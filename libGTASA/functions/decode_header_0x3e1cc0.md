# Function: `decode_header`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e1cc0` |
| **Signature** | `int decode_header(mpg123_handle * fr, ulong newhead)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 406 |
| **Body Range** | `0x3e1cc0` .. `0x3e2317` |

## Function Metadata

**Comment:**

parse.c:882
DWARF DIE: 1f7152
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e1cc0
 * Signature: int decode_header(mpg123_handle * fr, ulong newhead)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x126, 4) | (global)
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int * | int
 * TYPE: long * | long
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: undefined8 | undefined8
 * TYPE: reader * * | reader
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: bool | bool
 * TYPE: uint5 | uint5
 * TYPE: undefined1[13] | undefined1[13
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* parse.c:882
   DWARF DIE: 1f7152
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int decode_header(mpg123_handle *fr,ulong newhead)

{
  int *piVar1;
  long *plVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  reader **pprVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  reader *prVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  uint5 uVar19;
  undefined1[16] auVar21 [16];
  undefined1[16] auVar22 [16];
  undefined1[16] auVar23 [16];
  ulong local_68;
  undefined1[13] auVar20 [13];
  
                    /* Begin: inline int head_check(ulong head) */
  if (((((newhead & 0xc00) == 0xc00) || ((newhead & 0xf000) == 0xf000)) ||
      ((newhead & 0xffe00000) != 0xffe00000)) || ((newhead & 0x60000) == 0)) {
    if (((byte)(fr->p).flags >> 5 & 1) != 0) {
      return 0;
    }
    pcVar10 = 
    "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: tried to decode obviously invalid header\n"
    ;
    uVar11 = 0x376;
LAB_003e2264:
    fprintf(_stderr,pcVar10,uVar11);
    return 0;
  }
  uVar13 = 1;
  uVar9 = (uint)newhead;
  bVar7 = (uVar9 >> 0x14 & 1) == 0;
  if (!bVar7) {
    uVar13 = (uVar9 >> 0x13 ^ 0xffffffff) & 1;
  }
  uVar17 = (uint)bVar7;
  piVar1 = &fr->lsf;
  *piVar1 = uVar13;
  fr->mpeg25 = uVar17;
  plVar2 = &(fr->p).flags;
  uVar12 = (uint)*plVar2;
  if ((((uVar12 >> 7 & 1) != 0) || (fr->oldhead == 0)) ||
     ((((uint)fr->oldhead ^ uVar9) & 0x180000) != 0)) {
    uVar15 = newhead >> 10 & 3;
    fr->lay = 4 - (uVar9 >> 0x11 & 3);
    if (uVar15 == 3) {
      if ((uVar12 >> 5 & 1) != 0) {
        return 0;
      }
      pcVar10 = 
      "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: Stream error\n"
      ;
      uVar11 = 0x38f;
      goto LAB_003e2264;
    }
    uVar13 = uVar13 | uVar13 << 1;
    if (uVar17 != 0) {
      uVar13 = 6;
    }
    fr->sampling_frequency = uVar13 + (int)uVar15;
  }
  auVar21._8_8_ = newhead;
  auVar21._0_8_ = newhead;
  auVar23._8_8_ = 0xfffffffffffffffc;
  auVar23._0_8_ = 0xfffffffffffffffa;
  auVar23 = NEON_ushl(auVar21,auVar23,8);
  auVar22[8] = 0xf8;
  auVar22._0_8_ = 0xfffffffffffffff7;
  auVar22[9] = 0xff;
  auVar22[10] = 0xff;
  auVar22[0xb] = 0xff;
  auVar22[0xc] = 0xff;
  auVar22[0xd] = 0xff;
  auVar22[0xe] = 0xff;
  auVar22[0xf] = 0xff;
  auVar22 = NEON_ushl(auVar21,auVar22,8);
  uVar15 = newhead >> 0xc & 0xf;
  iVar8 = 1;
  piVar3 = &fr->bitrate_index;
  fr->error_protection = (uVar9 >> 0x10 ^ 0xffffffff) & 1;
  *piVar3 = (int)uVar15;
  piVar4 = &fr->padding;
  uVar13 = (uint)(auVar22[0] & 1);
  uVar19 = CONCAT14(auVar22[8],uVar13) & 0x1ffffffff;
  auVar20._0_8_ = CONCAT35(0,uVar19);
  auVar20[8] = auVar23[0] & 3;
  auVar20._9_3_ = 0;
  auVar20[0xc] = auVar23[8] & 3;
  fr->mode = (int)(ulong)auVar20._8_5_;
  fr->mode_ext = (int)((ulong)auVar20._8_5_ >> 0x20);
  fr->padding = (int)uVar19;
  fr->extension = (int)(auVar20._0_8_ >> 0x20);
  fr->copyright = uVar9 >> 3 & 1;
  fr->original = uVar9 >> 2 & 1;
  fr->emphasis = uVar9 & 3;
  piVar5 = &fr->freeformat;
  *piVar5 = (uint)((newhead >> 0xc & 0xf) == 0);
  if (auVar20[8] != 3) {
    iVar8 = 2;
  }
  fr->stereo = iVar8;
  fr->oldhead = newhead;
  if (uVar15 == 0) {
    lVar16 = fr->freeformat_framesize;
    if (lVar16 < 0) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int ret@[???]
                       Begin: inline int guess_freeformat_framesize(mpg123_handle * fr)
                       Unresolved local var: ulong head@[???]
                       Unresolved local var: long i@[???] */
      if (((fr->rdat).flags & 0xc) == 0) {
        if ((uVar12 >> 5 & 1) == 0) {
          fprintf(_stderr,
                  "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: Cannot look for freeformat frame size with non-seekable and non-buffered stream!\n"
                  ,0x33b);
        }
      }
      else {
        pprVar6 = &fr->rd;
        iVar8 = (*(*pprVar6)->head_read)(fr,&local_68);
        if (iVar8 < 1) {
LAB_003e2270:
          if (iVar8 == -10) {
            return -10;
          }
          goto LAB_003e2230;
        }
        prVar14 = *pprVar6;
        lVar16 = 5;
        do {
          lVar18 = lVar16;
          iVar8 = (*prVar14->head_shift)(fr,&local_68);
          if (iVar8 < 1) goto LAB_003e2270;
                    /* Begin: inline int head_check(ulong head) */
          if ((((local_68 & 0xc00) != 0xc00) && ((local_68 & 0xf000) != 0xf000)) &&
             (((local_68 & 0xffe00000) == 0xffe00000 && ((local_68 & 0x60000) != 0)))) {
            uVar13 = (uint)local_68;
                    /* Begin: lexical_block_1_0_1 - Disjoint
                       Unresolved local var: int mpeg25@[???]
                       Unresolved local var: int lsf@[???]
                       Unresolved local var: int sampling_frequency@[???] */
            bVar7 = (uVar13 >> 0x14 & 1) != 0;
            if (bVar7) {
              uVar9 = (uVar13 >> 0x13 ^ 0xffffffff) & 1;
            }
            else {
              uVar9 = 1;
            }
            uVar17 = (uint)!bVar7;
            uVar12 = -uVar9 & 3;
            if (uVar17 != 0) {
              uVar12 = 6;
            }
            if (((uVar9 == *piVar1) && (uVar17 == fr->mpeg25)) &&
               (fr->sampling_frequency == uVar12 + (uVar13 >> 10 & 3))) {
              (*(*pprVar6)->back_bytes)(fr,lVar18);
              fr->framesize = (int)lVar18 + -4;
              lVar16 = (long)(((int)lVar18 - *piVar4) + -4);
              fr->freeformat_framesize = lVar16;
              if ((((byte)*plVar2 >> 5 & 1) == 0) && (1 < (fr->p).verbose)) {
                fprintf(_stderr,"Note: free format frame size %li\n",lVar16);
              }
              goto LAB_003e1ee4;
            }
          }
          prVar14 = *pprVar6;
          lVar16 = lVar18 + 1;
        } while (lVar18 + -1 < 0xffff);
        (*prVar14->back_bytes)(fr,lVar18);
      }
      iVar8 = 0;
LAB_003e2230:
      fprintf(_stderr,
              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: Encountered free format header, but failed to guess frame size.\n"
              ,0x3be);
      return iVar8;
    }
    fr->framesize = (int)lVar16 + uVar13;
  }
LAB_003e1ee4:
  uVar13 = fr->lay;
  if (uVar13 == 3) {
    fr->do_layer = INT123_do_layer3;
    bVar7 = fr->stereo != 1;
    uVar9 = *piVar1;
    uVar13 = 0x11;
    if (bVar7) {
      uVar13 = 0x20;
    }
    uVar12 = 9;
    if (bVar7) {
      uVar12 = 0x11;
    }
    if (uVar9 == 0) {
      uVar12 = uVar13;
    }
    fr->ssize = uVar12;
    if (fr->error_protection != 0) {
      fr->ssize = uVar12 | 2;
    }
    if (*piVar5 == 0) {
      lVar16 = freqs[fr->sampling_frequency] << ((ulong)uVar9 & 0x3f);
      iVar8 = 0;
      if (lVar16 != 0) {
        iVar8 = (int)((long)(tabsel_123[(int)uVar9][2][*piVar3] * 0x23280) / lVar16);
      }
      iVar8 = iVar8 + *piVar4;
LAB_003e2080:
      fr->framesize = iVar8 + -4;
    }
  }
  else if (uVar13 == 2) {
    fr->do_layer = INT123_do_layer2;
    if (*piVar5 == 0) {
      iVar8 = 0;
      if (freqs[fr->sampling_frequency] != 0) {
        iVar8 = (int)((long)(tabsel_123[*piVar1][1][*piVar3] * 0x23280) /
                     freqs[fr->sampling_frequency]);
      }
      iVar8 = iVar8 + *piVar4;
      goto LAB_003e2080;
    }
  }
  else {
    if (uVar13 != 1) {
      if (((byte)*plVar2 >> 5 & 1) != 0) {
        return 0;
      }
      pcVar10 = 
      "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: Layer type %i not supported in this build!\n"
      ;
      uVar11 = 0x3f6;
      goto LAB_003e20f4;
    }
    fr->do_layer = INT123_do_layer1;
    if (*piVar5 == 0) {
      iVar8 = 0;
      if (freqs[fr->sampling_frequency] != 0) {
        iVar8 = (int)((long)(tabsel_123[*piVar1][0][*piVar3] * 12000) /
                     freqs[fr->sampling_frequency]);
      }
      iVar8 = (*piVar4 + iVar8) * 4;
      goto LAB_003e2080;
    }
  }
  if (fr->framesize < 0xd81) {
    return 1;
  }
  if (((byte)*plVar2 >> 5 & 1) != 0) {
    return 0;
  }
  uVar13 = (fr->framesize + 4) - *piVar4;
  pcVar10 = 
  "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/parse.c:%i] error: Frame size too big: %d\n"
  ;
  uVar11 = 0x3fc;
LAB_003e20f4:
  fprintf(_stderr,pcVar10,uVar11,(ulong)uVar13);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e1ce0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0xc00, 8)` | Bitwise AND |
| 1 | `0x3e1ce4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xc00, 8)` | Integer equality comparison (==) |
| 2 | `0x3e1cec` | **CBRANCH** | `` | `(ram, 0x3e1da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3e1cf0` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0xf000, 8)` | Bitwise AND |
| 4 | `0x3e1cf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xf000, 8)` | Integer equality comparison (==) |
| 5 | `0x3e1cf8` | **CBRANCH** | `` | `(ram, 0x3e1da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3e1cfc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0xffe00000, 8)` | Bitwise AND |
| 7 | `0x3e1d04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0xffe00000, 8)` | Integer inequality comparison (!=) |
| 8 | `0x3e1d08` | **CBRANCH** | `` | `(ram, 0x3e1da8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3e1d0c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x60000, 8)` | Bitwise AND |
| 10 | `0x3e1d10` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x3e1d10` | **CBRANCH** | `` | `(ram, 0x3e1da8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3e1d14` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x3e1d1c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4008, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x3e1d1c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 15 | `0x3e1d1c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x3e1d1c` | **CBRANCH** | `` | `(ram, 0x3e1d28, 1), (unique, 0x10000288, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3e1d1c` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x3e1d1c` | **BOOL_NEGATE** | `(unique, 0x10000288, 1)` | `(unique, 0x30c00, 1)` | Boolean NOT (logical negation) |
| 19 | `0x3e1d24` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4008, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x3e1d24` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 21 | `0x3e1d24` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x3e1d28` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x30c00, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x3e1d28` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x2b900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3e1d34` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3e1d38` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3e1d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 4)` | Store value to memory address |
| 27 | `0x3e1d3c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3e1d40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 4)` | Store value to memory address |
| 29 | `0x3e1d40` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3e1d44` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3e1d44` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000330, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3e1d48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 33 | `0x3e1d4c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x3e1d4c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 35 | `0x3e1d4c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x3e1d4c` | **CBRANCH** | `` | `(ram, 0x3e1d6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3e1d4c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x3e1d54` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb440, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3e1d58` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 40 | `0x3e1d5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x3e1d5c` | **CBRANCH** | `` | `(ram, 0x3e1d6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3e1d60` | **INT_XOR** | `(unique, 0x3fe00, 4)` | `(register, 0x4060, 4), (register, 0x4008, 4)` | Bitwise exclusive OR |
| 43 | `0x3e1d60` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x3e1d64` | **INT_AND** | `(unique, 0x1000018e, 4)` | `(unique, 0x3fe00, 4), (const, 0x180000, 4)` | Bitwise AND |
| 45 | `0x3e1d68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x1000018e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x3e1d68` | **CBRANCH** | `` | `(ram, 0x3e1e00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3e1d6c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4008, 4), (const, 0x11, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x3e1d6c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 49 | `0x3e1d74` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4008, 8), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 50 | `0x3e1d74` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x82400, 8), (const, 0x3, 8)` | Bitwise AND |
| 51 | `0x3e1d7c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x4, 4), (unique, 0x81f00, 4)` | Integer subtraction |
| 52 | `0x3e1d80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer equality comparison (==) |
| 53 | `0x3e1d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 54 | `0x3e1d84` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3e1d84` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3e1d88` | **CBRANCH** | `` | `(ram, 0x3e1ddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3e1d8c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x3e1d8c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 59 | `0x3e1d8c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x3e1d8c` | **CBRANCH** | `` | `(ram, 0x3e1db4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3e1d9c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81fbbe, 8)` | Direct copy/assignment of a value |
| 62 | `0x3e1da0` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x38f, 8)` | Direct copy/assignment of a value |
| 63 | `0x3e1da4` | **BRANCH** | `` | `(ram, 0x3e2264, 1)` | Unconditional jump to target address |
| 64 | `0x3e1dac` | **LOAD** | `(unique, 0x1000057c, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 65 | `0x3e1dac` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3e1dac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000350, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3e1dac` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x1000057c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x3e1db0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000258, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x3e1db0` | **CBRANCH** | `` | `(ram, 0x3e2250, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3e1db0` | **INT_RIGHT** | `(unique, 0x10000257, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x3e1db0` | **INT_AND** | `(unique, 0x10000258, 1)` | `(unique, 0x10000257, 1), (const, 0x1, 1)` | Bitwise AND |
| 72 | `0x3e1db8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 73 | `0x3e1dd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 74 | `0x3e1dd8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 75 | `0x3e1dd8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 76 | `0x3e1dd8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| 77 | `0x3e1dd8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 78 | `0x3e1dd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 79 | `0x3e1dd8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 80 | `0x3e1dd8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 81 | `0x3e1dd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 82 | `0x3e1dd8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 83 | `0x3e1dd8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 84 | `0x3e1dd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 85 | `0x3e1dd8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 86 | `0x3e1dd8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 87 | `0x3e1dd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 88 | `0x3e1dd8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x3e1dd8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 90 | `0x3e1dd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 91 | `0x3e1dd8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x3e1dd8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 93 | `0x3e1dd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 94 | `0x3e1dd8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 95 | `0x3e1dd8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 96 | `0x3e1dd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 97 | `0x3e1dd8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x3e1dd8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 99 | `0x3e1dd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 100 | `0x3e1ddc` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Left bit shift |
| 101 | `0x3e1ddc` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4050, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 102 | `0x3e1de0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x3e1de8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3e1de8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 105 | `0x3e1de8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x28400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3e1df4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x4048, 4)` | Integer addition |
| 107 | `0x3e1df4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x3e1df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 109 | `0x3e1df8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3e1df8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3e1e00` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3e1e00` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0xb440, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3e1e10` | **PIECE** | `(register, 0x5000, 16)` | `(register, 0x5008, 8), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 114 | `0x3e1e10` | **COPY** | `(register, 0x5008, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 115 | `0x3e1e10` | **COPY** | `(register, 0x5000, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 116 | `0x3e1e18` | **PIECE** | `(register, 0x5020, 16)` | `(register, 0x5028, 8), (register, 0x5020, 8)` | Concatenate two values into a larger one |
| 117 | `0x3e1e18` | **COPY** | `(register, 0x5028, 8)` | `(const, 0xfffffffffffffffc, 8)` | Direct copy/assignment of a value |
| 118 | `0x3e1e18` | **COPY** | `(register, 0x5020, 8)` | `(const, 0xfffffffffffffffa, 8)` | Direct copy/assignment of a value |
| 119 | `0x3e1e20` | **CALLOTHER** | `(register, 0x5020, 16)` | `(const, 0x126, 4), (register, 0x5000, 16), (register, 0x5020, 16), (c...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 120 | `0x3e1e24` | **CALLOTHER** | `(register, 0x5000, 16)` | `(const, 0x126, 4), (register, 0x5000, 16), (unique, 0x10000094, 16), ...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 121 | `0x3e1e24` | **PIECE** | `(unique, 0x10000094, 9)` | `(unique, 0x1000009c, 1), (unique, 0x10000094, 8)` | Concatenate two values into a larger one |
| 122 | `0x3e1e24` | **PIECE** | `(unique, 0x10000094, 10)` | `(unique, 0x1000009d, 1), (unique, 0x10000094, 9)` | Concatenate two values into a larger one |
| 123 | `0x3e1e24` | **PIECE** | `(unique, 0x10000094, 11)` | `(unique, 0x1000009e, 1), (unique, 0x10000094, 10)` | Concatenate two values into a larger one |
| 124 | `0x3e1e24` | **PIECE** | `(unique, 0x10000094, 12)` | `(unique, 0x1000009f, 1), (unique, 0x10000094, 11)` | Concatenate two values into a larger one |
| 125 | `0x3e1e24` | **PIECE** | `(unique, 0x10000094, 13)` | `(unique, 0x100000a0, 1), (unique, 0x10000094, 12)` | Concatenate two values into a larger one |
| 126 | `0x3e1e24` | **PIECE** | `(unique, 0x10000094, 14)` | `(unique, 0x100000a1, 1), (unique, 0x10000094, 13)` | Concatenate two values into a larger one |
| 127 | `0x3e1e24` | **PIECE** | `(unique, 0x10000094, 15)` | `(unique, 0x100000a2, 1), (unique, 0x10000094, 14)` | Concatenate two values into a larger one |
| 128 | `0x3e1e24` | **PIECE** | `(unique, 0x10000094, 16)` | `(unique, 0x100000a3, 1), (unique, 0x10000094, 15)` | Concatenate two values into a larger one |
| 129 | `0x3e1e24` | **COPY** | `(unique, 0x100000a3, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 130 | `0x3e1e24` | **COPY** | `(unique, 0x100000a2, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 131 | `0x3e1e24` | **COPY** | `(unique, 0x100000a1, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 132 | `0x3e1e24` | **COPY** | `(unique, 0x100000a0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 133 | `0x3e1e24` | **COPY** | `(unique, 0x1000009f, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 134 | `0x3e1e24` | **COPY** | `(unique, 0x1000009e, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 135 | `0x3e1e24` | **COPY** | `(unique, 0x1000009d, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 136 | `0x3e1e24` | **COPY** | `(unique, 0x1000009c, 1)` | `(const, 0xf8, 1)` | Direct copy/assignment of a value |
| 137 | `0x3e1e24` | **COPY** | `(unique, 0x10000094, 8)` | `(const, 0xfffffffffffffff7, 8)` | Direct copy/assignment of a value |
| 138 | `0x3e1e38` | **INT_RIGHT** | `(unique, 0x82400, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Unsigned (logical) right bit shift |
| 139 | `0x3e1e38` | **INT_AND** | `(register, 0x4060, 8)` | `(unique, 0x82400, 8), (const, 0xf, 8)` | Bitwise AND |
| 140 | `0x3e1e3c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 141 | `0x3e1e3c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 142 | `0x3e1e3c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x1, 4)` | Bitwise AND |
| 143 | `0x3e1e3c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 144 | `0x3e1e40` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9440, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3e1e44` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9444, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3e1e50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x2b900, 4)` | Store value to memory address |
| 147 | `0x3e1e50` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3e1e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 4)` | Store value to memory address |
| 149 | `0x3e1e54` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 150 | `0x3e1e54` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3e1e5c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x3e1e5c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 153 | `0x3e1e64` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x944c, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3e1e68` | **INT_AND** | `(register, 0x5000, 1)` | `(register, 0x5000, 1), (const, 0x1, 1)` | Bitwise AND |
| 155 | `0x3e1e68` | **INT_AND** | `(register, 0x5008, 1)` | `(register, 0x5008, 1), (const, 0x3, 1)` | Bitwise AND |
| 156 | `0x3e1e68` | **INT_AND** | `(register, 0x500c, 1)` | `(register, 0x500c, 1), (const, 0x3, 1)` | Bitwise AND |
| 157 | `0x3e1e68` | **SUBPIECE** | `(register, 0x5000, 1)` | `(register, 0x5000, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x3e1e68` | **SUBPIECE** | `(register, 0x5004, 1)` | `(register, 0x5000, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x3e1e68` | **SUBPIECE** | `(register, 0x5008, 1)` | `(register, 0x5020, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x3e1e68` | **SUBPIECE** | `(register, 0x500c, 1)` | `(register, 0x5020, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x3e1e68` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 162 | `0x3e1e68` | **INT_AND** | `(register, 0x5000, 5)` | `(unique, 0x100002ab, 5), (const, 0x1ffffffff, 5)` | Bitwise AND |
| 163 | `0x3e1e68` | **PIECE** | `(register, 0x5000, 8)` | `(const, 0x0, 3), (register, 0x5000, 5)` | Concatenate two values into a larger one |
| 164 | `0x3e1e68` | **PIECE** | `(register, 0x5000, 9)` | `(register, 0x5008, 1), (register, 0x5000, 8)` | Concatenate two values into a larger one |
| 165 | `0x3e1e68` | **PIECE** | `(register, 0x5000, 12)` | `(register, 0x5009, 3), (register, 0x5000, 9)` | Concatenate two values into a larger one |
| 166 | `0x3e1e68` | **PIECE** | `(register, 0x5000, 13)` | `(register, 0x500c, 1), (register, 0x5000, 12)` | Concatenate two values into a larger one |
| 167 | `0x3e1e68` | **PIECE** | `(unique, 0x100002ab, 5)` | `(register, 0x5004, 1), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 168 | `0x3e1e68` | **COPY** | `(register, 0x5009, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| 169 | `0x3e1e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000584, 8), (register, 0x5008, 4)` | Store value to memory address |
| 170 | `0x3e1e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000594, 8), (register, 0x5000, 4)` | Store value to memory address |
| 171 | `0x3e1e6c` | **INT_ZEXT** | `(register, 0x5008, 8)` | `(unique, 0x1000028d, 5)` | Zero-extend integer to a larger bit-width |
| 172 | `0x3e1e6c` | **SUBPIECE** | `(unique, 0x1000028d, 5)` | `(register, 0x5000, 13), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 173 | `0x3e1e6c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x59c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3e1e6c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3e1e6c` | **SUBPIECE** | `(register, 0x5008, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x3e1e6c` | **SUBPIECE** | `(register, 0x500c, 4)` | `(unique, 0x100005a4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x3e1e6c` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(register, 0x4000, 8), (const, 0x9454, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3e1e6c` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8), (const, 0x9458, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3e1e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058c, 8), (register, 0x500c, 4)` | Store value to memory address |
| 180 | `0x3e1e6c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 5), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 181 | `0x3e1e6c` | **SUBPIECE** | `(register, 0x5004, 4)` | `(unique, 0x100005ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 182 | `0x3e1e6c` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(register, 0x4000, 8), (const, 0x944c, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3e1e6c` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4000, 8), (const, 0x9450, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3e1e6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059c, 8), (register, 0x5004, 4)` | Store value to memory address |
| 185 | `0x3e1e6c` | **INT_RIGHT** | `(unique, 0x100005a4, 8)` | `(register, 0x5008, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 186 | `0x3e1e6c` | **INT_RIGHT** | `(unique, 0x100005ac, 8)` | `(register, 0x5000, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 187 | `0x3e1e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 188 | `0x3e1e70` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3e1e70` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x945c, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3e1e74` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 191 | `0x3e1e74` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 192 | `0x3e1e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x81f00, 4)` | Store value to memory address |
| 193 | `0x3e1e7c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3e1e7c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9460, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3e1e80` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Bitwise AND |
| 196 | `0x3e1e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 197 | `0x3e1e88` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3e1e88` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9464, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3e1e94` | **INT_RIGHT** | `(unique, 0x8a00, 8)` | `(register, 0x4008, 8), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 200 | `0x3e1e94` | **INT_AND** | `(unique, 0x7eb00, 8)` | `(unique, 0x8a00, 8), (const, 0xf, 8)` | Bitwise AND |
| 201 | `0x3e1e94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7eb00, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 202 | `0x3e1e98` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94a0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3e1ea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 4)` | Store value to memory address |
| 204 | `0x3e1ea0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 205 | `0x3e1ea0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3e1ea8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x5008, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 207 | `0x3e1eb0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9410, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3e1eb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x3e1eb4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 210 | `0x3e1eb4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3e1eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x34700, 4)` | Store value to memory address |
| 212 | `0x3e1eb8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3e1ebc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 8)` | Store value to memory address |
| 214 | `0x3e1ebc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3e1ec0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 216 | `0x3e1ec0` | **CBRANCH** | `` | `(ram, 0x3e1ee4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 217 | `0x3e1ec8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94a8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3e1ecc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 219 | `0x3e1ed0` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 220 | `0x3e1ed0` | **CBRANCH** | `` | `(ram, 0x3e20fc, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 221 | `0x3e1ed8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x5000, 4)` | Integer addition |
| 222 | `0x3e1ed8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 223 | `0x3e1ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 224 | `0x3e1ee0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3e1ee0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9468, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3e1ee4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3e1ee8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 228 | `0x3e1ee8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3e1ef4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 230 | `0x3e1ef8` | **CBRANCH** | `` | `(ram, 0x3e1f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x3e1efc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 232 | `0x3e1f00` | **CBRANCH** | `` | `(ram, 0x3e2020, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 233 | `0x3e1f04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 234 | `0x3e1f08` | **CBRANCH** | `` | `(ram, 0x3e20d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x3e1f18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002b0, 8)` | Store value to memory address |
| 236 | `0x3e1f18` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x257, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3e1f18` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(const, 0x0, 8), (const, 0x3d4734, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3e1f18` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9438, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3e1f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 240 | `0x3e1f20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 241 | `0x3e1f20` | **CBRANCH** | `` | `(ram, 0x3e208c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 242 | `0x3e1f24` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 243 | `0x3e1f24` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 244 | `0x3e1f2c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 245 | `0x3e1f2c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 246 | `0x3e1f38` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(const, 0x0, 8), (const, 0x81b238, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3e1f40` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 248 | `0x3e1f40` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 249 | `0x3e1f40` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3e1f44` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 251 | `0x3e1f44` | **PTRADD** | `(unique, 0x100003e8, 8)` | `(unique, 0x100002c8, 8), (register, 0x4040, 8), (const, 0xc0, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x3e1f44` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x3e1f44` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0x100003f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3e1f44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000518, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x3e1f50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 256 | `0x3e1f50` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x3e1f50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002f0, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x3e1f58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 259 | `0x3e1f5c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x49a00, 4), (const, 0x2ee0, 4)` | Integer multiplication |
| 260 | `0x3e1f60` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 261 | `0x3e1f64` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 262 | `0x3e1f64` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 263 | `0x3e1f64` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Signed integer division |
| 264 | `0x3e1f64` | **COPY** | `(unique, 0x6c300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 265 | `0x3e1f64` | **SUBPIECE** | `(unique, 0x6c300, 4)` | `(unique, 0x6c300, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 266 | `0x3e1f64` | **MULTIEQUAL** | `(unique, 0x6c300, 4)` | `(unique, 0x6c300, 4), (unique, 0x6c300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3e1f68` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x6c300, 4)` | Integer addition |
| 268 | `0x3e1f6c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x23d00, 4), (const, 0x4, 4)` | Integer multiplication |
| 269 | `0x3e1f70` | **BRANCH** | `` | `(ram, 0x3e2080, 1)` | Unconditional jump to target address |
| 270 | `0x3e1f88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002c0, 8)` | Store value to memory address |
| 271 | `0x3e1f88` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3e1f88` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(const, 0x0, 8), (const, 0x3d7f2c, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x3e1f88` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9438, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3e1f8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 275 | `0x3e1f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 276 | `0x3e1f98` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 277 | `0x3e1f98` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100005f0, 4)` | Sign-extend integer to a larger bit-width |
| 278 | `0x3e1f98` | **CAST** | `(unique, 0x100005f0, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 279 | `0x3e1f9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x3e1f9c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3e1f9c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 282 | `0x3e1f9c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 283 | `0x3e1fa0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 284 | `0x3e1fa0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| 285 | `0x3e1fa0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4060, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3e1fa0` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 287 | `0x3e1fa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 288 | `0x3e1fac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 289 | `0x3e1fac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005d0, 4), (unique, 0x100005d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3e1fac` | **COPY** | `(unique, 0x100005d0, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 291 | `0x3e1fac` | **COPY** | `(unique, 0x100005d4, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 292 | `0x3e1fb0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x951c, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3e1fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 294 | `0x3e1fb4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3e1fb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 296 | `0x3e1fbc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 297 | `0x3e1fbc` | **CBRANCH** | `` | `(ram, 0x3e1fc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 298 | `0x3e1fc0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Bitwise OR |
| 299 | `0x3e1fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 300 | `0x3e1fc4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3e1fc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 302 | `0x3e1fc8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3e1fcc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 304 | `0x3e1fcc` | **CBRANCH** | `` | `(ram, 0x3e208c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 305 | `0x3e1fd4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 306 | `0x3e1fd4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 307 | `0x3e1fe8` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 308 | `0x3e1fe8` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 309 | `0x3e1fe8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3e1ff8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 311 | `0x3e1ff8` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(const, 0x0, 8), (const, 0x81b238, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x3e1ff8` | **PTRADD** | `(unique, 0x100004d0, 8)` | `(unique, 0x100002e0, 8), (register, 0x4048, 8), (const, 0xc0, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x3e1ff8` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x100004d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3e1ff8` | **PTRADD** | `(unique, 0x10000528, 8)` | `(unique, 0x100004d8, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x3e1ff8` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(unique, 0x10000528, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3e1ff8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000530, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x3e1ffc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 318 | `0x3e1ffc` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3e1ffc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002f8, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x3e2000` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 321 | `0x3e2004` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Zero-extend integer to a larger bit-width |
| 322 | `0x3e2008` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (const, 0x23280, 4)` | Integer multiplication |
| 323 | `0x3e200c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 324 | `0x3e200c` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4058, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 325 | `0x3e2010` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 326 | `0x3e2014` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 327 | `0x3e2014` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 328 | `0x3e2014` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Signed integer division |
| 329 | `0x3e2014` | **COPY** | `(unique, 0x6c300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 330 | `0x3e2014` | **SUBPIECE** | `(unique, 0x6c300, 4)` | `(unique, 0x6c300, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 331 | `0x3e2014` | **MULTIEQUAL** | `(unique, 0x6c300, 4)` | `(unique, 0x6c300, 4), (unique, 0x6c300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x3e2018` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x6c300, 4), (unique, 0x48f00, 4)` | Integer addition |
| 333 | `0x3e201c` | **BRANCH** | `` | `(ram, 0x3e2080, 1)` | Unconditional jump to target address |
| 334 | `0x3e202c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002b8, 8)` | Store value to memory address |
| 335 | `0x3e202c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3e202c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(const, 0x0, 8), (const, 0x3d5410, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x3e202c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9438, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x3e2030` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 339 | `0x3e2034` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 340 | `0x3e2034` | **CBRANCH** | `` | `(ram, 0x3e208c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 341 | `0x3e2038` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 342 | `0x3e2038` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 343 | `0x3e203c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 344 | `0x3e203c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 345 | `0x3e2054` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 346 | `0x3e2054` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 347 | `0x3e2054` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3e205c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 349 | `0x3e205c` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(const, 0x0, 8), (const, 0x81b238, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3e205c` | **PTRADD** | `(unique, 0x100004f0, 8)` | `(unique, 0x100002d0, 8), (register, 0x4048, 8), (const, 0xc0, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x3e205c` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x100004f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3e205c` | **PTRADD** | `(unique, 0x10000540, 8)` | `(unique, 0x100004f8, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x3e205c` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x3e205c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000548, 8), (register, 0x4050, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x3e2068` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 356 | `0x3e2068` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x3e2068` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000300, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x3e206c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 359 | `0x3e2070` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (const, 0x23280, 4)` | Integer multiplication |
| 360 | `0x3e2074` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 361 | `0x3e2078` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 362 | `0x3e2078` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 363 | `0x3e2078` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Signed integer division |
| 364 | `0x3e2078` | **COPY** | `(unique, 0x6c300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 365 | `0x3e2078` | **SUBPIECE** | `(unique, 0x6c300, 4)` | `(unique, 0x6c300, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 366 | `0x3e2078` | **MULTIEQUAL** | `(unique, 0x6c300, 4)` | `(unique, 0x6c300, 4), (unique, 0x6c300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x3e207c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x6c300, 4), (unique, 0x48f00, 4)` | Integer addition |
| 368 | `0x3e2080` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 369 | `0x3e2080` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x3e2080` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3e2088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 372 | `0x3e2088` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3e2088` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9468, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x3e208c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3e2090` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 376 | `0x3e2090` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9468, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x3e2098` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x49a00, 4), (const, 0xd81, 4)` | Signed integer less-than (<) |
| 378 | `0x3e2098` | **CBRANCH** | `` | `(ram, 0x3e20cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 379 | `0x3e209c` | **LOAD** | `(unique, 0x100005b4, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 380 | `0x3e209c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005b4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 381 | `0x3e20a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000262, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 382 | `0x3e20a0` | **CBRANCH** | `` | `(ram, 0x3e1db4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 383 | `0x3e20a0` | **INT_RIGHT** | `(unique, 0x10000261, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 384 | `0x3e20a0` | **INT_AND** | `(unique, 0x10000262, 1)` | `(unique, 0x10000261, 1), (const, 0x1, 1)` | Bitwise AND |
| 385 | `0x3e20ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 386 | `0x3e20b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x49a00, 4), (const, 0x4, 4)` | Integer addition |
| 387 | `0x3e20bc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 388 | `0x3e20bc` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x100001f6, 4)` | Zero-extend integer to a larger bit-width |
| 389 | `0x3e20c0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81fd42, 8)` | Direct copy/assignment of a value |
| 390 | `0x3e20c4` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x3fc, 8)` | Direct copy/assignment of a value |
| 391 | `0x3e20c8` | **BRANCH** | `` | `(ram, 0x3e20f4, 1)` | Unconditional jump to target address |
| 392 | `0x3e20d4` | **LOAD** | `(unique, 0x100005bc, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 393 | `0x3e20d4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005bc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 394 | `0x3e20d8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000264, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 395 | `0x3e20d8` | **CBRANCH** | `` | `(ram, 0x3e1db4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 396 | `0x3e20d8` | **INT_RIGHT** | `(unique, 0x10000263, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 397 | `0x3e20d8` | **INT_AND** | `(unique, 0x10000264, 1)` | `(unique, 0x10000263, 1), (const, 0x1, 1)` | Bitwise AND |
| 398 | `0x3e20e8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81fcc9, 8)` | Direct copy/assignment of a value |
| 399 | `0x3e20ec` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x3f6, 8)` | Direct copy/assignment of a value |
| 400 | `0x3e20f4` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 401 | `0x3e20f4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x3e20f4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x3e20f4` | **MULTIEQUAL** | `(unique, 0x100001f6, 4)` | `(unique, 0x79a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x3e20f4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x3e20f4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x3e2100` | **LOAD** | `(unique, 0x100005c4, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 407 | `0x3e2100` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x3e2100` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000460, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x3e2104` | **INT_AND** | `(unique, 0x1000026f, 1)` | `(unique, 0x100005c4, 4), (const, 0xc, 4)` | Bitwise AND |
| 410 | `0x3e2108` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000026f, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 411 | `0x3e2108` | **CBRANCH** | `` | `(ram, 0x3e227c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 412 | `0x3e2114` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x3e2118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 414 | `0x3e211c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x3e2124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x3e2124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x3e2128` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 418 | `0x3e2128` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x3e2128` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x3e2134` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 421 | `0x3e2134` | **CBRANCH** | `` | `(ram, 0x3e2270, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 422 | `0x3e213c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 423 | `0x3e2144` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 424 | `0x3e2148` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x3e214c` | **COPY** | `(unique, 0x100005d8, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 426 | `0x3e2150` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x3e2150` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3e2150` | **MULTIEQUAL** | `(unique, 0x100005e8, 8)` | `(unique, 0x100005d8, 8), (unique, 0x100005e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3e2150` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x3e2150` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3e2150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x3e2150` | **COPY** | `(register, 0x40a0, 8)` | `(unique, 0x100005e8, 8)` | Direct copy/assignment of a value |
| 433 | `0x3e2154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x3e215c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 435 | `0x3e215c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3e215c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x3e2168` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 438 | `0x3e2168` | **CBRANCH** | `` | `(ram, 0x3e2270, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 439 | `0x3e2170` | **INT_AND** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc00, 8)` | Bitwise AND |
| 440 | `0x3e2174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xc00, 8)` | Integer inequality comparison (!=) |
| 441 | `0x3e2178` | **CBRANCH** | `` | `(ram, 0x3e2200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 442 | `0x3e217c` | **INT_AND** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf000, 8)` | Bitwise AND |
| 443 | `0x3e2180` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xf000, 8)` | Integer inequality comparison (!=) |
| 444 | `0x3e2184` | **CBRANCH** | `` | `(ram, 0x3e2200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 445 | `0x3e2188` | **INT_AND** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xffe00000, 8)` | Bitwise AND |
| 446 | `0x3e2190` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0xffe00000, 8)` | Integer equality comparison (==) |
| 447 | `0x3e2194` | **CBRANCH** | `` | `(ram, 0x3e2200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 448 | `0x3e2198` | **INT_AND** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x60000, 8)` | Bitwise AND |
| 449 | `0x3e219c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 450 | `0x3e219c` | **CBRANCH** | `` | `(ram, 0x3e2200, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 451 | `0x3e21a0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 452 | `0x3e21a0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 453 | `0x3e21a0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 454 | `0x3e21a0` | **CBRANCH** | `` | `(ram, 0x3e21b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 455 | `0x3e21a0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 456 | `0x3e21a8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 457 | `0x3e21ac` | **BRANCH** | `` | `(ram, 0x3e21bc, 1)` | Unconditional jump to target address |
| 458 | `0x3e21b8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4040, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 459 | `0x3e21b8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 460 | `0x3e21b8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x1, 4)` | Bitwise AND |
| 461 | `0x3e21bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 462 | `0x3e21bc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x1000021a, 1)` | Zero-extend integer to a larger bit-width |
| 463 | `0x3e21bc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x2b900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x3e21bc` | **BOOL_NEGATE** | `(unique, 0x1000021a, 1)` | `(unique, 0x30c00, 1)` | Boolean NOT (logical negation) |
| 465 | `0x3e21c0` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4050, 4)` | Two's complement negation (unary minus) |
| 466 | `0x3e21c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56900, 4), (const, 0x3, 4)` | Bitwise AND |
| 467 | `0x3e21c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 468 | `0x3e21d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 469 | `0x3e21d0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 470 | `0x3e21d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x24300, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3e21d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 472 | `0x3e21d8` | **CBRANCH** | `` | `(ram, 0x3e2200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 473 | `0x3e21dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 474 | `0x3e21e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 475 | `0x3e21e4` | **CBRANCH** | `` | `(ram, 0x3e2200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 476 | `0x3e21ec` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 477 | `0x3e21ec` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3, 4)` | Bitwise AND |
| 478 | `0x3e21f0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x81f00, 4)` | Integer addition |
| 479 | `0x3e21f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 480 | `0x3e21f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x23d00, 4)` | Integer equality comparison (==) |
| 481 | `0x3e21fc` | **CBRANCH** | `` | `(ram, 0x3e22a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 482 | `0x3e2200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 483 | `0x3e2204` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 484 | `0x3e2208` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 485 | `0x3e2218` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (const, 0xffff, 8)` | Signed integer less-than (<) |
| 486 | `0x3e2218` | **CBRANCH** | `` | `(ram, 0x3e2150, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 487 | `0x3e2218` | **COPY** | `(unique, 0x100005e0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 488 | `0x3e221c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 489 | `0x3e221c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x3e2228` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 491 | `0x3e2228` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x3e222c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 493 | `0x3e222c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x3e2230` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x3e2230` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x3e2248` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000310, 8), (con...` | Direct function call |
| 497 | `0x3e2248` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x3e2248` | **COPY** | `(unique, 0x10000310, 8)` | `(const, 0x81fc3b, 8)` | Direct copy/assignment of a value |
| 499 | `0x3e225c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81fb47, 8)` | Direct copy/assignment of a value |
| 500 | `0x3e2260` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x376, 8)` | Direct copy/assignment of a value |
| 501 | `0x3e2264` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x3e2264` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x3e2264` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x3e2268` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 505 | `0x3e2268` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3e2270` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0xfffffff6, 4)` | Integer equality comparison (==) |
| 507 | `0x3e2270` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x3e2270` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x3e2274` | **CBRANCH** | `` | `(ram, 0x3e1db8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 510 | `0x3e227c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 511 | `0x3e227c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 512 | `0x3e227c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 513 | `0x3e227c` | **CBRANCH** | `` | `(ram, 0x3e222c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 514 | `0x3e2298` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000318, 8), (con...` | Direct function call |
| 515 | `0x3e2298` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x3e2298` | **COPY** | `(unique, 0x10000318, 8)` | `(const, 0x81fda7, 8)` | Direct copy/assignment of a value |
| 517 | `0x3e229c` | **BRANCH** | `` | `(ram, 0x3e222c, 1)` | Unconditional jump to target address |
| 518 | `0x3e22a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 519 | `0x3e22ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 520 | `0x3e22ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x3e22b0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 522 | `0x3e22b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x3e22b4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 524 | `0x3e22b4` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 525 | `0x3e22bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 526 | `0x3e22bc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x3e22bc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9468, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x3e22c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 529 | `0x3e22c8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a0, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 530 | `0x3e22cc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x79a00, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 531 | `0x3e22d0` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 532 | `0x3e22dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4010, 8)` | Store value to memory address |
| 533 | `0x3e22dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x3e22e0` | **LOAD** | `(unique, 0x100005c8, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 535 | `0x3e22e0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100005c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 536 | `0x3e22e8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000266, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 537 | `0x3e22e8` | **CBRANCH** | `` | `(ram, 0x3e1ee4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 538 | `0x3e22e8` | **INT_RIGHT** | `(unique, 0x10000265, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 539 | `0x3e22e8` | **INT_AND** | `(unique, 0x10000266, 1)` | `(unique, 0x10000265, 1), (const, 0x1, 1)` | Bitwise AND |
| 540 | `0x3e22f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c0, 8)` | Load value from memory address |
| 541 | `0x3e22f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x3e22f0` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x3e22f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 544 | `0x3e22f8` | **CBRANCH** | `` | `(ram, 0x3e1ee4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 545 | `0x3e2310` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000308, 8), (reg...` | Direct function call |
| 546 | `0x3e2310` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x541, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x3e2310` | **COPY** | `(unique, 0x10000308, 8)` | `(const, 0x81fc19, 8)` | Direct copy/assignment of a value |
| 548 | `0x3e2314` | **BRANCH** | `` | `(ram, 0x3e1ee4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_XOR | Bitwise exclusive OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_SDIV | Signed integer division |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_2COMP | Two's complement negation (unary minus) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (unique, 0x24100, 8) | ? | — | 120 | 4002 | 3882 |
| plVar2 | (unique, 0x24100, 8) | ? | — | 131 | 4063 | 3932 |
| piVar3 | (unique, 0x24100, 8) | ? | — | 387 | 4013 | 3626 |
| piVar4 | (unique, 0x24100, 8) | ? | — | 652 | 4014 | 3362 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 843 | 3547 | 2704 |
| iVar8 | (unique, 0x23d00, 4) | ? | — | 987 | 3547 | 2560 |
| iVar8 | (unique, 0x34700, 4) | ? | — | 509 | 1837 | 1328 |
| iVar8 | (unique, 0x34700, 4) | ? | — | 506 | 1837 | 1331 |
| iVar8 | (unique, 0x4fd00, 4) | ? | — | 669 | 3547 | 2878 |
| iVar8 | (unique, 0x6c300, 4) | ? | — | 843 | 3623 | 2780 |
| iVar8 | (unique, 0x6c300, 4) | ? | — | 3621 | 3623 | 2 |
| iVar8 | (unique, 0x6c300, 4) | ? | — | 3622 | 3623 | 1 |
| iVar8 | (unique, 0x6c300, 4) | ? | — | 987 | 3620 | 2633 |
| iVar8 | (unique, 0x6c300, 4) | ? | — | 3618 | 3620 | 2 |
| iVar8 | (unique, 0x6c300, 4) | ? | — | 3619 | 3620 | 1 |
| iVar8 | (unique, 0x6c300, 4) | ? | — | 665 | 3617 | 2952 |
| iVar8 | (unique, 0x6c300, 4) | ? | — | 3615 | 3617 | 2 |
| iVar8 | (unique, 0x6c300, 4) | ? | — | 3616 | 3617 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1031 | 3510 | 2479 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1072 | 3510 | 2438 |
| iVar8 | (register, 0x4040, 4) | ? | — | 672 | 3547 | 2875 |
| iVar8 | (register, 0x4050, 4) | ? | — | 1837 | 2630 | 793 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 3513 | 4084 | 571 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 3513 | 3514 | 1 |
| iVar8 | (register, 0x40a8, 4) | ? | — | 1360 | 3513 | 2153 |
| fr | (register, 0x4000, 8) | ? | — | 1031 | 4144 | 3113 |
| uVar9 | (unique, 0x2b900, 4) | ? | — | 1353 | 3583 | 2230 |
| uVar9 | (unique, 0x4cd00, 4) | ? | — | 874 | 4156 | 3282 |
| uVar9 | (register, 0x4008, 4) | ? | — | 90 | 2427 | 2337 |
| uVar9 | (register, 0x4050, 4) | ? | — | 1142 | 3583 | 2441 |
| uVar9 | (register, 0x4050, 4) | ? | — | 3583 | 3584 | 1 |
| newhead | (register, 0x4008, 8) | ? | — | 44 | 4123 | 4079 |
| pcVar10 | (unique, 0x23700, 8) | ? | — | 203 | 2452 | 2249 |
| pcVar10 | (unique, 0x23700, 8) | ? | — | 1408 | 2452 | 1044 |
| pcVar10 | (unique, 0x23700, 8) | ? | — | 729 | 2448 | 1719 |
| pcVar10 | (unique, 0x23700, 8) | ? | — | 757 | 2448 | 1691 |
| pcVar10 | (register, 0x4008, 8) | ? | — | 212 | 2452 | 2240 |
| pcVar10 | (register, 0x4008, 8) | ? | — | 738 | 2448 | 1710 |
| uVar11 | (register, 0x4010, 8) | ? | — | 212 | 2472 | 2260 |
| uVar11 | (register, 0x4010, 8) | ? | — | 207 | 2472 | 2265 |
| uVar11 | (register, 0x4010, 8) | ? | — | 1412 | 2472 | 1060 |
| uVar11 | (register, 0x4010, 8) | ? | — | 738 | 2468 | 1730 |
| uVar11 | (register, 0x4010, 8) | ? | — | 735 | 2468 | 1733 |
| uVar11 | (register, 0x4010, 8) | ? | — | 761 | 2468 | 1707 |
| piVar5 | (unique, 0x24100, 8) | ? | — | 481 | 4019 | 3538 |
| pprVar6 | (unique, 0x24100, 8) | ? | — | 1018 | 4044 | 3026 |
| auVar22 | (unique, 0x10000094, 16) | ? | — | 342 | 3146 | 2804 |
| auVar22 | (register, 0x5000, 16) | ? | — | 342 | 2924 | 2582 |
| bVar7 | (unique, 0x30c00, 1) | ? | — | 92 | 3910 | 3818 |
| bVar7 | (unique, 0x30c00, 1) | ? | — | 1133 | 3586 | 2453 |
| bVar7 | (register, 0x108, 1) | ? | — | 868 | 881 | 13 |
| lVar16 | (unique, 0x100005d8, 8) | ? | — | 2835 | 4153 | 1318 |
| lVar16 | (unique, 0x100005e0, 8) | ? | — | 2835 | 4154 | 1319 |
| lVar16 | (unique, 0x100005e8, 8) | ? | — | 2835 | 4155 | 1320 |
| lVar16 | (register, 0x4010, 8) | ? | — | 1296 | 1345 | 49 |
| lVar16 | (register, 0x4048, 8) | ? | — | 523 | 2576 | 2053 |
| lVar16 | (register, 0x4048, 8) | ? | — | 977 | 982 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3703 | 3703 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3703 | 3714 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 3704 | 3714 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1088 | 3714 | 2626 |
| uVar17 | (register, 0x4048, 4) | ? | — | 1151 | 3580 | 2429 |
| uVar17 | (register, 0x4058, 4) | ? | — | 122 | 3496 | 3374 |
| lVar18 | (register, 0x40a0, 8) | ? | — | 1223 | 4155 | 2932 |
| uVar19 | (register, 0x5000, 5) | ? | — | 2959 | 4141 | 1182 |
| uVar12 | (unique, 0x24300, 4) | ? | — | 1144 | 1926 | 782 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 1201 | 1926 | 725 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 1161 | 1926 | 765 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 908 | 1932 | 1024 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 1937 | 4151 | 2214 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 882 | 1937 | 1055 |
| uVar12 | (unique, 0x100005d0, 4) | ? | — | 1932 | 4151 | 2219 |
| uVar12 | (unique, 0x100005d4, 4) | ? | — | 1932 | 4152 | 2220 |
| uVar12 | (register, 0x4040, 4) | ? | — | 132 | 2499 | 2367 |
| uVar12 | (register, 0x4060, 4) | ? | — | 1937 | 2730 | 793 |
| uVar13 | (unique, 0x28400, 4) | ? | — | 273 | 1941 | 1668 |
| uVar13 | (unique, 0x2b900, 4) | ? | — | 100 | 3499 | 3399 |
| uVar13 | (unique, 0x3b200, 4) | ? | — | 301 | 1941 | 1640 |
| uVar13 | (unique, 0x3b200, 4) | ? | — | 294 | 1941 | 1647 |
| uVar13 | (unique, 0x3b200, 4) | ? | — | 1938 | 4152 | 2214 |
| uVar13 | (unique, 0x49a00, 4) | ? | — | 550 | 3572 | 3022 |
| uVar13 | (unique, 0x79a00, 4) | ? | — | 724 | 3572 | 2848 |
| uVar13 | (unique, 0x100001f6, 4) | ? | — | 725 | 3572 | 2847 |
| uVar13 | (register, 0x4040, 4) | ? | — | 1131 | 2529 | 1398 |
| uVar13 | (register, 0x4050, 4) | ? | — | 120 | 3499 | 3379 |
| uVar13 | (register, 0x4050, 4) | ? | — | 3499 | 3500 | 1 |
| uVar13 | (register, 0x4050, 4) | ? | — | 1938 | 2638 | 700 |
| uVar13 | (register, 0x4058, 4) | ? | — | 1938 | 2691 | 753 |
| uVar13 | (register, 0x5000, 4) | ? | — | 534 | 3941 | 3407 |
| prVar14 | (register, 0x4040, 8) | ? | — | 2563 | 4048 | 1485 |
| prVar14 | (register, 0x4040, 8) | ? | — | 1048 | 2563 | 1515 |
| prVar14 | (register, 0x4040, 8) | ? | — | 1219 | 4050 | 2831 |
| uVar15 | (register, 0x4048, 8) | ? | — | 169 | 2572 | 2403 |
| uVar15 | (register, 0x4060, 8) | ? | — | 356 | 2729 | 2373 |
| auVar21 | (register, 0x5000, 16) | ? | — | 341 | 2986 | 2645 |
| auVar20 | (register, 0x5000, 13) | ? | — | 3003 | 3915 | 912 |
| auVar23 | (register, 0x5020, 16) | ? | — | 341 | 3076 | 2735 |
| auVar23 | (register, 0x5020, 16) | ? | — | 341 | 2935 | 2594 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| newhead | ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar8 | int | (register, 0x4000, 4) |
| iVar8 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (unique, 0x34700, 4) | 0x3e1eb4 | STORE@0x3e1eb8 |
| iVar8 | (unique, 0x6c300, 4) | 0x3e2078 | INT_ADD@0x3e207c |
| iVar8 | (unique, 0x6c300, 4) | 0x3e2014 | INT_ADD@0x3e2018 |
| iVar8 | (unique, 0x6c300, 4) | 0x3e1f64 | INT_ADD@0x3e1f68 |
| iVar8 | (register, 0x4040, 4) | 0x3e2080 | INT_ADD@0x3e2080 |
| iVar8 | (register, 0x40a8, 4) | 0x3e2230 | COPY@0x3e1dd8 |
| iVar8 | (register, 0x40a8, 4) | 0x3e2270 | INT_EQUAL@0x3e2270, MULTIEQUAL@0x3e2230 |
| uVar9 | (register, 0x4050, 4) | 0x3e21bc | INT_2COMP@0x3e21c0, INT_EQUAL@0x3e21d4 |
| pcVar10 | (register, 0x4008, 8) | 0x3e2264 | CALL@0x3e2268 |
| pcVar10 | (register, 0x4008, 8) | 0x3e20f4 | CALL@0x3e20f4 |
| uVar11 | (register, 0x4010, 8) | 0x3e2264 | CALL@0x3e2268 |
| uVar11 | (register, 0x4010, 8) | 0x3e20f4 | CALL@0x3e20f4 |
| lVar16 | (unique, 0x100005e8, 8) | 0x3e2150 | COPY@0x3e2150 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3e2150 | INDIRECT@0x3e215c |
| uVar12 | (unique, 0x3b200, 4) | 0x3e21d0 | INT_ADD@0x3e21f0 |
| uVar12 | (unique, 0x3b200, 4) | 0x3e1fac | STORE@0x3e1fb4, INT_OR@0x3e1fc0 |
| uVar12 | (unique, 0x3b200, 4) | 0x3e1fa0 | COPY@0x3e1fac |
| uVar13 | (unique, 0x3b200, 4) | 0x3e1de8 | INT_ADD@0x3e1df4 |
| uVar13 | (unique, 0x3b200, 4) | 0x3e1f9c | COPY@0x3e1fac |
| uVar13 | (unique, 0x100001f6, 4) | 0x3e20f4 | INT_ZEXT@0x3e20bc |
| uVar13 | (register, 0x4050, 4) | 0x3e1d28 | STORE@0x3e1d3c, INT_LEFT@0x3e1ddc, INT_OR@0x3e1ddc |
| prVar14 | (register, 0x4040, 8) | 0x3e2150 | PTRSUB@0x3e2150 |

### SSA Def-Use Graph

Nodes: 98 | Edges: 311

## Decompiler AST

Nodes: 1184 | Edges: 1183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e1cc0 | — |
| block_1 | BlockNode | B1 | 0x3e1cf0 | — |
| block_2 | BlockNode | B2 | 0x3e1cfc | — |
| block_3 | BlockNode | B3 | 0x3e1d0c | — |
| block_4 | BlockNode | B4 | 0x3e1da8 | — |
| block_5 | BlockNode | B5 | 0x3e1db4 | — |
| block_6 | BlockNode | B6 | 0x3e2250 | — |
| block_7 | BlockNode | B7 | 0x3e1d14 | — |
| block_8 | BlockNode | B8 | 0x3e1d20 | — |
| block_9 | BlockNode | B9 | 0x3e1d28 | — |
| block_10 | BlockNode | B10 | 0x3e1d50 | — |
| block_11 | BlockNode | B11 | 0x3e1d60 | — |
| block_12 | BlockNode | B12 | 0x3e1d6c | — |
| block_13 | BlockNode | B13 | 0x3e1d8c | — |
| block_14 | BlockNode | B14 | 0x3e1db4 | — |
| block_15 | BlockNode | B15 | 0x3e1d90 | — |
| block_16 | BlockNode | B16 | 0x3e1db4 | — |
| block_17 | BlockNode | B17 | 0x3e1ddc | — |
| block_18 | BlockNode | B18 | 0x3e1de8 | — |
| block_19 | BlockNode | B19 | 0x3e1de8 | — |
| block_20 | BlockNode | B20 | 0x3e1e00 | — |
| block_21 | BlockNode | B21 | 0x3e1eb4 | — |
| block_22 | BlockNode | B22 | 0x3e1eb4 | — |
| block_23 | BlockNode | B23 | 0x3e1ec4 | — |
| block_24 | BlockNode | B24 | 0x3e20fc | — |
| block_25 | BlockNode | B25 | 0x3e227c | — |
| block_26 | BlockNode | B26 | 0x3e2280 | — |
| block_27 | BlockNode | B27 | 0x3e210c | — |
| block_28 | BlockNode | B28 | 0x3e2138 | — |
| block_29 | BlockNode | B29 | 0x3e2150 | — |
| block_30 | BlockNode | B30 | 0x3e2270 | — |
| block_31 | BlockNode | B31 | 0x3e1db8 | — |
| block_32 | BlockNode | B32 | 0x3e216c | — |
| block_33 | BlockNode | B33 | 0x3e217c | — |
| block_34 | BlockNode | B34 | 0x3e2188 | — |
| block_35 | BlockNode | B35 | 0x3e2198 | — |
| block_36 | BlockNode | B36 | 0x3e21a0 | — |
| block_37 | BlockNode | B37 | 0x3e21b0 | — |
| block_38 | BlockNode | B38 | 0x3e21a4 | — |
| block_39 | BlockNode | B39 | 0x3e21bc | — |
| block_40 | BlockNode | B40 | 0x3e21d0 | — |
| block_41 | BlockNode | B41 | 0x3e21d0 | — |
| block_42 | BlockNode | B42 | 0x3e21dc | — |
| block_43 | BlockNode | B43 | 0x3e21e8 | — |
| block_44 | BlockNode | B44 | 0x3e22a0 | — |
| block_45 | BlockNode | B45 | 0x3e22ec | — |
| block_46 | BlockNode | B46 | 0x3e22fc | — |
| block_47 | BlockNode | B47 | 0x3e2200 | — |
| block_48 | BlockNode | B48 | 0x3e221c | — |
| block_49 | BlockNode | B49 | 0x3e222c | — |
| block_50 | BlockNode | B50 | 0x3e1db8 | — |
| block_51 | BlockNode | B51 | 0x3e1ed4 | — |
| block_52 | BlockNode | B52 | 0x3e1ee4 | — |
| block_53 | BlockNode | B53 | 0x3e1f74 | — |
| block_54 | BlockNode | B54 | 0x3e1f9c | — |
| block_55 | BlockNode | B55 | 0x3e1f9c | — |
| block_56 | BlockNode | B56 | 0x3e1fa0 | — |
| block_57 | BlockNode | B57 | 0x3e1fa0 | — |
| block_58 | BlockNode | B58 | 0x3e1fac | — |
| block_59 | BlockNode | B59 | 0x3e1fac | — |
| block_60 | BlockNode | B60 | 0x3e1fc0 | — |
| block_61 | BlockNode | B61 | 0x3e1fc8 | — |
| block_62 | BlockNode | B62 | 0x3e1fd0 | — |
| block_63 | BlockNode | B63 | 0x3e2014 | — |
| block_64 | BlockNode | B64 | 0x3e2014 | — |
| block_65 | BlockNode | B65 | 0x3e1efc | — |
| block_66 | BlockNode | B66 | 0x3e2020 | — |
| block_67 | BlockNode | B67 | 0x3e2038 | — |
| block_68 | BlockNode | B68 | 0x3e2078 | — |
| block_69 | BlockNode | B69 | 0x3e2078 | — |
| block_70 | BlockNode | B70 | 0x3e1f04 | — |
| block_71 | BlockNode | B71 | 0x3e1f0c | — |
| block_72 | BlockNode | B72 | 0x3e1f24 | — |
| block_73 | BlockNode | B73 | 0x3e1f64 | — |
| block_74 | BlockNode | B74 | 0x3e1f64 | — |
| block_75 | BlockNode | B75 | 0x3e2080 | — |
| block_76 | BlockNode | B76 | 0x3e208c | — |
| block_77 | BlockNode | B77 | 0x3e1db8 | — |
| block_78 | BlockNode | B78 | 0x3e209c | — |
| block_79 | BlockNode | B79 | 0x3e1db4 | — |
| block_80 | BlockNode | B80 | 0x3e20a4 | — |
| block_81 | BlockNode | B81 | 0x3e20d4 | — |
| block_82 | BlockNode | B82 | 0x3e1db4 | — |
| block_83 | BlockNode | B83 | 0x3e20dc | — |
| block_84 | BlockNode | B84 | 0x3e1db4 | — |
| stmt_0 | StmtNode | assignment | 0x3e1ce0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0xc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3e1ce4 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xc00, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3e1cec | 2 |
| expr_5 | ExprNode | None (ram, 0x3e1da8, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3e1cf0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0xf000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e1cf4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xf000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3e1cf8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3e1da8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3e1cfc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0xffe00000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e1d04 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0xffe00000, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3e1d08 | 8 |
| expr_17 | ExprNode | None (ram, 0x3e1da8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3e1d0c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x60000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3e1d10 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x3e1d10 | 11 |
| expr_23 | ExprNode | None (ram, 0x3e1da8, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3e1d14 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e1d1c | 13 |
| expr_27 | ExprNode | (unique, 0x30900, 4) (register, 0x4008, 4), (const, 0x14, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e1d1c | 14 |
| expr_29 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3e1d1c | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3e1d1c | 16 |
| expr_33 | ExprNode | None (ram, 0x3e1d28, 1), (unique, 0x10000288, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e1d1c | 17 |
| expr_35 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e1d1c | 18 |
| expr_37 | ExprNode | (unique, 0x10000288, 1) (unique, 0x30c00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3e1d24 | 19 |
| expr_39 | ExprNode | (unique, 0x7f00, 4) (register, 0x4008, 4), (const, 0x13, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e1d24 | 20 |
| expr_41 | ExprNode | (unique, 0x2b700, 4) (unique, 0x7f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e1d24 | 21 |
| expr_43 | ExprNode | (unique, 0x2b900, 4) (unique, 0x2b700, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3e1d28 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 4) (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e1d28 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x2b900, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e1d34 | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3e1d38 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_52 | StmtNode | store | 0x3e1d3c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3e1d3c | 27 |
| expr_55 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x78, 4) | — | — |
| stmt_56 | StmtNode | store | 0x3e1d40 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e1d40 | 29 |
| expr_59 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x7a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e1d44 | 30 |
| expr_61 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e1d44 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000330, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3e1d48 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e1d4c | 33 |
| expr_67 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3e1d4c | 34 |
| expr_69 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e1d4c | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3e1d4c | 36 |
| expr_73 | ExprNode | None (ram, 0x3e1d6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3e1d4c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e1d54 | 38 |
| expr_77 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb440, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3e1d58 | 39 |
| expr_79 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3e1d5c | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x3e1d5c | 41 |
| expr_83 | ExprNode | None (ram, 0x3e1d6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3e1d60 | 42 |
| expr_85 | ExprNode | (unique, 0x3fe00, 4) (register, 0x4060, 4), (register, 0x4008, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e1d60 | 43 |
| expr_87 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3e1d64 | 44 |
| expr_89 | ExprNode | (unique, 0x1000018e, 4) (unique, 0x3fe00, 4), (const, 0x180000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e1d68 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (unique, 0x1000018e, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x3e1d68 | 46 |
| expr_93 | ExprNode | None (ram, 0x3e1e00, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e1d6c | 47 |
| expr_95 | ExprNode | (unique, 0x81900, 4) (register, 0x4008, 4), (const, 0x11, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3e1d6c | 48 |
| expr_97 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3e1d74 | 49 |
| expr_99 | ExprNode | (unique, 0x82400, 8) (register, 0x4008, 8), (const, 0xa, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3e1d74 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (unique, 0x82400, 8), (const, 0x3, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3e1d7c | 51 |
| expr_103 | ExprNode | (unique, 0x79a00, 4) (const, 0x4, 4), (unique, 0x81f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e1d80 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x3, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3e1d84 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x79a00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3e1d84 | 54 |
| expr_109 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xbc, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e1d84 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x3e1d88 | 56 |
| expr_113 | ExprNode | None (ram, 0x3e1ddc, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3e1d8c | 57 |
| expr_115 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3e1d8c | 58 |
| expr_117 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e1d8c | 59 |
| expr_119 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3e1d8c | 60 |
| expr_121 | ExprNode | None (ram, 0x3e1db4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3e1d9c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (const, 0x81fbbe, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e1da0 | 62 |
| expr_125 | ExprNode | (register, 0x4010, 8) (const, 0x38f, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3e1da4 | 63 |
| expr_127 | ExprNode | None (ram, 0x3e2264, 1) | — | — |
| stmt_128 | StmtNode | load | 0x3e1dac | 64 |
| expr_129 | ExprNode | (unique, 0x1000057c, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3e1dac | 65 |
| expr_131 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e1dac | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000350, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3e1dac | 67 |
| expr_135 | ExprNode | (unique, 0x4a300, 1) (unique, 0x1000057c, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e1db0 | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000258, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x3e1db0 | 69 |
| expr_139 | ExprNode | None (ram, 0x3e2250, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3e1db0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000257, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3e1db0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000258, 1) (unique, 0x10000257, 1), (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e1db8 | 72 |
| expr_145 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_146 | StmtNode | return | 0x3e1dd8 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e1dd8 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3e1dd8 | 75 |
| expr_151 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3e1dd8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (const, 0xfffffff6, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3e1dd8 | 77 |
| expr_155 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_156 | StmtNode | return | 0x3e1dd8 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3e1dd8 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (register, 0x40a8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3e1dd8 | 80 |
| expr_161 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_162 | StmtNode | return | 0x3e1dd8 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e1dd8 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e1dd8 | 83 |
| expr_167 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_168 | StmtNode | return | 0x3e1dd8 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e1dd8 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3e1dd8 | 86 |
| expr_173 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_174 | StmtNode | return | 0x3e1dd8 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3e1dd8 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e1dd8 | 89 |
| expr_179 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_180 | StmtNode | return | 0x3e1dd8 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e1dd8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3e1dd8 | 92 |
| expr_185 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_186 | StmtNode | return | 0x3e1dd8 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3e1dd8 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e1dd8 | 95 |
| expr_191 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_192 | StmtNode | return | 0x3e1dd8 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e1dd8 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3e1dd8 | 98 |
| expr_197 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_198 | StmtNode | return | 0x3e1dd8 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3e1ddc | 100 |
| expr_201 | ExprNode | (unique, 0x28200, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3e1ddc | 101 |
| expr_203 | ExprNode | (unique, 0x28400, 4) (register, 0x4050, 4), (unique, 0x28200, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3e1de0 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x3e1de8 | 103 |
| expr_207 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3e1de8 | 104 |
| expr_209 | ExprNode | (unique, 0x3b200, 4) (const, 0x6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3e1de8 | 105 |
| expr_211 | ExprNode | (unique, 0x3b200, 4) (unique, 0x28400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e1df4 | 106 |
| expr_213 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (register, 0x4048, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e1df4 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | store | 0x3e1df8 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3e1df8 | 109 |
| expr_219 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x136, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3e1df8 | 110 |
| expr_221 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9448, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e1e00 | 111 |
| expr_223 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3e1e00 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0xb440, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e1e10 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 16) (register, 0x5008, 8), (register, 0x5000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3e1e10 | 114 |
| expr_229 | ExprNode | (register, 0x5008, 8) (register, 0x4008, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3e1e10 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 8) (register, 0x4008, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3e1e18 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 16) (register, 0x5028, 8), (register, 0x5020, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e1e18 | 117 |
| expr_235 | ExprNode | (register, 0x5028, 8) (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3e1e18 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 8) (const, 0xfffffffffffffffa, 8) | — | — |
| stmt_238 | StmtNode | call | 0x3e1e20 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 16) (const, 0x126, 4), (register, 0x5000, 16), (register, ... | — | — |
| stmt_240 | StmtNode | call | 0x3e1e24 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 16) (const, 0x126, 4), (register, 0x5000, 16), (unique, 0x... | — | — |
| stmt_242 | StmtNode | assignment | 0x3e1e24 | 121 |
| expr_243 | ExprNode | (unique, 0x10000094, 9) (unique, 0x1000009c, 1), (unique, 0x10000094, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3e1e24 | 122 |
| expr_245 | ExprNode | (unique, 0x10000094, 10) (unique, 0x1000009d, 1), (unique, 0x10000094, 9) | — | — |
| stmt_246 | StmtNode | assignment | 0x3e1e24 | 123 |
| expr_247 | ExprNode | (unique, 0x10000094, 11) (unique, 0x1000009e, 1), (unique, 0x10000094, 10) | — | — |
| stmt_248 | StmtNode | assignment | 0x3e1e24 | 124 |
| expr_249 | ExprNode | (unique, 0x10000094, 12) (unique, 0x1000009f, 1), (unique, 0x10000094, 11) | — | — |
| stmt_250 | StmtNode | assignment | 0x3e1e24 | 125 |
| expr_251 | ExprNode | (unique, 0x10000094, 13) (unique, 0x100000a0, 1), (unique, 0x10000094, 12) | — | — |
| stmt_252 | StmtNode | assignment | 0x3e1e24 | 126 |
| expr_253 | ExprNode | (unique, 0x10000094, 14) (unique, 0x100000a1, 1), (unique, 0x10000094, 13) | — | — |
| stmt_254 | StmtNode | assignment | 0x3e1e24 | 127 |
| expr_255 | ExprNode | (unique, 0x10000094, 15) (unique, 0x100000a2, 1), (unique, 0x10000094, 14) | — | — |
| stmt_256 | StmtNode | assignment | 0x3e1e24 | 128 |
| expr_257 | ExprNode | (unique, 0x10000094, 16) (unique, 0x100000a3, 1), (unique, 0x10000094, 15) | — | — |
| stmt_258 | StmtNode | assignment | 0x3e1e24 | 129 |
| expr_259 | ExprNode | (unique, 0x100000a3, 1) (const, 0xff, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3e1e24 | 130 |
| expr_261 | ExprNode | (unique, 0x100000a2, 1) (const, 0xff, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e1e24 | 131 |
| expr_263 | ExprNode | (unique, 0x100000a1, 1) (const, 0xff, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3e1e24 | 132 |
| expr_265 | ExprNode | (unique, 0x100000a0, 1) (const, 0xff, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3e1e24 | 133 |
| expr_267 | ExprNode | (unique, 0x1000009f, 1) (const, 0xff, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3e1e24 | 134 |
| expr_269 | ExprNode | (unique, 0x1000009e, 1) (const, 0xff, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e1e24 | 135 |
| expr_271 | ExprNode | (unique, 0x1000009d, 1) (const, 0xff, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3e1e24 | 136 |
| expr_273 | ExprNode | (unique, 0x1000009c, 1) (const, 0xf8, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e1e24 | 137 |
| expr_275 | ExprNode | (unique, 0x10000094, 8) (const, 0xfffffffffffffff7, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3e1e38 | 138 |
| expr_277 | ExprNode | (unique, 0x82400, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3e1e38 | 139 |
| expr_279 | ExprNode | (register, 0x4060, 8) (unique, 0x82400, 8), (const, 0xf, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3e1e3c | 140 |
| expr_281 | ExprNode | (unique, 0x7f00, 4) (register, 0x4008, 4), (const, 0x10, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3e1e3c | 141 |
| expr_283 | ExprNode | (unique, 0x2b700, 4) (unique, 0x7f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3e1e3c | 142 |
| expr_285 | ExprNode | (unique, 0x2b900, 4) (unique, 0x2b700, 4), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3e1e3c | 143 |
| expr_287 | ExprNode | (register, 0x4050, 4) (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3e1e40 | 144 |
| expr_289 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9440, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3e1e44 | 145 |
| expr_291 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9444, 8) | — | — |
| stmt_292 | StmtNode | store | 0x3e1e50 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x2b900, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3e1e50 | 147 |
| expr_295 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x181, 4) | — | — |
| stmt_296 | StmtNode | store | 0x3e1e54 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3e1e54 | 149 |
| expr_299 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3e1e54 | 150 |
| expr_301 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x183, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3e1e5c | 151 |
| expr_303 | ExprNode | (unique, 0x81900, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3e1e5c | 152 |
| expr_305 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3e1e64 | 153 |
| expr_307 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x944c, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3e1e68 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 1), (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e1e68 | 155 |
| expr_311 | ExprNode | (register, 0x5008, 1) (register, 0x5008, 1), (const, 0x3, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3e1e68 | 156 |
| expr_313 | ExprNode | (register, 0x500c, 1) (register, 0x500c, 1), (const, 0x3, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3e1e68 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 1) (register, 0x5000, 16), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3e1e68 | 158 |
| expr_317 | ExprNode | (register, 0x5004, 1) (register, 0x5000, 16), (const, 0x8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3e1e68 | 159 |
| expr_319 | ExprNode | (register, 0x5008, 1) (register, 0x5020, 16), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3e1e68 | 160 |
| expr_321 | ExprNode | (register, 0x500c, 1) (register, 0x5020, 16), (const, 0x8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3e1e68 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3e1e68 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 5) (unique, 0x100002ab, 5), (const, 0x1ffffffff, 5) | — | — |
| stmt_326 | StmtNode | assignment | 0x3e1e68 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 8) (const, 0x0, 3), (register, 0x5000, 5) | — | — |
| stmt_328 | StmtNode | assignment | 0x3e1e68 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 9) (register, 0x5008, 1), (register, 0x5000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3e1e68 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 12) (register, 0x5009, 3), (register, 0x5000, 9) | — | — |
| stmt_332 | StmtNode | assignment | 0x3e1e68 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 13) (register, 0x500c, 1), (register, 0x5000, 12) | — | — |
| stmt_334 | StmtNode | assignment | 0x3e1e68 | 167 |
| expr_335 | ExprNode | (unique, 0x100002ab, 5) (register, 0x5004, 1), (register, 0x5000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3e1e68 | 168 |
| expr_337 | ExprNode | (register, 0x5009, 3) (const, 0x0, 3) | — | — |
| stmt_338 | StmtNode | store | 0x3e1e6c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000584, 8), (register, 0x5008, 4) | — | — |
| stmt_340 | StmtNode | store | 0x3e1e6c | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000594, 8), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3e1e6c | 171 |
| expr_343 | ExprNode | (register, 0x5008, 8) (unique, 0x1000028d, 5) | — | — |
| stmt_344 | StmtNode | assignment | 0x3e1e6c | 172 |
| expr_345 | ExprNode | (unique, 0x1000028d, 5) (register, 0x5000, 13), (const, 0x8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3e1e6c | 173 |
| expr_347 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x59c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3e1e6c | 174 |
| expr_349 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x59d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3e1e6c | 175 |
| expr_351 | ExprNode | (register, 0x5008, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3e1e6c | 176 |
| expr_353 | ExprNode | (register, 0x500c, 4) (unique, 0x100005a4, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3e1e6c | 177 |
| expr_355 | ExprNode | (unique, 0x10000584, 8) (register, 0x4000, 8), (const, 0x9454, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3e1e6c | 178 |
| expr_357 | ExprNode | (unique, 0x1000058c, 8) (register, 0x4000, 8), (const, 0x9458, 8) | — | — |
| stmt_358 | StmtNode | store | 0x3e1e6c | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000058c, 8), (register, 0x500c, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3e1e6c | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 5), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3e1e6c | 181 |
| expr_363 | ExprNode | (register, 0x5004, 4) (unique, 0x100005ac, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3e1e6c | 182 |
| expr_365 | ExprNode | (unique, 0x10000594, 8) (register, 0x4000, 8), (const, 0x944c, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3e1e6c | 183 |
| expr_367 | ExprNode | (unique, 0x1000059c, 8) (register, 0x4000, 8), (const, 0x9450, 8) | — | — |
| stmt_368 | StmtNode | store | 0x3e1e6c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059c, 8), (register, 0x5004, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3e1e6c | 185 |
| expr_371 | ExprNode | (unique, 0x100005a4, 8) (register, 0x5008, 8), (const, 0x20, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3e1e6c | 186 |
| expr_373 | ExprNode | (unique, 0x100005ac, 8) (register, 0x5000, 8), (const, 0x20, 4) | — | — |
| stmt_374 | StmtNode | store | 0x3e1e70 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x81f00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3e1e70 | 188 |
| expr_377 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1b3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3e1e70 | 189 |
| expr_379 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x945c, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3e1e74 | 190 |
| expr_381 | ExprNode | (unique, 0x81900, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3e1e74 | 191 |
| expr_383 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_384 | StmtNode | store | 0x3e1e7c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x81f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3e1e7c | 193 |
| expr_387 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1c2, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3e1e7c | 194 |
| expr_389 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9460, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3e1e80 | 195 |
| expr_391 | ExprNode | (unique, 0x24300, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_392 | StmtNode | store | 0x3e1e88 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3e1e88 | 197 |
| expr_395 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1cb, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3e1e88 | 198 |
| expr_397 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9464, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3e1e94 | 199 |
| expr_399 | ExprNode | (unique, 0x8a00, 8) (register, 0x4008, 8), (const, 0xc, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3e1e94 | 200 |
| expr_401 | ExprNode | (unique, 0x7eb00, 8) (unique, 0x8a00, 8), (const, 0xf, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3e1e94 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (unique, 0x7eb00, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3e1e98 | 202 |
| expr_405 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94a0, 8) | — | — |
| stmt_406 | StmtNode | store | 0x3e1ea0 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3e1ea0 | 204 |
| expr_409 | ExprNode | (register, 0x4058, 4) (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x3e1ea0 | 205 |
| expr_411 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1e1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3e1ea8 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (register, 0x5008, 1), (const, 0x3, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e1ce0 | (register, 0x4040, 8) = int_and((register, 0x4008, 8), (const, 0xc00, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0xc00, 8) | inferred |
| 1 | 0x3e1ce4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xc00, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xc00, 8) | inferred |
| 2 | 0x3e1cec | if ((register, 0x108, 1)) goto (ram, 0x3e1da8, 1) |  | (ram, 0x3e1da8, 1), (register, 0x108, 1) | inferred |
| 3 | 0x3e1cf0 | (register, 0x4040, 8) = int_and((register, 0x4008, 8), (const, 0xf000, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0xf000, 8) | inferred |
| 4 | 0x3e1cf4 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0xf000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xf000, 8) | inferred |
| 5 | 0x3e1cf8 | if ((register, 0x108, 1)) goto (ram, 0x3e1da8, 1) |  | (ram, 0x3e1da8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x3e1cfc | (register, 0x4040, 8) = int_and((register, 0x4008, 8), (const, 0xffe00000, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0xffe00000, 8) | inferred |
| 7 | 0x3e1d04 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0xffe00000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0xffe00000, 8) | inferred |
| 8 | 0x3e1d08 | if ((register, 0x108, 1)) goto (ram, 0x3e1da8, 1) |  | (ram, 0x3e1da8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3e1d0c | (register, 0x4040, 8) = int_and((register, 0x4008, 8), (const, 0x60000, 8)) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x60000, 8) | inferred |
| 10 | 0x3e1d10 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3e1d10 | if ((unique, 0x31600, 1)) goto (ram, 0x3e1da8, 1) |  | (ram, 0x3e1da8, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x3e1d14 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 13 | 0x3e1d1c | (unique, 0x30900, 4) = int_right((register, 0x4008, 4), (const, 0x14, 4)) | (unique, 0x30900, 4) | (register, 0x4008, 4), (const, 0x14, 4) | inferred |
| 14 | 0x3e1d1c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 15 | 0x3e1d1c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3e1d1c | if ((unique, 0x10000288, 1)) goto (ram, 0x3e1d28, 1) |  | (ram, 0x3e1d28, 1), (unique, 0x10000288, 1) | inferred |
| 17 | 0x3e1d1c | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 18 | 0x3e1d1c | (unique, 0x10000288, 1) = bool_negate((unique, 0x30c00, 1)) | (unique, 0x10000288, 1) | (unique, 0x30c00, 1) | inferred |
| 19 | 0x3e1d24 | (unique, 0x7f00, 4) = int_right((register, 0x4008, 4), (const, 0x13, 4)) | (unique, 0x7f00, 4) | (register, 0x4008, 4), (const, 0x13, 4) | inferred |
| 20 | 0x3e1d24 | (unique, 0x2b700, 4) = int_xor((unique, 0x7f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x7f00, 4), (const, 0xffffffff, 4) | inferred |
| 21 | 0x3e1d24 | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x1, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x1, 4) | inferred |
| 22 | 0x3e1d28 | (register, 0x4058, 4) = int_zext((unique, 0x30c00, 1)) | (register, 0x4058, 4) | (unique, 0x30c00, 1) | inferred |
| 23 | 0x3e1d28 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x2b900, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x2b900, 4) | inferred |
| 24 | 0x3e1d34 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 25 | 0x3e1d38 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 26 | 0x3e1d3c | *((unique, 0x24100, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 4) | exact |
| 27 | 0x3e1d3c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x78, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x78, 4) | inferred |
| 28 | 0x3e1d40 | *((unique, 0x24100, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 4) | exact |
| 29 | 0x3e1d40 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x7a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x7a, 4) | inferred |
| 30 | 0x3e1d44 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 31 | 0x3e1d44 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000330, 8), (const, 0x8, 8) | inferred |
| 32 | 0x3e1d48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 33 | 0x3e1d4c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x7, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x7, 4) | inferred |
| 34 | 0x3e1d4c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 35 | 0x3e1d4c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3e1d4c | if ((unique, 0x30c00, 1)) goto (ram, 0x3e1d6c, 1) |  | (ram, 0x3e1d6c, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x3e1d4c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 38 | 0x3e1d54 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb440, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb440, 8) | inferred |
| 39 | 0x3e1d58 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 40 | 0x3e1d5c | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3e1d5c | if ((unique, 0x31600, 1)) goto (ram, 0x3e1d6c, 1) |  | (ram, 0x3e1d6c, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x3e1d60 | (unique, 0x3fe00, 4) = int_xor((register, 0x4060, 4), (register, 0x4008, 4)) | (unique, 0x3fe00, 4) | (register, 0x4060, 4), (register, 0x4008, 4) | inferred |
| 43 | 0x3e1d60 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 44 | 0x3e1d64 | (unique, 0x1000018e, 4) = int_and((unique, 0x3fe00, 4), (const, 0x180000, 4)) | (unique, 0x1000018e, 4) | (unique, 0x3fe00, 4), (const, 0x180000, 4) | inferred |
| 45 | 0x3e1d68 | (unique, 0x31600, 1) = int_notequal((unique, 0x1000018e, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (unique, 0x1000018e, 4), (const, 0x0, 4) | inferred |
| 46 | 0x3e1d68 | if ((unique, 0x31600, 1)) goto (ram, 0x3e1e00, 1) |  | (ram, 0x3e1e00, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x3e1d6c | (unique, 0x81900, 4) = int_right((register, 0x4008, 4), (const, 0x11, 4)) | (unique, 0x81900, 4) | (register, 0x4008, 4), (const, 0x11, 4) | inferred |
| 48 | 0x3e1d6c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 49 | 0x3e1d74 | (unique, 0x82400, 8) = int_right((register, 0x4008, 8), (const, 0xa, 8)) | (unique, 0x82400, 8) | (register, 0x4008, 8), (const, 0xa, 8) | inferred |
| 50 | 0x3e1d74 | (register, 0x4048, 8) = int_and((unique, 0x82400, 8), (const, 0x3, 8)) | (register, 0x4048, 8) | (unique, 0x82400, 8), (const, 0x3, 8) | inferred |
| 51 | 0x3e1d7c | (unique, 0x79a00, 4) = (const, 0x4, 4) - (unique, 0x81f00, 4) | (unique, 0x79a00, 4) | (const, 0x4, 4), (unique, 0x81f00, 4) | exact |
| 52 | 0x3e1d80 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0x3, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 53 | 0x3e1d84 | *((unique, 0xe300, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x79a00, 4) | exact |
| 54 | 0x3e1d84 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xbc, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xbc, 4) | inferred |
| 55 | 0x3e1d84 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 56 | 0x3e1d88 | if ((register, 0x108, 1)) goto (ram, 0x3e1ddc, 1) |  | (ram, 0x3e1ddc, 1), (register, 0x108, 1) | inferred |
| 57 | 0x3e1d8c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 58 | 0x3e1d8c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 59 | 0x3e1d8c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 60 | 0x3e1d8c | if ((unique, 0x30c00, 1)) goto (ram, 0x3e1db4, 1) |  | (ram, 0x3e1db4, 1), (unique, 0x30c00, 1) | inferred |
| 61 | 0x3e1d9c | (unique, 0x23700, 8) = copy((const, 0x81fbbe, 8)) | (unique, 0x23700, 8) | (const, 0x81fbbe, 8) | inferred |
| 62 | 0x3e1da0 | (register, 0x4010, 8) = copy((const, 0x38f, 8)) | (register, 0x4010, 8) | (const, 0x38f, 8) | inferred |
| 63 | 0x3e1da4 | branch((ram, 0x3e2264, 1)) |  | (ram, 0x3e2264, 1) | inferred |
| 64 | 0x3e1dac | (unique, 0x1000057c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000057c, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 65 | 0x3e1dac | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 66 | 0x3e1dac | (unique, 0xe300, 8) = ptrsub((unique, 0x10000350, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000350, 8), (const, 0x8, 8) | inferred |
| 67 | 0x3e1dac | (unique, 0x4a300, 1) = subpiece((unique, 0x1000057c, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x1000057c, 8), (const, 0x0, 4) | inferred |
| 68 | 0x3e1db0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000258, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000258, 1), (const, 0x0, 1) | inferred |
| 69 | 0x3e1db0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3e2250, 1) |  | (ram, 0x3e2250, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x3e1db0 | (unique, 0x10000257, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x10000257, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 71 | 0x3e1db0 | (unique, 0x10000258, 1) = int_and((unique, 0x10000257, 1), (const, 0x1, 1)) | (unique, 0x10000258, 1) | (unique, 0x10000257, 1), (const, 0x1, 1) | inferred |
| 72 | 0x3e1db8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 73 | 0x3e1dd8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 74 | 0x3e1dd8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 75 | 0x3e1dd8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 76 | 0x3e1dd8 | (register, 0x4000, 4) = copy((const, 0xfffffff6, 4)) | (register, 0x4000, 4) | (const, 0xfffffff6, 4) | inferred |
| 77 | 0x3e1dd8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 78 | 0x3e1dd8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 79 | 0x3e1dd8 | (register, 0x4000, 4) = copy((register, 0x40a8, 4)) | (register, 0x4000, 4) | (register, 0x40a8, 4) | inferred |
| 80 | 0x3e1dd8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 81 | 0x3e1dd8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 82 | 0x3e1dd8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 83 | 0x3e1dd8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 84 | 0x3e1dd8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 85 | 0x3e1dd8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 86 | 0x3e1dd8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 87 | 0x3e1dd8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 88 | 0x3e1dd8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x3e1dd8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 90 | 0x3e1dd8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 91 | 0x3e1dd8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x3e1dd8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 93 | 0x3e1dd8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 94 | 0x3e1dd8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 95 | 0x3e1dd8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 96 | 0x3e1dd8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 97 | 0x3e1dd8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x3e1dd8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 99 | 0x3e1dd8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 100 | 0x3e1ddc | (unique, 0x28200, 4) = int_left((register, 0x4050, 4), (const, 0x1, 4)) | (unique, 0x28200, 4) | (register, 0x4050, 4), (const, 0x1, 4) | inferred |
| 101 | 0x3e1ddc | (unique, 0x28400, 4) = int_or((register, 0x4050, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (register, 0x4050, 4), (unique, 0x28200, 4) | inferred |
| 102 | 0x3e1de0 | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 103 | 0x3e1de8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 104 | 0x3e1de8 | (unique, 0x3b200, 4) = copy((const, 0x6, 4)) | (unique, 0x3b200, 4) | (const, 0x6, 4) | inferred |
| 105 | 0x3e1de8 | (unique, 0x3b200, 4) = phi((unique, 0x28400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x28400, 4), (unique, 0x3b200, 4) | inferred |
| 106 | 0x3e1df4 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (register, 0x4048, 4) | exact |
| 107 | 0x3e1df4 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 108 | 0x3e1df8 | *((unique, 0xe300, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | exact |
| 109 | 0x3e1df8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x136, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x136, 4) | inferred |
| 110 | 0x3e1df8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 111 | 0x3e1e00 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 112 | 0x3e1e00 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0xb440, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0xb440, 8) | inferred |
| 113 | 0x3e1e10 | (register, 0x5000, 16) = piece((register, 0x5008, 8), (register, 0x5000, 8)) | (register, 0x5000, 16) | (register, 0x5008, 8), (register, 0x5000, 8) | inferred |
| 114 | 0x3e1e10 | (register, 0x5008, 8) = copy((register, 0x4008, 8)) | (register, 0x5008, 8) | (register, 0x4008, 8) | inferred |
| 115 | 0x3e1e10 | (register, 0x5000, 8) = copy((register, 0x4008, 8)) | (register, 0x5000, 8) | (register, 0x4008, 8) | inferred |
| 116 | 0x3e1e18 | (register, 0x5020, 16) = piece((register, 0x5028, 8), (register, 0x5020, 8)) | (register, 0x5020, 16) | (register, 0x5028, 8), (register, 0x5020, 8) | inferred |
| 117 | 0x3e1e18 | (register, 0x5028, 8) = copy((const, 0xfffffffffffffffc, 8)) | (register, 0x5028, 8) | (const, 0xfffffffffffffffc, 8) | inferred |
| 118 | 0x3e1e18 | (register, 0x5020, 8) = copy((const, 0xfffffffffffffffa, 8)) | (register, 0x5020, 8) | (const, 0xfffffffffffffffa, 8) | inferred |
| 119 | 0x3e1e20 | (register, 0x5020, 16) = (const, 0x126, 4)((register, 0x5000, 16), (register, 0x5020, 16), (const, 0x8, 1)) | (register, 0x5020, 16) | (const, 0x126, 4), (register, 0x5000, 16), (register, 0x5020, 16), ... | inferred |
| 120 | 0x3e1e24 | (register, 0x5000, 16) = (const, 0x126, 4)((register, 0x5000, 16), (unique, 0x10000094, 16), (const, 0x8, 1)) | (register, 0x5000, 16) | (const, 0x126, 4), (register, 0x5000, 16), (unique, 0x10000094, 16)... | inferred |
| 121 | 0x3e1e24 | (unique, 0x10000094, 9) = piece((unique, 0x1000009c, 1), (unique, 0x10000094, 8)) | (unique, 0x10000094, 9) | (unique, 0x1000009c, 1), (unique, 0x10000094, 8) | inferred |
| 122 | 0x3e1e24 | (unique, 0x10000094, 10) = piece((unique, 0x1000009d, 1), (unique, 0x10000094, 9)) | (unique, 0x10000094, 10) | (unique, 0x1000009d, 1), (unique, 0x10000094, 9) | inferred |
| 123 | 0x3e1e24 | (unique, 0x10000094, 11) = piece((unique, 0x1000009e, 1), (unique, 0x10000094, 10)) | (unique, 0x10000094, 11) | (unique, 0x1000009e, 1), (unique, 0x10000094, 10) | inferred |
| 124 | 0x3e1e24 | (unique, 0x10000094, 12) = piece((unique, 0x1000009f, 1), (unique, 0x10000094, 11)) | (unique, 0x10000094, 12) | (unique, 0x1000009f, 1), (unique, 0x10000094, 11) | inferred |
| 125 | 0x3e1e24 | (unique, 0x10000094, 13) = piece((unique, 0x100000a0, 1), (unique, 0x10000094, 12)) | (unique, 0x10000094, 13) | (unique, 0x100000a0, 1), (unique, 0x10000094, 12) | inferred |
| 126 | 0x3e1e24 | (unique, 0x10000094, 14) = piece((unique, 0x100000a1, 1), (unique, 0x10000094, 13)) | (unique, 0x10000094, 14) | (unique, 0x100000a1, 1), (unique, 0x10000094, 13) | inferred |
| 127 | 0x3e1e24 | (unique, 0x10000094, 15) = piece((unique, 0x100000a2, 1), (unique, 0x10000094, 14)) | (unique, 0x10000094, 15) | (unique, 0x100000a2, 1), (unique, 0x10000094, 14) | inferred |
| 128 | 0x3e1e24 | (unique, 0x10000094, 16) = piece((unique, 0x100000a3, 1), (unique, 0x10000094, 15)) | (unique, 0x10000094, 16) | (unique, 0x100000a3, 1), (unique, 0x10000094, 15) | inferred |
| 129 | 0x3e1e24 | (unique, 0x100000a3, 1) = copy((const, 0xff, 1)) | (unique, 0x100000a3, 1) | (const, 0xff, 1) | inferred |
| 130 | 0x3e1e24 | (unique, 0x100000a2, 1) = copy((const, 0xff, 1)) | (unique, 0x100000a2, 1) | (const, 0xff, 1) | inferred |
| 131 | 0x3e1e24 | (unique, 0x100000a1, 1) = copy((const, 0xff, 1)) | (unique, 0x100000a1, 1) | (const, 0xff, 1) | inferred |
| 132 | 0x3e1e24 | (unique, 0x100000a0, 1) = copy((const, 0xff, 1)) | (unique, 0x100000a0, 1) | (const, 0xff, 1) | inferred |
| 133 | 0x3e1e24 | (unique, 0x1000009f, 1) = copy((const, 0xff, 1)) | (unique, 0x1000009f, 1) | (const, 0xff, 1) | inferred |
| 134 | 0x3e1e24 | (unique, 0x1000009e, 1) = copy((const, 0xff, 1)) | (unique, 0x1000009e, 1) | (const, 0xff, 1) | inferred |
| 135 | 0x3e1e24 | (unique, 0x1000009d, 1) = copy((const, 0xff, 1)) | (unique, 0x1000009d, 1) | (const, 0xff, 1) | inferred |
| 136 | 0x3e1e24 | (unique, 0x1000009c, 1) = copy((const, 0xf8, 1)) | (unique, 0x1000009c, 1) | (const, 0xf8, 1) | inferred |
| 137 | 0x3e1e24 | (unique, 0x10000094, 8) = copy((const, 0xfffffffffffffff7, 8)) | (unique, 0x10000094, 8) | (const, 0xfffffffffffffff7, 8) | inferred |
| 138 | 0x3e1e38 | (unique, 0x82400, 8) = int_right((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0x82400, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 139 | 0x3e1e38 | (register, 0x4060, 8) = int_and((unique, 0x82400, 8), (const, 0xf, 8)) | (register, 0x4060, 8) | (unique, 0x82400, 8), (const, 0xf, 8) | inferred |
| 140 | 0x3e1e3c | (unique, 0x7f00, 4) = int_right((register, 0x4008, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (register, 0x4008, 4), (const, 0x10, 4) | inferred |
| 141 | 0x3e1e3c | (unique, 0x2b700, 4) = int_xor((unique, 0x7f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x7f00, 4), (const, 0xffffffff, 4) | inferred |
| 142 | 0x3e1e3c | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x1, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x1, 4) | inferred |
| 143 | 0x3e1e3c | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 144 | 0x3e1e40 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9440, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9440, 8) | inferred |
| 145 | 0x3e1e44 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9444, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9444, 8) | inferred |
| 146 | 0x3e1e50 | *((unique, 0x24100, 8)) = (unique, 0x2b900, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x2b900, 4) | exact |
| 147 | 0x3e1e50 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x181, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x181, 4) | inferred |
| 148 | 0x3e1e54 | *((unique, 0x24100, 8)) = (register, 0x4060, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4060, 4) | exact |
| 149 | 0x3e1e54 | (register, 0x4060, 4) = subpiece((register, 0x4060, 8), (const, 0x0, 4)) | (register, 0x4060, 4) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 150 | 0x3e1e54 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x183, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x183, 4) | inferred |
| 151 | 0x3e1e5c | (unique, 0x81900, 4) = int_right((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x81900, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 152 | 0x3e1e5c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 153 | 0x3e1e64 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x944c, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x944c, 8) | inferred |
| 154 | 0x3e1e68 | (register, 0x5000, 1) = int_and((register, 0x5000, 1), (const, 0x1, 1)) | (register, 0x5000, 1) | (register, 0x5000, 1), (const, 0x1, 1) | inferred |
| 155 | 0x3e1e68 | (register, 0x5008, 1) = int_and((register, 0x5008, 1), (const, 0x3, 1)) | (register, 0x5008, 1) | (register, 0x5008, 1), (const, 0x3, 1) | inferred |
| 156 | 0x3e1e68 | (register, 0x500c, 1) = int_and((register, 0x500c, 1), (const, 0x3, 1)) | (register, 0x500c, 1) | (register, 0x500c, 1), (const, 0x3, 1) | inferred |
| 157 | 0x3e1e68 | (register, 0x5000, 1) = subpiece((register, 0x5000, 16), (const, 0x0, 4)) | (register, 0x5000, 1) | (register, 0x5000, 16), (const, 0x0, 4) | inferred |
| 158 | 0x3e1e68 | (register, 0x5004, 1) = subpiece((register, 0x5000, 16), (const, 0x8, 4)) | (register, 0x5004, 1) | (register, 0x5000, 16), (const, 0x8, 4) | inferred |
| 159 | 0x3e1e68 | (register, 0x5008, 1) = subpiece((register, 0x5020, 16), (const, 0x0, 4)) | (register, 0x5008, 1) | (register, 0x5020, 16), (const, 0x0, 4) | inferred |
| 160 | 0x3e1e68 | (register, 0x500c, 1) = subpiece((register, 0x5020, 16), (const, 0x8, 4)) | (register, 0x500c, 1) | (register, 0x5020, 16), (const, 0x8, 4) | inferred |
| 161 | 0x3e1e68 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 162 | 0x3e1e68 | (register, 0x5000, 5) = int_and((unique, 0x100002ab, 5), (const, 0x1ffffffff, 5)) | (register, 0x5000, 5) | (unique, 0x100002ab, 5), (const, 0x1ffffffff, 5) | inferred |
| 163 | 0x3e1e68 | (register, 0x5000, 8) = piece((const, 0x0, 3), (register, 0x5000, 5)) | (register, 0x5000, 8) | (const, 0x0, 3), (register, 0x5000, 5) | inferred |
| 164 | 0x3e1e68 | (register, 0x5000, 9) = piece((register, 0x5008, 1), (register, 0x5000, 8)) | (register, 0x5000, 9) | (register, 0x5008, 1), (register, 0x5000, 8) | inferred |
| 165 | 0x3e1e68 | (register, 0x5000, 12) = piece((register, 0x5009, 3), (register, 0x5000, 9)) | (register, 0x5000, 12) | (register, 0x5009, 3), (register, 0x5000, 9) | inferred |
| 166 | 0x3e1e68 | (register, 0x5000, 13) = piece((register, 0x500c, 1), (register, 0x5000, 12)) | (register, 0x5000, 13) | (register, 0x500c, 1), (register, 0x5000, 12) | inferred |
| 167 | 0x3e1e68 | (unique, 0x100002ab, 5) = piece((register, 0x5004, 1), (register, 0x5000, 4)) | (unique, 0x100002ab, 5) | (register, 0x5004, 1), (register, 0x5000, 4) | inferred |
| 168 | 0x3e1e68 | (register, 0x5009, 3) = copy((const, 0x0, 3)) | (register, 0x5009, 3) | (const, 0x0, 3) | inferred |
| 169 | 0x3e1e6c | *((unique, 0x10000584, 8)) = (register, 0x5008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000584, 8), (register, 0x5008, 4) | exact |
| 170 | 0x3e1e6c | *((unique, 0x10000594, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000594, 8), (register, 0x5000, 4) | exact |
| 171 | 0x3e1e6c | (register, 0x5008, 8) = int_zext((unique, 0x1000028d, 5)) | (register, 0x5008, 8) | (unique, 0x1000028d, 5) | inferred |
| 172 | 0x3e1e6c | (unique, 0x1000028d, 5) = subpiece((register, 0x5000, 13), (const, 0x8, 4)) | (unique, 0x1000028d, 5) | (register, 0x5000, 13), (const, 0x8, 4) | inferred |
| 173 | 0x3e1e6c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x59c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x59c, 4) | inferred |
| 174 | 0x3e1e6c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x59d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x59d, 4) | inferred |
| 175 | 0x3e1e6c | (register, 0x5008, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x5008, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 176 | 0x3e1e6c | (register, 0x500c, 4) = subpiece((unique, 0x100005a4, 8), (const, 0x0, 4)) | (register, 0x500c, 4) | (unique, 0x100005a4, 8), (const, 0x0, 4) | inferred |
| 177 | 0x3e1e6c | (unique, 0x10000584, 8) = ptrsub((register, 0x4000, 8), (const, 0x9454, 8)) | (unique, 0x10000584, 8) | (register, 0x4000, 8), (const, 0x9454, 8) | inferred |
| 178 | 0x3e1e6c | (unique, 0x1000058c, 8) = ptrsub((register, 0x4000, 8), (const, 0x9458, 8)) | (unique, 0x1000058c, 8) | (register, 0x4000, 8), (const, 0x9458, 8) | inferred |
| 179 | 0x3e1e6c | *((unique, 0x1000058c, 8)) = (register, 0x500c, 4) |  | (const, 0x1b1, 4), (unique, 0x1000058c, 8), (register, 0x500c, 4) | exact |
| 180 | 0x3e1e6c | (register, 0x5000, 4) = subpiece((register, 0x5000, 5), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 5), (const, 0x0, 4) | inferred |
| 181 | 0x3e1e6c | (register, 0x5004, 4) = subpiece((unique, 0x100005ac, 8), (const, 0x0, 4)) | (register, 0x5004, 4) | (unique, 0x100005ac, 8), (const, 0x0, 4) | inferred |
| 182 | 0x3e1e6c | (unique, 0x10000594, 8) = ptrsub((register, 0x4000, 8), (const, 0x944c, 8)) | (unique, 0x10000594, 8) | (register, 0x4000, 8), (const, 0x944c, 8) | inferred |
| 183 | 0x3e1e6c | (unique, 0x1000059c, 8) = ptrsub((register, 0x4000, 8), (const, 0x9450, 8)) | (unique, 0x1000059c, 8) | (register, 0x4000, 8), (const, 0x9450, 8) | inferred |
| 184 | 0x3e1e6c | *((unique, 0x1000059c, 8)) = (register, 0x5004, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059c, 8), (register, 0x5004, 4) | exact |
| 185 | 0x3e1e6c | (unique, 0x100005a4, 8) = int_right((register, 0x5008, 8), (const, 0x20, 4)) | (unique, 0x100005a4, 8) | (register, 0x5008, 8), (const, 0x20, 4) | inferred |
| 186 | 0x3e1e6c | (unique, 0x100005ac, 8) = int_right((register, 0x5000, 8), (const, 0x20, 4)) | (unique, 0x100005ac, 8) | (register, 0x5000, 8), (const, 0x20, 4) | inferred |
| 187 | 0x3e1e70 | *((unique, 0xe300, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x81f00, 4) | exact |
| 188 | 0x3e1e70 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1b3, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1b3, 4) | inferred |
| 189 | 0x3e1e70 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x945c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x945c, 8) | inferred |
| 190 | 0x3e1e74 | (unique, 0x81900, 4) = int_right((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x81900, 4) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 191 | 0x3e1e74 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 192 | 0x3e1e7c | *((unique, 0xe300, 8)) = (unique, 0x81f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x81f00, 4) | exact |
| 193 | 0x3e1e7c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1c2, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1c2, 4) | inferred |
| 194 | 0x3e1e7c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9460, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9460, 8) | inferred |
| 195 | 0x3e1e80 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 196 | 0x3e1e88 | *((unique, 0xe300, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 4) | exact |
| 197 | 0x3e1e88 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1cb, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1cb, 4) | inferred |
| 198 | 0x3e1e88 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9464, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9464, 8) | inferred |
| 199 | 0x3e1e94 | (unique, 0x8a00, 8) = int_right((register, 0x4008, 8), (const, 0xc, 4)) | (unique, 0x8a00, 8) | (register, 0x4008, 8), (const, 0xc, 4) | inferred |
| 200 | 0x3e1e94 | (unique, 0x7eb00, 8) = int_and((unique, 0x8a00, 8), (const, 0xf, 8)) | (unique, 0x7eb00, 8) | (unique, 0x8a00, 8), (const, 0xf, 8) | inferred |
| 201 | 0x3e1e94 | (register, 0x108, 1) = int_equal((unique, 0x7eb00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7eb00, 8), (const, 0x0, 8) | inferred |
| 202 | 0x3e1e98 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94a0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94a0, 8) | inferred |
| 203 | 0x3e1ea0 | *((unique, 0x24100, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4058, 4) | exact |
| 204 | 0x3e1ea0 | (register, 0x4058, 4) = int_zext((register, 0x108, 1)) | (register, 0x4058, 4) | (register, 0x108, 1) | inferred |
| 205 | 0x3e1ea0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1e1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1e1, 4) | inferred |
| 206 | 0x3e1ea8 | (register, 0x108, 1) = int_notequal((register, 0x5008, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (register, 0x5008, 1), (const, 0x3, 1) | inferred |
| 207 | 0x3e1eb0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9410, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9410, 8) | inferred |
| 208 | 0x3e1eb4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 209 | 0x3e1eb4 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 210 | 0x3e1eb4 | (unique, 0x34700, 4) = phi((register, 0x4050, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4050, 4), (unique, 0x34700, 4) | inferred |
| 211 | 0x3e1eb8 | *((unique, 0x24100, 8)) = (unique, 0x34700, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x34700, 4) | exact |
| 212 | 0x3e1eb8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1fd, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1fd, 4) | inferred |
| 213 | 0x3e1ebc | *((register, 0x4048, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4008, 8) | exact |
| 214 | 0x3e1ebc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1ff, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1ff, 4) | inferred |
| 215 | 0x3e1ec0 | (unique, 0x31400, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 216 | 0x3e1ec0 | if ((unique, 0x31400, 1)) goto (ram, 0x3e1ee4, 1) |  | (ram, 0x3e1ee4, 1), (unique, 0x31400, 1) | inferred |
| 217 | 0x3e1ec8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94a8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94a8, 8) | inferred |
| 218 | 0x3e1ecc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 219 | 0x3e1ed0 | (unique, 0x30800, 1) = int_sless((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 220 | 0x3e1ed0 | if ((unique, 0x30800, 1)) goto (ram, 0x3e20fc, 1) |  | (ram, 0x3e20fc, 1), (unique, 0x30800, 1) | inferred |
| 221 | 0x3e1ed8 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x5000, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x5000, 4) | exact |
| 222 | 0x3e1ed8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 223 | 0x3e1ee0 | *((unique, 0xe300, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x23d00, 4) | exact |
| 224 | 0x3e1ee0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x220, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x220, 4) | inferred |
| 225 | 0x3e1ee0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9468, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9468, 8) | inferred |
| 226 | 0x3e1ee4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 227 | 0x3e1ee8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 228 | 0x3e1ee8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 229 | 0x3e1ef4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 230 | 0x3e1ef8 | if ((register, 0x108, 1)) goto (ram, 0x3e1f74, 1) |  | (ram, 0x3e1f74, 1), (register, 0x108, 1) | inferred |
| 231 | 0x3e1efc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 232 | 0x3e1f00 | if ((register, 0x108, 1)) goto (ram, 0x3e2020, 1) |  | (ram, 0x3e2020, 1), (register, 0x108, 1) | inferred |
| 233 | 0x3e1f04 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 234 | 0x3e1f08 | if ((register, 0x108, 1)) goto (ram, 0x3e20d4, 1) |  | (ram, 0x3e20d4, 1), (register, 0x108, 1) | inferred |
| 235 | 0x3e1f18 | *((unique, 0xe300, 8)) = (unique, 0x100002b0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002b0, 8) | exact |
| 236 | 0x3e1f18 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x257, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x257, 4) | inferred |
| 237 | 0x3e1f18 | (unique, 0x100002b0, 8) = ptrsub((const, 0x0, 8), (const, 0x3d4734, 8)) | (unique, 0x100002b0, 8) | (const, 0x0, 8), (const, 0x3d4734, 8) | inferred |
| 238 | 0x3e1f18 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9438, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9438, 8) | inferred |
| 239 | 0x3e1f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 240 | 0x3e1f20 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 241 | 0x3e1f20 | if ((unique, 0x31300, 1)) goto (ram, 0x3e208c, 1) |  | (ram, 0x3e208c, 1), (unique, 0x31300, 1) | inferred |
| 242 | 0x3e1f24 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 243 | 0x3e1f24 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 244 | 0x3e1f2c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 245 | 0x3e1f2c | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 246 | 0x3e1f38 | (unique, 0x100002c8, 8) = ptrsub((const, 0x0, 8), (const, 0x81b238, 8)) | (unique, 0x100002c8, 8) | (const, 0x0, 8), (const, 0x81b238, 8) | inferred |
| 247 | 0x3e1f40 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 248 | 0x3e1f40 | (register, 0x4050, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4050, 8) | (unique, 0x4d100, 4) | inferred |
| 249 | 0x3e1f40 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 250 | 0x3e1f44 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 251 | 0x3e1f44 | (unique, 0x100003e8, 8) = ptradd((unique, 0x100002c8, 8), (register, 0x4040, 8), (const, 0xc0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x100002c8, 8), (register, 0x4040, 8), (const, 0xc0, 8) | inferred |
| 252 | 0x3e1f44 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 253 | 0x3e1f44 | (unique, 0x10000518, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0x0, 8)) | (unique, 0x10000518, 8) | (unique, 0x100003f0, 8), (const, 0x0, 8) | inferred |
| 254 | 0x3e1f44 | (unique, 0xe300, 8) = ptradd((unique, 0x10000518, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000518, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 255 | 0x3e1f50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 256 | 0x3e1f50 | (unique, 0x100002f0, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x100002f0, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 257 | 0x3e1f50 | (unique, 0xe300, 8) = ptradd((unique, 0x100002f0, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f0, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 258 | 0x3e1f58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 259 | 0x3e1f5c | (unique, 0x55e00, 4) = int_mult((unique, 0x49a00, 4), (const, 0x2ee0, 4)) | (unique, 0x55e00, 4) | (unique, 0x49a00, 4), (const, 0x2ee0, 4) | inferred |
| 260 | 0x3e1f60 | (register, 0x4040, 8) = int_sext((unique, 0x55e00, 4)) | (register, 0x4040, 8) | (unique, 0x55e00, 4) | inferred |
| 261 | 0x3e1f64 | (unique, 0x6c400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 262 | 0x3e1f64 | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 263 | 0x3e1f64 | (unique, 0x6c300, 8) = int_sdiv((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x6c300, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 264 | 0x3e1f64 | (unique, 0x6c300, 4) = copy((const, 0x0, 4)) | (unique, 0x6c300, 4) | (const, 0x0, 4) | inferred |
| 265 | 0x3e1f64 | (unique, 0x6c300, 4) = subpiece((unique, 0x6c300, 8), (const, 0x0, 4)) | (unique, 0x6c300, 4) | (unique, 0x6c300, 8), (const, 0x0, 4) | inferred |
| 266 | 0x3e1f64 | (unique, 0x6c300, 4) = phi((unique, 0x6c300, 4), (unique, 0x6c300, 4)) | (unique, 0x6c300, 4) | (unique, 0x6c300, 4), (unique, 0x6c300, 4) | inferred |
| 267 | 0x3e1f68 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x6c300, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x6c300, 4) | exact |
| 268 | 0x3e1f6c | (unique, 0x4fd00, 4) = int_mult((unique, 0x23d00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x23d00, 4), (const, 0x4, 4) | inferred |
| 269 | 0x3e1f70 | branch((ram, 0x3e2080, 1)) |  | (ram, 0x3e2080, 1) | inferred |
| 270 | 0x3e1f88 | *((unique, 0xe300, 8)) = (unique, 0x100002c0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002c0, 8) | exact |
| 271 | 0x3e1f88 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x35a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x35a, 4) | inferred |
| 272 | 0x3e1f88 | (unique, 0x100002c0, 8) = ptrsub((const, 0x0, 8), (const, 0x3d7f2c, 8)) | (unique, 0x100002c0, 8) | (const, 0x0, 8), (const, 0x3d7f2c, 8) | inferred |
| 273 | 0x3e1f88 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9438, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9438, 8) | inferred |
| 274 | 0x3e1f8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 275 | 0x3e1f94 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 276 | 0x3e1f98 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 277 | 0x3e1f98 | (register, 0x4048, 8) = int_sext((unique, 0x100005f0, 4)) | (register, 0x4048, 8) | (unique, 0x100005f0, 4) | inferred |
| 278 | 0x3e1f98 | (unique, 0x100005f0, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x100005f0, 4) | (unique, 0x4cd00, 4) | inferred |
| 279 | 0x3e1f9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 280 | 0x3e1f9c | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 281 | 0x3e1f9c | (register, 0x4050, 4) = copy((const, 0x20, 4)) | (register, 0x4050, 4) | (const, 0x20, 4) | inferred |
| 282 | 0x3e1f9c | (register, 0x4058, 4) = copy((const, 0x11, 4)) | (register, 0x4058, 4) | (const, 0x11, 4) | inferred |
| 283 | 0x3e1fa0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 284 | 0x3e1fa0 | (unique, 0x3b200, 4) = copy((const, 0x11, 4)) | (unique, 0x3b200, 4) | (const, 0x11, 4) | inferred |
| 285 | 0x3e1fa0 | (unique, 0x3b200, 4) = phi((register, 0x4060, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4060, 4), (unique, 0x3b200, 4) | inferred |
| 286 | 0x3e1fa0 | (register, 0x4060, 4) = copy((const, 0x9, 4)) | (register, 0x4060, 4) | (const, 0x9, 4) | inferred |
| 287 | 0x3e1fa8 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 288 | 0x3e1fac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 289 | 0x3e1fac | (unique, 0x3b200, 4) = phi((unique, 0x100005d0, 4), (unique, 0x100005d4, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005d0, 4), (unique, 0x100005d4, 4) | inferred |
| 290 | 0x3e1fac | (unique, 0x100005d0, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100005d0, 4) | (unique, 0x3b200, 4) | inferred |
| 291 | 0x3e1fac | (unique, 0x100005d4, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100005d4, 4) | (unique, 0x3b200, 4) | inferred |
| 292 | 0x3e1fb0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x951c, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x951c, 8) | inferred |
| 293 | 0x3e1fb4 | *((unique, 0x24100, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x3b200, 4) | exact |
| 294 | 0x3e1fb4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x38c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x38c, 4) | inferred |
| 295 | 0x3e1fb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 296 | 0x3e1fbc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 297 | 0x3e1fbc | if ((unique, 0x31500, 1)) goto (ram, 0x3e1fc8, 1) |  | (ram, 0x3e1fc8, 1), (unique, 0x31500, 1) | inferred |
| 298 | 0x3e1fc0 | (unique, 0x59b00, 4) = int_or((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 299 | 0x3e1fc4 | *((unique, 0x24100, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4) | exact |
| 300 | 0x3e1fc4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x395, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x395, 4) | inferred |
| 301 | 0x3e1fc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 302 | 0x3e1fc8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 303 | 0x3e1fcc | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 304 | 0x3e1fcc | if ((unique, 0x31300, 1)) goto (ram, 0x3e208c, 1) |  | (ram, 0x3e208c, 1), (unique, 0x31300, 1) | inferred |
| 305 | 0x3e1fd4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 306 | 0x3e1fd4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 307 | 0x3e1fe8 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 308 | 0x3e1fe8 | (register, 0x4060, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4060, 8) | (unique, 0x4d100, 4) | inferred |
| 309 | 0x3e1fe8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 310 | 0x3e1ff8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 311 | 0x3e1ff8 | (unique, 0x100002e0, 8) = ptrsub((const, 0x0, 8), (const, 0x81b238, 8)) | (unique, 0x100002e0, 8) | (const, 0x0, 8), (const, 0x81b238, 8) | inferred |
| 312 | 0x3e1ff8 | (unique, 0x100004d0, 8) = ptradd((unique, 0x100002e0, 8), (register, 0x4048, 8), (const, 0xc0, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100002e0, 8), (register, 0x4048, 8), (const, 0xc0, 8) | inferred |
| 313 | 0x3e1ff8 | (unique, 0x100004d8, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x100004d0, 8), (const, 0x0, 8) | inferred |
| 314 | 0x3e1ff8 | (unique, 0x10000528, 8) = ptradd((unique, 0x100004d8, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x10000528, 8) | (unique, 0x100004d8, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 315 | 0x3e1ff8 | (unique, 0x10000530, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (unique, 0x10000528, 8), (const, 0x0, 8) | inferred |
| 316 | 0x3e1ff8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000530, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000530, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 317 | 0x3e1ffc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 318 | 0x3e1ffc | (unique, 0x100002f8, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x100002f8, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 319 | 0x3e1ffc | (unique, 0xe300, 8) = ptradd((unique, 0x100002f8, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f8, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 320 | 0x3e2000 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 321 | 0x3e2004 | (register, 0x4048, 8) = int_zext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 322 | 0x3e2008 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x23280, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (const, 0x23280, 4) | inferred |
| 323 | 0x3e200c | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 324 | 0x3e200c | (register, 0x4048, 8) = int_left((register, 0x4058, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (register, 0x4058, 8), (unique, 0x4f500, 8) | inferred |
| 325 | 0x3e2010 | (register, 0x4040, 8) = int_sext((unique, 0x55e00, 4)) | (register, 0x4040, 8) | (unique, 0x55e00, 4) | inferred |
| 326 | 0x3e2014 | (unique, 0x6c400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 327 | 0x3e2014 | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 328 | 0x3e2014 | (unique, 0x6c300, 8) = int_sdiv((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x6c300, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 329 | 0x3e2014 | (unique, 0x6c300, 4) = copy((const, 0x0, 4)) | (unique, 0x6c300, 4) | (const, 0x0, 4) | inferred |
| 330 | 0x3e2014 | (unique, 0x6c300, 4) = subpiece((unique, 0x6c300, 8), (const, 0x0, 4)) | (unique, 0x6c300, 4) | (unique, 0x6c300, 8), (const, 0x0, 4) | inferred |
| 331 | 0x3e2014 | (unique, 0x6c300, 4) = phi((unique, 0x6c300, 4), (unique, 0x6c300, 4)) | (unique, 0x6c300, 4) | (unique, 0x6c300, 4), (unique, 0x6c300, 4) | inferred |
| 332 | 0x3e2018 | (unique, 0x23d00, 4) = (unique, 0x6c300, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x6c300, 4), (unique, 0x48f00, 4) | exact |
| 333 | 0x3e201c | branch((ram, 0x3e2080, 1)) |  | (ram, 0x3e2080, 1) | inferred |
| 334 | 0x3e202c | *((unique, 0xe300, 8)) = (unique, 0x100002b8, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002b8, 8) | exact |
| 335 | 0x3e202c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x305, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x305, 4) | inferred |
| 336 | 0x3e202c | (unique, 0x100002b8, 8) = ptrsub((const, 0x0, 8), (const, 0x3d5410, 8)) | (unique, 0x100002b8, 8) | (const, 0x0, 8), (const, 0x3d5410, 8) | inferred |
| 337 | 0x3e202c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9438, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9438, 8) | inferred |
| 338 | 0x3e2030 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 339 | 0x3e2034 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 340 | 0x3e2034 | if ((unique, 0x31300, 1)) goto (ram, 0x3e208c, 1) |  | (ram, 0x3e208c, 1), (unique, 0x31300, 1) | inferred |
| 341 | 0x3e2038 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 342 | 0x3e2038 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 343 | 0x3e203c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 344 | 0x3e203c | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 345 | 0x3e2054 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 346 | 0x3e2054 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 347 | 0x3e2054 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 348 | 0x3e205c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 349 | 0x3e205c | (unique, 0x100002d0, 8) = ptrsub((const, 0x0, 8), (const, 0x81b238, 8)) | (unique, 0x100002d0, 8) | (const, 0x0, 8), (const, 0x81b238, 8) | inferred |
| 350 | 0x3e205c | (unique, 0x100004f0, 8) = ptradd((unique, 0x100002d0, 8), (register, 0x4048, 8), (const, 0xc0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x100002d0, 8), (register, 0x4048, 8), (const, 0xc0, 8) | inferred |
| 351 | 0x3e205c | (unique, 0x100004f8, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x100004f0, 8), (const, 0x0, 8) | inferred |
| 352 | 0x3e205c | (unique, 0x10000540, 8) = ptradd((unique, 0x100004f8, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000540, 8) | (unique, 0x100004f8, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 353 | 0x3e205c | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000540, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000540, 8), (const, 0x0, 8) | inferred |
| 354 | 0x3e205c | (unique, 0xc000, 8) = ptradd((unique, 0x10000548, 8), (register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000548, 8), (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 355 | 0x3e2068 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 356 | 0x3e2068 | (unique, 0x10000300, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x10000300, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 357 | 0x3e2068 | (unique, 0xe300, 8) = ptradd((unique, 0x10000300, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000300, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 358 | 0x3e206c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 359 | 0x3e2070 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x23280, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (const, 0x23280, 4) | inferred |
| 360 | 0x3e2074 | (register, 0x4040, 8) = int_sext((unique, 0x55e00, 4)) | (register, 0x4040, 8) | (unique, 0x55e00, 4) | inferred |
| 361 | 0x3e2078 | (unique, 0x6c400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 362 | 0x3e2078 | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 363 | 0x3e2078 | (unique, 0x6c300, 8) = int_sdiv((register, 0x4040, 8), (register, 0x4050, 8)) | (unique, 0x6c300, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | inferred |
| 364 | 0x3e2078 | (unique, 0x6c300, 4) = copy((const, 0x0, 4)) | (unique, 0x6c300, 4) | (const, 0x0, 4) | inferred |
| 365 | 0x3e2078 | (unique, 0x6c300, 4) = subpiece((unique, 0x6c300, 8), (const, 0x0, 4)) | (unique, 0x6c300, 4) | (unique, 0x6c300, 8), (const, 0x0, 4) | inferred |
| 366 | 0x3e2078 | (unique, 0x6c300, 4) = phi((unique, 0x6c300, 4), (unique, 0x6c300, 4)) | (unique, 0x6c300, 4) | (unique, 0x6c300, 4), (unique, 0x6c300, 4) | inferred |
| 367 | 0x3e207c | (unique, 0x23d00, 4) = (unique, 0x6c300, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x6c300, 4), (unique, 0x48f00, 4) | exact |
| 368 | 0x3e2080 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xfffffffc, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xfffffffc, 4) | exact |
| 369 | 0x3e2080 | (register, 0x4040, 4) = phi((unique, 0x4fd00, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 370 | 0x3e2080 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 371 | 0x3e2088 | *((unique, 0xe300, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x78c00, 4) | exact |
| 372 | 0x3e2088 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2a8, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2a8, 4) | inferred |
| 373 | 0x3e2088 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9468, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9468, 8) | inferred |
| 374 | 0x3e208c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 375 | 0x3e2090 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 376 | 0x3e2090 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9468, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9468, 8) | inferred |
| 377 | 0x3e2098 | (unique, 0x2400, 1) = int_sless((unique, 0x49a00, 4), (const, 0xd81, 4)) | (unique, 0x2400, 1) | (unique, 0x49a00, 4), (const, 0xd81, 4) | inferred |
| 378 | 0x3e2098 | if ((unique, 0x2400, 1)) goto (ram, 0x3e20cc, 1) |  | (ram, 0x3e20cc, 1), (unique, 0x2400, 1) | inferred |
| 379 | 0x3e209c | (unique, 0x100005b4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005b4, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 380 | 0x3e209c | (unique, 0x4a100, 1) = subpiece((unique, 0x100005b4, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005b4, 8), (const, 0x0, 4) | inferred |
| 381 | 0x3e20a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000262, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000262, 1), (const, 0x0, 1) | inferred |
| 382 | 0x3e20a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3e1db4, 1) |  | (ram, 0x3e1db4, 1), (unique, 0x30c00, 1) | inferred |
| 383 | 0x3e20a0 | (unique, 0x10000261, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000261, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 384 | 0x3e20a0 | (unique, 0x10000262, 1) = int_and((unique, 0x10000261, 1), (const, 0x1, 1)) | (unique, 0x10000262, 1) | (unique, 0x10000261, 1), (const, 0x1, 1) | inferred |
| 385 | 0x3e20ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 386 | 0x3e20b0 | (unique, 0x22f00, 4) = (unique, 0x49a00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x49a00, 4), (const, 0x4, 4) | exact |
| 387 | 0x3e20bc | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | exact |
| 388 | 0x3e20bc | (register, 0x4018, 8) = int_zext((unique, 0x100001f6, 4)) | (register, 0x4018, 8) | (unique, 0x100001f6, 4) | inferred |
| 389 | 0x3e20c0 | (unique, 0x23700, 8) = copy((const, 0x81fd42, 8)) | (unique, 0x23700, 8) | (const, 0x81fd42, 8) | inferred |
| 390 | 0x3e20c4 | (register, 0x4010, 8) = copy((const, 0x3fc, 8)) | (register, 0x4010, 8) | (const, 0x3fc, 8) | inferred |
| 391 | 0x3e20c8 | branch((ram, 0x3e20f4, 1)) |  | (ram, 0x3e20f4, 1) | inferred |
| 392 | 0x3e20d4 | (unique, 0x100005bc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005bc, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 393 | 0x3e20d4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100005bc, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100005bc, 8), (const, 0x0, 4) | inferred |
| 394 | 0x3e20d8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000264, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000264, 1), (const, 0x0, 1) | inferred |
| 395 | 0x3e20d8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3e1db4, 1) |  | (ram, 0x3e1db4, 1), (unique, 0x30c00, 1) | inferred |
| 396 | 0x3e20d8 | (unique, 0x10000263, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000263, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 397 | 0x3e20d8 | (unique, 0x10000264, 1) = int_and((unique, 0x10000263, 1), (const, 0x1, 1)) | (unique, 0x10000264, 1) | (unique, 0x10000263, 1), (const, 0x1, 1) | inferred |
| 398 | 0x3e20e8 | (unique, 0x23700, 8) = copy((const, 0x81fcc9, 8)) | (unique, 0x23700, 8) | (const, 0x81fcc9, 8) | inferred |
| 399 | 0x3e20ec | (register, 0x4010, 8) = copy((const, 0x3f6, 8)) | (register, 0x4010, 8) | (const, 0x3f6, 8) | inferred |
| 400 | 0x3e20f4 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (register, 0x4008, 8), (reg... | inferred |
| 401 | 0x3e20f4 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 402 | 0x3e20f4 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 403 | 0x3e20f4 | (unique, 0x100001f6, 4) = phi((unique, 0x79a00, 4), (unique, 0x49a00, 4)) | (unique, 0x100001f6, 4) | (unique, 0x79a00, 4), (unique, 0x49a00, 4) | inferred |
| 404 | 0x3e20f4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2e2, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2e2, 4) | inferred |
| 405 | 0x3e20f4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 406 | 0x3e2100 | (unique, 0x100005c4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100005c4, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 407 | 0x3e2100 | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 408 | 0x3e2100 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000460, 8), (const, 0x20, 8) | inferred |
| 409 | 0x3e2104 | (unique, 0x1000026f, 1) = int_and((unique, 0x100005c4, 4), (const, 0xc, 4)) | (unique, 0x1000026f, 1) | (unique, 0x100005c4, 4), (const, 0xc, 4) | inferred |
| 410 | 0x3e2108 | (unique, 0x31500, 1) = int_equal((unique, 0x1000026f, 1), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x1000026f, 1), (const, 0x0, 4) | inferred |
| 411 | 0x3e2108 | if ((unique, 0x31500, 1)) goto (ram, 0x3e227c, 1) |  | (ram, 0x3e227c, 1), (unique, 0x31500, 1) | inferred |
| 412 | 0x3e2114 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 413 | 0x3e2118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 414 | 0x3e211c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 415 | 0x3e2124 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 416 | 0x3e2124 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 417 | 0x3e2128 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 418 | 0x3e2128 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x407, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x407, 4) | inferred |
| 419 | 0x3e2128 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x407, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x407, 4) | inferred |
| 420 | 0x3e2134 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 421 | 0x3e2134 | if ((unique, 0x2400, 1)) goto (ram, 0x3e2270, 1) |  | (ram, 0x3e2270, 1), (unique, 0x2400, 1) | inferred |
| 422 | 0x3e213c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 423 | 0x3e2144 | (register, 0x40a0, 8) = copy((const, 0x5, 8)) | (register, 0x40a0, 8) | (const, 0x5, 8) | inferred |
| 424 | 0x3e2148 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 425 | 0x3e214c | (unique, 0x100005d8, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100005d8, 8) | (register, 0x40a0, 8) | inferred |
| 426 | 0x3e2150 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x3e2150 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 428 | 0x3e2150 | (unique, 0x100005e8, 8) = phi((unique, 0x100005d8, 8), (unique, 0x100005e0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100005d8, 8), (unique, 0x100005e0, 8) | inferred |
| 429 | 0x3e2150 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 430 | 0x3e2150 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 431 | 0x3e2150 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 432 | 0x3e2150 | (register, 0x40a0, 8) = copy((unique, 0x100005e8, 8)) | (register, 0x40a0, 8) | (unique, 0x100005e8, 8) | inferred |
| 433 | 0x3e2154 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 434 | 0x3e215c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 435 | 0x3e215c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x430, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x430, 4) | inferred |
| 436 | 0x3e215c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x430, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x430, 4) | inferred |
| 437 | 0x3e2168 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 438 | 0x3e2168 | if ((unique, 0x2400, 1)) goto (ram, 0x3e2270, 1) |  | (ram, 0x3e2270, 1), (unique, 0x2400, 1) | inferred |
| 439 | 0x3e2170 | (register, 0x4048, 8) = int_and((stack, 0xffffffffffffff98, 8), (const, 0xc00, 8)) | (register, 0x4048, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc00, 8) | inferred |
| 440 | 0x3e2174 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0xc00, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0xc00, 8) | inferred |
| 441 | 0x3e2178 | if ((register, 0x108, 1)) goto (ram, 0x3e2200, 1) |  | (ram, 0x3e2200, 1), (register, 0x108, 1) | inferred |
| 442 | 0x3e217c | (register, 0x4048, 8) = int_and((stack, 0xffffffffffffff98, 8), (const, 0xf000, 8)) | (register, 0x4048, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf000, 8) | inferred |
| 443 | 0x3e2180 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0xf000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0xf000, 8) | inferred |
| 444 | 0x3e2184 | if ((register, 0x108, 1)) goto (ram, 0x3e2200, 1) |  | (ram, 0x3e2200, 1), (register, 0x108, 1) | inferred |
| 445 | 0x3e2188 | (register, 0x4048, 8) = int_and((stack, 0xffffffffffffff98, 8), (const, 0xffe00000, 8)) | (register, 0x4048, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xffe00000, 8) | inferred |
| 446 | 0x3e2190 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0xffe00000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0xffe00000, 8) | inferred |
| 447 | 0x3e2194 | if ((register, 0x108, 1)) goto (ram, 0x3e2200, 1) |  | (ram, 0x3e2200, 1), (register, 0x108, 1) | inferred |
| 448 | 0x3e2198 | (register, 0x4048, 8) = int_and((stack, 0xffffffffffffff98, 8), (const, 0x60000, 8)) | (register, 0x4048, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x60000, 8) | inferred |
| 449 | 0x3e219c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 450 | 0x3e219c | if ((unique, 0x31600, 1)) goto (ram, 0x3e2200, 1) |  | (ram, 0x3e2200, 1), (unique, 0x31600, 1) | inferred |
| 451 | 0x3e21a0 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x14, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x14, 4) | inferred |
| 452 | 0x3e21a0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 453 | 0x3e21a0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 454 | 0x3e21a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3e21b0, 1) |  | (ram, 0x3e21b0, 1), (unique, 0x30c00, 1) | inferred |
| 455 | 0x3e21a0 | (register, 0x4040, 4) = subpiece((stack, 0xffffffffffffff98, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 4) | inferred |
| 456 | 0x3e21a8 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 457 | 0x3e21ac | branch((ram, 0x3e21bc, 1)) |  | (ram, 0x3e21bc, 1) | inferred |
| 458 | 0x3e21b8 | (unique, 0x7f00, 4) = int_right((register, 0x4040, 4), (const, 0x13, 4)) | (unique, 0x7f00, 4) | (register, 0x4040, 4), (const, 0x13, 4) | inferred |
| 459 | 0x3e21b8 | (unique, 0x2b700, 4) = int_xor((unique, 0x7f00, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x7f00, 4), (const, 0xffffffff, 4) | inferred |
| 460 | 0x3e21b8 | (unique, 0x2b900, 4) = int_and((unique, 0x2b700, 4), (const, 0x1, 4)) | (unique, 0x2b900, 4) | (unique, 0x2b700, 4), (const, 0x1, 4) | inferred |
| 461 | 0x3e21bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 462 | 0x3e21bc | (register, 0x4048, 4) = int_zext((unique, 0x1000021a, 1)) | (register, 0x4048, 4) | (unique, 0x1000021a, 1) | inferred |
| 463 | 0x3e21bc | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x2b900, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x2b900, 4) | inferred |
| 464 | 0x3e21bc | (unique, 0x1000021a, 1) = bool_negate((unique, 0x30c00, 1)) | (unique, 0x1000021a, 1) | (unique, 0x30c00, 1) | inferred |
| 465 | 0x3e21c0 | (unique, 0x56900, 4) = int_2comp((register, 0x4050, 4)) | (unique, 0x56900, 4) | (register, 0x4050, 4) | inferred |
| 466 | 0x3e21c4 | (unique, 0x24300, 4) = int_and((unique, 0x56900, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (unique, 0x56900, 4), (const, 0x3, 4) | inferred |
| 467 | 0x3e21c8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 468 | 0x3e21d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 469 | 0x3e21d0 | (unique, 0x3b200, 4) = copy((const, 0x6, 4)) | (unique, 0x3b200, 4) | (const, 0x6, 4) | inferred |
| 470 | 0x3e21d0 | (unique, 0x3b200, 4) = phi((unique, 0x24300, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x24300, 4), (unique, 0x3b200, 4) | inferred |
| 471 | 0x3e21d4 | (register, 0x108, 1) = int_equal((register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 472 | 0x3e21d8 | if ((register, 0x108, 1)) goto (ram, 0x3e2200, 1) |  | (ram, 0x3e2200, 1), (register, 0x108, 1) | inferred |
| 473 | 0x3e21dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 474 | 0x3e21e0 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (unique, 0x48f00, 4) | inferred |
| 475 | 0x3e21e4 | if ((register, 0x108, 1)) goto (ram, 0x3e2200, 1) |  | (ram, 0x3e2200, 1), (register, 0x108, 1) | inferred |
| 476 | 0x3e21ec | (unique, 0x81900, 4) = int_right((register, 0x4040, 4), (const, 0xa, 4)) | (unique, 0x81900, 4) | (register, 0x4040, 4), (const, 0xa, 4) | inferred |
| 477 | 0x3e21ec | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3, 4) | inferred |
| 478 | 0x3e21f0 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x81f00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x81f00, 4) | exact |
| 479 | 0x3e21f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 480 | 0x3e21f8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x23d00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x23d00, 4) | inferred |
| 481 | 0x3e21fc | if ((register, 0x108, 1)) goto (ram, 0x3e22a0, 1) |  | (ram, 0x3e22a0, 1), (register, 0x108, 1) | inferred |
| 482 | 0x3e2200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 483 | 0x3e2204 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 484 | 0x3e2208 | (register, 0x4050, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4050, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 485 | 0x3e2218 | (unique, 0x2400, 1) = int_sless((register, 0x4050, 8), (const, 0xffff, 8)) | (unique, 0x2400, 1) | (register, 0x4050, 8), (const, 0xffff, 8) | inferred |
| 486 | 0x3e2218 | if ((unique, 0x2400, 1)) goto (ram, 0x3e2150, 1) |  | (ram, 0x3e2150, 1), (unique, 0x2400, 1) | inferred |
| 487 | 0x3e2218 | (unique, 0x100005e0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005e0, 8) | (unique, 0x23700, 8) | inferred |
| 488 | 0x3e221c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 489 | 0x3e221c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 490 | 0x3e2228 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 491 | 0x3e2228 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x4e1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x4e1, 4) | inferred |
| 492 | 0x3e222c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 493 | 0x3e222c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 494 | 0x3e2230 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (register, 0x40a8, 4) | inferred |
| 495 | 0x3e2230 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 496 | 0x3e2248 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000310, 8), (const, 0x3be, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000310, 8), (c... | inferred |
| 497 | 0x3e2248 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x4f3, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x4f3, 4) | inferred |
| 498 | 0x3e2248 | (unique, 0x10000310, 8) = copy((const, 0x81fc3b, 8)) | (unique, 0x10000310, 8) | (const, 0x81fc3b, 8) | inferred |
| 499 | 0x3e225c | (unique, 0x23700, 8) = copy((const, 0x81fb47, 8)) | (unique, 0x23700, 8) | (const, 0x81fb47, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 85 | **Edges:** 124

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1cc0\n0x3e1cec"]
    BB1["Block 1\n0x3e1cf0\n0x3e1cf8"]
    BB2["Block 2\n0x3e1cfc\n0x3e1d08"]
    BB3["Block 3\n0x3e1d0c\n0x3e1d10"]
    BB4["Block 4\n0x3e1da8\n0x3e1db0"]
    BB5["Block 5\n0x3e1db4\n0x3e1dd8"]
    BB6["Block 6\n0x3e2250\n0x3e2260"]
    BB7["Block 7\n0x3e1d14\n0x3e1d1c"]
    BB8["Block 8\n0x3e1d20\n0x3e1d24"]
    BB9["Block 9\n0x3e1d28\n0x3e1d4c"]
    BB10["Block 10\n0x3e1d50\n0x3e1d5c"]
    BB11["Block 11\n0x3e1d60\n0x3e1d68"]
    BB12["Block 12\n0x3e1d6c\n0x3e1d88"]
    BB13["Block 13\n0x3e1d8c\n0x3e1d8c"]
    BB14["Block 14\n0x3e1db4\n0x3e1dd8"]
    BB15["Block 15\n0x3e1d90\n0x3e1da4"]
    BB16["Block 16\n0x3e1db4\n0x3e226c"]
    BB17["Block 17\n0x3e1ddc\n0x3e1de8"]
    BB18["Block 18\n0x3e1de8\n0x3e1de8"]
    BB19["Block 19\n0x3e1de8\n0x3e1dfc"]
    BB20["Block 20\n0x3e1e00\n0x3e1eb4"]
    BB21["Block 21\n0x3e1eb4\n0x3e1eb4"]
    BB22["Block 22\n0x3e1eb4\n0x3e1ec0"]
    BB23["Block 23\n0x3e1ec4\n0x3e1ed0"]
    BB24["Block 24\n0x3e20fc\n0x3e2108"]
    BB25["Block 25\n0x3e227c\n0x3e227c"]
    BB26["Block 26\n0x3e2280\n0x3e229c"]
    BB27["Block 27\n0x3e210c\n0x3e2134"]
    BB28["Block 28\n0x3e2138\n0x3e214c"]
    BB29["Block 29\n0x3e2150\n0x3e2168"]
    BB30["Block 30\n0x3e2270\n0x3e2274"]
    BB31["Block 31\n0x3e1db8\n0x3e1dd8"]
    BB32["Block 32\n0x3e216c\n0x3e2178"]
    BB33["Block 33\n0x3e217c\n0x3e2184"]
    BB34["Block 34\n0x3e2188\n0x3e2194"]
    BB35["Block 35\n0x3e2198\n0x3e219c"]
    BB36["Block 36\n0x3e21a0\n0x3e21a0"]
    BB37["Block 37\n0x3e21b0\n0x3e21b8"]
    BB38["Block 38\n0x3e21a4\n0x3e21ac"]
    BB39["Block 39\n0x3e21bc\n0x3e21d0"]
    BB40["Block 40\n0x3e21d0\n0x3e21d0"]
    BB41["Block 41\n0x3e21d0\n0x3e21d8"]
    BB42["Block 42\n0x3e21dc\n0x3e21e4"]
    BB43["Block 43\n0x3e21e8\n0x3e21fc"]
    BB44["Block 44\n0x3e22a0\n0x3e22e8"]
    BB45["Block 45\n0x3e22ec\n0x3e22f8"]
    BB46["Block 46\n0x3e22fc\n0x3e2314"]
    BB47["Block 47\n0x3e2200\n0x3e2218"]
    BB48["Block 48\n0x3e221c\n0x3e2228"]
    BB49["Block 49\n0x3e222c\n0x3e222c"]
    BB50["Block 50\n0x3e1db8\n0x3e224c"]
    BB51["Block 51\n0x3e1ed4\n0x3e1ee0"]
    BB52["Block 52\n0x3e1ee4\n0x3e1ef8"]
    BB53["Block 53\n0x3e1f74\n0x3e1f9c"]
    BB54["Block 54\n0x3e1f9c\n0x3e1f9c"]
    BB55["Block 55\n0x3e1f9c\n0x3e1fa0"]
    BB56["Block 56\n0x3e1fa0\n0x3e1fa0"]
    BB57["Block 57\n0x3e1fa0\n0x3e1fac"]
    BB58["Block 58\n0x3e1fac\n0x3e1fac"]
    BB59["Block 59\n0x3e1fac\n0x3e1fbc"]
    BB60["Block 60\n0x3e1fc0\n0x3e1fc4"]
    BB61["Block 61\n0x3e1fc8\n0x3e1fcc"]
    BB62["Block 62\n0x3e1fd0\n0x3e2014"]
    BB63["Block 63\n0x3e2014\n0x3e2014"]
    BB64["Block 64\n0x3e2014\n0x3e201c"]
    BB65["Block 65\n0x3e1efc\n0x3e1f00"]
    BB66["Block 66\n0x3e2020\n0x3e2034"]
    BB67["Block 67\n0x3e2038\n0x3e2078"]
    BB68["Block 68\n0x3e2078\n0x3e2078"]
    BB69["Block 69\n0x3e2078\n0x3e207c"]
    BB70["Block 70\n0x3e1f04\n0x3e1f08"]
    BB71["Block 71\n0x3e1f0c\n0x3e1f20"]
    BB72["Block 72\n0x3e1f24\n0x3e1f64"]
    BB73["Block 73\n0x3e1f64\n0x3e1f64"]
    BB74["Block 74\n0x3e1f64\n0x3e1f70"]
    BB75["Block 75\n0x3e2080\n0x3e2088"]
    BB76["Block 76\n0x3e208c\n0x3e2098"]
    BB77["Block 77\n0x3e1db8\n0x3e20d0"]
    BB78["Block 78\n0x3e209c\n0x3e20a0"]
    BB79["Block 79\n0x3e1db4\n0x3e1dd8"]
    BB80["Block 80\n0x3e20a4\n0x3e20c8"]
    BB81["Block 81\n0x3e20d4\n0x3e20d8"]
    BB82["Block 82\n0x3e1db4\n0x3e1dd8"]
    BB83["Block 83\n0x3e20dc\n0x3e20f0"]
    BB84["Block 84\n0x3e1db4\n0x3e20f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB84
    BB6 -->|"fallthrough"| BB84
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB84
    BB15 -->|"fallthrough"| BB84
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB52
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB51
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB49
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB49
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB77
    BB30 -->|"branch true"| BB77
    BB32 -->|"branch false"| BB47
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB47
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB47
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB47
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB52
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB52
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB52
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB29
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB77
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB65
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB76
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB75
    BB65 -->|"branch false"| BB70
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB76
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB75
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB81
    BB71 -->|"branch false"| BB76
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB84
    BB80 -->|"fallthrough"| BB84
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e1cc0 | 0x3e1cec | 0 | 2 |
| 1 | 0x3e1cf0 | 0x3e1cf8 | 1 | 2 |
| 2 | 0x3e1cfc | 0x3e1d08 | 1 | 2 |
| 3 | 0x3e1d0c | 0x3e1d10 | 1 | 2 |
| 4 | 0x3e1da8 | 0x3e1db0 | 4 | 2 |
| 5 | 0x3e1db4 | 0x3e1dd8 | 1 | 0 |
| 6 | 0x3e2250 | 0x3e2260 | 1 | 1 |
| 7 | 0x3e1d14 | 0x3e1d1c | 1 | 2 |
| 8 | 0x3e1d20 | 0x3e1d24 | 1 | 1 |
| 9 | 0x3e1d28 | 0x3e1d4c | 2 | 2 |
| 10 | 0x3e1d50 | 0x3e1d5c | 1 | 2 |
| 11 | 0x3e1d60 | 0x3e1d68 | 1 | 2 |
| 12 | 0x3e1d6c | 0x3e1d88 | 3 | 2 |
| 13 | 0x3e1d8c | 0x3e1d8c | 1 | 2 |
| 14 | 0x3e1db4 | 0x3e1dd8 | 1 | 0 |
| 15 | 0x3e1d90 | 0x3e1da4 | 1 | 1 |
| 16 | 0x3e1db4 | 0x3e226c | 2 | 0 |
| 17 | 0x3e1ddc | 0x3e1de8 | 1 | 2 |
| 18 | 0x3e1de8 | 0x3e1de8 | 1 | 1 |
| 19 | 0x3e1de8 | 0x3e1dfc | 2 | 1 |
| 20 | 0x3e1e00 | 0x3e1eb4 | 2 | 2 |
| 21 | 0x3e1eb4 | 0x3e1eb4 | 1 | 1 |
| 22 | 0x3e1eb4 | 0x3e1ec0 | 2 | 2 |
| 23 | 0x3e1ec4 | 0x3e1ed0 | 1 | 2 |
| 24 | 0x3e20fc | 0x3e2108 | 1 | 2 |
| 25 | 0x3e227c | 0x3e227c | 1 | 2 |
| 26 | 0x3e2280 | 0x3e229c | 1 | 1 |
| 27 | 0x3e210c | 0x3e2134 | 1 | 2 |
| 28 | 0x3e2138 | 0x3e214c | 1 | 1 |
| 29 | 0x3e2150 | 0x3e2168 | 2 | 2 |
| 30 | 0x3e2270 | 0x3e2274 | 2 | 2 |
| 31 | 0x3e1db8 | 0x3e1dd8 | 1 | 0 |
| 32 | 0x3e216c | 0x3e2178 | 1 | 2 |
| 33 | 0x3e217c | 0x3e2184 | 1 | 2 |
| 34 | 0x3e2188 | 0x3e2194 | 1 | 2 |
| 35 | 0x3e2198 | 0x3e219c | 1 | 2 |
| 36 | 0x3e21a0 | 0x3e21a0 | 1 | 2 |
| 37 | 0x3e21b0 | 0x3e21b8 | 1 | 1 |
| 38 | 0x3e21a4 | 0x3e21ac | 1 | 1 |
| 39 | 0x3e21bc | 0x3e21d0 | 2 | 2 |
| 40 | 0x3e21d0 | 0x3e21d0 | 1 | 1 |
| 41 | 0x3e21d0 | 0x3e21d8 | 2 | 2 |
| 42 | 0x3e21dc | 0x3e21e4 | 1 | 2 |
| 43 | 0x3e21e8 | 0x3e21fc | 1 | 2 |
| 44 | 0x3e22a0 | 0x3e22e8 | 1 | 2 |
| 45 | 0x3e22ec | 0x3e22f8 | 1 | 2 |
| 46 | 0x3e22fc | 0x3e2314 | 1 | 1 |
| 47 | 0x3e2200 | 0x3e2218 | 7 | 2 |
| 48 | 0x3e221c | 0x3e2228 | 1 | 1 |
| 49 | 0x3e222c | 0x3e222c | 3 | 1 |
| 50 | 0x3e1db8 | 0x3e224c | 2 | 0 |
| 51 | 0x3e1ed4 | 0x3e1ee0 | 1 | 1 |
| 52 | 0x3e1ee4 | 0x3e1ef8 | 5 | 2 |
| 53 | 0x3e1f74 | 0x3e1f9c | 1 | 2 |
| 54 | 0x3e1f9c | 0x3e1f9c | 1 | 1 |
| 55 | 0x3e1f9c | 0x3e1fa0 | 2 | 2 |
| 56 | 0x3e1fa0 | 0x3e1fa0 | 1 | 1 |
| 57 | 0x3e1fa0 | 0x3e1fac | 2 | 2 |
| 58 | 0x3e1fac | 0x3e1fac | 1 | 1 |
| 59 | 0x3e1fac | 0x3e1fbc | 2 | 2 |
| 60 | 0x3e1fc0 | 0x3e1fc4 | 1 | 1 |
| 61 | 0x3e1fc8 | 0x3e1fcc | 2 | 2 |
| 62 | 0x3e1fd0 | 0x3e2014 | 1 | 2 |
| 63 | 0x3e2014 | 0x3e2014 | 1 | 1 |
| 64 | 0x3e2014 | 0x3e201c | 2 | 1 |
| 65 | 0x3e1efc | 0x3e1f00 | 1 | 2 |
| 66 | 0x3e2020 | 0x3e2034 | 1 | 2 |
| 67 | 0x3e2038 | 0x3e2078 | 1 | 2 |
| 68 | 0x3e2078 | 0x3e2078 | 1 | 1 |
| 69 | 0x3e2078 | 0x3e207c | 2 | 1 |
| 70 | 0x3e1f04 | 0x3e1f08 | 1 | 2 |
| 71 | 0x3e1f0c | 0x3e1f20 | 1 | 2 |
| 72 | 0x3e1f24 | 0x3e1f64 | 1 | 2 |
| 73 | 0x3e1f64 | 0x3e1f64 | 1 | 1 |
| 74 | 0x3e1f64 | 0x3e1f70 | 2 | 1 |
| 75 | 0x3e2080 | 0x3e2088 | 3 | 1 |
| 76 | 0x3e208c | 0x3e2098 | 4 | 2 |
| 77 | 0x3e1db8 | 0x3e20d0 | 1 | 0 |
| 78 | 0x3e209c | 0x3e20a0 | 1 | 2 |
| 79 | 0x3e1db4 | 0x3e1dd8 | 1 | 0 |
| 80 | 0x3e20a4 | 0x3e20c8 | 1 | 1 |
| 81 | 0x3e20d4 | 0x3e20d8 | 1 | 2 |
| 82 | 0x3e1db4 | 0x3e1dd8 | 1 | 0 |
| 83 | 0x3e20dc | 0x3e20f0 | 1 | 1 |
| 84 | 0x3e1db4 | 0x3e20f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 68 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x3e1cc0\n0x3e1cef"]
    BB1["Block 1\n0x3e1cf0\n0x3e1cfb"]
    BB2["Block 2\n0x3e1cfc\n0x3e1d0b"]
    BB3["Block 3\n0x3e1d0c\n0x3e1d13"]
    BB4["Block 4\n0x3e1d14\n0x3e1d1f"]
    BB5["Block 5\n0x3e1d20\n0x3e1d27"]
    BB6["Block 6\n0x3e1d28\n0x3e1d4f"]
    BB7["Block 7\n0x3e1d50\n0x3e1d5f"]
    BB8["Block 8\n0x3e1d60\n0x3e1d6b"]
    BB9["Block 9\n0x3e1d6c\n0x3e1d8b"]
    BB10["Block 10\n0x3e1d8c\n0x3e1d8f"]
    BB11["Block 11\n0x3e1d90\n0x3e1da7"]
    BB12["Block 12\n0x3e1da8\n0x3e1db3"]
    BB13["Block 13\n0x3e1db4\n0x3e1db7"]
    BB14["Block 14\n0x3e1db8\n0x3e1ddb"]
    BB15["Block 15\n0x3e1ddc\n0x3e1dff"]
    BB16["Block 16\n0x3e1e00\n0x3e1ec3"]
    BB17["Block 17\n0x3e1ec4\n0x3e1ed3"]
    BB18["Block 18\n0x3e1ed4\n0x3e1ee3"]
    BB19["Block 19\n0x3e1ee4\n0x3e1efb"]
    BB20["Block 20\n0x3e1efc\n0x3e1f03"]
    BB21["Block 21\n0x3e1f04\n0x3e1f0b"]
    BB22["Block 22\n0x3e1f0c\n0x3e1f23"]
    BB23["Block 23\n0x3e1f24\n0x3e1f73"]
    BB24["Block 24\n0x3e1f74\n0x3e1fbf"]
    BB25["Block 25\n0x3e1fc0\n0x3e1fc7"]
    BB26["Block 26\n0x3e1fc8\n0x3e1fcf"]
    BB27["Block 27\n0x3e1fd0\n0x3e201f"]
    BB28["Block 28\n0x3e2020\n0x3e2037"]
    BB29["Block 29\n0x3e2038\n0x3e207f"]
    BB30["Block 30\n0x3e2080\n0x3e208b"]
    BB31["Block 31\n0x3e208c\n0x3e209b"]
    BB32["Block 32\n0x3e209c\n0x3e20a3"]
    BB33["Block 33\n0x3e20a4\n0x3e20cb"]
    BB34["Block 34\n0x3e20cc\n0x3e20d3"]
    BB35["Block 35\n0x3e20d4\n0x3e20db"]
    BB36["Block 36\n0x3e20dc\n0x3e20f3"]
    BB37["Block 37\n0x3e20f4\n0x3e20fb"]
    BB38["Block 38\n0x3e20fc\n0x3e210b"]
    BB39["Block 39\n0x3e210c\n0x3e2137"]
    BB40["Block 40\n0x3e2138\n0x3e214f"]
    BB41["Block 41\n0x3e2150\n0x3e216b"]
    BB42["Block 42\n0x3e216c\n0x3e217b"]
    BB43["Block 43\n0x3e217c\n0x3e2187"]
    BB44["Block 44\n0x3e2188\n0x3e2197"]
    BB45["Block 45\n0x3e2198\n0x3e219f"]
    BB46["Block 46\n0x3e21a0\n0x3e21a3"]
    BB47["Block 47\n0x3e21a4\n0x3e21af"]
    BB48["Block 48\n0x3e21b0\n0x3e21bb"]
    BB49["Block 49\n0x3e21bc\n0x3e21db"]
    BB50["Block 50\n0x3e21dc\n0x3e21e7"]
    BB51["Block 51\n0x3e21e8\n0x3e21ff"]
    BB52["Block 52\n0x3e2200\n0x3e221b"]
    BB53["Block 53\n0x3e221c\n0x3e222b"]
    BB54["Block 54\n0x3e222c\n0x3e222f"]
    BB55["Block 55\n0x3e2230\n0x3e2247"]
    BB56["Block 56\n0x3e2248\n0x3e224f"]
    BB57["Block 57\n0x3e2250\n0x3e2263"]
    BB58["Block 58\n0x3e2264\n0x3e226f"]
    BB59["Block 59\n0x3e2270\n0x3e2277"]
    BB60["Block 60\n0x3e2278\n0x3e227b"]
    BB61["Block 61\n0x3e227c\n0x3e227f"]
    BB62["Block 62\n0x3e2280\n0x3e2297"]
    BB63["Block 63\n0x3e2298\n0x3e229f"]
    BB64["Block 64\n0x3e22a0\n0x3e22eb"]
    BB65["Block 65\n0x3e22ec\n0x3e22fb"]
    BB66["Block 66\n0x3e22fc\n0x3e230f"]
    BB67["Block 67\n0x3e2310\n0x3e2317"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB58
    BB12 -->|"CONDITIONAL JUMP"| BB57
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB38
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB35
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB30
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB30
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB13
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"UNCONDITIONAL JUMP"| BB14
    BB35 -->|"CONDITIONAL JUMP"| BB13
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB13
    BB38 -->|"CONDITIONAL JUMP"| BB61
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB59
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB59
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB52
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB52
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB52
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB64
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB41
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB14
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB13
    BB59 -->|"CONDITIONAL JUMP"| BB14
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB55
    BB61 -->|"CONDITIONAL JUMP"| BB54
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB54
    BB64 -->|"CONDITIONAL JUMP"| BB19
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB19
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e1cc0 | 0x3e1cef | 12 |
| 1 | 0x3e1cf0 | 0x3e1cfb | 3 |
| 2 | 0x3e1cfc | 0x3e1d0b | 4 |
| 3 | 0x3e1d0c | 0x3e1d13 | 2 |
| 4 | 0x3e1d14 | 0x3e1d1f | 3 |
| 5 | 0x3e1d20 | 0x3e1d27 | 2 |
| 6 | 0x3e1d28 | 0x3e1d4f | 10 |
| 7 | 0x3e1d50 | 0x3e1d5f | 4 |
| 8 | 0x3e1d60 | 0x3e1d6b | 3 |
| 9 | 0x3e1d6c | 0x3e1d8b | 8 |
| 10 | 0x3e1d8c | 0x3e1d8f | 1 |
| 11 | 0x3e1d90 | 0x3e1da7 | 6 |
| 12 | 0x3e1da8 | 0x3e1db3 | 3 |
| 13 | 0x3e1db4 | 0x3e1db7 | 1 |
| 14 | 0x3e1db8 | 0x3e1ddb | 9 |
| 15 | 0x3e1ddc | 0x3e1dff | 9 |
| 16 | 0x3e1e00 | 0x3e1ec3 | 49 |
| 17 | 0x3e1ec4 | 0x3e1ed3 | 4 |
| 18 | 0x3e1ed4 | 0x3e1ee3 | 4 |
| 19 | 0x3e1ee4 | 0x3e1efb | 6 |
| 20 | 0x3e1efc | 0x3e1f03 | 2 |
| 21 | 0x3e1f04 | 0x3e1f0b | 2 |
| 22 | 0x3e1f0c | 0x3e1f23 | 6 |
| 23 | 0x3e1f24 | 0x3e1f73 | 20 |
| 24 | 0x3e1f74 | 0x3e1fbf | 19 |
| 25 | 0x3e1fc0 | 0x3e1fc7 | 2 |
| 26 | 0x3e1fc8 | 0x3e1fcf | 2 |
| 27 | 0x3e1fd0 | 0x3e201f | 20 |
| 28 | 0x3e2020 | 0x3e2037 | 6 |
| 29 | 0x3e2038 | 0x3e207f | 18 |
| 30 | 0x3e2080 | 0x3e208b | 3 |
| 31 | 0x3e208c | 0x3e209b | 4 |
| 32 | 0x3e209c | 0x3e20a3 | 2 |
| 33 | 0x3e20a4 | 0x3e20cb | 10 |
| 34 | 0x3e20cc | 0x3e20d3 | 2 |
| 35 | 0x3e20d4 | 0x3e20db | 2 |
| 36 | 0x3e20dc | 0x3e20f3 | 6 |
| 37 | 0x3e20f4 | 0x3e20fb | 2 |
| 38 | 0x3e20fc | 0x3e210b | 4 |
| 39 | 0x3e210c | 0x3e2137 | 11 |
| 40 | 0x3e2138 | 0x3e214f | 6 |
| 41 | 0x3e2150 | 0x3e216b | 7 |
| 42 | 0x3e216c | 0x3e217b | 4 |
| 43 | 0x3e217c | 0x3e2187 | 3 |
| 44 | 0x3e2188 | 0x3e2197 | 4 |
| 45 | 0x3e2198 | 0x3e219f | 2 |
| 46 | 0x3e21a0 | 0x3e21a3 | 1 |
| 47 | 0x3e21a4 | 0x3e21af | 3 |
| 48 | 0x3e21b0 | 0x3e21bb | 3 |
| 49 | 0x3e21bc | 0x3e21db | 8 |
| 50 | 0x3e21dc | 0x3e21e7 | 3 |
| 51 | 0x3e21e8 | 0x3e21ff | 6 |
| 52 | 0x3e2200 | 0x3e221b | 7 |
| 53 | 0x3e221c | 0x3e222b | 4 |
| 54 | 0x3e222c | 0x3e222f | 1 |
| 55 | 0x3e2230 | 0x3e2247 | 6 |
| 56 | 0x3e2248 | 0x3e224f | 2 |
| 57 | 0x3e2250 | 0x3e2263 | 5 |
| 58 | 0x3e2264 | 0x3e226f | 3 |
| 59 | 0x3e2270 | 0x3e2277 | 2 |
| 60 | 0x3e2278 | 0x3e227b | 1 |
| 61 | 0x3e227c | 0x3e227f | 1 |
| 62 | 0x3e2280 | 0x3e2297 | 6 |
| 63 | 0x3e2298 | 0x3e229f | 2 |
| 64 | 0x3e22a0 | 0x3e22eb | 19 |
| 65 | 0x3e22ec | 0x3e22fb | 4 |
| 66 | 0x3e22fc | 0x3e230f | 5 |
| 67 | 0x3e2310 | 0x3e2317 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 15 |
| 12 | 17 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 29 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 36 | 39 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 47 | 48 |
| 23 | 51 |
| 52 | 53 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 52 | 65 |
| 65 | 66 |
| 66 | 67 |
| 65 | 70 |
| 70 | 71 |
| 71 | 72 |
| 76 | 78 |
| 78 | 80 |
| 70 | 81 |
| 81 | 83 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | newhead | ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0x126, 4) |
| call_arg | callee: (const, 0x126, 4) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000584, 8) |
| global_write | addr: (unique, 0x10000594, 8) |
| global_write | addr: (unique, 0x1000058c, 8) |
| global_write | addr: (unique, 0x1000059c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |

## Call Graph

```mermaid
flowchart LR
    decode_header["decode_header"]
    INT123_read_frame_caller["INT123_read_frame"]
    INT123_read_frame_caller --> decode_header
    None_callee[""]
    decode_header -->|"call"| None_callee
    None_callee[""]
    decode_header -->|"call"| None_callee
    fprintf_callee["fprintf"]
    decode_header -->|"call"| fprintf_callee
    None_callee[""]
    decode_header --->|"indirect"| None_callee
    None_callee[""]
    decode_header --->|"indirect"| None_callee
    None_callee[""]
    decode_header --->|"indirect"| None_callee
    fprintf_callee["fprintf"]
    decode_header -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    decode_header -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    decode_header -->|"call"| fprintf_callee
    None_callee[""]
    decode_header --->|"indirect"| None_callee
    fprintf_callee["fprintf"]
    decode_header -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_read_frame` | `—` | `0x3df8b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x126, 4)` | `—` | `(const, 0x126, 4)` | `0x3e1e20` | No | No |  |
| `(const, 0x126, 4)` | `—` | `(const, 0x126, 4)` | `0x3e1e24` | No | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3e20f4` | No | Yes | fprintf |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e2128` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e215c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e2228` | Yes | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3e2248` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3e2268` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3e2298` | No | Yes | fprintf |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e22b0` | Yes | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3e2310` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86bdb8` | — | — | INDIRECTION | No | Yes |
| `0x89c138` | — | — | DATA | No | Yes |
| `0x3e0890` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e08f4` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3e055c` | INT123_read_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
