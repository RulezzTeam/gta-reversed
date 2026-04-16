# Function: `mpg123_length`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3df53c` |
| **Signature** | `off_t mpg123_length(mpg123_handle * mh)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 188 |
| **Body Range** | `0x3df53c` .. `0x3df82b` |

## Function Metadata

**Comment:**

libmpg123.c:1263
DWARF DIE: 1f6099
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3df53c
 * Signature: off_t mpg123_length(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: get_next_frame @ 0x3dda4c | (global)
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: mpg123_tell @ 0x3de3f0 | (global)
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: double | double
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* libmpg123.c:1263
   DWARF DIE: 1f6099
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

off_t mpg123_length(mpg123_handle *mh)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  off_t oVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  
                    /* Unresolved local var: int b@[???]
                       Unresolved local var: off_t length@[???] */
  if (mh == (mpg123_handle *)0x0) {
LAB_003df710:
    oVar4 = -1;
  }
  else {
                    /* Begin: inline int init_track(mpg123_handle * mh) */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int b@[???] */
    if (((mh->to_decode == 0) && (mh->fresh != 0)) && (iVar3 = get_next_frame(mh), iVar3 < 0)) {
      return (long)iVar3;
    }
    lVar6 = mh->track_samples;
    if (lVar6 < 0) {
      lVar6 = mh->track_frames;
      if (lVar6 < 1) {
        lVar6 = (mh->rdat).filelen;
        if (lVar6 < 1) {
          if (lVar6 == 0) {
            oVar4 = mpg123_tell(mh);
            return oVar4;
          }
          goto LAB_003df710;
        }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: double bpf@[???] */
        dVar9 = mh->mean_framesize;
        iVar3 = mh->lay;
        if (dVar9 == 0.0) {
                    /* Begin: inline double INT123_compute_bpf(mpg123_handle * fr) */
          uVar2 = iVar3 - 1;
          if (uVar2 < 3) {
            dVar9 = (*(double *)(&DAT_0081cde0 + (long)(int)uVar2 * 8) *
                    (double)(long)tabsel_123[mh->lsf][uVar2][mh->bitrate_index]) /
                    (double)(freqs[mh->sampling_frequency] << ((ulong)(uint)mh->lsf & 0x3f));
          }
          else {
            dVar9 = 1.0;
          }
        }
        if (iVar3 == 1) {
          dVar10 = 384.0;
        }
        else if (iVar3 == 2) {
          dVar10 = 1152.0;
        }
        else if (mh->lsf == 0) {
          dVar10 = *(double *)(&DAT_0081a6f0 + (ulong)(mh->mpeg25 != 0) * 8);
        }
        else {
          dVar10 = 576.0;
        }
        lVar6 = (long)(((double)lVar6 / dVar9) * dVar10);
      }
      else if (mh->lay == 1) {
        lVar6 = lVar6 * 0x180;
      }
      else if (mh->lay == 2) {
        lVar6 = lVar6 * 0x480;
      }
      else if (mh->lsf == 0) {
        lVar7 = 0x240;
        if (mh->mpeg25 == 0) {
          lVar7 = 0x480;
        }
        lVar6 = lVar7 * lVar6;
      }
      else {
        lVar6 = lVar6 * 0x240;
      }
    }
                    /* Begin: inline off_t INT123_frame_ins2outs(mpg123_handle * fr, off_t ins)
                       Unresolved local var: off_t outs@[???] */
    uVar2 = mh->down_sample;
    if (uVar2 < 3) {
      oVar4 = lVar6 >> ((ulong)uVar2 & 0x3f);
    }
    else {
      if (uVar2 == 3) {
                    /* Begin: inline off_t INT123_ntom_ins2outs(mpg123_handle * fr, off_t ins)
                       Unresolved local var: off_t soff@[???]
                       Unresolved local var: off_t ntm@[???]
                       Begin: lexical_block_2_0_0 - Disjoint
                       Unresolved local var: off_t block@[???] */
        if (mh->lay == 1) {
          lVar7 = 0x180;
        }
        else if (mh->lay == 2) {
          lVar7 = 0x480;
        }
        else if (mh->lsf == 0) {
          lVar7 = 0x240;
          if (mh->mpeg25 == 0) {
            lVar7 = 0x480;
          }
        }
        else {
          lVar7 = 0x240;
        }
        if (0 < lVar6) {
          lVar5 = 0;
          lVar8 = 0x4000;
          do {
                    /* Begin: lexical_block_2_0_0_0
                       Unresolved local var: off_t nowblock@[???] */
            lVar1 = lVar7;
            if (lVar6 <= lVar7) {
              lVar1 = lVar6;
            }
            lVar8 = lVar8 + lVar1 * mh->ntom_step;
            lVar6 = lVar6 - lVar1;
            lVar1 = lVar8 + 0x7fff;
            if (-1 < lVar8) {
              lVar1 = lVar8;
            }
            lVar5 = lVar5 + (lVar1 >> 0xf);
            lVar8 = lVar8 % 0x8000;
          } while (0 < lVar6);
          return lVar5;
        }
      }
      else {
        fprintf(_stderr,
                "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/frame.c:%i] error: Bad down_sample (%i) ... should not be possible!!\n"
                ,0x2d4,uVar2);
      }
      oVar4 = 0;
    }
  }
  return oVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3df54c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3df54c` | **CBRANCH** | `` | `(ram, 0x3df710, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3df554` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3df554` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3df558` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3df558` | **CBRANCH** | `` | `(ram, 0x3df580, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3df55c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3df560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x3df560` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9500, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3df564` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 10 | `0x3df564` | **CBRANCH** | `` | `(ram, 0x3df59c, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3df568` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3df56c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x3df56c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3df56c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3df570` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 16 | `0x3df570` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 17 | `0x3df574` | **CBRANCH** | `` | `(ram, 0x3df5d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3df578` | **INT_AND** | `(unique, 0x26000, 8)` | `(register, 0x4018, 8), (const, 0x3f, 8)` | Bitwise AND |
| 19 | `0x3df578` | **INT_SRIGHT** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x26000, 8)` | Signed (arithmetic) right bit shift |
| 20 | `0x3df57c` | **BRANCH** | `` | `(ram, 0x3df714, 1)` | Unconditional jump to target address |
| 21 | `0x3df580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 22 | `0x3df580` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3df584` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x3df584` | **CBRANCH** | `` | `(ram, 0x3df55c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3df58c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dda4c, 8), (register, 0x4000, 8)` | Direct function call |
| 26 | `0x3df58c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3df590` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 28 | `0x3df590` | **CBRANCH** | `` | `(ram, 0x3df55c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3df594` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x3df5a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x3df5a0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94f8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3df5a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 33 | `0x3df5a8` | **CBRANCH** | `` | `(ram, 0x3df5fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3df5b0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 35 | `0x3df5b0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3df5b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 37 | `0x3df5b8` | **CBRANCH** | `` | `(ram, 0x3df698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3df5bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 39 | `0x3df5c0` | **CBRANCH** | `` | `(ram, 0x3df6a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3df5c8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x480, 8)` | Integer multiplication |
| 41 | `0x3df5cc` | **BRANCH** | `` | `(ram, 0x3df568, 1)` | Unconditional jump to target address |
| 42 | `0x3df5d0` | **CBRANCH** | `` | `(ram, 0x3df6e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3df5d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 44 | `0x3df5d8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3df5dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 46 | `0x3df5e0` | **CBRANCH** | `` | `(ram, 0x3df6bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3df5e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 48 | `0x3df5e8` | **CBRANCH** | `` | `(ram, 0x3df6cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3df5ec` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 50 | `0x3df600` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 51 | `0x3df600` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3df600` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3df608` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 54 | `0x3df608` | **CBRANCH** | `` | `(ram, 0x3df70c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3df610` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 56 | `0x3df610` | **PTRSUB** | `(unique, 0x1a6500, 8)` | `(register, 0x4000, 8), (const, 0x9508, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3df618` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x3df618` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3df61c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Floating-point equality comparison |
| 60 | `0x3df620` | **CBRANCH** | `` | `(ram, 0x3df7bc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3df624` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer subtraction |
| 62 | `0x3df62c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 63 | `0x3df62c` | **CBRANCH** | `` | `(ram, 0x3df7b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3df634` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 65 | `0x3df634` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000223, 4)` | Zero-extend integer to a larger bit-width |
| 66 | `0x3df634` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3df634` | **CAST** | `(unique, 0x10000223, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 68 | `0x3df640` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x3df640` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 70 | `0x3df640` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3df650` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x49a00, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x3df650` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0x81b238, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3df658` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 74 | `0x3df658` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x3df658` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9444, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3df660` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 77 | `0x3df660` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3df660` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cc, 8), (register, 0x4078, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3df664` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x3df66c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 81 | `0x3df66c` | **PTRADD** | `(unique, 0x10000174, 8)` | `(unique, 0x100000c4, 8), (unique, 0x6db00, 8), (const, 0xc0, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3df66c` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000174, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3df66c` | **PTRADD** | `(unique, 0x100001d6, 8)` | `(unique, 0x1000017c, 8), (register, 0x4078, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3df66c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x100001d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3df66c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(unique, 0x100001de, 8), (register, 0x4058, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3df678` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x10000227, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x3df678` | **INT_MULT** | `(unique, 0x1a5e00, 8)` | `(unique, 0x1a3900, 8), (const, 0x8, 8)` | Integer multiplication |
| 88 | `0x3df678` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(unique, 0x100000d4, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3df678` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8)` | Load value from memory address |
| 90 | `0x3df678` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0x81cde0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3df678` | **CAST** | `(unique, 0x10000227, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 92 | `0x3df678` | **CAST** | `(unique, 0x1000022b, 8)` | `(unique, 0x1a6000, 8)` | Type cast without changing bit representation |
| 93 | `0x3df67c` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 94 | `0x3df680` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4060, 8), (const, 0x3f, 8)` | Bitwise AND |
| 95 | `0x3df680` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4070, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 96 | `0x3df684` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 97 | `0x3df688` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 98 | `0x3df68c` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4050, 8)` | P-code operation |
| 99 | `0x3df690` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point division |
| 100 | `0x3df694` | **BRANCH** | `` | `(ram, 0x3df7bc, 1)` | Unconditional jump to target address |
| 101 | `0x3df69c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x180, 8)` | Integer multiplication |
| 102 | `0x3df6a0` | **BRANCH** | `` | `(ram, 0x3df568, 1)` | Unconditional jump to target address |
| 103 | `0x3df6a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x3df6a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3df6ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 106 | `0x3df6ac` | **CBRANCH** | `` | `(ram, 0x3df720, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3df6b4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x240, 8)` | Integer multiplication |
| 108 | `0x3df6b8` | **BRANCH** | `` | `(ram, 0x3df568, 1)` | Unconditional jump to target address |
| 109 | `0x3df6bc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 110 | `0x3df6d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 111 | `0x3df6d0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3df6d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x3df6d4` | **CBRANCH** | `` | `(ram, 0x3df740, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3df6d8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 115 | `0x3df700` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000dc, 8), (con...` | Direct function call |
| 116 | `0x3df700` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3df700` | **COPY** | `(unique, 0x100000dc, 8)` | `(const, 0x81d118, 8)` | Direct copy/assignment of a value |
| 118 | `0x3df704` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 119 | `0x3df704` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3df708` | **BRANCH** | `` | `(ram, 0x3df714, 1)` | Unconditional jump to target address |
| 121 | `0x3df70c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 122 | `0x3df70c` | **CBRANCH** | `` | `(ram, 0x3df7a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3df710` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 124 | `0x3df710` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3df714` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3df714` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3df714` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 128 | `0x3df714` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 129 | `0x3df71c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 130 | `0x3df71c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 131 | `0x3df71c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 132 | `0x3df71c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 133 | `0x3df71c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 134 | `0x3df71c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 135 | `0x3df724` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 136 | `0x3df724` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3df72c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x3df734` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 139 | `0x3df734` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3df734` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 141 | `0x3df734` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3df738` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x3b500, 8), (register, 0x4040, 8)` | Integer multiplication |
| 143 | `0x3df73c` | **BRANCH** | `` | `(ram, 0x3df568, 1)` | Unconditional jump to target address |
| 144 | `0x3df744` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 145 | `0x3df744` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3df74c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 147 | `0x3df754` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 148 | `0x3df754` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3df754` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 150 | `0x3df75c` | **INT_SLESS** | `(unique, 0x100001f9, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 151 | `0x3df75c` | **CBRANCH** | `` | `(ram, 0x3df704, 1), (unique, 0x100001f9, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3df75c` | **MULTIEQUAL** | `(unique, 0x100001fa, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3df764` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 154 | `0x3df764` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3df768` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 156 | `0x3df76c` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 157 | `0x3df774` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3df774` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3df774` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3df778` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x4040, 8), (unique, 0x100001fa, 8)` | Signed integer less-than-or-equal (<=) |
| 161 | `0x3df778` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 162 | `0x3df778` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000213, 8), (unique, 0x1000021b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3df778` | **COPY** | `(unique, 0x10000213, 8)` | `(unique, 0x100001fa, 8)` | Direct copy/assignment of a value |
| 164 | `0x3df778` | **COPY** | `(unique, 0x1000021b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 165 | `0x3df77c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(unique, 0x3b500, 8), (register, 0x4050, 8)` | Integer multiplication |
| 166 | `0x3df77c` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x51700, 8)` | Integer addition |
| 167 | `0x3df780` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 168 | `0x3df784` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (const, 0x7fff, 8)` | Integer addition |
| 169 | `0x3df788` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 170 | `0x3df78c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 171 | `0x3df78c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000203, 8), (unique, 0x1000020b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3df78c` | **COPY** | `(unique, 0x10000203, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 173 | `0x3df78c` | **COPY** | `(unique, 0x1000020b, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 174 | `0x3df790` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x3b500, 8), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 175 | `0x3df790` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x8c00, 8)` | Integer addition |
| 176 | `0x3df79c` | **INT_SREM** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 177 | `0x3df7a0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 178 | `0x3df7a0` | **CBRANCH** | `` | `(ram, 0x3df774, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3df7b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3de3f0, 8), (register, 0x4000, 8)` | Direct function call |
| 180 | `0x3df7b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 181 | `0x3df7b4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3df7b4` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 183 | `0x3df7b8` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8)` | Direct copy/assignment of a value |
| 184 | `0x3df7bc` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4040, 8)` | P-code operation |
| 185 | `0x3df7bc` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3df7c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 187 | `0x3df7c4` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point division |
| 188 | `0x3df7c8` | **CBRANCH** | `` | `(ram, 0x3df7e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x3df7cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 190 | `0x3df7d0` | **CBRANCH** | `` | `(ram, 0x3df7ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x3df7d8` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x4092000000000000, 8)` | Direct copy/assignment of a value |
| 192 | `0x3df7dc` | **BRANCH** | `` | `(ram, 0x3df820, 1)` | Unconditional jump to target address |
| 193 | `0x3df7e4` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x4078000000000000, 8)` | Direct copy/assignment of a value |
| 194 | `0x3df7e8` | **BRANCH** | `` | `(ram, 0x3df820, 1)` | Unconditional jump to target address |
| 195 | `0x3df7f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 196 | `0x3df7f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x3df7f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 198 | `0x3df7f4` | **CBRANCH** | `` | `(ram, 0x3df804, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3df7fc` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x4082000000000000, 8)` | Direct copy/assignment of a value |
| 200 | `0x3df800` | **BRANCH** | `` | `(ram, 0x3df820, 1)` | Unconditional jump to target address |
| 201 | `0x3df808` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 202 | `0x3df808` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3df814` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 204 | `0x3df818` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 205 | `0x3df81c` | **INT_MULT** | `(unique, 0x1a5e00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer multiplication |
| 206 | `0x3df81c` | **PTRADD** | `(unique, 0x1a6000, 8)` | `(unique, 0x100000bc, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x3df81c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x10000233, 8)` | Load value from memory address |
| 208 | `0x3df81c` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0x81a6f0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3df81c` | **CAST** | `(unique, 0x10000233, 8)` | `(unique, 0x1a6000, 8)` | Type cast without changing bit representation |
| 210 | `0x3df820` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 211 | `0x3df820` | **MULTIEQUAL** | `(register, 0x5020, 8)` | `(register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3df824` | **TRUNC** | `(register, 0x4040, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 213 | `0x3df828` | **BRANCH** | `` | `(ram, 0x3df568, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| COPY | Direct copy/assignment of a value |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LEFT | Left bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |
| INT_SREM | Signed integer remainder / modulo |
| TRUNC | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| oVar4 | (register, 0x4000, 8) | ? | — | 665 | 666 | 1 |
| oVar4 | (register, 0x4000, 8) | ? | — | 70 | 1038 | 968 |
| oVar4 | (register, 0x4000, 8) | ? | — | 58 | 1038 | 980 |
| oVar4 | (register, 0x4000, 8) | ? | — | 117 | 1038 | 921 |
| oVar4 | (register, 0x4000, 8) | ? | — | 654 | 1038 | 384 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 175 | 1416 | 1241 |
| lVar5 | (register, 0x4000, 8) | ? | — | 175 | 1037 | 862 |
| lVar5 | (register, 0x4000, 8) | ? | — | 125 | 1037 | 912 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 44 | 286 | 242 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 428 | 1428 | 1000 |
| iVar3 | (unique, 0x49a00, 4) | ? | — | 411 | 571 | 160 |
| iVar3 | (register, 0x4000, 4) | ? | — | 674 | 680 | 6 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 146 | 853 | 707 |
| lVar1 | (unique, 0x3b500, 8) | ? | — | 171 | 847 | 676 |
| lVar1 | (unique, 0x10000203, 8) | ? | — | 847 | 1423 | 576 |
| lVar1 | (unique, 0x1000020b, 8) | ? | — | 847 | 1424 | 577 |
| lVar1 | (unique, 0x10000213, 8) | ? | — | 853 | 1425 | 572 |
| lVar1 | (unique, 0x1000021b, 8) | ? | — | 853 | 1426 | 573 |
| dVar10 | (register, 0x5020, 8) | ? | — | 585 | 1244 | 659 |
| dVar10 | (register, 0x5020, 8) | ? | — | 580 | 1244 | 664 |
| dVar10 | (register, 0x5020, 8) | ? | — | 602 | 1244 | 642 |
| dVar10 | (register, 0x5020, 8) | ? | — | 637 | 1244 | 607 |
| dVar10 | (register, 0x5020, 8) | ? | — | 643 | 1244 | 601 |
| lVar8 | (register, 0x4060, 8) | ? | — | 147 | 1424 | 1277 |
| lVar8 | (register, 0x4060, 8) | ? | — | 147 | 1150 | 1003 |
| lVar8 | (register, 0x4060, 8) | ? | — | 126 | 1150 | 1024 |
| lVar8 | (register, 0x4060, 8) | ? | — | 190 | 1150 | 960 |
| dVar9 | (register, 0x5000, 8) | ? | — | 561 | 1209 | 648 |
| dVar9 | (register, 0x5000, 8) | ? | — | 402 | 1297 | 895 |
| dVar9 | (register, 0x5000, 8) | ? | — | 542 | 1209 | 667 |
| dVar9 | (register, 0x5000, 8) | ? | — | 648 | 1209 | 561 |
| lVar6 | (register, 0x4040, 8) | ? | — | 141 | 1426 | 1285 |
| lVar6 | (register, 0x4040, 8) | ? | — | 58 | 1081 | 1023 |
| lVar6 | (register, 0x4040, 8) | ? | — | 33 | 1079 | 1046 |
| lVar6 | (register, 0x4040, 8) | ? | — | 336 | 1079 | 743 |
| lVar6 | (register, 0x4040, 8) | ? | — | 348 | 1079 | 731 |
| lVar6 | (register, 0x4040, 8) | ? | — | 374 | 1079 | 705 |
| lVar6 | (register, 0x4040, 8) | ? | — | 379 | 1079 | 700 |
| lVar6 | (register, 0x4040, 8) | ? | — | 589 | 1079 | 490 |
| lVar6 | (register, 0x4040, 8) | ? | — | 148 | 1081 | 933 |
| lVar6 | (register, 0x4040, 8) | ? | — | 292 | 379 | 87 |
| lVar6 | (register, 0x4040, 8) | ? | — | 386 | 652 | 266 |
| lVar7 | (unique, 0x3b500, 8) | ? | — | 374 | 854 | 480 |
| lVar7 | (unique, 0x3b500, 8) | ? | — | 370 | 854 | 484 |
| lVar7 | (unique, 0x3b500, 8) | ? | — | 372 | 854 | 482 |
| lVar7 | (unique, 0x3b500, 8) | ? | — | 239 | 1413 | 1174 |
| lVar7 | (unique, 0x3b500, 8) | ? | — | 241 | 1413 | 1172 |
| lVar7 | (unique, 0x100001fa, 8) | ? | — | 141 | 1425 | 1284 |
| lVar7 | (register, 0x4048, 8) | ? | — | 257 | 1413 | 1156 |
| lVar7 | (register, 0x4048, 8) | ? | — | 103 | 1413 | 1310 |
| lVar7 | (register, 0x4048, 8) | ? | — | 205 | 1413 | 1208 |
| mh | (register, 0x4000, 8) | ? | — | 17 | 1400 | 1383 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| oVar4 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar4 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar4 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar4 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar4 | typedef off_t int64_t | (register, 0x4000, 8) |
| lVar5 | long | (register, 0x4000, 8) |
| lVar5 | long | (register, 0x4000, 8) |
| mh | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| oVar4 | (register, 0x4000, 8) | 0x3df714 | RETURN@0x3df71c |
| lVar5 | (register, 0x4000, 8) | 0x3df774 | INT_ADD@0x3df790 |
| lVar1 | (unique, 0x3b500, 8) | 0x3df778 | INT_MULT@0x3df77c, INT_SUB@0x3df780 |
| lVar1 | (unique, 0x3b500, 8) | 0x3df78c | INT_SRIGHT@0x3df790 |
| dVar10 | (register, 0x5020, 8) | 0x3df820 | FLOAT_MULT@0x3df820 |
| lVar8 | (register, 0x4060, 8) | 0x3df774 | INT_ADD@0x3df77c |
| dVar9 | (register, 0x5000, 8) | 0x3df7bc | FLOAT_DIV@0x3df7c4 |
| lVar6 | (register, 0x4040, 8) | 0x3df774 | INT_SLESSEQUAL@0x3df778, COPY@0x3df778, INT_SUB@0x3df780 |
| lVar6 | (register, 0x4040, 8) | 0x3df568 | INT_SRIGHT@0x3df578, INT_SLESS@0x3df75c, MULTIEQUAL@0x3df774 |
| lVar7 | (unique, 0x3b500, 8) | 0x3df734 | INT_MULT@0x3df738 |
| lVar7 | (unique, 0x100001fa, 8) | 0x3df75c | INT_SLESSEQUAL@0x3df778, COPY@0x3df778 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 152

## Decompiler AST

Nodes: 483 | Edges: 482

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3df53c | — |
| block_1 | BlockNode | B1 | 0x3df550 | — |
| block_2 | BlockNode | B2 | 0x3df580 | — |
| block_3 | BlockNode | B3 | 0x3df588 | — |
| block_4 | BlockNode | B4 | 0x3df594 | — |
| block_5 | BlockNode | B5 | 0x3df55c | — |
| block_6 | BlockNode | B6 | 0x3df59c | — |
| block_7 | BlockNode | B7 | 0x3df5fc | — |
| block_8 | BlockNode | B8 | 0x3df70c | — |
| block_9 | BlockNode | B9 | 0x3df7a8 | — |
| block_10 | BlockNode | B10 | 0x3df710 | — |
| block_11 | BlockNode | B11 | 0x3df60c | — |
| block_12 | BlockNode | B12 | 0x3df624 | — |
| block_13 | BlockNode | B13 | 0x3df7b8 | — |
| block_14 | BlockNode | B14 | 0x3df630 | — |
| block_15 | BlockNode | B15 | 0x3df7bc | — |
| block_16 | BlockNode | B16 | 0x3df7e0 | — |
| block_17 | BlockNode | B17 | 0x3df7cc | — |
| block_18 | BlockNode | B18 | 0x3df7ec | — |
| block_19 | BlockNode | B19 | 0x3df804 | — |
| block_20 | BlockNode | B20 | 0x3df7f8 | — |
| block_21 | BlockNode | B21 | 0x3df7d4 | — |
| block_22 | BlockNode | B22 | 0x3df820 | — |
| block_23 | BlockNode | B23 | 0x3df5ac | — |
| block_24 | BlockNode | B24 | 0x3df698 | — |
| block_25 | BlockNode | B25 | 0x3df5bc | — |
| block_26 | BlockNode | B26 | 0x3df6a4 | — |
| block_27 | BlockNode | B27 | 0x3df720 | — |
| block_28 | BlockNode | B28 | 0x3df734 | — |
| block_29 | BlockNode | B29 | 0x3df734 | — |
| block_30 | BlockNode | B30 | 0x3df6b0 | — |
| block_31 | BlockNode | B31 | 0x3df5c4 | — |
| block_32 | BlockNode | B32 | 0x3df568 | — |
| block_33 | BlockNode | B33 | 0x3df578 | — |
| block_34 | BlockNode | B34 | 0x3df5d0 | — |
| block_35 | BlockNode | B35 | 0x3df6e8 | — |
| block_36 | BlockNode | B36 | 0x3df5d4 | — |
| block_37 | BlockNode | B37 | 0x3df6bc | — |
| block_38 | BlockNode | B38 | 0x3df5e4 | — |
| block_39 | BlockNode | B39 | 0x3df5ec | — |
| block_40 | BlockNode | B40 | 0x3df6cc | — |
| block_41 | BlockNode | B41 | 0x3df740 | — |
| block_42 | BlockNode | B42 | 0x3df754 | — |
| block_43 | BlockNode | B43 | 0x3df6d8 | — |
| block_44 | BlockNode | B44 | 0x3df75c | — |
| block_45 | BlockNode | B45 | 0x3df760 | — |
| block_46 | BlockNode | B46 | 0x3df774 | — |
| block_47 | BlockNode | B47 | 0x3df778 | — |
| block_48 | BlockNode | B48 | 0x3df778 | — |
| block_49 | BlockNode | B49 | 0x3df78c | — |
| block_50 | BlockNode | B50 | 0x3df78c | — |
| block_51 | BlockNode | B51 | 0x3df714 | — |
| block_52 | BlockNode | B52 | 0x3df704 | — |
| block_53 | BlockNode | B53 | 0x3df714 | — |
| stmt_0 | StmtNode | assignment | 0x3df54c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3df54c | 1 |
| expr_3 | ExprNode | None (ram, 0x3df710, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3df554 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3df554 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3df558 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3df558 | 5 |
| expr_11 | ExprNode | None (ram, 0x3df580, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3df55c | 6 |
| expr_13 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3df560 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3df560 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3df564 | 9 |
| expr_19 | ExprNode | (unique, 0x30800, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3df564 | 10 |
| expr_21 | ExprNode | None (ram, 0x3df59c, 1), (unique, 0x30800, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3df568 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_24 | StmtNode | load | 0x3df56c | 12 |
| expr_25 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3df56c | 13 |
| expr_27 | ExprNode | (register, 0x4018, 8) (unique, 0x49a00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3df56c | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3df570 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3df570 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3df574 | 17 |
| expr_35 | ExprNode | None (ram, 0x3df5d0, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3df578 | 18 |
| expr_37 | ExprNode | (unique, 0x26000, 8) (register, 0x4018, 8), (const, 0x3f, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3df578 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x26000, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3df57c | 20 |
| expr_41 | ExprNode | None (ram, 0x3df714, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3df580 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3df580 | 22 |
| expr_45 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3df584 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3df584 | 24 |
| expr_49 | ExprNode | None (ram, 0x3df55c, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | call | 0x3df58c | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (ram, 0x3dda4c, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3df58c | 26 |
| expr_53 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x2a2, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3df590 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3df590 | 28 |
| expr_57 | ExprNode | None (ram, 0x3df55c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3df594 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | load | 0x3df5a0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3df5a0 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94f8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3df5a8 | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3df5a8 | 33 |
| expr_67 | ExprNode | None (ram, 0x3df5fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3df5b0 | 34 |
| expr_69 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3df5b0 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3df5b4 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3df5b8 | 37 |
| expr_75 | ExprNode | None (ram, 0x3df698, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3df5bc | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3df5c0 | 39 |
| expr_79 | ExprNode | None (ram, 0x3df6a4, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3df5c8 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x480, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x3df5cc | 41 |
| expr_83 | ExprNode | None (ram, 0x3df568, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x3df5d0 | 42 |
| expr_85 | ExprNode | None (ram, 0x3df6e8, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x3df5d8 | 43 |
| expr_87 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3df5d8 | 44 |
| expr_89 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3df5dc | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x3df5e0 | 46 |
| expr_93 | ExprNode | None (ram, 0x3df6bc, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3df5e4 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3df5e8 | 48 |
| expr_97 | ExprNode | None (ram, 0x3df6cc, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3df5ec | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x480, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3df600 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3df600 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3df600 | 52 |
| expr_105 | ExprNode | (unique, 0x10000124, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3df608 | 53 |
| expr_107 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3df608 | 54 |
| expr_109 | ExprNode | None (ram, 0x3df70c, 1), (unique, 0x2400, 1) | — | — |
| stmt_110 | StmtNode | load | 0x3df610 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1a6500, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3df610 | 56 |
| expr_113 | ExprNode | (unique, 0x1a6500, 8) (register, 0x4000, 8), (const, 0x9508, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3df618 | 57 |
| expr_115 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3df618 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3df61c | 59 |
| expr_119 | ExprNode | (register, 0x101, 1) (register, 0x5000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x3df620 | 60 |
| expr_121 | ExprNode | None (ram, 0x3df7bc, 1), (register, 0x101, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3df624 | 61 |
| expr_123 | ExprNode | (unique, 0x78c00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3df62c | 62 |
| expr_125 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3df62c | 63 |
| expr_127 | ExprNode | None (ram, 0x3df7b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_128 | StmtNode | load | 0x3df634 | 64 |
| expr_129 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3df634 | 65 |
| expr_131 | ExprNode | (register, 0x4060, 8) (unique, 0x10000223, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3df634 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3df634 | 67 |
| expr_135 | ExprNode | (unique, 0x10000223, 4) (unique, 0x49a00, 4) | — | — |
| stmt_136 | StmtNode | load | 0x3df640 | 68 |
| expr_137 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3df640 | 69 |
| expr_139 | ExprNode | (register, 0x4078, 8) (unique, 0x4d100, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3df640 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9448, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3df650 | 71 |
| expr_143 | ExprNode | (unique, 0x6db00, 8) (unique, 0x49a00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3df650 | 72 |
| expr_145 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0x81b238, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3df658 | 73 |
| expr_147 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3df658 | 74 |
| expr_149 | ExprNode | (register, 0x4058, 8) (unique, 0x4d100, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3df658 | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9444, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3df660 | 76 |
| expr_153 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3df660 | 77 |
| expr_155 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0x81b3b8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3df660 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cc, 8), (register, 0x4078, 8), (const, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x3df664 | 79 |
| expr_159 | ExprNode | (register, 0x4078, 8) (unique, 0x78c00, 4) | — | — |
| stmt_160 | StmtNode | load | 0x3df66c | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3df66c | 81 |
| expr_163 | ExprNode | (unique, 0x10000174, 8) (unique, 0x100000c4, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_164 | StmtNode | assignment | 0x3df66c | 82 |
| expr_165 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000174, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3df66c | 83 |
| expr_167 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x1000017c, 8), (register, 0x4078, 8), (cons... | — | — |
| stmt_168 | StmtNode | assignment | 0x3df66c | 84 |
| expr_169 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001d6, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3df66c | 85 |
| expr_171 | ExprNode | (unique, 0x1a5b00, 8) (unique, 0x100001de, 8), (register, 0x4058, 8), (const,... | — | — |
| stmt_172 | StmtNode | assignment | 0x3df678 | 86 |
| expr_173 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x10000227, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3df678 | 87 |
| expr_175 | ExprNode | (unique, 0x1a5e00, 8) (unique, 0x1a3900, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3df678 | 88 |
| expr_177 | ExprNode | (unique, 0x1a6000, 8) (unique, 0x100000d4, 8), (unique, 0x1a5e00, 8), (const,... | — | — |
| stmt_178 | StmtNode | load | 0x3df678 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1000022b, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3df678 | 90 |
| expr_181 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0x81cde0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3df678 | 91 |
| expr_183 | ExprNode | (unique, 0x10000227, 4) (unique, 0x78c00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3df678 | 92 |
| expr_185 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x1a6000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3df67c | 93 |
| expr_187 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3df680 | 94 |
| expr_189 | ExprNode | (unique, 0x4f500, 8) (register, 0x4060, 8), (const, 0x3f, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3df680 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 8) (register, 0x4070, 8), (unique, 0x4f500, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3df684 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3df688 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3df68c | 98 |
| expr_197 | ExprNode | (register, 0x5020, 8) (register, 0x4050, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3df690 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x3df694 | 100 |
| expr_201 | ExprNode | None (ram, 0x3df7bc, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3df69c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x180, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x3df6a0 | 102 |
| expr_205 | ExprNode | None (ram, 0x3df568, 1) | — | — |
| stmt_206 | StmtNode | load | 0x3df6a8 | 103 |
| expr_207 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3df6a8 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3df6ac | 105 |
| expr_211 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x3df6ac | 106 |
| expr_213 | ExprNode | None (ram, 0x3df720, 1), (unique, 0x31500, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3df6b4 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x240, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x3df6b8 | 108 |
| expr_217 | ExprNode | None (ram, 0x3df568, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3df6bc | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (const, 0x180, 8) | — | — |
| stmt_220 | StmtNode | load | 0x3df6d0 | 110 |
| expr_221 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3df6d0 | 111 |
| expr_223 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3df6d4 | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x3df6d4 | 113 |
| expr_227 | ExprNode | None (ram, 0x3df740, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3df6d8 | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (const, 0x240, 8) | — | — |
| stmt_230 | StmtNode | call | 0x3df700 | 115 |
| expr_231 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000dc, 8), (const,... | — | — |
| stmt_232 | StmtNode | assignment | 0x3df700 | 116 |
| expr_233 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x11e, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3df700 | 117 |
| expr_235 | ExprNode | (unique, 0x100000dc, 8) (const, 0x81d118, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3df704 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3df704 | 119 |
| expr_239 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x3df708 | 120 |
| expr_241 | ExprNode | None (ram, 0x3df714, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3df70c | 121 |
| expr_243 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x3df70c | 122 |
| expr_245 | ExprNode | None (ram, 0x3df7a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3df710 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3df710 | 124 |
| expr_249 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3df714 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_252 | StmtNode | assignment | 0x3df714 | 126 |
| expr_253 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3df714 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (unique, 0x24100, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3df714 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | return | 0x3df71c | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3df71c | 130 |
| expr_261 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3df71c | 131 |
| expr_263 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_264 | StmtNode | return | 0x3df71c | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3df71c | 133 |
| expr_267 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_268 | StmtNode | return | 0x3df71c | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | load | 0x3df724 | 135 |
| expr_271 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3df724 | 136 |
| expr_273 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3df72c | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3df734 | 138 |
| expr_277 | ExprNode | (unique, 0x3b500, 8) (const, 0x240, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x3df734 | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3df734 | 140 |
| expr_281 | ExprNode | (unique, 0x3b500, 8) (const, 0x480, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3df734 | 141 |
| expr_283 | ExprNode | (unique, 0x3b500, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3df738 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (unique, 0x3b500, 8), (register, 0x4040, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x3df73c | 143 |
| expr_287 | ExprNode | None (ram, 0x3df568, 1) | — | — |
| stmt_288 | StmtNode | load | 0x3df744 | 144 |
| expr_289 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3df744 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3df74c | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3df754 | 147 |
| expr_295 | ExprNode | (unique, 0x3b500, 8) (const, 0x240, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x3df754 | 148 |
| expr_297 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3df754 | 149 |
| expr_299 | ExprNode | (unique, 0x3b500, 8) (const, 0x480, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3df75c | 150 |
| expr_301 | ExprNode | (unique, 0x100001f9, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x3df75c | 151 |
| expr_303 | ExprNode | None (ram, 0x3df704, 1), (unique, 0x100001f9, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3df75c | 152 |
| expr_305 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4048, 8), (register, 0x4048, 8), (regist... | — | — |
| stmt_306 | StmtNode | load | 0x3df764 | 153 |
| expr_307 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3df764 | 154 |
| expr_309 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3df768 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3df76c | 156 |
| expr_313 | ExprNode | (register, 0x4060, 8) (const, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3df774 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3df774 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3df774 | 159 |
| expr_319 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3df778 | 160 |
| expr_321 | ExprNode | (unique, 0x4100, 1) (register, 0x4040, 8), (unique, 0x100001fa, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x3df778 | 161 |
| expr_323 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3df778 | 162 |
| expr_325 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000213, 8), (unique, 0x1000021b, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3df778 | 163 |
| expr_327 | ExprNode | (unique, 0x10000213, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3df778 | 164 |
| expr_329 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4040, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3df77c | 165 |
| expr_331 | ExprNode | (unique, 0x51700, 8) (unique, 0x3b500, 8), (register, 0x4050, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3df77c | 166 |
| expr_333 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (unique, 0x51700, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3df780 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3df784 | 168 |
| expr_337 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (const, 0x7fff, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3df788 | 169 |
| expr_339 | ExprNode | (register, 0x107, 1) (const, 0xffffffffffffffff, 8), (register, 0x4060, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x3df78c | 170 |
| expr_341 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3df78c | 171 |
| expr_343 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000203, 8), (unique, 0x1000020b, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3df78c | 172 |
| expr_345 | ExprNode | (unique, 0x10000203, 8) (unique, 0x24100, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3df78c | 173 |
| expr_347 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4060, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3df790 | 174 |
| expr_349 | ExprNode | (unique, 0x8c00, 8) (unique, 0x3b500, 8), (const, 0xf, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3df790 | 175 |
| expr_351 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x8c00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3df79c | 176 |
| expr_353 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x8000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3df7a0 | 177 |
| expr_355 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x3df7a0 | 178 |
| expr_357 | ExprNode | None (ram, 0x3df774, 1), (unique, 0x2800, 1) | — | — |
| stmt_358 | StmtNode | call | 0x3df7b4 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (ram, 0x3de3f0, 8), (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | return | 0x3df7b4 | 180 |
| expr_361 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3df7b4 | 181 |
| expr_363 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x299, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3df7b4 | 182 |
| expr_365 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3df7b8 | 183 |
| expr_367 | ExprNode | (register, 0x5000, 8) (const, 0x3ff0000000000000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3df7bc | 184 |
| expr_369 | ExprNode | (register, 0x5020, 8) (register, 0x4040, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3df7bc | 185 |
| expr_371 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8), (register... | — | — |
| stmt_372 | StmtNode | assignment | 0x3df7c0 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3df7c4 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 8) (register, 0x5020, 8), (register, 0x5000, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x3df7c8 | 188 |
| expr_377 | ExprNode | None (ram, 0x3df7e0, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3df7cc | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x3df7d0 | 190 |
| expr_381 | ExprNode | None (ram, 0x3df7ec, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x3df7d8 | 191 |
| expr_383 | ExprNode | (register, 0x5020, 8) (const, 0x4092000000000000, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x3df7dc | 192 |
| expr_385 | ExprNode | None (ram, 0x3df820, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x3df7e4 | 193 |
| expr_387 | ExprNode | (register, 0x5020, 8) (const, 0x4078000000000000, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x3df7e8 | 194 |
| expr_389 | ExprNode | None (ram, 0x3df820, 1) | — | — |
| stmt_390 | StmtNode | load | 0x3df7f0 | 195 |
| expr_391 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3df7f0 | 196 |
| expr_393 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3df7f4 | 197 |
| expr_395 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x3df7f4 | 198 |
| expr_397 | ExprNode | None (ram, 0x3df804, 1), (unique, 0x31500, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3df7fc | 199 |
| expr_399 | ExprNode | (register, 0x5020, 8) (const, 0x4082000000000000, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x3df800 | 200 |
| expr_401 | ExprNode | None (ram, 0x3df820, 1) | — | — |
| stmt_402 | StmtNode | load | 0x3df808 | 201 |
| expr_403 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3df808 | 202 |
| expr_405 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3df814 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3df818 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x3df81c | 205 |
| expr_411 | ExprNode | (unique, 0x1a5e00, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3df81c | 206 |
| expr_413 | ExprNode | (unique, 0x1a6000, 8) (unique, 0x100000bc, 8), (unique, 0x1a5e00, 8), (const,... | — | — |
| stmt_414 | StmtNode | load | 0x3df81c | 207 |
| expr_415 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x10000233, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3df81c | 208 |
| expr_417 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0x81a6f0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3df81c | 209 |
| expr_419 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1a6000, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3df820 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3df820 | 211 |
| expr_423 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 8), (register, 0x5020, 8), (register... | — | — |
| stmt_424 | StmtNode | assignment | 0x3df824 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (register, 0x5000, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x3df828 | 213 |
| expr_427 | ExprNode | None (ram, 0x3df568, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3df54c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3df54c | if ((unique, 0x31600, 1)) goto (ram, 0x3df710, 1) |  | (ram, 0x3df710, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3df554 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3df554 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 4 | 0x3df558 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3df558 | if ((unique, 0x31500, 1)) goto (ram, 0x3df580, 1) |  | (ram, 0x3df580, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3df55c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 7 | 0x3df560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x3df560 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9500, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9500, 8) | inferred |
| 9 | 0x3df564 | (unique, 0x30800, 1) = int_sless((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3df564 | if ((unique, 0x30800, 1)) goto (ram, 0x3df59c, 1) |  | (ram, 0x3df59c, 1), (unique, 0x30800, 1) | inferred |
| 11 | 0x3df568 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 12 | 0x3df56c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x3df56c | (register, 0x4018, 8) = int_zext((unique, 0x49a00, 4)) | (register, 0x4018, 8) | (unique, 0x49a00, 4) | inferred |
| 14 | 0x3df56c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 15 | 0x3df570 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 16 | 0x3df570 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 17 | 0x3df574 | if ((register, 0x105, 1)) goto (ram, 0x3df5d0, 1) |  | (ram, 0x3df5d0, 1), (register, 0x105, 1) | inferred |
| 18 | 0x3df578 | (unique, 0x26000, 8) = int_and((register, 0x4018, 8), (const, 0x3f, 8)) | (unique, 0x26000, 8) | (register, 0x4018, 8), (const, 0x3f, 8) | inferred |
| 19 | 0x3df578 | (register, 0x4000, 8) = int_sright((register, 0x4040, 8), (unique, 0x26000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x26000, 8) | inferred |
| 20 | 0x3df57c | branch((ram, 0x3df714, 1)) |  | (ram, 0x3df714, 1) | inferred |
| 21 | 0x3df580 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 22 | 0x3df580 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3df584 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x3df584 | if ((unique, 0x31500, 1)) goto (ram, 0x3df55c, 1) |  | (ram, 0x3df55c, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x3df58c | (register, 0x4000, 4) = (ram, 0x3dda4c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3dda4c, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x3df58c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2a2, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2a2, 4) | inferred |
| 27 | 0x3df590 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 28 | 0x3df590 | if ((unique, 0x30c00, 1)) goto (ram, 0x3df55c, 1) |  | (ram, 0x3df55c, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x3df594 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 30 | 0x3df5a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x3df5a0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94f8, 8) | inferred |
| 32 | 0x3df5a8 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 33 | 0x3df5a8 | if ((unique, 0x2400, 1)) goto (ram, 0x3df5fc, 1) |  | (ram, 0x3df5fc, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x3df5b0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 35 | 0x3df5b0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 36 | 0x3df5b4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 37 | 0x3df5b8 | if ((register, 0x108, 1)) goto (ram, 0x3df698, 1) |  | (ram, 0x3df698, 1), (register, 0x108, 1) | inferred |
| 38 | 0x3df5bc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 39 | 0x3df5c0 | if ((register, 0x108, 1)) goto (ram, 0x3df6a4, 1) |  | (ram, 0x3df6a4, 1), (register, 0x108, 1) | inferred |
| 40 | 0x3df5c8 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x480, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x480, 8) | inferred |
| 41 | 0x3df5cc | branch((ram, 0x3df568, 1)) |  | (ram, 0x3df568, 1) | inferred |
| 42 | 0x3df5d0 | if ((register, 0x108, 1)) goto (ram, 0x3df6e8, 1) |  | (ram, 0x3df6e8, 1), (register, 0x108, 1) | inferred |
| 43 | 0x3df5d8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 44 | 0x3df5d8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 45 | 0x3df5dc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 46 | 0x3df5e0 | if ((register, 0x108, 1)) goto (ram, 0x3df6bc, 1) |  | (ram, 0x3df6bc, 1), (register, 0x108, 1) | inferred |
| 47 | 0x3df5e4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 48 | 0x3df5e8 | if ((register, 0x108, 1)) goto (ram, 0x3df6cc, 1) |  | (ram, 0x3df6cc, 1), (register, 0x108, 1) | inferred |
| 49 | 0x3df5ec | (register, 0x4048, 8) = copy((const, 0x480, 8)) | (register, 0x4048, 8) | (const, 0x480, 8) | inferred |
| 50 | 0x3df600 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 51 | 0x3df600 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 52 | 0x3df600 | (unique, 0x10000124, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3df608 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3df608 | if ((unique, 0x2400, 1)) goto (ram, 0x3df70c, 1) |  | (ram, 0x3df70c, 1), (unique, 0x2400, 1) | inferred |
| 55 | 0x3df610 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 56 | 0x3df610 | (unique, 0x1a6500, 8) = ptrsub((register, 0x4000, 8), (const, 0x9508, 8)) | (unique, 0x1a6500, 8) | (register, 0x4000, 8), (const, 0x9508, 8) | inferred |
| 57 | 0x3df618 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x3df618 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 59 | 0x3df61c | (register, 0x101, 1) = float_equal((register, 0x5000, 8), (const, 0x0, 8)) | (register, 0x101, 1) | (register, 0x5000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x3df620 | if ((register, 0x101, 1)) goto (ram, 0x3df7bc, 1) |  | (ram, 0x3df7bc, 1), (register, 0x101, 1) | inferred |
| 61 | 0x3df624 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 62 | 0x3df62c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 63 | 0x3df62c | if ((unique, 0x1d00, 1)) goto (ram, 0x3df7b8, 1) |  | (ram, 0x3df7b8, 1), (unique, 0x1d00, 1) | inferred |
| 64 | 0x3df634 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 65 | 0x3df634 | (register, 0x4060, 8) = int_zext((unique, 0x10000223, 4)) | (register, 0x4060, 8) | (unique, 0x10000223, 4) | inferred |
| 66 | 0x3df634 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 67 | 0x3df634 | (unique, 0x10000223, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000223, 4) | (unique, 0x49a00, 4) | inferred |
| 68 | 0x3df640 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x3df640 | (register, 0x4078, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4078, 8) | (unique, 0x4d100, 4) | inferred |
| 70 | 0x3df640 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 71 | 0x3df650 | (unique, 0x6db00, 8) = int_sext((unique, 0x49a00, 4)) | (unique, 0x6db00, 8) | (unique, 0x49a00, 4) | inferred |
| 72 | 0x3df650 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0x81b238, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0x81b238, 8) | inferred |
| 73 | 0x3df658 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 74 | 0x3df658 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 75 | 0x3df658 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9444, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9444, 8) | inferred |
| 76 | 0x3df660 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 77 | 0x3df660 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 78 | 0x3df660 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x4078, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cc, 8), (register, 0x4078, 8), (const, 0x8, 8) | inferred |
| 79 | 0x3df664 | (register, 0x4078, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4078, 8) | (unique, 0x78c00, 4) | inferred |
| 80 | 0x3df66c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 81 | 0x3df66c | (unique, 0x10000174, 8) = ptradd((unique, 0x100000c4, 8), (unique, 0x6db00, 8), (const, 0xc0, 8)) | (unique, 0x10000174, 8) | (unique, 0x100000c4, 8), (unique, 0x6db00, 8), (const, 0xc0, 8) | inferred |
| 82 | 0x3df66c | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000174, 8), (const, 0x0, 8) | inferred |
| 83 | 0x3df66c | (unique, 0x100001d6, 8) = ptradd((unique, 0x1000017c, 8), (register, 0x4078, 8), (const, 0x40, 8)) | (unique, 0x100001d6, 8) | (unique, 0x1000017c, 8), (register, 0x4078, 8), (const, 0x40, 8) | inferred |
| 84 | 0x3df66c | (unique, 0x100001de, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x100001d6, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3df66c | (unique, 0x1a5b00, 8) = ptradd((unique, 0x100001de, 8), (register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (unique, 0x100001de, 8), (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 86 | 0x3df678 | (unique, 0x1a3900, 8) = int_sext((unique, 0x10000227, 4)) | (unique, 0x1a3900, 8) | (unique, 0x10000227, 4) | inferred |
| 87 | 0x3df678 | (unique, 0x1a5e00, 8) = int_mult((unique, 0x1a3900, 8), (const, 0x8, 8)) | (unique, 0x1a5e00, 8) | (unique, 0x1a3900, 8), (const, 0x8, 8) | inferred |
| 88 | 0x3df678 | (unique, 0x1a6000, 8) = ptradd((unique, 0x100000d4, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8)) | (unique, 0x1a6000, 8) | (unique, 0x100000d4, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3df678 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1000022b, 8) | exact |
| 90 | 0x3df678 | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0x81cde0, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0x81cde0, 8) | inferred |
| 91 | 0x3df678 | (unique, 0x10000227, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000227, 4) | (unique, 0x78c00, 4) | inferred |
| 92 | 0x3df678 | (unique, 0x1000022b, 8) = cast((unique, 0x1a6000, 8)) | (unique, 0x1000022b, 8) | (unique, 0x1a6000, 8) | inferred |
| 93 | 0x3df67c | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 94 | 0x3df680 | (unique, 0x4f500, 8) = int_and((register, 0x4060, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4060, 8), (const, 0x3f, 8) | inferred |
| 95 | 0x3df680 | (register, 0x4050, 8) = int_left((register, 0x4070, 8), (unique, 0x4f500, 8)) | (register, 0x4050, 8) | (register, 0x4070, 8), (unique, 0x4f500, 8) | inferred |
| 96 | 0x3df684 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 97 | 0x3df688 | (register, 0x5000, 8) = float_mult((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 98 | 0x3df68c | (register, 0x5020, 8) = int2float((register, 0x4050, 8)) | (register, 0x5020, 8) | (register, 0x4050, 8) | inferred |
| 99 | 0x3df690 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 100 | 0x3df694 | branch((ram, 0x3df7bc, 1)) |  | (ram, 0x3df7bc, 1) | inferred |
| 101 | 0x3df69c | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x180, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x180, 8) | inferred |
| 102 | 0x3df6a0 | branch((ram, 0x3df568, 1)) |  | (ram, 0x3df568, 1) | inferred |
| 103 | 0x3df6a8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x3df6a8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 105 | 0x3df6ac | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 106 | 0x3df6ac | if ((unique, 0x31500, 1)) goto (ram, 0x3df720, 1) |  | (ram, 0x3df720, 1), (unique, 0x31500, 1) | inferred |
| 107 | 0x3df6b4 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x240, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x240, 8) | inferred |
| 108 | 0x3df6b8 | branch((ram, 0x3df568, 1)) |  | (ram, 0x3df568, 1) | inferred |
| 109 | 0x3df6bc | (register, 0x4048, 8) = copy((const, 0x180, 8)) | (register, 0x4048, 8) | (const, 0x180, 8) | inferred |
| 110 | 0x3df6d0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 111 | 0x3df6d0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 112 | 0x3df6d4 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 113 | 0x3df6d4 | if ((unique, 0x31500, 1)) goto (ram, 0x3df740, 1) |  | (ram, 0x3df740, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x3df6d8 | (register, 0x4048, 8) = copy((const, 0x240, 8)) | (register, 0x4048, 8) | (const, 0x240, 8) | inferred |
| 115 | 0x3df700 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x100000dc, 8), (const, 0x2d4, 4), (unique, 0x49a00, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000dc, 8), (c... | inferred |
| 116 | 0x3df700 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x11e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x11e, 4) | inferred |
| 117 | 0x3df700 | (unique, 0x100000dc, 8) = copy((const, 0x81d118, 8)) | (unique, 0x100000dc, 8) | (const, 0x81d118, 8) | inferred |
| 118 | 0x3df704 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 119 | 0x3df704 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 120 | 0x3df708 | branch((ram, 0x3df714, 1)) |  | (ram, 0x3df714, 1) | inferred |
| 121 | 0x3df70c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3df70c | if ((unique, 0x31600, 1)) goto (ram, 0x3df7a8, 1) |  | (ram, 0x3df7a8, 1), (unique, 0x31600, 1) | inferred |
| 123 | 0x3df710 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 124 | 0x3df710 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 125 | 0x3df714 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x3df714 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 127 | 0x3df714 | (register, 0x4000, 8) = copy((unique, 0x24100, 8)) | (register, 0x4000, 8) | (unique, 0x24100, 8) | inferred |
| 128 | 0x3df714 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 129 | 0x3df71c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x3df71c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 131 | 0x3df71c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 132 | 0x3df71c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x3df71c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 134 | 0x3df71c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x3df724 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 136 | 0x3df724 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 137 | 0x3df72c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 138 | 0x3df734 | (unique, 0x3b500, 8) = copy((const, 0x240, 8)) | (unique, 0x3b500, 8) | (const, 0x240, 8) | inferred |
| 139 | 0x3df734 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 140 | 0x3df734 | (unique, 0x3b500, 8) = copy((const, 0x480, 8)) | (unique, 0x3b500, 8) | (const, 0x480, 8) | inferred |
| 141 | 0x3df734 | (unique, 0x3b500, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | inferred |
| 142 | 0x3df738 | (register, 0x4040, 8) = int_mult((unique, 0x3b500, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x3b500, 8), (register, 0x4040, 8) | inferred |
| 143 | 0x3df73c | branch((ram, 0x3df568, 1)) |  | (ram, 0x3df568, 1) | inferred |
| 144 | 0x3df744 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 145 | 0x3df744 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 146 | 0x3df74c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 147 | 0x3df754 | (unique, 0x3b500, 8) = copy((const, 0x240, 8)) | (unique, 0x3b500, 8) | (const, 0x240, 8) | inferred |
| 148 | 0x3df754 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 149 | 0x3df754 | (unique, 0x3b500, 8) = copy((const, 0x480, 8)) | (unique, 0x3b500, 8) | (const, 0x480, 8) | inferred |
| 150 | 0x3df75c | (unique, 0x100001f9, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x100001f9, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 151 | 0x3df75c | if ((unique, 0x100001f9, 1)) goto (ram, 0x3df704, 1) |  | (ram, 0x3df704, 1), (unique, 0x100001f9, 1) | inferred |
| 152 | 0x3df75c | (unique, 0x100001fa, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (unique, 0x100001fa, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 153 | 0x3df764 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 154 | 0x3df764 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 155 | 0x3df768 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 156 | 0x3df76c | (register, 0x4060, 8) = copy((const, 0x4000, 8)) | (register, 0x4060, 8) | (const, 0x4000, 8) | inferred |
| 157 | 0x3df774 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 158 | 0x3df774 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 159 | 0x3df774 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 160 | 0x3df778 | (unique, 0x4100, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x100001fa, 8)) | (unique, 0x4100, 1) | (register, 0x4040, 8), (unique, 0x100001fa, 8) | inferred |
| 161 | 0x3df778 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 162 | 0x3df778 | (unique, 0x3b500, 8) = phi((unique, 0x10000213, 8), (unique, 0x1000021b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000213, 8), (unique, 0x1000021b, 8) | inferred |
| 163 | 0x3df778 | (unique, 0x10000213, 8) = copy((unique, 0x100001fa, 8)) | (unique, 0x10000213, 8) | (unique, 0x100001fa, 8) | inferred |
| 164 | 0x3df778 | (unique, 0x1000021b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000021b, 8) | (register, 0x4040, 8) | inferred |
| 165 | 0x3df77c | (unique, 0x51700, 8) = int_mult((unique, 0x3b500, 8), (register, 0x4050, 8)) | (unique, 0x51700, 8) | (unique, 0x3b500, 8), (register, 0x4050, 8) | inferred |
| 166 | 0x3df77c | (register, 0x4060, 8) = (register, 0x4060, 8) + (unique, 0x51700, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (unique, 0x51700, 8) | exact |
| 167 | 0x3df780 | (register, 0x4040, 8) = (register, 0x4040, 8) - (unique, 0x3b500, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | exact |
| 168 | 0x3df784 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (const, 0x7fff, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (const, 0x7fff, 8) | exact |
| 169 | 0x3df788 | (register, 0x107, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4060, 8)) | (register, 0x107, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4060, 8) | inferred |
| 170 | 0x3df78c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 171 | 0x3df78c | (unique, 0x3b500, 8) = phi((unique, 0x10000203, 8), (unique, 0x1000020b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000203, 8), (unique, 0x1000020b, 8) | inferred |
| 172 | 0x3df78c | (unique, 0x10000203, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000203, 8) | (unique, 0x24100, 8) | inferred |
| 173 | 0x3df78c | (unique, 0x1000020b, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000020b, 8) | (register, 0x4060, 8) | inferred |
| 174 | 0x3df790 | (unique, 0x8c00, 8) = int_sright((unique, 0x3b500, 8), (const, 0xf, 4)) | (unique, 0x8c00, 8) | (unique, 0x3b500, 8), (const, 0xf, 4) | inferred |
| 175 | 0x3df790 | (unique, 0x24100, 8) = (register, 0x4000, 8) + (unique, 0x8c00, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x8c00, 8) | exact |
| 176 | 0x3df79c | (register, 0x4060, 8) = int_srem((register, 0x4060, 8), (const, 0x8000, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x8000, 8) | inferred |
| 177 | 0x3df7a0 | (unique, 0x2800, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2800, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 178 | 0x3df7a0 | if ((unique, 0x2800, 1)) goto (ram, 0x3df774, 1) |  | (ram, 0x3df774, 1), (unique, 0x2800, 1) | inferred |
| 179 | 0x3df7b4 | (register, 0x4000, 8) = (ram, 0x3de3f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3de3f0, 8), (register, 0x4000, 8) | inferred |
| 180 | 0x3df7b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x3df7b4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x299, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x299, 4) | inferred |
| 182 | 0x3df7b4 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 183 | 0x3df7b8 | (register, 0x5000, 8) = copy((const, 0x3ff0000000000000, 8)) | (register, 0x5000, 8) | (const, 0x3ff0000000000000, 8) | inferred |
| 184 | 0x3df7bc | (register, 0x5020, 8) = int2float((register, 0x4040, 8)) | (register, 0x5020, 8) | (register, 0x4040, 8) | inferred |
| 185 | 0x3df7bc | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 186 | 0x3df7c0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 187 | 0x3df7c4 | (register, 0x5000, 8) = float_div((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 188 | 0x3df7c8 | if ((register, 0x108, 1)) goto (ram, 0x3df7e0, 1) |  | (ram, 0x3df7e0, 1), (register, 0x108, 1) | inferred |
| 189 | 0x3df7cc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 190 | 0x3df7d0 | if ((register, 0x108, 1)) goto (ram, 0x3df7ec, 1) |  | (ram, 0x3df7ec, 1), (register, 0x108, 1) | inferred |
| 191 | 0x3df7d8 | (register, 0x5020, 8) = copy((const, 0x4092000000000000, 8)) | (register, 0x5020, 8) | (const, 0x4092000000000000, 8) | inferred |
| 192 | 0x3df7dc | branch((ram, 0x3df820, 1)) |  | (ram, 0x3df820, 1) | inferred |
| 193 | 0x3df7e4 | (register, 0x5020, 8) = copy((const, 0x4078000000000000, 8)) | (register, 0x5020, 8) | (const, 0x4078000000000000, 8) | inferred |
| 194 | 0x3df7e8 | branch((ram, 0x3df820, 1)) |  | (ram, 0x3df820, 1) | inferred |
| 195 | 0x3df7f0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 196 | 0x3df7f0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 197 | 0x3df7f4 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 198 | 0x3df7f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3df804, 1) |  | (ram, 0x3df804, 1), (unique, 0x31500, 1) | inferred |
| 199 | 0x3df7fc | (register, 0x5020, 8) = copy((const, 0x4082000000000000, 8)) | (register, 0x5020, 8) | (const, 0x4082000000000000, 8) | inferred |
| 200 | 0x3df800 | branch((ram, 0x3df820, 1)) |  | (ram, 0x3df820, 1) | inferred |
| 201 | 0x3df808 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 202 | 0x3df808 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 203 | 0x3df814 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 204 | 0x3df818 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 205 | 0x3df81c | (unique, 0x1a5e00, 8) = int_mult((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x1a5e00, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 206 | 0x3df81c | (unique, 0x1a6000, 8) = ptradd((unique, 0x100000bc, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8)) | (unique, 0x1a6000, 8) | (unique, 0x100000bc, 8), (unique, 0x1a5e00, 8), (const, 0x1, 8) | inferred |
| 207 | 0x3df81c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x10000233, 8) | exact |
| 208 | 0x3df81c | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0x81a6f0, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0x81a6f0, 8) | inferred |
| 209 | 0x3df81c | (unique, 0x10000233, 8) = cast((unique, 0x1a6000, 8)) | (unique, 0x10000233, 8) | (unique, 0x1a6000, 8) | inferred |
| 210 | 0x3df820 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 211 | 0x3df820 | (register, 0x5020, 8) = phi((register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8)) | (register, 0x5020, 8) | (register, 0x5020, 8), (register, 0x5020, 8), (register, 0x5020, 8)... | inferred |
| 212 | 0x3df824 | (register, 0x4040, 8) = trunc((register, 0x5000, 8)) | (register, 0x4040, 8) | (register, 0x5000, 8) | inferred |
| 213 | 0x3df828 | branch((ram, 0x3df568, 1)) |  | (ram, 0x3df568, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 54 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x3df53c\n0x3df54c"]
    BB1["Block 1\n0x3df550\n0x3df558"]
    BB2["Block 2\n0x3df580\n0x3df584"]
    BB3["Block 3\n0x3df588\n0x3df590"]
    BB4["Block 4\n0x3df594\n0x3df71c"]
    BB5["Block 5\n0x3df55c\n0x3df564"]
    BB6["Block 6\n0x3df59c\n0x3df5a8"]
    BB7["Block 7\n0x3df5fc\n0x3df608"]
    BB8["Block 8\n0x3df70c\n0x3df70c"]
    BB9["Block 9\n0x3df7a8\n0x3df7b4"]
    BB10["Block 10\n0x3df710\n0x3df710"]
    BB11["Block 11\n0x3df60c\n0x3df620"]
    BB12["Block 12\n0x3df624\n0x3df62c"]
    BB13["Block 13\n0x3df7b8\n0x3df7b8"]
    BB14["Block 14\n0x3df630\n0x3df694"]
    BB15["Block 15\n0x3df7bc\n0x3df7c8"]
    BB16["Block 16\n0x3df7e0\n0x3df7e8"]
    BB17["Block 17\n0x3df7cc\n0x3df7d0"]
    BB18["Block 18\n0x3df7ec\n0x3df7f4"]
    BB19["Block 19\n0x3df804\n0x3df81c"]
    BB20["Block 20\n0x3df7f8\n0x3df800"]
    BB21["Block 21\n0x3df7d4\n0x3df7dc"]
    BB22["Block 22\n0x3df820\n0x3df828"]
    BB23["Block 23\n0x3df5ac\n0x3df5b8"]
    BB24["Block 24\n0x3df698\n0x3df6a0"]
    BB25["Block 25\n0x3df5bc\n0x3df5c0"]
    BB26["Block 26\n0x3df6a4\n0x3df6ac"]
    BB27["Block 27\n0x3df720\n0x3df734"]
    BB28["Block 28\n0x3df734\n0x3df734"]
    BB29["Block 29\n0x3df734\n0x3df73c"]
    BB30["Block 30\n0x3df6b0\n0x3df6b8"]
    BB31["Block 31\n0x3df5c4\n0x3df5cc"]
    BB32["Block 32\n0x3df568\n0x3df574"]
    BB33["Block 33\n0x3df578\n0x3df57c"]
    BB34["Block 34\n0x3df5d0\n0x3df5d0"]
    BB35["Block 35\n0x3df6e8\n0x3df700"]
    BB36["Block 36\n0x3df5d4\n0x3df5e0"]
    BB37["Block 37\n0x3df6bc\n0x3df6c4"]
    BB38["Block 38\n0x3df5e4\n0x3df5e8"]
    BB39["Block 39\n0x3df5ec\n0x3df5f4"]
    BB40["Block 40\n0x3df6cc\n0x3df6d4"]
    BB41["Block 41\n0x3df740\n0x3df754"]
    BB42["Block 42\n0x3df754\n0x3df754"]
    BB43["Block 43\n0x3df6d8\n0x3df6e0"]
    BB44["Block 44\n0x3df75c\n0x3df75c"]
    BB45["Block 45\n0x3df760\n0x3df770"]
    BB46["Block 46\n0x3df774\n0x3df778"]
    BB47["Block 47\n0x3df778\n0x3df778"]
    BB48["Block 48\n0x3df778\n0x3df78c"]
    BB49["Block 49\n0x3df78c\n0x3df78c"]
    BB50["Block 50\n0x3df78c\n0x3df7a0"]
    BB51["Block 51\n0x3df714\n0x3df71c"]
    BB52["Block 52\n0x3df704\n0x3df708"]
    BB53["Block 53\n0x3df714\n0x3df71c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB32
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB53
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB32
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB32
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB31
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB53
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB52
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB44
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB52
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB46
    BB52 -->|"fallthrough"| BB53
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3df53c | 0x3df54c | 0 | 2 |
| 1 | 0x3df550 | 0x3df558 | 1 | 2 |
| 2 | 0x3df580 | 0x3df584 | 1 | 2 |
| 3 | 0x3df588 | 0x3df590 | 1 | 2 |
| 4 | 0x3df594 | 0x3df71c | 1 | 0 |
| 5 | 0x3df55c | 0x3df564 | 3 | 2 |
| 6 | 0x3df59c | 0x3df5a8 | 1 | 2 |
| 7 | 0x3df5fc | 0x3df608 | 1 | 2 |
| 8 | 0x3df70c | 0x3df70c | 1 | 2 |
| 9 | 0x3df7a8 | 0x3df7b4 | 1 | 0 |
| 10 | 0x3df710 | 0x3df710 | 2 | 1 |
| 11 | 0x3df60c | 0x3df620 | 1 | 2 |
| 12 | 0x3df624 | 0x3df62c | 1 | 2 |
| 13 | 0x3df7b8 | 0x3df7b8 | 1 | 1 |
| 14 | 0x3df630 | 0x3df694 | 1 | 1 |
| 15 | 0x3df7bc | 0x3df7c8 | 3 | 2 |
| 16 | 0x3df7e0 | 0x3df7e8 | 1 | 1 |
| 17 | 0x3df7cc | 0x3df7d0 | 1 | 2 |
| 18 | 0x3df7ec | 0x3df7f4 | 1 | 2 |
| 19 | 0x3df804 | 0x3df81c | 1 | 1 |
| 20 | 0x3df7f8 | 0x3df800 | 1 | 1 |
| 21 | 0x3df7d4 | 0x3df7dc | 1 | 1 |
| 22 | 0x3df820 | 0x3df828 | 4 | 1 |
| 23 | 0x3df5ac | 0x3df5b8 | 1 | 2 |
| 24 | 0x3df698 | 0x3df6a0 | 1 | 1 |
| 25 | 0x3df5bc | 0x3df5c0 | 1 | 2 |
| 26 | 0x3df6a4 | 0x3df6ac | 1 | 2 |
| 27 | 0x3df720 | 0x3df734 | 1 | 2 |
| 28 | 0x3df734 | 0x3df734 | 1 | 1 |
| 29 | 0x3df734 | 0x3df73c | 2 | 1 |
| 30 | 0x3df6b0 | 0x3df6b8 | 1 | 1 |
| 31 | 0x3df5c4 | 0x3df5cc | 1 | 1 |
| 32 | 0x3df568 | 0x3df574 | 6 | 2 |
| 33 | 0x3df578 | 0x3df57c | 1 | 1 |
| 34 | 0x3df5d0 | 0x3df5d0 | 1 | 2 |
| 35 | 0x3df6e8 | 0x3df700 | 1 | 1 |
| 36 | 0x3df5d4 | 0x3df5e0 | 1 | 2 |
| 37 | 0x3df6bc | 0x3df6c4 | 1 | 1 |
| 38 | 0x3df5e4 | 0x3df5e8 | 1 | 2 |
| 39 | 0x3df5ec | 0x3df5f4 | 1 | 1 |
| 40 | 0x3df6cc | 0x3df6d4 | 1 | 2 |
| 41 | 0x3df740 | 0x3df754 | 1 | 2 |
| 42 | 0x3df754 | 0x3df754 | 1 | 1 |
| 43 | 0x3df6d8 | 0x3df6e0 | 1 | 1 |
| 44 | 0x3df75c | 0x3df75c | 5 | 2 |
| 45 | 0x3df760 | 0x3df770 | 1 | 1 |
| 46 | 0x3df774 | 0x3df778 | 2 | 2 |
| 47 | 0x3df778 | 0x3df778 | 1 | 1 |
| 48 | 0x3df778 | 0x3df78c | 2 | 2 |
| 49 | 0x3df78c | 0x3df78c | 1 | 1 |
| 50 | 0x3df78c | 0x3df7a0 | 2 | 2 |
| 51 | 0x3df714 | 0x3df71c | 1 | 0 |
| 52 | 0x3df704 | 0x3df708 | 2 | 1 |
| 53 | 0x3df714 | 0x3df71c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x3df53c\n0x3df54f"]
    BB1["Block 1\n0x3df550\n0x3df55b"]
    BB2["Block 2\n0x3df55c\n0x3df567"]
    BB3["Block 3\n0x3df568\n0x3df577"]
    BB4["Block 4\n0x3df578\n0x3df57f"]
    BB5["Block 5\n0x3df580\n0x3df587"]
    BB6["Block 6\n0x3df588\n0x3df593"]
    BB7["Block 7\n0x3df594\n0x3df59b"]
    BB8["Block 8\n0x3df59c\n0x3df5ab"]
    BB9["Block 9\n0x3df5ac\n0x3df5bb"]
    BB10["Block 10\n0x3df5bc\n0x3df5c3"]
    BB11["Block 11\n0x3df5c4\n0x3df5cf"]
    BB12["Block 12\n0x3df5d0\n0x3df5d3"]
    BB13["Block 13\n0x3df5d4\n0x3df5e3"]
    BB14["Block 14\n0x3df5e4\n0x3df5eb"]
    BB15["Block 15\n0x3df5ec\n0x3df5f7"]
    BB16["Block 16\n0x3df5f8\n0x3df5fb"]
    BB17["Block 17\n0x3df5fc\n0x3df60b"]
    BB18["Block 18\n0x3df60c\n0x3df623"]
    BB19["Block 19\n0x3df624\n0x3df62f"]
    BB20["Block 20\n0x3df630\n0x3df697"]
    BB21["Block 21\n0x3df698\n0x3df6a3"]
    BB22["Block 22\n0x3df6a4\n0x3df6af"]
    BB23["Block 23\n0x3df6b0\n0x3df6bb"]
    BB24["Block 24\n0x3df6bc\n0x3df6c7"]
    BB25["Block 25\n0x3df6c8\n0x3df6cb"]
    BB26["Block 26\n0x3df6cc\n0x3df6d7"]
    BB27["Block 27\n0x3df6d8\n0x3df6e3"]
    BB28["Block 28\n0x3df6e4\n0x3df6e7"]
    BB29["Block 29\n0x3df6e8\n0x3df6ff"]
    BB30["Block 30\n0x3df700\n0x3df703"]
    BB31["Block 31\n0x3df704\n0x3df70b"]
    BB32["Block 32\n0x3df70c\n0x3df70f"]
    BB33["Block 33\n0x3df710\n0x3df713"]
    BB34["Block 34\n0x3df714\n0x3df71f"]
    BB35["Block 35\n0x3df720\n0x3df73f"]
    BB36["Block 36\n0x3df740\n0x3df75f"]
    BB37["Block 37\n0x3df760\n0x3df773"]
    BB38["Block 38\n0x3df774\n0x3df7a3"]
    BB39["Block 39\n0x3df7a4\n0x3df7a7"]
    BB40["Block 40\n0x3df7a8\n0x3df7b7"]
    BB41["Block 41\n0x3df7b8\n0x3df7bb"]
    BB42["Block 42\n0x3df7bc\n0x3df7cb"]
    BB43["Block 43\n0x3df7cc\n0x3df7d3"]
    BB44["Block 44\n0x3df7d4\n0x3df7df"]
    BB45["Block 45\n0x3df7e0\n0x3df7eb"]
    BB46["Block 46\n0x3df7ec\n0x3df7f7"]
    BB47["Block 47\n0x3df7f8\n0x3df803"]
    BB48["Block 48\n0x3df804\n0x3df81f"]
    BB49["Block 49\n0x3df820\n0x3df82b"]
    BB0 -->|"CONDITIONAL JUMP"| BB33
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB34
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB34
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB22
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB3
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB26
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB37
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB31
    BB17 -->|"CONDITIONAL JUMP"| BB32
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB42
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB41
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB42
    BB21 -->|"UNCONDITIONAL JUMP"| BB3
    BB22 -->|"CONDITIONAL JUMP"| BB35
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB3
    BB24 -->|"CONDITIONAL JUMP"| BB37
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB31
    BB26 -->|"CONDITIONAL JUMP"| BB36
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB37
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB34
    BB32 -->|"CONDITIONAL JUMP"| BB40
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB35 -->|"UNCONDITIONAL JUMP"| BB3
    BB36 -->|"CONDITIONAL JUMP"| BB31
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB34
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB49
    BB45 -->|"UNCONDITIONAL JUMP"| BB49
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3df53c | 0x3df54f | 5 |
| 1 | 0x3df550 | 0x3df55b | 3 |
| 2 | 0x3df55c | 0x3df567 | 3 |
| 3 | 0x3df568 | 0x3df577 | 4 |
| 4 | 0x3df578 | 0x3df57f | 2 |
| 5 | 0x3df580 | 0x3df587 | 2 |
| 6 | 0x3df588 | 0x3df593 | 3 |
| 7 | 0x3df594 | 0x3df59b | 2 |
| 8 | 0x3df59c | 0x3df5ab | 4 |
| 9 | 0x3df5ac | 0x3df5bb | 4 |
| 10 | 0x3df5bc | 0x3df5c3 | 2 |
| 11 | 0x3df5c4 | 0x3df5cf | 3 |
| 12 | 0x3df5d0 | 0x3df5d3 | 1 |
| 13 | 0x3df5d4 | 0x3df5e3 | 4 |
| 14 | 0x3df5e4 | 0x3df5eb | 2 |
| 15 | 0x3df5ec | 0x3df5f7 | 3 |
| 16 | 0x3df5f8 | 0x3df5fb | 1 |
| 17 | 0x3df5fc | 0x3df60b | 4 |
| 18 | 0x3df60c | 0x3df623 | 6 |
| 19 | 0x3df624 | 0x3df62f | 3 |
| 20 | 0x3df630 | 0x3df697 | 26 |
| 21 | 0x3df698 | 0x3df6a3 | 3 |
| 22 | 0x3df6a4 | 0x3df6af | 3 |
| 23 | 0x3df6b0 | 0x3df6bb | 3 |
| 24 | 0x3df6bc | 0x3df6c7 | 3 |
| 25 | 0x3df6c8 | 0x3df6cb | 1 |
| 26 | 0x3df6cc | 0x3df6d7 | 3 |
| 27 | 0x3df6d8 | 0x3df6e3 | 3 |
| 28 | 0x3df6e4 | 0x3df6e7 | 1 |
| 29 | 0x3df6e8 | 0x3df6ff | 6 |
| 30 | 0x3df700 | 0x3df703 | 1 |
| 31 | 0x3df704 | 0x3df70b | 2 |
| 32 | 0x3df70c | 0x3df70f | 1 |
| 33 | 0x3df710 | 0x3df713 | 1 |
| 34 | 0x3df714 | 0x3df71f | 3 |
| 35 | 0x3df720 | 0x3df73f | 8 |
| 36 | 0x3df740 | 0x3df75f | 8 |
| 37 | 0x3df760 | 0x3df773 | 5 |
| 38 | 0x3df774 | 0x3df7a3 | 12 |
| 39 | 0x3df7a4 | 0x3df7a7 | 1 |
| 40 | 0x3df7a8 | 0x3df7b7 | 4 |
| 41 | 0x3df7b8 | 0x3df7bb | 1 |
| 42 | 0x3df7bc | 0x3df7cb | 4 |
| 43 | 0x3df7cc | 0x3df7d3 | 2 |
| 44 | 0x3df7d4 | 0x3df7df | 3 |
| 45 | 0x3df7e0 | 0x3df7eb | 3 |
| 46 | 0x3df7ec | 0x3df7f7 | 3 |
| 47 | 0x3df7f8 | 0x3df803 | 3 |
| 48 | 0x3df804 | 0x3df81f | 7 |
| 49 | 0x3df820 | 0x3df82b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 0 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 17 | 21 |
| 15 | 22 |
| 6 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 30 |
| 25 | 31 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 36 | 44 |
| 44 | 45 |
| 34 | 52 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3dda4c, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3de3f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_length["mpg123_length"]
    mpg123_length_caller["mpg123_length"]
    mpg123_length_caller --> mpg123_length
    get_next_frame_callee["get_next_frame"]
    mpg123_length -->|"call"| get_next_frame_callee
    fprintf_callee["fprintf"]
    mpg123_length -->|"call"| fprintf_callee
    mpg123_tell_callee["mpg123_tell"]
    mpg123_length -->|"call"| mpg123_tell_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_length` | `—` | `0x31f150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `get_next_frame` | `—` | `0x3dda4c` | `0x3df58c` | No | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3df700` | No | Yes | fprintf |
| `mpg123_tell` | `—` | `0x3de3f0` | `0x3df7b4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940958` | — | — | DATA | No | Yes |
| `0x31f15c` | mpg123_length | — | COMPUTED_CALL | Yes | Yes |
| `0x86bcf0` | — | — | INDIRECTION | No | Yes |
| `0x89be30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_length | — | WRITE | Yes | Yes |
