# Function: `mpg123_position`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e2318` |
| **Signature** | `int mpg123_position(mpg123_handle * fr, off_t no, off_t buffsize, off_t * current_frame, off_t * frames_left, double * current_seconds, double * seconds_left)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 166 |
| **Body Range** | `0x3e2318` .. `0x3e25af` |

## Function Metadata

**Comment:**

parse.c:1073
DWARF DIE: 1f721b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e2318
 * Signature: int mpg123_position(mpg123_handle * fr, off_t no, off_t buffsize, off_t * current_frame, off_t * frames_left, double * current_seconds, double * seconds_left)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: double | double
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: off_t * | off_t
 */

/* parse.c:1073
   DWARF DIE: 1f721b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_position(mpg123_handle *fr,off_t no,off_t buffsize,off_t *current_frame,
                   off_t *frames_left,double *current_seconds,double *seconds_left)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  off_t oVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
                    /* Unresolved local var: double dt@[???]
                       Unresolved local var: off_t cur@[???]
                       Unresolved local var: off_t left@[???]
                       Unresolved local var: double tpf@[???]
                       Unresolved local var: double lefts@[???]
                       Unresolved local var: double curs@[???] */
  if ((fr == (mpg123_handle *)0x0) || (fr->rd == (reader *)0x0)) {
    iVar3 = -1;
  }
  else {
                    /* Begin: inline double mpg123_tpf(mpg123_handle * fr)
                       Unresolved local var: double tpf@[???] */
    lVar6 = fr->num;
    dVar12 = 0.0;
    if (((0 < buffsize) && (lVar8 = (fr->af).rate, 0 < lVar8)) &&
       (iVar3 = (fr->af).channels, 0 < iVar3)) {
      dVar12 = ((double)buffsize / (double)lVar8) / (double)iVar3;
      if (((fr->af).encoding & 0x40) != 0) {
        dVar12 = dVar12 * 0.5;
      }
    }
    lVar9 = fr->track_frames;
    lVar8 = lVar6 + no;
    dVar13 = (double)(long)mpg123_tpf::bs[fr->lay] /
             (double)(freqs[fr->sampling_frequency] << ((ulong)(uint)fr->lsf & 0x3f));
    if ((lVar9 == 0) || (lVar9 < lVar6)) {
      if ((fr->rdat).filelen < 0) {
        lVar6 = 0;
      }
      else {
                    /* Begin: lexical_block_1
                       Unresolved local var: off_t t@[???]
                       Unresolved local var: double bpf@[???] */
        oVar4 = (*fr->rd->tell)(fr);
        dVar10 = fr->mean_framesize;
        if (dVar10 == 0.0) {
                    /* Begin: inline double INT123_compute_bpf(mpg123_handle * fr) */
          uVar2 = fr->lay - 1;
          if (uVar2 < 3) {
            uVar1 = fr->lsf;
            dVar10 = (*(double *)(&DAT_0081cde0 + (long)(int)uVar2 * 8) *
                     (double)(long)tabsel_123[(int)uVar1][uVar2][fr->bitrate_index]) /
                     (double)(freqs[fr->sampling_frequency] << ((ulong)uVar1 & 0x3f));
          }
          else {
            dVar10 = 1.0;
          }
        }
        lVar7 = fr->num;
        lVar9 = lVar8 - lVar7;
        lVar5 = (long)((double)((fr->rdat).filelen - oVar4) / dVar10);
        lVar6 = lVar5;
        if (lVar9 != 0) {
          if (lVar8 < lVar7) {
            lVar6 = (lVar7 - lVar8) + lVar5;
          }
          else {
            lVar6 = 0;
            if (lVar9 <= lVar5) {
              lVar6 = lVar5 - lVar9;
            }
          }
        }
      }
    }
    else {
      lVar6 = lVar9 - lVar8;
      if (lVar6 == 0 || lVar9 < lVar8) {
        lVar6 = 0;
      }
    }
    dVar10 = dVar12 + (double)lVar6 * dVar13;
    oVar4 = 0;
    if (-1 < lVar6 && 0.0 <= dVar10) {
      oVar4 = lVar6;
    }
    dVar11 = 0.0;
    if (-1 < lVar6 && 0.0 <= dVar10) {
      dVar11 = dVar10;
    }
    if (current_frame != (off_t *)0x0) {
      *current_frame = lVar8;
    }
    if (frames_left != (off_t *)0x0) {
      *frames_left = oVar4;
    }
    if (current_seconds != (double *)0x0) {
      *current_seconds = dVar13 * (double)lVar8 - dVar12;
    }
    if (seconds_left == (double *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      *seconds_left = dVar11;
    }
  }
  return iVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e2350` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3e2350` | **CBRANCH** | `` | `(ram, 0x3e2438, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3e2358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3e2358` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3e235c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3e235c` | **CBRANCH** | `` | `(ram, 0x3e2438, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3e2368` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3e236c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e2370` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 9 | `0x3e2370` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 10 | `0x3e2374` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 11 | `0x3e2374` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x3e238c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3e2394` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 14 | `0x3e2394` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0x81a750, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3e2394` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100000a7, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3e2398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 17 | `0x3e2398` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x1000024b, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x3e2398` | **CAST** | `(unique, 0x1000024b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 19 | `0x3e239c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x3e239c` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3e239c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b7, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3e23a0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3e23a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 24 | `0x3e23a8` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x3e23ac` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 26 | `0x3e23ac` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4058, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 27 | `0x3e23b4` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 28 | `0x3e23b8` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4050, 8)` | P-code operation |
| 29 | `0x3e23bc` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x3e23c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4010, 8)` | Signed integer less-than (<) |
| 31 | `0x3e23c0` | **CBRANCH** | `` | `(ram, 0x3e2410, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3e23c0` | **COPY** | `(unique, 0x10000223, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 33 | `0x3e23c8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x3e23c8` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3e23c8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000107, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3e23d0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 37 | `0x3e23d0` | **CBRANCH** | `` | `(ram, 0x3e2410, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3e23d0` | **COPY** | `(unique, 0x1000022b, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 39 | `0x3e23d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x3e23d8` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3e23d8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000117, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3e23e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 43 | `0x3e23e0` | **CBRANCH** | `` | `(ram, 0x3e2410, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3e23e0` | **COPY** | `(unique, 0x10000233, 8)` | `(register, 0x5100, 8)` | Direct copy/assignment of a value |
| 45 | `0x3e23e4` | **INT2FLOAT** | `(register, 0x5060, 8)` | `(register, 0x4050, 8)` | P-code operation |
| 46 | `0x3e23ec` | **LOAD** | `(unique, 0x100001d7, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 47 | `0x3e23ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3e23ec` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3e23f0` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x4010, 8)` | P-code operation |
| 50 | `0x3e23f4` | **INT2FLOAT** | `(register, 0x5080, 8)` | `(unique, 0x49a00, 4)` | P-code operation |
| 51 | `0x3e23f8` | **FLOAT_DIV** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5060, 8)` | Floating-point division |
| 52 | `0x3e23fc` | **FLOAT_DIV** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5080, 8)` | Floating-point division |
| 53 | `0x3e2404` | **FLOAT_MULT** | `(register, 0x5060, 8)` | `(register, 0x5040, 8), (const, 0x3fe0000000000000, 8)` | Floating-point multiplication |
| 54 | `0x3e2408` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000007f, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x3e2408` | **INT_AND** | `(unique, 0x1000007f, 1)` | `(unique, 0x100001d7, 4), (const, 0x40, 4)` | Bitwise AND |
| 56 | `0x3e240c` | **CBRANCH** | `` | `(ram, 0x3e2410, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3e240c` | **COPY** | `(unique, 0x1000023b, 8)` | `(register, 0x5040, 8)` | Direct copy/assignment of a value |
| 58 | `0x3e240c` | **COPY** | `(unique, 0x10000243, 8)` | `(register, 0x5060, 8)` | Direct copy/assignment of a value |
| 59 | `0x3e2410` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(unique, 0x10000223, 8), (unique, 0x1000022b, 8), (unique, 0x10000233...` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3e2414` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x3e2414` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94f8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3e2418` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer addition |
| 63 | `0x3e241c` | **FLOAT_DIV** | `(register, 0x5120, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point division |
| 64 | `0x3e2420` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x3e2420` | **CBRANCH** | `` | `(ram, 0x3e2440, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3e2428` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 67 | `0x3e2428` | **CBRANCH** | `` | `(ram, 0x3e2440, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3e242c` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 69 | `0x3e242c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 70 | `0x3e2430` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | Signed integer less-than (<) |
| 71 | `0x3e2430` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000096, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3e2430` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x3e2430` | **BOOL_OR** | `(unique, 0x10000096, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 74 | `0x3e2438` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 75 | `0x3e243c` | **BRANCH** | `` | `(ram, 0x3e258c, 1)` | Unconditional jump to target address |
| 76 | `0x3e2444` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3e2448` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000147, 8)` | Load value from memory address |
| 78 | `0x3e2448` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3e244c` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 80 | `0x3e244c` | **CBRANCH** | `` | `(ram, 0x3e24e4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3e2454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x3e2454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3e245c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 84 | `0x3e2464` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 85 | `0x3e2464` | **PTRSUB** | `(unique, 0x1a6500, 8)` | `(register, 0x4000, 8), (const, 0x9508, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3e2468` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 87 | `0x3e246c` | **CBRANCH** | `` | `(ram, 0x3e24f0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3e2470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 89 | `0x3e2474` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 90 | `0x3e247c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 91 | `0x3e247c` | **CBRANCH** | `` | `(ram, 0x3e24ec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3e2484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 93 | `0x3e2484` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x3e2490` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 95 | `0x3e2490` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x3e2490` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9444, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3e2498` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 98 | `0x3e2498` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 99 | `0x3e24a0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x1000024f, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x3e24a0` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0x81b238, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3e24a0` | **CAST** | `(unique, 0x1000024f, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 102 | `0x3e24a4` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x3e24b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 104 | `0x3e24b4` | **PTRADD** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000af, 8), (unique, 0x6db00, 8), (const, 0xc0, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3e24b4` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3e24b4` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000187, 8), (register, 0x4068, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3e24b4` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3e24b4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001bf, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3e24bc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 110 | `0x3e24bc` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3e24bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000bf, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3e24c4` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x10000253, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x3e24c4` | **INT_MULT** | `(unique, 0x1a5e00, 8)` | `(unique, 0x1a3900, 8), (const, 0x8, 8)` | Integer multiplication |
| 114 | `0x3e24c4` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(unique, 0x100000c7, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3e24c4` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000257, 8)` | Load value from memory address |
| 116 | `0x3e24c4` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0x81cde0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3e24c4` | **CAST** | `(unique, 0x10000253, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 118 | `0x3e24c4` | **CAST** | `(unique, 0x10000257, 8)` | `(unique, 0x1a6000, 8)` | Type cast without changing bit representation |
| 119 | `0x3e24c8` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 120 | `0x3e24cc` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4050, 8), (const, 0x3f, 8)` | Bitwise AND |
| 121 | `0x3e24cc` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4060, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 122 | `0x3e24d0` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 123 | `0x3e24d4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 124 | `0x3e24d8` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4040, 8)` | P-code operation |
| 125 | `0x3e24dc` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point division |
| 126 | `0x3e24e0` | **BRANCH** | `` | `(ram, 0x3e24f0, 1)` | Unconditional jump to target address |
| 127 | `0x3e24e4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 128 | `0x3e24e8` | **BRANCH** | `` | `(ram, 0x3e252c, 1)` | Unconditional jump to target address |
| 129 | `0x3e24e8` | **COPY** | `(unique, 0x100001fb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 130 | `0x3e24ec` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| 131 | `0x3e24f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 132 | `0x3e24f0` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3e24f0` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3e24f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 135 | `0x3e24f8` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer subtraction |
| 136 | `0x3e24fc` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4040, 8)` | P-code operation |
| 137 | `0x3e2500` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point division |
| 138 | `0x3e2504` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Integer subtraction |
| 139 | `0x3e2504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 140 | `0x3e2508` | **TRUNC** | `(register, 0x4040, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 141 | `0x3e250c` | **CBRANCH** | `` | `(ram, 0x3e252c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x3e250c` | **COPY** | `(unique, 0x100001eb, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 143 | `0x3e2510` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 144 | `0x3e2510` | **CBRANCH** | `` | `(ram, 0x3e2520, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 145 | `0x3e2514` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 146 | `0x3e2518` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 147 | `0x3e251c` | **BRANCH** | `` | `(ram, 0x3e252c, 1)` | Unconditional jump to target address |
| 148 | `0x3e251c` | **COPY** | `(unique, 0x100001f3, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 149 | `0x3e2520` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (unique, 0x7ba00, 8)` | Integer subtraction |
| 150 | `0x3e2528` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x7ba00, 8), (register, 0x4040, 8)` | Signed integer less-than-or-equal (<=) |
| 151 | `0x3e2528` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 152 | `0x3e2528` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 153 | `0x3e2528` | **COPY** | `(unique, 0x10000203, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 154 | `0x3e2528` | **COPY** | `(unique, 0x1000020b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 155 | `0x3e252c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x4040, 8)` | P-code operation |
| 156 | `0x3e252c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001eb, 8), (unique, 0x100001f3, 8), (unique, 0x100001fb...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3e2530` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 158 | `0x3e2534` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5000, 8), (register, 0x5120, 8)` | Floating-point multiplication |
| 159 | `0x3e2534` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5100, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 160 | `0x3e253c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 8), (register, 0x5000, 8)` | Floating-point less-than-or-equal |
| 161 | `0x3e2550` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 162 | `0x3e2550` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000009e, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3e2550` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001db, 8), (unique, 0x100001e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3e2550` | **BOOL_AND** | `(unique, 0x1000009e, 1)` | `(register, 0x107, 1), (register, 0x100, 1)` | Boolean AND |
| 165 | `0x3e2550` | **COPY** | `(unique, 0x100001db, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 166 | `0x3e2550` | **COPY** | `(unique, 0x100001e3, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 167 | `0x3e2554` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 168 | `0x3e2554` | **CBRANCH** | `` | `(ram, 0x3e2558, 1), (unique, 0x100000a1, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3e2554` | **BOOL_AND** | `(unique, 0x100000a1, 1)` | `(register, 0x107, 1), (register, 0x100, 1)` | Boolean AND |
| 170 | `0x3e2554` | **COPY** | `(unique, 0x10000213, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 171 | `0x3e2554` | **COPY** | `(unique, 0x1000021b, 8)` | `(register, 0x5000, 8)` | Direct copy/assignment of a value |
| 172 | `0x3e2558` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 173 | `0x3e2558` | **CBRANCH** | `` | `(ram, 0x3e2560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 174 | `0x3e2558` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(unique, 0x10000213, 8), (unique, 0x1000021b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3e255c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 176 | `0x3e2560` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 177 | `0x3e2560` | **CBRANCH** | `` | `(ram, 0x3e2568, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 178 | `0x3e2564` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 179 | `0x3e2568` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 180 | `0x3e2568` | **CBRANCH** | `` | `(ram, 0x3e2578, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 181 | `0x3e256c` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(unique, 0x24100, 8)` | P-code operation |
| 182 | `0x3e2570` | **FLOAT_MULT** | `(unique, 0x199a00, 8)` | `(register, 0x5120, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 183 | `0x3e2570` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(unique, 0x199a00, 8), (register, 0x5100, 8)` | Floating-point subtraction |
| 184 | `0x3e2574` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5020, 8)` | Store value to memory address |
| 185 | `0x3e2578` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 186 | `0x3e2578` | **CBRANCH** | `` | `(ram, 0x3e2588, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 187 | `0x3e257c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 188 | `0x3e2580` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x5000, 8)` | Store value to memory address |
| 189 | `0x3e2584` | **BRANCH** | `` | `(ram, 0x3e258c, 1)` | Unconditional jump to target address |
| 190 | `0x3e2588` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 191 | `0x3e258c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3e25ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 193 | `0x3e25ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| BOOL_OR | Boolean OR |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| TRUNC | P-code operation |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_AND | Boolean AND |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar10 | (register, 0x5000, 8) | ? | — | 626 | 1009 | 383 |
| dVar10 | (register, 0x5000, 8) | ? | — | 482 | 1132 | 650 |
| dVar10 | (register, 0x5000, 8) | ? | — | 612 | 1009 | 397 |
| dVar10 | (register, 0x5000, 8) | ? | — | 672 | 1009 | 337 |
| dVar10 | (register, 0x5000, 8) | ? | — | 319 | 1283 | 964 |
| dVar11 | (unique, 0x10000213, 8) | ? | — | 1010 | 1282 | 272 |
| dVar11 | (unique, 0x1000021b, 8) | ? | — | 1010 | 1283 | 273 |
| dVar11 | (register, 0x5000, 8) | ? | — | 397 | 1010 | 613 |
| lVar8 | (unique, 0x24100, 8) | ? | — | 264 | 645 | 381 |
| lVar8 | (register, 0x4050, 8) | ? | — | 171 | 203 | 32 |
| lVar9 | (unique, 0x7ba00, 8) | ? | — | 633 | 666 | 33 |
| lVar9 | (register, 0x4050, 8) | ? | — | 260 | 297 | 37 |
| dVar12 | (unique, 0x10000223, 8) | ? | — | 1096 | 1284 | 188 |
| dVar12 | (unique, 0x1000022b, 8) | ? | — | 1096 | 1285 | 189 |
| dVar12 | (unique, 0x10000233, 8) | ? | — | 1096 | 1286 | 190 |
| dVar12 | (unique, 0x1000023b, 8) | ? | — | 1096 | 1287 | 191 |
| dVar12 | (unique, 0x10000243, 8) | ? | — | 1096 | 1288 | 192 |
| dVar12 | (register, 0x5040, 8) | ? | — | 226 | 1287 | 1061 |
| dVar12 | (register, 0x5100, 8) | ? | — | 319 | 1096 | 777 |
| dVar12 | (register, 0x5100, 8) | ? | — | 160 | 1286 | 1126 |
| dVar13 | (register, 0x5120, 8) | ? | — | 268 | 385 | 117 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 504 | 1291 | 787 |
| iVar3 | (unique, 0x49a00, 4) | ? | — | 189 | 218 | 29 |
| iVar3 | (register, 0x4000, 4) | ? | — | 910 | 1156 | 246 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1155 | 1156 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1156 | 1158 | 2 |
| iVar3 | (register, 0x4000, 4) | ? | — | 1156 | 1157 | 1 |
| fr | (register, 0x4000, 8) | ? | — | 53 | 1260 | 1207 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 522 | 1290 | 768 |
| lVar6 | (unique, 0x3b500, 8) | ? | — | 301 | 939 | 638 |
| lVar6 | (unique, 0x7ba00, 8) | ? | — | 288 | 939 | 651 |
| lVar6 | (unique, 0x100001eb, 8) | ? | — | 939 | 1277 | 338 |
| lVar6 | (unique, 0x100001f3, 8) | ? | — | 939 | 1278 | 339 |
| lVar6 | (unique, 0x100001fb, 8) | ? | — | 939 | 1279 | 340 |
| lVar6 | (unique, 0x10000203, 8) | ? | — | 939 | 1280 | 341 |
| lVar6 | (unique, 0x1000020b, 8) | ? | — | 939 | 1281 | 342 |
| lVar6 | (register, 0x4040, 8) | ? | — | 304 | 1276 | 972 |
| lVar6 | (register, 0x4048, 8) | ? | — | 133 | 283 | 150 |
| no | (register, 0x4008, 8) | ? | — | 264 | 264 | 0 |
| buffsize | (register, 0x4010, 8) | ? | — | 164 | 214 | 50 |
| lVar7 | (register, 0x4048, 8) | ? | — | 620 | 645 | 25 |
| current_frame | (register, 0x4018, 8) | ? | — | 371 | 374 | 3 |
| oVar4 | (unique, 0x3b500, 8) | ? | — | 378 | 784 | 406 |
| oVar4 | (unique, 0x100001db, 8) | ? | — | 784 | 1275 | 491 |
| oVar4 | (unique, 0x100001e3, 8) | ? | — | 784 | 1276 | 492 |
| oVar4 | (register, 0x4000, 8) | ? | — | 478 | 621 | 143 |
| frames_left | (register, 0x4020, 8) | ? | — | 375 | 378 | 3 |
| lVar5 | (register, 0x4040, 8) | ? | — | 641 | 1277 | 636 |
| current_seconds | (register, 0x4028, 8) | ? | — | 379 | 391 | 12 |
| seconds_left | (register, 0x4030, 8) | ? | — | 392 | 397 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| no | typedef off_t int64_t | 1 |
| buffsize | typedef off_t int64_t | 1 |
| current_frame | off_t * | 1 |
| frames_left | off_t * | 1 |
| current_seconds | double * | 1 |
| seconds_left | double * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dVar10 | (register, 0x5000, 8) | 0x3e24f0 | FLOAT_DIV@0x3e2500 |
| dVar11 | (register, 0x5000, 8) | 0x3e2558 | STORE@0x3e2580 |
| dVar12 | (register, 0x5100, 8) | 0x3e2410 | FLOAT_ADD@0x3e2534, FLOAT_SUB@0x3e2570 |
| iVar3 | (register, 0x4000, 4) | 0x3e258c | COPY@0x3e25ac |
| lVar6 | (register, 0x4040, 8) | 0x3e252c | INT2FLOAT@0x3e252c, INT_SLESS@0x3e2530, COPY@0x3e2550 |
| oVar4 | (unique, 0x3b500, 8) | 0x3e2550 | STORE@0x3e2564 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 143

## Decompiler AST

Nodes: 426 | Edges: 425

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e2318 | — |
| block_1 | BlockNode | B1 | 0x3e2354 | — |
| block_2 | BlockNode | B2 | 0x3e2438 | — |
| block_3 | BlockNode | B3 | 0x3e2360 | — |
| block_4 | BlockNode | B4 | 0x3e23c4 | — |
| block_5 | BlockNode | B5 | 0x3e23d4 | — |
| block_6 | BlockNode | B6 | 0x3e23e4 | — |
| block_7 | BlockNode | B7 | 0x3e240c | — |
| block_8 | BlockNode | B8 | 0x3e2410 | — |
| block_9 | BlockNode | B9 | 0x3e2424 | — |
| block_10 | BlockNode | B10 | 0x3e2440 | — |
| block_11 | BlockNode | B11 | 0x3e24e4 | — |
| block_12 | BlockNode | B12 | 0x3e2450 | — |
| block_13 | BlockNode | B13 | 0x3e2470 | — |
| block_14 | BlockNode | B14 | 0x3e24ec | — |
| block_15 | BlockNode | B15 | 0x3e2480 | — |
| block_16 | BlockNode | B16 | 0x3e24f0 | — |
| block_17 | BlockNode | B17 | 0x3e2510 | — |
| block_18 | BlockNode | B18 | 0x3e2520 | — |
| block_19 | BlockNode | B19 | 0x3e2528 | — |
| block_20 | BlockNode | B20 | 0x3e2514 | — |
| block_21 | BlockNode | B21 | 0x3e242c | — |
| block_22 | BlockNode | B22 | 0x3e2430 | — |
| block_23 | BlockNode | B23 | 0x3e252c | — |
| block_24 | BlockNode | B24 | 0x3e2550 | — |
| block_25 | BlockNode | B25 | 0x3e2550 | — |
| block_26 | BlockNode | B26 | 0x3e2554 | — |
| block_27 | BlockNode | B27 | 0x3e2558 | — |
| block_28 | BlockNode | B28 | 0x3e255c | — |
| block_29 | BlockNode | B29 | 0x3e2560 | — |
| block_30 | BlockNode | B30 | 0x3e2564 | — |
| block_31 | BlockNode | B31 | 0x3e2568 | — |
| block_32 | BlockNode | B32 | 0x3e256c | — |
| block_33 | BlockNode | B33 | 0x3e2578 | — |
| block_34 | BlockNode | B34 | 0x3e2588 | — |
| block_35 | BlockNode | B35 | 0x3e257c | — |
| block_36 | BlockNode | B36 | 0x3e258c | — |
| stmt_0 | StmtNode | assignment | 0x3e2350 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3e2350 | 1 |
| expr_3 | ExprNode | None (ram, 0x3e2438, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3e2358 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e2358 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e235c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3e235c | 5 |
| expr_11 | ExprNode | None (ram, 0x3e2438, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e2368 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e236c | 7 |
| expr_15 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9448, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3e2370 | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e2370 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_20 | StmtNode | load | 0x3e2374 | 10 |
| expr_21 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3e2374 | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e238c | 12 |
| expr_25 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3e2394 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e2394 | 14 |
| expr_29 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0x81a750, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e2394 | 15 |
| expr_31 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100000a7, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_32 | StmtNode | load | 0x3e2398 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e2398 | 17 |
| expr_35 | ExprNode | (register, 0x4050, 8) (unique, 0x1000024b, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e2398 | 18 |
| expr_37 | ExprNode | (unique, 0x1000024b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | load | 0x3e239c | 19 |
| expr_39 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e239c | 20 |
| expr_41 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0x81b3b8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e239c | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b7, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x3e23a0 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3e23a4 | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e23a8 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e23ac | 25 |
| expr_51 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e23ac | 26 |
| expr_53 | ExprNode | (register, 0x4050, 8) (register, 0x4058, 8), (unique, 0x4f500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e23b4 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e23b8 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 8) (register, 0x4050, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e23bc | 29 |
| expr_59 | ExprNode | (register, 0x5100, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e23c0 | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4010, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3e23c0 | 31 |
| expr_63 | ExprNode | None (ram, 0x3e2410, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3e23c0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000223, 8) (register, 0x5100, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3e23c8 | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e23c8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e23c8 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000107, 8), (const, 0x10, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e23d0 | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4050, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3e23d0 | 37 |
| expr_75 | ExprNode | None (ram, 0x3e2410, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e23d0 | 38 |
| expr_77 | ExprNode | (unique, 0x1000022b, 8) (register, 0x5100, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3e23d8 | 39 |
| expr_79 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e23d8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e23d8 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000117, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e23e0 | 42 |
| expr_85 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x49a00, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3e23e0 | 43 |
| expr_87 | ExprNode | None (ram, 0x3e2410, 1), (unique, 0x2400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e23e0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000233, 8) (register, 0x5100, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e23e4 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 8) (register, 0x4050, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3e23ec | 46 |
| expr_93 | ExprNode | (unique, 0x100001d7, 4) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e23ec | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e23ec | 48 |
| expr_97 | ExprNode | (unique, 0x1000012f, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e23f0 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 8) (register, 0x4010, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e23f4 | 50 |
| expr_101 | ExprNode | (register, 0x5080, 8) (unique, 0x49a00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e23f8 | 51 |
| expr_103 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 8), (register, 0x5060, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e23fc | 52 |
| expr_105 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 8), (register, 0x5080, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e2404 | 53 |
| expr_107 | ExprNode | (register, 0x5060, 8) (register, 0x5040, 8), (const, 0x3fe0000000000000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e2408 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x1000007f, 1), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e2408 | 55 |
| expr_111 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x100001d7, 4), (const, 0x40, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3e240c | 56 |
| expr_113 | ExprNode | None (ram, 0x3e2410, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e240c | 57 |
| expr_115 | ExprNode | (unique, 0x1000023b, 8) (register, 0x5040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e240c | 58 |
| expr_117 | ExprNode | (unique, 0x10000243, 8) (register, 0x5060, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e2410 | 59 |
| expr_119 | ExprNode | (register, 0x5100, 8) (unique, 0x10000223, 8), (unique, 0x1000022b, 8), (uniq... | — | — |
| stmt_120 | StmtNode | load | 0x3e2414 | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e2414 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94f8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e2418 | 62 |
| expr_125 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3e241c | 63 |
| expr_127 | ExprNode | (register, 0x5120, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e2420 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x3e2420 | 65 |
| expr_131 | ExprNode | None (ram, 0x3e2440, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e2428 | 66 |
| expr_133 | ExprNode | (unique, 0x2400, 1) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3e2428 | 67 |
| expr_135 | ExprNode | None (ram, 0x3e2440, 1), (unique, 0x2400, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e242c | 68 |
| expr_137 | ExprNode | (unique, 0x7ba00, 8) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3e242c | 69 |
| expr_139 | ExprNode | (register, 0x108, 1) (unique, 0x7ba00, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3e2430 | 70 |
| expr_141 | ExprNode | (unique, 0x3f00, 1) (register, 0x4050, 8), (unique, 0x24100, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3e2430 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (unique, 0x10000096, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e2430 | 72 |
| expr_145 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3e2430 | 73 |
| expr_147 | ExprNode | (unique, 0x10000096, 1) (register, 0x108, 1), (unique, 0x3f00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e2438 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x3e243c | 75 |
| expr_151 | ExprNode | None (ram, 0x3e258c, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e2444 | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3e2448 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000147, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3e2448 | 78 |
| expr_157 | ExprNode | (unique, 0x10000147, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e244c | 79 |
| expr_159 | ExprNode | (unique, 0x30800, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x3e244c | 80 |
| expr_161 | ExprNode | None (ram, 0x3e24e4, 1), (unique, 0x30800, 1) | — | — |
| stmt_162 | StmtNode | load | 0x3e2454 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e2454 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_166 | StmtNode | call | 0x3e245c | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3e2464 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e2464 | 85 |
| expr_171 | ExprNode | (unique, 0x1a6500, 8) (register, 0x4000, 8), (const, 0x9508, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e2468 | 86 |
| expr_173 | ExprNode | (register, 0x101, 1) (register, 0x5000, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x3e246c | 87 |
| expr_175 | ExprNode | None (ram, 0x3e24f0, 1), (register, 0x101, 1) | — | — |
| stmt_176 | StmtNode | load | 0x3e2470 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e2474 | 89 |
| expr_179 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3e247c | 90 |
| expr_181 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3e247c | 91 |
| expr_183 | ExprNode | None (ram, 0x3e24ec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_184 | StmtNode | load | 0x3e2484 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e2484 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | load | 0x3e2490 | 94 |
| expr_189 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e2490 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3e2490 | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9444, 8) | — | — |
| stmt_194 | StmtNode | load | 0x3e2498 | 97 |
| expr_195 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e2498 | 98 |
| expr_197 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3e24a0 | 99 |
| expr_199 | ExprNode | (unique, 0x6db00, 8) (unique, 0x1000024f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e24a0 | 100 |
| expr_201 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0x81b238, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e24a0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000024f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e24a4 | 102 |
| expr_205 | ExprNode | (register, 0x4068, 8) (unique, 0x78c00, 4) | — | — |
| stmt_206 | StmtNode | load | 0x3e24b4 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e24b4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000af, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_210 | StmtNode | assignment | 0x3e24b4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e24b4 | 106 |
| expr_213 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000187, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_214 | StmtNode | assignment | 0x3e24b4 | 107 |
| expr_215 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3e24b4 | 108 |
| expr_217 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001bf, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_218 | StmtNode | load | 0x3e24bc | 109 |
| expr_219 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e24bc | 110 |
| expr_221 | ExprNode | (unique, 0x100000bf, 8) (const, 0x0, 8), (const, 0x81b3b8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e24bc | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000bf, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_224 | StmtNode | assignment | 0x3e24c4 | 112 |
| expr_225 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x10000253, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e24c4 | 113 |
| expr_227 | ExprNode | (unique, 0x1a5e00, 8) (unique, 0x1a3900, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e24c4 | 114 |
| expr_229 | ExprNode | (unique, 0x1a6000, 8) (unique, 0x100000c7, 8), (unique, 0x1a5e00, 8), (const,... | — | — |
| stmt_230 | StmtNode | load | 0x3e24c4 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000257, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3e24c4 | 116 |
| expr_233 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0x81cde0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e24c4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000253, 4) (unique, 0x78c00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3e24c4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1a6000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3e24c8 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3e24cc | 120 |
| expr_241 | ExprNode | (unique, 0x4f500, 8) (register, 0x4050, 8), (const, 0x3f, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3e24cc | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (register, 0x4060, 8), (unique, 0x4f500, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e24d0 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e24d4 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e24d8 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 8) (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e24dc | 125 |
| expr_251 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x3e24e0 | 126 |
| expr_253 | ExprNode | None (ram, 0x3e24f0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e24e4 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x3e24e8 | 128 |
| expr_257 | ExprNode | None (ram, 0x3e252c, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3e24e8 | 129 |
| expr_259 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4040, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3e24ec | 130 |
| expr_261 | ExprNode | (register, 0x5000, 8) (const, 0x3ff0000000000000, 8) | — | — |
| stmt_262 | StmtNode | load | 0x3e24f0 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3e24f0 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8), (register... | — | — |
| stmt_266 | StmtNode | assignment | 0x3e24f0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | load | 0x3e24f4 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e24f8 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e24fc | 136 |
| expr_273 | ExprNode | (register, 0x5020, 8) (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e2500 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e2504 | 138 |
| expr_277 | ExprNode | (unique, 0x7ba00, 8) (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3e2504 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x7ba00, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e2508 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (register, 0x5000, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x3e250c | 141 |
| expr_283 | ExprNode | None (ram, 0x3e252c, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3e250c | 142 |
| expr_285 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3e2510 | 143 |
| expr_287 | ExprNode | (unique, 0x2200, 1) (unique, 0x24100, 8), (register, 0x4048, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x3e2510 | 144 |
| expr_289 | ExprNode | None (ram, 0x3e2520, 1), (unique, 0x2200, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x3e2514 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3e2518 | 146 |
| expr_293 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x3e251c | 147 |
| expr_295 | ExprNode | None (ram, 0x3e252c, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3e251c | 148 |
| expr_297 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x24100, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e2520 | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (unique, 0x7ba00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3e2528 | 150 |
| expr_301 | ExprNode | (unique, 0x4100, 1) (unique, 0x7ba00, 8), (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3e2528 | 151 |
| expr_303 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x3e2528 | 152 |
| expr_305 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3e2528 | 153 |
| expr_307 | ExprNode | (unique, 0x10000203, 8) (unique, 0x3b500, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3e2528 | 154 |
| expr_309 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4048, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e252c | 155 |
| expr_311 | ExprNode | (register, 0x5000, 8) (register, 0x4040, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3e252c | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (unique, 0x100001eb, 8), (unique, 0x100001f3, 8), (uniq... | — | — |
| stmt_314 | StmtNode | assignment | 0x3e2530 | 157 |
| expr_315 | ExprNode | (register, 0x107, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3e2534 | 158 |
| expr_317 | ExprNode | (unique, 0x176200, 8) (register, 0x5000, 8), (register, 0x5120, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3e2534 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 8) (register, 0x5100, 8), (unique, 0x176200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3e253c | 160 |
| expr_321 | ExprNode | (register, 0x100, 1) (const, 0x0, 8), (register, 0x5000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3e2550 | 161 |
| expr_323 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x3e2550 | 162 |
| expr_325 | ExprNode | None (const, 0x2, 1), (unique, 0x1000009e, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3e2550 | 163 |
| expr_327 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001db, 8), (unique, 0x100001e3, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3e2550 | 164 |
| expr_329 | ExprNode | (unique, 0x1000009e, 1) (register, 0x107, 1), (register, 0x100, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3e2550 | 165 |
| expr_331 | ExprNode | (unique, 0x100001db, 8) (unique, 0x3b500, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3e2550 | 166 |
| expr_333 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3e2554 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x3e2554 | 168 |
| expr_337 | ExprNode | None (ram, 0x3e2558, 1), (unique, 0x100000a1, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3e2554 | 169 |
| expr_339 | ExprNode | (unique, 0x100000a1, 1) (register, 0x107, 1), (register, 0x100, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3e2554 | 170 |
| expr_341 | ExprNode | (unique, 0x10000213, 8) (register, 0x5000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3e2554 | 171 |
| expr_343 | ExprNode | (unique, 0x1000021b, 8) (register, 0x5000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3e2558 | 172 |
| expr_345 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x3e2558 | 173 |
| expr_347 | ExprNode | None (ram, 0x3e2560, 1), (unique, 0x31600, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3e2558 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 8) (unique, 0x10000213, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_350 | StmtNode | store | 0x3e255c | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x24100, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3e2560 | 176 |
| expr_353 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x3e2560 | 177 |
| expr_355 | ExprNode | None (ram, 0x3e2568, 1), (unique, 0x31600, 1) | — | — |
| stmt_356 | StmtNode | store | 0x3e2564 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x3b500, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3e2568 | 179 |
| expr_359 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x3e2568 | 180 |
| expr_361 | ExprNode | None (ram, 0x3e2578, 1), (unique, 0x31600, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3e256c | 181 |
| expr_363 | ExprNode | (register, 0x5020, 8) (unique, 0x24100, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3e2570 | 182 |
| expr_365 | ExprNode | (unique, 0x199a00, 8) (register, 0x5120, 8), (register, 0x5020, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3e2570 | 183 |
| expr_367 | ExprNode | (register, 0x5020, 8) (unique, 0x199a00, 8), (register, 0x5100, 8) | — | — |
| stmt_368 | StmtNode | store | 0x3e2574 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5020, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3e2578 | 185 |
| expr_371 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x3e2578 | 186 |
| expr_373 | ExprNode | None (ram, 0x3e2588, 1), (unique, 0x31600, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x3e257c | 187 |
| expr_375 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | store | 0x3e2580 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x5000, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x3e2584 | 189 |
| expr_379 | ExprNode | None (ram, 0x3e258c, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3e2588 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3e258c | 191 |
| expr_383 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_384 | StmtNode | return | 0x3e25ac | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3e25ac | 193 |
| expr_387 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e2350 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3e2350 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2438, 1) |  | (ram, 0x3e2438, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3e2358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3e2358 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 4 | 0x3e235c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3e235c | if ((unique, 0x31600, 1)) goto (ram, 0x3e2438, 1) |  | (ram, 0x3e2438, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3e2368 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 7 | 0x3e236c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 8 | 0x3e2370 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 9 | 0x3e2370 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 10 | 0x3e2374 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 11 | 0x3e2374 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 12 | 0x3e238c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 13 | 0x3e2394 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 14 | 0x3e2394 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0x81a750, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0x81a750, 8) | inferred |
| 15 | 0x3e2394 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100000a7, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100000a7, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 16 | 0x3e2398 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 17 | 0x3e2398 | (register, 0x4050, 8) = int_zext((unique, 0x1000024b, 4)) | (register, 0x4050, 8) | (unique, 0x1000024b, 4) | inferred |
| 18 | 0x3e2398 | (unique, 0x1000024b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000024b, 4) | (unique, 0x48f00, 4) | inferred |
| 19 | 0x3e239c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x3e239c | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 21 | 0x3e239c | (unique, 0xe300, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b7, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 22 | 0x3e23a0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 23 | 0x3e23a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 24 | 0x3e23a8 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 25 | 0x3e23ac | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 26 | 0x3e23ac | (register, 0x4050, 8) = int_left((register, 0x4058, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (register, 0x4058, 8), (unique, 0x4f500, 8) | inferred |
| 27 | 0x3e23b4 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 28 | 0x3e23b8 | (register, 0x5020, 8) = int2float((register, 0x4050, 8)) | (register, 0x5020, 8) | (register, 0x4050, 8) | inferred |
| 29 | 0x3e23bc | (register, 0x5100, 8) = copy((const, 0x0, 8)) | (register, 0x5100, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x3e23c0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4010, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4010, 8) | inferred |
| 31 | 0x3e23c0 | if ((unique, 0x2400, 1)) goto (ram, 0x3e2410, 1) |  | (ram, 0x3e2410, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x3e23c0 | (unique, 0x10000223, 8) = copy((register, 0x5100, 8)) | (unique, 0x10000223, 8) | (register, 0x5100, 8) | inferred |
| 33 | 0x3e23c8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x3e23c8 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 35 | 0x3e23c8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000107, 8), (const, 0x10, 8) | inferred |
| 36 | 0x3e23d0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4050, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4050, 8) | inferred |
| 37 | 0x3e23d0 | if ((unique, 0x2400, 1)) goto (ram, 0x3e2410, 1) |  | (ram, 0x3e2410, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x3e23d0 | (unique, 0x1000022b, 8) = copy((register, 0x5100, 8)) | (unique, 0x1000022b, 8) | (register, 0x5100, 8) | inferred |
| 39 | 0x3e23d8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x3e23d8 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 41 | 0x3e23d8 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000117, 8), (const, 0x8, 8) | inferred |
| 42 | 0x3e23e0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x49a00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x49a00, 4) | inferred |
| 43 | 0x3e23e0 | if ((unique, 0x2400, 1)) goto (ram, 0x3e2410, 1) |  | (ram, 0x3e2410, 1), (unique, 0x2400, 1) | inferred |
| 44 | 0x3e23e0 | (unique, 0x10000233, 8) = copy((register, 0x5100, 8)) | (unique, 0x10000233, 8) | (register, 0x5100, 8) | inferred |
| 45 | 0x3e23e4 | (register, 0x5060, 8) = int2float((register, 0x4050, 8)) | (register, 0x5060, 8) | (register, 0x4050, 8) | inferred |
| 46 | 0x3e23ec | (unique, 0x100001d7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d7, 4) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 47 | 0x3e23ec | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 48 | 0x3e23ec | (unique, 0x1000012f, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3e23f0 | (register, 0x5040, 8) = int2float((register, 0x4010, 8)) | (register, 0x5040, 8) | (register, 0x4010, 8) | inferred |
| 50 | 0x3e23f4 | (register, 0x5080, 8) = int2float((unique, 0x49a00, 4)) | (register, 0x5080, 8) | (unique, 0x49a00, 4) | inferred |
| 51 | 0x3e23f8 | (register, 0x5040, 8) = float_div((register, 0x5040, 8), (register, 0x5060, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8), (register, 0x5060, 8) | inferred |
| 52 | 0x3e23fc | (register, 0x5040, 8) = float_div((register, 0x5040, 8), (register, 0x5080, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8), (register, 0x5080, 8) | inferred |
| 53 | 0x3e2404 | (register, 0x5060, 8) = float_mult((register, 0x5040, 8), (const, 0x3fe0000000000000, 8)) | (register, 0x5060, 8) | (register, 0x5040, 8), (const, 0x3fe0000000000000, 8) | inferred |
| 54 | 0x3e2408 | (register, 0x108, 1) = int_notequal((unique, 0x1000007f, 1), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x1000007f, 1), (const, 0x0, 4) | inferred |
| 55 | 0x3e2408 | (unique, 0x1000007f, 1) = int_and((unique, 0x100001d7, 4), (const, 0x40, 4)) | (unique, 0x1000007f, 1) | (unique, 0x100001d7, 4), (const, 0x40, 4) | inferred |
| 56 | 0x3e240c | if ((register, 0x108, 1)) goto (ram, 0x3e2410, 1) |  | (ram, 0x3e2410, 1), (register, 0x108, 1) | inferred |
| 57 | 0x3e240c | (unique, 0x1000023b, 8) = copy((register, 0x5040, 8)) | (unique, 0x1000023b, 8) | (register, 0x5040, 8) | inferred |
| 58 | 0x3e240c | (unique, 0x10000243, 8) = copy((register, 0x5060, 8)) | (unique, 0x10000243, 8) | (register, 0x5060, 8) | inferred |
| 59 | 0x3e2410 | (register, 0x5100, 8) = phi((unique, 0x10000223, 8), (unique, 0x1000022b, 8), (unique, 0x10000233, 8), (unique, 0x1000023b, 8), (unique, 0x10000243, 8)) | (register, 0x5100, 8) | (unique, 0x10000223, 8), (unique, 0x1000022b, 8), (unique, 0x100002... | inferred |
| 60 | 0x3e2414 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x3e2414 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94f8, 8) | inferred |
| 62 | 0x3e2418 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4008, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4008, 8) | exact |
| 63 | 0x3e241c | (register, 0x5120, 8) = float_div((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5120, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 64 | 0x3e2420 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 65 | 0x3e2420 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2440, 1) |  | (ram, 0x3e2440, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x3e2428 | (unique, 0x2400, 1) = int_sless((register, 0x4050, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 67 | 0x3e2428 | if ((unique, 0x2400, 1)) goto (ram, 0x3e2440, 1) |  | (ram, 0x3e2440, 1), (unique, 0x2400, 1) | inferred |
| 68 | 0x3e242c | (unique, 0x7ba00, 8) = (register, 0x4050, 8) - (unique, 0x24100, 8) | (unique, 0x7ba00, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | exact |
| 69 | 0x3e242c | (register, 0x108, 1) = int_equal((unique, 0x7ba00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7ba00, 8), (const, 0x0, 8) | inferred |
| 70 | 0x3e2430 | (unique, 0x3f00, 1) = int_sless((register, 0x4050, 8), (unique, 0x24100, 8)) | (unique, 0x3f00, 1) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 71 | 0x3e2430 | if ((unique, 0x10000096, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000096, 1) | inferred |
| 72 | 0x3e2430 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x3e2430 | (unique, 0x10000096, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x10000096, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 74 | 0x3e2438 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 75 | 0x3e243c | branch((ram, 0x3e258c, 1)) |  | (ram, 0x3e258c, 1) | inferred |
| 76 | 0x3e2444 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 77 | 0x3e2448 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000147, 8) | exact |
| 78 | 0x3e2448 | (unique, 0x10000147, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 79 | 0x3e244c | (unique, 0x30800, 1) = int_sless((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 80 | 0x3e244c | if ((unique, 0x30800, 1)) goto (ram, 0x3e24e4, 1) |  | (ram, 0x3e24e4, 1), (unique, 0x30800, 1) | inferred |
| 81 | 0x3e2454 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x3e2454 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 83 | 0x3e245c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 84 | 0x3e2464 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 85 | 0x3e2464 | (unique, 0x1a6500, 8) = ptrsub((register, 0x4000, 8), (const, 0x9508, 8)) | (unique, 0x1a6500, 8) | (register, 0x4000, 8), (const, 0x9508, 8) | inferred |
| 86 | 0x3e2468 | (register, 0x101, 1) = float_equal((register, 0x5000, 8), (const, 0x0, 8)) | (register, 0x101, 1) | (register, 0x5000, 8), (const, 0x0, 8) | inferred |
| 87 | 0x3e246c | if ((register, 0x101, 1)) goto (ram, 0x3e24f0, 1) |  | (ram, 0x3e24f0, 1), (register, 0x101, 1) | inferred |
| 88 | 0x3e2470 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 89 | 0x3e2474 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 90 | 0x3e247c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 91 | 0x3e247c | if ((unique, 0x1d00, 1)) goto (ram, 0x3e24ec, 1) |  | (ram, 0x3e24ec, 1), (unique, 0x1d00, 1) | inferred |
| 92 | 0x3e2484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 93 | 0x3e2484 | (register, 0x4050, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4050, 8) | (unique, 0x48f00, 4) | inferred |
| 94 | 0x3e2490 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 95 | 0x3e2490 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 96 | 0x3e2490 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9444, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9444, 8) | inferred |
| 97 | 0x3e2498 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 98 | 0x3e2498 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 99 | 0x3e24a0 | (unique, 0x6db00, 8) = int_sext((unique, 0x1000024f, 4)) | (unique, 0x6db00, 8) | (unique, 0x1000024f, 4) | inferred |
| 100 | 0x3e24a0 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0x81b238, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0x81b238, 8) | inferred |
| 101 | 0x3e24a0 | (unique, 0x1000024f, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000024f, 4) | (unique, 0x48f00, 4) | inferred |
| 102 | 0x3e24a4 | (register, 0x4068, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4068, 8) | (unique, 0x78c00, 4) | inferred |
| 103 | 0x3e24b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 104 | 0x3e24b4 | (unique, 0x1000017f, 8) = ptradd((unique, 0x100000af, 8), (unique, 0x6db00, 8), (const, 0xc0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000af, 8), (unique, 0x6db00, 8), (const, 0xc0, 8) | inferred |
| 105 | 0x3e24b4 | (unique, 0x10000187, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 106 | 0x3e24b4 | (unique, 0x100001b7, 8) = ptradd((unique, 0x10000187, 8), (register, 0x4068, 8), (const, 0x40, 8)) | (unique, 0x100001b7, 8) | (unique, 0x10000187, 8), (register, 0x4068, 8), (const, 0x40, 8) | inferred |
| 107 | 0x3e24b4 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x0, 8) | inferred |
| 108 | 0x3e24b4 | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001bf, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001bf, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 109 | 0x3e24bc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 110 | 0x3e24bc | (unique, 0x100000bf, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x100000bf, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 111 | 0x3e24bc | (unique, 0xe300, 8) = ptradd((unique, 0x100000bf, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000bf, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 112 | 0x3e24c4 | (unique, 0x1a3900, 8) = int_sext((unique, 0x10000253, 4)) | (unique, 0x1a3900, 8) | (unique, 0x10000253, 4) | inferred |
| 113 | 0x3e24c4 | (unique, 0x1a5e00, 8) = int_mult((unique, 0x1a3900, 8), (const, 0x8, 8)) | (unique, 0x1a5e00, 8) | (unique, 0x1a3900, 8), (const, 0x8, 8) | inferred |
| 114 | 0x3e24c4 | (unique, 0x1a6000, 8) = ptradd((unique, 0x100000c7, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8)) | (unique, 0x1a6000, 8) | (unique, 0x100000c7, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8) | inferred |
| 115 | 0x3e24c4 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000257, 8) | exact |
| 116 | 0x3e24c4 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0x81cde0, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0x81cde0, 8) | inferred |
| 117 | 0x3e24c4 | (unique, 0x10000253, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000253, 4) | (unique, 0x78c00, 4) | inferred |
| 118 | 0x3e24c4 | (unique, 0x10000257, 8) = cast((unique, 0x1a6000, 8)) | (unique, 0x10000257, 8) | (unique, 0x1a6000, 8) | inferred |
| 119 | 0x3e24c8 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 120 | 0x3e24cc | (unique, 0x4f500, 8) = int_and((register, 0x4050, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4050, 8), (const, 0x3f, 8) | inferred |
| 121 | 0x3e24cc | (register, 0x4040, 8) = int_left((register, 0x4060, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (register, 0x4060, 8), (unique, 0x4f500, 8) | inferred |
| 122 | 0x3e24d0 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 123 | 0x3e24d4 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 124 | 0x3e24d8 | (register, 0x5020, 8) = int2float((register, 0x4040, 8)) | (register, 0x5020, 8) | (register, 0x4040, 8) | inferred |
| 125 | 0x3e24dc | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 126 | 0x3e24e0 | branch((ram, 0x3e24f0, 1)) |  | (ram, 0x3e24f0, 1) | inferred |
| 127 | 0x3e24e4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 128 | 0x3e24e8 | branch((ram, 0x3e252c, 1)) |  | (ram, 0x3e252c, 1) | inferred |
| 129 | 0x3e24e8 | (unique, 0x100001fb, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001fb, 8) | (register, 0x4040, 8) | inferred |
| 130 | 0x3e24ec | (register, 0x5000, 8) = copy((const, 0x3ff0000000000000, 8)) | (register, 0x5000, 8) | (const, 0x3ff0000000000000, 8) | inferred |
| 131 | 0x3e24f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 132 | 0x3e24f0 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 133 | 0x3e24f0 | (unique, 0x1000019f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 134 | 0x3e24f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 135 | 0x3e24f8 | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x4000, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 136 | 0x3e24fc | (register, 0x5020, 8) = int2float((register, 0x4040, 8)) | (register, 0x5020, 8) | (register, 0x4040, 8) | inferred |
| 137 | 0x3e2500 | (register, 0x5000, 8) = float_div((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 138 | 0x3e2504 | (unique, 0x7ba00, 8) = (unique, 0x24100, 8) - (register, 0x4048, 8) | (unique, 0x7ba00, 8) | (unique, 0x24100, 8), (register, 0x4048, 8) | exact |
| 139 | 0x3e2504 | (register, 0x108, 1) = int_notequal((unique, 0x7ba00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7ba00, 8), (const, 0x0, 8) | inferred |
| 140 | 0x3e2508 | (register, 0x4040, 8) = trunc((register, 0x5000, 8)) | (register, 0x4040, 8) | (register, 0x5000, 8) | inferred |
| 141 | 0x3e250c | if ((register, 0x108, 1)) goto (ram, 0x3e252c, 1) |  | (ram, 0x3e252c, 1), (register, 0x108, 1) | inferred |
| 142 | 0x3e250c | (unique, 0x100001eb, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001eb, 8) | (register, 0x4040, 8) | inferred |
| 143 | 0x3e2510 | (unique, 0x2200, 1) = int_sless((unique, 0x24100, 8), (register, 0x4048, 8)) | (unique, 0x2200, 1) | (unique, 0x24100, 8), (register, 0x4048, 8) | inferred |
| 144 | 0x3e2510 | if ((unique, 0x2200, 1)) goto (ram, 0x3e2520, 1) |  | (ram, 0x3e2520, 1), (unique, 0x2200, 1) | inferred |
| 145 | 0x3e2514 | (register, 0x4048, 8) = (register, 0x4048, 8) - (unique, 0x24100, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | exact |
| 146 | 0x3e2518 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 147 | 0x3e251c | branch((ram, 0x3e252c, 1)) |  | (ram, 0x3e252c, 1) | inferred |
| 148 | 0x3e251c | (unique, 0x100001f3, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001f3, 8) | (unique, 0x24100, 8) | inferred |
| 149 | 0x3e2520 | (register, 0x4048, 8) = (register, 0x4040, 8) - (unique, 0x7ba00, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (unique, 0x7ba00, 8) | exact |
| 150 | 0x3e2528 | (unique, 0x4100, 1) = int_slessequal((unique, 0x7ba00, 8), (register, 0x4040, 8)) | (unique, 0x4100, 1) | (unique, 0x7ba00, 8), (register, 0x4040, 8) | inferred |
| 151 | 0x3e2528 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 152 | 0x3e2528 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 153 | 0x3e2528 | (unique, 0x10000203, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000203, 8) | (unique, 0x3b500, 8) | inferred |
| 154 | 0x3e2528 | (unique, 0x1000020b, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000020b, 8) | (register, 0x4048, 8) | inferred |
| 155 | 0x3e252c | (register, 0x5000, 8) = int2float((register, 0x4040, 8)) | (register, 0x5000, 8) | (register, 0x4040, 8) | inferred |
| 156 | 0x3e252c | (register, 0x4040, 8) = phi((unique, 0x100001eb, 8), (unique, 0x100001f3, 8), (unique, 0x100001fb, 8), (unique, 0x10000203, 8), (unique, 0x1000020b, 8), (unique, 0x7ba00, 8), (unique, 0x3b500, 8)) | (register, 0x4040, 8) | (unique, 0x100001eb, 8), (unique, 0x100001f3, 8), (unique, 0x100001... | inferred |
| 157 | 0x3e2530 | (register, 0x107, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (register, 0x107, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 158 | 0x3e2534 | (unique, 0x176200, 8) = float_mult((register, 0x5000, 8), (register, 0x5120, 8)) | (unique, 0x176200, 8) | (register, 0x5000, 8), (register, 0x5120, 8) | inferred |
| 159 | 0x3e2534 | (register, 0x5000, 8) = float_add((register, 0x5100, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5100, 8), (unique, 0x176200, 8) | inferred |
| 160 | 0x3e253c | (register, 0x100, 1) = float_lessequal((const, 0x0, 8), (register, 0x5000, 8)) | (register, 0x100, 1) | (const, 0x0, 8), (register, 0x5000, 8) | inferred |
| 161 | 0x3e2550 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 162 | 0x3e2550 | if ((unique, 0x1000009e, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000009e, 1) | inferred |
| 163 | 0x3e2550 | (unique, 0x3b500, 8) = phi((unique, 0x100001db, 8), (unique, 0x100001e3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001db, 8), (unique, 0x100001e3, 8) | inferred |
| 164 | 0x3e2550 | (unique, 0x1000009e, 1) = bool_and((register, 0x107, 1), (register, 0x100, 1)) | (unique, 0x1000009e, 1) | (register, 0x107, 1), (register, 0x100, 1) | inferred |
| 165 | 0x3e2550 | (unique, 0x100001db, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001db, 8) | (unique, 0x3b500, 8) | inferred |
| 166 | 0x3e2550 | (unique, 0x100001e3, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001e3, 8) | (register, 0x4040, 8) | inferred |
| 167 | 0x3e2554 | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 168 | 0x3e2554 | if ((unique, 0x100000a1, 1)) goto (ram, 0x3e2558, 1) |  | (ram, 0x3e2558, 1), (unique, 0x100000a1, 1) | inferred |
| 169 | 0x3e2554 | (unique, 0x100000a1, 1) = bool_and((register, 0x107, 1), (register, 0x100, 1)) | (unique, 0x100000a1, 1) | (register, 0x107, 1), (register, 0x100, 1) | inferred |
| 170 | 0x3e2554 | (unique, 0x10000213, 8) = copy((register, 0x5000, 8)) | (unique, 0x10000213, 8) | (register, 0x5000, 8) | inferred |
| 171 | 0x3e2554 | (unique, 0x1000021b, 8) = copy((register, 0x5000, 8)) | (unique, 0x1000021b, 8) | (register, 0x5000, 8) | inferred |
| 172 | 0x3e2558 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 173 | 0x3e2558 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2560, 1) |  | (ram, 0x3e2560, 1), (unique, 0x31600, 1) | inferred |
| 174 | 0x3e2558 | (register, 0x5000, 8) = phi((unique, 0x10000213, 8), (unique, 0x1000021b, 8)) | (register, 0x5000, 8) | (unique, 0x10000213, 8), (unique, 0x1000021b, 8) | inferred |
| 175 | 0x3e255c | *((register, 0x4018, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x24100, 8) | exact |
| 176 | 0x3e2560 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 177 | 0x3e2560 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2568, 1) |  | (ram, 0x3e2568, 1), (unique, 0x31600, 1) | inferred |
| 178 | 0x3e2564 | *((register, 0x4020, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x3b500, 8) | exact |
| 179 | 0x3e2568 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 180 | 0x3e2568 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2578, 1) |  | (ram, 0x3e2578, 1), (unique, 0x31600, 1) | inferred |
| 181 | 0x3e256c | (register, 0x5020, 8) = int2float((unique, 0x24100, 8)) | (register, 0x5020, 8) | (unique, 0x24100, 8) | inferred |
| 182 | 0x3e2570 | (unique, 0x199a00, 8) = float_mult((register, 0x5120, 8), (register, 0x5020, 8)) | (unique, 0x199a00, 8) | (register, 0x5120, 8), (register, 0x5020, 8) | inferred |
| 183 | 0x3e2570 | (register, 0x5020, 8) = float_sub((unique, 0x199a00, 8), (register, 0x5100, 8)) | (register, 0x5020, 8) | (unique, 0x199a00, 8), (register, 0x5100, 8) | inferred |
| 184 | 0x3e2574 | *((register, 0x4028, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x5020, 8) | exact |
| 185 | 0x3e2578 | (unique, 0x31600, 1) = int_equal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 186 | 0x3e2578 | if ((unique, 0x31600, 1)) goto (ram, 0x3e2588, 1) |  | (ram, 0x3e2588, 1), (unique, 0x31600, 1) | inferred |
| 187 | 0x3e257c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 188 | 0x3e2580 | *((register, 0x4030, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (register, 0x5000, 8) | exact |
| 189 | 0x3e2584 | branch((ram, 0x3e258c, 1)) |  | (ram, 0x3e258c, 1) | inferred |
| 190 | 0x3e2588 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 191 | 0x3e258c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 192 | 0x3e25ac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 193 | 0x3e25ac | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x3e2318\n0x3e2350"]
    BB1["Block 1\n0x3e2354\n0x3e235c"]
    BB2["Block 2\n0x3e2438\n0x3e243c"]
    BB3["Block 3\n0x3e2360\n0x3e23c0"]
    BB4["Block 4\n0x3e23c4\n0x3e23d0"]
    BB5["Block 5\n0x3e23d4\n0x3e23e0"]
    BB6["Block 6\n0x3e23e4\n0x3e240c"]
    BB7["Block 7\n0x3e240c\n0x3e240c"]
    BB8["Block 8\n0x3e2410\n0x3e2420"]
    BB9["Block 9\n0x3e2424\n0x3e2428"]
    BB10["Block 10\n0x3e2440\n0x3e244c"]
    BB11["Block 11\n0x3e24e4\n0x3e24e8"]
    BB12["Block 12\n0x3e2450\n0x3e246c"]
    BB13["Block 13\n0x3e2470\n0x3e247c"]
    BB14["Block 14\n0x3e24ec\n0x3e24ec"]
    BB15["Block 15\n0x3e2480\n0x3e24e0"]
    BB16["Block 16\n0x3e24f0\n0x3e250c"]
    BB17["Block 17\n0x3e2510\n0x3e2510"]
    BB18["Block 18\n0x3e2520\n0x3e2528"]
    BB19["Block 19\n0x3e2528\n0x3e2528"]
    BB20["Block 20\n0x3e2514\n0x3e251c"]
    BB21["Block 21\n0x3e242c\n0x3e2430"]
    BB22["Block 22\n0x3e2430\n0x3e2430"]
    BB23["Block 23\n0x3e252c\n0x3e2550"]
    BB24["Block 24\n0x3e2550\n0x3e2550"]
    BB25["Block 25\n0x3e2550\n0x3e2554"]
    BB26["Block 26\n0x3e2554\n0x3e2554"]
    BB27["Block 27\n0x3e2558\n0x3e2558"]
    BB28["Block 28\n0x3e255c\n0x3e255c"]
    BB29["Block 29\n0x3e2560\n0x3e2560"]
    BB30["Block 30\n0x3e2564\n0x3e2564"]
    BB31["Block 31\n0x3e2568\n0x3e2568"]
    BB32["Block 32\n0x3e256c\n0x3e2574"]
    BB33["Block 33\n0x3e2578\n0x3e2578"]
    BB34["Block 34\n0x3e2588\n0x3e2588"]
    BB35["Block 35\n0x3e257c\n0x3e2584"]
    BB36["Block 36\n0x3e258c\n0x3e25ac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB36
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB23
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e2318 | 0x3e2350 | 0 | 2 |
| 1 | 0x3e2354 | 0x3e235c | 1 | 2 |
| 2 | 0x3e2438 | 0x3e243c | 2 | 1 |
| 3 | 0x3e2360 | 0x3e23c0 | 1 | 2 |
| 4 | 0x3e23c4 | 0x3e23d0 | 1 | 2 |
| 5 | 0x3e23d4 | 0x3e23e0 | 1 | 2 |
| 6 | 0x3e23e4 | 0x3e240c | 1 | 2 |
| 7 | 0x3e240c | 0x3e240c | 1 | 1 |
| 8 | 0x3e2410 | 0x3e2420 | 5 | 2 |
| 9 | 0x3e2424 | 0x3e2428 | 1 | 2 |
| 10 | 0x3e2440 | 0x3e244c | 2 | 2 |
| 11 | 0x3e24e4 | 0x3e24e8 | 1 | 1 |
| 12 | 0x3e2450 | 0x3e246c | 1 | 2 |
| 13 | 0x3e2470 | 0x3e247c | 1 | 2 |
| 14 | 0x3e24ec | 0x3e24ec | 1 | 1 |
| 15 | 0x3e2480 | 0x3e24e0 | 1 | 1 |
| 16 | 0x3e24f0 | 0x3e250c | 3 | 2 |
| 17 | 0x3e2510 | 0x3e2510 | 1 | 2 |
| 18 | 0x3e2520 | 0x3e2528 | 1 | 2 |
| 19 | 0x3e2528 | 0x3e2528 | 1 | 1 |
| 20 | 0x3e2514 | 0x3e251c | 1 | 1 |
| 21 | 0x3e242c | 0x3e2430 | 1 | 2 |
| 22 | 0x3e2430 | 0x3e2430 | 1 | 1 |
| 23 | 0x3e252c | 0x3e2550 | 7 | 2 |
| 24 | 0x3e2550 | 0x3e2550 | 1 | 1 |
| 25 | 0x3e2550 | 0x3e2554 | 2 | 2 |
| 26 | 0x3e2554 | 0x3e2554 | 1 | 1 |
| 27 | 0x3e2558 | 0x3e2558 | 2 | 2 |
| 28 | 0x3e255c | 0x3e255c | 1 | 1 |
| 29 | 0x3e2560 | 0x3e2560 | 2 | 2 |
| 30 | 0x3e2564 | 0x3e2564 | 1 | 1 |
| 31 | 0x3e2568 | 0x3e2568 | 2 | 2 |
| 32 | 0x3e256c | 0x3e2574 | 1 | 1 |
| 33 | 0x3e2578 | 0x3e2578 | 2 | 2 |
| 34 | 0x3e2588 | 0x3e2588 | 1 | 1 |
| 35 | 0x3e257c | 0x3e2584 | 1 | 1 |
| 36 | 0x3e258c | 0x3e25ac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x3e2318\n0x3e2353"]
    BB1["Block 1\n0x3e2354\n0x3e235f"]
    BB2["Block 2\n0x3e2360\n0x3e23c3"]
    BB3["Block 3\n0x3e23c4\n0x3e23d3"]
    BB4["Block 4\n0x3e23d4\n0x3e23e3"]
    BB5["Block 5\n0x3e23e4\n0x3e240f"]
    BB6["Block 6\n0x3e2410\n0x3e2423"]
    BB7["Block 7\n0x3e2424\n0x3e242b"]
    BB8["Block 8\n0x3e242c\n0x3e2437"]
    BB9["Block 9\n0x3e2438\n0x3e243f"]
    BB10["Block 10\n0x3e2440\n0x3e244f"]
    BB11["Block 11\n0x3e2450\n0x3e246f"]
    BB12["Block 12\n0x3e2470\n0x3e247f"]
    BB13["Block 13\n0x3e2480\n0x3e24e3"]
    BB14["Block 14\n0x3e24e4\n0x3e24eb"]
    BB15["Block 15\n0x3e24ec\n0x3e24ef"]
    BB16["Block 16\n0x3e24f0\n0x3e250f"]
    BB17["Block 17\n0x3e2510\n0x3e2513"]
    BB18["Block 18\n0x3e2514\n0x3e251f"]
    BB19["Block 19\n0x3e2520\n0x3e252b"]
    BB20["Block 20\n0x3e252c\n0x3e255b"]
    BB21["Block 21\n0x3e255c\n0x3e255f"]
    BB22["Block 22\n0x3e2560\n0x3e2563"]
    BB23["Block 23\n0x3e2564\n0x3e2567"]
    BB24["Block 24\n0x3e2568\n0x3e256b"]
    BB25["Block 25\n0x3e256c\n0x3e2577"]
    BB26["Block 26\n0x3e2578\n0x3e257b"]
    BB27["Block 27\n0x3e257c\n0x3e2587"]
    BB28["Block 28\n0x3e2588\n0x3e258b"]
    BB29["Block 29\n0x3e258c\n0x3e25af"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB20
    BB9 -->|"UNCONDITIONAL JUMP"| BB29
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e2318 | 0x3e2353 | 15 |
| 1 | 0x3e2354 | 0x3e235f | 3 |
| 2 | 0x3e2360 | 0x3e23c3 | 25 |
| 3 | 0x3e23c4 | 0x3e23d3 | 4 |
| 4 | 0x3e23d4 | 0x3e23e3 | 4 |
| 5 | 0x3e23e4 | 0x3e240f | 11 |
| 6 | 0x3e2410 | 0x3e2423 | 5 |
| 7 | 0x3e2424 | 0x3e242b | 2 |
| 8 | 0x3e242c | 0x3e2437 | 3 |
| 9 | 0x3e2438 | 0x3e243f | 2 |
| 10 | 0x3e2440 | 0x3e244f | 4 |
| 11 | 0x3e2450 | 0x3e246f | 8 |
| 12 | 0x3e2470 | 0x3e247f | 4 |
| 13 | 0x3e2480 | 0x3e24e3 | 25 |
| 14 | 0x3e24e4 | 0x3e24eb | 2 |
| 15 | 0x3e24ec | 0x3e24ef | 1 |
| 16 | 0x3e24f0 | 0x3e250f | 8 |
| 17 | 0x3e2510 | 0x3e2513 | 1 |
| 18 | 0x3e2514 | 0x3e251f | 3 |
| 19 | 0x3e2520 | 0x3e252b | 3 |
| 20 | 0x3e252c | 0x3e255b | 12 |
| 21 | 0x3e255c | 0x3e255f | 1 |
| 22 | 0x3e2560 | 0x3e2563 | 1 |
| 23 | 0x3e2564 | 0x3e2567 | 1 |
| 24 | 0x3e2568 | 0x3e256b | 1 |
| 25 | 0x3e256c | 0x3e2577 | 3 |
| 26 | 0x3e2578 | 0x3e257b | 1 |
| 27 | 0x3e257c | 0x3e2587 | 3 |
| 28 | 0x3e2588 | 0x3e258b | 1 |
| 29 | 0x3e258c | 0x3e25af | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 9 | 21 |
| 21 | 22 |
| 8 | 23 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | no | typedef off_t int64_t |
| parameter | buffsize | typedef off_t int64_t |
| parameter | current_frame | off_t * |
| parameter | frames_left | off_t * |
| parameter | current_seconds | double * |
| parameter | seconds_left | double * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4030, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_position["mpg123_position"]
    None_callee[""]
    mpg123_position --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e245c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bdc0` | — | — | INDIRECTION | No | Yes |
| `0x89c168` | — | — | DATA | No | Yes |
