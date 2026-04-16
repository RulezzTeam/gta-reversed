# Function: `stream_seek_frame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eabe8` |
| **Signature** | `int stream_seek_frame(mpg123_handle * fr, off_t newframe)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x3eabe8` .. `0x3eadc7` |

## Function Metadata

**Comment:**

readers.c:257
DWARF DIE: 1f969a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eabe8
 * Signature: int stream_seek_frame(mpg123_handle * fr, off_t newframe)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: INT123_read_frame @ 0x3df8b4 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: double | double
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: off_t * | off_t
 * TYPE: int | int
 */

/* readers.c:257
   DWARF DIE: 1f969a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int stream_seek_frame(mpg123_handle *fr,off_t newframe)

{
  off_t *poVar1;
  int iVar2;
  off_t oVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  double dVar8;
  double dVar9;
  
  if ((((byte)(fr->rdat).flags >> 2 & 1) == 0) && (newframe < fr->num)) {
    fr->err = 0x17;
LAB_003eadb0:
    iVar2 = -1;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: off_t seek_to@[???]
                       Unresolved local var: off_t to_skip@[???]
                       Unresolved local var: off_t preframe@[???]
                       Begin: inline off_t INT123_frame_index_find(mpg123_handle * fr, off_t
                       want_frame, off_t * get_frame)
                       Unresolved local var: off_t gopos@[???] */
    if ((*(byte *)((long)&(fr->p).flags + 1) >> 1 & 1) == 0) {
      lVar7 = 0;
      fr->firsthead = 0;
      fr->oldhead = 0;
      lVar5 = 0;
    }
    else {
                    /* Begin: inline off_t frame_fuzzy_find(mpg123_handle * fr, off_t want_frame,
                       off_t * get_frame)
                       Unresolved local var: off_t ret@[???] */
      lVar7 = fr->audio_start;
      if (((fr->xing_toc == (uchar *)0x0) || (fr->track_frames < 1)) ||
         (lVar5 = (fr->rdat).filelen, lVar5 < 1)) {
        if (fr->mean_framesize <= 0.0) {
          lVar5 = 0;
        }
        else {
          fr->accurate = '\0';
          fr->silent_resync = '\x01';
          lVar7 = (long)((double)lVar7 + (double)newframe * fr->mean_framesize);
          lVar5 = newframe;
        }
      }
      else {
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: int toc_entry@[???] */
        dVar9 = (double)fr->track_frames;
        fr->accurate = '\0';
        fr->silent_resync = '\x01';
        uVar6 = (uint)(((double)newframe * 100.0) / dVar9);
        uVar6 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
        if (0x62 < (int)uVar6) {
          uVar6 = 99;
        }
        dVar8 = (double)NEON_ucvtf((ulong)fr->xing_toc[uVar6]);
        lVar7 = (long)(dVar8 * 0.00390625 * (double)lVar5);
        lVar5 = (long)(((double)(int)uVar6 / 100.0) * dVar9);
      }
    }
    poVar1 = &fr->num;
    lVar4 = *poVar1;
    if ((newframe <= lVar4) || (lVar4 < lVar5)) {
      oVar3 = (*fr->rd->tell)(fr);
      oVar3 = (*fr->rd->skip_bytes)(fr,lVar7 - oVar3);
      if (oVar3 != lVar7) goto LAB_003eadb0;
      lVar4 = lVar5 + -1;
      *poVar1 = lVar4;
    }
    while (lVar4 < newframe) {
      iVar2 = INT123_read_frame(fr);
      if (iVar2 == 0) {
        return 0;
      }
      lVar4 = *poVar1;
    }
    iVar2 = 0;
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eac04` | **LOAD** | `(unique, 0x10000162, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3eac04` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3eac04` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000099, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3eac04` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x10000162, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x3eac0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000008e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x3eac0c` | **CBRANCH** | `` | `(ram, 0x3eac30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3eac0c` | **INT_RIGHT** | `(unique, 0x1000008d, 1)` | `(unique, 0x4a300, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x3eac0c` | **INT_AND** | `(unique, 0x1000008e, 1)` | `(unique, 0x1000008d, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x3eac14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3eac14` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3eac1c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 11 | `0x3eac1c` | **CBRANCH** | `` | `(ram, 0x3eac30, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3eac28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x17, 4)` | Store value to memory address |
| 13 | `0x3eac28` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3eac2c` | **BRANCH** | `` | `(ram, 0x3eadb0, 1)` | Unconditional jump to target address |
| 15 | `0x3eac34` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 16 | `0x3eac34` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3eac34` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3eac34` | **INT_ADD** | `(unique, 0x100001a6, 8)` | `(unique, 0x1000019e, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x3eac34` | **CAST** | `(unique, 0x1000019e, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 20 | `0x3eac34` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100001a6, 8)` | Type cast without changing bit representation |
| 21 | `0x3eac38` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000090, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x3eac38` | **CBRANCH** | `` | `(ram, 0x3eac50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3eac38` | **INT_RIGHT** | `(unique, 0x1000008f, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x3eac38` | **INT_AND** | `(unique, 0x10000090, 1)` | `(unique, 0x1000008f, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x3eac3c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x3eac40` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x3eac48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x3eac48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x3eac48` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xb440, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3eac48` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0xb448, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3eac4c` | **BRANCH** | `` | `(ram, 0x3ead28, 1)` | Unconditional jump to target address |
| 32 | `0x3eac4c` | **COPY** | `(unique, 0x10000186, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 33 | `0x3eac58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 34 | `0x3eac58` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9498, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3eac5c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x3eac5c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9488, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3eac60` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x3eac60` | **CBRANCH** | `` | `(ram, 0x3eacf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3eac68` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x3eac68` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94f8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3eac70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 42 | `0x3eac70` | **CBRANCH** | `` | `(ram, 0x3eacf0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3eac78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 44 | `0x3eac78` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3eac78` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3eac80` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 47 | `0x3eac80` | **CBRANCH** | `` | `(ram, 0x3eacf0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3eac8c` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x4008, 8)` | P-code operation |
| 49 | `0x3eac90` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4050, 8)` | P-code operation |
| 50 | `0x3eac98` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x4059000000000000, 8)` | Floating-point multiplication |
| 51 | `0x3eaca0` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point division |
| 52 | `0x3eaca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x3eaca4` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x9490, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3eaca4` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(register, 0x4000, 8), (const, 0x9491, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3eaca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x1, 1)` | Store value to memory address |
| 56 | `0x3eaca8` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 57 | `0x3eacac` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100001ae, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 58 | `0x3eacac` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 59 | `0x3eacac` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4058, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 60 | `0x3eacac` | **CAST** | `(unique, 0x100001ae, 4)` | `(register, 0x4058, 4)` | Type cast without changing bit representation |
| 61 | `0x3eacb8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x62, 4), (unique, 0x100001b2, 4)` | Signed integer less-than (<) |
| 62 | `0x3eacb8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3eacb8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x63, 4)` | Direct copy/assignment of a value |
| 64 | `0x3eacb8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3eacb8` | **CAST** | `(unique, 0x100001b2, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 66 | `0x3eacc0` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x100001b6, 4)` | P-code operation |
| 67 | `0x3eacc0` | **CAST** | `(unique, 0x100001b6, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 68 | `0x3eacc4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x3eacc4` | **PTRADD** | `(unique, 0x1a3d00, 8)` | `(register, 0x4040, 8), (unique, 0x1a3700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x3eacc4` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x1a3d00, 8)` | Load value from memory address |
| 71 | `0x3eacc8` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x4059000000000000, 8)` | Floating-point division |
| 72 | `0x3eacd0` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 73 | `0x3eacd4` | **TRUNC** | `(register, 0x40b0, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 74 | `0x3eacd8` | **CALLOTHER** | `(unique, 0x100001ba, 8)` | `(const, 0x10a, 4), (unique, 0x10000023, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 75 | `0x3eacd8` | **INT_ZEXT** | `(unique, 0x10000023, 8)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x3eacd8` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 77 | `0x3eacdc` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3f70000000000000, 8)` | Floating-point multiplication |
| 78 | `0x3eace0` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4048, 8)` | P-code operation |
| 79 | `0x3eace4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 80 | `0x3eace8` | **TRUNC** | `(register, 0x40a8, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 81 | `0x3eacec` | **BRANCH** | `` | `(ram, 0x3ead28, 1)` | Unconditional jump to target address |
| 82 | `0x3eacec` | **COPY** | `(unique, 0x1000018e, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 83 | `0x3eacf4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 84 | `0x3eacf4` | **PTRSUB** | `(unique, 0x1a6500, 8)` | `(register, 0x4000, 8), (const, 0x9508, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3eacfc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Floating-point less-than-or-equal |
| 86 | `0x3eacfc` | **CBRANCH** | `` | `(ram, 0x3ead24, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3ead00` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x40a8, 8)` | P-code operation |
| 88 | `0x3ead04` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(register, 0x4008, 8)` | P-code operation |
| 89 | `0x3ead10` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 90 | `0x3ead10` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 91 | `0x3ead14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x3ead14` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x9490, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3ead14` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x4000, 8), (const, 0x9491, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3ead14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x1, 1)` | Store value to memory address |
| 95 | `0x3ead18` | **TRUNC** | `(register, 0x40a8, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 96 | `0x3ead20` | **BRANCH** | `` | `(ram, 0x3ead28, 1)` | Unconditional jump to target address |
| 97 | `0x3ead20` | **COPY** | `(unique, 0x10000196, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 98 | `0x3ead24` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 99 | `0x3ead28` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3ead28` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000186, 8), (unique, 0x1000018e, 8), (unique, 0x10000196...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3ead2c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3ead30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 103 | `0x3ead38` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | Signed integer less-than-or-equal (<=) |
| 104 | `0x3ead38` | **CBRANCH** | `` | `(ram, 0x3ead6c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3ead40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 106 | `0x3ead40` | **CBRANCH** | `` | `(ram, 0x3ead6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3ead50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3df8b4, 8), (register, 0x4000, 8)` | Direct function call |
| 108 | `0x3ead54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 109 | `0x3ead54` | **CBRANCH** | `` | `(ram, 0x3eadb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3ead58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 111 | `0x3ead64` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x3ead68` | **BRANCH** | `` | `(ram, 0x3eadb4, 1)` | Unconditional jump to target address |
| 113 | `0x3ead70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 114 | `0x3ead70` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3ead78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x3ead78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3ead7c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x3ead80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 119 | `0x3ead80` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3ead84` | **INT_SUB** | `(register, 0x4008, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer subtraction |
| 121 | `0x3ead8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x3ead8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3ead90` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 124 | `0x3ead94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | Integer inequality comparison (!=) |
| 125 | `0x3ead98` | **CBRANCH** | `` | `(ram, 0x3eadb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3ead9c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 127 | `0x3eada0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 128 | `0x3eada8` | **INT_SLESS** | `(unique, 0x10000141, 1)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Signed integer less-than (<) |
| 129 | `0x3eada8` | **CBRANCH** | `` | `(ram, 0x3ead4c, 1), (unique, 0x10000141, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3eada8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3eadb0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 132 | `0x3eadb4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3eadc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 134 | `0x3eadc4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 135 | `0x3eadc4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x3eadc4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar9 | (register, 0x5020, 8) | ? | — | 296 | 361 | 65 |
| lVar5 | (unique, 0x10000186, 8) | ? | — | 782 | 1077 | 295 |
| lVar5 | (unique, 0x1000018e, 8) | ? | — | 782 | 1078 | 296 |
| lVar5 | (unique, 0x10000196, 8) | ? | — | 782 | 1079 | 297 |
| lVar5 | (register, 0x4048, 8) | ? | — | 273 | 371 | 98 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 152 | 782 | 630 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 425 | 782 | 357 |
| uVar6 | (unique, 0x2b900, 4) | ? | — | 321 | 1083 | 762 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 344 | 1084 | 740 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 337 | 556 | 219 |
| uVar6 | (register, 0x4058, 4) | ? | — | 316 | 1082 | 766 |
| fr | (register, 0x4000, 8) | ? | — | 167 | 1075 | 908 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 203 | 779 | 576 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 113 | 779 | 666 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 379 | 779 | 400 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 422 | 779 | 357 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 247 | 779 | 532 |
| dVar8 | (register, 0x5000, 8) | ? | — | 367 | 1085 | 718 |
| newframe | (register, 0x4008, 8) | ? | — | 61 | 1079 | 1018 |
| poVar1 | (unique, 0x24100, 8) | ? | — | 131 | 1049 | 918 |
| iVar2 | (register, 0x4000, 4) | ? | — | 167 | 168 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 692 | 959 | 267 |
| iVar2 | (register, 0x4000, 4) | ? | — | 959 | 961 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 959 | 960 | 1 |
| oVar3 | (register, 0x4000, 8) | ? | — | 197 | 203 | 6 |
| oVar3 | (register, 0x4000, 8) | ? | — | 209 | 214 | 5 |
| lVar4 | (register, 0x4040, 8) | ? | — | 233 | 1055 | 822 |
| lVar4 | (register, 0x4040, 8) | ? | — | 221 | 1055 | 834 |
| lVar4 | (register, 0x4040, 8) | ? | — | 171 | 1055 | 884 |
| lVar4 | (register, 0x4040, 8) | ? | — | 131 | 1055 | 924 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| newframe | typedef off_t int64_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40b0, 8) | 0x3ead28 | INT_SLESS@0x3ead40, INT_ADD@0x3ead9c |
| uVar6 | (unique, 0x3b200, 4) | 0x3eacb8 | CAST@0x3eacc0, INT_ZEXT@0x3eacc4 |
| lVar7 | (register, 0x40a8, 8) | 0x3ead28 | INT_SUB@0x3ead84, INT_NOTEQUAL@0x3ead94 |
| iVar2 | (register, 0x4000, 4) | 0x3eadb4 | COPY@0x3eadc4 |
| lVar4 | (register, 0x4040, 8) | 0x3eada8 | INT_SLESS@0x3eada8 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 96

## Decompiler AST

Nodes: 300 | Edges: 299

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eabe8 | — |
| block_1 | BlockNode | B1 | 0x3eac10 | — |
| block_2 | BlockNode | B2 | 0x3eac30 | — |
| block_3 | BlockNode | B3 | 0x3eac50 | — |
| block_4 | BlockNode | B4 | 0x3eac64 | — |
| block_5 | BlockNode | B5 | 0x3eac74 | — |
| block_6 | BlockNode | B6 | 0x3eacf0 | — |
| block_7 | BlockNode | B7 | 0x3ead24 | — |
| block_8 | BlockNode | B8 | 0x3ead00 | — |
| block_9 | BlockNode | B9 | 0x3eac84 | — |
| block_10 | BlockNode | B10 | 0x3eacb8 | — |
| block_11 | BlockNode | B11 | 0x3eacb8 | — |
| block_12 | BlockNode | B12 | 0x3eac3c | — |
| block_13 | BlockNode | B13 | 0x3ead28 | — |
| block_14 | BlockNode | B14 | 0x3ead3c | — |
| block_15 | BlockNode | B15 | 0x3ead6c | — |
| block_16 | BlockNode | B16 | 0x3ead9c | — |
| block_17 | BlockNode | B17 | 0x3eada8 | — |
| block_18 | BlockNode | B18 | 0x3ead4c | — |
| block_19 | BlockNode | B19 | 0x3eadb4 | — |
| block_20 | BlockNode | B20 | 0x3ead58 | — |
| block_21 | BlockNode | B21 | 0x3ead64 | — |
| block_22 | BlockNode | B22 | 0x3eac20 | — |
| block_23 | BlockNode | B23 | 0x3eadb0 | — |
| block_24 | BlockNode | B24 | 0x3eadb4 | — |
| stmt_0 | StmtNode | load | 0x3eac04 | 0 |
| expr_1 | ExprNode | (unique, 0x10000162, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3eac04 | 1 |
| expr_3 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3eac04 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000099, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3eac04 | 3 |
| expr_7 | ExprNode | (unique, 0x4a300, 1) (unique, 0x10000162, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3eac0c | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000008e, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x3eac0c | 5 |
| expr_11 | ExprNode | None (ram, 0x3eac30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3eac0c | 6 |
| expr_13 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x4a300, 1), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3eac0c | 7 |
| expr_15 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x1000008d, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3eac14 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3eac14 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3eac1c | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3eac1c | 11 |
| expr_23 | ExprNode | None (ram, 0x3eac30, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | store | 0x3eac28 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x17, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3eac28 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3eac2c | 14 |
| expr_29 | ExprNode | None (ram, 0x3eadb0, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3eac34 | 15 |
| expr_31 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3eac34 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3eac34 | 17 |
| expr_35 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3eac34 | 18 |
| expr_37 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x1000019e, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3eac34 | 19 |
| expr_39 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x1000014a, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3eac34 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a6, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3eac38 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000090, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x3eac38 | 22 |
| expr_45 | ExprNode | None (ram, 0x3eac50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3eac38 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008f, 1) (unique, 0x4a300, 1), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3eac38 | 24 |
| expr_49 | ExprNode | (unique, 0x10000090, 1) (unique, 0x1000008f, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3eac3c | 25 |
| expr_51 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3eac40 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3eac48 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001b, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3eac48 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3eac48 | 29 |
| expr_59 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xb440, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3eac48 | 30 |
| expr_61 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0xb448, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3eac4c | 31 |
| expr_63 | ExprNode | None (ram, 0x3ead28, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3eac4c | 32 |
| expr_65 | ExprNode | (unique, 0x10000186, 8) (register, 0x40b0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3eac58 | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3eac58 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9498, 8) | — | — |
| stmt_70 | StmtNode | load | 0x3eac5c | 35 |
| expr_71 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3eac5c | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9488, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3eac60 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3eac60 | 38 |
| expr_77 | ExprNode | None (ram, 0x3eacf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x3eac68 | 39 |
| expr_79 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3eac68 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94f8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3eac70 | 41 |
| expr_83 | ExprNode | (unique, 0x2400, 1) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x3eac70 | 42 |
| expr_85 | ExprNode | None (ram, 0x3eacf0, 1), (unique, 0x2400, 1) | — | — |
| stmt_86 | StmtNode | load | 0x3eac78 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3eac78 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3eac78 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f9, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3eac80 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x3eac80 | 47 |
| expr_95 | ExprNode | None (ram, 0x3eacf0, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3eac8c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 8) (register, 0x4008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3eac90 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 8) (register, 0x4050, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3eac98 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x4059000000000000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3eaca0 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_104 | StmtNode | store | 0x3eaca4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3eaca4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x9490, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3eaca4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000016e, 8) (register, 0x4000, 8), (const, 0x9491, 8) | — | — |
| stmt_110 | StmtNode | store | 0x3eaca4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3eaca8 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3eacac | 57 |
| expr_115 | ExprNode | (unique, 0x8100, 4) (unique, 0x100001ae, 4), (const, 0x1f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3eacac | 58 |
| expr_117 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3eacac | 59 |
| expr_119 | ExprNode | (unique, 0x2b900, 4) (register, 0x4058, 4), (unique, 0x2b700, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3eacac | 60 |
| expr_121 | ExprNode | (unique, 0x100001ae, 4) (register, 0x4058, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3eacb8 | 61 |
| expr_123 | ExprNode | (unique, 0x3d00, 1) (const, 0x62, 4), (unique, 0x100001b2, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3eacb8 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3eacb8 | 63 |
| expr_127 | ExprNode | (unique, 0x3b200, 4) (const, 0x63, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3eacb8 | 64 |
| expr_129 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3eacb8 | 65 |
| expr_131 | ExprNode | (unique, 0x100001b2, 4) (unique, 0x2b900, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3eacc0 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 8) (unique, 0x100001b6, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3eacc0 | 67 |
| expr_135 | ExprNode | (unique, 0x100001b6, 4) (unique, 0x3b200, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3eacc4 | 68 |
| expr_137 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x3b200, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3eacc4 | 69 |
| expr_139 | ExprNode | (unique, 0x1a3d00, 8) (register, 0x4040, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_140 | StmtNode | load | 0x3eacc4 | 70 |
| expr_141 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (unique, 0x1a3d00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3eacc8 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x4059000000000000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3eacd0 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3eacd4 | 73 |
| expr_147 | ExprNode | (register, 0x40b0, 8) (register, 0x5000, 8) | — | — |
| stmt_148 | StmtNode | call | 0x3eacd8 | 74 |
| expr_149 | ExprNode | (unique, 0x100001ba, 8) (const, 0x10a, 4), (unique, 0x10000023, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3eacd8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000023, 8) (register, 0x5060, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3eacd8 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3eacdc | 77 |
| expr_155 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x3f70000000000000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3eace0 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 8) (register, 0x4048, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3eace4 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3eace8 | 80 |
| expr_161 | ExprNode | (register, 0x40a8, 8) (register, 0x5000, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x3eacec | 81 |
| expr_163 | ExprNode | None (ram, 0x3ead28, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3eacec | 82 |
| expr_165 | ExprNode | (unique, 0x1000018e, 8) (register, 0x40b0, 8) | — | — |
| stmt_166 | StmtNode | load | 0x3eacf4 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3eacf4 | 84 |
| expr_169 | ExprNode | (unique, 0x1a6500, 8) (register, 0x4000, 8), (const, 0x9508, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3eacfc | 85 |
| expr_171 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x3eacfc | 86 |
| expr_173 | ExprNode | None (ram, 0x3ead24, 1), (unique, 0x2b00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ead00 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 8) (register, 0x40a8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ead04 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 8) (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ead10 | 89 |
| expr_179 | ExprNode | (unique, 0x176200, 8) (register, 0x5040, 8), (register, 0x5000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ead10 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (unique, 0x176200, 8) | — | — |
| stmt_182 | StmtNode | store | 0x3ead14 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ead14 | 92 |
| expr_185 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x9490, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ead14 | 93 |
| expr_187 | ExprNode | (unique, 0x1000017e, 8) (register, 0x4000, 8), (const, 0x9491, 8) | — | — |
| stmt_188 | StmtNode | store | 0x3ead14 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ead18 | 95 |
| expr_191 | ExprNode | (register, 0x40a8, 8) (register, 0x5000, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x3ead20 | 96 |
| expr_193 | ExprNode | None (ram, 0x3ead28, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ead20 | 97 |
| expr_195 | ExprNode | (unique, 0x10000196, 8) (register, 0x4008, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ead24 | 98 |
| expr_197 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ead28 | 99 |
| expr_199 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_200 | StmtNode | assignment | 0x3ead28 | 100 |
| expr_201 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000186, 8), (unique, 0x1000018e, 8), (uniq... | — | — |
| stmt_202 | StmtNode | assignment | 0x3ead2c | 101 |
| expr_203 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_204 | StmtNode | load | 0x3ead30 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ead38 | 103 |
| expr_207 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x3ead38 | 104 |
| expr_209 | ExprNode | None (ram, 0x3ead6c, 1), (unique, 0x2200, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ead40 | 105 |
| expr_211 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x3ead40 | 106 |
| expr_213 | ExprNode | None (ram, 0x3ead6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_214 | StmtNode | call | 0x3ead50 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (ram, 0x3df8b4, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ead54 | 108 |
| expr_217 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x3ead54 | 109 |
| expr_219 | ExprNode | None (ram, 0x3eadb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_220 | StmtNode | load | 0x3ead58 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ead64 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x3ead68 | 112 |
| expr_225 | ExprNode | None (ram, 0x3eadb4, 1) | — | — |
| stmt_226 | StmtNode | load | 0x3ead70 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ead70 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_230 | StmtNode | load | 0x3ead78 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ead78 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_234 | StmtNode | call | 0x3ead7c | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3ead80 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ead80 | 119 |
| expr_239 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ead84 | 120 |
| expr_241 | ExprNode | (register, 0x4008, 8) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | load | 0x3ead8c | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ead8c | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | call | 0x3ead90 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_248 | StmtNode | assignment | 0x3ead94 | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x3ead98 | 125 |
| expr_251 | ExprNode | None (ram, 0x3eadb0, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ead9c | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_254 | StmtNode | store | 0x3eada0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3eada8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000141, 1) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x3eada8 | 129 |
| expr_259 | ExprNode | None (ram, 0x3ead4c, 1), (unique, 0x10000141, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3eada8 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_262 | StmtNode | assignment | 0x3eadb0 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3eadb4 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | return | 0x3eadc4 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3eadc4 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3eadc4 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | return | 0x3eadc4 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eac04 | (unique, 0x10000162, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000162, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3eac04 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 2 | 0x3eac04 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000099, 8), (const, 0x20, 8) | inferred |
| 3 | 0x3eac04 | (unique, 0x4a300, 1) = subpiece((unique, 0x10000162, 4), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x10000162, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3eac0c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000008e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000008e, 1), (const, 0x0, 1) | inferred |
| 5 | 0x3eac0c | if ((unique, 0x30c00, 1)) goto (ram, 0x3eac30, 1) |  | (ram, 0x3eac30, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x3eac0c | (unique, 0x1000008d, 1) = int_right((unique, 0x4a300, 1), (const, 0x2, 4)) | (unique, 0x1000008d, 1) | (unique, 0x4a300, 1), (const, 0x2, 4) | inferred |
| 7 | 0x3eac0c | (unique, 0x1000008e, 1) = int_and((unique, 0x1000008d, 1), (const, 0x1, 1)) | (unique, 0x1000008e, 1) | (unique, 0x1000008d, 1), (const, 0x1, 1) | inferred |
| 8 | 0x3eac14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3eac14 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 10 | 0x3eac1c | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 8), (register, 0x4040, 8)) | (unique, 0x2b00, 1) | (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 11 | 0x3eac1c | if ((unique, 0x2b00, 1)) goto (ram, 0x3eac30, 1) |  | (ram, 0x3eac30, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x3eac28 | *((unique, 0xe300, 8)) = (const, 0x17, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x17, 4) | exact |
| 13 | 0x3eac28 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 14 | 0x3eac2c | branch((ram, 0x3eadb0, 1)) |  | (ram, 0x3eadb0, 1) | inferred |
| 15 | 0x3eac34 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 16 | 0x3eac34 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 17 | 0x3eac34 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 18 | 0x3eac34 | (unique, 0x100001a6, 8) = (unique, 0x1000019e, 8) + (const, 0x1, 8) | (unique, 0x100001a6, 8) | (unique, 0x1000019e, 8), (const, 0x1, 8) | exact |
| 19 | 0x3eac34 | (unique, 0x1000019e, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0x1000019e, 8) | (unique, 0x1000014a, 8) | inferred |
| 20 | 0x3eac34 | (unique, 0xe300, 8) = cast((unique, 0x100001a6, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a6, 8) | inferred |
| 21 | 0x3eac38 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000090, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000090, 1), (const, 0x0, 1) | inferred |
| 22 | 0x3eac38 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eac50, 1) |  | (ram, 0x3eac50, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x3eac38 | (unique, 0x1000008f, 1) = int_right((unique, 0x4a300, 1), (const, 0x1, 4)) | (unique, 0x1000008f, 1) | (unique, 0x4a300, 1), (const, 0x1, 4) | inferred |
| 24 | 0x3eac38 | (unique, 0x10000090, 1) = int_and((unique, 0x1000008f, 1), (const, 0x1, 1)) | (unique, 0x10000090, 1) | (unique, 0x1000008f, 1), (const, 0x1, 1) | inferred |
| 25 | 0x3eac3c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x3eac40 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x3eac48 | *((unique, 0x1000001b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001b, 8), (const, 0x0, 8) | exact |
| 28 | 0x3eac48 | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 29 | 0x3eac48 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0xb440, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xb440, 8) | inferred |
| 30 | 0x3eac48 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb448, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0xb448, 8) | inferred |
| 31 | 0x3eac4c | branch((ram, 0x3ead28, 1)) |  | (ram, 0x3ead28, 1) | inferred |
| 32 | 0x3eac4c | (unique, 0x10000186, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000186, 8) | (register, 0x40b0, 8) | inferred |
| 33 | 0x3eac58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 34 | 0x3eac58 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9498, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9498, 8) | inferred |
| 35 | 0x3eac5c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x3eac5c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9488, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9488, 8) | inferred |
| 37 | 0x3eac60 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3eac60 | if ((unique, 0x31600, 1)) goto (ram, 0x3eacf0, 1) |  | (ram, 0x3eacf0, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x3eac68 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x3eac68 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94f8, 8) | inferred |
| 41 | 0x3eac70 | (unique, 0x2400, 1) = int_sless((register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3eac70 | if ((unique, 0x2400, 1)) goto (ram, 0x3eacf0, 1) |  | (ram, 0x3eacf0, 1), (unique, 0x2400, 1) | inferred |
| 43 | 0x3eac78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 44 | 0x3eac78 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 45 | 0x3eac78 | (unique, 0x100000f9, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3eac80 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 47 | 0x3eac80 | if ((unique, 0x2400, 1)) goto (ram, 0x3eacf0, 1) |  | (ram, 0x3eacf0, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x3eac8c | (register, 0x5000, 8) = int2float((register, 0x4008, 8)) | (register, 0x5000, 8) | (register, 0x4008, 8) | inferred |
| 49 | 0x3eac90 | (register, 0x5020, 8) = int2float((register, 0x4050, 8)) | (register, 0x5020, 8) | (register, 0x4050, 8) | inferred |
| 50 | 0x3eac98 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x4059000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x4059000000000000, 8) | inferred |
| 51 | 0x3eaca0 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 52 | 0x3eaca4 | *((unique, 0x10000166, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000166, 8), (const, 0x0, 1) | exact |
| 53 | 0x3eaca4 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x9490, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x9490, 8) | inferred |
| 54 | 0x3eaca4 | (unique, 0x1000016e, 8) = ptrsub((register, 0x4000, 8), (const, 0x9491, 8)) | (unique, 0x1000016e, 8) | (register, 0x4000, 8), (const, 0x9491, 8) | inferred |
| 55 | 0x3eaca4 | *((unique, 0x1000016e, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x1, 1) | exact |
| 56 | 0x3eaca8 | (register, 0x4058, 4) = trunc((register, 0x5000, 8)) | (register, 0x4058, 4) | (register, 0x5000, 8) | inferred |
| 57 | 0x3eacac | (unique, 0x8100, 4) = int_sright((unique, 0x100001ae, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100001ae, 4), (const, 0x1f, 4) | inferred |
| 58 | 0x3eacac | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 59 | 0x3eacac | (unique, 0x2b900, 4) = int_and((register, 0x4058, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4058, 4), (unique, 0x2b700, 4) | inferred |
| 60 | 0x3eacac | (unique, 0x100001ae, 4) = cast((register, 0x4058, 4)) | (unique, 0x100001ae, 4) | (register, 0x4058, 4) | inferred |
| 61 | 0x3eacb8 | (unique, 0x3d00, 1) = int_sless((const, 0x62, 4), (unique, 0x100001b2, 4)) | (unique, 0x3d00, 1) | (const, 0x62, 4), (unique, 0x100001b2, 4) | inferred |
| 62 | 0x3eacb8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 63 | 0x3eacb8 | (unique, 0x3b200, 4) = copy((const, 0x63, 4)) | (unique, 0x3b200, 4) | (const, 0x63, 4) | inferred |
| 64 | 0x3eacb8 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 65 | 0x3eacb8 | (unique, 0x100001b2, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x100001b2, 4) | (unique, 0x2b900, 4) | inferred |
| 66 | 0x3eacc0 | (register, 0x5000, 8) = int2float((unique, 0x100001b6, 4)) | (register, 0x5000, 8) | (unique, 0x100001b6, 4) | inferred |
| 67 | 0x3eacc0 | (unique, 0x100001b6, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x100001b6, 4) | (unique, 0x3b200, 4) | inferred |
| 68 | 0x3eacc4 | (unique, 0x1a3700, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x1a3700, 8) | (unique, 0x3b200, 4) | inferred |
| 69 | 0x3eacc4 | (unique, 0x1a3d00, 8) = ptradd((register, 0x4040, 8), (unique, 0x1a3700, 8), (const, 0x1, 8)) | (unique, 0x1a3d00, 8) | (register, 0x4040, 8), (unique, 0x1a3700, 8), (const, 0x1, 8) | inferred |
| 70 | 0x3eacc4 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0x1a3d00, 8) | exact |
| 71 | 0x3eacc8 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (const, 0x4059000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x4059000000000000, 8) | inferred |
| 72 | 0x3eacd0 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 73 | 0x3eacd4 | (register, 0x40b0, 8) = trunc((register, 0x5000, 8)) | (register, 0x40b0, 8) | (register, 0x5000, 8) | inferred |
| 74 | 0x3eacd8 | (unique, 0x100001ba, 8) = (const, 0x10a, 4)((unique, 0x10000023, 8)) | (unique, 0x100001ba, 8) | (const, 0x10a, 4), (unique, 0x10000023, 8) | inferred |
| 75 | 0x3eacd8 | (unique, 0x10000023, 8) = int_zext((register, 0x5060, 1)) | (unique, 0x10000023, 8) | (register, 0x5060, 1) | inferred |
| 76 | 0x3eacd8 | (register, 0x5000, 8) = cast((unique, 0x100001ba, 8)) | (register, 0x5000, 8) | (unique, 0x100001ba, 8) | inferred |
| 77 | 0x3eacdc | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3f70000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3f70000000000000, 8) | inferred |
| 78 | 0x3eace0 | (register, 0x5020, 8) = int2float((register, 0x4048, 8)) | (register, 0x5020, 8) | (register, 0x4048, 8) | inferred |
| 79 | 0x3eace4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 80 | 0x3eace8 | (register, 0x40a8, 8) = trunc((register, 0x5000, 8)) | (register, 0x40a8, 8) | (register, 0x5000, 8) | inferred |
| 81 | 0x3eacec | branch((ram, 0x3ead28, 1)) |  | (ram, 0x3ead28, 1) | inferred |
| 82 | 0x3eacec | (unique, 0x1000018e, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000018e, 8) | (register, 0x40b0, 8) | inferred |
| 83 | 0x3eacf4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 84 | 0x3eacf4 | (unique, 0x1a6500, 8) = ptrsub((register, 0x4000, 8), (const, 0x9508, 8)) | (unique, 0x1a6500, 8) | (register, 0x4000, 8), (const, 0x9508, 8) | inferred |
| 85 | 0x3eacfc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 8), (const, 0x0, 8)) | (unique, 0x2b00, 1) | (register, 0x5000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x3eacfc | if ((unique, 0x2b00, 1)) goto (ram, 0x3ead24, 1) |  | (ram, 0x3ead24, 1), (unique, 0x2b00, 1) | inferred |
| 87 | 0x3ead00 | (register, 0x5020, 8) = int2float((register, 0x40a8, 8)) | (register, 0x5020, 8) | (register, 0x40a8, 8) | inferred |
| 88 | 0x3ead04 | (register, 0x5040, 8) = int2float((register, 0x4008, 8)) | (register, 0x5040, 8) | (register, 0x4008, 8) | inferred |
| 89 | 0x3ead10 | (unique, 0x176200, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (unique, 0x176200, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 90 | 0x3ead10 | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (unique, 0x176200, 8) | inferred |
| 91 | 0x3ead14 | *((unique, 0x10000176, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000176, 8), (const, 0x0, 1) | exact |
| 92 | 0x3ead14 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x9490, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x9490, 8) | inferred |
| 93 | 0x3ead14 | (unique, 0x1000017e, 8) = ptrsub((register, 0x4000, 8), (const, 0x9491, 8)) | (unique, 0x1000017e, 8) | (register, 0x4000, 8), (const, 0x9491, 8) | inferred |
| 94 | 0x3ead14 | *((unique, 0x1000017e, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x1, 1) | exact |
| 95 | 0x3ead18 | (register, 0x40a8, 8) = trunc((register, 0x5000, 8)) | (register, 0x40a8, 8) | (register, 0x5000, 8) | inferred |
| 96 | 0x3ead20 | branch((ram, 0x3ead28, 1)) |  | (ram, 0x3ead28, 1) | inferred |
| 97 | 0x3ead20 | (unique, 0x10000196, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000196, 8) | (register, 0x4008, 8) | inferred |
| 98 | 0x3ead24 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 99 | 0x3ead28 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 100 | 0x3ead28 | (register, 0x40b0, 8) = phi((unique, 0x10000186, 8), (unique, 0x1000018e, 8), (unique, 0x10000196, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x10000186, 8), (unique, 0x1000018e, 8), (unique, 0x100001... | inferred |
| 101 | 0x3ead2c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 102 | 0x3ead30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 103 | 0x3ead38 | (unique, 0x2200, 1) = int_slessequal((register, 0x4008, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 104 | 0x3ead38 | if ((unique, 0x2200, 1)) goto (ram, 0x3ead6c, 1) |  | (ram, 0x3ead6c, 1), (unique, 0x2200, 1) | inferred |
| 105 | 0x3ead40 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 106 | 0x3ead40 | if ((unique, 0x2400, 1)) goto (ram, 0x3ead6c, 1) |  | (ram, 0x3ead6c, 1), (unique, 0x2400, 1) | inferred |
| 107 | 0x3ead50 | (register, 0x4000, 4) = (ram, 0x3df8b4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3df8b4, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x3ead54 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 109 | 0x3ead54 | if ((unique, 0x31500, 1)) goto (ram, 0x3eadb4, 1) |  | (ram, 0x3eadb4, 1), (unique, 0x31500, 1) | inferred |
| 110 | 0x3ead58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 111 | 0x3ead64 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 112 | 0x3ead68 | branch((ram, 0x3eadb4, 1)) |  | (ram, 0x3eadb4, 1) | inferred |
| 113 | 0x3ead70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 114 | 0x3ead70 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 115 | 0x3ead78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x3ead78 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 117 | 0x3ead7c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x3ead80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 119 | 0x3ead80 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 120 | 0x3ead84 | (register, 0x4008, 8) = (register, 0x40a8, 8) - (register, 0x4000, 8) | (register, 0x4008, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | exact |
| 121 | 0x3ead8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x3ead8c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 123 | 0x3ead90 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 124 | 0x3ead94 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 125 | 0x3ead98 | if ((register, 0x108, 1)) goto (ram, 0x3eadb0, 1) |  | (ram, 0x3eadb0, 1), (register, 0x108, 1) | inferred |
| 126 | 0x3ead9c | (register, 0x4040, 8) = (register, 0x40b0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 127 | 0x3eada0 | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 128 | 0x3eada8 | (unique, 0x10000141, 1) = int_sless((register, 0x4040, 8), (register, 0x4008, 8)) | (unique, 0x10000141, 1) | (register, 0x4040, 8), (register, 0x4008, 8) | inferred |
| 129 | 0x3eada8 | if ((unique, 0x10000141, 1)) goto (ram, 0x3ead4c, 1) |  | (ram, 0x3ead4c, 1), (unique, 0x10000141, 1) | inferred |
| 130 | 0x3eada8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 131 | 0x3eadb0 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 132 | 0x3eadb4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 133 | 0x3eadc4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 134 | 0x3eadc4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 135 | 0x3eadc4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x3eadc4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x3eabe8\n0x3eac0c"]
    BB1["Block 1\n0x3eac10\n0x3eac1c"]
    BB2["Block 2\n0x3eac30\n0x3eac38"]
    BB3["Block 3\n0x3eac50\n0x3eac60"]
    BB4["Block 4\n0x3eac64\n0x3eac70"]
    BB5["Block 5\n0x3eac74\n0x3eac80"]
    BB6["Block 6\n0x3eacf0\n0x3eacfc"]
    BB7["Block 7\n0x3ead24\n0x3ead24"]
    BB8["Block 8\n0x3ead00\n0x3ead20"]
    BB9["Block 9\n0x3eac84\n0x3eacb8"]
    BB10["Block 10\n0x3eacb8\n0x3eacb8"]
    BB11["Block 11\n0x3eacb8\n0x3eacec"]
    BB12["Block 12\n0x3eac3c\n0x3eac4c"]
    BB13["Block 13\n0x3ead28\n0x3ead38"]
    BB14["Block 14\n0x3ead3c\n0x3ead40"]
    BB15["Block 15\n0x3ead6c\n0x3ead98"]
    BB16["Block 16\n0x3ead9c\n0x3eada8"]
    BB17["Block 17\n0x3eada8\n0x3eada8"]
    BB18["Block 18\n0x3ead4c\n0x3ead54"]
    BB19["Block 19\n0x3eadb4\n0x3eadc4"]
    BB20["Block 20\n0x3ead58\n0x3ead60"]
    BB21["Block 21\n0x3ead64\n0x3ead68"]
    BB22["Block 22\n0x3eac20\n0x3eac2c"]
    BB23["Block 23\n0x3eadb0\n0x3eadb0"]
    BB24["Block 24\n0x3eadb4\n0x3eadc4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB22
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB13
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB23
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB24
    BB20 -->|"fallthrough"| BB17
    BB21 -->|"fallthrough"| BB24
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eabe8 | 0x3eac0c | 0 | 2 |
| 1 | 0x3eac10 | 0x3eac1c | 1 | 2 |
| 2 | 0x3eac30 | 0x3eac38 | 2 | 2 |
| 3 | 0x3eac50 | 0x3eac60 | 1 | 2 |
| 4 | 0x3eac64 | 0x3eac70 | 1 | 2 |
| 5 | 0x3eac74 | 0x3eac80 | 1 | 2 |
| 6 | 0x3eacf0 | 0x3eacfc | 3 | 2 |
| 7 | 0x3ead24 | 0x3ead24 | 1 | 1 |
| 8 | 0x3ead00 | 0x3ead20 | 1 | 1 |
| 9 | 0x3eac84 | 0x3eacb8 | 1 | 2 |
| 10 | 0x3eacb8 | 0x3eacb8 | 1 | 1 |
| 11 | 0x3eacb8 | 0x3eacec | 2 | 1 |
| 12 | 0x3eac3c | 0x3eac4c | 1 | 1 |
| 13 | 0x3ead28 | 0x3ead38 | 4 | 2 |
| 14 | 0x3ead3c | 0x3ead40 | 1 | 2 |
| 15 | 0x3ead6c | 0x3ead98 | 2 | 2 |
| 16 | 0x3ead9c | 0x3eada8 | 1 | 1 |
| 17 | 0x3eada8 | 0x3eada8 | 3 | 2 |
| 18 | 0x3ead4c | 0x3ead54 | 1 | 2 |
| 19 | 0x3eadb4 | 0x3eadc4 | 1 | 0 |
| 20 | 0x3ead58 | 0x3ead60 | 1 | 1 |
| 21 | 0x3ead64 | 0x3ead68 | 1 | 1 |
| 22 | 0x3eac20 | 0x3eac2c | 1 | 1 |
| 23 | 0x3eadb0 | 0x3eadb0 | 2 | 1 |
| 24 | 0x3eadb4 | 0x3eadc4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x3eabe8\n0x3eac0f"]
    BB1["Block 1\n0x3eac10\n0x3eac1f"]
    BB2["Block 2\n0x3eac20\n0x3eac2f"]
    BB3["Block 3\n0x3eac30\n0x3eac3b"]
    BB4["Block 4\n0x3eac3c\n0x3eac4f"]
    BB5["Block 5\n0x3eac50\n0x3eac63"]
    BB6["Block 6\n0x3eac64\n0x3eac73"]
    BB7["Block 7\n0x3eac74\n0x3eac83"]
    BB8["Block 8\n0x3eac84\n0x3eacef"]
    BB9["Block 9\n0x3eacf0\n0x3eacff"]
    BB10["Block 10\n0x3ead00\n0x3ead23"]
    BB11["Block 11\n0x3ead24\n0x3ead27"]
    BB12["Block 12\n0x3ead28\n0x3ead3b"]
    BB13["Block 13\n0x3ead3c\n0x3ead43"]
    BB14["Block 14\n0x3ead44\n0x3ead4b"]
    BB15["Block 15\n0x3ead4c\n0x3ead57"]
    BB16["Block 16\n0x3ead58\n0x3ead63"]
    BB17["Block 17\n0x3ead64\n0x3ead6b"]
    BB18["Block 18\n0x3ead6c\n0x3ead9b"]
    BB19["Block 19\n0x3ead9c\n0x3eadab"]
    BB20["Block 20\n0x3eadac\n0x3eadaf"]
    BB21["Block 21\n0x3eadb0\n0x3eadb3"]
    BB22["Block 22\n0x3eadb4\n0x3eadc7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB21
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB12
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB15
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB17
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eabe8 | 0x3eac0f | 10 |
| 1 | 0x3eac10 | 0x3eac1f | 4 |
| 2 | 0x3eac20 | 0x3eac2f | 4 |
| 3 | 0x3eac30 | 0x3eac3b | 3 |
| 4 | 0x3eac3c | 0x3eac4f | 5 |
| 5 | 0x3eac50 | 0x3eac63 | 5 |
| 6 | 0x3eac64 | 0x3eac73 | 4 |
| 7 | 0x3eac74 | 0x3eac83 | 4 |
| 8 | 0x3eac84 | 0x3eacef | 27 |
| 9 | 0x3eacf0 | 0x3eacff | 4 |
| 10 | 0x3ead00 | 0x3ead23 | 9 |
| 11 | 0x3ead24 | 0x3ead27 | 1 |
| 12 | 0x3ead28 | 0x3ead3b | 5 |
| 13 | 0x3ead3c | 0x3ead43 | 2 |
| 14 | 0x3ead44 | 0x3ead4b | 2 |
| 15 | 0x3ead4c | 0x3ead57 | 3 |
| 16 | 0x3ead58 | 0x3ead63 | 3 |
| 17 | 0x3ead64 | 0x3ead6b | 2 |
| 18 | 0x3ead6c | 0x3ead9b | 12 |
| 19 | 0x3ead9c | 0x3eadab | 4 |
| 20 | 0x3eadac | 0x3eadaf | 1 |
| 21 | 0x3eadb0 | 0x3eadb3 | 1 |
| 22 | 0x3eadb4 | 0x3eadc7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 2 | 12 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 13 | 17 |
| 17 | 18 |
| 18 | 20 |
| 17 | 21 |
| 1 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | newframe | typedef off_t int64_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000001b, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x10000166, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x10000176, 8) |
| global_write | addr: (unique, 0x1000017e, 8) |
| call_arg | callee: (ram, 0x3df8b4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    stream_seek_frame["stream_seek_frame"]
    None_callee[""]
    stream_seek_frame -->|"call"| None_callee
    INT123_read_frame_callee["INT123_read_frame"]
    stream_seek_frame -->|"call"| INT123_read_frame_callee
    None_callee[""]
    stream_seek_frame --->|"indirect"| None_callee
    None_callee[""]
    stream_seek_frame --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x3eacd8` | No | No |  |
| `INT123_read_frame` | `—` | `0x3df8b4` | `0x3ead50` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ead7c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ead90` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d7b8` | — | — | DATA | No | Yes |
| `0x95d818` | — | — | DATA | No | Yes |
| `0x95d8d8` | — | — | DATA | No | Yes |
| `0x95d938` | — | — | DATA | No | Yes |
| `0x86c070` | — | — | INDIRECTION | No | Yes |
| `0x89cd30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | stream_seek_frame | — | WRITE | Yes | Yes |
