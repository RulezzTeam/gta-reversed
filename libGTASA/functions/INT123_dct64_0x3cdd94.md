# Function: `INT123_dct64`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cdd94` |
| **Signature** | `void INT123_dct64(double * out0, double * out1, double * samples)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 684 |
| **Body Range** | `0x3cdd94` .. `0x3ce843` |

## Function Metadata

**Comment:**

dct64.c:22
DWARF DIE: 1eee5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cdd94
 * Signature: void INT123_dct64(double * out0, double * out1, double * samples)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: double | double
 * TYPE: double[19] | double[19
 * TYPE: long | long
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0x95c0f8 | INT123_pnts | read | type:— | doc:../global_variables/INT123_pnts.md
 * GLOBAL: 0x95c100 | INT123_pnts[1] | read | type:— | doc:—
 * GLOBAL: 0x95c108 | INT123_pnts[2] | read | type:— | doc:—
 * GLOBAL: 0x95c110 | INT123_pnts[3] | read | type:— | doc:—
 * GLOBAL: 0x95c118 | INT123_pnts[4] | read | type:— | doc:—
 */

/* dct64.c:22
   DWARF DIE: 1eee5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void INT123_dct64(double *out0,double *out1,double *samples)

{
  long lVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double local_210 [19];
  double local_178;
  double local_170;
  double local_168;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  double local_140;
  double local_138;
  double local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110 [19];
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  double local_18;
  
                    /* Unresolved local var: double[64] bufs@[DW_OP_fbreg: 0] */
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: double * b1@[DW_OP_reg2(x2)]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int j@[???]
                       Unresolved local var: double * costab@[???]
                       Unresolved local var: double * b2@[???]
                       Unresolved local var: double * bs@[???] */
  local_210[0] = *samples + samples[0x1f];
  local_210[1] = samples[1] + samples[0x1e];
  local_210[2] = samples[2] + samples[0x1d];
  local_210[3] = samples[3] + samples[0x1c];
  local_210[4] = samples[4] + samples[0x1b];
  local_210[5] = samples[5] + samples[0x1a];
  local_210[6] = samples[6] + samples[0x19];
  local_210[7] = samples[7] + samples[0x18];
  local_210[8] = samples[8] + samples[0x17];
  local_210[9] = samples[9] + samples[0x16];
  local_210[10] = samples[10] + samples[0x15];
  local_210[0xb] = samples[0xb] + samples[0x14];
  local_210[0xc] = samples[0xc] + samples[0x13];
  local_210[0xd] = samples[0xd] + samples[0x12];
  local_210[0xe] = samples[0xe] + samples[0x11];
  local_210[0xf] = samples[0xf] + samples[0x10];
  local_210[0x10] = (samples[0xf] - samples[0x10]) * INT123_pnts[0][0xf];
  local_210[0x11] = (samples[0xe] - samples[0x11]) * INT123_pnts[0][0xe];
  local_210[0x12] = (samples[0xd] - samples[0x12]) * INT123_pnts[0][0xd];
  local_178 = (samples[0xc] - samples[0x13]) * INT123_pnts[0][0xc];
  local_170 = (samples[0xb] - samples[0x14]) * INT123_pnts[0][0xb];
  local_168 = (samples[10] - samples[0x15]) * INT123_pnts[0][10];
  local_160 = (samples[9] - samples[0x16]) * INT123_pnts[0][9];
  local_158 = (samples[8] - samples[0x17]) * INT123_pnts[0][8];
  local_150 = (samples[7] - samples[0x18]) * INT123_pnts[0][7];
  local_148 = (samples[6] - samples[0x19]) * INT123_pnts[0][6];
  local_140 = (samples[5] - samples[0x1a]) * INT123_pnts[0][5];
  local_138 = (samples[4] - samples[0x1b]) * INT123_pnts[0][4];
  local_130 = (samples[3] - samples[0x1c]) * INT123_pnts[0][3];
  local_128 = (samples[2] - samples[0x1d]) * INT123_pnts[0][2];
  local_120 = (samples[1] - samples[0x1e]) * INT123_pnts[0][1];
  local_118 = (*samples - samples[0x1f]) * *INT123_pnts[0];
  local_110[0] = local_210[0] + local_210[0xf];
  local_110[1] = local_210[1] + local_210[0xe];
  local_110[2] = local_210[2] + local_210[0xd];
  local_110[3] = local_210[3] + local_210[0xc];
  local_110[4] = local_210[4] + local_210[0xb];
  local_110[5] = local_210[5] + local_210[10];
  local_110[6] = local_210[6] + local_210[9];
  local_110[7] = local_210[7] + local_210[8];
  local_110[8] = (local_210[7] - local_210[8]) * INT123_pnts[1][7];
  local_110[9] = (local_210[6] - local_210[9]) * INT123_pnts[1][6];
  local_110[10] = (local_210[5] - local_210[10]) * INT123_pnts[1][5];
  local_110[0xb] = (local_210[4] - local_210[0xb]) * INT123_pnts[1][4];
  local_110[0xc] = (local_210[3] - local_210[0xc]) * INT123_pnts[1][3];
  local_110[0xd] = (local_210[2] - local_210[0xd]) * INT123_pnts[1][2];
  local_110[0xe] = (local_210[1] - local_210[0xe]) * INT123_pnts[1][1];
  local_110[0xf] = (local_210[0] - local_210[0xf]) * *INT123_pnts[1];
  local_110[0x10] = local_210[0x10] + local_118;
  local_110[0x11] = local_210[0x11] + local_120;
  local_110[0x12] = local_210[0x12] + local_128;
  local_78 = local_178 + local_130;
  local_70 = local_170 + local_138;
  local_68 = local_168 + local_140;
  local_60 = local_160 + local_148;
  local_58 = local_158 + local_150;
  local_50 = (local_150 - local_158) * INT123_pnts[1][7];
  local_48 = (local_148 - local_160) * INT123_pnts[1][6];
  local_40 = (local_140 - local_168) * INT123_pnts[1][5];
  local_38 = (local_138 - local_170) * INT123_pnts[1][4];
  local_30 = (local_130 - local_178) * INT123_pnts[1][3];
  local_28 = (local_128 - local_210[0x12]) * INT123_pnts[1][2];
  local_20 = (local_120 - local_210[0x11]) * INT123_pnts[1][1];
  local_18 = (local_118 - local_210[0x10]) * *INT123_pnts[1];
  lVar2 = 0;
  do {
    dVar17 = *(double *)((long)local_110 + lVar2 + 8);
    dVar12 = *(double *)((long)local_110 + lVar2 + 0x30);
    dVar19 = *(double *)((long)local_110 + lVar2 + 0x28);
    dVar21 = *(double *)((long)local_110 + lVar2 + 0x30);
    dVar23 = *(double *)((long)local_110 + lVar2 + 0x10);
    dVar24 = *(double *)((long)local_110 + lVar2 + 0x18);
    dVar25 = *(double *)((long)local_110 + lVar2 + 0x20);
    *(double *)((long)local_210 + lVar2) =
         *(double *)((long)local_110 + lVar2) + *(double *)((long)local_110 + lVar2 + 0x38);
    *(double *)((long)local_210 + lVar2 + 8) = dVar17 + dVar21;
    *(double *)((long)local_210 + lVar2 + 0x10) = dVar23 + dVar19;
    *(double *)((long)local_210 + lVar2 + 0x18) = dVar24 + dVar25;
    dVar21 = *(double *)((long)local_110 + lVar2);
    dVar22 = *(double *)((long)local_110 + lVar2 + 8);
    *(double *)((long)local_210 + lVar2 + 0x20) = (dVar24 - dVar25) * INT123_pnts[2][3];
    dVar26 = *(double *)((long)local_110 + lVar2 + 0x38);
    dVar28 = *(double *)((long)local_110 + lVar2 + 0x40);
    dVar25 = *(double *)((long)local_110 + lVar2 + 0x70);
    dVar29 = *(double *)((long)local_110 + lVar2 + 0x78);
    *(double *)((long)local_210 + lVar2 + 0x28) = (dVar23 - dVar19) * INT123_pnts[2][2];
    dVar17 = *(double *)((long)local_110 + lVar2 + 0x48);
    dVar19 = *(double *)((long)local_110 + lVar2 + 0x50);
    dVar23 = *(double *)((long)local_110 + lVar2 + 0x60);
    dVar24 = *(double *)((long)local_110 + lVar2 + 0x68);
    *(double *)((long)local_210 + lVar2 + 0x30) = (dVar22 - dVar12) * INT123_pnts[2][1];
    dVar22 = *(double *)((long)local_110 + lVar2 + 0x58);
    dVar27 = *(double *)((long)local_110 + lVar2 + 0x60);
    dVar12 = *INT123_pnts[2];
    *(double *)((long)local_210 + lVar2 + 0x48) = dVar17 + dVar25;
    *(double *)((long)local_210 + lVar2 + 0x50) = dVar19 + dVar24;
    *(double *)((long)local_210 + lVar2 + 0x58) = dVar22 + dVar27;
    *(double *)((long)local_210 + lVar2 + 0x38) = (dVar21 - dVar26) * dVar12;
    *(double *)((long)local_210 + lVar2 + 0x40) = dVar28 + dVar29;
    dVar12 = *(double *)((long)local_110 + lVar2 + 0x50);
    lVar1 = lVar2 + 0x80;
    *(double *)((long)local_210 + lVar2 + 0x60) =
         (dVar23 - *(double *)((long)local_110 + lVar2 + 0x58)) * INT123_pnts[2][3];
    dVar21 = *(double *)((long)local_110 + lVar2 + 0x70);
    *(double *)((long)local_210 + lVar2 + 0x68) =
         (*(double *)((long)local_110 + lVar2 + 0x68) - dVar12) * INT123_pnts[2][2];
    dVar12 = *(double *)((long)local_110 + lVar2 + 0x40);
    dVar17 = *(double *)((long)local_110 + lVar2 + 0x78);
    *(double *)((long)local_210 + lVar2 + 0x70) =
         (dVar21 - *(double *)((long)local_110 + lVar2 + 0x48)) * INT123_pnts[2][1];
    *(double *)((long)local_210 + lVar2 + 0x78) = (dVar17 - dVar12) * *INT123_pnts[2];
    lVar2 = lVar1;
  } while ((int)lVar1 != 0x100);
  lVar2 = 0;
  do {
    dVar12 = *(double *)((long)local_210 + lVar2 + 0x10);
    dVar17 = *(double *)((long)local_210 + lVar2 + 0x18);
    dVar21 = *(double *)((long)local_210 + lVar2);
    dVar19 = *(double *)((long)local_210 + lVar2 + 8);
    dVar24 = *(double *)((long)local_210 + lVar2 + 0x30);
    dVar25 = *(double *)((long)local_210 + lVar2 + 0x38);
    lVar1 = lVar2 + 0x40;
    *(double *)((long)local_110 + lVar2) = dVar21 + dVar17;
    *(double *)((long)local_110 + lVar2 + 8) = dVar19 + dVar12;
    dVar22 = *(double *)((long)local_210 + lVar2 + 0x20);
    dVar23 = *(double *)((long)local_210 + lVar2 + 0x28);
    *(double *)((long)local_110 + lVar2 + 0x10) = (dVar19 - dVar12) * INT123_pnts[3][1];
    dVar19 = *(double *)((long)local_210 + lVar2 + 0x28);
    dVar26 = *(double *)((long)local_210 + lVar2 + 0x30);
    dVar12 = *INT123_pnts[3];
    *(double *)((long)local_110 + lVar2 + 0x20) = dVar22 + dVar25;
    *(double *)((long)local_110 + lVar2 + 0x28) = dVar23 + dVar26;
    *(double *)((long)local_110 + lVar2 + 0x18) = (dVar21 - dVar17) * dVar12;
    dVar12 = *(double *)((long)local_210 + lVar2 + 0x20);
    dVar17 = *(double *)((long)local_210 + lVar2 + 0x38);
    *(double *)((long)local_110 + lVar2 + 0x30) = (dVar24 - dVar19) * INT123_pnts[3][1];
    *(double *)((long)local_110 + lVar2 + 0x38) = (dVar17 - dVar12) * *INT123_pnts[3];
    lVar2 = lVar1;
  } while ((int)lVar1 != 0x100);
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: double v0@[???]
                       Unresolved local var: double v1@[???] */
  dVar12 = (local_110[0] - local_110[1]) * *INT123_pnts[4];
  dVar17 = (local_110[3] - local_110[2]) * *INT123_pnts[4];
  dVar21 = (local_110[4] - local_110[5]) * *INT123_pnts[4];
  dVar19 = (local_110[7] - local_110[6]) * *INT123_pnts[4];
  dVar23 = (local_110[8] - local_110[9]) * *INT123_pnts[4];
  dVar22 = (local_110[0xb] - local_110[10]) * *INT123_pnts[4];
  dVar24 = (local_110[0xc] - local_110[0xd]) * *INT123_pnts[4];
  dVar25 = (local_110[0xf] - local_110[0xe]) * *INT123_pnts[4];
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int i@[???]
                       Unresolved local var: double * b1@[???] */
  dVar26 = (local_110[0x10] - local_110[0x11]) * *INT123_pnts[4];
  dVar27 = (local_78 - local_110[0x12]) * *INT123_pnts[4];
  dVar3 = (local_70 - local_68) * *INT123_pnts[4];
  dVar28 = (local_58 - local_60) * *INT123_pnts[4];
  dVar29 = (local_50 - local_48) * *INT123_pnts[4];
  dVar4 = (local_38 - local_40) * *INT123_pnts[4];
  dVar5 = (local_30 - local_28) * *INT123_pnts[4];
  dVar6 = (local_18 - local_20) * *INT123_pnts[4];
  dVar16 = dVar6 + local_20 + local_18;
  dVar7 = dVar19 + local_110[6] + local_110[7];
  dVar8 = dVar22 + local_110[10] + local_110[0xb];
  dVar9 = dVar25 + local_110[0xe] + local_110[0xf];
  dVar10 = dVar27 + local_110[0x12] + local_78;
  dVar11 = dVar28 + local_60 + local_58;
  dVar13 = dVar4 + local_40 + local_38;
  dVar15 = dVar11 + local_70 + local_68;
  dVar11 = dVar3 + dVar11;
  dVar20 = dVar9 + local_110[0xc] + local_110[0xd];
  dVar9 = dVar24 + dVar9;
  dVar3 = dVar3 + dVar28;
  dVar24 = dVar24 + dVar25;
  dVar18 = dVar16 + local_30 + local_28;
  dVar16 = dVar5 + dVar16;
  dVar5 = dVar5 + dVar6;
  dVar14 = dVar18 + local_50 + local_48;
  dVar18 = dVar13 + dVar18;
  dVar13 = dVar13 + dVar16;
  dVar16 = dVar16 + dVar29;
  dVar29 = dVar29 + dVar5;
  dVar5 = dVar5 + dVar4;
  out0[0x100] = local_110[0] + local_110[1];
  out0[0xe0] = dVar20 + local_110[8] + local_110[9];
  out0[0xd0] = dVar14 + dVar15;
  out0[0xf0] = local_110[0x10] + local_110[0x11] + dVar14;
  out0[0xb0] = dVar15 + dVar18;
  out0[0xa0] = dVar8 + dVar20;
  out0[0xc0] = dVar7 + local_110[4] + local_110[5];
  out0[0x90] = dVar18 + dVar10;
  out0[0x70] = dVar10 + dVar13;
  out0[0x60] = dVar8 + dVar9;
  out0[0x80] = dVar17 + local_110[2] + local_110[3];
  out0[0x50] = dVar13 + dVar11;
  out0[0x30] = dVar11 + dVar16;
  out0[0x40] = dVar21 + dVar7;
  out0[0x20] = dVar9 + dVar23;
  out0[0x10] = dVar16 + dVar26;
  *out0 = dVar12;
  *out1 = dVar12;
  out1[0x10] = dVar26 + dVar29;
  out1[0x20] = dVar23 + dVar24;
  out1[0x30] = dVar29 + dVar3;
  out1[0x40] = dVar19 + dVar21;
  out1[0x50] = dVar3 + dVar5;
  out1[0x60] = dVar24 + dVar22;
  out1[0x70] = dVar5 + dVar27;
  out1[0x80] = dVar17;
  out1[0x90] = dVar27 + dVar4 + dVar6;
  out1[0xa0] = dVar22 + dVar25;
  out1[0xb0] = dVar4 + dVar6 + dVar28;
  out1[0xc0] = dVar19;
  out1[0xd0] = dVar28 + dVar6;
  out1[0xf0] = dVar6;
  out1[0xe0] = dVar25;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cdd9c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 1 | `0x3cdda0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3cdda0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x3cdda8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x3cddac` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 5 | `0x3cddb0` | **COPY** | `(stack, 0xfffffffffffffdf0, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 6 | `0x3cddb4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3cddb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3cddb8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x3cddb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x3cddbc` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 11 | `0x3cddc0` | **COPY** | `(stack, 0xfffffffffffffdf8, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 12 | `0x3cddc4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x3cddc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3cddc8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x3cddc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3cddcc` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 17 | `0x3cddd0` | **COPY** | `(stack, 0xfffffffffffffe00, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 18 | `0x3cddd4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x3cddd4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x3cddd8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x3cddd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3cdddc` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 23 | `0x3cdde0` | **COPY** | `(stack, 0xfffffffffffffe08, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 24 | `0x3cdde4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x3cdde4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x3cdde8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x3cdde8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x3cddec` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 29 | `0x3cddf0` | **COPY** | `(stack, 0xfffffffffffffe10, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 30 | `0x3cddf4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x3cddf4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3cddf8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x3cddf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3cddfc` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 35 | `0x3cde00` | **COPY** | `(stack, 0xfffffffffffffe18, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 36 | `0x3cde04` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x3cde04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3cde08` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x3cde08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3cde0c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 41 | `0x3cde10` | **COPY** | `(stack, 0xfffffffffffffe20, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 42 | `0x3cde14` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x3cde14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3cde18` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x3cde18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3cde1c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 47 | `0x3cde20` | **COPY** | `(stack, 0xfffffffffffffe28, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 48 | `0x3cde24` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x3cde24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3cde28` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x3cde28` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3cde2c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 53 | `0x3cde30` | **COPY** | `(stack, 0xfffffffffffffe30, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 54 | `0x3cde34` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x3cde34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3cde38` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x3cde38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3cde3c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 59 | `0x3cde40` | **COPY** | `(stack, 0xfffffffffffffe38, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 60 | `0x3cde44` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x3cde44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3cde48` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x3cde48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3cde4c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 65 | `0x3cde50` | **COPY** | `(stack, 0xfffffffffffffe40, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 66 | `0x3cde54` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x3cde54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x3cde58` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x3cde58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3cde5c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 71 | `0x3cde60` | **COPY** | `(stack, 0xfffffffffffffe48, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 72 | `0x3cde64` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x3cde64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x3cde68` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x3cde68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x3cde6c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 77 | `0x3cde70` | **COPY** | `(stack, 0xfffffffffffffe50, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 78 | `0x3cde74` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x3cde74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x3cde78` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x3cde78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3cde7c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 83 | `0x3cde80` | **COPY** | `(stack, 0xfffffffffffffe58, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 84 | `0x3cde84` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x3cde84` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3cde88` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x3cde88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3cde8c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 89 | `0x3cde90` | **COPY** | `(stack, 0xfffffffffffffe60, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 90 | `0x3cde94` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 91 | `0x3cde94` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 92 | `0x3cde94` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3cde94` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4010, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3cde9c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 95 | `0x3cdea4` | **COPY** | `(stack, 0xfffffffffffffe68, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 96 | `0x3cdea8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 97 | `0x3cdea8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 98 | `0x3cdea8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4010, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3cdea8` | **PTRADD** | `(unique, 0x1a2700, 8)` | `(register, 0x4010, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x3cdeac` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x3cdeac` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c0f8, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3cdeb0` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 103 | `0x3cdeb4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 104 | `0x3cdeb8` | **COPY** | `(stack, 0xfffffffffffffe70, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 105 | `0x3cdebc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x3cdebc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3cdec0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x3cdec0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x11, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3cdec4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x3cdec4` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c0f8, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3cdec8` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 112 | `0x3cdecc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 113 | `0x3cded0` | **COPY** | `(stack, 0xfffffffffffffe78, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 114 | `0x3cded4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x3cded4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3cded8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x3cded8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3cdedc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x3cdedc` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c0f8, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3cdee0` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 121 | `0x3cdee4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 122 | `0x3cdee8` | **COPY** | `(stack, 0xfffffffffffffe80, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 123 | `0x3cdeec` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 124 | `0x3cdeec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3cdef0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x3cdef0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x13, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x3cdef4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x3cdef4` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c0f8, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x3cdef8` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 130 | `0x3cdefc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 131 | `0x3cdf00` | **COPY** | `(stack, 0xfffffffffffffe88, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 132 | `0x3cdf04` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x3cdf04` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3cdf08` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x3cdf08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x14, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3cdf0c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x3cdf0c` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c0f8, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3cdf10` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 139 | `0x3cdf14` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 140 | `0x3cdf18` | **COPY** | `(stack, 0xfffffffffffffe90, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 141 | `0x3cdf1c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x3cdf1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x3cdf20` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x3cdf20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x3cdf24` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x3cdf24` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c0f8, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3cdf28` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 148 | `0x3cdf2c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 149 | `0x3cdf30` | **COPY** | `(stack, 0xfffffffffffffe98, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 150 | `0x3cdf34` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x3cdf34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3cdf38` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x3cdf38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x16, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x3cdf3c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 155 | `0x3cdf3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c0f8, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3cdf40` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 157 | `0x3cdf44` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 158 | `0x3cdf48` | **COPY** | `(stack, 0xfffffffffffffea0, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 159 | `0x3cdf4c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x3cdf4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x3cdf50` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 162 | `0x3cdf50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x17, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x3cdf54` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x3cdf54` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c0f8, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x3cdf58` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 166 | `0x3cdf5c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 167 | `0x3cdf60` | **COPY** | `(stack, 0xfffffffffffffea8, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 168 | `0x3cdf64` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x3cdf64` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x3cdf68` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x3cdf68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x18, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3cdf6c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x3cdf6c` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c0f8, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3cdf70` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 175 | `0x3cdf74` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 176 | `0x3cdf78` | **COPY** | `(stack, 0xfffffffffffffeb0, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 177 | `0x3cdf7c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x3cdf7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x3cdf80` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x3cdf80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x19, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3cdf84` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x3cdf84` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c0f8, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x3cdf88` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 184 | `0x3cdf8c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 185 | `0x3cdf90` | **COPY** | `(stack, 0xfffffffffffffeb8, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 186 | `0x3cdf94` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x3cdf94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x3cdf98` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x3cdf98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x3cdf9c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x3cdf9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c0f8, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3cdfa0` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 193 | `0x3cdfa4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 194 | `0x3cdfa8` | **COPY** | `(stack, 0xfffffffffffffec0, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 195 | `0x3cdfac` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x3cdfac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x3cdfb0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x3cdfb0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x3cdfb4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x3cdfb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c0f8, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3cdfb8` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 202 | `0x3cdfbc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 203 | `0x3cdfc0` | **COPY** | `(stack, 0xfffffffffffffec8, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 204 | `0x3cdfc4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x3cdfc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3cdfc8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x3cdfc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x3cdfcc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x3cdfcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c0f8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x3cdfd0` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 211 | `0x3cdfd4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 212 | `0x3cdfd8` | **COPY** | `(stack, 0xfffffffffffffed0, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 213 | `0x3cdfdc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x3cdfdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x3cdfe0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x3cdfe0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1d, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x3cdfe4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 218 | `0x3cdfe4` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c0f8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x3cdfe8` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 220 | `0x3cdfec` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 221 | `0x3cdff0` | **COPY** | `(stack, 0xfffffffffffffed8, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 222 | `0x3cdff4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x3cdff4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x3cdff8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x3cdff8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3cdffc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x3cdffc` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c0f8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x3ce000` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 229 | `0x3ce004` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 230 | `0x3ce008` | **COPY** | `(stack, 0xfffffffffffffee0, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 231 | `0x3ce00c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 232 | `0x3ce010` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x3ce010` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x1f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x3ce014` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c0f8, 8)` | Load value from memory address |
| 235 | `0x3ce01c` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 236 | `0x3ce020` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 237 | `0x3ce024` | **COPY** | `(stack, 0xfffffffffffffee8, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 238 | `0x3ce030` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 239 | `0x3ce034` | **COPY** | `(stack, 0xfffffffffffffef0, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 240 | `0x3ce040` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 241 | `0x3ce044` | **COPY** | `(stack, 0xfffffffffffffef8, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 242 | `0x3ce050` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 243 | `0x3ce054` | **COPY** | `(stack, 0xffffffffffffff00, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 244 | `0x3ce060` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 245 | `0x3ce064` | **COPY** | `(stack, 0xffffffffffffff08, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 246 | `0x3ce070` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 247 | `0x3ce074` | **COPY** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 248 | `0x3ce080` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 249 | `0x3ce084` | **COPY** | `(stack, 0xffffffffffffff18, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 250 | `0x3ce090` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 251 | `0x3ce094` | **COPY** | `(stack, 0xffffffffffffff20, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 252 | `0x3ce09c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 253 | `0x3ce0a0` | **COPY** | `(stack, 0xffffffffffffff28, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 254 | `0x3ce0a8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x3ce0a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x3ce0ac` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 257 | `0x3ce0b0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 258 | `0x3ce0b4` | **COPY** | `(stack, 0xffffffffffffff30, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 259 | `0x3ce0c0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x3ce0c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3ce0c4` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 262 | `0x3ce0c8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 263 | `0x3ce0cc` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 264 | `0x3ce0d8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x3ce0d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3ce0dc` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 267 | `0x3ce0e0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 268 | `0x3ce0e4` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 269 | `0x3ce0f0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x3ce0f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x3ce0f4` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 272 | `0x3ce0f8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 273 | `0x3ce0fc` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 274 | `0x3ce108` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x3ce108` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x3ce10c` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 277 | `0x3ce110` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 278 | `0x3ce114` | **COPY** | `(stack, 0xffffffffffffff50, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 279 | `0x3ce120` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 280 | `0x3ce120` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x3ce124` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 282 | `0x3ce128` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 283 | `0x3ce12c` | **COPY** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 284 | `0x3ce138` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x3ce138` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x3ce13c` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 287 | `0x3ce140` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 288 | `0x3ce144` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 289 | `0x3ce150` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c100, 8)` | Load value from memory address |
| 290 | `0x3ce154` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 291 | `0x3ce158` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 292 | `0x3ce15c` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 293 | `0x3ce168` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 294 | `0x3ce16c` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 295 | `0x3ce178` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 296 | `0x3ce17c` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 297 | `0x3ce188` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 298 | `0x3ce18c` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 299 | `0x3ce198` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 300 | `0x3ce19c` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 301 | `0x3ce1a8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 302 | `0x3ce1ac` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 303 | `0x3ce1b8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 304 | `0x3ce1bc` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 305 | `0x3ce1c8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 306 | `0x3ce1cc` | **COPY** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 307 | `0x3ce1d4` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 308 | `0x3ce1d8` | **COPY** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 309 | `0x3ce1e0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x3ce1e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c100, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x3ce1e4` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 312 | `0x3ce1e8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 313 | `0x3ce1ec` | **COPY** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 314 | `0x3ce1f8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x3ce1f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c100, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x3ce1fc` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 317 | `0x3ce200` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 318 | `0x3ce204` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 319 | `0x3ce210` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x3ce210` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c100, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x3ce214` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 322 | `0x3ce218` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 323 | `0x3ce21c` | **COPY** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 324 | `0x3ce228` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 325 | `0x3ce228` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c100, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x3ce22c` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 327 | `0x3ce230` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 328 | `0x3ce234` | **COPY** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 329 | `0x3ce240` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 330 | `0x3ce240` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c100, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x3ce244` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 332 | `0x3ce248` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 333 | `0x3ce24c` | **COPY** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 334 | `0x3ce258` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 335 | `0x3ce258` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c100, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x3ce25c` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 337 | `0x3ce260` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 338 | `0x3ce264` | **COPY** | `(stack, 0xffffffffffffffd8, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 339 | `0x3ce270` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 340 | `0x3ce270` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x3ce274` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 342 | `0x3ce278` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 343 | `0x3ce27c` | **COPY** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 344 | `0x3ce288` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c100, 8)` | Load value from memory address |
| 345 | `0x3ce290` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 346 | `0x3ce294` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 347 | `0x3ce298` | **COPY** | `(stack, 0xffffffffffffffe8, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 348 | `0x3ce298` | **COPY** | `(unique, 0x10001cd8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 349 | `0x3ce29c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001cd8, 8), (unique, 0x10001ce0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3ce29c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3ce29c` | **PTRSUB** | `(unique, 0x10000c48, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x3ce29c` | **INT_ADD** | `(unique, 0x10001cf0, 8)` | `(unique, 0x10001ce8, 8), (register, 0x4040, 8)` | Integer addition |
| 384 | `0x3ce29c` | **CAST** | `(unique, 0x10001ce8, 8)` | `(unique, 0x10000c48, 8)` | Type cast without changing bit representation |
| 385 | `0x3ce29c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001cf0, 8)` | Type cast without changing bit representation |
| 386 | `0x3ce2a0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 387 | `0x3ce2a0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 388 | `0x3ce2a0` | **PTRSUB** | `(unique, 0x10000fa0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3ce2a0` | **INT_ADD** | `(unique, 0x10001d00, 8)` | `(unique, 0x10001cf8, 8), (register, 0x4040, 8)` | Integer addition |
| 390 | `0x3ce2a0` | **INT_ADD** | `(unique, 0x10001570, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 391 | `0x3ce2a0` | **PTRSUB** | `(unique, 0x10001578, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3ce2a0` | **INT_ADD** | `(unique, 0x10001d10, 8)` | `(unique, 0x10001d08, 8), (unique, 0x10001570, 8)` | Integer addition |
| 393 | `0x3ce2a0` | **CAST** | `(unique, 0x10001cf8, 8)` | `(unique, 0x10000fa0, 8)` | Type cast without changing bit representation |
| 394 | `0x3ce2a0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001d00, 8)` | Type cast without changing bit representation |
| 395 | `0x3ce2a0` | **CAST** | `(unique, 0x10001d08, 8)` | `(unique, 0x10001578, 8)` | Type cast without changing bit representation |
| 396 | `0x3ce2a0` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10001d10, 8)` | Type cast without changing bit representation |
| 397 | `0x3ce2a4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 398 | `0x3ce2a4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 399 | `0x3ce2a4` | **INT_ADD** | `(unique, 0x10001590, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 400 | `0x3ce2a4` | **PTRSUB** | `(unique, 0x10001598, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x3ce2a4` | **INT_ADD** | `(unique, 0x10001d20, 8)` | `(unique, 0x10001d18, 8), (unique, 0x10001590, 8)` | Integer addition |
| 402 | `0x3ce2a4` | **INT_ADD** | `(unique, 0x100015b0, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 403 | `0x3ce2a4` | **PTRSUB** | `(unique, 0x100015b8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x3ce2a4` | **INT_ADD** | `(unique, 0x10001d30, 8)` | `(unique, 0x10001d28, 8), (unique, 0x100015b0, 8)` | Integer addition |
| 405 | `0x3ce2a4` | **CAST** | `(unique, 0x10001d18, 8)` | `(unique, 0x10001598, 8)` | Type cast without changing bit representation |
| 406 | `0x3ce2a4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001d20, 8)` | Type cast without changing bit representation |
| 407 | `0x3ce2a4` | **CAST** | `(unique, 0x10001d28, 8)` | `(unique, 0x100015b8, 8)` | Type cast without changing bit representation |
| 408 | `0x3ce2a4` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10001d30, 8)` | Type cast without changing bit representation |
| 409 | `0x3ce2a8` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 410 | `0x3ce2a8` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 411 | `0x3ce2a8` | **INT_ADD** | `(unique, 0x100015d0, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 412 | `0x3ce2a8` | **PTRSUB** | `(unique, 0x100015d8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x3ce2a8` | **INT_ADD** | `(unique, 0x10001d40, 8)` | `(unique, 0x10001d38, 8), (unique, 0x100015d0, 8)` | Integer addition |
| 414 | `0x3ce2a8` | **INT_ADD** | `(unique, 0x100015f0, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 415 | `0x3ce2a8` | **PTRSUB** | `(unique, 0x100015f8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x3ce2a8` | **INT_ADD** | `(unique, 0x10001d50, 8)` | `(unique, 0x10001d48, 8), (unique, 0x100015f0, 8)` | Integer addition |
| 417 | `0x3ce2a8` | **CAST** | `(unique, 0x10001d38, 8)` | `(unique, 0x100015d8, 8)` | Type cast without changing bit representation |
| 418 | `0x3ce2a8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001d40, 8)` | Type cast without changing bit representation |
| 419 | `0x3ce2a8` | **CAST** | `(unique, 0x10001d48, 8)` | `(unique, 0x100015f8, 8)` | Type cast without changing bit representation |
| 420 | `0x3ce2a8` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10001d50, 8)` | Type cast without changing bit representation |
| 421 | `0x3ce2ac` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 422 | `0x3ce2ac` | **LOAD** | `(register, 0x5220, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 423 | `0x3ce2ac` | **INT_ADD** | `(unique, 0x10001610, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 424 | `0x3ce2ac` | **PTRSUB** | `(unique, 0x10001618, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x3ce2ac` | **INT_ADD** | `(unique, 0x10001d60, 8)` | `(unique, 0x10001d58, 8), (unique, 0x10001610, 8)` | Integer addition |
| 426 | `0x3ce2ac` | **INT_ADD** | `(unique, 0x10001630, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 427 | `0x3ce2ac` | **PTRSUB** | `(unique, 0x10001638, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x3ce2ac` | **INT_ADD** | `(unique, 0x10001d70, 8)` | `(unique, 0x10001d68, 8), (unique, 0x10001630, 8)` | Integer addition |
| 429 | `0x3ce2ac` | **CAST** | `(unique, 0x10001d58, 8)` | `(unique, 0x10001618, 8)` | Type cast without changing bit representation |
| 430 | `0x3ce2ac` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001d60, 8)` | Type cast without changing bit representation |
| 431 | `0x3ce2ac` | **CAST** | `(unique, 0x10001d68, 8)` | `(unique, 0x10001638, 8)` | Type cast without changing bit representation |
| 432 | `0x3ce2ac` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10001d70, 8)` | Type cast without changing bit representation |
| 433 | `0x3ce2b0` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 434 | `0x3ce2b0` | **INT_ADD** | `(unique, 0x10001650, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 435 | `0x3ce2b0` | **PTRSUB** | `(unique, 0x10001658, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x3ce2b0` | **INT_ADD** | `(unique, 0x10001d80, 8)` | `(unique, 0x10001d78, 8), (unique, 0x10001650, 8)` | Integer addition |
| 437 | `0x3ce2b0` | **CAST** | `(unique, 0x10001d78, 8)` | `(unique, 0x10001658, 8)` | Type cast without changing bit representation |
| 438 | `0x3ce2b0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001d80, 8)` | Type cast without changing bit representation |
| 439 | `0x3ce2b4` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point addition |
| 440 | `0x3ce2b8` | **FLOAT_ADD** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x50c0, 8)` | Floating-point addition |
| 441 | `0x3ce2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8)` | Store value to memory address |
| 442 | `0x3ce2bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5080, 8)` | Store value to memory address |
| 443 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3ce2bc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x3ce2bc` | **INT_ADD** | `(unique, 0x10001670, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 508 | `0x3ce2bc` | **PTRSUB** | `(unique, 0x10001678, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x3ce2bc` | **INT_ADD** | `(unique, 0x10001d90, 8)` | `(unique, 0x10001d88, 8), (unique, 0x10001670, 8)` | Integer addition |
| 510 | `0x3ce2bc` | **CAST** | `(unique, 0x10001d88, 8)` | `(unique, 0x10001678, 8)` | Type cast without changing bit representation |
| 511 | `0x3ce2bc` | **CAST** | `(unique, 0x282700, 8)` | `(unique, 0x10001d90, 8)` | Type cast without changing bit representation |
| 512 | `0x3ce2c0` | **FLOAT_ADD** | `(register, 0x50c0, 8)` | `(register, 0x5220, 8), (register, 0x5240, 8)` | Floating-point addition |
| 513 | `0x3ce2c4` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5200, 8), (register, 0x50a0, 8)` | Floating-point addition |
| 514 | `0x3ce2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 515 | `0x3ce2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x50c0, 8)` | Store value to memory address |
| 516 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x3ce2c8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x3ce2c8` | **INT_ADD** | `(unique, 0x10001690, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 581 | `0x3ce2c8` | **PTRSUB** | `(unique, 0x10001698, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x3ce2c8` | **INT_ADD** | `(unique, 0x10001da0, 8)` | `(unique, 0x10001d98, 8), (unique, 0x10001690, 8)` | Integer addition |
| 583 | `0x3ce2c8` | **INT_ADD** | `(unique, 0x100016b0, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 584 | `0x3ce2c8` | **PTRSUB** | `(unique, 0x100016b8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x3ce2c8` | **INT_ADD** | `(unique, 0x10001db0, 8)` | `(unique, 0x10001da8, 8), (unique, 0x100016b0, 8)` | Integer addition |
| 586 | `0x3ce2c8` | **CAST** | `(unique, 0x10001d98, 8)` | `(unique, 0x10001698, 8)` | Type cast without changing bit representation |
| 587 | `0x3ce2c8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001da0, 8)` | Type cast without changing bit representation |
| 588 | `0x3ce2c8` | **CAST** | `(unique, 0x10001da8, 8)` | `(unique, 0x100016b8, 8)` | Type cast without changing bit representation |
| 589 | `0x3ce2c8` | **CAST** | `(unique, 0x282700, 8)` | `(unique, 0x10001db0, 8)` | Type cast without changing bit representation |
| 590 | `0x3ce2cc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 591 | `0x3ce2cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c108, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x3ce2d0` | **FLOAT_SUB** | `(register, 0x5220, 8)` | `(register, 0x5220, 8), (register, 0x5240, 8)` | Floating-point subtraction |
| 593 | `0x3ce2d4` | **FLOAT_SUB** | `(register, 0x5080, 8)` | `(register, 0x5200, 8), (register, 0x50a0, 8)` | Floating-point subtraction |
| 594 | `0x3ce2d8` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 595 | `0x3ce2d8` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 596 | `0x3ce2d8` | **PTRSUB** | `(unique, 0x100010c0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x3ce2d8` | **INT_ADD** | `(unique, 0x10001dc0, 8)` | `(unique, 0x10001db8, 8), (register, 0x4040, 8)` | Integer addition |
| 598 | `0x3ce2d8` | **INT_ADD** | `(unique, 0x100016d0, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 599 | `0x3ce2d8` | **PTRSUB** | `(unique, 0x100016d8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x3ce2d8` | **INT_ADD** | `(unique, 0x10001dd0, 8)` | `(unique, 0x10001dc8, 8), (unique, 0x100016d0, 8)` | Integer addition |
| 601 | `0x3ce2d8` | **CAST** | `(unique, 0x10001db8, 8)` | `(unique, 0x100010c0, 8)` | Type cast without changing bit representation |
| 602 | `0x3ce2d8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001dc0, 8)` | Type cast without changing bit representation |
| 603 | `0x3ce2d8` | **CAST** | `(unique, 0x10001dc8, 8)` | `(unique, 0x100016d8, 8)` | Type cast without changing bit representation |
| 604 | `0x3ce2d8` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10001dd0, 8)` | Type cast without changing bit representation |
| 605 | `0x3ce2dc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5220, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 606 | `0x3ce2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 607 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x3ce2e0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x3ce2e0` | **INT_ADD** | `(unique, 0x100016f0, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 640 | `0x3ce2e0` | **PTRSUB** | `(unique, 0x100016f8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x3ce2e0` | **INT_ADD** | `(unique, 0x10001de0, 8)` | `(unique, 0x10001dd8, 8), (unique, 0x100016f0, 8)` | Integer addition |
| 642 | `0x3ce2e0` | **CAST** | `(unique, 0x10001dd8, 8)` | `(unique, 0x100016f8, 8)` | Type cast without changing bit representation |
| 643 | `0x3ce2e0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001de0, 8)` | Type cast without changing bit representation |
| 644 | `0x3ce2e4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 645 | `0x3ce2e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c108, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x3ce2e8` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 647 | `0x3ce2e8` | **LOAD** | `(register, 0x5280, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 648 | `0x3ce2e8` | **INT_ADD** | `(unique, 0x10001710, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 649 | `0x3ce2e8` | **PTRSUB** | `(unique, 0x10001718, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x3ce2e8` | **INT_ADD** | `(unique, 0x10001df0, 8)` | `(unique, 0x10001de8, 8), (unique, 0x10001710, 8)` | Integer addition |
| 651 | `0x3ce2e8` | **INT_ADD** | `(unique, 0x10001730, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 652 | `0x3ce2e8` | **PTRSUB** | `(unique, 0x10001738, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x3ce2e8` | **INT_ADD** | `(unique, 0x10001e00, 8)` | `(unique, 0x10001df8, 8), (unique, 0x10001730, 8)` | Integer addition |
| 654 | `0x3ce2e8` | **CAST** | `(unique, 0x10001de8, 8)` | `(unique, 0x10001718, 8)` | Type cast without changing bit representation |
| 655 | `0x3ce2e8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001df0, 8)` | Type cast without changing bit representation |
| 656 | `0x3ce2e8` | **CAST** | `(unique, 0x10001df8, 8)` | `(unique, 0x10001738, 8)` | Type cast without changing bit representation |
| 657 | `0x3ce2e8` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10001e00, 8)` | Type cast without changing bit representation |
| 658 | `0x3ce2ec` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x50e0, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 659 | `0x3ce2f0` | **LOAD** | `(register, 0x5240, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 660 | `0x3ce2f0` | **LOAD** | `(register, 0x52a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 661 | `0x3ce2f0` | **INT_ADD** | `(unique, 0x10001750, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Integer addition |
| 662 | `0x3ce2f0` | **PTRSUB** | `(unique, 0x10001758, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x3ce2f0` | **INT_ADD** | `(unique, 0x10001e10, 8)` | `(unique, 0x10001e08, 8), (unique, 0x10001750, 8)` | Integer addition |
| 664 | `0x3ce2f0` | **INT_ADD** | `(unique, 0x10001770, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer addition |
| 665 | `0x3ce2f0` | **PTRSUB** | `(unique, 0x10001778, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x3ce2f0` | **INT_ADD** | `(unique, 0x10001e20, 8)` | `(unique, 0x10001e18, 8), (unique, 0x10001770, 8)` | Integer addition |
| 667 | `0x3ce2f0` | **CAST** | `(unique, 0x10001e08, 8)` | `(unique, 0x10001758, 8)` | Type cast without changing bit representation |
| 668 | `0x3ce2f0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001e10, 8)` | Type cast without changing bit representation |
| 669 | `0x3ce2f0` | **CAST** | `(unique, 0x10001e18, 8)` | `(unique, 0x10001778, 8)` | Type cast without changing bit representation |
| 670 | `0x3ce2f0` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10001e20, 8)` | Type cast without changing bit representation |
| 671 | `0x3ce2f4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5080, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 672 | `0x3ce2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 673 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x3ce2f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x5b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x3ce2f8` | **INT_ADD** | `(unique, 0x10001790, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 706 | `0x3ce2f8` | **PTRSUB** | `(unique, 0x10001798, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x3ce2f8` | **INT_ADD** | `(unique, 0x10001e30, 8)` | `(unique, 0x10001e28, 8), (unique, 0x10001790, 8)` | Integer addition |
| 708 | `0x3ce2f8` | **CAST** | `(unique, 0x10001e28, 8)` | `(unique, 0x10001798, 8)` | Type cast without changing bit representation |
| 709 | `0x3ce2f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001e30, 8)` | Type cast without changing bit representation |
| 710 | `0x3ce2fc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 711 | `0x3ce2fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c108, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x3ce300` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 713 | `0x3ce300` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 714 | `0x3ce300` | **INT_ADD** | `(unique, 0x100017b0, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 715 | `0x3ce300` | **PTRSUB** | `(unique, 0x100017b8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x3ce300` | **INT_ADD** | `(unique, 0x10001e40, 8)` | `(unique, 0x10001e38, 8), (unique, 0x100017b0, 8)` | Integer addition |
| 717 | `0x3ce300` | **INT_ADD** | `(unique, 0x100017d0, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer addition |
| 718 | `0x3ce300` | **PTRSUB** | `(unique, 0x100017d8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x3ce300` | **INT_ADD** | `(unique, 0x10001e50, 8)` | `(unique, 0x10001e48, 8), (unique, 0x100017d0, 8)` | Integer addition |
| 720 | `0x3ce300` | **CAST** | `(unique, 0x10001e38, 8)` | `(unique, 0x100017b8, 8)` | Type cast without changing bit representation |
| 721 | `0x3ce300` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001e40, 8)` | Type cast without changing bit representation |
| 722 | `0x3ce300` | **CAST** | `(unique, 0x10001e48, 8)` | `(unique, 0x100017d8, 8)` | Type cast without changing bit representation |
| 723 | `0x3ce300` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10001e50, 8)` | Type cast without changing bit representation |
| 724 | `0x3ce304` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 725 | `0x3ce304` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 726 | `0x3ce304` | **INT_ADD** | `(unique, 0x100017f0, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer addition |
| 727 | `0x3ce304` | **PTRSUB** | `(unique, 0x100017f8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x3ce304` | **INT_ADD** | `(unique, 0x10001e60, 8)` | `(unique, 0x10001e58, 8), (unique, 0x100017f0, 8)` | Integer addition |
| 729 | `0x3ce304` | **INT_ADD** | `(unique, 0x10001810, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Integer addition |
| 730 | `0x3ce304` | **PTRSUB** | `(unique, 0x10001818, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x3ce304` | **INT_ADD** | `(unique, 0x10001e70, 8)` | `(unique, 0x10001e68, 8), (unique, 0x10001810, 8)` | Integer addition |
| 732 | `0x3ce304` | **CAST** | `(unique, 0x10001e58, 8)` | `(unique, 0x100017f8, 8)` | Type cast without changing bit representation |
| 733 | `0x3ce304` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001e60, 8)` | Type cast without changing bit representation |
| 734 | `0x3ce304` | **CAST** | `(unique, 0x10001e68, 8)` | `(unique, 0x10001818, 8)` | Type cast without changing bit representation |
| 735 | `0x3ce304` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10001e70, 8)` | Type cast without changing bit representation |
| 736 | `0x3ce308` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5260, 8)` | Floating-point subtraction |
| 737 | `0x3ce30c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 738 | `0x3ce310` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 739 | `0x3ce310` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x3ce310` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x3ce310` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x3ce310` | **INT_ADD** | `(unique, 0x10001830, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 772 | `0x3ce310` | **PTRSUB** | `(unique, 0x10001838, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x3ce310` | **INT_ADD** | `(unique, 0x10001e80, 8)` | `(unique, 0x10001e78, 8), (unique, 0x10001830, 8)` | Integer addition |
| 774 | `0x3ce310` | **CAST** | `(unique, 0x10001e78, 8)` | `(unique, 0x10001838, 8)` | Type cast without changing bit representation |
| 775 | `0x3ce310` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001e80, 8)` | Type cast without changing bit representation |
| 776 | `0x3ce314` | **LOAD** | `(register, 0x5200, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 777 | `0x3ce314` | **LOAD** | `(register, 0x5260, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 778 | `0x3ce314` | **INT_ADD** | `(unique, 0x10001850, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer addition |
| 779 | `0x3ce314` | **PTRSUB** | `(unique, 0x10001858, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x3ce314` | **INT_ADD** | `(unique, 0x10001e90, 8)` | `(unique, 0x10001e88, 8), (unique, 0x10001850, 8)` | Integer addition |
| 781 | `0x3ce314` | **INT_ADD** | `(unique, 0x10001870, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer addition |
| 782 | `0x3ce314` | **PTRSUB** | `(unique, 0x10001878, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x3ce314` | **INT_ADD** | `(unique, 0x10001ea0, 8)` | `(unique, 0x10001e98, 8), (unique, 0x10001870, 8)` | Integer addition |
| 784 | `0x3ce314` | **CAST** | `(unique, 0x10001e88, 8)` | `(unique, 0x10001858, 8)` | Type cast without changing bit representation |
| 785 | `0x3ce314` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001e90, 8)` | Type cast without changing bit representation |
| 786 | `0x3ce314` | **CAST** | `(unique, 0x10001e98, 8)` | `(unique, 0x10001878, 8)` | Type cast without changing bit representation |
| 787 | `0x3ce314` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10001ea0, 8)` | Type cast without changing bit representation |
| 788 | `0x3ce318` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (ram, 0x95c108, 8)` | Load value from memory address |
| 789 | `0x3ce31c` | **FLOAT_ADD** | `(register, 0x5220, 8)` | `(register, 0x5280, 8), (register, 0x52a0, 8)` | Floating-point addition |
| 790 | `0x3ce320` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5240, 8)` | Floating-point addition |
| 791 | `0x3ce324` | **FLOAT_ADD** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 8), (register, 0x50e0, 8)` | Floating-point addition |
| 792 | `0x3ce328` | **FLOAT_ADD** | `(register, 0x50e0, 8)` | `(register, 0x5200, 8), (register, 0x5260, 8)` | Floating-point addition |
| 793 | `0x3ce32c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5060, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 794 | `0x3ce330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5040, 8)` | Store value to memory address |
| 795 | `0x3ce330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x50a0, 8)` | Store value to memory address |
| 796 | `0x3ce330` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x3ce330` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x3ce330` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x3ce330` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x3ce330` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x3ce330` | **INT_ADD** | `(unique, 0x10001890, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 861 | `0x3ce330` | **PTRSUB** | `(unique, 0x10001898, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x3ce330` | **INT_ADD** | `(unique, 0x10001eb0, 8)` | `(unique, 0x10001ea8, 8), (unique, 0x10001890, 8)` | Integer addition |
| 863 | `0x3ce330` | **INT_ADD** | `(unique, 0x100018b0, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer addition |
| 864 | `0x3ce330` | **PTRSUB** | `(unique, 0x100018b8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x3ce330` | **INT_ADD** | `(unique, 0x10001ec0, 8)` | `(unique, 0x10001eb8, 8), (unique, 0x100018b0, 8)` | Integer addition |
| 866 | `0x3ce330` | **CAST** | `(unique, 0x10001ea8, 8)` | `(unique, 0x10001898, 8)` | Type cast without changing bit representation |
| 867 | `0x3ce330` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001eb0, 8)` | Type cast without changing bit representation |
| 868 | `0x3ce330` | **CAST** | `(unique, 0x10001eb8, 8)` | `(unique, 0x100018b8, 8)` | Type cast without changing bit representation |
| 869 | `0x3ce330` | **CAST** | `(unique, 0x282700, 8)` | `(unique, 0x10001ec0, 8)` | Type cast without changing bit representation |
| 870 | `0x3ce334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x50e0, 8)` | Store value to memory address |
| 871 | `0x3ce334` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x3ce334` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x3ce334` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x3ce334` | **INT_ADD** | `(unique, 0x100018d0, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer addition |
| 904 | `0x3ce334` | **PTRSUB** | `(unique, 0x100018d8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x3ce334` | **INT_ADD** | `(unique, 0x10001ed0, 8)` | `(unique, 0x10001ec8, 8), (unique, 0x100018d0, 8)` | Integer addition |
| 906 | `0x3ce334` | **CAST** | `(unique, 0x10001ec8, 8)` | `(unique, 0x100018d8, 8)` | Type cast without changing bit representation |
| 907 | `0x3ce334` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001ed0, 8)` | Type cast without changing bit representation |
| 908 | `0x3ce338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 909 | `0x3ce338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5220, 8)` | Store value to memory address |
| 910 | `0x3ce338` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x3ce338` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x3ce338` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x3ce338` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x605, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x3ce338` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x607, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x3ce338` | **INT_ADD** | `(unique, 0x100018f0, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 975 | `0x3ce338` | **PTRSUB** | `(unique, 0x100018f8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x3ce338` | **INT_ADD** | `(unique, 0x10001ee0, 8)` | `(unique, 0x10001ed8, 8), (unique, 0x100018f0, 8)` | Integer addition |
| 977 | `0x3ce338` | **INT_ADD** | `(unique, 0x10001910, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 978 | `0x3ce338` | **PTRSUB** | `(unique, 0x10001918, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x3ce338` | **INT_ADD** | `(unique, 0x10001ef0, 8)` | `(unique, 0x10001ee8, 8), (unique, 0x10001910, 8)` | Integer addition |
| 980 | `0x3ce338` | **CAST** | `(unique, 0x10001ed8, 8)` | `(unique, 0x100018f8, 8)` | Type cast without changing bit representation |
| 981 | `0x3ce338` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001ee0, 8)` | Type cast without changing bit representation |
| 982 | `0x3ce338` | **CAST** | `(unique, 0x10001ee8, 8)` | `(unique, 0x10001918, 8)` | Type cast without changing bit representation |
| 983 | `0x3ce338` | **CAST** | `(unique, 0x282700, 8)` | `(unique, 0x10001ef0, 8)` | Type cast without changing bit representation |
| 984 | `0x3ce33c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 985 | `0x3ce33c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 986 | `0x3ce33c` | **INT_ADD** | `(unique, 0x10001930, 8)` | `(register, 0x4040, 8), (const, 0x50, 8)` | Integer addition |
| 987 | `0x3ce33c` | **PTRSUB** | `(unique, 0x10001938, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x3ce33c` | **INT_ADD** | `(unique, 0x10001f00, 8)` | `(unique, 0x10001ef8, 8), (unique, 0x10001930, 8)` | Integer addition |
| 989 | `0x3ce33c` | **INT_ADD** | `(unique, 0x10001950, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Integer addition |
| 990 | `0x3ce33c` | **PTRSUB** | `(unique, 0x10001958, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x3ce33c` | **INT_ADD** | `(unique, 0x10001f10, 8)` | `(unique, 0x10001f08, 8), (unique, 0x10001950, 8)` | Integer addition |
| 992 | `0x3ce33c` | **CAST** | `(unique, 0x10001ef8, 8)` | `(unique, 0x10001938, 8)` | Type cast without changing bit representation |
| 993 | `0x3ce33c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001f00, 8)` | Type cast without changing bit representation |
| 994 | `0x3ce33c` | **CAST** | `(unique, 0x10001f08, 8)` | `(unique, 0x10001958, 8)` | Type cast without changing bit representation |
| 995 | `0x3ce33c` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10001f10, 8)` | Type cast without changing bit representation |
| 996 | `0x3ce340` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 997 | `0x3ce340` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c108, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 998 | `0x3ce344` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Integer addition |
| 999 | `0x3ce348` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x100, 4)` | Integer inequality comparison (!=) |
| 1000 | `0x3ce348` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1001 | `0x3ce34c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x50c0, 8), (register, 0x5080, 8)` | Floating-point subtraction |
| 1002 | `0x3ce350` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5060, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 1003 | `0x3ce354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1004 | `0x3ce354` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x3ce354` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x3ce354` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x631, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x3ce354` | **INT_ADD** | `(unique, 0x10001970, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer addition |
| 1037 | `0x3ce354` | **PTRSUB** | `(unique, 0x10001978, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x3ce354` | **INT_ADD** | `(unique, 0x10001f20, 8)` | `(unique, 0x10001f18, 8), (unique, 0x10001970, 8)` | Integer addition |
| 1039 | `0x3ce354` | **CAST** | `(unique, 0x10001f18, 8)` | `(unique, 0x10001978, 8)` | Type cast without changing bit representation |
| 1040 | `0x3ce354` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001f20, 8)` | Type cast without changing bit representation |
| 1041 | `0x3ce358` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1042 | `0x3ce358` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 1043 | `0x3ce358` | **INT_ADD** | `(unique, 0x10001990, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Integer addition |
| 1044 | `0x3ce358` | **PTRSUB** | `(unique, 0x10001998, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x3ce358` | **INT_ADD** | `(unique, 0x10001f30, 8)` | `(unique, 0x10001f28, 8), (unique, 0x10001990, 8)` | Integer addition |
| 1046 | `0x3ce358` | **INT_ADD** | `(unique, 0x100019b0, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Integer addition |
| 1047 | `0x3ce358` | **PTRSUB** | `(unique, 0x100019b8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x3ce358` | **INT_ADD** | `(unique, 0x10001f40, 8)` | `(unique, 0x10001f38, 8), (unique, 0x100019b0, 8)` | Integer addition |
| 1049 | `0x3ce358` | **CAST** | `(unique, 0x10001f28, 8)` | `(unique, 0x10001998, 8)` | Type cast without changing bit representation |
| 1050 | `0x3ce358` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001f30, 8)` | Type cast without changing bit representation |
| 1051 | `0x3ce358` | **CAST** | `(unique, 0x10001f38, 8)` | `(unique, 0x100019b8, 8)` | Type cast without changing bit representation |
| 1052 | `0x3ce358` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10001f40, 8)` | Type cast without changing bit representation |
| 1053 | `0x3ce35c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1054 | `0x3ce35c` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c108, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1055 | `0x3ce360` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 1056 | `0x3ce364` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 1057 | `0x3ce368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1058 | `0x3ce368` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x3ce368` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x3ce368` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x3ce368` | **INT_ADD** | `(unique, 0x100019d0, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Integer addition |
| 1091 | `0x3ce368` | **PTRSUB** | `(unique, 0x100019d8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x3ce368` | **INT_ADD** | `(unique, 0x10001f50, 8)` | `(unique, 0x10001f48, 8), (unique, 0x100019d0, 8)` | Integer addition |
| 1093 | `0x3ce368` | **CAST** | `(unique, 0x10001f48, 8)` | `(unique, 0x100019d8, 8)` | Type cast without changing bit representation |
| 1094 | `0x3ce368` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001f50, 8)` | Type cast without changing bit representation |
| 1095 | `0x3ce36c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1096 | `0x3ce36c` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 1097 | `0x3ce36c` | **INT_ADD** | `(unique, 0x100019f0, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 1098 | `0x3ce36c` | **PTRSUB** | `(unique, 0x100019f8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x3ce36c` | **INT_ADD** | `(unique, 0x10001f60, 8)` | `(unique, 0x10001f58, 8), (unique, 0x100019f0, 8)` | Integer addition |
| 1100 | `0x3ce36c` | **INT_ADD** | `(unique, 0x10001a10, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 1101 | `0x3ce36c` | **PTRSUB** | `(unique, 0x10001a18, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x3ce36c` | **INT_ADD** | `(unique, 0x10001f70, 8)` | `(unique, 0x10001f68, 8), (unique, 0x10001a10, 8)` | Integer addition |
| 1103 | `0x3ce36c` | **CAST** | `(unique, 0x10001f58, 8)` | `(unique, 0x100019f8, 8)` | Type cast without changing bit representation |
| 1104 | `0x3ce36c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001f60, 8)` | Type cast without changing bit representation |
| 1105 | `0x3ce36c` | **CAST** | `(unique, 0x10001f68, 8)` | `(unique, 0x10001a18, 8)` | Type cast without changing bit representation |
| 1106 | `0x3ce36c` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10001f70, 8)` | Type cast without changing bit representation |
| 1107 | `0x3ce370` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1108 | `0x3ce370` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c108, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1109 | `0x3ce374` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1110 | `0x3ce374` | **INT_ADD** | `(unique, 0x10001a30, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer addition |
| 1111 | `0x3ce374` | **PTRSUB** | `(unique, 0x10001a38, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x3ce374` | **INT_ADD** | `(unique, 0x10001f80, 8)` | `(unique, 0x10001f78, 8), (unique, 0x10001a30, 8)` | Integer addition |
| 1113 | `0x3ce374` | **CAST** | `(unique, 0x10001f78, 8)` | `(unique, 0x10001a38, 8)` | Type cast without changing bit representation |
| 1114 | `0x3ce374` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001f80, 8)` | Type cast without changing bit representation |
| 1115 | `0x3ce378` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5080, 8)` | Floating-point subtraction |
| 1116 | `0x3ce37c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5060, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 1117 | `0x3ce380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1118 | `0x3ce380` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x3ce380` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x3ce380` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x3ce380` | **INT_ADD** | `(unique, 0x10001a50, 8)` | `(register, 0x4040, 8), (const, 0x70, 8)` | Integer addition |
| 1151 | `0x3ce380` | **PTRSUB** | `(unique, 0x10001a58, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x3ce380` | **INT_ADD** | `(unique, 0x10001f90, 8)` | `(unique, 0x10001f88, 8), (unique, 0x10001a50, 8)` | Integer addition |
| 1153 | `0x3ce380` | **CAST** | `(unique, 0x10001f88, 8)` | `(unique, 0x10001a58, 8)` | Type cast without changing bit representation |
| 1154 | `0x3ce380` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001f90, 8)` | Type cast without changing bit representation |
| 1155 | `0x3ce384` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (ram, 0x95c108, 8)` | Load value from memory address |
| 1156 | `0x3ce388` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 1157 | `0x3ce38c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 1158 | `0x3ce390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1159 | `0x3ce390` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x3ce390` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x3ce390` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x3ce390` | **INT_ADD** | `(unique, 0x10001a70, 8)` | `(register, 0x4040, 8), (const, 0x78, 8)` | Integer addition |
| 1192 | `0x3ce390` | **PTRSUB** | `(unique, 0x10001a78, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x3ce390` | **INT_ADD** | `(unique, 0x10001fa0, 8)` | `(unique, 0x10001f98, 8), (unique, 0x10001a70, 8)` | Integer addition |
| 1194 | `0x3ce390` | **CAST** | `(unique, 0x10001f98, 8)` | `(unique, 0x10001a78, 8)` | Type cast without changing bit representation |
| 1195 | `0x3ce390` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001fa0, 8)` | Type cast without changing bit representation |
| 1196 | `0x3ce394` | **CBRANCH** | `` | `(ram, 0x3ce29c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1197 | `0x3ce394` | **COPY** | `(unique, 0x10001ce0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1198 | `0x3ce39c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1199 | `0x3ce3a0` | **COPY** | `(unique, 0x10001cc8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1200 | `0x3ce3a4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001cc8, 8), (unique, 0x10001cd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x3ce3a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x3ce3a4` | **PTRSUB** | `(unique, 0x10000de8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x3ce3a4` | **INT_ADD** | `(unique, 0x10001fb0, 8)` | `(unique, 0x10001fa8, 8), (register, 0x4040, 8)` | Integer addition |
| 1235 | `0x3ce3a4` | **CAST** | `(unique, 0x10001fa8, 8)` | `(unique, 0x10000de8, 8)` | Type cast without changing bit representation |
| 1236 | `0x3ce3a4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001fb0, 8)` | Type cast without changing bit representation |
| 1237 | `0x3ce3a8` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1238 | `0x3ce3a8` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 1239 | `0x3ce3a8` | **INT_ADD** | `(unique, 0x10001a90, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 1240 | `0x3ce3a8` | **PTRSUB** | `(unique, 0x10001a98, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x3ce3a8` | **INT_ADD** | `(unique, 0x10001fc0, 8)` | `(unique, 0x10001fb8, 8), (unique, 0x10001a90, 8)` | Integer addition |
| 1242 | `0x3ce3a8` | **INT_ADD** | `(unique, 0x10001ab0, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 1243 | `0x3ce3a8` | **PTRSUB** | `(unique, 0x10001ab8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x3ce3a8` | **INT_ADD** | `(unique, 0x10001fd0, 8)` | `(unique, 0x10001fc8, 8), (unique, 0x10001ab0, 8)` | Integer addition |
| 1245 | `0x3ce3a8` | **CAST** | `(unique, 0x10001fb8, 8)` | `(unique, 0x10001a98, 8)` | Type cast without changing bit representation |
| 1246 | `0x3ce3a8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001fc0, 8)` | Type cast without changing bit representation |
| 1247 | `0x3ce3a8` | **CAST** | `(unique, 0x10001fc8, 8)` | `(unique, 0x10001ab8, 8)` | Type cast without changing bit representation |
| 1248 | `0x3ce3a8` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10001fd0, 8)` | Type cast without changing bit representation |
| 1249 | `0x3ce3ac` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1250 | `0x3ce3ac` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 1251 | `0x3ce3ac` | **INT_ADD** | `(unique, 0x10001ad0, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 1252 | `0x3ce3ac` | **PTRSUB** | `(unique, 0x10001ad8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x3ce3ac` | **INT_ADD** | `(unique, 0x10001fe0, 8)` | `(unique, 0x10001fd8, 8), (unique, 0x10001ad0, 8)` | Integer addition |
| 1254 | `0x3ce3ac` | **CAST** | `(unique, 0x10001fd8, 8)` | `(unique, 0x10001ad8, 8)` | Type cast without changing bit representation |
| 1255 | `0x3ce3ac` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10001fe0, 8)` | Type cast without changing bit representation |
| 1256 | `0x3ce3b0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1257 | `0x3ce3b0` | **LOAD** | `(register, 0x50c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 1258 | `0x3ce3b0` | **INT_ADD** | `(unique, 0x10001af0, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 1259 | `0x3ce3b0` | **PTRSUB** | `(unique, 0x10001af8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x3ce3b0` | **INT_ADD** | `(unique, 0x10001ff0, 8)` | `(unique, 0x10001fe8, 8), (unique, 0x10001af0, 8)` | Integer addition |
| 1261 | `0x3ce3b0` | **INT_ADD** | `(unique, 0x10001b10, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 1262 | `0x3ce3b0` | **PTRSUB** | `(unique, 0x10001b18, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x3ce3b0` | **INT_ADD** | `(unique, 0x10002000, 8)` | `(unique, 0x10001ff8, 8), (unique, 0x10001b10, 8)` | Integer addition |
| 1264 | `0x3ce3b0` | **CAST** | `(unique, 0x10001fe8, 8)` | `(unique, 0x10001af8, 8)` | Type cast without changing bit representation |
| 1265 | `0x3ce3b0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001ff0, 8)` | Type cast without changing bit representation |
| 1266 | `0x3ce3b0` | **CAST** | `(unique, 0x10001ff8, 8)` | `(unique, 0x10001b18, 8)` | Type cast without changing bit representation |
| 1267 | `0x3ce3b0` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10002000, 8)` | Type cast without changing bit representation |
| 1268 | `0x3ce3b4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer addition |
| 1269 | `0x3ce3b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x100, 4)` | Integer inequality comparison (!=) |
| 1270 | `0x3ce3b8` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1271 | `0x3ce3bc` | **FLOAT_ADD** | `(register, 0x50e0, 8)` | `(register, 0x5040, 8), (register, 0x5020, 8)` | Floating-point addition |
| 1272 | `0x3ce3c0` | **FLOAT_ADD** | `(register, 0x5200, 8)` | `(register, 0x5060, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1273 | `0x3ce3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50e0, 8)` | Store value to memory address |
| 1274 | `0x3ce3c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5200, 8)` | Store value to memory address |
| 1275 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 8)` | `(stack, 0xfffffffffffffef0, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x6bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x3ce3c4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x6bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x3ce3c4` | **PTRSUB** | `(unique, 0x10001420, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x3ce3c4` | **INT_ADD** | `(unique, 0x10002010, 8)` | `(unique, 0x10002008, 8), (register, 0x4040, 8)` | Integer addition |
| 1340 | `0x3ce3c4` | **INT_ADD** | `(unique, 0x10001b30, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 1341 | `0x3ce3c4` | **PTRSUB** | `(unique, 0x10001b38, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x3ce3c4` | **INT_ADD** | `(unique, 0x10002020, 8)` | `(unique, 0x10002018, 8), (unique, 0x10001b30, 8)` | Integer addition |
| 1343 | `0x3ce3c4` | **CAST** | `(unique, 0x10002008, 8)` | `(unique, 0x10001420, 8)` | Type cast without changing bit representation |
| 1344 | `0x3ce3c4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002010, 8)` | Type cast without changing bit representation |
| 1345 | `0x3ce3c4` | **CAST** | `(unique, 0x10002018, 8)` | `(unique, 0x10001b38, 8)` | Type cast without changing bit representation |
| 1346 | `0x3ce3c4` | **CAST** | `(unique, 0x282700, 8)` | `(unique, 0x10002020, 8)` | Type cast without changing bit representation |
| 1347 | `0x3ce3c8` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1348 | `0x3ce3c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c110, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1349 | `0x3ce3cc` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5060, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 1350 | `0x3ce3d0` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1351 | `0x3ce3d0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 1352 | `0x3ce3d0` | **INT_ADD** | `(unique, 0x10001b50, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 1353 | `0x3ce3d0` | **PTRSUB** | `(unique, 0x10001b58, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x3ce3d0` | **INT_ADD** | `(unique, 0x10002030, 8)` | `(unique, 0x10002028, 8), (unique, 0x10001b50, 8)` | Integer addition |
| 1355 | `0x3ce3d0` | **INT_ADD** | `(unique, 0x10001b70, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 1356 | `0x3ce3d0` | **PTRSUB** | `(unique, 0x10001b78, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x3ce3d0` | **INT_ADD** | `(unique, 0x10002040, 8)` | `(unique, 0x10002038, 8), (unique, 0x10001b70, 8)` | Integer addition |
| 1358 | `0x3ce3d0` | **CAST** | `(unique, 0x10002028, 8)` | `(unique, 0x10001b58, 8)` | Type cast without changing bit representation |
| 1359 | `0x3ce3d0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002030, 8)` | Type cast without changing bit representation |
| 1360 | `0x3ce3d0` | **CAST** | `(unique, 0x10002038, 8)` | `(unique, 0x10001b78, 8)` | Type cast without changing bit representation |
| 1361 | `0x3ce3d0` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10002040, 8)` | Type cast without changing bit representation |
| 1362 | `0x3ce3d4` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 1363 | `0x3ce3d8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x50e0, 8)` | Floating-point multiplication |
| 1364 | `0x3ce3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1365 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x3ce3dc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x3ce3dc` | **INT_ADD** | `(unique, 0x10001b90, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 1396 | `0x3ce3dc` | **PTRSUB** | `(unique, 0x10001b98, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x3ce3dc` | **INT_ADD** | `(unique, 0x10002050, 8)` | `(unique, 0x10002048, 8), (unique, 0x10001b90, 8)` | Integer addition |
| 1398 | `0x3ce3dc` | **CAST** | `(unique, 0x10002048, 8)` | `(unique, 0x10001b98, 8)` | Type cast without changing bit representation |
| 1399 | `0x3ce3dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002050, 8)` | Type cast without changing bit representation |
| 1400 | `0x3ce3e0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1401 | `0x3ce3e0` | **LOAD** | `(register, 0x50e0, 8)` | `(const, 0x1b1, 4), (unique, 0x1a2700, 8)` | Load value from memory address |
| 1402 | `0x3ce3e0` | **INT_ADD** | `(unique, 0x10001bb0, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 1403 | `0x3ce3e0` | **PTRSUB** | `(unique, 0x10001bb8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x3ce3e0` | **INT_ADD** | `(unique, 0x10002060, 8)` | `(unique, 0x10002058, 8), (unique, 0x10001bb0, 8)` | Integer addition |
| 1405 | `0x3ce3e0` | **INT_ADD** | `(unique, 0x10001bd0, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 1406 | `0x3ce3e0` | **PTRSUB** | `(unique, 0x10001bd8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x3ce3e0` | **INT_ADD** | `(unique, 0x10002070, 8)` | `(unique, 0x10002068, 8), (unique, 0x10001bd0, 8)` | Integer addition |
| 1408 | `0x3ce3e0` | **CAST** | `(unique, 0x10002058, 8)` | `(unique, 0x10001bb8, 8)` | Type cast without changing bit representation |
| 1409 | `0x3ce3e0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002060, 8)` | Type cast without changing bit representation |
| 1410 | `0x3ce3e0` | **CAST** | `(unique, 0x10002068, 8)` | `(unique, 0x10001bd8, 8)` | Type cast without changing bit representation |
| 1411 | `0x3ce3e0` | **CAST** | `(unique, 0x1a2700, 8)` | `(unique, 0x10002070, 8)` | Type cast without changing bit representation |
| 1412 | `0x3ce3e4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (ram, 0x95c110, 8)` | Load value from memory address |
| 1413 | `0x3ce3e8` | **FLOAT_ADD** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x50c0, 8)` | Floating-point addition |
| 1414 | `0x3ce3ec` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x50e0, 8)` | Floating-point addition |
| 1415 | `0x3ce3f0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 1416 | `0x3ce3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5080, 8)` | Store value to memory address |
| 1417 | `0x3ce3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5060, 8)` | Store value to memory address |
| 1418 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x6f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x3ce3f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x3ce3f4` | **INT_ADD** | `(unique, 0x10001bf0, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 1474 | `0x3ce3f4` | **PTRSUB** | `(unique, 0x10001bf8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x3ce3f4` | **INT_ADD** | `(unique, 0x10002080, 8)` | `(unique, 0x10002078, 8), (unique, 0x10001bf0, 8)` | Integer addition |
| 1476 | `0x3ce3f4` | **INT_ADD** | `(unique, 0x10001c10, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Integer addition |
| 1477 | `0x3ce3f4` | **PTRSUB** | `(unique, 0x10001c18, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x3ce3f4` | **INT_ADD** | `(unique, 0x10002090, 8)` | `(unique, 0x10002088, 8), (unique, 0x10001c10, 8)` | Integer addition |
| 1479 | `0x3ce3f4` | **CAST** | `(unique, 0x10002078, 8)` | `(unique, 0x10001bf8, 8)` | Type cast without changing bit representation |
| 1480 | `0x3ce3f4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10002080, 8)` | Type cast without changing bit representation |
| 1481 | `0x3ce3f4` | **CAST** | `(unique, 0x10002088, 8)` | `(unique, 0x10001c18, 8)` | Type cast without changing bit representation |
| 1482 | `0x3ce3f4` | **CAST** | `(unique, 0x282700, 8)` | `(unique, 0x10002090, 8)` | Type cast without changing bit representation |
| 1483 | `0x3ce3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1484 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 8)` | `(stack, 0xffffffffffffff10, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x3ce3f8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x3ce3f8` | **INT_ADD** | `(unique, 0x10001c30, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 1514 | `0x3ce3f8` | **PTRSUB** | `(unique, 0x10001c38, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x3ce3f8` | **INT_ADD** | `(unique, 0x100020a0, 8)` | `(unique, 0x10002098, 8), (unique, 0x10001c30, 8)` | Integer addition |
| 1516 | `0x3ce3f8` | **CAST** | `(unique, 0x10002098, 8)` | `(unique, 0x10001c38, 8)` | Type cast without changing bit representation |
| 1517 | `0x3ce3f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100020a0, 8)` | Type cast without changing bit representation |
| 1518 | `0x3ce3fc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1519 | `0x3ce3fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(ram, 0x95c110, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1520 | `0x3ce400` | **FLOAT_SUB** | `(register, 0x5040, 8)` | `(register, 0x50a0, 8), (register, 0x5040, 8)` | Floating-point subtraction |
| 1521 | `0x3ce404` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1522 | `0x3ce404` | **INT_ADD** | `(unique, 0x10001c50, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 1523 | `0x3ce404` | **PTRSUB** | `(unique, 0x10001c58, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x3ce404` | **INT_ADD** | `(unique, 0x100020b0, 8)` | `(unique, 0x100020a8, 8), (unique, 0x10001c50, 8)` | Integer addition |
| 1525 | `0x3ce404` | **CAST** | `(unique, 0x100020a8, 8)` | `(unique, 0x10001c58, 8)` | Type cast without changing bit representation |
| 1526 | `0x3ce404` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100020b0, 8)` | Type cast without changing bit representation |
| 1527 | `0x3ce408` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1528 | `0x3ce408` | **INT_ADD** | `(unique, 0x10001c70, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 1529 | `0x3ce408` | **PTRSUB** | `(unique, 0x10001c78, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x3ce408` | **INT_ADD** | `(unique, 0x100020c0, 8)` | `(unique, 0x100020b8, 8), (unique, 0x10001c70, 8)` | Integer addition |
| 1531 | `0x3ce408` | **CAST** | `(unique, 0x100020b8, 8)` | `(unique, 0x10001c78, 8)` | Type cast without changing bit representation |
| 1532 | `0x3ce408` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100020c0, 8)` | Type cast without changing bit representation |
| 1533 | `0x3ce40c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 1534 | `0x3ce410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1535 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x3ce410` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x716, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x3ce410` | **INT_ADD** | `(unique, 0x10001c90, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 1562 | `0x3ce410` | **PTRSUB** | `(unique, 0x10001c98, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1563 | `0x3ce410` | **INT_ADD** | `(unique, 0x100020d0, 8)` | `(unique, 0x100020c8, 8), (unique, 0x10001c90, 8)` | Integer addition |
| 1564 | `0x3ce410` | **CAST** | `(unique, 0x100020c8, 8)` | `(unique, 0x10001c98, 8)` | Type cast without changing bit representation |
| 1565 | `0x3ce410` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100020d0, 8)` | Type cast without changing bit representation |
| 1566 | `0x3ce414` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (ram, 0x95c110, 8)` | Load value from memory address |
| 1567 | `0x3ce418` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5060, 8), (register, 0x5020, 8)` | Floating-point subtraction |
| 1568 | `0x3ce41c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 1569 | `0x3ce420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1570 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x3ce420` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x3ce420` | **INT_ADD** | `(unique, 0x10001cb0, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer addition |
| 1596 | `0x3ce420` | **PTRSUB** | `(unique, 0x10001cb8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x3ce420` | **INT_ADD** | `(unique, 0x100020e0, 8)` | `(unique, 0x100020d8, 8), (unique, 0x10001cb0, 8)` | Integer addition |
| 1598 | `0x3ce420` | **CAST** | `(unique, 0x100020d8, 8)` | `(unique, 0x10001cb8, 8)` | Type cast without changing bit representation |
| 1599 | `0x3ce420` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100020e0, 8)` | Type cast without changing bit representation |
| 1600 | `0x3ce424` | **CBRANCH** | `` | `(ram, 0x3ce3a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1601 | `0x3ce424` | **COPY** | `(unique, 0x10001cd0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1602 | `0x3ce430` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef8, 8)` | Floating-point addition |
| 1603 | `0x3ce438` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c118, 8)` | Load value from memory address |
| 1604 | `0x3ce43c` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef8, 8)` | Floating-point subtraction |
| 1605 | `0x3ce440` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1606 | `0x3ce44c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff08, 8)` | Floating-point addition |
| 1607 | `0x3ce454` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c118, 8)` | Load value from memory address |
| 1608 | `0x3ce458` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff00, 8)` | Floating-point subtraction |
| 1609 | `0x3ce45c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1610 | `0x3ce468` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff18, 8)` | Floating-point addition |
| 1611 | `0x3ce470` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c118, 8)` | Load value from memory address |
| 1612 | `0x3ce474` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff18, 8)` | Floating-point subtraction |
| 1613 | `0x3ce478` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1614 | `0x3ce484` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff28, 8)` | Floating-point addition |
| 1615 | `0x3ce48c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c118, 8)` | Load value from memory address |
| 1616 | `0x3ce490` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff20, 8)` | Floating-point subtraction |
| 1617 | `0x3ce494` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1618 | `0x3ce4a0` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff38, 8)` | Floating-point addition |
| 1619 | `0x3ce4a8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c118, 8)` | Load value from memory address |
| 1620 | `0x3ce4ac` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff38, 8)` | Floating-point subtraction |
| 1621 | `0x3ce4b0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1622 | `0x3ce4bc` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff48, 8)` | Floating-point addition |
| 1623 | `0x3ce4c4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c118, 8)` | Load value from memory address |
| 1624 | `0x3ce4c8` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff40, 8)` | Floating-point subtraction |
| 1625 | `0x3ce4cc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1626 | `0x3ce4d8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff58, 8)` | Floating-point addition |
| 1627 | `0x3ce4e0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c118, 8)` | Load value from memory address |
| 1628 | `0x3ce4e4` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff58, 8)` | Floating-point subtraction |
| 1629 | `0x3ce4e8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1630 | `0x3ce4f4` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff68, 8)` | Floating-point addition |
| 1631 | `0x3ce4fc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c118, 8)` | Load value from memory address |
| 1632 | `0x3ce500` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff60, 8)` | Floating-point subtraction |
| 1633 | `0x3ce504` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1634 | `0x3ce514` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff78, 8)` | Floating-point addition |
| 1635 | `0x3ce51c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c118, 8)` | Load value from memory address |
| 1636 | `0x3ce520` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff78, 8)` | Floating-point subtraction |
| 1637 | `0x3ce524` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1638 | `0x3ce530` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff88, 8)` | Floating-point addition |
| 1639 | `0x3ce538` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c118, 8)` | Load value from memory address |
| 1640 | `0x3ce53c` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff80, 8)` | Floating-point subtraction |
| 1641 | `0x3ce540` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1642 | `0x3ce54c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff98, 8)` | Floating-point addition |
| 1643 | `0x3ce554` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c118, 8)` | Load value from memory address |
| 1644 | `0x3ce558` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff98, 8)` | Floating-point subtraction |
| 1645 | `0x3ce55c` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1646 | `0x3ce568` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa8, 8)` | Floating-point addition |
| 1647 | `0x3ce570` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c118, 8)` | Load value from memory address |
| 1648 | `0x3ce574` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa0, 8)` | Floating-point subtraction |
| 1649 | `0x3ce578` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1650 | `0x3ce584` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb8, 8)` | Floating-point addition |
| 1651 | `0x3ce58c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c118, 8)` | Load value from memory address |
| 1652 | `0x3ce590` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb8, 8)` | Floating-point subtraction |
| 1653 | `0x3ce594` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1654 | `0x3ce5a0` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc8, 8)` | Floating-point addition |
| 1655 | `0x3ce5a8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c118, 8)` | Load value from memory address |
| 1656 | `0x3ce5ac` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc0, 8)` | Floating-point subtraction |
| 1657 | `0x3ce5b0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1658 | `0x3ce5bc` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd8, 8)` | Floating-point addition |
| 1659 | `0x3ce5c4` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c118, 8)` | Load value from memory address |
| 1660 | `0x3ce5c8` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd8, 8)` | Floating-point subtraction |
| 1661 | `0x3ce5cc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1662 | `0x3ce5d8` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe8, 8)` | Floating-point addition |
| 1663 | `0x3ce5e0` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (ram, 0x95c118, 8)` | Load value from memory address |
| 1664 | `0x3ce5e4` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe0, 8)` | Floating-point subtraction |
| 1665 | `0x3ce5ec` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point multiplication |
| 1666 | `0x3ce600` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point addition |
| 1667 | `0x3ce60c` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point addition |
| 1668 | `0x3ce610` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point addition |
| 1669 | `0x3ce61c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point addition |
| 1670 | `0x3ce62c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point addition |
| 1671 | `0x3ce638` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point addition |
| 1672 | `0x3ce644` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point addition |
| 1673 | `0x3ce650` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point addition |
| 1674 | `0x3ce660` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point addition |
| 1675 | `0x3ce660` | **FLOAT_ADD** | `(register, 0x5028, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1676 | `0x3ce664` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1677 | `0x3ce67c` | **FLOAT_ADD** | `(register, 0x5040, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point addition |
| 1678 | `0x3ce680` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1679 | `0x3ce68c` | **FLOAT_ADD** | `(register, 0x50a0, 8)` | `(register, 0x5000, 8), (register, 0x5040, 8)` | Floating-point addition |
| 1680 | `0x3ce690` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1681 | `0x3ce694` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1682 | `0x3ce6a4` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x50a0, 8), (register, 0x5040, 8)` | Floating-point addition |
| 1683 | `0x3ce6a8` | **FLOAT_ADD** | `(register, 0x50a0, 8)` | `(register, 0x5000, 8), (register, 0x50a0, 8)` | Floating-point addition |
| 1684 | `0x3ce6ac` | **FLOAT_ADD** | `(register, 0x5260, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 1685 | `0x3ce6b0` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1686 | `0x3ce6b8` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1687 | `0x3ce6bc` | **FLOAT_ADD** | `(register, 0x50c0, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point addition |
| 1688 | `0x3ce6c8` | **FLOAT_ADD** | `(register, 0x5080, 8)` | `(register, 0x5060, 8), (register, 0x5040, 8)` | Floating-point addition |
| 1689 | `0x3ce6cc` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5000, 8), (register, 0x5060, 8)` | Floating-point addition |
| 1690 | `0x3ce6d0` | **FLOAT_ADD** | `(register, 0x5200, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1691 | `0x3ce6d4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1692 | `0x3ce6d8` | **FLOAT_ADD** | `(register, 0x50c0, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1693 | `0x3ce6f0` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5080, 8), (register, 0x5040, 8)` | Floating-point addition |
| 1694 | `0x3ce6f4` | **FLOAT_ADD** | `(register, 0x5080, 8)` | `(register, 0x5020, 8), (register, 0x5080, 8)` | Floating-point addition |
| 1695 | `0x3ce6f8` | **FLOAT_ADD** | `(register, 0x50c0, 8)` | `(register, 0x5020, 8), (register, 0x5060, 8)` | Floating-point addition |
| 1696 | `0x3ce6fc` | **FLOAT_ADD** | `(register, 0x5060, 8)` | `(register, 0x5060, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1697 | `0x3ce700` | **FLOAT_ADD** | `(register, 0x50e0, 8)` | `(register, 0x5000, 8), (register, 0x5200, 8)` | Floating-point addition |
| 1698 | `0x3ce704` | **FLOAT_ADD** | `(register, 0x5200, 8)` | `(register, 0x5200, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1699 | `0x3ce708` | **FLOAT_ADD** | `(register, 0x5220, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1700 | `0x3ce71c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5040, 8)` | Store value to memory address |
| 1701 | `0x3ce71c` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x3ce71c` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x3ce71c` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x3ce71c` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x3ce71c` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x3ce71c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x100, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1707 | `0x3ce724` | **FLOAT_ADD** | `(register, 0x5220, 8)` | `(register, 0x5020, 8), (register, 0x5040, 8)` | Floating-point addition |
| 1708 | `0x3ce728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1709 | `0x3ce728` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x3ce728` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x3ce728` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x3ce728` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x3ce728` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xa96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x3ce728` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1715 | `0x3ce72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5220, 8)` | Store value to memory address |
| 1716 | `0x3ce72c` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x3ce72c` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x3ce72c` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x3ce72c` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x3ce72c` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xa98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x3ce72c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1722 | `0x3ce730` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5020, 8)` | Floating-point addition |
| 1723 | `0x3ce734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1724 | `0x3ce734` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x3ce734` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x3ce734` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x3ce734` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x3ce734` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x3ce734` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1730 | `0x3ce73c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point addition |
| 1731 | `0x3ce740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1732 | `0x3ce740` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x3ce740` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x3ce740` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x3ce740` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x3ce740` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xaa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x3ce740` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1738 | `0x3ce744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x50a0, 8)` | Store value to memory address |
| 1739 | `0x3ce744` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x3ce744` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x3ce744` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x3ce744` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x3ce744` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xaa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x3ce744` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1745 | `0x3ce748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1746 | `0x3ce748` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x3ce748` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x3ce748` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x3ce748` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x3ce748` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xaaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x3ce748` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xc0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1752 | `0x3ce750` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5080, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1753 | `0x3ce754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1754 | `0x3ce754` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x3ce754` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x3ce754` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x3ce754` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x3ce754` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xab5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x3ce754` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1760 | `0x3ce75c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x50c0, 8)` | Floating-point addition |
| 1761 | `0x3ce760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1762 | `0x3ce760` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x3ce760` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x3ce760` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x3ce760` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x3ce760` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x3ce760` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1768 | `0x3ce764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5260, 8)` | Store value to memory address |
| 1769 | `0x3ce764` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x3ce764` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x3ce764` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x3ce764` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x3ce764` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x3ce764` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1775 | `0x3ce768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1776 | `0x3ce768` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x3ce768` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x3ce768` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x3ce768` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x3ce768` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xac1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x3ce768` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1782 | `0x3ce770` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x50c0, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1783 | `0x3ce774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1784 | `0x3ce774` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xacc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x3ce774` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xacc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x3ce774` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xacc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x3ce774` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xacc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x3ce774` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xacc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x3ce774` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1790 | `0x3ce77c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5060, 8)` | Floating-point addition |
| 1791 | `0x3ce780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1792 | `0x3ce780` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x3ce780` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x3ce780` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x3ce780` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x3ce780` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x3ce780` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1798 | `0x3ce784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5040, 8)` | Store value to memory address |
| 1799 | `0x3ce784` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x3ce784` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x3ce784` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x3ce784` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x3ce784` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xad6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x3ce784` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1805 | `0x3ce78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1806 | `0x3ce78c` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xada, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x3ce78c` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xada, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x3ce78c` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xada, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x3ce78c` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xada, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x3ce78c` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xada, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x3ce78c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1812 | `0x3ce794` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5060, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1813 | `0x3ce798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1814 | `0x3ce798` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xae5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x3ce798` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xae5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x3ce798` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xae5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x3ce798` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xae5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x3ce798` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xae5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x3ce798` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1820 | `0x3ce7a0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x50e0, 8)` | Floating-point addition |
| 1821 | `0x3ce7a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1822 | `0x3ce7a4` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x3ce7a4` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x3ce7a4` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x3ce7a4` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x3ce7a4` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xaed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x3ce7a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1828 | `0x3ce7a8` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x3ce7a8` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x3ce7a8` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x3ce7a8` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x3ce7a8` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xaef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x3ce7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1834 | `0x3ce7ac` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x3ce7ac` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x3ce7ac` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x3ce7ac` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x3ce7ac` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xaf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x3ce7ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1840 | `0x3ce7b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x50c0, 8)` | Store value to memory address |
| 1841 | `0x3ce7b4` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x3ce7b4` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x3ce7b4` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x3ce7b4` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x3ce7b4` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xaf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x3ce7b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1847 | `0x3ce7c0` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x50e0, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1848 | `0x3ce7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1849 | `0x3ce7c4` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x3ce7c4` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x3ce7c4` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x3ce7c4` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x3ce7c4` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x3ce7c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x30, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1855 | `0x3ce7cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5028, 8)` | Store value to memory address |
| 1856 | `0x3ce7cc` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x3ce7cc` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x3ce7cc` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x3ce7cc` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x3ce7cc` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xb09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x3ce7cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x40, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1862 | `0x3ce7d4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5200, 8)` | Floating-point addition |
| 1863 | `0x3ce7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1864 | `0x3ce7d8` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x3ce7d8` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x3ce7d8` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x3ce7d8` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x3ce7d8` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x3ce7d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x50, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1870 | `0x3ce7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1871 | `0x3ce7e0` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x3ce7e0` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x3ce7e0` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x3ce7e0` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x3ce7e0` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xb18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x3ce7e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x60, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1877 | `0x3ce7e8` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5200, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1878 | `0x3ce7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1879 | `0x3ce7ec` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x3ce7ec` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x3ce7ec` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x3ce7ec` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x3ce7ec` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x3ce7ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x70, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1885 | `0x3ce7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1886 | `0x3ce7f4` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xb27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x3ce7f4` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xb27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x3ce7f4` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xb27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x3ce7f4` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xb27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x3ce7f4` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xb27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x3ce7f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x80, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1892 | `0x3ce7fc` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5220, 8)` | Floating-point addition |
| 1893 | `0x3ce800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1894 | `0x3ce800` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x3ce800` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x3ce800` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x3ce800` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x3ce800` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x3ce800` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x90, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1900 | `0x3ce808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x50c0, 8)` | Store value to memory address |
| 1901 | `0x3ce808` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x3ce808` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x3ce808` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x3ce808` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x3ce808` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xb36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x3ce808` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1907 | `0x3ce810` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5220, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1908 | `0x3ce814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1909 | `0x3ce814` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xb41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x3ce814` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xb41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x3ce814` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xb41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x3ce814` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xb41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x3ce814` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xb41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x3ce814` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xb0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1915 | `0x3ce81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1916 | `0x3ce81c` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x3ce81c` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x3ce81c` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x3ce81c` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x3ce81c` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xb45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x3ce81c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xc0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1922 | `0x3ce824` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point addition |
| 1923 | `0x3ce828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1924 | `0x3ce828` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x3ce828` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x3ce828` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x3ce828` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x3ce828` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xb50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x3ce828` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xd0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1930 | `0x3ce830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1931 | `0x3ce830` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x3ce830` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x3ce830` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x3ce830` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x3ce830` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xb54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x3ce830` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1937 | `0x3ce834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1938 | `0x3ce834` | **INDIRECT** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x3ce834` | **INDIRECT** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x3ce834` | **INDIRECT** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x3ce834` | **INDIRECT** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x3ce834` | **INDIRECT** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8), (const, 0xb56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x3ce834` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xe0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1944 | `0x3ce840` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1945 | `0x3ce840` | **COPY** | `(ram, 0x95c0f8, 8)` | `(ram, 0x95c0f8, 8)` | Direct copy/assignment of a value |
| 1946 | `0x3ce840` | **COPY** | `(ram, 0x95c100, 8)` | `(ram, 0x95c100, 8)` | Direct copy/assignment of a value |
| 1947 | `0x3ce840` | **COPY** | `(ram, 0x95c108, 8)` | `(ram, 0x95c108, 8)` | Direct copy/assignment of a value |
| 1948 | `0x3ce840` | **COPY** | `(ram, 0x95c110, 8)` | `(ram, 0x95c110, 8)` | Direct copy/assignment of a value |
| 1949 | `0x3ce840` | **COPY** | `(ram, 0x95c118, 8)` | `(ram, 0x95c118, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 1296 | 7522 | 6226 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7457 | 7522 | 65 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7457 | 7458 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7458 | 7459 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7459 | 7460 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7460 | 7461 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7461 | 7462 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7462 | 7463 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7463 | 7464 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7464 | 7465 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7465 | 7466 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7466 | 7467 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7467 | 7468 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7468 | 7469 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7469 | 7470 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7470 | 7471 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7471 | 7472 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7472 | 7522 | 50 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7473 | 7521 | 48 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7473 | 7474 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7474 | 7475 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7475 | 7476 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7476 | 7477 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7477 | 7478 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7478 | 7479 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 7479 | 7480 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 2314 | 7521 | 5207 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 1323 | 7588 | 6265 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7523 | 7588 | 65 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7523 | 7524 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7524 | 7525 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7525 | 7526 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7526 | 7527 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7527 | 7528 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7528 | 7529 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7529 | 7530 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7530 | 7531 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7531 | 7532 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7532 | 7533 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7533 | 7534 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7534 | 7535 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7535 | 7536 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7536 | 7537 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7537 | 7538 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7538 | 7588 | 50 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7539 | 7587 | 48 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7539 | 7540 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7540 | 7541 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7541 | 7542 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7542 | 7543 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7543 | 7544 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7544 | 7545 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 7545 | 7546 | 1 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 2314 | 7587 | 5273 |
| dVar20 | (register, 0x50a0, 8) | ? | — | 2537 | 2577 | 40 |
| dVar21 | (register, 0x5000, 8) | ? | — | 1921 | 2489 | 568 |
| dVar21 | (register, 0x5040, 8) | ? | — | 1680 | 1747 | 67 |
| dVar21 | (register, 0x5060, 8) | ? | — | 1414 | 1489 | 75 |
| dVar21 | (register, 0x5060, 8) | ? | — | 1592 | 1631 | 39 |
| dVar21 | (register, 0x50c0, 8) | ? | — | 1357 | 1380 | 23 |
| dVar22 | (register, 0x5000, 8) | ? | — | 2014 | 2624 | 610 |
| dVar22 | (register, 0x5080, 8) | ? | — | 1738 | 1772 | 34 |
| dVar22 | (register, 0x50e0, 8) | ? | — | 1419 | 1444 | 25 |
| dVar22 | (register, 0x5200, 8) | ? | — | 1500 | 1526 | 26 |
| dVar23 | (register, 0x5000, 8) | ? | — | 1983 | 2595 | 612 |
| dVar23 | (register, 0x5060, 8) | ? | — | 1743 | 1776 | 33 |
| dVar23 | (register, 0x50c0, 8) | ? | — | 1480 | 1576 | 96 |
| dVar23 | (register, 0x5200, 8) | ? | — | 1362 | 1409 | 47 |
| dVar16 | (register, 0x5060, 8) | ? | — | 2668 | 2784 | 116 |
| dVar16 | (register, 0x5060, 8) | ? | — | 2612 | 2668 | 56 |
| dVar16 | (register, 0x5060, 8) | ? | — | 2378 | 2612 | 234 |
| dVar17 | (register, 0x5000, 8) | ? | — | 1890 | 2855 | 965 |
| dVar17 | (register, 0x5020, 8) | ? | — | 1675 | 1747 | 72 |
| dVar17 | (register, 0x5040, 8) | ? | — | 1470 | 1518 | 48 |
| dVar17 | (register, 0x5040, 8) | ? | — | 1627 | 1646 | 19 |
| dVar17 | (register, 0x5060, 8) | ? | — | 1805 | 1820 | 15 |
| dVar17 | (register, 0x5080, 8) | ? | — | 1337 | 1380 | 43 |
| dVar18 | (register, 0x5080, 8) | ? | — | 2660 | 2736 | 76 |
| dVar18 | (register, 0x5080, 8) | ? | — | 2608 | 2660 | 52 |
| dVar19 | (register, 0x5000, 8) | ? | — | 1952 | 2885 | 933 |
| dVar19 | (register, 0x5040, 8) | ? | — | 1758 | 1795 | 37 |
| dVar19 | (register, 0x5060, 8) | ? | — | 1685 | 1733 | 48 |
| dVar19 | (register, 0x50a0, 8) | ? | — | 1352 | 1409 | 57 |
| dVar19 | (register, 0x50a0, 8) | ? | — | 1475 | 1522 | 47 |
| dVar28 | (register, 0x5000, 8) | ? | — | 2205 | 2891 | 686 |
| dVar28 | (register, 0x5280, 8) | ? | — | 1440 | 1514 | 74 |
| dVar29 | (register, 0x5000, 8) | ? | — | 2236 | 2672 | 436 |
| dVar29 | (register, 0x50e0, 8) | ? | — | 2672 | 2816 | 144 |
| dVar29 | (register, 0x52a0, 8) | ? | — | 1454 | 1514 | 60 |
| dVar24 | (register, 0x5000, 8) | ? | — | 2045 | 2591 | 546 |
| dVar24 | (register, 0x5020, 8) | ? | — | 2591 | 2620 | 29 |
| dVar24 | (register, 0x50a0, 8) | ? | — | 1690 | 1795 | 105 |
| dVar24 | (register, 0x50e0, 8) | ? | — | 1485 | 1522 | 37 |
| dVar24 | (register, 0x5220, 8) | ? | — | 1367 | 1405 | 38 |
| dVar25 | (register, 0x5000, 8) | ? | — | 2076 | 2902 | 826 |
| dVar25 | (register, 0x50c0, 8) | ? | — | 1695 | 1772 | 77 |
| dVar25 | (register, 0x5240, 8) | ? | — | 1372 | 1405 | 33 |
| dVar25 | (register, 0x5240, 8) | ? | — | 1449 | 1518 | 69 |
| dVar26 | (register, 0x5000, 8) | ? | — | 2112 | 2792 | 680 |
| dVar26 | (register, 0x50e0, 8) | ? | — | 1763 | 1776 | 13 |
| dVar26 | (register, 0x5260, 8) | ? | — | 1435 | 1489 | 54 |
| dVar27 | (register, 0x5000, 8) | ? | — | 2143 | 2861 | 718 |
| dVar27 | (register, 0x5260, 8) | ? | — | 1505 | 1526 | 21 |
| local_210 | (register, 0x5000, 8) | ? | — | 16 | 989 | 973 |
| local_210 | (stack, 0xfffffffffffffdf0, 8) | ? | — | 21 | 21 | 0 |
| local_170 | (register, 0x5000, 8) | ? | — | 389 | 1212 | 823 |
| local_170 | (stack, 0xfffffffffffffe90, 8) | ? | — | 394 | 394 | 0 |
| local_168 | (register, 0x5000, 8) | ? | — | 414 | 1187 | 773 |
| local_168 | (stack, 0xfffffffffffffe98, 8) | ? | — | 419 | 419 | 0 |
| out0 | (register, 0x4000, 8) | ? | — | 2797 | 8141 | 5344 |
| out1 | (register, 0x4008, 8) | ? | — | 2799 | 8156 | 5357 |
| local_178 | (register, 0x5000, 8) | ? | — | 364 | 1237 | 873 |
| local_178 | (stack, 0xfffffffffffffe88, 8) | ? | — | 369 | 369 | 0 |
| samples | (register, 0x4010, 8) | ? | — | 5 | 8035 | 8030 |
| local_150 | (register, 0x5000, 8) | ? | — | 489 | 1137 | 648 |
| local_150 | (stack, 0xfffffffffffffeb0, 8) | ? | — | 494 | 494 | 0 |
| local_148 | (register, 0x5000, 8) | ? | — | 514 | 1162 | 648 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 519 | 519 | 0 |
| local_160 | (register, 0x5000, 8) | ? | — | 439 | 1162 | 723 |
| local_160 | (stack, 0xfffffffffffffea0, 8) | ? | — | 444 | 444 | 0 |
| local_158 | (register, 0x5000, 8) | ? | — | 464 | 1137 | 673 |
| local_158 | (stack, 0xfffffffffffffea8, 8) | ? | — | 469 | 469 | 0 |
| local_130 | (register, 0x5000, 8) | ? | — | 589 | 1237 | 648 |
| local_130 | (stack, 0xfffffffffffffed0, 8) | ? | — | 594 | 594 | 0 |
| local_128 | (register, 0x5000, 8) | ? | — | 614 | 1262 | 648 |
| local_128 | (stack, 0xfffffffffffffed8, 8) | ? | — | 619 | 619 | 0 |
| local_140 | (register, 0x5000, 8) | ? | — | 539 | 1187 | 648 |
| local_140 | (stack, 0xfffffffffffffec0, 8) | ? | — | 544 | 544 | 0 |
| local_138 | (register, 0x5000, 8) | ? | — | 564 | 1212 | 648 |
| local_138 | (stack, 0xfffffffffffffec8, 8) | ? | — | 569 | 569 | 0 |
| dVar4 | (register, 0x5000, 8) | ? | — | 2267 | 2680 | 413 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 686 | 5542 | 4856 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5477 | 5542 | 65 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5477 | 5478 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5478 | 5479 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5479 | 5480 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5480 | 5481 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5481 | 5482 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5482 | 5483 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5483 | 5484 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5484 | 5485 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5485 | 5486 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5486 | 5487 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5487 | 5488 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5488 | 5489 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5489 | 5490 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5490 | 5491 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5491 | 5492 | 1 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5492 | 5542 | 50 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 5493 | 5541 | 48 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | ? | — | 1844 | 5541 | 3697 |
| dVar5 | (register, 0x5000, 8) | ? | — | 2298 | 2616 | 318 |
| dVar5 | (register, 0x5200, 8) | ? | — | 2676 | 2846 | 170 |
| dVar5 | (register, 0x5200, 8) | ? | — | 2616 | 2676 | 60 |
| dVar6 | (register, 0x5000, 8) | ? | — | 2331 | 2900 | 569 |
| local_120 | (register, 0x5000, 8) | ? | — | 639 | 1287 | 648 |
| local_120 | (stack, 0xfffffffffffffee0, 8) | ? | — | 644 | 644 | 0 |
| dVar7 | (register, 0x5000, 8) | ? | — | 2382 | 2489 | 107 |
| local_118 | (register, 0x5000, 8) | ? | — | 665 | 1314 | 649 |
| local_118 | (stack, 0xfffffffffffffee8, 8) | ? | — | 670 | 670 | 0 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 1562 | 8582 | 7020 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 1702 | 8580 | 6878 |
| lVar2 | (unique, 0x10001cc8, 8) | ? | — | 2972 | 8579 | 5607 |
| lVar2 | (unique, 0x10001cd0, 8) | ? | — | 2972 | 8580 | 5608 |
| lVar2 | (unique, 0x10001cd8, 8) | ? | — | 2973 | 8581 | 5608 |
| lVar2 | (unique, 0x10001ce0, 8) | ? | — | 2973 | 8582 | 5609 |
| lVar2 | (register, 0x4040, 8) | ? | — | 1562 | 8504 | 6942 |
| lVar2 | (register, 0x4040, 8) | ? | — | 1702 | 8576 | 6874 |
| dVar3 | (register, 0x5000, 8) | ? | — | 2545 | 2831 | 286 |
| dVar3 | (register, 0x5000, 8) | ? | — | 2174 | 2545 | 371 |
| dVar12 | (register, 0x5000, 8) | ? | — | 1510 | 1530 | 20 |
| dVar12 | (register, 0x5000, 8) | ? | — | 1670 | 1733 | 63 |
| dVar12 | (register, 0x5000, 8) | ? | — | 1768 | 1780 | 12 |
| dVar12 | (register, 0x5000, 8) | ? | — | 1859 | 2799 | 940 |
| dVar12 | (register, 0x5020, 8) | ? | — | 1342 | 1444 | 102 |
| dVar12 | (register, 0x5020, 8) | ? | — | 1612 | 1646 | 34 |
| dVar12 | (register, 0x5020, 8) | ? | — | 1800 | 1820 | 20 |
| dVar12 | (register, 0x5040, 8) | ? | — | 1545 | 1601 | 56 |
| dVar13 | (register, 0x5020, 8) | ? | — | 2467 | 2664 | 197 |
| dVar13 | (register, 0x50c0, 8) | ? | — | 2664 | 2759 | 95 |
| dVar14 | (register, 0x5020, 8) | ? | — | 2656 | 2713 | 57 |
| dVar15 | (register, 0x5040, 8) | ? | — | 2522 | 2721 | 199 |
| dVar8 | (register, 0x5000, 8) | ? | — | 2398 | 2581 | 183 |
| dVar9 | (register, 0x5000, 8) | ? | — | 2419 | 2541 | 122 |
| dVar9 | (register, 0x5020, 8) | ? | — | 2541 | 2585 | 44 |
| dVar10 | (register, 0x5000, 8) | ? | — | 2435 | 2744 | 309 |
| dVar11 | (register, 0x5000, 8) | ? | — | 2526 | 2767 | 241 |
| dVar11 | (register, 0x5000, 8) | ? | — | 2451 | 2526 | 75 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1078 | 6862 | 5784 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6797 | 6862 | 65 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6797 | 6798 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6798 | 6799 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6799 | 6800 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6800 | 6801 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6801 | 6802 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6802 | 6803 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6803 | 6804 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6804 | 6805 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6805 | 6806 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6806 | 6807 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6807 | 6808 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6808 | 6809 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6809 | 6810 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6810 | 6811 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6811 | 6812 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6812 | 6862 | 50 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6813 | 6861 | 48 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6813 | 6814 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6814 | 6815 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6815 | 6816 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6816 | 6817 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6817 | 6818 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6818 | 6819 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6819 | 6820 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 2159 | 6861 | 4702 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1094 | 6928 | 5834 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6863 | 6928 | 65 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6863 | 6864 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6864 | 6865 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6865 | 6866 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6866 | 6867 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6867 | 6868 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6868 | 6869 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6869 | 6870 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6870 | 6871 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6871 | 6872 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6872 | 6873 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6873 | 6874 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6874 | 6875 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6875 | 6876 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6876 | 6877 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6877 | 6878 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6878 | 6928 | 50 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6879 | 6927 | 48 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6879 | 6880 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6880 | 6881 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6881 | 6882 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6882 | 6883 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6883 | 6884 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6884 | 6885 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6885 | 6886 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2159 | 6927 | 4768 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 1062 | 6796 | 5734 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6731 | 6796 | 65 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6731 | 6732 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6732 | 6733 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6733 | 6734 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6734 | 6735 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6735 | 6736 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6736 | 6737 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6737 | 6738 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6738 | 6739 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6739 | 6740 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6740 | 6741 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6741 | 6742 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6742 | 6743 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6743 | 6744 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6744 | 6745 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6745 | 6746 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6746 | 6796 | 50 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6747 | 6795 | 48 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6747 | 6748 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6748 | 6749 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6749 | 6750 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6750 | 6751 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6751 | 6752 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6752 | 6753 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 6753 | 6754 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 2128 | 6795 | 4667 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1146 | 7126 | 5980 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7061 | 7126 | 65 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7061 | 7062 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7062 | 7063 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7063 | 7064 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7064 | 7065 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7065 | 7066 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7066 | 7067 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7067 | 7068 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7068 | 7069 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7069 | 7070 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7070 | 7071 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7071 | 7072 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7072 | 7073 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7073 | 7074 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7074 | 7075 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7075 | 7076 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7076 | 7126 | 50 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7077 | 7125 | 48 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7077 | 7078 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7078 | 7079 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7079 | 7080 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7080 | 7081 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7081 | 7082 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7082 | 7083 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 7083 | 7084 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2221 | 7125 | 4904 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1171 | 7192 | 6021 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7127 | 7192 | 65 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7127 | 7128 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7128 | 7129 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7129 | 7130 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7130 | 7131 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7131 | 7132 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7132 | 7133 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7133 | 7134 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7134 | 7135 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7135 | 7136 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7136 | 7137 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7137 | 7138 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7138 | 7139 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7139 | 7140 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7140 | 7141 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7141 | 7142 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7142 | 7192 | 50 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7143 | 7191 | 48 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7143 | 7144 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7144 | 7145 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7145 | 7146 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7146 | 7147 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7147 | 7148 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7148 | 7149 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 7149 | 7150 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2221 | 7191 | 4970 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1110 | 6994 | 5884 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6929 | 6994 | 65 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6929 | 6930 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6930 | 6931 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6931 | 6932 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6932 | 6933 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6933 | 6934 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6934 | 6935 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6935 | 6936 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6936 | 6937 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6937 | 6938 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6938 | 6939 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6939 | 6940 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6940 | 6941 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6941 | 6942 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6942 | 6943 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6943 | 6944 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6944 | 6994 | 50 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6945 | 6993 | 48 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6945 | 6946 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6946 | 6947 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6947 | 6948 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6948 | 6949 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6949 | 6950 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6950 | 6951 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6951 | 6952 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 2190 | 6993 | 4803 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1126 | 7060 | 5934 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 6995 | 7060 | 65 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 6995 | 6996 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 6996 | 6997 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 6997 | 6998 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 6998 | 6999 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 6999 | 7000 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7000 | 7001 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7001 | 7002 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7002 | 7003 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7003 | 7004 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7004 | 7005 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7005 | 7006 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7006 | 7007 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7007 | 7008 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7008 | 7009 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7009 | 7010 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7010 | 7060 | 50 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7011 | 7059 | 48 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7011 | 7012 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7012 | 7013 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7013 | 7014 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7014 | 7015 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7015 | 7016 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7016 | 7017 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 7017 | 7018 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 2190 | 7059 | 4869 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 1246 | 7390 | 6144 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7325 | 7390 | 65 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7325 | 7326 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7326 | 7327 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7327 | 7328 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7328 | 7329 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7329 | 7330 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7330 | 7331 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7331 | 7332 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7332 | 7333 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7333 | 7334 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7334 | 7335 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7335 | 7336 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7336 | 7337 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7337 | 7338 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7338 | 7339 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7339 | 7340 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7340 | 7390 | 50 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7341 | 7389 | 48 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7341 | 7342 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7342 | 7343 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7343 | 7344 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7344 | 7345 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7345 | 7346 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7346 | 7347 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 7347 | 7348 | 1 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 2283 | 7389 | 5106 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1271 | 7456 | 6185 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7391 | 7456 | 65 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7391 | 7392 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7392 | 7393 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7393 | 7394 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7394 | 7395 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7395 | 7396 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7396 | 7397 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7397 | 7398 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7398 | 7399 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7399 | 7400 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7400 | 7401 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7401 | 7402 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7402 | 7403 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7403 | 7404 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7404 | 7405 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7405 | 7406 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7406 | 7456 | 50 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7407 | 7455 | 48 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7407 | 7408 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7408 | 7409 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7409 | 7410 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7410 | 7411 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7411 | 7412 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7412 | 7413 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 7413 | 7414 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 2283 | 7455 | 5172 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1196 | 7258 | 6062 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7193 | 7258 | 65 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7193 | 7194 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7194 | 7195 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7195 | 7196 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7196 | 7197 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7197 | 7198 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7198 | 7199 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7199 | 7200 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7200 | 7201 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7201 | 7202 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7202 | 7203 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7203 | 7204 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7204 | 7205 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7205 | 7206 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7206 | 7207 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7207 | 7208 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7208 | 7258 | 50 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7209 | 7257 | 48 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7209 | 7210 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7210 | 7211 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7211 | 7212 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7212 | 7213 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7213 | 7214 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7214 | 7215 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 7215 | 7216 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 2252 | 7257 | 5005 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1221 | 7324 | 6103 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7259 | 7324 | 65 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7259 | 7260 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7260 | 7261 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7261 | 7262 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7262 | 7263 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7263 | 7264 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7264 | 7265 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7265 | 7266 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7266 | 7267 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7267 | 7268 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7268 | 7269 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7269 | 7270 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7270 | 7271 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7271 | 7272 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7272 | 7273 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7273 | 7274 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7274 | 7324 | 50 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7275 | 7323 | 48 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7275 | 7276 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7276 | 7277 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7277 | 7278 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7278 | 7279 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7279 | 7280 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7280 | 7281 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 7281 | 7282 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 2252 | 7323 | 5071 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| out0 | double * | 1 |
| out1 | double * | 1 |
| samples | double * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_20 | (stack, 0xffffffffffffffe0, 8) | 0x3ce29c | INDIRECT@0x3ce2bc |
| local_20 | (stack, 0xffffffffffffffe0, 8) | 0x3ce3a4 | INDIRECT@0x3ce3c4 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | 0x3ce29c | INDIRECT@0x3ce2bc |
| local_18 | (stack, 0xffffffffffffffe8, 8) | 0x3ce3a4 | INDIRECT@0x3ce3c4 |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3ce29c | INDIRECT@0x3ce2bc |
| local_110 | (stack, 0xfffffffffffffef0, 8) | 0x3ce3a4 | INDIRECT@0x3ce3c4 |
| lVar2 | (register, 0x4040, 8) | 0x3ce29c | INT_ADD@0x3ce29c, INT_ADD@0x3ce2a0, INT_ADD@0x3ce2a0, INT_ADD@0x3ce2a4, INT_ADD@0x3ce2a... |
| lVar2 | (register, 0x4040, 8) | 0x3ce3a4 | INT_ADD@0x3ce3a4, INT_ADD@0x3ce3a8, INT_ADD@0x3ce3a8, INT_ADD@0x3ce3ac, INT_ADD@0x3ce3b... |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3ce29c | INDIRECT@0x3ce2bc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x3ce3a4 | INDIRECT@0x3ce3c4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3ce29c | INDIRECT@0x3ce2bc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3ce3a4 | INDIRECT@0x3ce3c4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3ce29c | INDIRECT@0x3ce2bc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x3ce3a4 | INDIRECT@0x3ce3c4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3ce29c | INDIRECT@0x3ce2bc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x3ce3a4 | INDIRECT@0x3ce3c4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3ce29c | INDIRECT@0x3ce2bc |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3ce3a4 | INDIRECT@0x3ce3c4 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3ce29c | INDIRECT@0x3ce2bc |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x3ce3a4 | INDIRECT@0x3ce3c4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3ce29c | INDIRECT@0x3ce2bc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x3ce3a4 | INDIRECT@0x3ce3c4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x3ce29c | INDIRECT@0x3ce2bc |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x3ce3a4 | INDIRECT@0x3ce3c4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x3ce29c | INDIRECT@0x3ce2bc |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x3ce3a4 | INDIRECT@0x3ce3c4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x3ce29c | INDIRECT@0x3ce2bc |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x3ce3a4 | INDIRECT@0x3ce3c4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3ce29c | INDIRECT@0x3ce2bc |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3ce3a4 | INDIRECT@0x3ce3c4 |

### SSA Def-Use Graph

Nodes: 485 | Edges: 1240

## Decompiler AST

Nodes: 3906 | Edges: 3905

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cdd94 | — |
| block_1 | BlockNode | B1 | 0x3ce29c | — |
| block_2 | BlockNode | B2 | 0x3ce398 | — |
| block_3 | BlockNode | B3 | 0x3ce3a4 | — |
| block_4 | BlockNode | B4 | 0x3ce428 | — |
| stmt_0 | StmtNode | load | 0x3cdd9c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3cdda0 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3cdda0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x1f, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cdda8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3cddac | 4 |
| expr_9 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3cddb0 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffdf0, 8) (register, 0x5000, 8) | — | — |
| stmt_12 | StmtNode | load | 0x3cddb4 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3cddb4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3cddb8 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3cddb8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x1e, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3cddbc | 10 |
| expr_21 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3cddc0 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffdf8, 8) (register, 0x5000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3cddc4 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3cddc4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3cddc8 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3cddc8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3cddcc | 16 |
| expr_33 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3cddd0 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffe00, 8) (register, 0x5000, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3cddd4 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3cddd4 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3cddd8 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3cddd8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x1c, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3cdddc | 22 |
| expr_45 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3cdde0 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffe08, 8) (register, 0x5000, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3cdde4 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3cdde4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3cdde8 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3cdde8 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x1b, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3cddec | 28 |
| expr_57 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3cddf0 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffe10, 8) (register, 0x5000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x3cddf4 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3cddf4 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3cddf8 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3cddf8 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x1a, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3cddfc | 34 |
| expr_69 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3cde00 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffe18, 8) (register, 0x5000, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3cde04 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3cde04 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3cde08 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3cde08 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x19, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3cde0c | 40 |
| expr_81 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3cde10 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffe20, 8) (register, 0x5000, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3cde14 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3cde14 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3cde18 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3cde18 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3cde1c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3cde20 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffe28, 8) (register, 0x5000, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3cde24 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3cde24 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3cde28 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3cde28 | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x17, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3cde2c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3cde30 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffe30, 8) (register, 0x5000, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3cde34 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3cde34 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3cde38 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3cde38 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3cde3c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3cde40 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffe38, 8) (register, 0x5000, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3cde44 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3cde44 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3cde48 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3cde48 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x15, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3cde4c | 64 |
| expr_129 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3cde50 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffe40, 8) (register, 0x5000, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3cde54 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3cde54 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3cde58 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3cde58 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3cde5c | 70 |
| expr_141 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3cde60 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffe48, 8) (register, 0x5000, 8) | — | — |
| stmt_144 | StmtNode | load | 0x3cde64 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3cde64 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3cde68 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3cde68 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3cde6c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3cde70 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffe50, 8) (register, 0x5000, 8) | — | — |
| stmt_156 | StmtNode | load | 0x3cde74 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3cde74 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | load | 0x3cde78 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3cde78 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3cde7c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3cde80 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffe58, 8) (register, 0x5000, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3cde84 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3cde84 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3cde88 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3cde88 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3cde8c | 88 |
| expr_177 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3cde90 | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffe60, 8) (register, 0x5000, 8) | — | — |
| stmt_180 | StmtNode | load | 0x3cde94 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3cde94 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3cde94 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3cde94 | 93 |
| expr_187 | ExprNode | (unique, 0x1a2700, 8) (register, 0x4010, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3cde9c | 94 |
| expr_189 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3cdea4 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffe68, 8) (register, 0x5000, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3cdea8 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3cdea8 | 97 |
| expr_195 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a2700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3cdea8 | 98 |
| expr_197 | ExprNode | (unique, 0xef00, 8) (register, 0x4010, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3cdea8 | 99 |
| expr_199 | ExprNode | (unique, 0x1a2700, 8) (register, 0x4010, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | load | 0x3cdeac | 100 |
| expr_201 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3cdeac | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (ram, 0x95c0f8, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3cdeb0 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3cdeb4 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3cdeb8 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffe70, 8) (register, 0x5000, 8) | — | — |
| stmt_210 | StmtNode | load | 0x3cdebc | 105 |
| expr_211 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3cdebc | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3cdec0 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3cdec0 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x11, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3cdec4 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3cdec4 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (ram, 0x95c0f8, 8), (const, 0xe, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3cdec8 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3cdecc | 112 |
| expr_225 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3cded0 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffe78, 8) (register, 0x5000, 8) | — | — |
| stmt_228 | StmtNode | load | 0x3cded4 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3cded4 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x3cded8 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3cded8 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3cdedc | 118 |
| expr_237 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3cdedc | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (ram, 0x95c0f8, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3cdee0 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3cdee4 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3cdee8 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffe80, 8) (register, 0x5000, 8) | — | — |
| stmt_246 | StmtNode | load | 0x3cdeec | 123 |
| expr_247 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3cdeec | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | load | 0x3cdef0 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3cdef0 | 126 |
| expr_253 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x13, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | load | 0x3cdef4 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3cdef4 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (ram, 0x95c0f8, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3cdef8 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3cdefc | 130 |
| expr_261 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3cdf00 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffe88, 8) (register, 0x5000, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3cdf04 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3cdf04 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | load | 0x3cdf08 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3cdf08 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x14, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | load | 0x3cdf0c | 136 |
| expr_273 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3cdf0c | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (ram, 0x95c0f8, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3cdf10 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3cdf14 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3cdf18 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffe90, 8) (register, 0x5000, 8) | — | — |
| stmt_282 | StmtNode | load | 0x3cdf1c | 141 |
| expr_283 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3cdf1c | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | load | 0x3cdf20 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3cdf20 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x15, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | load | 0x3cdf24 | 145 |
| expr_291 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3cdf24 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (ram, 0x95c0f8, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3cdf28 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3cdf2c | 148 |
| expr_297 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3cdf30 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffe98, 8) (register, 0x5000, 8) | — | — |
| stmt_300 | StmtNode | load | 0x3cdf34 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3cdf34 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | load | 0x3cdf38 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3cdf38 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x16, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | load | 0x3cdf3c | 154 |
| expr_309 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3cdf3c | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (ram, 0x95c0f8, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3cdf40 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3cdf44 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3cdf48 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffea0, 8) (register, 0x5000, 8) | — | — |
| stmt_318 | StmtNode | load | 0x3cdf4c | 159 |
| expr_319 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3cdf4c | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | load | 0x3cdf50 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3cdf50 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x17, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3cdf54 | 163 |
| expr_327 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3cdf54 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (ram, 0x95c0f8, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3cdf58 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3cdf5c | 166 |
| expr_333 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3cdf60 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffea8, 8) (register, 0x5000, 8) | — | — |
| stmt_336 | StmtNode | load | 0x3cdf64 | 168 |
| expr_337 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3cdf64 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3cdf68 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3cdf68 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x18, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | load | 0x3cdf6c | 172 |
| expr_345 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3cdf6c | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (ram, 0x95c0f8, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3cdf70 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3cdf74 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3cdf78 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffeb0, 8) (register, 0x5000, 8) | — | — |
| stmt_354 | StmtNode | load | 0x3cdf7c | 177 |
| expr_355 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3cdf7c | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | load | 0x3cdf80 | 179 |
| expr_359 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3cdf80 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x19, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | load | 0x3cdf84 | 181 |
| expr_363 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3cdf84 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (ram, 0x95c0f8, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3cdf88 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3cdf8c | 184 |
| expr_369 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3cdf90 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffeb8, 8) (register, 0x5000, 8) | — | — |
| stmt_372 | StmtNode | load | 0x3cdf94 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3cdf94 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | load | 0x3cdf98 | 188 |
| expr_377 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3cdf98 | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x1a, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | load | 0x3cdf9c | 190 |
| expr_381 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3cdf9c | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (ram, 0x95c0f8, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3cdfa0 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3cdfa4 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3cdfa8 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffec0, 8) (register, 0x5000, 8) | — | — |
| stmt_390 | StmtNode | load | 0x3cdfac | 195 |
| expr_391 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3cdfac | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | load | 0x3cdfb0 | 197 |
| expr_395 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3cdfb0 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x1b, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | load | 0x3cdfb4 | 199 |
| expr_399 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3cdfb4 | 200 |
| expr_401 | ExprNode | (unique, 0xc200, 8) (ram, 0x95c0f8, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3cdfb8 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3cdfbc | 202 |
| expr_405 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3cdfc0 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffec8, 8) (register, 0x5000, 8) | — | — |
| stmt_408 | StmtNode | load | 0x3cdfc4 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3cdfc4 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | load | 0x3cdfc8 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3cdfc8 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x1c, 8), (const, 0x8, 8) | — | — |
| stmt_416 | StmtNode | load | 0x3cdfcc | 208 |
| expr_417 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3cdfcc | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (ram, 0x95c0f8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3cdfd0 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3cdfd4 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3cdfd8 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffed0, 8) (register, 0x5000, 8) | — | — |
| stmt_426 | StmtNode | load | 0x3cdfdc | 213 |
| expr_427 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3cdfdc | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | load | 0x3cdfe0 | 215 |
| expr_431 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3cdfe0 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x1d, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | load | 0x3cdfe4 | 217 |
| expr_435 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3cdfe4 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (ram, 0x95c0f8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3cdfe8 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3cdfec | 220 |
| expr_441 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3cdff0 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffed8, 8) (register, 0x5000, 8) | — | — |
| stmt_444 | StmtNode | load | 0x3cdff4 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3cdff4 | 223 |
| expr_447 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | load | 0x3cdff8 | 224 |
| expr_449 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3cdff8 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x1e, 8), (const, 0x8, 8) | — | — |
| stmt_452 | StmtNode | load | 0x3cdffc | 226 |
| expr_453 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3cdffc | 227 |
| expr_455 | ExprNode | (unique, 0xc200, 8) (ram, 0x95c0f8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3ce000 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3ce004 | 229 |
| expr_459 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3ce008 | 230 |
| expr_461 | ExprNode | (stack, 0xfffffffffffffee0, 8) (register, 0x5000, 8) | — | — |
| stmt_462 | StmtNode | load | 0x3ce00c | 231 |
| expr_463 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_464 | StmtNode | load | 0x3ce010 | 232 |
| expr_465 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x3ce010 | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x1f, 8), (const, 0x8, 8) | — | — |
| stmt_468 | StmtNode | load | 0x3ce014 | 234 |
| expr_469 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (ram, 0x95c0f8, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3ce01c | 235 |
| expr_471 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x3ce020 | 236 |
| expr_473 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5040, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x3ce024 | 237 |
| expr_475 | ExprNode | (stack, 0xfffffffffffffee8, 8) (register, 0x5000, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x3ce030 | 238 |
| expr_477 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x3ce034 | 239 |
| expr_479 | ExprNode | (stack, 0xfffffffffffffef0, 8) (register, 0x5000, 8) | — | — |
| stmt_480 | StmtNode | assignment | 0x3ce040 | 240 |
| expr_481 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x3ce044 | 241 |
| expr_483 | ExprNode | (stack, 0xfffffffffffffef8, 8) (register, 0x5000, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x3ce050 | 242 |
| expr_485 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x3ce054 | 243 |
| expr_487 | ExprNode | (stack, 0xffffffffffffff00, 8) (register, 0x5000, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x3ce060 | 244 |
| expr_489 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x3ce064 | 245 |
| expr_491 | ExprNode | (stack, 0xffffffffffffff08, 8) (register, 0x5000, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x3ce070 | 246 |
| expr_493 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cdd9c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 1 | 0x3cdda0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3cdda0 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 3 | 0x3cdda8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x3cddac | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 5 | 0x3cddb0 | (stack, 0xfffffffffffffdf0, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffdf0, 8) | (register, 0x5000, 8) | inferred |
| 6 | 0x3cddb4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3cddb4 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3cddb8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x3cddb8 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3cddbc | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 11 | 0x3cddc0 | (stack, 0xfffffffffffffdf8, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffdf8, 8) | (register, 0x5000, 8) | inferred |
| 12 | 0x3cddc4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x3cddc4 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3cddc8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x3cddc8 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3cddcc | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 17 | 0x3cddd0 | (stack, 0xfffffffffffffe00, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe00, 8) | (register, 0x5000, 8) | inferred |
| 18 | 0x3cddd4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x3cddd4 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 20 | 0x3cddd8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x3cddd8 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3cdddc | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 23 | 0x3cdde0 | (stack, 0xfffffffffffffe08, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe08, 8) | (register, 0x5000, 8) | inferred |
| 24 | 0x3cdde4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x3cdde4 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 26 | 0x3cdde8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x3cdde8 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 28 | 0x3cddec | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 29 | 0x3cddf0 | (stack, 0xfffffffffffffe10, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe10, 8) | (register, 0x5000, 8) | inferred |
| 30 | 0x3cddf4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x3cddf4 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3cddf8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x3cddf8 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 34 | 0x3cddfc | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 35 | 0x3cde00 | (stack, 0xfffffffffffffe18, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe18, 8) | (register, 0x5000, 8) | inferred |
| 36 | 0x3cde04 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x3cde04 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 38 | 0x3cde08 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x3cde08 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 40 | 0x3cde0c | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 41 | 0x3cde10 | (stack, 0xfffffffffffffe20, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe20, 8) | (register, 0x5000, 8) | inferred |
| 42 | 0x3cde14 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x3cde14 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 44 | 0x3cde18 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x3cde18 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 46 | 0x3cde1c | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 47 | 0x3cde20 | (stack, 0xfffffffffffffe28, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe28, 8) | (register, 0x5000, 8) | inferred |
| 48 | 0x3cde24 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x3cde24 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 50 | 0x3cde28 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x3cde28 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 52 | 0x3cde2c | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 53 | 0x3cde30 | (stack, 0xfffffffffffffe30, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe30, 8) | (register, 0x5000, 8) | inferred |
| 54 | 0x3cde34 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x3cde34 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 56 | 0x3cde38 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x3cde38 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 58 | 0x3cde3c | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 59 | 0x3cde40 | (stack, 0xfffffffffffffe38, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe38, 8) | (register, 0x5000, 8) | inferred |
| 60 | 0x3cde44 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x3cde44 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 62 | 0x3cde48 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x3cde48 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 64 | 0x3cde4c | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 65 | 0x3cde50 | (stack, 0xfffffffffffffe40, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe40, 8) | (register, 0x5000, 8) | inferred |
| 66 | 0x3cde54 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x3cde54 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 68 | 0x3cde58 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x3cde58 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 70 | 0x3cde5c | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 71 | 0x3cde60 | (stack, 0xfffffffffffffe48, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe48, 8) | (register, 0x5000, 8) | inferred |
| 72 | 0x3cde64 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x3cde64 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3cde68 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x3cde68 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 76 | 0x3cde6c | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 77 | 0x3cde70 | (stack, 0xfffffffffffffe50, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe50, 8) | (register, 0x5000, 8) | inferred |
| 78 | 0x3cde74 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x3cde74 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 80 | 0x3cde78 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x3cde78 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3cde7c | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 83 | 0x3cde80 | (stack, 0xfffffffffffffe58, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe58, 8) | (register, 0x5000, 8) | inferred |
| 84 | 0x3cde84 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x3cde84 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 86 | 0x3cde88 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x3cde88 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 88 | 0x3cde8c | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 89 | 0x3cde90 | (stack, 0xfffffffffffffe60, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe60, 8) | (register, 0x5000, 8) | inferred |
| 90 | 0x3cde94 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 91 | 0x3cde94 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 92 | 0x3cde94 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 93 | 0x3cde94 | (unique, 0x1a2700, 8) = ptradd((register, 0x4010, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4010, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 94 | 0x3cde9c | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 95 | 0x3cdea4 | (stack, 0xfffffffffffffe68, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe68, 8) | (register, 0x5000, 8) | inferred |
| 96 | 0x3cdea8 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 97 | 0x3cdea8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 98 | 0x3cdea8 | (unique, 0xef00, 8) = ptradd((register, 0x4010, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4010, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 99 | 0x3cdea8 | (unique, 0x1a2700, 8) = ptradd((register, 0x4010, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0x1a2700, 8) | (register, 0x4010, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 100 | 0x3cdeac | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x3cdeac | (unique, 0xc200, 8) = ptradd((ram, 0x95c0f8, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c0f8, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 102 | 0x3cdeb0 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 103 | 0x3cdeb4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 104 | 0x3cdeb8 | (stack, 0xfffffffffffffe70, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe70, 8) | (register, 0x5000, 8) | inferred |
| 105 | 0x3cdebc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x3cdebc | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 107 | 0x3cdec0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x3cdec0 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x11, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x11, 8), (const, 0x8, 8) | inferred |
| 109 | 0x3cdec4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x3cdec4 | (unique, 0xc200, 8) = ptradd((ram, 0x95c0f8, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c0f8, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 111 | 0x3cdec8 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 112 | 0x3cdecc | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 113 | 0x3cded0 | (stack, 0xfffffffffffffe78, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe78, 8) | (register, 0x5000, 8) | inferred |
| 114 | 0x3cded4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x3cded4 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 116 | 0x3cded8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x3cded8 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 118 | 0x3cdedc | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x3cdedc | (unique, 0xc200, 8) = ptradd((ram, 0x95c0f8, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c0f8, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 120 | 0x3cdee0 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 121 | 0x3cdee4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 122 | 0x3cdee8 | (stack, 0xfffffffffffffe80, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe80, 8) | (register, 0x5000, 8) | inferred |
| 123 | 0x3cdeec | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 124 | 0x3cdeec | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 125 | 0x3cdef0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x3cdef0 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x13, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x13, 8), (const, 0x8, 8) | inferred |
| 127 | 0x3cdef4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x3cdef4 | (unique, 0xc200, 8) = ptradd((ram, 0x95c0f8, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c0f8, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 129 | 0x3cdef8 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 130 | 0x3cdefc | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 131 | 0x3cdf00 | (stack, 0xfffffffffffffe88, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe88, 8) | (register, 0x5000, 8) | inferred |
| 132 | 0x3cdf04 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x3cdf04 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 134 | 0x3cdf08 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x3cdf08 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x14, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x14, 8), (const, 0x8, 8) | inferred |
| 136 | 0x3cdf0c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x3cdf0c | (unique, 0xc200, 8) = ptradd((ram, 0x95c0f8, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c0f8, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 138 | 0x3cdf10 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 139 | 0x3cdf14 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 140 | 0x3cdf18 | (stack, 0xfffffffffffffe90, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe90, 8) | (register, 0x5000, 8) | inferred |
| 141 | 0x3cdf1c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x3cdf1c | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 143 | 0x3cdf20 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x3cdf20 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 145 | 0x3cdf24 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x3cdf24 | (unique, 0xc200, 8) = ptradd((ram, 0x95c0f8, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c0f8, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 147 | 0x3cdf28 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 148 | 0x3cdf2c | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 149 | 0x3cdf30 | (stack, 0xfffffffffffffe98, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffe98, 8) | (register, 0x5000, 8) | inferred |
| 150 | 0x3cdf34 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x3cdf34 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 152 | 0x3cdf38 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x3cdf38 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x16, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x16, 8), (const, 0x8, 8) | inferred |
| 154 | 0x3cdf3c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 155 | 0x3cdf3c | (unique, 0xc200, 8) = ptradd((ram, 0x95c0f8, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c0f8, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 156 | 0x3cdf40 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 157 | 0x3cdf44 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 158 | 0x3cdf48 | (stack, 0xfffffffffffffea0, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffea0, 8) | (register, 0x5000, 8) | inferred |
| 159 | 0x3cdf4c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x3cdf4c | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 161 | 0x3cdf50 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 162 | 0x3cdf50 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x17, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x17, 8), (const, 0x8, 8) | inferred |
| 163 | 0x3cdf54 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x3cdf54 | (unique, 0xc200, 8) = ptradd((ram, 0x95c0f8, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c0f8, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 165 | 0x3cdf58 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 166 | 0x3cdf5c | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 167 | 0x3cdf60 | (stack, 0xfffffffffffffea8, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffea8, 8) | (register, 0x5000, 8) | inferred |
| 168 | 0x3cdf64 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x3cdf64 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 170 | 0x3cdf68 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x3cdf68 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x18, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x18, 8), (const, 0x8, 8) | inferred |
| 172 | 0x3cdf6c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x3cdf6c | (unique, 0xc200, 8) = ptradd((ram, 0x95c0f8, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c0f8, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 174 | 0x3cdf70 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 175 | 0x3cdf74 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 176 | 0x3cdf78 | (stack, 0xfffffffffffffeb0, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffeb0, 8) | (register, 0x5000, 8) | inferred |
| 177 | 0x3cdf7c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x3cdf7c | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 179 | 0x3cdf80 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x3cdf80 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x19, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x19, 8), (const, 0x8, 8) | inferred |
| 181 | 0x3cdf84 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x3cdf84 | (unique, 0xc200, 8) = ptradd((ram, 0x95c0f8, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c0f8, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 183 | 0x3cdf88 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 184 | 0x3cdf8c | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 185 | 0x3cdf90 | (stack, 0xfffffffffffffeb8, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffeb8, 8) | (register, 0x5000, 8) | inferred |
| 186 | 0x3cdf94 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x3cdf94 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 188 | 0x3cdf98 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x3cdf98 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x1a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x1a, 8), (const, 0x8, 8) | inferred |
| 190 | 0x3cdf9c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x3cdf9c | (unique, 0xc200, 8) = ptradd((ram, 0x95c0f8, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c0f8, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 192 | 0x3cdfa0 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 193 | 0x3cdfa4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 194 | 0x3cdfa8 | (stack, 0xfffffffffffffec0, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffec0, 8) | (register, 0x5000, 8) | inferred |
| 195 | 0x3cdfac | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x3cdfac | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 197 | 0x3cdfb0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x3cdfb0 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x1b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x1b, 8), (const, 0x8, 8) | inferred |
| 199 | 0x3cdfb4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x3cdfb4 | (unique, 0xc200, 8) = ptradd((ram, 0x95c0f8, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c0f8, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 201 | 0x3cdfb8 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 202 | 0x3cdfbc | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 203 | 0x3cdfc0 | (stack, 0xfffffffffffffec8, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffec8, 8) | (register, 0x5000, 8) | inferred |
| 204 | 0x3cdfc4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x3cdfc4 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 206 | 0x3cdfc8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x3cdfc8 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x1c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x1c, 8), (const, 0x8, 8) | inferred |
| 208 | 0x3cdfcc | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x3cdfcc | (unique, 0xc200, 8) = ptradd((ram, 0x95c0f8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c0f8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 210 | 0x3cdfd0 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 211 | 0x3cdfd4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 212 | 0x3cdfd8 | (stack, 0xfffffffffffffed0, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffed0, 8) | (register, 0x5000, 8) | inferred |
| 213 | 0x3cdfdc | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x3cdfdc | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 215 | 0x3cdfe0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x3cdfe0 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x1d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x1d, 8), (const, 0x8, 8) | inferred |
| 217 | 0x3cdfe4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 218 | 0x3cdfe4 | (unique, 0xc200, 8) = ptradd((ram, 0x95c0f8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c0f8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 219 | 0x3cdfe8 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 220 | 0x3cdfec | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 221 | 0x3cdff0 | (stack, 0xfffffffffffffed8, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffed8, 8) | (register, 0x5000, 8) | inferred |
| 222 | 0x3cdff4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x3cdff4 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 224 | 0x3cdff8 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x3cdff8 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x1e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x1e, 8), (const, 0x8, 8) | inferred |
| 226 | 0x3cdffc | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x3cdffc | (unique, 0xc200, 8) = ptradd((ram, 0x95c0f8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c0f8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 228 | 0x3ce000 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 229 | 0x3ce004 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 230 | 0x3ce008 | (stack, 0xfffffffffffffee0, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffee0, 8) | (register, 0x5000, 8) | inferred |
| 231 | 0x3ce00c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 232 | 0x3ce010 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x3ce010 | (unique, 0xc200, 8) = ptradd((register, 0x4010, 8), (const, 0x1f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x1f, 8), (const, 0x8, 8) | inferred |
| 234 | 0x3ce014 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (ram, 0x95c0f8, 8) | exact |
| 235 | 0x3ce01c | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 236 | 0x3ce020 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 237 | 0x3ce024 | (stack, 0xfffffffffffffee8, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffee8, 8) | (register, 0x5000, 8) | inferred |
| 238 | 0x3ce030 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 239 | 0x3ce034 | (stack, 0xfffffffffffffef0, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffef0, 8) | (register, 0x5000, 8) | inferred |
| 240 | 0x3ce040 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 241 | 0x3ce044 | (stack, 0xfffffffffffffef8, 8) = copy((register, 0x5000, 8)) | (stack, 0xfffffffffffffef8, 8) | (register, 0x5000, 8) | inferred |
| 242 | 0x3ce050 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 243 | 0x3ce054 | (stack, 0xffffffffffffff00, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff00, 8) | (register, 0x5000, 8) | inferred |
| 244 | 0x3ce060 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 245 | 0x3ce064 | (stack, 0xffffffffffffff08, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff08, 8) | (register, 0x5000, 8) | inferred |
| 246 | 0x3ce070 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 247 | 0x3ce074 | (stack, 0xffffffffffffff10, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff10, 8) | (register, 0x5000, 8) | inferred |
| 248 | 0x3ce080 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 249 | 0x3ce084 | (stack, 0xffffffffffffff18, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff18, 8) | (register, 0x5000, 8) | inferred |
| 250 | 0x3ce090 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 251 | 0x3ce094 | (stack, 0xffffffffffffff20, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff20, 8) | (register, 0x5000, 8) | inferred |
| 252 | 0x3ce09c | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 253 | 0x3ce0a0 | (stack, 0xffffffffffffff28, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff28, 8) | (register, 0x5000, 8) | inferred |
| 254 | 0x3ce0a8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x3ce0a8 | (unique, 0xc200, 8) = ptradd((ram, 0x95c100, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c100, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 256 | 0x3ce0ac | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 257 | 0x3ce0b0 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 258 | 0x3ce0b4 | (stack, 0xffffffffffffff30, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff30, 8) | (register, 0x5000, 8) | inferred |
| 259 | 0x3ce0c0 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x3ce0c0 | (unique, 0xc200, 8) = ptradd((ram, 0x95c100, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c100, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 261 | 0x3ce0c4 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 262 | 0x3ce0c8 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 263 | 0x3ce0cc | (stack, 0xffffffffffffff38, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff38, 8) | (register, 0x5000, 8) | inferred |
| 264 | 0x3ce0d8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x3ce0d8 | (unique, 0xc200, 8) = ptradd((ram, 0x95c100, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c100, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 266 | 0x3ce0dc | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 267 | 0x3ce0e0 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 268 | 0x3ce0e4 | (stack, 0xffffffffffffff40, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff40, 8) | (register, 0x5000, 8) | inferred |
| 269 | 0x3ce0f0 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x3ce0f0 | (unique, 0xc200, 8) = ptradd((ram, 0x95c100, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c100, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 271 | 0x3ce0f4 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 272 | 0x3ce0f8 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 273 | 0x3ce0fc | (stack, 0xffffffffffffff48, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff48, 8) | (register, 0x5000, 8) | inferred |
| 274 | 0x3ce108 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x3ce108 | (unique, 0xc200, 8) = ptradd((ram, 0x95c100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 276 | 0x3ce10c | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 277 | 0x3ce110 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 278 | 0x3ce114 | (stack, 0xffffffffffffff50, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff50, 8) | (register, 0x5000, 8) | inferred |
| 279 | 0x3ce120 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 280 | 0x3ce120 | (unique, 0xc200, 8) = ptradd((ram, 0x95c100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 281 | 0x3ce124 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 282 | 0x3ce128 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 283 | 0x3ce12c | (stack, 0xffffffffffffff58, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff58, 8) | (register, 0x5000, 8) | inferred |
| 284 | 0x3ce138 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x3ce138 | (unique, 0xc200, 8) = ptradd((ram, 0x95c100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 286 | 0x3ce13c | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 287 | 0x3ce140 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 288 | 0x3ce144 | (stack, 0xffffffffffffff60, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff60, 8) | (register, 0x5000, 8) | inferred |
| 289 | 0x3ce150 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (ram, 0x95c100, 8) | exact |
| 290 | 0x3ce154 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 291 | 0x3ce158 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 292 | 0x3ce15c | (stack, 0xffffffffffffff68, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff68, 8) | (register, 0x5000, 8) | inferred |
| 293 | 0x3ce168 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 294 | 0x3ce16c | (stack, 0xffffffffffffff70, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff70, 8) | (register, 0x5000, 8) | inferred |
| 295 | 0x3ce178 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 296 | 0x3ce17c | (stack, 0xffffffffffffff78, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff78, 8) | (register, 0x5000, 8) | inferred |
| 297 | 0x3ce188 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 298 | 0x3ce18c | (stack, 0xffffffffffffff80, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff80, 8) | (register, 0x5000, 8) | inferred |
| 299 | 0x3ce198 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 300 | 0x3ce19c | (stack, 0xffffffffffffff88, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff88, 8) | (register, 0x5000, 8) | inferred |
| 301 | 0x3ce1a8 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 302 | 0x3ce1ac | (stack, 0xffffffffffffff90, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff90, 8) | (register, 0x5000, 8) | inferred |
| 303 | 0x3ce1b8 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 304 | 0x3ce1bc | (stack, 0xffffffffffffff98, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x5000, 8) | inferred |
| 305 | 0x3ce1c8 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 306 | 0x3ce1cc | (stack, 0xffffffffffffffa0, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffffa0, 8) | (register, 0x5000, 8) | inferred |
| 307 | 0x3ce1d4 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 308 | 0x3ce1d8 | (stack, 0xffffffffffffffa8, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x5000, 8) | inferred |
| 309 | 0x3ce1e0 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x3ce1e0 | (unique, 0xc200, 8) = ptradd((ram, 0x95c100, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c100, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 311 | 0x3ce1e4 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 312 | 0x3ce1e8 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 313 | 0x3ce1ec | (stack, 0xffffffffffffffb0, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x5000, 8) | inferred |
| 314 | 0x3ce1f8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x3ce1f8 | (unique, 0xc200, 8) = ptradd((ram, 0x95c100, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c100, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 316 | 0x3ce1fc | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 317 | 0x3ce200 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 318 | 0x3ce204 | (stack, 0xffffffffffffffb8, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x5000, 8) | inferred |
| 319 | 0x3ce210 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x3ce210 | (unique, 0xc200, 8) = ptradd((ram, 0x95c100, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c100, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 321 | 0x3ce214 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 322 | 0x3ce218 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 323 | 0x3ce21c | (stack, 0xffffffffffffffc0, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x5000, 8) | inferred |
| 324 | 0x3ce228 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 325 | 0x3ce228 | (unique, 0xc200, 8) = ptradd((ram, 0x95c100, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c100, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 326 | 0x3ce22c | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 327 | 0x3ce230 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 328 | 0x3ce234 | (stack, 0xffffffffffffffc8, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x5000, 8) | inferred |
| 329 | 0x3ce240 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 330 | 0x3ce240 | (unique, 0xc200, 8) = ptradd((ram, 0x95c100, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c100, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 331 | 0x3ce244 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 332 | 0x3ce248 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 333 | 0x3ce24c | (stack, 0xffffffffffffffd0, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x5000, 8) | inferred |
| 334 | 0x3ce258 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 335 | 0x3ce258 | (unique, 0xc200, 8) = ptradd((ram, 0x95c100, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c100, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 336 | 0x3ce25c | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 337 | 0x3ce260 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 338 | 0x3ce264 | (stack, 0xffffffffffffffd8, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffffd8, 8) | (register, 0x5000, 8) | inferred |
| 339 | 0x3ce270 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 340 | 0x3ce270 | (unique, 0xc200, 8) = ptradd((ram, 0x95c100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0x95c100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 341 | 0x3ce274 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 342 | 0x3ce278 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 343 | 0x3ce27c | (stack, 0xffffffffffffffe0, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffffe0, 8) | (register, 0x5000, 8) | inferred |
| 344 | 0x3ce288 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (ram, 0x95c100, 8) | exact |
| 345 | 0x3ce290 | (register, 0x5000, 8) = float_sub((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 346 | 0x3ce294 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 347 | 0x3ce298 | (stack, 0xffffffffffffffe8, 8) = copy((register, 0x5000, 8)) | (stack, 0xffffffffffffffe8, 8) | (register, 0x5000, 8) | inferred |
| 348 | 0x3ce298 | (unique, 0x10001cd8, 8) = copy((register, 0x4040, 8)) | (unique, 0x10001cd8, 8) | (register, 0x4040, 8) | inferred |
| 349 | 0x3ce29c | (register, 0x4040, 8) = phi((unique, 0x10001cd8, 8), (unique, 0x10001ce0, 8)) | (register, 0x4040, 8) | (unique, 0x10001cd8, 8), (unique, 0x10001ce0, 8) | inferred |
| 350 | 0x3ce29c | (stack, 0xfffffffffffffef0, 8) = phi((stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (stack, 0xfffffffffffffef0, 8) | inferred |
| 351 | 0x3ce29c | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8) | inferred |
| 352 | 0x3ce29c | (stack, 0xffffffffffffff00, 8) = phi((stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8) | inferred |
| 353 | 0x3ce29c | (stack, 0xffffffffffffff08, 8) = phi((stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8) | inferred |
| 354 | 0x3ce29c | (stack, 0xffffffffffffff10, 8) = phi((stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (stack, 0xffffffffffffff10, 8) | inferred |
| 355 | 0x3ce29c | (stack, 0xffffffffffffff18, 8) = phi((stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8) | inferred |
| 356 | 0x3ce29c | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 357 | 0x3ce29c | (stack, 0xffffffffffffff28, 8) = phi((stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8) | inferred |
| 358 | 0x3ce29c | (stack, 0xffffffffffffff30, 8) = phi((stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8) | inferred |
| 359 | 0x3ce29c | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 360 | 0x3ce29c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 361 | 0x3ce29c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 362 | 0x3ce29c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 363 | 0x3ce29c | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 364 | 0x3ce29c | (stack, 0xffffffffffffff60, 8) = phi((stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8) | inferred |
| 365 | 0x3ce29c | (stack, 0xffffffffffffff68, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 366 | 0x3ce29c | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 367 | 0x3ce29c | (stack, 0xffffffffffffff78, 8) = phi((stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8) | inferred |
| 368 | 0x3ce29c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 369 | 0x3ce29c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 370 | 0x3ce29c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 371 | 0x3ce29c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 372 | 0x3ce29c | (stack, 0xffffffffffffffa0, 8) = phi((stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8) | inferred |
| 373 | 0x3ce29c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 374 | 0x3ce29c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 375 | 0x3ce29c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 376 | 0x3ce29c | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 377 | 0x3ce29c | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 378 | 0x3ce29c | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 379 | 0x3ce29c | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8) | inferred |
| 380 | 0x3ce29c | (stack, 0xffffffffffffffe0, 8) = phi((stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (stack, 0xffffffffffffffe0, 8) | inferred |
| 381 | 0x3ce29c | (stack, 0xffffffffffffffe8, 8) = phi((stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (stack, 0xffffffffffffffe8, 8) | inferred |
| 382 | 0x3ce29c | (unique, 0x10000c48, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffdf0, 8)) | (unique, 0x10000c48, 8) | (register, 0x8, 8), (const, 0xfffffffffffffdf0, 8) | inferred |
| 383 | 0x3ce29c | (unique, 0x10001cf0, 8) = (unique, 0x10001ce8, 8) + (register, 0x4040, 8) | (unique, 0x10001cf0, 8) | (unique, 0x10001ce8, 8), (register, 0x4040, 8) | exact |
| 384 | 0x3ce29c | (unique, 0x10001ce8, 8) = cast((unique, 0x10000c48, 8)) | (unique, 0x10001ce8, 8) | (unique, 0x10000c48, 8) | inferred |
| 385 | 0x3ce29c | (unique, 0x24100, 8) = cast((unique, 0x10001cf0, 8)) | (unique, 0x24100, 8) | (unique, 0x10001cf0, 8) | inferred |
| 386 | 0x3ce2a0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 387 | 0x3ce2a0 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 388 | 0x3ce2a0 | (unique, 0x10000fa0, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x10000fa0, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 389 | 0x3ce2a0 | (unique, 0x10001d00, 8) = (unique, 0x10001cf8, 8) + (register, 0x4040, 8) | (unique, 0x10001d00, 8) | (unique, 0x10001cf8, 8), (register, 0x4040, 8) | exact |
| 390 | 0x3ce2a0 | (unique, 0x10001570, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10001570, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 391 | 0x3ce2a0 | (unique, 0x10001578, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x10001578, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 392 | 0x3ce2a0 | (unique, 0x10001d10, 8) = (unique, 0x10001d08, 8) + (unique, 0x10001570, 8) | (unique, 0x10001d10, 8) | (unique, 0x10001d08, 8), (unique, 0x10001570, 8) | exact |
| 393 | 0x3ce2a0 | (unique, 0x10001cf8, 8) = cast((unique, 0x10000fa0, 8)) | (unique, 0x10001cf8, 8) | (unique, 0x10000fa0, 8) | inferred |
| 394 | 0x3ce2a0 | (unique, 0xef00, 8) = cast((unique, 0x10001d00, 8)) | (unique, 0xef00, 8) | (unique, 0x10001d00, 8) | inferred |
| 395 | 0x3ce2a0 | (unique, 0x10001d08, 8) = cast((unique, 0x10001578, 8)) | (unique, 0x10001d08, 8) | (unique, 0x10001578, 8) | inferred |
| 396 | 0x3ce2a0 | (unique, 0x1a2700, 8) = cast((unique, 0x10001d10, 8)) | (unique, 0x1a2700, 8) | (unique, 0x10001d10, 8) | inferred |
| 397 | 0x3ce2a4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 398 | 0x3ce2a4 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 399 | 0x3ce2a4 | (unique, 0x10001590, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x10001590, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 400 | 0x3ce2a4 | (unique, 0x10001598, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x10001598, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 401 | 0x3ce2a4 | (unique, 0x10001d20, 8) = (unique, 0x10001d18, 8) + (unique, 0x10001590, 8) | (unique, 0x10001d20, 8) | (unique, 0x10001d18, 8), (unique, 0x10001590, 8) | exact |
| 402 | 0x3ce2a4 | (unique, 0x100015b0, 8) = (register, 0x4040, 8) + (const, 0x38, 8) | (unique, 0x100015b0, 8) | (register, 0x4040, 8), (const, 0x38, 8) | exact |
| 403 | 0x3ce2a4 | (unique, 0x100015b8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x100015b8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 404 | 0x3ce2a4 | (unique, 0x10001d30, 8) = (unique, 0x10001d28, 8) + (unique, 0x100015b0, 8) | (unique, 0x10001d30, 8) | (unique, 0x10001d28, 8), (unique, 0x100015b0, 8) | exact |
| 405 | 0x3ce2a4 | (unique, 0x10001d18, 8) = cast((unique, 0x10001598, 8)) | (unique, 0x10001d18, 8) | (unique, 0x10001598, 8) | inferred |
| 406 | 0x3ce2a4 | (unique, 0xef00, 8) = cast((unique, 0x10001d20, 8)) | (unique, 0xef00, 8) | (unique, 0x10001d20, 8) | inferred |
| 407 | 0x3ce2a4 | (unique, 0x10001d28, 8) = cast((unique, 0x100015b8, 8)) | (unique, 0x10001d28, 8) | (unique, 0x100015b8, 8) | inferred |
| 408 | 0x3ce2a4 | (unique, 0x1a2700, 8) = cast((unique, 0x10001d30, 8)) | (unique, 0x1a2700, 8) | (unique, 0x10001d30, 8) | inferred |
| 409 | 0x3ce2a8 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 410 | 0x3ce2a8 | (register, 0x50c0, 8) = *((const, 0x1b1, 4)) | (register, 0x50c0, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 411 | 0x3ce2a8 | (unique, 0x100015d0, 8) = (register, 0x4040, 8) + (const, 0x28, 8) | (unique, 0x100015d0, 8) | (register, 0x4040, 8), (const, 0x28, 8) | exact |
| 412 | 0x3ce2a8 | (unique, 0x100015d8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x100015d8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 413 | 0x3ce2a8 | (unique, 0x10001d40, 8) = (unique, 0x10001d38, 8) + (unique, 0x100015d0, 8) | (unique, 0x10001d40, 8) | (unique, 0x10001d38, 8), (unique, 0x100015d0, 8) | exact |
| 414 | 0x3ce2a8 | (unique, 0x100015f0, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x100015f0, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 415 | 0x3ce2a8 | (unique, 0x100015f8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x100015f8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 416 | 0x3ce2a8 | (unique, 0x10001d50, 8) = (unique, 0x10001d48, 8) + (unique, 0x100015f0, 8) | (unique, 0x10001d50, 8) | (unique, 0x10001d48, 8), (unique, 0x100015f0, 8) | exact |
| 417 | 0x3ce2a8 | (unique, 0x10001d38, 8) = cast((unique, 0x100015d8, 8)) | (unique, 0x10001d38, 8) | (unique, 0x100015d8, 8) | inferred |
| 418 | 0x3ce2a8 | (unique, 0xef00, 8) = cast((unique, 0x10001d40, 8)) | (unique, 0xef00, 8) | (unique, 0x10001d40, 8) | inferred |
| 419 | 0x3ce2a8 | (unique, 0x10001d48, 8) = cast((unique, 0x100015f8, 8)) | (unique, 0x10001d48, 8) | (unique, 0x100015f8, 8) | inferred |
| 420 | 0x3ce2a8 | (unique, 0x1a2700, 8) = cast((unique, 0x10001d50, 8)) | (unique, 0x1a2700, 8) | (unique, 0x10001d50, 8) | inferred |
| 421 | 0x3ce2ac | (register, 0x5200, 8) = *((const, 0x1b1, 4)) | (register, 0x5200, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 422 | 0x3ce2ac | (register, 0x5220, 8) = *((const, 0x1b1, 4)) | (register, 0x5220, 8) | (const, 0x1b1, 4), (unique, 0x1a2700, 8) | exact |
| 423 | 0x3ce2ac | (unique, 0x10001610, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10001610, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 424 | 0x3ce2ac | (unique, 0x10001618, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x10001618, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 425 | 0x3ce2ac | (unique, 0x10001d60, 8) = (unique, 0x10001d58, 8) + (unique, 0x10001610, 8) | (unique, 0x10001d60, 8) | (unique, 0x10001d58, 8), (unique, 0x10001610, 8) | exact |
| 426 | 0x3ce2ac | (unique, 0x10001630, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x10001630, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 427 | 0x3ce2ac | (unique, 0x10001638, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x10001638, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 428 | 0x3ce2ac | (unique, 0x10001d70, 8) = (unique, 0x10001d68, 8) + (unique, 0x10001630, 8) | (unique, 0x10001d70, 8) | (unique, 0x10001d68, 8), (unique, 0x10001630, 8) | exact |
| 429 | 0x3ce2ac | (unique, 0x10001d58, 8) = cast((unique, 0x10001618, 8)) | (unique, 0x10001d58, 8) | (unique, 0x10001618, 8) | inferred |
| 430 | 0x3ce2ac | (unique, 0xef00, 8) = cast((unique, 0x10001d60, 8)) | (unique, 0xef00, 8) | (unique, 0x10001d60, 8) | inferred |
| 431 | 0x3ce2ac | (unique, 0x10001d68, 8) = cast((unique, 0x10001638, 8)) | (unique, 0x10001d68, 8) | (unique, 0x10001638, 8) | inferred |
| 432 | 0x3ce2ac | (unique, 0x1a2700, 8) = cast((unique, 0x10001d70, 8)) | (unique, 0x1a2700, 8) | (unique, 0x10001d70, 8) | inferred |
| 433 | 0x3ce2b0 | (register, 0x5240, 8) = *((const, 0x1b1, 4)) | (register, 0x5240, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 434 | 0x3ce2b0 | (unique, 0x10001650, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x10001650, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 435 | 0x3ce2b0 | (unique, 0x10001658, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef0, 8)) | (unique, 0x10001658, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef0, 8) | inferred |
| 436 | 0x3ce2b0 | (unique, 0x10001d80, 8) = (unique, 0x10001d78, 8) + (unique, 0x10001650, 8) | (unique, 0x10001d80, 8) | (unique, 0x10001d78, 8), (unique, 0x10001650, 8) | exact |
| 437 | 0x3ce2b0 | (unique, 0x10001d78, 8) = cast((unique, 0x10001658, 8)) | (unique, 0x10001d78, 8) | (unique, 0x10001658, 8) | inferred |
| 438 | 0x3ce2b0 | (unique, 0xc200, 8) = cast((unique, 0x10001d80, 8)) | (unique, 0xc200, 8) | (unique, 0x10001d80, 8) | inferred |
| 439 | 0x3ce2b4 | (register, 0x5000, 8) = float_add((register, 0x5000, 8), (register, 0x5040, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5040, 8) | inferred |
| 440 | 0x3ce2b8 | (register, 0x5080, 8) = float_add((register, 0x5080, 8), (register, 0x50c0, 8)) | (register, 0x5080, 8) | (register, 0x5080, 8), (register, 0x50c0, 8) | inferred |
| 441 | 0x3ce2bc | *((unique, 0x24100, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8) | exact |
| 442 | 0x3ce2bc | *((unique, 0x282700, 8)) = (register, 0x5080, 8) |  | (const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5080, 8) | exact |
| 443 | 0x3ce2bc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x569, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x569, 4) | inferred |
| 444 | 0x3ce2bc | (stack, 0xfffffffffffffef0, 8) = indirect((stack, 0xfffffffffffffef0, 8), (const, 0x56b, 4)) | (stack, 0xfffffffffffffef0, 8) | (stack, 0xfffffffffffffef0, 8), (const, 0x56b, 4) | inferred |
| 445 | 0x3ce2bc | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x569, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x569, 4) | inferred |
| 446 | 0x3ce2bc | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x56b, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x56b, 4) | inferred |
| 447 | 0x3ce2bc | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x569, 4) | inferred |
| 448 | 0x3ce2bc | (stack, 0xffffffffffffff00, 8) = indirect((stack, 0xffffffffffffff00, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff00, 8) | (stack, 0xffffffffffffff00, 8), (const, 0x56b, 4) | inferred |
| 449 | 0x3ce2bc | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x569, 4) | inferred |
| 450 | 0x3ce2bc | (stack, 0xffffffffffffff08, 8) = indirect((stack, 0xffffffffffffff08, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff08, 8) | (stack, 0xffffffffffffff08, 8), (const, 0x56b, 4) | inferred |
| 451 | 0x3ce2bc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x569, 4) | inferred |
| 452 | 0x3ce2bc | (stack, 0xffffffffffffff10, 8) = indirect((stack, 0xffffffffffffff10, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff10, 8) | (stack, 0xffffffffffffff10, 8), (const, 0x56b, 4) | inferred |
| 453 | 0x3ce2bc | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x569, 4) | inferred |
| 454 | 0x3ce2bc | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x56b, 4) | inferred |
| 455 | 0x3ce2bc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x569, 4) | inferred |
| 456 | 0x3ce2bc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x56b, 4) | inferred |
| 457 | 0x3ce2bc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x569, 4) | inferred |
| 458 | 0x3ce2bc | (stack, 0xffffffffffffff28, 8) = indirect((stack, 0xffffffffffffff28, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff28, 8) | (stack, 0xffffffffffffff28, 8), (const, 0x56b, 4) | inferred |
| 459 | 0x3ce2bc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x569, 4) | inferred |
| 460 | 0x3ce2bc | (stack, 0xffffffffffffff30, 8) = indirect((stack, 0xffffffffffffff30, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff30, 8) | (stack, 0xffffffffffffff30, 8), (const, 0x56b, 4) | inferred |
| 461 | 0x3ce2bc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x569, 4) | inferred |
| 462 | 0x3ce2bc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x56b, 4) | inferred |
| 463 | 0x3ce2bc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x569, 4) | inferred |
| 464 | 0x3ce2bc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x56b, 4) | inferred |
| 465 | 0x3ce2bc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x569, 4) | inferred |
| 466 | 0x3ce2bc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x56b, 4) | inferred |
| 467 | 0x3ce2bc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x569, 4) | inferred |
| 468 | 0x3ce2bc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x56b, 4) | inferred |
| 469 | 0x3ce2bc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x569, 4) | inferred |
| 470 | 0x3ce2bc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x56b, 4) | inferred |
| 471 | 0x3ce2bc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x569, 4) | inferred |
| 472 | 0x3ce2bc | (stack, 0xffffffffffffff60, 8) = indirect((stack, 0xffffffffffffff60, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff60, 8) | (stack, 0xffffffffffffff60, 8), (const, 0x56b, 4) | inferred |
| 473 | 0x3ce2bc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x569, 4) | inferred |
| 474 | 0x3ce2bc | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x56b, 4) | inferred |
| 475 | 0x3ce2bc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x569, 4) | inferred |
| 476 | 0x3ce2bc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x56b, 4) | inferred |
| 477 | 0x3ce2bc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x569, 4) | inferred |
| 478 | 0x3ce2bc | (stack, 0xffffffffffffff78, 8) = indirect((stack, 0xffffffffffffff78, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff78, 8) | (stack, 0xffffffffffffff78, 8), (const, 0x56b, 4) | inferred |
| 479 | 0x3ce2bc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x569, 4) | inferred |
| 480 | 0x3ce2bc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x56b, 4) | inferred |
| 481 | 0x3ce2bc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x569, 4) | inferred |
| 482 | 0x3ce2bc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x56b, 4) | inferred |
| 483 | 0x3ce2bc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x569, 4) | inferred |
| 484 | 0x3ce2bc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x56b, 4) | inferred |
| 485 | 0x3ce2bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x569, 4) | inferred |
| 486 | 0x3ce2bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x56b, 4) | inferred |
| 487 | 0x3ce2bc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x569, 4) | inferred |
| 488 | 0x3ce2bc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x56b, 4) | inferred |
| 489 | 0x3ce2bc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x569, 4) | inferred |
| 490 | 0x3ce2bc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x56b, 4) | inferred |
| 491 | 0x3ce2bc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x569, 4) | inferred |
| 492 | 0x3ce2bc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x56b, 4) | inferred |
| 493 | 0x3ce2bc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x569, 4) | inferred |
| 494 | 0x3ce2bc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x56b, 4) | inferred |
| 495 | 0x3ce2bc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x569, 4) | inferred |
| 496 | 0x3ce2bc | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x56b, 4) | inferred |
| 497 | 0x3ce2bc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x569, 4) | inferred |
| 498 | 0x3ce2bc | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x56b, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x56b, 4) | inferred |
| 499 | 0x3ce2bc | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x569, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x569, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -528 | local_210 | undefined8 | local | 0 | 0 | 0 |
| -520 | local_208 | undefined8 | local | 0 | 0 | 0 |
| -512 | local_200 | undefined8 | local | 0 | 0 | 0 |
| -504 | local_1f8 | undefined8 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined1[16] | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined8 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined8 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined8 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined8 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined8 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined8 | local | 0 | 0 | 0 |
| -432 | local_1b0 | undefined8 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined8 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined8 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdd94\n0x3ce298"]
    BB1["Block 1\n0x3ce29c\n0x3ce394"]
    BB2["Block 2\n0x3ce398\n0x3ce3a0"]
    BB3["Block 3\n0x3ce3a4\n0x3ce424"]
    BB4["Block 4\n0x3ce428\n0x3ce840"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cdd94 | 0x3ce298 | 0 | 1 |
| 1 | 0x3ce29c | 0x3ce394 | 2 | 2 |
| 2 | 0x3ce398 | 0x3ce3a0 | 1 | 1 |
| 3 | 0x3ce3a4 | 0x3ce424 | 2 | 2 |
| 4 | 0x3ce428 | 0x3ce840 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdd94\n0x3ce29b"]
    BB1["Block 1\n0x3ce29c\n0x3ce397"]
    BB2["Block 2\n0x3ce398\n0x3ce3a3"]
    BB3["Block 3\n0x3ce3a4\n0x3ce427"]
    BB4["Block 4\n0x3ce428\n0x3ce843"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cdd94 | 0x3ce29b | 322 |
| 1 | 0x3ce29c | 0x3ce397 | 63 |
| 2 | 0x3ce398 | 0x3ce3a3 | 3 |
| 3 | 0x3ce3a4 | 0x3ce427 | 33 |
| 4 | 0x3ce428 | 0x3ce843 | 263 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | out0 | double * |
| parameter | out1 | double * |
| parameter | samples | double * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x282700, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_dct64["INT123_dct64"]
    INT123_synth_4to1_real_caller["INT123_synth_4to1_real"]
    INT123_synth_4to1_real_caller --> INT123_dct64
    INT123_synth_4to1_8bit_caller["INT123_synth_4to1_8bit"]
    INT123_synth_4to1_8bit_caller --> INT123_dct64
    INT123_synth_2to1_caller["INT123_synth_2to1"]
    INT123_synth_2to1_caller --> INT123_dct64
    INT123_synth_ntom_caller["INT123_synth_ntom"]
    INT123_synth_ntom_caller --> INT123_dct64
    INT123_synth_ntom_real_caller["INT123_synth_ntom_real"]
    INT123_synth_ntom_real_caller --> INT123_dct64
    INT123_synth_2to1_s32_caller["INT123_synth_2to1_s32"]
    INT123_synth_2to1_s32_caller --> INT123_dct64
    INT123_synth_1to1_8bit_caller["INT123_synth_1to1_8bit"]
    INT123_synth_1to1_8bit_caller --> INT123_dct64
    INT123_synth_ntom_s32_caller["INT123_synth_ntom_s32"]
    INT123_synth_ntom_s32_caller --> INT123_dct64
    INT123_synth_4to1_caller["INT123_synth_4to1"]
    INT123_synth_4to1_caller --> INT123_dct64
    INT123_synth_2to1_real_caller["INT123_synth_2to1_real"]
    INT123_synth_2to1_real_caller --> INT123_dct64
    INT123_synth_ntom_8bit_caller["INT123_synth_ntom_8bit"]
    INT123_synth_ntom_8bit_caller --> INT123_dct64
    INT123_synth_1to1_real_caller["INT123_synth_1to1_real"]
    INT123_synth_1to1_real_caller --> INT123_dct64
    INT123_synth_4to1_s32_caller["INT123_synth_4to1_s32"]
    INT123_synth_4to1_s32_caller --> INT123_dct64
    INT123_synth_1to1_s32_caller["INT123_synth_1to1_s32"]
    INT123_synth_1to1_s32_caller --> INT123_dct64
    INT123_synth_1to1_caller["INT123_synth_1to1"]
    INT123_synth_1to1_caller --> INT123_dct64
    INT123_synth_2to1_8bit_caller["INT123_synth_2to1_8bit"]
    INT123_synth_2to1_8bit_caller --> INT123_dct64
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_synth_4to1_real` | `—` | `0x3e70a0` |
| `INT123_synth_4to1_8bit` | `—` | `0x3e55a8` |
| `INT123_synth_2to1` | `—` | `0x3e338c` |
| `INT123_synth_ntom` | `—` | `0x3e40ac` |
| `INT123_synth_ntom_real` | `—` | `0x3e76b0` |
| `INT123_synth_2to1_s32` | `—` | `0x3e84e8` |
| `INT123_synth_1to1_8bit` | `—` | `0x3e4748` |
| `INT123_synth_ntom_s32` | `—` | `0x3e9230` |
| `INT123_synth_4to1` | `—` | `0x3e3a0c` |
| `INT123_synth_2to1_real` | `—` | `0x3e6ab4` |
| `INT123_synth_ntom_8bit` | `—` | `0x3e5ca8` |
| `INT123_synth_1to1_real` | `—` | `0x3e634c` |
| `INT123_synth_4to1_s32` | `—` | `0x3e8b7c` |
| `INT123_synth_1to1_s32` | `—` | `0x3e7d54` |
| `INT123_synth_1to1` | `—` | `0x3e2c0c` |
| `INT123_synth_2to1_8bit` | `—` | `0x3e4ef8` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `INT123_pnts` | `0x95c0f8` | .data | 234 |
| `INT123_pnts[3]` | `0x95c110` | .data | 1412 |
| `INT123_pnts[1]` | `0x95c100` | .data | 289 |
| `INT123_pnts[4]` | `0x95c118` | .data | 1603 |
| `INT123_pnts[2]` | `0x95c108` | .data | 788 |

## Reference Graph

**Incoming:** 35 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b888` | — | — | INDIRECTION | No | Yes |
| `0x89ac30` | — | — | DATA | No | Yes |
| `0x3e2df4` | INT123_synth_1to1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e2e1c` | INT123_synth_1to1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e3574` | INT123_synth_2to1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e359c` | INT123_synth_2to1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e3bf4` | INT123_synth_4to1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e3c1c` | INT123_synth_4to1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e4198` | INT123_synth_ntom | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e42d4` | INT123_synth_ntom | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e4930` | INT123_synth_1to1_8bit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e4958` | INT123_synth_1to1_8bit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e50e0` | INT123_synth_2to1_8bit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e5108` | INT123_synth_2to1_8bit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e5790` | INT123_synth_4to1_8bit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e57b8` | INT123_synth_4to1_8bit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e5d94` | INT123_synth_ntom_8bit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e5ed0` | INT123_synth_ntom_8bit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e6534` | INT123_synth_1to1_real | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e655c` | INT123_synth_1to1_real | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e6c9c` | INT123_synth_2to1_real | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e6cc4` | INT123_synth_2to1_real | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e7288` | INT123_synth_4to1_real | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e72b0` | INT123_synth_4to1_real | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e779c` | INT123_synth_ntom_real | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e78d8` | INT123_synth_ntom_real | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e7f3c` | INT123_synth_1to1_s32 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e7f64` | INT123_synth_1to1_s32 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e86d0` | INT123_synth_2to1_s32 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e86f8` | INT123_synth_2to1_s32 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e8d64` | INT123_synth_4to1_s32 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e8d8c` | INT123_synth_4to1_s32 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e931c` | INT123_synth_ntom_s32 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e9458` | INT123_synth_ntom_s32 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | INT123_dct64 | — | WRITE | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 23 | 0 |
