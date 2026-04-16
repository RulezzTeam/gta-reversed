# Function: `INT123_set_synth_functions`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dd104` |
| **Signature** | `int INT123_set_synth_functions(mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 332 |
| **Body Range** | `0x3dd104` .. `0x3dd633` |

## Function Metadata

**Comment:**

optimize.c:311
DWARF DIE: 1f4e6c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dd104
 * Signature: int INT123_set_synth_functions(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_frame_buffers @ 0x3d0f74 | (global)
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: INT123_make_conv16to8_table @ 0x3e1714 | (global)
 * CALLEE: ? @ (const, 0xae, 4) | (global)
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: exp2 @ 0x319050 | <EXTERNAL>
 * CALLEE: INT123_make_decode_tables @ 0x3e1918 | (global)
 * TYPE: int[23] * | int[23
 * TYPE: bandInfoStruct * | bandInfoStruct
 * TYPE: typedef func_synth _func_int_double_ptr_int_mpg123_handle_ptr_int * | typedef func_synth _func_int_double_ptr_int_mpg123_handle_ptr_int
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: int[14] * | int[14
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: func_synth_mono[4] * | func_synth_mono[4
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: double * | double
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: double[64] * | double[64
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* optimize.c:311
   DWARF DIE: 1f4e6c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_set_synth_functions(mpg123_handle *fr)

{
  long lVar1;
  ulong uVar2;
  func_synth_mono (*pap_Var3) [4];
  uint uVar4;
  double *pdVar5;
  int iVar6;
  char *__format;
  undefined8 uVar7;
  func_synth p_Var8;
  bandInfoStruct *pbVar9;
  int (*paiVar10) [23];
  int (*paiVar11) [14];
  long lVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  double (*padVar16) [64];
  double dVar17;
  double dVar18;
  double dVar19;
  undefined1[16] auVar20 [16];
  undefined1[16] auVar21 [16];
  undefined1[16] auVar22 [16];
  int iVar23;
  
                    /* Unresolved local var: synth_format basic_format@[???]
                       Unresolved local var: synth_resample resample@[???] */
  uVar4 = (fr->af).encoding;
  if ((uVar4 >> 6 & 1) == 0) {
    if ((uVar4 & 0xf) == 0) {
      if ((uVar4 & 0xe00) == 0) {
        if ((uVar4 & 0x4100) == 0) {
          if (((byte)(fr->p).flags >> 5 & 1) != 0) {
            return -1;
          }
          __format = 
          "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/optimize.c:%i] error: set_synth_functions: This output format is disabled in this build!\n"
          ;
          uVar7 = 0x153;
          goto LAB_003dd350;
        }
        lVar14 = 3;
      }
      else {
        lVar14 = 2;
      }
    }
    else {
      lVar14 = 1;
    }
  }
  else {
    lVar14 = 0;
  }
  uVar4 = fr->down_sample;
  if (uVar4 < 4) {
    p_Var8 = (fr->synths).plain[(int)uVar4][lVar14];
    fr->synth = p_Var8;
    fr->synth_stereo = (fr->synths).stereo[(int)uVar4][lVar14];
    pap_Var3 = (fr->synths).mono2stereo + (int)uVar4;
    if ((fr->af).channels != 2) {
      pap_Var3 = (fr->synths).mono + (int)uVar4;
    }
                    /* Begin: inline int find_dectype(mpg123_handle * fr)
                       Unresolved local var: func_synth basic_synth@[???]
                       Unresolved local var: optdec type@[???] */
    fr->synth_mono = (*pap_Var3)[lVar14];
    if (p_Var8 == INT123_synth_1to1_8bit_wrap) {
      p_Var8 = (fr->synths).plain[0][0];
    }
                    /* Begin: inline int find_synth(func_synth synth, func_synth[4] * synths) */
    if ((((((p_Var8 != INT123_synth_ntom_s32) && (p_Var8 != INT123_synth_ntom_real)) &&
          (p_Var8 != INT123_synth_ntom_8bit)) &&
         ((p_Var8 != INT123_synth_ntom && (p_Var8 != INT123_synth_4to1_s32)))) &&
        (((p_Var8 != INT123_synth_4to1_real &&
          ((p_Var8 != INT123_synth_4to1_8bit && (p_Var8 != INT123_synth_4to1)))) &&
         (p_Var8 != INT123_synth_2to1_s32)))) &&
       ((((p_Var8 != INT123_synth_2to1_real && (p_Var8 != INT123_synth_2to1_8bit)) &&
         (p_Var8 != INT123_synth_2to1)) &&
        (((p_Var8 != INT123_synth_1to1_s32 && (p_Var8 != INT123_synth_1to1_real)) &&
         ((p_Var8 != INT123_synth_1to1 && (p_Var8 != INT123_synth_1to1_8bit)))))))) {
      if (((byte)(fr->p).flags >> 5 & 1) == 0) {
        fprintf(_stderr,
                "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/optimize.c:%i] error: Unable to determine active decoder type -- this is SERIOUS b0rkage!\n"
                ,0x12f);
      }
      fr->err = 0x25;
      return -1;
    }
    (fr->cpu_opts).type = generic;
    (fr->cpu_opts).class = normal;
    iVar6 = INT123_frame_buffers(fr);
    if (iVar6 == 0) {
      if (((int)lVar14 != 1) || (iVar6 = INT123_make_conv16to8_table(fr), iVar6 == 0)) {
        iVar6 = -0x100;
        iVar23 = -0xff;
        auVar20 = NEON_fmov(0xbfd0000000000000,8);
        lVar14 = -0xbd0;
        do {
                    /* Begin: inline void INT123_init_layer3_stuff(mpg123_handle * fr,
                       _func_double_mpg123_handle_ptr_int * gainpow2)
                       Unresolved local var: int j@[???]
                       Unresolved local var: int i@[???]
                       Begin: inline double INT123_init_layer3_gainpow2(mpg123_handle * fr, int i)
                        */
          auVar21._0_8_ = (long)(iVar6 + 0xd2);
          auVar21._8_8_ = (long)(iVar23 + 0xd2);
          auVar21 = NEON_scvtf(auVar21,8);
          dVar17 = exp2(auVar21._8_8_ * auVar20._8_8_);
          dVar18 = exp2(auVar21._0_8_ * auVar20._0_8_);
          lVar12 = lVar14 + 0x10;
          iVar6 = iVar6 + 2;
          iVar23 = iVar23 + 2;
          *(double *)((long)fr->muls[0] + lVar14 + 8) = dVar17;
          *(double *)((long)fr->muls[0] + lVar14) = dVar18;
          lVar14 = lVar12;
        } while (lVar12 != 0);
        lVar14 = 0;
        pbVar9 = bandInfo;
        paiVar10 = fr->longLimit;
        paiVar11 = fr->shortLimit;
        do {
          lVar12 = 0;
          do {
            lVar1 = lVar12 + 1;
            uVar4 = pbVar9->longIdx[lVar12] + 7;
            uVar13 = uVar4 / 0x12;
            (*paiVar10)[lVar12] = uVar13 + 1;
            iVar6 = fr->down_sample_sblimit;
            if ((int)uVar13 < iVar6) {
              iVar6 = uVar4 / 0x12 + 1;
            }
            (*paiVar10)[lVar12] = iVar6;
            lVar12 = lVar1;
          } while (lVar1 != 0x17);
          lVar12 = 0;
          do {
            lVar1 = lVar12 + 1;
            iVar23 = (int)(pbVar9->shortIdx[lVar12] - 1) / 0x12;
            (*paiVar11)[lVar12] = iVar23 + 1;
            iVar6 = fr->down_sample_sblimit;
            if (iVar23 < iVar6) {
              iVar6 = iVar23 + 1;
            }
            (*paiVar11)[lVar12] = iVar6;
            lVar12 = lVar1;
          } while (lVar1 != 0xe);
          lVar14 = lVar14 + 1;
          paiVar10 = paiVar10 + 1;
          pbVar9 = pbVar9 + 1;
          paiVar11 = paiVar11 + 1;
        } while (lVar14 != 9);
        padVar16 = fr->muls;
        auVar20 = NEON_fmov(0x4008000000000000,8);
        uVar15 = 0;
        do {
          dVar17 = *(double *)
                    ((long)mulmul +
                    (-(uVar15 >> 0x1f & 1) & 0xfffffff800000000 | (uVar15 & 0xffffffff) << 3));
                    /* Begin: inline void INT123_init_layer12_stuff(mpg123_handle * fr,
                       _func_double_ptr_mpg123_handle_ptr_double_ptr_int * init_table)
                       Begin: inline double * INT123_init_layer12_table(mpg123_handle * fr, double *
                       table, int m)
                       Unresolved local var: int j@[???]
                       Unresolved local var: int i@[???] */
          lVar14 = 0;
          iVar6 = 3;
          iVar23 = 2;
          do {
            auVar22._0_8_ = (long)iVar6;
            auVar22._8_8_ = (long)iVar23;
            auVar21 = NEON_scvtf(auVar22,8);
            dVar18 = exp2(auVar21._8_8_ / auVar20._8_8_);
            dVar19 = exp2(auVar21._0_8_ / auVar20._0_8_);
            iVar6 = iVar6 + -2;
            iVar23 = iVar23 + -2;
            pdVar5 = (double *)((long)*padVar16 + lVar14);
            pdVar5[1] = dVar17 * dVar18;
            *pdVar5 = dVar17 * dVar19;
            lVar14 = lVar14 + 0x10;
          } while (lVar14 != 0x1f0);
          uVar2 = uVar15 + 1;
          padVar16 = padVar16 + 1;
          fr->muls[uVar15][0x3e] = dVar17 * 1.201554345984337e-06;
          fr->muls[uVar15][0x3f] = 0.0;
          uVar15 = uVar2;
        } while (uVar2 != 0x1b);
        fr->INT123_make_decode_tables = INT123_make_decode_tables;
        INT123_make_decode_tables(fr);
        return 0;
      }
      if (((byte)(fr->p).flags >> 5 & 1) != 0) {
        return -1;
      }
      __format = 
      "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/optimize.c:%i] error: Failed to set up conv16to8 table!\n"
      ;
      uVar7 = 0x187;
    }
    else {
      fr->err = 0xb;
      if (((byte)(fr->p).flags >> 5 & 1) != 0) {
        return -1;
      }
      __format = 
      "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/optimize.c:%i] error: Failed to set up decoder buffers!\n"
      ;
      uVar7 = 0x17d;
    }
  }
  else {
    if (((byte)(fr->p).flags >> 5 & 1) != 0) {
      return -1;
    }
    __format = 
    "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/optimize.c:%i] error: set_synth_functions: This resampling mode is not supported in this build!\n"
    ;
    uVar7 = 0x167;
  }
LAB_003dd350:
  fprintf(_stderr,__format,uVar7);
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dd130` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000385, 8)` | Load value from memory address |
| 1 | `0x3dd130` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3dd130` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3dd134` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x3dd134` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 5 | `0x3dd134` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x3dd134` | **CBRANCH** | `` | `(ram, 0x3dd148, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3dd138` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x49a00, 4), (const, 0xf, 4)` | Bitwise AND |
| 8 | `0x3dd13c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x3dd13c` | **CBRANCH** | `` | `(ram, 0x3dd35c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3dd140` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 11 | `0x3dd144` | **BRANCH** | `` | `(ram, 0x3dd14c, 1)` | Unconditional jump to target address |
| 12 | `0x3dd148` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x3dd14c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3dd150` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x3dd150` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3dd150` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000086a, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3dd150` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000086e, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x3dd150` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000862, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x3dd150` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000866, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x3dd150` | **CAST** | `(unique, 0x10000862, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 21 | `0x3dd150` | **CAST** | `(unique, 0x10000866, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 22 | `0x3dd150` | **CAST** | `(unique, 0x1000086a, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 23 | `0x3dd150` | **CAST** | `(unique, 0x1000086e, 4)` | `(unique, 0x4d100, 4)` | Type cast without changing bit representation |
| 24 | `0x3dd154` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4d100, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 25 | `0x3dd158` | **CBRANCH** | `` | `(ram, 0x3dd2e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3dd16c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x3dd16c` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3dd16c` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3dd16c` | **PTRADD** | `(unique, 0x10000739, 8)` | `(unique, 0x10000601, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x3dd16c` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(unique, 0x10000739, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3dd16c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000741, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3dd178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 33 | `0x3dd178` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3dd178` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x93f0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3dd17c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x3dd17c` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(register, 0x4000, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3dd17c` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(unique, 0x100003fd, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3dd17c` | **PTRADD** | `(unique, 0x10000751, 8)` | `(unique, 0x10000619, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x3dd17c` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x10000751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3dd17c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000759, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x3dd188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8)` | Store value to memory address |
| 42 | `0x3dd188` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3dd188` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x93f8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3dd18c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x3dd18c` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3dd18c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000415, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3dd198` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3dd198` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x1000042d, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3dd198` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000639, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3dd19c` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(register, 0x4000, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3dd19c` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x10000445, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3dd19c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000651, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x3dd1a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 54 | `0x3dd1a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3dd1a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000080a, 8), (unique, 0x10000812, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3dd1a4` | **COPY** | `(unique, 0x1000080a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 57 | `0x3dd1a4` | **COPY** | `(unique, 0x10000812, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 58 | `0x3dd1ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 59 | `0x3dd1ac` | **PTRSUB** | `(unique, 0x100007a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3dd1ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007a9, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3dd1b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 62 | `0x3dd1b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3dd1b8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9400, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3dd1bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100002e5, 8)` | Integer equality comparison (==) |
| 65 | `0x3dd1bc` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(const, 0x0, 8), (const, 0x3e1a50, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3dd1c0` | **CBRANCH** | `` | `(ram, 0x3dd1cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3dd1c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000661, 8)` | Load value from memory address |
| 68 | `0x3dd1c8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3dd1c8` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3dd1c8` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(unique, 0x10000465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3dd1cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3dd1d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000365, 8)` | Integer inequality comparison (!=) |
| 73 | `0x3dd1d4` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(const, 0x0, 8), (const, 0x3e9230, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3dd1d8` | **CBRANCH** | `` | `(ram, 0x3dd30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3dd1e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000345, 8)` | Integer inequality comparison (!=) |
| 76 | `0x3dd1e4` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(const, 0x0, 8), (const, 0x3e76b0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3dd1e8` | **CBRANCH** | `` | `(ram, 0x3dd30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3dd1f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000325, 8)` | Integer inequality comparison (!=) |
| 79 | `0x3dd1f4` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(const, 0x0, 8), (const, 0x3e5ca8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3dd1f8` | **CBRANCH** | `` | `(ram, 0x3dd30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3dd204` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000305, 8)` | Integer inequality comparison (!=) |
| 82 | `0x3dd204` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(const, 0x0, 8), (const, 0x3e40ac, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3dd208` | **CBRANCH** | `` | `(ram, 0x3dd30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3dd214` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000035d, 8)` | Integer inequality comparison (!=) |
| 85 | `0x3dd214` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(const, 0x0, 8), (const, 0x3e8b7c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3dd218` | **CBRANCH** | `` | `(ram, 0x3dd30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3dd224` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000033d, 8)` | Integer inequality comparison (!=) |
| 88 | `0x3dd224` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(const, 0x0, 8), (const, 0x3e70a0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3dd228` | **CBRANCH** | `` | `(ram, 0x3dd30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3dd234` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000031d, 8)` | Integer inequality comparison (!=) |
| 91 | `0x3dd234` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(const, 0x0, 8), (const, 0x3e55a8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3dd238` | **CBRANCH** | `` | `(ram, 0x3dd30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3dd244` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100002fd, 8)` | Integer inequality comparison (!=) |
| 94 | `0x3dd244` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(const, 0x0, 8), (const, 0x3e3a0c, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3dd248` | **CBRANCH** | `` | `(ram, 0x3dd30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3dd254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000355, 8)` | Integer inequality comparison (!=) |
| 97 | `0x3dd254` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(const, 0x0, 8), (const, 0x3e84e8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3dd258` | **CBRANCH** | `` | `(ram, 0x3dd30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3dd264` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000335, 8)` | Integer inequality comparison (!=) |
| 100 | `0x3dd264` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(const, 0x0, 8), (const, 0x3e6ab4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3dd268` | **CBRANCH** | `` | `(ram, 0x3dd30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3dd274` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000315, 8)` | Integer inequality comparison (!=) |
| 103 | `0x3dd274` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(const, 0x0, 8), (const, 0x3e4ef8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3dd278` | **CBRANCH** | `` | `(ram, 0x3dd30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3dd284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100002f5, 8)` | Integer inequality comparison (!=) |
| 106 | `0x3dd284` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(const, 0x0, 8), (const, 0x3e338c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3dd288` | **CBRANCH** | `` | `(ram, 0x3dd30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3dd294` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000034d, 8)` | Integer inequality comparison (!=) |
| 109 | `0x3dd294` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(const, 0x0, 8), (const, 0x3e7d54, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3dd298` | **CBRANCH** | `` | `(ram, 0x3dd30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3dd2a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000032d, 8)` | Integer inequality comparison (!=) |
| 112 | `0x3dd2a4` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(const, 0x0, 8), (const, 0x3e634c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3dd2a8` | **CBRANCH** | `` | `(ram, 0x3dd30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3dd2b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100002ed, 8)` | Integer inequality comparison (!=) |
| 115 | `0x3dd2b4` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(const, 0x0, 8), (const, 0x3e2c0c, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3dd2b8` | **CBRANCH** | `` | `(ram, 0x3dd30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3dd2c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x1000030d, 8)` | Integer inequality comparison (!=) |
| 118 | `0x3dd2c4` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(const, 0x0, 8), (const, 0x3e4748, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3dd2c8` | **CBRANCH** | `` | `(ram, 0x3dd30c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3dd2d0` | **LOAD** | `(unique, 0x100007c2, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 121 | `0x3dd2d0` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3dd2d0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000046d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3dd2d0` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x100007c2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x3dd2d4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000022a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 125 | `0x3dd2d4` | **CBRANCH** | `` | `(ram, 0x3dd5fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3dd2d4` | **INT_RIGHT** | `(unique, 0x10000229, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 127 | `0x3dd2d4` | **INT_AND** | `(unique, 0x1000022a, 1)` | `(unique, 0x10000229, 1), (const, 0x1, 1)` | Bitwise AND |
| 128 | `0x3dd2d8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3dd2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x25, 4)` | Store value to memory address |
| 130 | `0x3dd2e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3dd2e0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3dd2ec` | **LOAD** | `(unique, 0x100007ca, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 133 | `0x3dd2ec` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3dd2ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000485, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3dd2ec` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x100007ca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x3dd2f0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000022c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 137 | `0x3dd2f0` | **CBRANCH** | `` | `(ram, 0x3dd5d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3dd2f0` | **INT_RIGHT** | `(unique, 0x1000022b, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 139 | `0x3dd2f0` | **INT_AND** | `(unique, 0x1000022c, 1)` | `(unique, 0x1000022b, 1), (const, 0x1, 1)` | Bitwise AND |
| 140 | `0x3dd300` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x81ded1, 8)` | Direct copy/assignment of a value |
| 141 | `0x3dd304` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x167, 8)` | Direct copy/assignment of a value |
| 142 | `0x3dd308` | **BRANCH** | `` | `(ram, 0x3dd350, 1)` | Unconditional jump to target address |
| 143 | `0x3dd318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007da, 8), (const, 0x1, 4)` | Store value to memory address |
| 144 | `0x3dd318` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3dd318` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(register, 0x4000, 8), (const, 0x93d8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3dd318` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0x100007d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3dd318` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(register, 0x4000, 8), (const, 0x93d8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3dd318` | **PTRSUB** | `(unique, 0x100007ea, 8)` | `(unique, 0x100007e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3dd318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ea, 8), (const, 0x1, 4)` | Store value to memory address |
| 150 | `0x3dd31c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3d0f74, 8), (register, 0x4000, 8)` | Direct function call |
| 151 | `0x3dd31c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3dd320` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 153 | `0x3dd320` | **CBRANCH** | `` | `(ram, 0x3dd36c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 154 | `0x3dd32c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xb, 4)` | Store value to memory address |
| 155 | `0x3dd32c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3dd32c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3dd334` | **LOAD** | `(unique, 0x100007f2, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 158 | `0x3dd334` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3dd334` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100004a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3dd334` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x100007f2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x3dd338` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000022e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 162 | `0x3dd338` | **CBRANCH** | `` | `(ram, 0x3dd5d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3dd338` | **INT_RIGHT** | `(unique, 0x1000022d, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 164 | `0x3dd338` | **INT_AND** | `(unique, 0x1000022e, 1)` | `(unique, 0x1000022d, 1), (const, 0x1, 1)` | Bitwise AND |
| 165 | `0x3dd348` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81df6c, 8)` | Direct copy/assignment of a value |
| 166 | `0x3dd34c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x17d, 8)` | Direct copy/assignment of a value |
| 167 | `0x3dd350` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3dd350` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3dd350` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3dd354` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 171 | `0x3dd354` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3dd35c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x49a00, 4), (const, 0xe00, 4)` | Bitwise AND |
| 173 | `0x3dd360` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 174 | `0x3dd360` | **CBRANCH** | `` | `(ram, 0x3dd3a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 175 | `0x3dd364` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 176 | `0x3dd368` | **BRANCH** | `` | `(ram, 0x3dd14c, 1)` | Unconditional jump to target address |
| 177 | `0x3dd36c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 178 | `0x3dd36c` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x3dd370` | **CBRANCH** | `` | `(ram, 0x3dd3b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x3dd378` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e1714, 8), (register, 0x4000, 8)` | Direct function call |
| 181 | `0x3dd378` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3dd37c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 183 | `0x3dd37c` | **CBRANCH** | `` | `(ram, 0x3dd3b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 184 | `0x3dd384` | **LOAD** | `(unique, 0x100007fa, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 185 | `0x3dd384` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3dd384` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100004b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3dd384` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x100007fa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 188 | `0x3dd388` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000230, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 189 | `0x3dd388` | **CBRANCH** | `` | `(ram, 0x3dd5d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3dd388` | **INT_RIGHT** | `(unique, 0x1000022f, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 191 | `0x3dd388` | **INT_AND** | `(unique, 0x10000230, 1)` | `(unique, 0x1000022f, 1), (const, 0x1, 1)` | Bitwise AND |
| 192 | `0x3dd398` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81dfdf, 8)` | Direct copy/assignment of a value |
| 193 | `0x3dd39c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x187, 8)` | Direct copy/assignment of a value |
| 194 | `0x3dd3a0` | **BRANCH** | `` | `(ram, 0x3dd350, 1)` | Unconditional jump to target address |
| 195 | `0x3dd3a8` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x49a00, 4), (const, 0x4100, 4)` | Bitwise AND |
| 196 | `0x3dd3ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 197 | `0x3dd3ac` | **CBRANCH** | `` | `(ram, 0x3dd5c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 198 | `0x3dd3b0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 199 | `0x3dd3b4` | **BRANCH** | `` | `(ram, 0x3dd14c, 1)` | Unconditional jump to target address |
| 200 | `0x3dd3b8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3dd3bc` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xffffff00, 4)` | Direct copy/assignment of a value |
| 202 | `0x3dd3bc` | **COPY** | `(register, 0x5104, 4)` | `(const, 0xffffff01, 4)` | Direct copy/assignment of a value |
| 203 | `0x3dd3c0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0xfffffffffffff430, 8)` | Direct copy/assignment of a value |
| 204 | `0x3dd3c8` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xae, 4), (const, 0xbfd0000000000000, 8), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 205 | `0x3dd3d0` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x3dd3d0` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x3dd3d0` | **COPY** | `(unique, 0x1000084a, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 208 | `0x3dd3d4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000084a, 8), (unique, 0x10000852, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3dd3d4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3dd3d4` | **MULTIEQUAL** | `(register, 0x5104, 4)` | `(register, 0x5104, 4), (register, 0x5104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3dd3d4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3dd3d8` | **INT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0xd2, 4)` | Integer addition |
| 213 | `0x3dd3d8` | **INT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5104, 4), (const, 0xd2, 4)` | Integer addition |
| 214 | `0x3dd3dc` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 215 | `0x3dd3dc` | **INT_SEXT** | `(register, 0x5008, 8)` | `(register, 0x5004, 4)` | Sign-extend integer to a larger bit-width |
| 216 | `0x3dd3dc` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 217 | `0x3dd3e0` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xc8, 4), (register, 0x5000, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 218 | `0x3dd3e4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 219 | `0x3dd3e4` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (register, 0x5008, 8)` | Floating-point multiplication |
| 220 | `0x3dd3e4` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 221 | `0x3dd3e4` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x3dd3f0` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x319050, 8), (register, 0x5008, 8)` | Direct function call |
| 223 | `0x3dd3f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3dd3fc` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x319050, 8), (register, 0x5000, 8)` | Direct function call |
| 225 | `0x3dd3fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3dd408` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Integer addition |
| 227 | `0x3dd40c` | **INT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x2, 4)` | Integer addition |
| 228 | `0x3dd40c` | **INT_ADD** | `(register, 0x5104, 4)` | `(register, 0x5104, 4), (const, 0x2, 4)` | Integer addition |
| 229 | `0x3dd414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (register, 0x5000, 8)` | Store value to memory address |
| 230 | `0x3dd414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8)` | Store value to memory address |
| 231 | `0x3dd414` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3dd414` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3dd414` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3dd414` | **INT_ADD** | `(unique, 0x100004ed, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 235 | `0x3dd414` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3dd414` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x100004dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3dd414` | **INT_ADD** | `(unique, 0x1000087a, 8)` | `(unique, 0x10000872, 8), (register, 0x40a0, 8)` | Integer addition |
| 238 | `0x3dd414` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x100004f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3dd414` | **INT_ADD** | `(unique, 0x1000088a, 8)` | `(unique, 0x10000882, 8), (unique, 0x100004ed, 8)` | Integer addition |
| 240 | `0x3dd414` | **CAST** | `(unique, 0x10000872, 8)` | `(unique, 0x10000689, 8)` | Type cast without changing bit representation |
| 241 | `0x3dd414` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x1000087a, 8)` | Type cast without changing bit representation |
| 242 | `0x3dd414` | **CAST** | `(unique, 0x10000882, 8)` | `(unique, 0x10000699, 8)` | Type cast without changing bit representation |
| 243 | `0x3dd414` | **CAST** | `(unique, 0x10000081, 8)` | `(unique, 0x1000088a, 8)` | Type cast without changing bit representation |
| 244 | `0x3dd418` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 245 | `0x3dd418` | **CBRANCH** | `` | `(ram, 0x3dd3d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 246 | `0x3dd418` | **COPY** | `(unique, 0x10000852, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 247 | `0x3dd430` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 248 | `0x3dd434` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x81ae58, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3dd438` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9420, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3dd43c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4ab8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3dd440` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x4df4, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3dd448` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 253 | `0x3dd448` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3dd448` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3dd448` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3dd448` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3dd448` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3dd448` | **COPY** | `(unique, 0x1000082a, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 259 | `0x3dd44c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 260 | `0x3dd44c` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000082a, 8), (unique, 0x10000832, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x3dd44c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3dd44c` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x3dd44c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006a9, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x3dd454` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 265 | `0x3dd458` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x7, 4)` | Integer addition |
| 266 | `0x3dd458` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 267 | `0x3dd464` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 268 | `0x3dd464` | **INT_DIV** | `(register, 0x4078, 4)` | `(unique, 0x22f00, 4), (const, 0x12, 4)` | Unsigned integer division |
| 269 | `0x3dd468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 270 | `0x3dd468` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3dd468` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3dd468` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000051d, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x3dd46c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 274 | `0x3dd470` | **INT_DIV** | `(register, 0x4078, 4)` | `(unique, 0x22f00, 4), (const, 0x12, 4)` | Unsigned integer division |
| 275 | `0x3dd474` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x10000892, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 276 | `0x3dd474` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 277 | `0x3dd474` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer addition |
| 278 | `0x3dd474` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x3dd474` | **CAST** | `(unique, 0x10000892, 4)` | `(register, 0x4078, 4)` | Type cast without changing bit representation |
| 280 | `0x3dd478` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x17, 8)` | Integer inequality comparison (!=) |
| 281 | `0x3dd47c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 282 | `0x3dd47c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3dd47c` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3dd47c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000052d, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x3dd480` | **CBRANCH** | `` | `(ram, 0x3dd44c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 286 | `0x3dd480` | **COPY** | `(unique, 0x10000832, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 287 | `0x3dd484` | **COPY** | `(register, 0x4070, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 288 | `0x3dd484` | **COPY** | `(unique, 0x1000081a, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 289 | `0x3dd488` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000081a, 8), (unique, 0x10000822, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3dd488` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3dd48c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 292 | `0x3dd48c` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(register, 0x4048, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3dd48c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100006d9, 8), (register, 0x4070, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x3dd494` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer addition |
| 295 | `0x3dd498` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0x1, 4)` | Integer subtraction |
| 296 | `0x3dd498` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 297 | `0x3dd4a8` | **INT_SDIV** | `(unique, 0x10000243, 4)` | `(unique, 0x10000896, 4), (const, 0x12, 4)` | Signed integer division |
| 298 | `0x3dd4a8` | **CAST** | `(unique, 0x10000896, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 299 | `0x3dd4ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000243, 4), (const, 0x1, 4)` | Integer addition |
| 300 | `0x3dd4b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 301 | `0x3dd4b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3dd4b0` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3dd4b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000053d, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x3dd4b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 305 | `0x3dd4bc` | **INT_SLESS** | `(unique, 0x3b00, 1)` | `(unique, 0x10000243, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 306 | `0x3dd4bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3b00, 1)` | Conditional branch based on boolean condition |
| 307 | `0x3dd4bc` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(unique, 0x10000243, 4), (const, 0x1, 4)` | Integer addition |
| 308 | `0x3dd4bc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x48f00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3dd4c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xe, 8)` | Integer inequality comparison (!=) |
| 310 | `0x3dd4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 311 | `0x3dd4c4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3dd4c4` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x3dd4c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000054d, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x3dd4c8` | **CBRANCH** | `` | `(ram, 0x3dd488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 315 | `0x3dd4c8` | **COPY** | `(unique, 0x10000822, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 316 | `0x3dd4cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 317 | `0x3dd4d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x5c, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x3dd4d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x6e, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x3dd4d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x9, 8)` | Integer inequality comparison (!=) |
| 320 | `0x3dd4dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x3dd4e0` | **CBRANCH** | `` | `(ram, 0x3dd448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 322 | `0x3dd4ec` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 323 | `0x3dd4ec` | **COPY** | `(register, 0x5104, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 324 | `0x3dd4fc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 325 | `0x3dd504` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3dd50c` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0xae, 4), (const, 0x4008000000000000, 8), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 327 | `0x3dd514` | **COPY** | `(unique, 0x1000083a, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 328 | `0x3dd518` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x1000023b, 8), (const, 0x3, 8)` | Left bit shift |
| 329 | `0x3dd518` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(register, 0x40a0, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 330 | `0x3dd518` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 331 | `0x3dd518` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 332 | `0x3dd518` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 333 | `0x3dd518` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 334 | `0x3dd518` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000083a, 8), (unique, 0x10000842, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3dd518` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3dd518` | **INT_AND** | `(unique, 0x1000023b, 8)` | `(register, 0x40a0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 337 | `0x3dd518` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3dd51c` | **INT_ADD** | `(unique, 0x100008a2, 8)` | `(unique, 0x1000089a, 8), (register, 0x4040, 8)` | Integer addition |
| 339 | `0x3dd51c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 340 | `0x3dd51c` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(const, 0x0, 8), (const, 0x81ad80, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x3dd51c` | **CAST** | `(unique, 0x1000089a, 8)` | `(unique, 0x1000036d, 8)` | Type cast without changing bit representation |
| 342 | `0x3dd51c` | **CAST** | `(unique, 0x1a6500, 8)` | `(unique, 0x100008a2, 8)` | Type cast without changing bit representation |
| 343 | `0x3dd524` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 344 | `0x3dd528` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x3dd528` | **PTRADD** | `(unique, 0x10000701, 8)` | `(unique, 0x10000585, 8), (register, 0x40a0, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x3dd528` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x10000701, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3dd528` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000709, 8), (const, 0x3e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x3dd538` | **COPY** | `(unique, 0x1000085a, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 349 | `0x3dd538` | **COPY** | `(unique, 0x1000085e, 4)` | `(register, 0x5104, 4)` | Direct copy/assignment of a value |
| 350 | `0x3dd53c` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5160, 4)` | Sign-extend integer to a larger bit-width |
| 351 | `0x3dd53c` | **INT_SEXT** | `(register, 0x5008, 8)` | `(register, 0x5164, 4)` | Sign-extend integer to a larger bit-width |
| 352 | `0x3dd53c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x3dd53c` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 354 | `0x3dd53c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x1000085a, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3dd53c` | **MULTIEQUAL** | `(register, 0x5164, 4)` | `(unique, 0x1000085e, 4), (register, 0x5164, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3dd53c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3dd540` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0xc8, 4), (register, 0x5000, 16), (const, 0x8, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 358 | `0x3dd544` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point division |
| 359 | `0x3dd544` | **FLOAT_DIV** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (register, 0x5028, 8)` | Floating-point division |
| 360 | `0x3dd544` | **SUBPIECE** | `(register, 0x5000, 8)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x3dd544` | **SUBPIECE** | `(register, 0x5008, 8)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x3dd544` | **SUBPIECE** | `(register, 0x5020, 8)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 363 | `0x3dd544` | **SUBPIECE** | `(register, 0x5028, 8)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 364 | `0x3dd550` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x319050, 8), (register, 0x5008, 8)` | Direct function call |
| 365 | `0x3dd550` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3dd55c` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x319050, 8), (register, 0x5000, 8)` | Direct function call |
| 367 | `0x3dd55c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3dd564` | **INT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 369 | `0x3dd564` | **INT_ADD** | `(register, 0x5164, 4)` | `(register, 0x5164, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 370 | `0x3dd570` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 371 | `0x3dd570` | **FLOAT_MULT** | `(register, 0x5008, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 372 | `0x3dd574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 373 | `0x3dd574` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x5000, 8)` | Store value to memory address |
| 374 | `0x3dd574` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3dd574` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3dd574` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x3dd574` | **INT_ADD** | `(unique, 0x100008b2, 8)` | `(unique, 0x100008aa, 8), (register, 0x40c8, 8)` | Integer addition |
| 378 | `0x3dd574` | **PTRADD** | `(unique, 0x100000a9, 8)` | `(unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x3dd574` | **CAST** | `(unique, 0x100008aa, 8)` | `(unique, 0x10000595, 8)` | Type cast without changing bit representation |
| 380 | `0x3dd574` | **CAST** | `(unique, 0x285300, 8)` | `(unique, 0x100008b2, 8)` | Type cast without changing bit representation |
| 381 | `0x3dd578` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x10, 8)` | Integer addition |
| 382 | `0x3dd57c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1f0, 8)` | Integer inequality comparison (!=) |
| 383 | `0x3dd580` | **CBRANCH** | `` | `(ram, 0x3dd53c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 384 | `0x3dd58c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 385 | `0x3dd590` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x1b, 8)` | Integer inequality comparison (!=) |
| 386 | `0x3dd594` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3eb428a2f98d7286, 8)` | Floating-point multiplication |
| 387 | `0x3dd598` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x3dd59c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8)` | Store value to memory address |
| 389 | `0x3dd59c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x3dd5a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 391 | `0x3dd5a0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x3dd5a0` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4000, 8), (const, 0x5bc0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x3dd5a0` | **PTRADD** | `(unique, 0x10000719, 8)` | `(unique, 0x100005c5, 8), (register, 0x40a0, 8), (const, 0x200, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x3dd5a0` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x10000719, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x3dd5a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000721, 8), (const, 0x3f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x3dd5a4` | **CBRANCH** | `` | `(ram, 0x3dd518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 397 | `0x3dd5a4` | **COPY** | `(unique, 0x10000842, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 398 | `0x3dd5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002dd, 8)` | Store value to memory address |
| 399 | `0x3dd5b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3dd5b8` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(const, 0x0, 8), (const, 0x3e1918, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x3dd5b8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9408, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x3dd5bc` | **CALL** | `` | `(ram, 0x3e1918, 8), (register, 0x4000, 8)` | Direct function call |
| 403 | `0x3dd5bc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x3dd5cc` | **LOAD** | `(unique, 0x10000802, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 405 | `0x3dd5cc` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x3dd5cc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100005dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x3dd5cc` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x10000802, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 408 | `0x3dd5d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000232, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 409 | `0x3dd5d0` | **CBRANCH** | `` | `(ram, 0x3dd61c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 410 | `0x3dd5d0` | **INT_RIGHT** | `(unique, 0x10000231, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 411 | `0x3dd5d0` | **INT_AND** | `(unique, 0x10000232, 1)` | `(unique, 0x10000231, 1), (const, 0x1, 1)` | Bitwise AND |
| 412 | `0x3dd5d8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 413 | `0x3dd5f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 414 | `0x3dd5f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 415 | `0x3dd5f8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 416 | `0x3dd5f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 417 | `0x3dd5f8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 418 | `0x3dd5f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 419 | `0x3dd5f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 420 | `0x3dd5f8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 421 | `0x3dd5f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 422 | `0x3dd5f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 423 | `0x3dd5f8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 424 | `0x3dd5f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 425 | `0x3dd5f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 426 | `0x3dd5f8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 427 | `0x3dd5f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 428 | `0x3dd5f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 429 | `0x3dd5f8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 430 | `0x3dd5f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 431 | `0x3dd5f8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 432 | `0x3dd5f8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 433 | `0x3dd5f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 434 | `0x3dd614` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000375, 8), (con...` | Direct function call |
| 435 | `0x3dd614` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3dd614` | **COPY** | `(unique, 0x10000375, 8)` | `(const, 0x81f7b2, 8)` | Direct copy/assignment of a value |
| 437 | `0x3dd618` | **BRANCH** | `` | `(ram, 0x3dd2d8, 1)` | Unconditional jump to target address |
| 438 | `0x3dd628` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81de3d, 8)` | Direct copy/assignment of a value |
| 439 | `0x3dd62c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x153, 8)` | Direct copy/assignment of a value |
| 440 | `0x3dd630` | **BRANCH** | `` | `(ram, 0x3dd350, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| FLOAT_MULT | Floating-point multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_DIV | Unsigned integer division |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_SDIV | Signed integer division |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| paiVar10 | (unique, 0x23700, 8) | ? | — | 1893 | 3265 | 1372 |
| paiVar10 | (unique, 0x24100, 8) | ? | — | 1893 | 3255 | 1362 |
| paiVar10 | (register, 0x4058, 8) | ? | — | 1893 | 3265 | 1372 |
| pbVar9 | (unique, 0x23700, 8) | ? | — | 677 | 1854 | 1177 |
| pbVar9 | (unique, 0x23700, 8) | ? | — | 1854 | 3334 | 1480 |
| pbVar9 | (register, 0x4048, 8) | ? | — | 1854 | 3334 | 1480 |
| p_Var8 | (register, 0x4040, 8) | ? | — | 197 | 1832 | 1635 |
| p_Var8 | (register, 0x4040, 8) | ? | — | 100 | 1832 | 1732 |
| p_Var8 | (register, 0x4040, 8) | ? | — | 189 | 1832 | 1643 |
| uVar7 | (register, 0x4010, 8) | ? | — | 540 | 1798 | 1258 |
| uVar7 | (register, 0x4010, 8) | ? | — | 536 | 1798 | 1262 |
| uVar7 | (register, 0x4010, 8) | ? | — | 582 | 1798 | 1216 |
| uVar7 | (register, 0x4010, 8) | ? | — | 1148 | 1798 | 650 |
| uVar7 | (register, 0x4010, 8) | ? | — | 1188 | 1798 | 610 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 864 | 1828 | 964 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1046 | 2066 | 1020 |
| lVar14 | (unique, 0x1000084a, 8) | ? | — | 2056 | 3405 | 1349 |
| lVar14 | (unique, 0x10000852, 8) | ? | — | 2056 | 3406 | 1350 |
| lVar14 | (register, 0x4040, 8) | ? | — | 864 | 1828 | 964 |
| lVar14 | (register, 0x4040, 8) | ? | — | 673 | 1828 | 1155 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 2053 | 3358 | 1305 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 59 | 2057 | 1998 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 1154 | 2057 | 903 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 1163 | 2057 | 894 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 1191 | 2057 | 866 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 652 | 3321 | 2669 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 1046 | 3273 | 2227 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 970 | 2066 | 1096 |
| uVar13 | (register, 0x4078, 4) | ? | — | 734 | 3417 | 2683 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 652 | 3406 | 2754 |
| lVar12 | (unique, 0x1000081a, 8) | ? | — | 1950 | 3399 | 1449 |
| lVar12 | (unique, 0x10000822, 8) | ? | — | 1950 | 3400 | 1450 |
| lVar12 | (unique, 0x1000082a, 8) | ? | — | 1951 | 3401 | 1450 |
| lVar12 | (unique, 0x10000832, 8) | ? | — | 1951 | 3402 | 1451 |
| lVar12 | (register, 0x4070, 8) | ? | — | 716 | 3350 | 2634 |
| lVar12 | (register, 0x4070, 8) | ? | — | 795 | 3351 | 2556 |
| paiVar11 | (unique, 0x23700, 8) | ? | — | 1911 | 3266 | 1355 |
| paiVar11 | (unique, 0x24100, 8) | ? | — | 1911 | 3256 | 1345 |
| paiVar11 | (register, 0x4060, 8) | ? | — | 1911 | 3266 | 1355 |
| fr | (register, 0x4000, 8) | ? | — | 502 | 3391 | 2889 |
| pap_Var3 | (unique, 0x3b500, 8) | ? | — | 1444 | 3356 | 1912 |
| pap_Var3 | (unique, 0x1000080a, 8) | ? | — | 1444 | 3397 | 1953 |
| pap_Var3 | (unique, 0x10000812, 8) | ? | — | 1444 | 3398 | 1954 |
| uVar2 | (unique, 0x23700, 8) | ? | — | 1077 | 3404 | 2327 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 716 | 3402 | 2686 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 795 | 3400 | 2605 |
| __format | (unique, 0x23700, 8) | ? | — | 532 | 1780 | 1248 |
| __format | (unique, 0x23700, 8) | ? | — | 578 | 1780 | 1202 |
| __format | (unique, 0x23700, 8) | ? | — | 1184 | 1780 | 596 |
| __format | (register, 0x4008, 8) | ? | — | 540 | 1780 | 1240 |
| __format | (register, 0x4008, 8) | ? | — | 1147 | 1780 | 633 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 776 | 1452 | 676 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 759 | 1452 | 693 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 858 | 1448 | 590 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 841 | 1448 | 607 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 745 | 1452 | 707 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 827 | 1448 | 621 |
| iVar6 | (unique, 0x1000085a, 4) | ? | — | 3133 | 3407 | 274 |
| iVar6 | (register, 0x4000, 4) | ? | — | 502 | 503 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 556 | 557 | 1 |
| iVar6 | (register, 0x5100, 4) | ? | — | 607 | 3125 | 2518 |
| iVar6 | (register, 0x5100, 4) | ? | — | 3125 | 3129 | 4 |
| iVar6 | (register, 0x5100, 4) | ? | — | 656 | 3125 | 2469 |
| iVar6 | (register, 0x5160, 4) | ? | — | 991 | 3133 | 2142 |
| iVar6 | (register, 0x5160, 4) | ? | — | 1020 | 3133 | 2113 |
| pdVar5 | (unique, 0x285300, 8) | ? | — | 1248 | 3422 | 2174 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 723 | 1964 | 1241 |
| uVar4 | (unique, 0x49a00, 4) | ? | — | 48 | 1157 | 1109 |
| uVar4 | (unique, 0x4d100, 4) | ? | — | 66 | 3412 | 3346 |
| iVar23 | (unique, 0x10000243, 4) | ? | — | 816 | 2708 | 1892 |
| iVar23 | (unique, 0x1000085e, 4) | ? | — | 3134 | 3408 | 274 |
| iVar23 | (register, 0x5104, 4) | ? | — | 608 | 3126 | 2518 |
| iVar23 | (register, 0x5104, 4) | ? | — | 3126 | 3130 | 4 |
| iVar23 | (register, 0x5104, 4) | ? | — | 657 | 3126 | 2469 |
| iVar23 | (register, 0x5164, 4) | ? | — | 992 | 3134 | 2142 |
| iVar23 | (register, 0x5164, 4) | ? | — | 1021 | 3134 | 2113 |
| dVar17 | (register, 0x5000, 8) | ? | — | 629 | 1232 | 603 |
| dVar17 | (register, 0x5000, 8) | ? | — | 958 | 1091 | 133 |
| auVar21 | (register, 0x5000, 16) | ? | — | 617 | 2175 | 1558 |
| auVar21 | (register, 0x5000, 16) | ? | — | 617 | 2136 | 1519 |
| auVar21 | (register, 0x5000, 16) | ? | — | 995 | 2152 | 1157 |
| padVar16 | (unique, 0x23700, 8) | ? | — | 2061 | 3276 | 1215 |
| padVar16 | (unique, 0x24100, 8) | ? | — | 2061 | 3267 | 1206 |
| padVar16 | (register, 0x40b0, 8) | ? | — | 2061 | 3276 | 1215 |
| uVar15 | (unique, 0x1000083a, 8) | ? | — | 2054 | 3403 | 1349 |
| uVar15 | (unique, 0x10000842, 8) | ? | — | 2054 | 3404 | 1350 |
| uVar15 | (register, 0x40a0, 8) | ? | — | 948 | 3338 | 2390 |
| auVar20 | (register, 0x5000, 16) | ? | — | 596 | 2123 | 1527 |
| auVar20 | (register, 0x5020, 16) | ? | — | 932 | 2260 | 1328 |
| dVar19 | (register, 0x5000, 8) | ? | — | 1015 | 1036 | 21 |
| auVar22 | (register, 0x5000, 16) | ? | — | 995 | 2189 | 1194 |
| dVar18 | (register, 0x5000, 8) | ? | — | 637 | 1233 | 596 |
| dVar18 | (register, 0x5000, 8) | ? | — | 1007 | 1037 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| paiVar10 | (register, 0x4058, 8) | 0x3dd448 | PTRSUB@0x3dd468, PTRSUB@0x3dd47c, PTRADD@0x3dd4d0 |
| pbVar9 | (register, 0x4048, 8) | 0x3dd448 | PTRSUB@0x3dd44c, PTRSUB@0x3dd48c, PTRADD@0x3dd4d4 |
| p_Var8 | (register, 0x4040, 8) | 0x3dd1cc | INT_NOTEQUAL@0x3dd1d4, INT_NOTEQUAL@0x3dd1e4, INT_NOTEQUAL@0x3dd1f4, INT_NOTEQUAL@0x3dd... |
| uVar7 | (register, 0x4010, 8) | 0x3dd350 | CALL@0x3dd354 |
| lVar14 | (register, 0x4040, 8) | 0x3dd448 | INT_ADD@0x3dd4cc |
| lVar14 | (register, 0x40a0, 8) | 0x3dd14c | PTRADD@0x3dd16c, PTRADD@0x3dd17c, PTRADD@0x3dd1ac, SUBPIECE@0x3dd36c |
| lVar14 | (register, 0x40a0, 8) | 0x3dd3d4 | INT_ADD@0x3dd408, INT_ADD@0x3dd414, INT_ADD@0x3dd414 |
| lVar14 | (register, 0x40c8, 8) | 0x3dd53c | INT_ADD@0x3dd574, INT_ADD@0x3dd578 |
| lVar12 | (register, 0x4070, 8) | 0x3dd44c | PTRADD@0x3dd44c, INT_ADD@0x3dd454, PTRADD@0x3dd468, PTRADD@0x3dd47c |
| lVar12 | (register, 0x4070, 8) | 0x3dd488 | PTRADD@0x3dd48c, INT_ADD@0x3dd494, PTRADD@0x3dd4b0, PTRADD@0x3dd4c4 |
| paiVar11 | (register, 0x4060, 8) | 0x3dd448 | PTRSUB@0x3dd4b0, PTRSUB@0x3dd4c4, PTRADD@0x3dd4dc |
| pap_Var3 | (unique, 0x3b500, 8) | 0x3dd1a4 | PTRSUB@0x3dd1ac |
| __format | (register, 0x4008, 8) | 0x3dd350 | CALL@0x3dd354 |
| iVar6 | (unique, 0x3c500, 4) | 0x3dd474 | STORE@0x3dd47c |
| iVar6 | (unique, 0x3c500, 4) | 0x3dd4bc | STORE@0x3dd4c4 |
| iVar6 | (register, 0x5100, 4) | 0x3dd3d4 | INT_ADD@0x3dd3d8, INT_ADD@0x3dd40c |
| iVar6 | (register, 0x5160, 4) | 0x3dd53c | INT_SEXT@0x3dd53c, INT_ADD@0x3dd564 |
| iVar23 | (register, 0x5104, 4) | 0x3dd3d4 | INT_ADD@0x3dd3d8, INT_ADD@0x3dd40c |
| iVar23 | (register, 0x5164, 4) | 0x3dd53c | INT_SEXT@0x3dd53c, INT_ADD@0x3dd564 |
| padVar16 | (register, 0x40b0, 8) | 0x3dd518 | PTRSUB@0x3dd574, PTRADD@0x3dd598 |
| uVar15 | (register, 0x40a0, 8) | 0x3dd518 | INT_AND@0x3dd518, INT_RIGHT@0x3dd518, PTRADD@0x3dd528, INT_ADD@0x3dd58c, PTRADD@0x3dd5a0 |

### SSA Def-Use Graph

Nodes: 93 | Edges: 286

## Decompiler AST

Nodes: 948 | Edges: 947

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dd104 | — |
| block_1 | BlockNode | B1 | 0x3dd148 | — |
| block_2 | BlockNode | B2 | 0x3dd138 | — |
| block_3 | BlockNode | B3 | 0x3dd140 | — |
| block_4 | BlockNode | B4 | 0x3dd35c | — |
| block_5 | BlockNode | B5 | 0x3dd364 | — |
| block_6 | BlockNode | B6 | 0x3dd3a4 | — |
| block_7 | BlockNode | B7 | 0x3dd3b0 | — |
| block_8 | BlockNode | B8 | 0x3dd14c | — |
| block_9 | BlockNode | B9 | 0x3dd2e8 | — |
| block_10 | BlockNode | B10 | 0x3dd5d4 | — |
| block_11 | BlockNode | B11 | 0x3dd2f4 | — |
| block_12 | BlockNode | B12 | 0x3dd15c | — |
| block_13 | BlockNode | B13 | 0x3dd1a4 | — |
| block_14 | BlockNode | B14 | 0x3dd1a4 | — |
| block_15 | BlockNode | B15 | 0x3dd1c4 | — |
| block_16 | BlockNode | B16 | 0x3dd1cc | — |
| block_17 | BlockNode | B17 | 0x3dd1dc | — |
| block_18 | BlockNode | B18 | 0x3dd1ec | — |
| block_19 | BlockNode | B19 | 0x3dd1fc | — |
| block_20 | BlockNode | B20 | 0x3dd20c | — |
| block_21 | BlockNode | B21 | 0x3dd21c | — |
| block_22 | BlockNode | B22 | 0x3dd22c | — |
| block_23 | BlockNode | B23 | 0x3dd23c | — |
| block_24 | BlockNode | B24 | 0x3dd24c | — |
| block_25 | BlockNode | B25 | 0x3dd25c | — |
| block_26 | BlockNode | B26 | 0x3dd26c | — |
| block_27 | BlockNode | B27 | 0x3dd27c | — |
| block_28 | BlockNode | B28 | 0x3dd28c | — |
| block_29 | BlockNode | B29 | 0x3dd29c | — |
| block_30 | BlockNode | B30 | 0x3dd2ac | — |
| block_31 | BlockNode | B31 | 0x3dd2bc | — |
| block_32 | BlockNode | B32 | 0x3dd2cc | — |
| block_33 | BlockNode | B33 | 0x3dd5fc | — |
| block_34 | BlockNode | B34 | 0x3dd2d8 | — |
| block_35 | BlockNode | B35 | 0x3dd30c | — |
| block_36 | BlockNode | B36 | 0x3dd36c | — |
| block_37 | BlockNode | B37 | 0x3dd374 | — |
| block_38 | BlockNode | B38 | 0x3dd3b8 | — |
| block_39 | BlockNode | B39 | 0x3dd3d4 | — |
| block_40 | BlockNode | B40 | 0x3dd41c | — |
| block_41 | BlockNode | B41 | 0x3dd448 | — |
| block_42 | BlockNode | B42 | 0x3dd44c | — |
| block_43 | BlockNode | B43 | 0x3dd474 | — |
| block_44 | BlockNode | B44 | 0x3dd474 | — |
| block_45 | BlockNode | B45 | 0x3dd484 | — |
| block_46 | BlockNode | B46 | 0x3dd488 | — |
| block_47 | BlockNode | B47 | 0x3dd4bc | — |
| block_48 | BlockNode | B48 | 0x3dd4bc | — |
| block_49 | BlockNode | B49 | 0x3dd4cc | — |
| block_50 | BlockNode | B50 | 0x3dd4e4 | — |
| block_51 | BlockNode | B51 | 0x3dd518 | — |
| block_52 | BlockNode | B52 | 0x3dd53c | — |
| block_53 | BlockNode | B53 | 0x3dd584 | — |
| block_54 | BlockNode | B54 | 0x3dd5a8 | — |
| block_55 | BlockNode | B55 | 0x3dd380 | — |
| block_56 | BlockNode | B56 | 0x3dd5d4 | — |
| block_57 | BlockNode | B57 | 0x3dd38c | — |
| block_58 | BlockNode | B58 | 0x3dd324 | — |
| block_59 | BlockNode | B59 | 0x3dd5d4 | — |
| block_60 | BlockNode | B60 | 0x3dd33c | — |
| block_61 | BlockNode | B61 | 0x3dd5c8 | — |
| block_62 | BlockNode | B62 | 0x3dd5d4 | — |
| block_63 | BlockNode | B63 | 0x3dd61c | — |
| block_64 | BlockNode | B64 | 0x3dd350 | — |
| stmt_0 | StmtNode | load | 0x3dd130 | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000385, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3dd130 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dd130 | 2 |
| expr_5 | ExprNode | (unique, 0x10000385, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3dd134 | 3 |
| expr_7 | ExprNode | (unique, 0x30900, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3dd134 | 4 |
| expr_9 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3dd134 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x3dd134 | 6 |
| expr_13 | ExprNode | None (ram, 0x3dd148, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3dd138 | 7 |
| expr_15 | ExprNode | (unique, 0x24300, 4) (unique, 0x49a00, 4), (const, 0xf, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dd13c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3dd13c | 9 |
| expr_19 | ExprNode | None (ram, 0x3dd35c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3dd140 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3dd144 | 11 |
| expr_23 | ExprNode | None (ram, 0x3dd14c, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3dd148 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3dd14c | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_28 | StmtNode | load | 0x3dd150 | 14 |
| expr_29 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3dd150 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3dd150 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x1000086a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3dd150 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (unique, 0x1000086e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3dd150 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x10000862, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3dd150 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x10000866, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3dd150 | 20 |
| expr_41 | ExprNode | (unique, 0x10000862, 4) (unique, 0x4d100, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3dd150 | 21 |
| expr_43 | ExprNode | (unique, 0x10000866, 4) (unique, 0x4d100, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3dd150 | 22 |
| expr_45 | ExprNode | (unique, 0x1000086a, 4) (unique, 0x4d100, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3dd150 | 23 |
| expr_47 | ExprNode | (unique, 0x1000086e, 4) (unique, 0x4d100, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3dd154 | 24 |
| expr_49 | ExprNode | (register, 0x105, 1) (unique, 0x4d100, 4), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3dd158 | 25 |
| expr_51 | ExprNode | None (ram, 0x3dd2e8, 1), (register, 0x105, 1) | — | — |
| stmt_52 | StmtNode | load | 0x3dd16c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3dd16c | 27 |
| expr_55 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4000, 8), (const, 0x91d8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3dd16c | 28 |
| expr_57 | ExprNode | (unique, 0x10000601, 8) (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3dd16c | 29 |
| expr_59 | ExprNode | (unique, 0x10000739, 8) (unique, 0x10000601, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x3dd16c | 30 |
| expr_61 | ExprNode | (unique, 0x10000741, 8) (unique, 0x10000739, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3dd16c | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000741, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_64 | StmtNode | store | 0x3dd178 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3dd178 | 33 |
| expr_67 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x6c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3dd178 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x93f0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3dd17c | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3dd17c | 36 |
| expr_73 | ExprNode | (unique, 0x100003fd, 8) (register, 0x4000, 8), (const, 0x91d8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3dd17c | 37 |
| expr_75 | ExprNode | (unique, 0x10000619, 8) (unique, 0x100003fd, 8), (const, 0x80, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3dd17c | 38 |
| expr_77 | ExprNode | (unique, 0x10000751, 8) (unique, 0x10000619, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_78 | StmtNode | assignment | 0x3dd17c | 39 |
| expr_79 | ExprNode | (unique, 0x10000759, 8) (unique, 0x10000751, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3dd17c | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000759, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_82 | StmtNode | store | 0x3dd188 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3dd188 | 42 |
| expr_85 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x79, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3dd188 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x93f8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3dd18c | 44 |
| expr_89 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3dd18c | 45 |
| expr_91 | ExprNode | (unique, 0x10000415, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3dd18c | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000415, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3dd198 | 47 |
| expr_95 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4000, 8), (const, 0x91d8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3dd198 | 48 |
| expr_97 | ExprNode | (unique, 0x10000639, 8) (unique, 0x1000042d, 8), (const, 0x180, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3dd198 | 49 |
| expr_99 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000639, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_100 | StmtNode | assignment | 0x3dd19c | 50 |
| expr_101 | ExprNode | (unique, 0x10000445, 8) (register, 0x4000, 8), (const, 0x91d8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3dd19c | 51 |
| expr_103 | ExprNode | (unique, 0x10000651, 8) (unique, 0x10000445, 8), (const, 0x100, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3dd19c | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000651, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x3dd1a0 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3dd1a4 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3dd1a4 | 55 |
| expr_111 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000080a, 8), (unique, 0x10000812, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3dd1a4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000080a, 8) (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3dd1a4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000812, 8) (unique, 0x24100, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3dd1ac | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3dd1ac | 59 |
| expr_119 | ExprNode | (unique, 0x100007a9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3dd1ac | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (unique, 0x100007a9, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_122 | StmtNode | store | 0x3dd1b8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3dd1b8 | 62 |
| expr_125 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xac, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3dd1b8 | 63 |
| expr_127 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9400, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3dd1bc | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100002e5, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3dd1bc | 65 |
| expr_131 | ExprNode | (unique, 0x100002e5, 8) (const, 0x0, 8), (const, 0x3e1a50, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x3dd1c0 | 66 |
| expr_133 | ExprNode | None (ram, 0x3dd1cc, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x3dd1c8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000661, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3dd1c8 | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3dd1c8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000465, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3dd1c8 | 70 |
| expr_141 | ExprNode | (unique, 0x10000661, 8) (unique, 0x10000465, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3dd1cc | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3dd1d4 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000365, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3dd1d4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000365, 8) (const, 0x0, 8), (const, 0x3e9230, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3dd1d8 | 74 |
| expr_149 | ExprNode | None (ram, 0x3dd30c, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3dd1e4 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000345, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3dd1e4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000345, 8) (const, 0x0, 8), (const, 0x3e76b0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x3dd1e8 | 77 |
| expr_155 | ExprNode | None (ram, 0x3dd30c, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3dd1f4 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000325, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3dd1f4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000325, 8) (const, 0x0, 8), (const, 0x3e5ca8, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x3dd1f8 | 80 |
| expr_161 | ExprNode | None (ram, 0x3dd30c, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3dd204 | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000305, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3dd204 | 82 |
| expr_165 | ExprNode | (unique, 0x10000305, 8) (const, 0x0, 8), (const, 0x3e40ac, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x3dd208 | 83 |
| expr_167 | ExprNode | None (ram, 0x3dd30c, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3dd214 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x1000035d, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3dd214 | 85 |
| expr_171 | ExprNode | (unique, 0x1000035d, 8) (const, 0x0, 8), (const, 0x3e8b7c, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x3dd218 | 86 |
| expr_173 | ExprNode | None (ram, 0x3dd30c, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3dd224 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x1000033d, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3dd224 | 88 |
| expr_177 | ExprNode | (unique, 0x1000033d, 8) (const, 0x0, 8), (const, 0x3e70a0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x3dd228 | 89 |
| expr_179 | ExprNode | None (ram, 0x3dd30c, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3dd234 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x1000031d, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3dd234 | 91 |
| expr_183 | ExprNode | (unique, 0x1000031d, 8) (const, 0x0, 8), (const, 0x3e55a8, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x3dd238 | 92 |
| expr_185 | ExprNode | None (ram, 0x3dd30c, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x3dd244 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100002fd, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3dd244 | 94 |
| expr_189 | ExprNode | (unique, 0x100002fd, 8) (const, 0x0, 8), (const, 0x3e3a0c, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x3dd248 | 95 |
| expr_191 | ExprNode | None (ram, 0x3dd30c, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3dd254 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000355, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3dd254 | 97 |
| expr_195 | ExprNode | (unique, 0x10000355, 8) (const, 0x0, 8), (const, 0x3e84e8, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x3dd258 | 98 |
| expr_197 | ExprNode | None (ram, 0x3dd30c, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3dd264 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000335, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3dd264 | 100 |
| expr_201 | ExprNode | (unique, 0x10000335, 8) (const, 0x0, 8), (const, 0x3e6ab4, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x3dd268 | 101 |
| expr_203 | ExprNode | None (ram, 0x3dd30c, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3dd274 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000315, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3dd274 | 103 |
| expr_207 | ExprNode | (unique, 0x10000315, 8) (const, 0x0, 8), (const, 0x3e4ef8, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x3dd278 | 104 |
| expr_209 | ExprNode | None (ram, 0x3dd30c, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3dd284 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100002f5, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3dd284 | 106 |
| expr_213 | ExprNode | (unique, 0x100002f5, 8) (const, 0x0, 8), (const, 0x3e338c, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x3dd288 | 107 |
| expr_215 | ExprNode | None (ram, 0x3dd30c, 1), (register, 0x108, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3dd294 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x1000034d, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3dd294 | 109 |
| expr_219 | ExprNode | (unique, 0x1000034d, 8) (const, 0x0, 8), (const, 0x3e7d54, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x3dd298 | 110 |
| expr_221 | ExprNode | None (ram, 0x3dd30c, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3dd2a4 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x1000032d, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3dd2a4 | 112 |
| expr_225 | ExprNode | (unique, 0x1000032d, 8) (const, 0x0, 8), (const, 0x3e634c, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x3dd2a8 | 113 |
| expr_227 | ExprNode | None (ram, 0x3dd30c, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3dd2b4 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x100002ed, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3dd2b4 | 115 |
| expr_231 | ExprNode | (unique, 0x100002ed, 8) (const, 0x0, 8), (const, 0x3e2c0c, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x3dd2b8 | 116 |
| expr_233 | ExprNode | None (ram, 0x3dd30c, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3dd2c4 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x1000030d, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3dd2c4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000030d, 8) (const, 0x0, 8), (const, 0x3e4748, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x3dd2c8 | 119 |
| expr_239 | ExprNode | None (ram, 0x3dd30c, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | load | 0x3dd2d0 | 120 |
| expr_241 | ExprNode | (unique, 0x100007c2, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3dd2d0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000046d, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3dd2d0 | 122 |
| expr_245 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000046d, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3dd2d0 | 123 |
| expr_247 | ExprNode | (unique, 0x4a300, 1) (unique, 0x100007c2, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3dd2d4 | 124 |
| expr_249 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000022a, 1), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | branch | 0x3dd2d4 | 125 |
| expr_251 | ExprNode | None (ram, 0x3dd5fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3dd2d4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000229, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3dd2d4 | 127 |
| expr_255 | ExprNode | (unique, 0x1000022a, 1) (unique, 0x10000229, 1), (const, 0x1, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3dd2d8 | 128 |
| expr_257 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_258 | StmtNode | store | 0x3dd2e0 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x25, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3dd2e0 | 130 |
| expr_261 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1a1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3dd2e0 | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3dd2ec | 132 |
| expr_265 | ExprNode | (unique, 0x100007ca, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3dd2ec | 133 |
| expr_267 | ExprNode | (unique, 0x10000485, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3dd2ec | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000485, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3dd2ec | 135 |
| expr_271 | ExprNode | (unique, 0x4a300, 1) (unique, 0x100007ca, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3dd2f0 | 136 |
| expr_273 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000022c, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x3dd2f0 | 137 |
| expr_275 | ExprNode | None (ram, 0x3dd5d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3dd2f0 | 138 |
| expr_277 | ExprNode | (unique, 0x1000022b, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3dd2f0 | 139 |
| expr_279 | ExprNode | (unique, 0x1000022c, 1) (unique, 0x1000022b, 1), (const, 0x1, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3dd300 | 140 |
| expr_281 | ExprNode | (register, 0x4008, 8) (const, 0x81ded1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3dd304 | 141 |
| expr_283 | ExprNode | (register, 0x4010, 8) (const, 0x167, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x3dd308 | 142 |
| expr_285 | ExprNode | None (ram, 0x3dd350, 1) | — | — |
| stmt_286 | StmtNode | store | 0x3dd318 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007da, 8), (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3dd318 | 144 |
| expr_289 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1f4, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3dd318 | 145 |
| expr_291 | ExprNode | (unique, 0x100007d2, 8) (register, 0x4000, 8), (const, 0x93d8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3dd318 | 146 |
| expr_293 | ExprNode | (unique, 0x100007da, 8) (unique, 0x100007d2, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3dd318 | 147 |
| expr_295 | ExprNode | (unique, 0x100007e2, 8) (register, 0x4000, 8), (const, 0x93d8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3dd318 | 148 |
| expr_297 | ExprNode | (unique, 0x100007ea, 8) (unique, 0x100007e2, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | store | 0x3dd318 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100007ea, 8), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | call | 0x3dd31c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 4) (ram, 0x3d0f74, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3dd31c | 151 |
| expr_303 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1f6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3dd320 | 152 |
| expr_305 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x3dd320 | 153 |
| expr_307 | ExprNode | None (ram, 0x3dd36c, 1), (unique, 0x31500, 1) | — | — |
| stmt_308 | StmtNode | store | 0x3dd32c | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xb, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3dd32c | 155 |
| expr_311 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x200, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3dd32c | 156 |
| expr_313 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_314 | StmtNode | load | 0x3dd334 | 157 |
| expr_315 | ExprNode | (unique, 0x100007f2, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3dd334 | 158 |
| expr_317 | ExprNode | (unique, 0x100004a5, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3dd334 | 159 |
| expr_319 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004a5, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3dd334 | 160 |
| expr_321 | ExprNode | (unique, 0x4a300, 1) (unique, 0x100007f2, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3dd338 | 161 |
| expr_323 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000022e, 1), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x3dd338 | 162 |
| expr_325 | ExprNode | None (ram, 0x3dd5d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3dd338 | 163 |
| expr_327 | ExprNode | (unique, 0x1000022d, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3dd338 | 164 |
| expr_329 | ExprNode | (unique, 0x1000022e, 1) (unique, 0x1000022d, 1), (const, 0x1, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3dd348 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (const, 0x81df6c, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3dd34c | 166 |
| expr_333 | ExprNode | (register, 0x4010, 8) (const, 0x17d, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3dd350 | 167 |
| expr_335 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_336 | StmtNode | assignment | 0x3dd350 | 168 |
| expr_337 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_338 | StmtNode | assignment | 0x3dd350 | 169 |
| expr_339 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)... | — | — |
| stmt_340 | StmtNode | call | 0x3dd354 | 170 |
| expr_341 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_342 | StmtNode | assignment | 0x3dd354 | 171 |
| expr_343 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x21c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3dd35c | 172 |
| expr_345 | ExprNode | (unique, 0x24300, 4) (unique, 0x49a00, 4), (const, 0xe00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3dd360 | 173 |
| expr_347 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x3dd360 | 174 |
| expr_349 | ExprNode | None (ram, 0x3dd3a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3dd364 | 175 |
| expr_351 | ExprNode | (register, 0x40a0, 8) (const, 0x2, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x3dd368 | 176 |
| expr_353 | ExprNode | None (ram, 0x3dd14c, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3dd36c | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3dd36c | 178 |
| expr_357 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x3dd370 | 179 |
| expr_359 | ExprNode | None (ram, 0x3dd3b8, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | call | 0x3dd378 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 4) (ram, 0x3e1714, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3dd378 | 181 |
| expr_363 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x22c, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3dd37c | 182 |
| expr_365 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x3dd37c | 183 |
| expr_367 | ExprNode | None (ram, 0x3dd3b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_368 | StmtNode | load | 0x3dd384 | 184 |
| expr_369 | ExprNode | (unique, 0x100007fa, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3dd384 | 185 |
| expr_371 | ExprNode | (unique, 0x100004b5, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3dd384 | 186 |
| expr_373 | ExprNode | (unique, 0xe300, 8) (unique, 0x100004b5, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3dd384 | 187 |
| expr_375 | ExprNode | (unique, 0x4a300, 1) (unique, 0x100007fa, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3dd388 | 188 |
| expr_377 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000230, 1), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x3dd388 | 189 |
| expr_379 | ExprNode | None (ram, 0x3dd5d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3dd388 | 190 |
| expr_381 | ExprNode | (unique, 0x1000022f, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3dd388 | 191 |
| expr_383 | ExprNode | (unique, 0x10000230, 1) (unique, 0x1000022f, 1), (const, 0x1, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x3dd398 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (const, 0x81dfdf, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3dd39c | 193 |
| expr_387 | ExprNode | (register, 0x4010, 8) (const, 0x187, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x3dd3a0 | 194 |
| expr_389 | ExprNode | None (ram, 0x3dd350, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3dd3a8 | 195 |
| expr_391 | ExprNode | (unique, 0x24900, 4) (unique, 0x49a00, 4), (const, 0x4100, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3dd3ac | 196 |
| expr_393 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x3dd3ac | 197 |
| expr_395 | ExprNode | None (ram, 0x3dd5c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x3dd3b0 | 198 |
| expr_397 | ExprNode | (register, 0x40a0, 8) (const, 0x3, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x3dd3b4 | 199 |
| expr_399 | ExprNode | None (ram, 0x3dd14c, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x3dd3b8 | 200 |
| expr_401 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3dd3bc | 201 |
| expr_403 | ExprNode | (register, 0x5100, 4) (const, 0xffffff00, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3dd3bc | 202 |
| expr_405 | ExprNode | (register, 0x5104, 4) (const, 0xffffff01, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3dd3c0 | 203 |
| expr_407 | ExprNode | (register, 0x40a0, 8) (const, 0xfffffffffffff430, 8) | — | — |
| stmt_408 | StmtNode | call | 0x3dd3c8 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 16) (const, 0xae, 4), (const, 0xbfd0000000000000, 8), (con... | — | — |
| stmt_410 | StmtNode | assignment | 0x3dd3d0 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3dd3d0 | 206 |
| expr_413 | ExprNode | (register, 0x5008, 8) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3dd3d0 | 207 |
| expr_415 | ExprNode | (unique, 0x1000084a, 8) (register, 0x40a0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3dd3d4 | 208 |
| expr_417 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000084a, 8), (unique, 0x10000852, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3dd3d4 | 209 |
| expr_419 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3dd3d4 | 210 |
| expr_421 | ExprNode | (register, 0x5104, 4) (register, 0x5104, 4), (register, 0x5104, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3dd3d4 | 211 |
| expr_423 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3dd3d8 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0xd2, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3dd3d8 | 213 |
| expr_427 | ExprNode | (register, 0x5004, 4) (register, 0x5104, 4), (const, 0xd2, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3dd3dc | 214 |
| expr_429 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3dd3dc | 215 |
| expr_431 | ExprNode | (register, 0x5008, 8) (register, 0x5004, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3dd3dc | 216 |
| expr_433 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dd130 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000385, 8) | exact |
| 1 | 0x3dd130 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 2 | 0x3dd130 | (unique, 0x10000385, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000385, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3dd134 | (unique, 0x30900, 4) = int_right((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 4 | 0x3dd134 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 5 | 0x3dd134 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3dd134 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dd148, 1) |  | (ram, 0x3dd148, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x3dd138 | (unique, 0x24300, 4) = int_and((unique, 0x49a00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x49a00, 4), (const, 0xf, 4) | inferred |
| 8 | 0x3dd13c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3dd13c | if ((unique, 0x31500, 1)) goto (ram, 0x3dd35c, 1) |  | (ram, 0x3dd35c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3dd140 | (register, 0x40a0, 8) = copy((const, 0x1, 8)) | (register, 0x40a0, 8) | (const, 0x1, 8) | inferred |
| 11 | 0x3dd144 | branch((ram, 0x3dd14c, 1)) |  | (ram, 0x3dd14c, 1) | inferred |
| 12 | 0x3dd148 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x3dd14c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 14 | 0x3dd150 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x3dd150 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 16 | 0x3dd150 | (register, 0x4040, 8) = int_sext((unique, 0x1000086a, 4)) | (register, 0x4040, 8) | (unique, 0x1000086a, 4) | inferred |
| 17 | 0x3dd150 | (register, 0x4040, 8) = int_sext((unique, 0x1000086e, 4)) | (register, 0x4040, 8) | (unique, 0x1000086e, 4) | inferred |
| 18 | 0x3dd150 | (register, 0x4040, 8) = int_sext((unique, 0x10000862, 4)) | (register, 0x4040, 8) | (unique, 0x10000862, 4) | inferred |
| 19 | 0x3dd150 | (register, 0x4040, 8) = int_sext((unique, 0x10000866, 4)) | (register, 0x4040, 8) | (unique, 0x10000866, 4) | inferred |
| 20 | 0x3dd150 | (unique, 0x10000862, 4) = cast((unique, 0x4d100, 4)) | (unique, 0x10000862, 4) | (unique, 0x4d100, 4) | inferred |
| 21 | 0x3dd150 | (unique, 0x10000866, 4) = cast((unique, 0x4d100, 4)) | (unique, 0x10000866, 4) | (unique, 0x4d100, 4) | inferred |
| 22 | 0x3dd150 | (unique, 0x1000086a, 4) = cast((unique, 0x4d100, 4)) | (unique, 0x1000086a, 4) | (unique, 0x4d100, 4) | inferred |
| 23 | 0x3dd150 | (unique, 0x1000086e, 4) = cast((unique, 0x4d100, 4)) | (unique, 0x1000086e, 4) | (unique, 0x4d100, 4) | inferred |
| 24 | 0x3dd154 | (register, 0x105, 1) = int_less((unique, 0x4d100, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x4d100, 4), (const, 0x4, 4) | inferred |
| 25 | 0x3dd158 | if ((register, 0x105, 1)) goto (ram, 0x3dd2e8, 1) |  | (ram, 0x3dd2e8, 1), (register, 0x105, 1) | inferred |
| 26 | 0x3dd16c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x3dd16c | (unique, 0x100003dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d8, 8)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8), (const, 0x91d8, 8) | inferred |
| 28 | 0x3dd16c | (unique, 0x10000601, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x10000601, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3dd16c | (unique, 0x10000739, 8) = ptradd((unique, 0x10000601, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000739, 8) | (unique, 0x10000601, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 30 | 0x3dd16c | (unique, 0x10000741, 8) = ptrsub((unique, 0x10000739, 8), (const, 0x0, 8)) | (unique, 0x10000741, 8) | (unique, 0x10000739, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3dd16c | (unique, 0xe300, 8) = ptradd((unique, 0x10000741, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000741, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3dd178 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 33 | 0x3dd178 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x6c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x6c, 4) | inferred |
| 34 | 0x3dd178 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x93f0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x93f0, 8) | inferred |
| 35 | 0x3dd17c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x3dd17c | (unique, 0x100003fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d8, 8)) | (unique, 0x100003fd, 8) | (register, 0x4000, 8), (const, 0x91d8, 8) | inferred |
| 37 | 0x3dd17c | (unique, 0x10000619, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x80, 8)) | (unique, 0x10000619, 8) | (unique, 0x100003fd, 8), (const, 0x80, 8) | inferred |
| 38 | 0x3dd17c | (unique, 0x10000751, 8) = ptradd((unique, 0x10000619, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000751, 8) | (unique, 0x10000619, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 39 | 0x3dd17c | (unique, 0x10000759, 8) = ptrsub((unique, 0x10000751, 8), (const, 0x0, 8)) | (unique, 0x10000759, 8) | (unique, 0x10000751, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3dd17c | (unique, 0xe300, 8) = ptradd((unique, 0x10000759, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000759, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 41 | 0x3dd188 | *((unique, 0xe300, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4058, 8) | exact |
| 42 | 0x3dd188 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x79, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x79, 4) | inferred |
| 43 | 0x3dd188 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x93f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x93f8, 8) | inferred |
| 44 | 0x3dd18c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x3dd18c | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 46 | 0x3dd18c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000415, 8), (const, 0x8, 8) | inferred |
| 47 | 0x3dd198 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d8, 8)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8), (const, 0x91d8, 8) | inferred |
| 48 | 0x3dd198 | (unique, 0x10000639, 8) = ptrsub((unique, 0x1000042d, 8), (const, 0x180, 8)) | (unique, 0x10000639, 8) | (unique, 0x1000042d, 8), (const, 0x180, 8) | inferred |
| 49 | 0x3dd198 | (unique, 0x24100, 8) = ptradd((unique, 0x10000639, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000639, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 50 | 0x3dd19c | (unique, 0x10000445, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d8, 8)) | (unique, 0x10000445, 8) | (register, 0x4000, 8), (const, 0x91d8, 8) | inferred |
| 51 | 0x3dd19c | (unique, 0x10000651, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x100, 8)) | (unique, 0x10000651, 8) | (unique, 0x10000445, 8), (const, 0x100, 8) | inferred |
| 52 | 0x3dd19c | (unique, 0x24100, 8) = ptradd((unique, 0x10000651, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000651, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 53 | 0x3dd1a0 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 54 | 0x3dd1a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 55 | 0x3dd1a4 | (unique, 0x3b500, 8) = phi((unique, 0x1000080a, 8), (unique, 0x10000812, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000080a, 8), (unique, 0x10000812, 8) | inferred |
| 56 | 0x3dd1a4 | (unique, 0x1000080a, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000080a, 8) | (unique, 0x24100, 8) | inferred |
| 57 | 0x3dd1a4 | (unique, 0x10000812, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000812, 8) | (unique, 0x24100, 8) | inferred |
| 58 | 0x3dd1ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 59 | 0x3dd1ac | (unique, 0x100007a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3dd1ac | (unique, 0xe300, 8) = ptradd((unique, 0x100007a9, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100007a9, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 61 | 0x3dd1b8 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 62 | 0x3dd1b8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xac, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xac, 4) | inferred |
| 63 | 0x3dd1b8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9400, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9400, 8) | inferred |
| 64 | 0x3dd1bc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x100002e5, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100002e5, 8) | inferred |
| 65 | 0x3dd1bc | (unique, 0x100002e5, 8) = ptrsub((const, 0x0, 8), (const, 0x3e1a50, 8)) | (unique, 0x100002e5, 8) | (const, 0x0, 8), (const, 0x3e1a50, 8) | inferred |
| 66 | 0x3dd1c0 | if ((register, 0x108, 1)) goto (ram, 0x3dd1cc, 1) |  | (ram, 0x3dd1cc, 1), (register, 0x108, 1) | inferred |
| 67 | 0x3dd1c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000661, 8) | exact |
| 68 | 0x3dd1c8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d8, 8) | inferred |
| 69 | 0x3dd1c8 | (unique, 0x10000465, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000465, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3dd1c8 | (unique, 0x10000661, 8) = ptrsub((unique, 0x10000465, 8), (const, 0x0, 8)) | (unique, 0x10000661, 8) | (unique, 0x10000465, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3dd1cc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 72 | 0x3dd1d4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000365, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000365, 8) | inferred |
| 73 | 0x3dd1d4 | (unique, 0x10000365, 8) = ptrsub((const, 0x0, 8), (const, 0x3e9230, 8)) | (unique, 0x10000365, 8) | (const, 0x0, 8), (const, 0x3e9230, 8) | inferred |
| 74 | 0x3dd1d8 | if ((register, 0x108, 1)) goto (ram, 0x3dd30c, 1) |  | (ram, 0x3dd30c, 1), (register, 0x108, 1) | inferred |
| 75 | 0x3dd1e4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000345, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000345, 8) | inferred |
| 76 | 0x3dd1e4 | (unique, 0x10000345, 8) = ptrsub((const, 0x0, 8), (const, 0x3e76b0, 8)) | (unique, 0x10000345, 8) | (const, 0x0, 8), (const, 0x3e76b0, 8) | inferred |
| 77 | 0x3dd1e8 | if ((register, 0x108, 1)) goto (ram, 0x3dd30c, 1) |  | (ram, 0x3dd30c, 1), (register, 0x108, 1) | inferred |
| 78 | 0x3dd1f4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000325, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000325, 8) | inferred |
| 79 | 0x3dd1f4 | (unique, 0x10000325, 8) = ptrsub((const, 0x0, 8), (const, 0x3e5ca8, 8)) | (unique, 0x10000325, 8) | (const, 0x0, 8), (const, 0x3e5ca8, 8) | inferred |
| 80 | 0x3dd1f8 | if ((register, 0x108, 1)) goto (ram, 0x3dd30c, 1) |  | (ram, 0x3dd30c, 1), (register, 0x108, 1) | inferred |
| 81 | 0x3dd204 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000305, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000305, 8) | inferred |
| 82 | 0x3dd204 | (unique, 0x10000305, 8) = ptrsub((const, 0x0, 8), (const, 0x3e40ac, 8)) | (unique, 0x10000305, 8) | (const, 0x0, 8), (const, 0x3e40ac, 8) | inferred |
| 83 | 0x3dd208 | if ((register, 0x108, 1)) goto (ram, 0x3dd30c, 1) |  | (ram, 0x3dd30c, 1), (register, 0x108, 1) | inferred |
| 84 | 0x3dd214 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x1000035d, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000035d, 8) | inferred |
| 85 | 0x3dd214 | (unique, 0x1000035d, 8) = ptrsub((const, 0x0, 8), (const, 0x3e8b7c, 8)) | (unique, 0x1000035d, 8) | (const, 0x0, 8), (const, 0x3e8b7c, 8) | inferred |
| 86 | 0x3dd218 | if ((register, 0x108, 1)) goto (ram, 0x3dd30c, 1) |  | (ram, 0x3dd30c, 1), (register, 0x108, 1) | inferred |
| 87 | 0x3dd224 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x1000033d, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000033d, 8) | inferred |
| 88 | 0x3dd224 | (unique, 0x1000033d, 8) = ptrsub((const, 0x0, 8), (const, 0x3e70a0, 8)) | (unique, 0x1000033d, 8) | (const, 0x0, 8), (const, 0x3e70a0, 8) | inferred |
| 89 | 0x3dd228 | if ((register, 0x108, 1)) goto (ram, 0x3dd30c, 1) |  | (ram, 0x3dd30c, 1), (register, 0x108, 1) | inferred |
| 90 | 0x3dd234 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x1000031d, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000031d, 8) | inferred |
| 91 | 0x3dd234 | (unique, 0x1000031d, 8) = ptrsub((const, 0x0, 8), (const, 0x3e55a8, 8)) | (unique, 0x1000031d, 8) | (const, 0x0, 8), (const, 0x3e55a8, 8) | inferred |
| 92 | 0x3dd238 | if ((register, 0x108, 1)) goto (ram, 0x3dd30c, 1) |  | (ram, 0x3dd30c, 1), (register, 0x108, 1) | inferred |
| 93 | 0x3dd244 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x100002fd, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100002fd, 8) | inferred |
| 94 | 0x3dd244 | (unique, 0x100002fd, 8) = ptrsub((const, 0x0, 8), (const, 0x3e3a0c, 8)) | (unique, 0x100002fd, 8) | (const, 0x0, 8), (const, 0x3e3a0c, 8) | inferred |
| 95 | 0x3dd248 | if ((register, 0x108, 1)) goto (ram, 0x3dd30c, 1) |  | (ram, 0x3dd30c, 1), (register, 0x108, 1) | inferred |
| 96 | 0x3dd254 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000355, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000355, 8) | inferred |
| 97 | 0x3dd254 | (unique, 0x10000355, 8) = ptrsub((const, 0x0, 8), (const, 0x3e84e8, 8)) | (unique, 0x10000355, 8) | (const, 0x0, 8), (const, 0x3e84e8, 8) | inferred |
| 98 | 0x3dd258 | if ((register, 0x108, 1)) goto (ram, 0x3dd30c, 1) |  | (ram, 0x3dd30c, 1), (register, 0x108, 1) | inferred |
| 99 | 0x3dd264 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000335, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000335, 8) | inferred |
| 100 | 0x3dd264 | (unique, 0x10000335, 8) = ptrsub((const, 0x0, 8), (const, 0x3e6ab4, 8)) | (unique, 0x10000335, 8) | (const, 0x0, 8), (const, 0x3e6ab4, 8) | inferred |
| 101 | 0x3dd268 | if ((register, 0x108, 1)) goto (ram, 0x3dd30c, 1) |  | (ram, 0x3dd30c, 1), (register, 0x108, 1) | inferred |
| 102 | 0x3dd274 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000315, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000315, 8) | inferred |
| 103 | 0x3dd274 | (unique, 0x10000315, 8) = ptrsub((const, 0x0, 8), (const, 0x3e4ef8, 8)) | (unique, 0x10000315, 8) | (const, 0x0, 8), (const, 0x3e4ef8, 8) | inferred |
| 104 | 0x3dd278 | if ((register, 0x108, 1)) goto (ram, 0x3dd30c, 1) |  | (ram, 0x3dd30c, 1), (register, 0x108, 1) | inferred |
| 105 | 0x3dd284 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x100002f5, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100002f5, 8) | inferred |
| 106 | 0x3dd284 | (unique, 0x100002f5, 8) = ptrsub((const, 0x0, 8), (const, 0x3e338c, 8)) | (unique, 0x100002f5, 8) | (const, 0x0, 8), (const, 0x3e338c, 8) | inferred |
| 107 | 0x3dd288 | if ((register, 0x108, 1)) goto (ram, 0x3dd30c, 1) |  | (ram, 0x3dd30c, 1), (register, 0x108, 1) | inferred |
| 108 | 0x3dd294 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x1000034d, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000034d, 8) | inferred |
| 109 | 0x3dd294 | (unique, 0x1000034d, 8) = ptrsub((const, 0x0, 8), (const, 0x3e7d54, 8)) | (unique, 0x1000034d, 8) | (const, 0x0, 8), (const, 0x3e7d54, 8) | inferred |
| 110 | 0x3dd298 | if ((register, 0x108, 1)) goto (ram, 0x3dd30c, 1) |  | (ram, 0x3dd30c, 1), (register, 0x108, 1) | inferred |
| 111 | 0x3dd2a4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x1000032d, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000032d, 8) | inferred |
| 112 | 0x3dd2a4 | (unique, 0x1000032d, 8) = ptrsub((const, 0x0, 8), (const, 0x3e634c, 8)) | (unique, 0x1000032d, 8) | (const, 0x0, 8), (const, 0x3e634c, 8) | inferred |
| 113 | 0x3dd2a8 | if ((register, 0x108, 1)) goto (ram, 0x3dd30c, 1) |  | (ram, 0x3dd30c, 1), (register, 0x108, 1) | inferred |
| 114 | 0x3dd2b4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x100002ed, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x100002ed, 8) | inferred |
| 115 | 0x3dd2b4 | (unique, 0x100002ed, 8) = ptrsub((const, 0x0, 8), (const, 0x3e2c0c, 8)) | (unique, 0x100002ed, 8) | (const, 0x0, 8), (const, 0x3e2c0c, 8) | inferred |
| 116 | 0x3dd2b8 | if ((register, 0x108, 1)) goto (ram, 0x3dd30c, 1) |  | (ram, 0x3dd30c, 1), (register, 0x108, 1) | inferred |
| 117 | 0x3dd2c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x1000030d, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x1000030d, 8) | inferred |
| 118 | 0x3dd2c4 | (unique, 0x1000030d, 8) = ptrsub((const, 0x0, 8), (const, 0x3e4748, 8)) | (unique, 0x1000030d, 8) | (const, 0x0, 8), (const, 0x3e4748, 8) | inferred |
| 119 | 0x3dd2c8 | if ((register, 0x108, 1)) goto (ram, 0x3dd30c, 1) |  | (ram, 0x3dd30c, 1), (register, 0x108, 1) | inferred |
| 120 | 0x3dd2d0 | (unique, 0x100007c2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007c2, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 121 | 0x3dd2d0 | (unique, 0x1000046d, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000046d, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 122 | 0x3dd2d0 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000046d, 8), (const, 0x8, 8) | inferred |
| 123 | 0x3dd2d0 | (unique, 0x4a300, 1) = subpiece((unique, 0x100007c2, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x100007c2, 8), (const, 0x0, 4) | inferred |
| 124 | 0x3dd2d4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000022a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000022a, 1), (const, 0x0, 1) | inferred |
| 125 | 0x3dd2d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dd5fc, 1) |  | (ram, 0x3dd5fc, 1), (unique, 0x30c00, 1) | inferred |
| 126 | 0x3dd2d4 | (unique, 0x10000229, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x10000229, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 127 | 0x3dd2d4 | (unique, 0x1000022a, 1) = int_and((unique, 0x10000229, 1), (const, 0x1, 1)) | (unique, 0x1000022a, 1) | (unique, 0x10000229, 1), (const, 0x1, 1) | inferred |
| 128 | 0x3dd2d8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 129 | 0x3dd2e0 | *((unique, 0xe300, 8)) = (const, 0x25, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x25, 4) | exact |
| 130 | 0x3dd2e0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1a1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1a1, 4) | inferred |
| 131 | 0x3dd2e0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 132 | 0x3dd2ec | (unique, 0x100007ca, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007ca, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 133 | 0x3dd2ec | (unique, 0x10000485, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000485, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 134 | 0x3dd2ec | (unique, 0xe300, 8) = ptrsub((unique, 0x10000485, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000485, 8), (const, 0x8, 8) | inferred |
| 135 | 0x3dd2ec | (unique, 0x4a300, 1) = subpiece((unique, 0x100007ca, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x100007ca, 8), (const, 0x0, 4) | inferred |
| 136 | 0x3dd2f0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000022c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000022c, 1), (const, 0x0, 1) | inferred |
| 137 | 0x3dd2f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dd5d4, 1) |  | (ram, 0x3dd5d4, 1), (unique, 0x30c00, 1) | inferred |
| 138 | 0x3dd2f0 | (unique, 0x1000022b, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x1000022b, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 139 | 0x3dd2f0 | (unique, 0x1000022c, 1) = int_and((unique, 0x1000022b, 1), (const, 0x1, 1)) | (unique, 0x1000022c, 1) | (unique, 0x1000022b, 1), (const, 0x1, 1) | inferred |
| 140 | 0x3dd300 | (register, 0x4008, 8) = copy((const, 0x81ded1, 8)) | (register, 0x4008, 8) | (const, 0x81ded1, 8) | inferred |
| 141 | 0x3dd304 | (register, 0x4010, 8) = copy((const, 0x167, 8)) | (register, 0x4010, 8) | (const, 0x167, 8) | inferred |
| 142 | 0x3dd308 | branch((ram, 0x3dd350, 1)) |  | (ram, 0x3dd350, 1) | inferred |
| 143 | 0x3dd318 | *((unique, 0x100007da, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100007da, 8), (const, 0x1, 4) | exact |
| 144 | 0x3dd318 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1f4, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1f4, 4) | inferred |
| 145 | 0x3dd318 | (unique, 0x100007d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x93d8, 8)) | (unique, 0x100007d2, 8) | (register, 0x4000, 8), (const, 0x93d8, 8) | inferred |
| 146 | 0x3dd318 | (unique, 0x100007da, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0x0, 8)) | (unique, 0x100007da, 8) | (unique, 0x100007d2, 8), (const, 0x0, 8) | inferred |
| 147 | 0x3dd318 | (unique, 0x100007e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x93d8, 8)) | (unique, 0x100007e2, 8) | (register, 0x4000, 8), (const, 0x93d8, 8) | inferred |
| 148 | 0x3dd318 | (unique, 0x100007ea, 8) = ptrsub((unique, 0x100007e2, 8), (const, 0x4, 8)) | (unique, 0x100007ea, 8) | (unique, 0x100007e2, 8), (const, 0x4, 8) | inferred |
| 149 | 0x3dd318 | *((unique, 0x100007ea, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100007ea, 8), (const, 0x1, 4) | exact |
| 150 | 0x3dd31c | (register, 0x4000, 4) = (ram, 0x3d0f74, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3d0f74, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x3dd31c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1f6, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1f6, 4) | inferred |
| 152 | 0x3dd320 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 153 | 0x3dd320 | if ((unique, 0x31500, 1)) goto (ram, 0x3dd36c, 1) |  | (ram, 0x3dd36c, 1), (unique, 0x31500, 1) | inferred |
| 154 | 0x3dd32c | *((unique, 0xe300, 8)) = (const, 0xb, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xb, 4) | exact |
| 155 | 0x3dd32c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x200, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x200, 4) | inferred |
| 156 | 0x3dd32c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 157 | 0x3dd334 | (unique, 0x100007f2, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007f2, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 158 | 0x3dd334 | (unique, 0x100004a5, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100004a5, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 159 | 0x3dd334 | (unique, 0xe300, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100004a5, 8), (const, 0x8, 8) | inferred |
| 160 | 0x3dd334 | (unique, 0x4a300, 1) = subpiece((unique, 0x100007f2, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x100007f2, 8), (const, 0x0, 4) | inferred |
| 161 | 0x3dd338 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000022e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000022e, 1), (const, 0x0, 1) | inferred |
| 162 | 0x3dd338 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dd5d4, 1) |  | (ram, 0x3dd5d4, 1), (unique, 0x30c00, 1) | inferred |
| 163 | 0x3dd338 | (unique, 0x1000022d, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x1000022d, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 164 | 0x3dd338 | (unique, 0x1000022e, 1) = int_and((unique, 0x1000022d, 1), (const, 0x1, 1)) | (unique, 0x1000022e, 1) | (unique, 0x1000022d, 1), (const, 0x1, 1) | inferred |
| 165 | 0x3dd348 | (unique, 0x23700, 8) = copy((const, 0x81df6c, 8)) | (unique, 0x23700, 8) | (const, 0x81df6c, 8) | inferred |
| 166 | 0x3dd34c | (register, 0x4010, 8) = copy((const, 0x17d, 8)) | (register, 0x4010, 8) | (const, 0x17d, 8) | inferred |
| 167 | 0x3dd350 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4008, 8), ... | inferred |
| 168 | 0x3dd350 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)... | inferred |
| 169 | 0x3dd350 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 170 | 0x3dd354 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (register, 0x4008, 8), (reg... | inferred |
| 171 | 0x3dd354 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x21c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x21c, 4) | inferred |
| 172 | 0x3dd35c | (unique, 0x24300, 4) = int_and((unique, 0x49a00, 4), (const, 0xe00, 4)) | (unique, 0x24300, 4) | (unique, 0x49a00, 4), (const, 0xe00, 4) | inferred |
| 173 | 0x3dd360 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 174 | 0x3dd360 | if ((unique, 0x31500, 1)) goto (ram, 0x3dd3a4, 1) |  | (ram, 0x3dd3a4, 1), (unique, 0x31500, 1) | inferred |
| 175 | 0x3dd364 | (register, 0x40a0, 8) = copy((const, 0x2, 8)) | (register, 0x40a0, 8) | (const, 0x2, 8) | inferred |
| 176 | 0x3dd368 | branch((ram, 0x3dd14c, 1)) |  | (ram, 0x3dd14c, 1) | inferred |
| 177 | 0x3dd36c | (register, 0x108, 1) = int_notequal((register, 0x40a0, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0x1, 4) | inferred |
| 178 | 0x3dd36c | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 179 | 0x3dd370 | if ((register, 0x108, 1)) goto (ram, 0x3dd3b8, 1) |  | (ram, 0x3dd3b8, 1), (register, 0x108, 1) | inferred |
| 180 | 0x3dd378 | (register, 0x4000, 4) = (ram, 0x3e1714, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3e1714, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x3dd378 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x22c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x22c, 4) | inferred |
| 182 | 0x3dd37c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 183 | 0x3dd37c | if ((unique, 0x31500, 1)) goto (ram, 0x3dd3b8, 1) |  | (ram, 0x3dd3b8, 1), (unique, 0x31500, 1) | inferred |
| 184 | 0x3dd384 | (unique, 0x100007fa, 8) = *((const, 0x1b1, 4)) | (unique, 0x100007fa, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 185 | 0x3dd384 | (unique, 0x100004b5, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100004b5, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 186 | 0x3dd384 | (unique, 0xe300, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100004b5, 8), (const, 0x8, 8) | inferred |
| 187 | 0x3dd384 | (unique, 0x4a300, 1) = subpiece((unique, 0x100007fa, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x100007fa, 8), (const, 0x0, 4) | inferred |
| 188 | 0x3dd388 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000230, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000230, 1), (const, 0x0, 1) | inferred |
| 189 | 0x3dd388 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dd5d4, 1) |  | (ram, 0x3dd5d4, 1), (unique, 0x30c00, 1) | inferred |
| 190 | 0x3dd388 | (unique, 0x1000022f, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x1000022f, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 191 | 0x3dd388 | (unique, 0x10000230, 1) = int_and((unique, 0x1000022f, 1), (const, 0x1, 1)) | (unique, 0x10000230, 1) | (unique, 0x1000022f, 1), (const, 0x1, 1) | inferred |
| 192 | 0x3dd398 | (unique, 0x23700, 8) = copy((const, 0x81dfdf, 8)) | (unique, 0x23700, 8) | (const, 0x81dfdf, 8) | inferred |
| 193 | 0x3dd39c | (register, 0x4010, 8) = copy((const, 0x187, 8)) | (register, 0x4010, 8) | (const, 0x187, 8) | inferred |
| 194 | 0x3dd3a0 | branch((ram, 0x3dd350, 1)) |  | (ram, 0x3dd350, 1) | inferred |
| 195 | 0x3dd3a8 | (unique, 0x24900, 4) = int_and((unique, 0x49a00, 4), (const, 0x4100, 4)) | (unique, 0x24900, 4) | (unique, 0x49a00, 4), (const, 0x4100, 4) | inferred |
| 196 | 0x3dd3ac | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 197 | 0x3dd3ac | if ((unique, 0x31500, 1)) goto (ram, 0x3dd5c8, 1) |  | (ram, 0x3dd5c8, 1), (unique, 0x31500, 1) | inferred |
| 198 | 0x3dd3b0 | (register, 0x40a0, 8) = copy((const, 0x3, 8)) | (register, 0x40a0, 8) | (const, 0x3, 8) | inferred |
| 199 | 0x3dd3b4 | branch((ram, 0x3dd14c, 1)) |  | (ram, 0x3dd14c, 1) | inferred |
| 200 | 0x3dd3b8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 201 | 0x3dd3bc | (register, 0x5100, 4) = copy((const, 0xffffff00, 4)) | (register, 0x5100, 4) | (const, 0xffffff00, 4) | inferred |
| 202 | 0x3dd3bc | (register, 0x5104, 4) = copy((const, 0xffffff01, 4)) | (register, 0x5104, 4) | (const, 0xffffff01, 4) | inferred |
| 203 | 0x3dd3c0 | (register, 0x40a0, 8) = copy((const, 0xfffffffffffff430, 8)) | (register, 0x40a0, 8) | (const, 0xfffffffffffff430, 8) | inferred |
| 204 | 0x3dd3c8 | (register, 0x5000, 16) = (const, 0xae, 4)((const, 0xbfd0000000000000, 8), (const, 0x8, 1)) | (register, 0x5000, 16) | (const, 0xae, 4), (const, 0xbfd0000000000000, 8), (const, 0x8, 1) | inferred |
| 205 | 0x3dd3d0 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 206 | 0x3dd3d0 | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 207 | 0x3dd3d0 | (unique, 0x1000084a, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000084a, 8) | (register, 0x40a0, 8) | inferred |
| 208 | 0x3dd3d4 | (register, 0x40a0, 8) = phi((unique, 0x1000084a, 8), (unique, 0x10000852, 8)) | (register, 0x40a0, 8) | (unique, 0x1000084a, 8), (unique, 0x10000852, 8) | inferred |
| 209 | 0x3dd3d4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 210 | 0x3dd3d4 | (register, 0x5104, 4) = phi((register, 0x5104, 4), (register, 0x5104, 4)) | (register, 0x5104, 4) | (register, 0x5104, 4), (register, 0x5104, 4) | inferred |
| 211 | 0x3dd3d4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 212 | 0x3dd3d8 | (register, 0x5000, 4) = (register, 0x5100, 4) + (const, 0xd2, 4) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0xd2, 4) | exact |
| 213 | 0x3dd3d8 | (register, 0x5004, 4) = (register, 0x5104, 4) + (const, 0xd2, 4) | (register, 0x5004, 4) | (register, 0x5104, 4), (const, 0xd2, 4) | exact |
| 214 | 0x3dd3dc | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 215 | 0x3dd3dc | (register, 0x5008, 8) = int_sext((register, 0x5004, 4)) | (register, 0x5008, 8) | (register, 0x5004, 4) | inferred |
| 216 | 0x3dd3dc | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 217 | 0x3dd3e0 | (register, 0x5000, 16) = (const, 0xc8, 4)((register, 0x5000, 16), (const, 0x8, 1)) | (register, 0x5000, 16) | (const, 0xc8, 4), (register, 0x5000, 16), (const, 0x8, 1) | inferred |
| 218 | 0x3dd3e4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 219 | 0x3dd3e4 | (register, 0x5008, 8) = float_mult((register, 0x5008, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5008, 8), (register, 0x5008, 8) | inferred |
| 220 | 0x3dd3e4 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 221 | 0x3dd3e4 | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 222 | 0x3dd3f0 | (register, 0x5000, 8) = (ram, 0x319050, 8)((register, 0x5008, 8)) | (register, 0x5000, 8) | (ram, 0x319050, 8), (register, 0x5008, 8) | inferred |
| 223 | 0x3dd3f0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x275, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x275, 4) | inferred |
| 224 | 0x3dd3fc | (register, 0x5000, 8) = (ram, 0x319050, 8)((register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x319050, 8), (register, 0x5000, 8) | inferred |
| 225 | 0x3dd3fc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x27d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x27d, 4) | inferred |
| 226 | 0x3dd408 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | exact |
| 227 | 0x3dd40c | (register, 0x5100, 4) = (register, 0x5100, 4) + (const, 0x2, 4) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x2, 4) | exact |
| 228 | 0x3dd40c | (register, 0x5104, 4) = (register, 0x5104, 4) + (const, 0x2, 4) | (register, 0x5104, 4) | (register, 0x5104, 4), (const, 0x2, 4) | exact |
| 229 | 0x3dd414 | *((unique, 0x10000081, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (register, 0x5000, 8) | exact |
| 230 | 0x3dd414 | *((unique, 0xc400, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (register, 0x5000, 8) | exact |
| 231 | 0x3dd414 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x4d0, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x4d0, 4) | inferred |
| 232 | 0x3dd414 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x4d1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x4d1, 4) | inferred |
| 233 | 0x3dd414 | (unique, 0x100004dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x5bc0, 8)) | (unique, 0x100004dd, 8) | (register, 0x4000, 8), (const, 0x5bc0, 8) | inferred |
| 234 | 0x3dd414 | (unique, 0x100004ed, 8) = (register, 0x40a0, 8) + (const, 0x8, 8) | (unique, 0x100004ed, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | exact |
| 235 | 0x3dd414 | (unique, 0x100004f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x5bc0, 8)) | (unique, 0x100004f5, 8) | (register, 0x4000, 8), (const, 0x5bc0, 8) | inferred |
| 236 | 0x3dd414 | (unique, 0x10000689, 8) = ptrsub((unique, 0x100004dd, 8), (const, 0x0, 8)) | (unique, 0x10000689, 8) | (unique, 0x100004dd, 8), (const, 0x0, 8) | inferred |
| 237 | 0x3dd414 | (unique, 0x1000087a, 8) = (unique, 0x10000872, 8) + (register, 0x40a0, 8) | (unique, 0x1000087a, 8) | (unique, 0x10000872, 8), (register, 0x40a0, 8) | exact |
| 238 | 0x3dd414 | (unique, 0x10000699, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x0, 8)) | (unique, 0x10000699, 8) | (unique, 0x100004f5, 8), (const, 0x0, 8) | inferred |
| 239 | 0x3dd414 | (unique, 0x1000088a, 8) = (unique, 0x10000882, 8) + (unique, 0x100004ed, 8) | (unique, 0x1000088a, 8) | (unique, 0x10000882, 8), (unique, 0x100004ed, 8) | exact |
| 240 | 0x3dd414 | (unique, 0x10000872, 8) = cast((unique, 0x10000689, 8)) | (unique, 0x10000872, 8) | (unique, 0x10000689, 8) | inferred |
| 241 | 0x3dd414 | (unique, 0xc400, 8) = cast((unique, 0x1000087a, 8)) | (unique, 0xc400, 8) | (unique, 0x1000087a, 8) | inferred |
| 242 | 0x3dd414 | (unique, 0x10000882, 8) = cast((unique, 0x10000699, 8)) | (unique, 0x10000882, 8) | (unique, 0x10000699, 8) | inferred |
| 243 | 0x3dd414 | (unique, 0x10000081, 8) = cast((unique, 0x1000088a, 8)) | (unique, 0x10000081, 8) | (unique, 0x1000088a, 8) | inferred |
| 244 | 0x3dd418 | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 245 | 0x3dd418 | if ((unique, 0x31400, 1)) goto (ram, 0x3dd3d4, 1) |  | (ram, 0x3dd3d4, 1), (unique, 0x31400, 1) | inferred |
| 246 | 0x3dd418 | (unique, 0x10000852, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000852, 8) | (unique, 0x23700, 8) | inferred |
| 247 | 0x3dd430 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 248 | 0x3dd434 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x81ae58, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x81ae58, 8) | inferred |
| 249 | 0x3dd438 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9420, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9420, 8) | inferred |
| 250 | 0x3dd43c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4ab8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4ab8, 8) | inferred |
| 251 | 0x3dd440 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x4df4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x4df4, 8) | inferred |
| 252 | 0x3dd448 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 253 | 0x3dd448 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 254 | 0x3dd448 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 255 | 0x3dd448 | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 256 | 0x3dd448 | (register, 0x4060, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 257 | 0x3dd448 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 258 | 0x3dd448 | (unique, 0x1000082a, 8) = copy((register, 0x4070, 8)) | (unique, 0x1000082a, 8) | (register, 0x4070, 8) | inferred |
| 259 | 0x3dd44c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 260 | 0x3dd44c | (register, 0x4070, 8) = phi((unique, 0x1000082a, 8), (unique, 0x10000832, 8)) | (register, 0x4070, 8) | (unique, 0x1000082a, 8), (unique, 0x10000832, 8) | inferred |
| 261 | 0x3dd44c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 262 | 0x3dd44c | (unique, 0x100006a9, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100006a9, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 263 | 0x3dd44c | (unique, 0xe300, 8) = ptradd((unique, 0x100006a9, 8), (register, 0x4070, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100006a9, 8), (register, 0x4070, 8), (const, 0x2, 8) | inferred |
| 264 | 0x3dd454 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 265 | 0x3dd458 | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0x7, 4) | exact |
| 266 | 0x3dd458 | (register, 0x4078, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4078, 4) | (unique, 0x4a900, 2) | inferred |
| 267 | 0x3dd464 | (unique, 0x22f00, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 268 | 0x3dd464 | (register, 0x4078, 4) = int_div((unique, 0x22f00, 4), (const, 0x12, 4)) | (register, 0x4078, 4) | (unique, 0x22f00, 4), (const, 0x12, 4) | inferred |
| 269 | 0x3dd468 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 270 | 0x3dd468 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2e7, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2e7, 4) | inferred |
| 271 | 0x3dd468 | (unique, 0x1000051d, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 272 | 0x3dd468 | (unique, 0xe300, 8) = ptradd((unique, 0x1000051d, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000051d, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 273 | 0x3dd46c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 274 | 0x3dd470 | (register, 0x4078, 4) = int_div((unique, 0x22f00, 4), (const, 0x12, 4)) | (register, 0x4078, 4) | (unique, 0x22f00, 4), (const, 0x12, 4) | inferred |
| 275 | 0x3dd474 | (unique, 0x3b00, 1) = int_sless((unique, 0x10000892, 4), (unique, 0x48f00, 4)) | (unique, 0x3b00, 1) | (unique, 0x10000892, 4), (unique, 0x48f00, 4) | inferred |
| 276 | 0x3dd474 | if ((unique, 0x3b00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3b00, 1) | inferred |
| 277 | 0x3dd474 | (unique, 0x3c500, 4) = (register, 0x4078, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 278 | 0x3dd474 | (unique, 0x3c500, 4) = phi((unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 279 | 0x3dd474 | (unique, 0x10000892, 4) = cast((register, 0x4078, 4)) | (unique, 0x10000892, 4) | (register, 0x4078, 4) | inferred |
| 280 | 0x3dd478 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x17, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x17, 8) | inferred |
| 281 | 0x3dd47c | *((unique, 0xe300, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3c500, 4) | exact |
| 282 | 0x3dd47c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x308, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x308, 4) | inferred |
| 283 | 0x3dd47c | (unique, 0x1000052d, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000052d, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 284 | 0x3dd47c | (unique, 0xe300, 8) = ptradd((unique, 0x1000052d, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000052d, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 285 | 0x3dd480 | if ((register, 0x108, 1)) goto (ram, 0x3dd44c, 1) |  | (ram, 0x3dd44c, 1), (register, 0x108, 1) | inferred |
| 286 | 0x3dd480 | (unique, 0x10000832, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000832, 8) | (unique, 0x23700, 8) | inferred |
| 287 | 0x3dd484 | (register, 0x4070, 8) = copy((const, 0x0, 8)) | (register, 0x4070, 8) | (const, 0x0, 8) | inferred |
| 288 | 0x3dd484 | (unique, 0x1000081a, 8) = copy((register, 0x4070, 8)) | (unique, 0x1000081a, 8) | (register, 0x4070, 8) | inferred |
| 289 | 0x3dd488 | (register, 0x4070, 8) = phi((unique, 0x1000081a, 8), (unique, 0x10000822, 8)) | (register, 0x4070, 8) | (unique, 0x1000081a, 8), (unique, 0x10000822, 8) | inferred |
| 290 | 0x3dd488 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 291 | 0x3dd48c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 292 | 0x3dd48c | (unique, 0x100006d9, 8) = ptrsub((register, 0x4048, 8), (const, 0x44, 8)) | (unique, 0x100006d9, 8) | (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 293 | 0x3dd48c | (unique, 0xbe00, 8) = ptradd((unique, 0x100006d9, 8), (register, 0x4070, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100006d9, 8), (register, 0x4070, 8), (const, 0x2, 8) | inferred |
| 294 | 0x3dd494 | (unique, 0x23700, 8) = (register, 0x4070, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 295 | 0x3dd498 | (unique, 0x78c00, 4) = (register, 0x4078, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0x1, 4) | exact |
| 296 | 0x3dd498 | (register, 0x4078, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4078, 4) | (unique, 0x4a500, 2) | inferred |
| 297 | 0x3dd4a8 | (unique, 0x10000243, 4) = int_sdiv((unique, 0x10000896, 4), (const, 0x12, 4)) | (unique, 0x10000243, 4) | (unique, 0x10000896, 4), (const, 0x12, 4) | inferred |
| 298 | 0x3dd4a8 | (unique, 0x10000896, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000896, 4) | (unique, 0x78c00, 4) | inferred |
| 299 | 0x3dd4ac | (unique, 0x22f00, 4) = (unique, 0x10000243, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x10000243, 4), (const, 0x1, 4) | exact |
| 300 | 0x3dd4b0 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 4) | exact |
| 301 | 0x3dd4b0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x339, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x339, 4) | inferred |
| 302 | 0x3dd4b0 | (unique, 0x1000053d, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 303 | 0x3dd4b0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000053d, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000053d, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 304 | 0x3dd4b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 305 | 0x3dd4bc | (unique, 0x3b00, 1) = int_sless((unique, 0x10000243, 4), (unique, 0x48f00, 4)) | (unique, 0x3b00, 1) | (unique, 0x10000243, 4), (unique, 0x48f00, 4) | inferred |
| 306 | 0x3dd4bc | if ((unique, 0x3b00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3b00, 1) | inferred |
| 307 | 0x3dd4bc | (unique, 0x3c500, 4) = (unique, 0x10000243, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (unique, 0x10000243, 4), (const, 0x1, 4) | exact |
| 308 | 0x3dd4bc | (unique, 0x3c500, 4) = phi((unique, 0x48f00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x48f00, 4), (unique, 0x3c500, 4) | inferred |
| 309 | 0x3dd4c0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0xe, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0xe, 8) | inferred |
| 310 | 0x3dd4c4 | *((unique, 0xe300, 8)) = (unique, 0x3c500, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3c500, 4) | exact |
| 311 | 0x3dd4c4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x35a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x35a, 4) | inferred |
| 312 | 0x3dd4c4 | (unique, 0x1000054d, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x1000054d, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 313 | 0x3dd4c4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000054d, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000054d, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 314 | 0x3dd4c8 | if ((register, 0x108, 1)) goto (ram, 0x3dd488, 1) |  | (ram, 0x3dd488, 1), (register, 0x108, 1) | inferred |
| 315 | 0x3dd4c8 | (unique, 0x10000822, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000822, 8) | (unique, 0x23700, 8) | inferred |
| 316 | 0x3dd4cc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 317 | 0x3dd4d0 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x5c, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x5c, 8) | inferred |
| 318 | 0x3dd4d4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x6e, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x6e, 8) | inferred |
| 319 | 0x3dd4d8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x9, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x9, 8) | inferred |
| 320 | 0x3dd4dc | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 321 | 0x3dd4e0 | if ((register, 0x108, 1)) goto (ram, 0x3dd448, 1) |  | (ram, 0x3dd448, 1), (register, 0x108, 1) | inferred |
| 322 | 0x3dd4ec | (register, 0x5100, 4) = copy((const, 0x3, 4)) | (register, 0x5100, 4) | (const, 0x3, 4) | inferred |
| 323 | 0x3dd4ec | (register, 0x5104, 4) = copy((const, 0x2, 4)) | (register, 0x5104, 4) | (const, 0x2, 4) | inferred |
| 324 | 0x3dd4fc | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 325 | 0x3dd504 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x5bc0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x5bc0, 8) | inferred |
| 326 | 0x3dd50c | (register, 0x5020, 16) = (const, 0xae, 4)((const, 0x4008000000000000, 8), (const, 0x8, 1)) | (register, 0x5020, 16) | (const, 0xae, 4), (const, 0x4008000000000000, 8), (const, 0x8, 1) | inferred |
| 327 | 0x3dd514 | (unique, 0x1000083a, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000083a, 8) | (register, 0x40a0, 8) | inferred |
| 328 | 0x3dd518 | (unique, 0x67500, 8) = int_left((unique, 0x1000023b, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (unique, 0x1000023b, 8), (const, 0x3, 8) | inferred |
| 329 | 0x3dd518 | (unique, 0x67600, 8) = int_right((register, 0x40a0, 8), (const, 0x1f, 8)) | (unique, 0x67600, 8) | (register, 0x40a0, 8), (const, 0x1f, 8) | inferred |
| 330 | 0x3dd518 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 331 | 0x3dd518 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 332 | 0x3dd518 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffff800000000, 8) | inferred |
| 333 | 0x3dd518 | (register, 0x4040, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4040, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 334 | 0x3dd518 | (register, 0x40a0, 8) = phi((unique, 0x1000083a, 8), (unique, 0x10000842, 8)) | (register, 0x40a0, 8) | (unique, 0x1000083a, 8), (unique, 0x10000842, 8) | inferred |
| 335 | 0x3dd518 | (register, 0x40b0, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 336 | 0x3dd518 | (unique, 0x1000023b, 8) = int_and((register, 0x40a0, 8), (const, 0xffffffff, 8)) | (unique, 0x1000023b, 8) | (register, 0x40a0, 8), (const, 0xffffffff, 8) | inferred |
| 337 | 0x3dd518 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 338 | 0x3dd51c | (unique, 0x100008a2, 8) = (unique, 0x1000089a, 8) + (register, 0x4040, 8) | (unique, 0x100008a2, 8) | (unique, 0x1000089a, 8), (register, 0x4040, 8) | exact |
| 339 | 0x3dd51c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 340 | 0x3dd51c | (unique, 0x1000036d, 8) = ptrsub((const, 0x0, 8), (const, 0x81ad80, 8)) | (unique, 0x1000036d, 8) | (const, 0x0, 8), (const, 0x81ad80, 8) | inferred |
| 341 | 0x3dd51c | (unique, 0x1000089a, 8) = cast((unique, 0x1000036d, 8)) | (unique, 0x1000089a, 8) | (unique, 0x1000036d, 8) | inferred |
| 342 | 0x3dd51c | (unique, 0x1a6500, 8) = cast((unique, 0x100008a2, 8)) | (unique, 0x1a6500, 8) | (unique, 0x100008a2, 8) | inferred |
| 343 | 0x3dd524 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 344 | 0x3dd528 | (unique, 0x10000585, 8) = ptrsub((register, 0x4000, 8), (const, 0x5bc0, 8)) | (unique, 0x10000585, 8) | (register, 0x4000, 8), (const, 0x5bc0, 8) | inferred |
| 345 | 0x3dd528 | (unique, 0x10000701, 8) = ptradd((unique, 0x10000585, 8), (register, 0x40a0, 8), (const, 0x200, 8)) | (unique, 0x10000701, 8) | (unique, 0x10000585, 8), (register, 0x40a0, 8), (const, 0x200, 8) | inferred |
| 346 | 0x3dd528 | (unique, 0x10000709, 8) = ptrsub((unique, 0x10000701, 8), (const, 0x0, 8)) | (unique, 0x10000709, 8) | (unique, 0x10000701, 8), (const, 0x0, 8) | inferred |
| 347 | 0x3dd528 | (unique, 0x24100, 8) = ptradd((unique, 0x10000709, 8), (const, 0x3e, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000709, 8), (const, 0x3e, 8), (const, 0x8, 8) | inferred |
| 348 | 0x3dd538 | (unique, 0x1000085a, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000085a, 4) | (register, 0x5100, 4) | inferred |
| 349 | 0x3dd538 | (unique, 0x1000085e, 4) = copy((register, 0x5104, 4)) | (unique, 0x1000085e, 4) | (register, 0x5104, 4) | inferred |
| 350 | 0x3dd53c | (register, 0x5000, 8) = int_sext((register, 0x5160, 4)) | (register, 0x5000, 8) | (register, 0x5160, 4) | inferred |
| 351 | 0x3dd53c | (register, 0x5008, 8) = int_sext((register, 0x5164, 4)) | (register, 0x5008, 8) | (register, 0x5164, 4) | inferred |
| 352 | 0x3dd53c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 353 | 0x3dd53c | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 354 | 0x3dd53c | (register, 0x5160, 4) = phi((unique, 0x1000085a, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (unique, 0x1000085a, 4), (register, 0x5160, 4) | inferred |
| 355 | 0x3dd53c | (register, 0x5164, 4) = phi((unique, 0x1000085e, 4), (register, 0x5164, 4)) | (register, 0x5164, 4) | (unique, 0x1000085e, 4), (register, 0x5164, 4) | inferred |
| 356 | 0x3dd53c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 357 | 0x3dd540 | (register, 0x5000, 16) = (const, 0xc8, 4)((register, 0x5000, 16), (const, 0x8, 1)) | (register, 0x5000, 16) | (const, 0xc8, 4), (register, 0x5000, 16), (const, 0x8, 1) | inferred |
| 358 | 0x3dd544 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 359 | 0x3dd544 | (register, 0x5008, 8) = float_div((register, 0x5008, 8), (register, 0x5028, 8)) | (register, 0x5008, 8) | (register, 0x5008, 8), (register, 0x5028, 8) | inferred |
| 360 | 0x3dd544 | (register, 0x5000, 8) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 8) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 361 | 0x3dd544 | (register, 0x5008, 8) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5008, 8) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 362 | 0x3dd544 | (register, 0x5020, 8) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5020, 8) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 363 | 0x3dd544 | (register, 0x5028, 8) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x5028, 8) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 364 | 0x3dd550 | (register, 0x5000, 8) = (ram, 0x319050, 8)((register, 0x5008, 8)) | (register, 0x5000, 8) | (ram, 0x319050, 8), (register, 0x5008, 8) | inferred |
| 365 | 0x3dd550 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x3ef, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x3ef, 4) | inferred |
| 366 | 0x3dd55c | (register, 0x5000, 8) = (ram, 0x319050, 8)((register, 0x5000, 8)) | (register, 0x5000, 8) | (ram, 0x319050, 8), (register, 0x5000, 8) | inferred |
| 367 | 0x3dd55c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x3f7, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x3f7, 4) | inferred |
| 368 | 0x3dd564 | (register, 0x5160, 4) = (register, 0x5160, 4) + (const, 0xfffffffe, 4) | (register, 0x5160, 4) | (register, 0x5160, 4), (const, 0xfffffffe, 4) | exact |
| 369 | 0x3dd564 | (register, 0x5164, 4) = (register, 0x5164, 4) + (const, 0xfffffffe, 4) | (register, 0x5164, 4) | (register, 0x5164, 4), (const, 0xfffffffe, 4) | exact |
| 370 | 0x3dd570 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 371 | 0x3dd570 | (register, 0x5008, 8) = float_mult((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5008, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 372 | 0x3dd574 | *((unique, 0x100000a9, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (register, 0x5008, 8) | exact |
| 373 | 0x3dd574 | *((unique, 0x285300, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (register, 0x5000, 8) | exact |
| 374 | 0x3dd574 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x4df, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x4df, 4) | inferred |
| 375 | 0x3dd574 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x4e0, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x4e0, 4) | inferred |
| 376 | 0x3dd574 | (unique, 0x10000595, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 377 | 0x3dd574 | (unique, 0x100008b2, 8) = (unique, 0x100008aa, 8) + (register, 0x40c8, 8) | (unique, 0x100008b2, 8) | (unique, 0x100008aa, 8), (register, 0x40c8, 8) | exact |
| 378 | 0x3dd574 | (unique, 0x100000a9, 8) = ptradd((unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x100000a9, 8) | (unique, 0x285300, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 379 | 0x3dd574 | (unique, 0x100008aa, 8) = cast((unique, 0x10000595, 8)) | (unique, 0x100008aa, 8) | (unique, 0x10000595, 8) | inferred |
| 380 | 0x3dd574 | (unique, 0x285300, 8) = cast((unique, 0x100008b2, 8)) | (unique, 0x285300, 8) | (unique, 0x100008b2, 8) | inferred |
| 381 | 0x3dd578 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x10, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x10, 8) | exact |
| 382 | 0x3dd57c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1f0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1f0, 8) | inferred |
| 383 | 0x3dd580 | if ((register, 0x108, 1)) goto (ram, 0x3dd53c, 1) |  | (ram, 0x3dd53c, 1), (register, 0x108, 1) | inferred |
| 384 | 0x3dd58c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 385 | 0x3dd590 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x1b, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x1b, 8) | inferred |
| 386 | 0x3dd594 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3eb428a2f98d7286, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3eb428a2f98d7286, 8) | inferred |
| 387 | 0x3dd598 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x200, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x200, 8) | inferred |
| 388 | 0x3dd59c | *((unique, 0x24100, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x5000, 8) | exact |
| 389 | 0x3dd59c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x44f, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x44f, 4) | inferred |
| 390 | 0x3dd5a0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 391 | 0x3dd5a0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x452, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x452, 4) | inferred |
| 392 | 0x3dd5a0 | (unique, 0x100005c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x5bc0, 8)) | (unique, 0x100005c5, 8) | (register, 0x4000, 8), (const, 0x5bc0, 8) | inferred |
| 393 | 0x3dd5a0 | (unique, 0x10000719, 8) = ptradd((unique, 0x100005c5, 8), (register, 0x40a0, 8), (const, 0x200, 8)) | (unique, 0x10000719, 8) | (unique, 0x100005c5, 8), (register, 0x40a0, 8), (const, 0x200, 8) | inferred |
| 394 | 0x3dd5a0 | (unique, 0x10000721, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x0, 8)) | (unique, 0x10000721, 8) | (unique, 0x10000719, 8), (const, 0x0, 8) | inferred |
| 395 | 0x3dd5a0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000721, 8), (const, 0x3f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000721, 8), (const, 0x3f, 8), (const, 0x8, 8) | inferred |
| 396 | 0x3dd5a4 | if ((register, 0x108, 1)) goto (ram, 0x3dd518, 1) |  | (ram, 0x3dd518, 1), (register, 0x108, 1) | inferred |
| 397 | 0x3dd5a4 | (unique, 0x10000842, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000842, 8) | (unique, 0x23700, 8) | inferred |
| 398 | 0x3dd5b8 | *((unique, 0xe300, 8)) = (unique, 0x100002dd, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002dd, 8) | exact |
| 399 | 0x3dd5b8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x45f, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x45f, 4) | inferred |
| 400 | 0x3dd5b8 | (unique, 0x100002dd, 8) = ptrsub((const, 0x0, 8), (const, 0x3e1918, 8)) | (unique, 0x100002dd, 8) | (const, 0x0, 8), (const, 0x3e1918, 8) | inferred |
| 401 | 0x3dd5b8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9408, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9408, 8) | inferred |
| 402 | 0x3dd5bc | (ram, 0x3e1918, 8)((register, 0x4000, 8)) |  | (ram, 0x3e1918, 8), (register, 0x4000, 8) | inferred |
| 403 | 0x3dd5bc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x461, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x461, 4) | inferred |
| 404 | 0x3dd5cc | (unique, 0x10000802, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000802, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 405 | 0x3dd5cc | (unique, 0x100005dd, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100005dd, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 406 | 0x3dd5cc | (unique, 0xe300, 8) = ptrsub((unique, 0x100005dd, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100005dd, 8), (const, 0x8, 8) | inferred |
| 407 | 0x3dd5cc | (unique, 0x4a300, 1) = subpiece((unique, 0x10000802, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x10000802, 8), (const, 0x0, 4) | inferred |
| 408 | 0x3dd5d0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000232, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000232, 1), (const, 0x0, 1) | inferred |
| 409 | 0x3dd5d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dd61c, 1) |  | (ram, 0x3dd61c, 1), (unique, 0x30c00, 1) | inferred |
| 410 | 0x3dd5d0 | (unique, 0x10000231, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x10000231, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 411 | 0x3dd5d0 | (unique, 0x10000232, 1) = int_and((unique, 0x10000231, 1), (const, 0x1, 1)) | (unique, 0x10000232, 1) | (unique, 0x10000231, 1), (const, 0x1, 1) | inferred |
| 412 | 0x3dd5d8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 413 | 0x3dd5f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 414 | 0x3dd5f8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 415 | 0x3dd5f8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 416 | 0x3dd5f8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 417 | 0x3dd5f8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 418 | 0x3dd5f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 419 | 0x3dd5f8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 420 | 0x3dd5f8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 421 | 0x3dd5f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 422 | 0x3dd5f8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 423 | 0x3dd5f8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 424 | 0x3dd5f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 425 | 0x3dd5f8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 426 | 0x3dd5f8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 427 | 0x3dd5f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 428 | 0x3dd5f8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 429 | 0x3dd5f8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 430 | 0x3dd5f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 431 | 0x3dd5f8 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 432 | 0x3dd5f8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 433 | 0x3dd5f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 434 | 0x3dd614 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000375, 8), (const, 0x12f, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000375, 8), (c... | inferred |
| 435 | 0x3dd614 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1ea, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1ea, 4) | inferred |
| 436 | 0x3dd614 | (unique, 0x10000375, 8) = copy((const, 0x81f7b2, 8)) | (unique, 0x10000375, 8) | (const, 0x81f7b2, 8) | inferred |
| 437 | 0x3dd618 | branch((ram, 0x3dd2d8, 1)) |  | (ram, 0x3dd2d8, 1) | inferred |
| 438 | 0x3dd628 | (unique, 0x23700, 8) = copy((const, 0x81de3d, 8)) | (unique, 0x23700, 8) | (const, 0x81de3d, 8) | inferred |
| 439 | 0x3dd62c | (register, 0x4010, 8) = copy((const, 0x153, 8)) | (register, 0x4010, 8) | (const, 0x153, 8) | inferred |
| 440 | 0x3dd630 | branch((ram, 0x3dd350, 1)) |  | (ram, 0x3dd350, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined1[16] | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1[16] | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1[16] | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x3dd104\n0x3dd134"]
    BB1["Block 1\n0x3dd148\n0x3dd148"]
    BB2["Block 2\n0x3dd138\n0x3dd13c"]
    BB3["Block 3\n0x3dd140\n0x3dd144"]
    BB4["Block 4\n0x3dd35c\n0x3dd360"]
    BB5["Block 5\n0x3dd364\n0x3dd368"]
    BB6["Block 6\n0x3dd3a4\n0x3dd3ac"]
    BB7["Block 7\n0x3dd3b0\n0x3dd3b4"]
    BB8["Block 8\n0x3dd14c\n0x3dd158"]
    BB9["Block 9\n0x3dd2e8\n0x3dd2f0"]
    BB10["Block 10\n0x3dd5d4\n0x3dd5f8"]
    BB11["Block 11\n0x3dd2f4\n0x3dd308"]
    BB12["Block 12\n0x3dd15c\n0x3dd1a4"]
    BB13["Block 13\n0x3dd1a4\n0x3dd1a4"]
    BB14["Block 14\n0x3dd1a4\n0x3dd1c0"]
    BB15["Block 15\n0x3dd1c4\n0x3dd1c8"]
    BB16["Block 16\n0x3dd1cc\n0x3dd1d8"]
    BB17["Block 17\n0x3dd1dc\n0x3dd1e8"]
    BB18["Block 18\n0x3dd1ec\n0x3dd1f8"]
    BB19["Block 19\n0x3dd1fc\n0x3dd208"]
    BB20["Block 20\n0x3dd20c\n0x3dd218"]
    BB21["Block 21\n0x3dd21c\n0x3dd228"]
    BB22["Block 22\n0x3dd22c\n0x3dd238"]
    BB23["Block 23\n0x3dd23c\n0x3dd248"]
    BB24["Block 24\n0x3dd24c\n0x3dd258"]
    BB25["Block 25\n0x3dd25c\n0x3dd268"]
    BB26["Block 26\n0x3dd26c\n0x3dd278"]
    BB27["Block 27\n0x3dd27c\n0x3dd288"]
    BB28["Block 28\n0x3dd28c\n0x3dd298"]
    BB29["Block 29\n0x3dd29c\n0x3dd2a8"]
    BB30["Block 30\n0x3dd2ac\n0x3dd2b8"]
    BB31["Block 31\n0x3dd2bc\n0x3dd2c8"]
    BB32["Block 32\n0x3dd2cc\n0x3dd2d4"]
    BB33["Block 33\n0x3dd5fc\n0x3dd618"]
    BB34["Block 34\n0x3dd2d8\n0x3dd5f8"]
    BB35["Block 35\n0x3dd30c\n0x3dd320"]
    BB36["Block 36\n0x3dd36c\n0x3dd370"]
    BB37["Block 37\n0x3dd374\n0x3dd37c"]
    BB38["Block 38\n0x3dd3b8\n0x3dd3d0"]
    BB39["Block 39\n0x3dd3d4\n0x3dd418"]
    BB40["Block 40\n0x3dd41c\n0x3dd444"]
    BB41["Block 41\n0x3dd448\n0x3dd448"]
    BB42["Block 42\n0x3dd44c\n0x3dd474"]
    BB43["Block 43\n0x3dd474\n0x3dd474"]
    BB44["Block 44\n0x3dd474\n0x3dd480"]
    BB45["Block 45\n0x3dd484\n0x3dd484"]
    BB46["Block 46\n0x3dd488\n0x3dd4bc"]
    BB47["Block 47\n0x3dd4bc\n0x3dd4bc"]
    BB48["Block 48\n0x3dd4bc\n0x3dd4c8"]
    BB49["Block 49\n0x3dd4cc\n0x3dd4e0"]
    BB50["Block 50\n0x3dd4e4\n0x3dd514"]
    BB51["Block 51\n0x3dd518\n0x3dd538"]
    BB52["Block 52\n0x3dd53c\n0x3dd580"]
    BB53["Block 53\n0x3dd584\n0x3dd5a4"]
    BB54["Block 54\n0x3dd5a8\n0x3dd5f8"]
    BB55["Block 55\n0x3dd380\n0x3dd388"]
    BB56["Block 56\n0x3dd5d4\n0x3dd5f8"]
    BB57["Block 57\n0x3dd38c\n0x3dd3a0"]
    BB58["Block 58\n0x3dd324\n0x3dd338"]
    BB59["Block 59\n0x3dd5d4\n0x3dd5f8"]
    BB60["Block 60\n0x3dd33c\n0x3dd34c"]
    BB61["Block 61\n0x3dd5c8\n0x3dd5d0"]
    BB62["Block 62\n0x3dd5d4\n0x3dd5f8"]
    BB63["Block 63\n0x3dd61c\n0x3dd630"]
    BB64["Block 64\n0x3dd350\n0x3dd5f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB61
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB62
    BB11 -->|"fallthrough"| BB64
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB35
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB35
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB35
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB35
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB35
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB35
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB35 -->|"branch false"| BB58
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB55
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB42
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB46
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB41
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB52
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB51
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB62
    BB57 -->|"fallthrough"| BB64
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB62
    BB60 -->|"fallthrough"| BB64
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB63 -->|"fallthrough"| BB64
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dd104 | 0x3dd134 | 0 | 2 |
| 1 | 0x3dd148 | 0x3dd148 | 1 | 1 |
| 2 | 0x3dd138 | 0x3dd13c | 1 | 2 |
| 3 | 0x3dd140 | 0x3dd144 | 1 | 1 |
| 4 | 0x3dd35c | 0x3dd360 | 1 | 2 |
| 5 | 0x3dd364 | 0x3dd368 | 1 | 1 |
| 6 | 0x3dd3a4 | 0x3dd3ac | 1 | 2 |
| 7 | 0x3dd3b0 | 0x3dd3b4 | 1 | 1 |
| 8 | 0x3dd14c | 0x3dd158 | 4 | 2 |
| 9 | 0x3dd2e8 | 0x3dd2f0 | 1 | 2 |
| 10 | 0x3dd5d4 | 0x3dd5f8 | 1 | 0 |
| 11 | 0x3dd2f4 | 0x3dd308 | 1 | 1 |
| 12 | 0x3dd15c | 0x3dd1a4 | 1 | 2 |
| 13 | 0x3dd1a4 | 0x3dd1a4 | 1 | 1 |
| 14 | 0x3dd1a4 | 0x3dd1c0 | 2 | 2 |
| 15 | 0x3dd1c4 | 0x3dd1c8 | 1 | 1 |
| 16 | 0x3dd1cc | 0x3dd1d8 | 2 | 2 |
| 17 | 0x3dd1dc | 0x3dd1e8 | 1 | 2 |
| 18 | 0x3dd1ec | 0x3dd1f8 | 1 | 2 |
| 19 | 0x3dd1fc | 0x3dd208 | 1 | 2 |
| 20 | 0x3dd20c | 0x3dd218 | 1 | 2 |
| 21 | 0x3dd21c | 0x3dd228 | 1 | 2 |
| 22 | 0x3dd22c | 0x3dd238 | 1 | 2 |
| 23 | 0x3dd23c | 0x3dd248 | 1 | 2 |
| 24 | 0x3dd24c | 0x3dd258 | 1 | 2 |
| 25 | 0x3dd25c | 0x3dd268 | 1 | 2 |
| 26 | 0x3dd26c | 0x3dd278 | 1 | 2 |
| 27 | 0x3dd27c | 0x3dd288 | 1 | 2 |
| 28 | 0x3dd28c | 0x3dd298 | 1 | 2 |
| 29 | 0x3dd29c | 0x3dd2a8 | 1 | 2 |
| 30 | 0x3dd2ac | 0x3dd2b8 | 1 | 2 |
| 31 | 0x3dd2bc | 0x3dd2c8 | 1 | 2 |
| 32 | 0x3dd2cc | 0x3dd2d4 | 1 | 2 |
| 33 | 0x3dd5fc | 0x3dd618 | 1 | 1 |
| 34 | 0x3dd2d8 | 0x3dd5f8 | 2 | 0 |
| 35 | 0x3dd30c | 0x3dd320 | 16 | 2 |
| 36 | 0x3dd36c | 0x3dd370 | 1 | 2 |
| 37 | 0x3dd374 | 0x3dd37c | 1 | 2 |
| 38 | 0x3dd3b8 | 0x3dd3d0 | 2 | 1 |
| 39 | 0x3dd3d4 | 0x3dd418 | 2 | 2 |
| 40 | 0x3dd41c | 0x3dd444 | 1 | 1 |
| 41 | 0x3dd448 | 0x3dd448 | 2 | 1 |
| 42 | 0x3dd44c | 0x3dd474 | 2 | 2 |
| 43 | 0x3dd474 | 0x3dd474 | 1 | 1 |
| 44 | 0x3dd474 | 0x3dd480 | 2 | 2 |
| 45 | 0x3dd484 | 0x3dd484 | 1 | 1 |
| 46 | 0x3dd488 | 0x3dd4bc | 2 | 2 |
| 47 | 0x3dd4bc | 0x3dd4bc | 1 | 1 |
| 48 | 0x3dd4bc | 0x3dd4c8 | 2 | 2 |
| 49 | 0x3dd4cc | 0x3dd4e0 | 1 | 2 |
| 50 | 0x3dd4e4 | 0x3dd514 | 1 | 1 |
| 51 | 0x3dd518 | 0x3dd538 | 2 | 1 |
| 52 | 0x3dd53c | 0x3dd580 | 2 | 2 |
| 53 | 0x3dd584 | 0x3dd5a4 | 1 | 2 |
| 54 | 0x3dd5a8 | 0x3dd5f8 | 1 | 0 |
| 55 | 0x3dd380 | 0x3dd388 | 1 | 2 |
| 56 | 0x3dd5d4 | 0x3dd5f8 | 1 | 0 |
| 57 | 0x3dd38c | 0x3dd3a0 | 1 | 1 |
| 58 | 0x3dd324 | 0x3dd338 | 1 | 2 |
| 59 | 0x3dd5d4 | 0x3dd5f8 | 1 | 0 |
| 60 | 0x3dd33c | 0x3dd34c | 1 | 1 |
| 61 | 0x3dd5c8 | 0x3dd5d0 | 1 | 2 |
| 62 | 0x3dd5d4 | 0x3dd5f8 | 1 | 0 |
| 63 | 0x3dd61c | 0x3dd630 | 1 | 1 |
| 64 | 0x3dd350 | 0x3dd5f8 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 58 | **Edges:** 93

```mermaid
flowchart TD
    BB0["Block 0\n0x3dd104\n0x3dd137"]
    BB1["Block 1\n0x3dd138\n0x3dd13f"]
    BB2["Block 2\n0x3dd140\n0x3dd147"]
    BB3["Block 3\n0x3dd148\n0x3dd14b"]
    BB4["Block 4\n0x3dd14c\n0x3dd15b"]
    BB5["Block 5\n0x3dd15c\n0x3dd1c3"]
    BB6["Block 6\n0x3dd1c4\n0x3dd1cb"]
    BB7["Block 7\n0x3dd1cc\n0x3dd1db"]
    BB8["Block 8\n0x3dd1dc\n0x3dd1eb"]
    BB9["Block 9\n0x3dd1ec\n0x3dd1fb"]
    BB10["Block 10\n0x3dd1fc\n0x3dd20b"]
    BB11["Block 11\n0x3dd20c\n0x3dd21b"]
    BB12["Block 12\n0x3dd21c\n0x3dd22b"]
    BB13["Block 13\n0x3dd22c\n0x3dd23b"]
    BB14["Block 14\n0x3dd23c\n0x3dd24b"]
    BB15["Block 15\n0x3dd24c\n0x3dd25b"]
    BB16["Block 16\n0x3dd25c\n0x3dd26b"]
    BB17["Block 17\n0x3dd26c\n0x3dd27b"]
    BB18["Block 18\n0x3dd27c\n0x3dd28b"]
    BB19["Block 19\n0x3dd28c\n0x3dd29b"]
    BB20["Block 20\n0x3dd29c\n0x3dd2ab"]
    BB21["Block 21\n0x3dd2ac\n0x3dd2bb"]
    BB22["Block 22\n0x3dd2bc\n0x3dd2cb"]
    BB23["Block 23\n0x3dd2cc\n0x3dd2d7"]
    BB24["Block 24\n0x3dd2d8\n0x3dd2e7"]
    BB25["Block 25\n0x3dd2e8\n0x3dd2f3"]
    BB26["Block 26\n0x3dd2f4\n0x3dd30b"]
    BB27["Block 27\n0x3dd30c\n0x3dd323"]
    BB28["Block 28\n0x3dd324\n0x3dd33b"]
    BB29["Block 29\n0x3dd33c\n0x3dd34f"]
    BB30["Block 30\n0x3dd350\n0x3dd35b"]
    BB31["Block 31\n0x3dd35c\n0x3dd363"]
    BB32["Block 32\n0x3dd364\n0x3dd36b"]
    BB33["Block 33\n0x3dd36c\n0x3dd373"]
    BB34["Block 34\n0x3dd374\n0x3dd37f"]
    BB35["Block 35\n0x3dd380\n0x3dd38b"]
    BB36["Block 36\n0x3dd38c\n0x3dd3a3"]
    BB37["Block 37\n0x3dd3a4\n0x3dd3af"]
    BB38["Block 38\n0x3dd3b0\n0x3dd3b7"]
    BB39["Block 39\n0x3dd3b8\n0x3dd3d3"]
    BB40["Block 40\n0x3dd3d4\n0x3dd41b"]
    BB41["Block 41\n0x3dd41c\n0x3dd447"]
    BB42["Block 42\n0x3dd448\n0x3dd44b"]
    BB43["Block 43\n0x3dd44c\n0x3dd483"]
    BB44["Block 44\n0x3dd484\n0x3dd487"]
    BB45["Block 45\n0x3dd488\n0x3dd4cb"]
    BB46["Block 46\n0x3dd4cc\n0x3dd4e3"]
    BB47["Block 47\n0x3dd4e4\n0x3dd517"]
    BB48["Block 48\n0x3dd518\n0x3dd53b"]
    BB49["Block 49\n0x3dd53c\n0x3dd583"]
    BB50["Block 50\n0x3dd584\n0x3dd5a7"]
    BB51["Block 51\n0x3dd5a8\n0x3dd5c7"]
    BB52["Block 52\n0x3dd5c8\n0x3dd5d3"]
    BB53["Block 53\n0x3dd5d4\n0x3dd5d7"]
    BB54["Block 54\n0x3dd5d8\n0x3dd5fb"]
    BB55["Block 55\n0x3dd5fc\n0x3dd613"]
    BB56["Block 56\n0x3dd614\n0x3dd61b"]
    BB57["Block 57\n0x3dd61c\n0x3dd633"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB31
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB25
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB27
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB27
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB27
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB27
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB27
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB55
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB53
    BB25 -->|"CONDITIONAL JUMP"| BB53
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB53
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB53
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB4
    BB33 -->|"CONDITIONAL JUMP"| BB39
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB53
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB30
    BB37 -->|"CONDITIONAL JUMP"| BB52
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB4
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB42
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB48
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB54
    BB52 -->|"CONDITIONAL JUMP"| BB57
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB24
    BB57 -->|"UNCONDITIONAL JUMP"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dd104 | 0x3dd137 | 13 |
| 1 | 0x3dd138 | 0x3dd13f | 2 |
| 2 | 0x3dd140 | 0x3dd147 | 2 |
| 3 | 0x3dd148 | 0x3dd14b | 1 |
| 4 | 0x3dd14c | 0x3dd15b | 4 |
| 5 | 0x3dd15c | 0x3dd1c3 | 26 |
| 6 | 0x3dd1c4 | 0x3dd1cb | 2 |
| 7 | 0x3dd1cc | 0x3dd1db | 4 |
| 8 | 0x3dd1dc | 0x3dd1eb | 4 |
| 9 | 0x3dd1ec | 0x3dd1fb | 4 |
| 10 | 0x3dd1fc | 0x3dd20b | 4 |
| 11 | 0x3dd20c | 0x3dd21b | 4 |
| 12 | 0x3dd21c | 0x3dd22b | 4 |
| 13 | 0x3dd22c | 0x3dd23b | 4 |
| 14 | 0x3dd23c | 0x3dd24b | 4 |
| 15 | 0x3dd24c | 0x3dd25b | 4 |
| 16 | 0x3dd25c | 0x3dd26b | 4 |
| 17 | 0x3dd26c | 0x3dd27b | 4 |
| 18 | 0x3dd27c | 0x3dd28b | 4 |
| 19 | 0x3dd28c | 0x3dd29b | 4 |
| 20 | 0x3dd29c | 0x3dd2ab | 4 |
| 21 | 0x3dd2ac | 0x3dd2bb | 4 |
| 22 | 0x3dd2bc | 0x3dd2cb | 4 |
| 23 | 0x3dd2cc | 0x3dd2d7 | 3 |
| 24 | 0x3dd2d8 | 0x3dd2e7 | 4 |
| 25 | 0x3dd2e8 | 0x3dd2f3 | 3 |
| 26 | 0x3dd2f4 | 0x3dd30b | 6 |
| 27 | 0x3dd30c | 0x3dd323 | 6 |
| 28 | 0x3dd324 | 0x3dd33b | 6 |
| 29 | 0x3dd33c | 0x3dd34f | 5 |
| 30 | 0x3dd350 | 0x3dd35b | 3 |
| 31 | 0x3dd35c | 0x3dd363 | 2 |
| 32 | 0x3dd364 | 0x3dd36b | 2 |
| 33 | 0x3dd36c | 0x3dd373 | 2 |
| 34 | 0x3dd374 | 0x3dd37f | 3 |
| 35 | 0x3dd380 | 0x3dd38b | 3 |
| 36 | 0x3dd38c | 0x3dd3a3 | 6 |
| 37 | 0x3dd3a4 | 0x3dd3af | 3 |
| 38 | 0x3dd3b0 | 0x3dd3b7 | 2 |
| 39 | 0x3dd3b8 | 0x3dd3d3 | 7 |
| 40 | 0x3dd3d4 | 0x3dd41b | 18 |
| 41 | 0x3dd41c | 0x3dd447 | 11 |
| 42 | 0x3dd448 | 0x3dd44b | 1 |
| 43 | 0x3dd44c | 0x3dd483 | 14 |
| 44 | 0x3dd484 | 0x3dd487 | 1 |
| 45 | 0x3dd488 | 0x3dd4cb | 17 |
| 46 | 0x3dd4cc | 0x3dd4e3 | 6 |
| 47 | 0x3dd4e4 | 0x3dd517 | 13 |
| 48 | 0x3dd518 | 0x3dd53b | 9 |
| 49 | 0x3dd53c | 0x3dd583 | 18 |
| 50 | 0x3dd584 | 0x3dd5a7 | 9 |
| 51 | 0x3dd5a8 | 0x3dd5c7 | 8 |
| 52 | 0x3dd5c8 | 0x3dd5d3 | 3 |
| 53 | 0x3dd5d4 | 0x3dd5d7 | 1 |
| 54 | 0x3dd5d8 | 0x3dd5fb | 9 |
| 55 | 0x3dd5fc | 0x3dd613 | 6 |
| 56 | 0x3dd614 | 0x3dd61b | 2 |
| 57 | 0x3dd61c | 0x3dd633 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 11 |
| 8 | 12 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 16 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 39 | 40 |
| 44 | 45 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 37 | 55 |
| 55 | 57 |
| 35 | 58 |
| 58 | 60 |
| 6 | 61 |
| 61 | 63 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100007da, 8) |
| global_write | addr: (unique, 0x100007ea, 8) |
| call_arg | callee: (ram, 0x3d0f74, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x3e1714, 8) |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x319050, 8) |
| call_arg | callee: (ram, 0x319050, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0xae, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (ram, 0x319050, 8) |
| call_arg | callee: (ram, 0x319050, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3e1918, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_set_synth_functions["INT123_set_synth_functions"]
    INT123_decode_update_caller["INT123_decode_update"]
    INT123_decode_update_caller --> INT123_set_synth_functions
    INT123_frame_buffers_callee["INT123_frame_buffers"]
    INT123_set_synth_functions -->|"call"| INT123_frame_buffers_callee
    fprintf_callee["fprintf"]
    INT123_set_synth_functions -->|"call"| fprintf_callee
    INT123_make_conv16to8_table_callee["INT123_make_conv16to8_table"]
    INT123_set_synth_functions -->|"call"| INT123_make_conv16to8_table_callee
    None_callee[""]
    INT123_set_synth_functions -->|"call"| None_callee
    None_callee[""]
    INT123_set_synth_functions -->|"call"| None_callee
    exp2_callee["exp2"]
    INT123_set_synth_functions -->|"call"| exp2_callee
    exp2_callee["exp2"]
    INT123_set_synth_functions -->|"call"| exp2_callee
    None_callee[""]
    INT123_set_synth_functions -->|"call"| None_callee
    None_callee[""]
    INT123_set_synth_functions -->|"call"| None_callee
    exp2_callee["exp2"]
    INT123_set_synth_functions -->|"call"| exp2_callee
    exp2_callee["exp2"]
    INT123_set_synth_functions -->|"call"| exp2_callee
    INT123_make_decode_tables_callee["INT123_make_decode_tables"]
    INT123_set_synth_functions -->|"call"| INT123_make_decode_tables_callee
    fprintf_callee["fprintf"]
    INT123_set_synth_functions -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_decode_update` | `—` | `0x3dcc9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_frame_buffers` | `—` | `0x3d0f74` | `0x3dd31c` | No | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3dd354` | No | Yes | fprintf |
| `INT123_make_conv16to8_table` | `—` | `0x3e1714` | `0x3dd378` | No | No |  |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x3dd3c8` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x3dd3e0` | No | No |  |
| `exp2` | `<EXTERNAL>` | `0x319050` | `0x3dd3f0` | No | Yes | exp2 |
| `exp2` | `<EXTERNAL>` | `0x319050` | `0x3dd3fc` | No | Yes | exp2 |
| `(const, 0xae, 4)` | `—` | `(const, 0xae, 4)` | `0x3dd50c` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x3dd540` | No | No |  |
| `exp2` | `<EXTERNAL>` | `0x319050` | `0x3dd550` | No | Yes | exp2 |
| `exp2` | `<EXTERNAL>` | `0x319050` | `0x3dd55c` | No | Yes | exp2 |
| `INT123_make_decode_tables` | `—` | `0x3e1918` | `0x3dd5bc` | No | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3dd614` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bc28` | — | — | INDIRECTION | No | Yes |
| `0x89bab0` | — | — | DATA | No | Yes |
| `0x3dcf0c` | INT123_decode_update | — | UNCONDITIONAL_CALL | Yes | Yes |
