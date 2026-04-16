# Function: `mpg123_tell`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3de3f0` |
| **Signature** | `off_t mpg123_tell(mpg123_handle * mh)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 265 |
| **Body Range** | `0x3de3f0` .. `0x3de813` |

## Function Metadata

**Comment:**

libmpg123.c:1026
DWARF DIE: 1f5756
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3de3f0
 * Signature: off_t mpg123_tell(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* libmpg123.c:1026
   DWARF DIE: 1f5756
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

off_t mpg123_tell(mpg123_handle *mh)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  
  if (mh == (mpg123_handle *)0x0) {
    return -1;
  }
  iVar1 = mh->to_decode;
  if ((iVar1 == 0) && (mh->fresh != 0)) {
    return 0;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: off_t pos@[???] */
  lVar3 = mh->num;
  lVar5 = mh->firstframe;
  if (lVar3 < lVar5) {
LAB_003de430:
                    /* Begin: inline off_t INT123_frame_outs(mpg123_handle * fr, off_t num)
                       Unresolved local var: off_t outs@[???] */
    uVar2 = mh->down_sample;
    if (uVar2 < 3) {
      if (mh->lay == 1) {
        uVar6 = 0x180;
      }
      else if (mh->lay == 2) {
        uVar6 = 0x480;
      }
      else {
        uVar6 = 0x240;
        if ((mh->lsf == 0) && (mh->mpeg25 == 0)) {
          uVar6 = 0x480;
        }
      }
      uVar4 = lVar5 * (int)(uVar6 >> (ulong)(uVar2 & 0x1f));
    }
    else if (uVar2 == 3) {
                    /* Begin: inline off_t INT123_ntom_frmouts(mpg123_handle * fr, off_t frame)
                       Unresolved local var: off_t soff@[???]
                       Unresolved local var: off_t ntm@[???]
                       Unresolved local var: off_t f@[???] */
      if (lVar5 < 1) {
        uVar4 = 0;
      }
      else {
        uVar4 = 0;
        lVar3 = 0x4000;
        do {
          if (mh->lay == 1) {
            lVar8 = 0x180;
          }
          else if ((mh->lay == 2) || ((mh->lsf == 0 && (mh->mpeg25 == 0)))) {
            lVar8 = 0x480;
          }
          else {
            lVar8 = 0x240;
          }
          lVar3 = lVar3 + lVar8 * mh->ntom_step;
          lVar8 = lVar3 + 0x7fff;
          if (-1 < lVar3) {
            lVar8 = lVar3;
          }
          uVar4 = uVar4 + (lVar8 >> 0xf);
          lVar5 = lVar5 + -1;
          lVar3 = lVar3 % 0x8000;
        } while (lVar5 != 0);
      }
    }
    else {
      fprintf(_stderr,
              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/frame.c:%i] error: Bad down_sample (%i) ... should not be possible!!\n"
              ,0x2e8,uVar2);
      uVar4 = 0;
    }
    goto LAB_003de7bc;
  }
  if (lVar3 == lVar5) {
    if (iVar1 != 0) goto LAB_003de430;
  }
  else if (iVar1 != 0) {
                    /* Begin: inline off_t INT123_frame_outs(mpg123_handle * fr, off_t num)
                       Unresolved local var: off_t outs@[???] */
    uVar2 = mh->down_sample;
    if (uVar2 < 3) {
      if (mh->lay == 1) {
        uVar6 = 0x180;
      }
      else if (mh->lay == 2) {
        uVar6 = 0x480;
      }
      else {
        uVar6 = 0x240;
        if ((mh->lsf == 0) && (mh->mpeg25 == 0)) {
          uVar6 = 0x480;
        }
      }
      lVar5 = lVar3 * (int)(uVar6 >> (ulong)(uVar2 & 0x1f));
    }
    else {
      if (uVar2 == 3) {
                    /* Begin: inline off_t INT123_ntom_frmouts(mpg123_handle * fr, off_t frame)
                       Unresolved local var: off_t soff@[???]
                       Unresolved local var: off_t ntm@[???]
                       Unresolved local var: off_t f@[???] */
        if (0 < lVar3) {
          lVar5 = 0;
          lVar8 = 0x4000;
          do {
            if (mh->lay == 1) {
              lVar7 = 0x180;
            }
            else if ((mh->lay == 2) || ((mh->lsf == 0 && (mh->mpeg25 == 0)))) {
              lVar7 = 0x480;
            }
            else {
              lVar7 = 0x240;
            }
            lVar8 = lVar8 + lVar7 * mh->ntom_step;
            lVar7 = lVar8 + 0x7fff;
            if (-1 < lVar8) {
              lVar7 = lVar8;
            }
            lVar5 = lVar5 + (lVar7 >> 0xf);
            lVar3 = lVar3 + -1;
            lVar8 = lVar8 % 0x8000;
          } while (lVar3 != 0);
          goto LAB_003de798;
        }
      }
      else {
        fprintf(_stderr,
                "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/frame.c:%i] error: Bad down_sample (%i) ... should not be possible!!\n"
                ,0x2e8,uVar2);
      }
      lVar5 = 0;
    }
LAB_003de798:
                    /* Begin: inline off_t INT123_bytes_to_samples(mpg123_handle * fr, off_t b) */
    lVar8 = (long)(mh->af).encsize;
    lVar7 = (long)(mh->af).channels;
    lVar3 = 0;
    if (lVar8 != 0) {
      lVar3 = (long)(mh->buffer).fill / lVar8;
    }
    lVar8 = 0;
    if (lVar7 != 0) {
      lVar8 = lVar3 / lVar7;
    }
    uVar4 = lVar5 - lVar8;
    goto LAB_003de7bc;
  }
                    /* Begin: inline off_t INT123_frame_outs(mpg123_handle * fr, off_t num)
                       Unresolved local var: off_t outs@[???] */
  uVar2 = mh->down_sample;
  lVar5 = lVar3 + 1;
  if (uVar2 < 3) {
    if (mh->lay == 1) {
      uVar6 = 0x180;
    }
    else if (mh->lay == 2) {
      uVar6 = 0x480;
    }
    else {
      uVar6 = 0x240;
      if ((mh->lsf == 0) && (mh->mpeg25 == 0)) {
        uVar6 = 0x480;
      }
    }
    lVar3 = lVar5 * (int)(uVar6 >> (ulong)(uVar2 & 0x1f));
  }
  else {
    if (uVar2 == 3) {
      if (-1 < lVar3) {
        lVar3 = 0;
        lVar8 = 0x4000;
        do {
                    /* Begin: inline off_t INT123_ntom_frmouts(mpg123_handle * fr, off_t frame)
                       Unresolved local var: off_t soff@[???]
                       Unresolved local var: off_t ntm@[???]
                       Unresolved local var: off_t f@[???] */
          if (mh->lay == 1) {
            lVar7 = 0x180;
          }
          else if ((mh->lay == 2) || ((mh->lsf == 0 && (mh->mpeg25 == 0)))) {
            lVar7 = 0x480;
          }
          else {
            lVar7 = 0x240;
          }
          lVar8 = lVar8 + lVar7 * mh->ntom_step;
          lVar7 = lVar8 + 0x7fff;
          if (-1 < lVar8) {
            lVar7 = lVar8;
          }
          lVar3 = lVar3 + (lVar7 >> 0xf);
          lVar5 = lVar5 + -1;
          lVar8 = lVar8 % 0x8000;
        } while (lVar5 != 0);
        goto LAB_003de714;
      }
    }
    else {
      fprintf(_stderr,
              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/frame.c:%i] error: Bad down_sample (%i) ... should not be possible!!\n"
              ,0x2e8,uVar2);
    }
    lVar3 = 0;
  }
LAB_003de714:
                    /* Begin: inline off_t INT123_bytes_to_samples(mpg123_handle * fr, off_t b) */
  lVar8 = (long)(mh->af).encsize;
  lVar7 = (long)(mh->af).channels;
  lVar5 = 0;
  if (lVar8 != 0) {
    lVar5 = (long)(mh->buffer).fill / lVar8;
  }
  lVar8 = 0;
  if (lVar7 != 0) {
    lVar8 = lVar5 / lVar7;
  }
  uVar4 = lVar3 - lVar8;
LAB_003de7bc:
  return uVar4 & ((long)uVar4 >> 0x3f ^ 0xffffffffffffffffU);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3de400` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3de400` | **CBRANCH** | `` | `(ram, 0x3de460, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3de408` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3de408` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3de40c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3de40c` | **CBRANCH** | `` | `(ram, 0x3de468, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3de418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x3de418` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3de41c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x3de41c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3de420` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 11 | `0x3de424` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 12 | `0x3de424` | **CBRANCH** | `` | `(ram, 0x3de430, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3de428` | **CBRANCH** | `` | `(ram, 0x3de478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3de42c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x3de42c` | **CBRANCH** | `` | `(ram, 0x3de540, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3de434` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x3de434` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3de438` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 19 | `0x3de438` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 20 | `0x3de43c` | **CBRANCH** | `` | `(ram, 0x3de4ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3de444` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x3de444` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3de448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 24 | `0x3de44c` | **CBRANCH** | `` | `(ram, 0x3de574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3de450` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 26 | `0x3de454` | **CBRANCH** | `` | `(ram, 0x3de57c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3de458` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 28 | `0x3de45c` | **BRANCH** | `` | `(ram, 0x3de5a0, 1)` | Unconditional jump to target address |
| 29 | `0x3de468` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000132, 8)` | Load value from memory address |
| 30 | `0x3de468` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3de46c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x3de46c` | **CBRANCH** | `` | `(ram, 0x3de410, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3de478` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x3de478` | **CBRANCH** | `` | `(ram, 0x3de540, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3de480` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x3de480` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3de484` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 38 | `0x3de484` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 39 | `0x3de488` | **CBRANCH** | `` | `(ram, 0x3de648, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3de490` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x3de490` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3de494` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 43 | `0x3de498` | **CBRANCH** | `` | `(ram, 0x3de760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3de49c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 45 | `0x3de4a0` | **CBRANCH** | `` | `(ram, 0x3de768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3de4a4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 47 | `0x3de4a8` | **BRANCH** | `` | `(ram, 0x3de78c, 1)` | Unconditional jump to target address |
| 48 | `0x3de4ac` | **CBRANCH** | `` | `(ram, 0x3de73c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3de4b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 50 | `0x3de4b4` | **CBRANCH** | `` | `(ram, 0x3de5b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x3de4c0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 52 | `0x3de4c0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3de4c4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 54 | `0x3de4c4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3de4d0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x3de4d4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3de4d8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3de4dc` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 59 | `0x3de4e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 60 | `0x3de4e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3de4e4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3de4e4` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3de4e8` | **CBRANCH** | `` | `(ram, 0x3de4fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3de4ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 65 | `0x3de4f0` | **CBRANCH** | `` | `(ram, 0x3de504, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3de4f4` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 67 | `0x3de4f8` | **BRANCH** | `` | `(ram, 0x3de518, 1)` | Unconditional jump to target address |
| 68 | `0x3de4fc` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 69 | `0x3de500` | **BRANCH** | `` | `(ram, 0x3de518, 1)` | Unconditional jump to target address |
| 70 | `0x3de504` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 71 | `0x3de508` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x3de508` | **CBRANCH** | `` | `(ram, 0x3de514, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3de50c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 74 | `0x3de510` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x3de510` | **CBRANCH** | `` | `(ram, 0x3de4f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3de514` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 77 | `0x3de518` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4080, 8), (register, 0x4060, 8)` | Integer multiplication |
| 78 | `0x3de518` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x51700, 8)` | Integer addition |
| 79 | `0x3de518` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3de51c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (const, 0x7fff, 8)` | Integer addition |
| 81 | `0x3de520` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4078, 8)` | Signed integer less-than (<) |
| 82 | `0x3de524` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3de524` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000029b, 8), (unique, 0x100002a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3de524` | **COPY** | `(unique, 0x1000029b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 85 | `0x3de524` | **COPY** | `(unique, 0x100002a3, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 86 | `0x3de528` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x3b500, 8), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 87 | `0x3de528` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8c00, 8)` | Integer addition |
| 88 | `0x3de530` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 89 | `0x3de534` | **INT_SREM** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 90 | `0x3de538` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x3de538` | **CBRANCH** | `` | `(ram, 0x3de4e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3de544` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 93 | `0x3de544` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3de548` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 95 | `0x3de54c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 96 | `0x3de54c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 97 | `0x3de550` | **CBRANCH** | `` | `(ram, 0x3de5b8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3de558` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 99 | `0x3de558` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3de55c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 101 | `0x3de560` | **CBRANCH** | `` | `(ram, 0x3de6dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3de564` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 103 | `0x3de568` | **CBRANCH** | `` | `(ram, 0x3de6e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3de56c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 105 | `0x3de570` | **BRANCH** | `` | `(ram, 0x3de708, 1)` | Unconditional jump to target address |
| 106 | `0x3de574` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| 107 | `0x3de578` | **BRANCH** | `` | `(ram, 0x3de5a0, 1)` | Unconditional jump to target address |
| 108 | `0x3de580` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 109 | `0x3de580` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3de584` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 111 | `0x3de588` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x3de588` | **CBRANCH** | `` | `(ram, 0x3de5a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3de590` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 114 | `0x3de590` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3de594` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x3de59c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3de59c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 118 | `0x3de5a0` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 119 | `0x3de5a0` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x3de5a0` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4040, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 121 | `0x3de5a0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3de5a4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100002b7, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x3de5a4` | **CAST** | `(unique, 0x100002b7, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 124 | `0x3de5a8` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer multiplication |
| 125 | `0x3de5ac` | **BRANCH** | `` | `(ram, 0x3de7bc, 1)` | Unconditional jump to target address |
| 126 | `0x3de5b0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 127 | `0x3de5b4` | **BRANCH** | `` | `(ram, 0x3de7bc, 1)` | Unconditional jump to target address |
| 128 | `0x3de5b8` | **CBRANCH** | `` | `(ram, 0x3de7cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3de5bc` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 130 | `0x3de5bc` | **CBRANCH** | `` | `(ram, 0x3de7e8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 131 | `0x3de5c8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 132 | `0x3de5c8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3de5cc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 134 | `0x3de5cc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3de5d8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 136 | `0x3de5dc` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3de5e0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3de5e4` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 139 | `0x3de5ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 140 | `0x3de5ec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3de5ec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3de5ec` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3de5f0` | **CBRANCH** | `` | `(ram, 0x3de604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3de5f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 145 | `0x3de5f8` | **CBRANCH** | `` | `(ram, 0x3de60c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3de5fc` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 147 | `0x3de600` | **BRANCH** | `` | `(ram, 0x3de620, 1)` | Unconditional jump to target address |
| 148 | `0x3de604` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 149 | `0x3de608` | **BRANCH** | `` | `(ram, 0x3de620, 1)` | Unconditional jump to target address |
| 150 | `0x3de60c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 151 | `0x3de610` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 152 | `0x3de610` | **CBRANCH** | `` | `(ram, 0x3de61c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 153 | `0x3de614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 154 | `0x3de618` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 155 | `0x3de618` | **CBRANCH** | `` | `(ram, 0x3de5fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3de61c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 157 | `0x3de620` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4080, 8), (register, 0x4060, 8)` | Integer multiplication |
| 158 | `0x3de620` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x51700, 8)` | Integer addition |
| 159 | `0x3de620` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3de624` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (const, 0x7fff, 8)` | Integer addition |
| 161 | `0x3de628` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4078, 8)` | Signed integer less-than (<) |
| 162 | `0x3de62c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3de62c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000028b, 8), (unique, 0x10000293, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3de62c` | **COPY** | `(unique, 0x1000028b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 165 | `0x3de62c` | **COPY** | `(unique, 0x10000293, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 166 | `0x3de630` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x3b500, 8), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 167 | `0x3de630` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8c00, 8)` | Integer addition |
| 168 | `0x3de638` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 169 | `0x3de63c` | **INT_SREM** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 170 | `0x3de640` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x3de640` | **CBRANCH** | `` | `(ram, 0x3de5ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 172 | `0x3de648` | **CBRANCH** | `` | `(ram, 0x3de7f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x3de650` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 174 | `0x3de650` | **CBRANCH** | `` | `(ram, 0x3de80c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 175 | `0x3de65c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 176 | `0x3de65c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3de660` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 178 | `0x3de660` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3de66c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 180 | `0x3de670` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3de674` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3de678` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 183 | `0x3de680` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 184 | `0x3de680` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3de680` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3de680` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3de684` | **CBRANCH** | `` | `(ram, 0x3de698, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x3de688` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 189 | `0x3de68c` | **CBRANCH** | `` | `(ram, 0x3de6a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3de690` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 191 | `0x3de694` | **BRANCH** | `` | `(ram, 0x3de6b4, 1)` | Unconditional jump to target address |
| 192 | `0x3de698` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 193 | `0x3de69c` | **BRANCH** | `` | `(ram, 0x3de6b4, 1)` | Unconditional jump to target address |
| 194 | `0x3de6a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 195 | `0x3de6a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 196 | `0x3de6a4` | **CBRANCH** | `` | `(ram, 0x3de6b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 197 | `0x3de6a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 198 | `0x3de6ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 199 | `0x3de6ac` | **CBRANCH** | `` | `(ram, 0x3de690, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 200 | `0x3de6b0` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 201 | `0x3de6b4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4080, 8), (register, 0x4060, 8)` | Integer multiplication |
| 202 | `0x3de6b4` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x51700, 8)` | Integer addition |
| 203 | `0x3de6b4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3de6b8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (const, 0x7fff, 8)` | Integer addition |
| 205 | `0x3de6bc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4078, 8)` | Signed integer less-than (<) |
| 206 | `0x3de6c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 207 | `0x3de6c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000027b, 8), (unique, 0x10000283, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3de6c0` | **COPY** | `(unique, 0x1000027b, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 209 | `0x3de6c0` | **COPY** | `(unique, 0x10000283, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 210 | `0x3de6c4` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x3b500, 8), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 211 | `0x3de6c4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x8c00, 8)` | Integer addition |
| 212 | `0x3de6cc` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 213 | `0x3de6d0` | **INT_SREM** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 214 | `0x3de6d4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 215 | `0x3de6d4` | **CBRANCH** | `` | `(ram, 0x3de680, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 216 | `0x3de6dc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| 217 | `0x3de6e0` | **BRANCH** | `` | `(ram, 0x3de708, 1)` | Unconditional jump to target address |
| 218 | `0x3de6e8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 219 | `0x3de6e8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3de6ec` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 221 | `0x3de6f0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 222 | `0x3de6f0` | **CBRANCH** | `` | `(ram, 0x3de708, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 223 | `0x3de6f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 224 | `0x3de6f8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3de6fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 226 | `0x3de704` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x3de704` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 228 | `0x3de708` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 229 | `0x3de708` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 230 | `0x3de708` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4040, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 231 | `0x3de708` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3de70c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100002bb, 4)` | Sign-extend integer to a larger bit-width |
| 233 | `0x3de70c` | **CAST** | `(unique, 0x100002bb, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 234 | `0x3de710` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Integer multiplication |
| 235 | `0x3de714` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3de714` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3de71c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 238 | `0x3de71c` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3de71c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001da, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3de720` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 241 | `0x3de720` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 242 | `0x3de720` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3de720` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3de728` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 245 | `0x3de728` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 246 | `0x3de728` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3de728` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3de72c` | **COPY** | `(unique, 0x6c300, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 249 | `0x3de72c` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 250 | `0x3de72c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 251 | `0x3de72c` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(unique, 0x100002bf, 8), (register, 0x4050, 8)` | Signed integer division |
| 252 | `0x3de72c` | **MULTIEQUAL** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (unique, 0x6c300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3de72c` | **CAST** | `(unique, 0x100002bf, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 254 | `0x3de730` | **COPY** | `(unique, 0x6c300, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 255 | `0x3de730` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 256 | `0x3de730` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 257 | `0x3de730` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (register, 0x4058, 8)` | Signed integer division |
| 258 | `0x3de730` | **MULTIEQUAL** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (unique, 0x6c300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3de734` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x6c300, 8)` | Integer subtraction |
| 260 | `0x3de738` | **BRANCH** | `` | `(ram, 0x3de7bc, 1)` | Unconditional jump to target address |
| 261 | `0x3de754` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000f2, 8), (con...` | Direct function call |
| 262 | `0x3de754` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3de754` | **COPY** | `(unique, 0x100000f2, 8)` | `(const, 0x81d118, 8)` | Direct copy/assignment of a value |
| 264 | `0x3de758` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 265 | `0x3de75c` | **BRANCH** | `` | `(ram, 0x3de7bc, 1)` | Unconditional jump to target address |
| 266 | `0x3de760` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| 267 | `0x3de764` | **BRANCH** | `` | `(ram, 0x3de78c, 1)` | Unconditional jump to target address |
| 268 | `0x3de76c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 269 | `0x3de76c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3de770` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 271 | `0x3de774` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 272 | `0x3de774` | **CBRANCH** | `` | `(ram, 0x3de78c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 273 | `0x3de77c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 274 | `0x3de77c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3de780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 276 | `0x3de788` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x3de788` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 278 | `0x3de78c` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 279 | `0x3de78c` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 280 | `0x3de78c` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4048, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 281 | `0x3de78c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3de790` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100002ab, 4)` | Sign-extend integer to a larger bit-width |
| 283 | `0x3de790` | **CAST** | `(unique, 0x100002ab, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 284 | `0x3de794` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 285 | `0x3de798` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3de798` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3de7a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 288 | `0x3de7a0` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x3de7a0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000021a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x3de7a4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 291 | `0x3de7a4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 292 | `0x3de7a4` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x3de7a4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000022a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x3de7ac` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 295 | `0x3de7ac` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 296 | `0x3de7ac` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x3de7ac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000023a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x3de7b0` | **COPY** | `(unique, 0x6c300, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 299 | `0x3de7b0` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 300 | `0x3de7b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 301 | `0x3de7b0` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(unique, 0x100002af, 8), (register, 0x4050, 8)` | Signed integer division |
| 302 | `0x3de7b0` | **MULTIEQUAL** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (unique, 0x6c300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3de7b0` | **CAST** | `(unique, 0x100002af, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 304 | `0x3de7b4` | **COPY** | `(unique, 0x6c300, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 305 | `0x3de7b4` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 306 | `0x3de7b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 307 | `0x3de7b4` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (register, 0x4058, 8)` | Signed integer division |
| 308 | `0x3de7b4` | **MULTIEQUAL** | `(unique, 0x6c300, 8)` | `(unique, 0x6c300, 8), (unique, 0x6c300, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3de7b8` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (unique, 0x6c300, 8)` | Integer subtraction |
| 310 | `0x3de7bc` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x100002c7, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 311 | `0x3de7bc` | **INT_XOR** | `(unique, 0x2be00, 8)` | `(unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)` | Bitwise exclusive OR |
| 312 | `0x3de7bc` | **INT_AND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x2be00, 8)` | Bitwise AND |
| 313 | `0x3de7bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3de7bc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3de7bc` | **CAST** | `(unique, 0x100002c7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 316 | `0x3de7c0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 317 | `0x3de7c0` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 318 | `0x3de7c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 319 | `0x3de7c0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 320 | `0x3de7c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 321 | `0x3de7c8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 322 | `0x3de7c8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 323 | `0x3de7c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 324 | `0x3de7c8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 325 | `0x3de7c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 326 | `0x3de7e4` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000fa, 8), (con...` | Direct function call |
| 327 | `0x3de7e4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3de7e4` | **COPY** | `(unique, 0x100000fa, 8)` | `(const, 0x81d118, 8)` | Direct copy/assignment of a value |
| 329 | `0x3de7e8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 330 | `0x3de7e8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x3de7ec` | **BRANCH** | `` | `(ram, 0x3de714, 1)` | Unconditional jump to target address |
| 332 | `0x3de808` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000102, 8), (con...` | Direct function call |
| 333 | `0x3de808` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3de808` | **COPY** | `(unique, 0x10000102, 8)` | `(const, 0x81d118, 8)` | Direct copy/assignment of a value |
| 335 | `0x3de80c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 336 | `0x3de80c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3de810` | **BRANCH** | `` | `(ram, 0x3de798, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SREM | Signed integer remainder / modulo |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SDIV | Signed integer division |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x49a00, 4) | ? | — | 24 | 579 | 555 |
| lVar3 | (unique, 0x24100, 8) | ? | — | 536 | 1425 | 889 |
| lVar3 | (unique, 0x6c300, 8) | ? | — | 665 | 1174 | 509 |
| lVar3 | (unique, 0x6c300, 8) | ? | — | 657 | 1174 | 517 |
| lVar3 | (unique, 0x6c300, 8) | ? | — | 660 | 1174 | 514 |
| lVar3 | (register, 0x4040, 8) | ? | — | 811 | 1422 | 611 |
| lVar3 | (register, 0x4040, 8) | ? | — | 34 | 1422 | 1388 |
| lVar3 | (register, 0x4040, 8) | ? | — | 811 | 1422 | 611 |
| lVar3 | (register, 0x4040, 8) | ? | — | 403 | 1425 | 1022 |
| lVar3 | (register, 0x4040, 8) | ? | — | 372 | 1425 | 1053 |
| lVar3 | (register, 0x4040, 8) | ? | — | 561 | 1425 | 864 |
| lVar3 | (register, 0x4040, 8) | ? | — | 536 | 1424 | 888 |
| lVar3 | (register, 0x4040, 8) | ? | — | 464 | 1424 | 960 |
| lVar3 | (register, 0x4078, 8) | ? | — | 238 | 1782 | 1544 |
| lVar3 | (register, 0x4078, 8) | ? | — | 238 | 1547 | 1309 |
| lVar3 | (register, 0x4078, 8) | ? | — | 208 | 1547 | 1339 |
| lVar3 | (register, 0x4078, 8) | ? | — | 271 | 1547 | 1276 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 586 | 848 | 262 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 60 | 307 | 247 |
| uVar2 | (unique, 0x49a00, 4) | ? | — | 315 | 578 | 263 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 320 | 1449 | 1129 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 806 | 1447 | 641 |
| lVar5 | (unique, 0x6c300, 8) | ? | — | 401 | 1176 | 775 |
| lVar5 | (unique, 0x6c300, 8) | ? | — | 393 | 1176 | 783 |
| lVar5 | (unique, 0x6c300, 8) | ? | — | 396 | 1176 | 780 |
| lVar5 | (register, 0x4048, 8) | ? | — | 270 | 1451 | 1181 |
| lVar5 | (register, 0x4048, 8) | ? | — | 39 | 1451 | 1412 |
| lVar5 | (register, 0x4048, 8) | ? | — | 270 | 1451 | 1181 |
| lVar5 | (register, 0x4048, 8) | ? | — | 667 | 1447 | 780 |
| lVar5 | (register, 0x4048, 8) | ? | — | 636 | 1447 | 811 |
| lVar5 | (register, 0x4048, 8) | ? | — | 831 | 1447 | 616 |
| lVar5 | (register, 0x4048, 8) | ? | — | 806 | 1446 | 640 |
| lVar5 | (register, 0x4048, 8) | ? | — | 734 | 1446 | 712 |
| lVar5 | (register, 0x4048, 8) | ? | — | 541 | 1449 | 908 |
| lVar5 | (register, 0x4048, 8) | ? | — | 541 | 1449 | 908 |
| uVar4 | (unique, 0x24100, 8) | ? | — | 265 | 1428 | 1163 |
| uVar4 | (register, 0x4040, 8) | ? | — | 115 | 1788 | 1673 |
| uVar4 | (register, 0x4040, 8) | ? | — | 110 | 1428 | 1318 |
| uVar4 | (register, 0x4040, 8) | ? | — | 290 | 1428 | 1138 |
| uVar4 | (register, 0x4040, 8) | ? | — | 308 | 1428 | 1120 |
| uVar4 | (register, 0x4040, 8) | ? | — | 403 | 1428 | 1025 |
| uVar4 | (register, 0x4040, 8) | ? | — | 667 | 1428 | 761 |
| uVar4 | (register, 0x4040, 8) | ? | — | 265 | 1427 | 1162 |
| uVar4 | (register, 0x4040, 8) | ? | — | 193 | 1427 | 1234 |
| lVar7 | (unique, 0x3b500, 8) | ? | — | 802 | 1104 | 302 |
| lVar7 | (unique, 0x3b500, 8) | ? | — | 532 | 1107 | 575 |
| lVar7 | (unique, 0x1000027b, 8) | ? | — | 1104 | 1777 | 673 |
| lVar7 | (unique, 0x10000283, 8) | ? | — | 1104 | 1778 | 674 |
| lVar7 | (unique, 0x1000028b, 8) | ? | — | 1107 | 1779 | 672 |
| lVar7 | (unique, 0x10000293, 8) | ? | — | 1107 | 1780 | 673 |
| lVar7 | (register, 0x4058, 8) | ? | — | 656 | 665 | 9 |
| lVar7 | (register, 0x4058, 8) | ? | — | 392 | 401 | 9 |
| lVar7 | (register, 0x4080, 8) | ? | — | 778 | 1561 | 783 |
| lVar7 | (register, 0x4080, 8) | ? | — | 776 | 1561 | 785 |
| lVar7 | (register, 0x4080, 8) | ? | — | 826 | 1561 | 735 |
| lVar7 | (register, 0x4080, 8) | ? | — | 829 | 1561 | 732 |
| lVar7 | (register, 0x4080, 8) | ? | — | 508 | 1566 | 1058 |
| lVar7 | (register, 0x4080, 8) | ? | — | 506 | 1566 | 1060 |
| lVar7 | (register, 0x4080, 8) | ? | — | 556 | 1566 | 1010 |
| lVar7 | (register, 0x4080, 8) | ? | — | 559 | 1566 | 1007 |
| uVar6 | (register, 0x4040, 4) | ? | — | 107 | 1613 | 1506 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1613 | 1616 | 3 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1613 | 1615 | 2 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1612 | 1613 | 1 |
| uVar6 | (register, 0x4040, 4) | ? | — | 369 | 1639 | 1270 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1639 | 1642 | 3 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1639 | 1641 | 2 |
| uVar6 | (register, 0x4040, 4) | ? | — | 1638 | 1639 | 1 |
| uVar6 | (register, 0x4048, 4) | ? | — | 633 | 1649 | 1016 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1649 | 1652 | 3 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1649 | 1651 | 2 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1648 | 1649 | 1 |
| uVar6 | (register, 0x4050, 4) | ? | — | 1485 | 1649 | 164 |
| uVar6 | (register, 0x4050, 4) | ? | — | 1462 | 1613 | 151 |
| uVar6 | (register, 0x4050, 4) | ? | — | 1473 | 1639 | 166 |
| lVar8 | (unique, 0x3b500, 8) | ? | — | 261 | 1110 | 849 |
| lVar8 | (unique, 0x6c300, 8) | ? | — | 667 | 1172 | 505 |
| lVar8 | (unique, 0x6c300, 8) | ? | — | 662 | 1172 | 510 |
| lVar8 | (unique, 0x6c300, 8) | ? | — | 665 | 1172 | 507 |
| lVar8 | (unique, 0x6c300, 8) | ? | — | 403 | 1175 | 772 |
| lVar8 | (unique, 0x6c300, 8) | ? | — | 398 | 1175 | 777 |
| lVar8 | (unique, 0x6c300, 8) | ? | — | 401 | 1175 | 774 |
| lVar8 | (unique, 0x1000029b, 8) | ? | — | 1110 | 1781 | 671 |
| lVar8 | (unique, 0x100002a3, 8) | ? | — | 1110 | 1782 | 672 |
| lVar8 | (register, 0x4050, 8) | ? | — | 649 | 660 | 11 |
| lVar8 | (register, 0x4050, 8) | ? | — | 385 | 396 | 11 |
| lVar8 | (register, 0x4078, 8) | ? | — | 779 | 1778 | 999 |
| lVar8 | (register, 0x4078, 8) | ? | — | 779 | 1543 | 764 |
| lVar8 | (register, 0x4078, 8) | ? | — | 749 | 1543 | 794 |
| lVar8 | (register, 0x4078, 8) | ? | — | 812 | 1543 | 731 |
| lVar8 | (register, 0x4078, 8) | ? | — | 509 | 1780 | 1271 |
| lVar8 | (register, 0x4078, 8) | ? | — | 509 | 1545 | 1036 |
| lVar8 | (register, 0x4078, 8) | ? | — | 479 | 1545 | 1066 |
| lVar8 | (register, 0x4078, 8) | ? | — | 542 | 1545 | 1003 |
| lVar8 | (register, 0x4080, 8) | ? | — | 237 | 1571 | 1334 |
| lVar8 | (register, 0x4080, 8) | ? | — | 235 | 1571 | 1336 |
| lVar8 | (register, 0x4080, 8) | ? | — | 285 | 1571 | 1286 |
| lVar8 | (register, 0x4080, 8) | ? | — | 288 | 1571 | 1283 |
| mh | (register, 0x4000, 8) | ? | — | 17 | 1760 | 1743 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mh | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (unique, 0x6c300, 8) | 0x3de7b0 | INT_SDIV@0x3de7b4 |
| lVar3 | (register, 0x4040, 8) | 0x3de680 | INT_ADD@0x3de6cc |
| lVar3 | (register, 0x4040, 8) | 0x3de714 | INT_SUB@0x3de734 |
| lVar3 | (register, 0x4040, 8) | 0x3de5ec | INT_ADD@0x3de630 |
| lVar3 | (register, 0x4078, 8) | 0x3de4e4 | INT_ADD@0x3de518 |
| lVar5 | (unique, 0x6c300, 8) | 0x3de72c | INT_SDIV@0x3de730 |
| lVar5 | (register, 0x4048, 8) | 0x3de4e4 | INT_ADD@0x3de530 |
| lVar5 | (register, 0x4048, 8) | 0x3de798 | INT_SUB@0x3de7b8 |
| lVar5 | (register, 0x4048, 8) | 0x3de680 | INT_ADD@0x3de6c4 |
| lVar5 | (register, 0x4048, 8) | 0x3de5ec | INT_ADD@0x3de638 |
| uVar4 | (register, 0x4040, 8) | 0x3de7bc | CAST@0x3de7bc, INT_AND@0x3de7bc |
| uVar4 | (register, 0x4040, 8) | 0x3de4e4 | INT_ADD@0x3de528 |
| lVar7 | (unique, 0x3b500, 8) | 0x3de6c0 | INT_SRIGHT@0x3de6c4 |
| lVar7 | (unique, 0x3b500, 8) | 0x3de62c | INT_SRIGHT@0x3de630 |
| lVar7 | (register, 0x4080, 8) | 0x3de6b4 | INT_MULT@0x3de6b4 |
| lVar7 | (register, 0x4080, 8) | 0x3de620 | INT_MULT@0x3de620 |
| uVar6 | (register, 0x4040, 4) | 0x3de5a0 | INT_RIGHT@0x3de5a0 |
| uVar6 | (register, 0x4040, 4) | 0x3de708 | INT_RIGHT@0x3de708 |
| uVar6 | (register, 0x4048, 4) | 0x3de78c | INT_RIGHT@0x3de78c |
| lVar8 | (unique, 0x3b500, 8) | 0x3de524 | INT_SRIGHT@0x3de528 |
| lVar8 | (unique, 0x6c300, 8) | 0x3de7b4 | INT_SUB@0x3de7b8 |
| lVar8 | (unique, 0x6c300, 8) | 0x3de730 | INT_SUB@0x3de734 |
| lVar8 | (register, 0x4078, 8) | 0x3de680 | INT_ADD@0x3de6b4 |
| lVar8 | (register, 0x4078, 8) | 0x3de5ec | INT_ADD@0x3de620 |
| lVar8 | (register, 0x4080, 8) | 0x3de518 | INT_MULT@0x3de518 |

### SSA Def-Use Graph

Nodes: 99 | Edges: 276

## Decompiler AST

Nodes: 769 | Edges: 768

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3de3f0 | — |
| block_1 | BlockNode | B1 | 0x3de460 | — |
| block_2 | BlockNode | B2 | 0x3de404 | — |
| block_3 | BlockNode | B3 | 0x3de468 | — |
| block_4 | BlockNode | B4 | 0x3de470 | — |
| block_5 | BlockNode | B5 | 0x3de410 | — |
| block_6 | BlockNode | B6 | 0x3de428 | — |
| block_7 | BlockNode | B7 | 0x3de478 | — |
| block_8 | BlockNode | B8 | 0x3de47c | — |
| block_9 | BlockNode | B9 | 0x3de648 | — |
| block_10 | BlockNode | B10 | 0x3de7f0 | — |
| block_11 | BlockNode | B11 | 0x3de64c | — |
| block_12 | BlockNode | B12 | 0x3de654 | — |
| block_13 | BlockNode | B13 | 0x3de680 | — |
| block_14 | BlockNode | B14 | 0x3de698 | — |
| block_15 | BlockNode | B15 | 0x3de688 | — |
| block_16 | BlockNode | B16 | 0x3de6a0 | — |
| block_17 | BlockNode | B17 | 0x3de6a8 | — |
| block_18 | BlockNode | B18 | 0x3de690 | — |
| block_19 | BlockNode | B19 | 0x3de6b0 | — |
| block_20 | BlockNode | B20 | 0x3de6b4 | — |
| block_21 | BlockNode | B21 | 0x3de6c0 | — |
| block_22 | BlockNode | B22 | 0x3de6c0 | — |
| block_23 | BlockNode | B23 | 0x3de80c | — |
| block_24 | BlockNode | B24 | 0x3de48c | — |
| block_25 | BlockNode | B25 | 0x3de760 | — |
| block_26 | BlockNode | B26 | 0x3de49c | — |
| block_27 | BlockNode | B27 | 0x3de768 | — |
| block_28 | BlockNode | B28 | 0x3de778 | — |
| block_29 | BlockNode | B29 | 0x3de788 | — |
| block_30 | BlockNode | B30 | 0x3de4a4 | — |
| block_31 | BlockNode | B31 | 0x3de78c | — |
| block_32 | BlockNode | B32 | 0x3de798 | — |
| block_33 | BlockNode | B33 | 0x3de7b0 | — |
| block_34 | BlockNode | B34 | 0x3de7b0 | — |
| block_35 | BlockNode | B35 | 0x3de7b4 | — |
| block_36 | BlockNode | B36 | 0x3de7b4 | — |
| block_37 | BlockNode | B37 | 0x3de42c | — |
| block_38 | BlockNode | B38 | 0x3de430 | — |
| block_39 | BlockNode | B39 | 0x3de4ac | — |
| block_40 | BlockNode | B40 | 0x3de73c | — |
| block_41 | BlockNode | B41 | 0x3de4b0 | — |
| block_42 | BlockNode | B42 | 0x3de5b0 | — |
| block_43 | BlockNode | B43 | 0x3de4b8 | — |
| block_44 | BlockNode | B44 | 0x3de4e4 | — |
| block_45 | BlockNode | B45 | 0x3de4fc | — |
| block_46 | BlockNode | B46 | 0x3de4ec | — |
| block_47 | BlockNode | B47 | 0x3de504 | — |
| block_48 | BlockNode | B48 | 0x3de50c | — |
| block_49 | BlockNode | B49 | 0x3de4f4 | — |
| block_50 | BlockNode | B50 | 0x3de514 | — |
| block_51 | BlockNode | B51 | 0x3de518 | — |
| block_52 | BlockNode | B52 | 0x3de524 | — |
| block_53 | BlockNode | B53 | 0x3de524 | — |
| block_54 | BlockNode | B54 | 0x3de440 | — |
| block_55 | BlockNode | B55 | 0x3de574 | — |
| block_56 | BlockNode | B56 | 0x3de450 | — |
| block_57 | BlockNode | B57 | 0x3de57c | — |
| block_58 | BlockNode | B58 | 0x3de58c | — |
| block_59 | BlockNode | B59 | 0x3de59c | — |
| block_60 | BlockNode | B60 | 0x3de458 | — |
| block_61 | BlockNode | B61 | 0x3de5a0 | — |
| block_62 | BlockNode | B62 | 0x3de540 | — |
| block_63 | BlockNode | B63 | 0x3de5b8 | — |
| block_64 | BlockNode | B64 | 0x3de7cc | — |
| block_65 | BlockNode | B65 | 0x3de5bc | — |
| block_66 | BlockNode | B66 | 0x3de5c0 | — |
| block_67 | BlockNode | B67 | 0x3de5ec | — |
| block_68 | BlockNode | B68 | 0x3de604 | — |
| block_69 | BlockNode | B69 | 0x3de5f4 | — |
| block_70 | BlockNode | B70 | 0x3de60c | — |
| block_71 | BlockNode | B71 | 0x3de614 | — |
| block_72 | BlockNode | B72 | 0x3de5fc | — |
| block_73 | BlockNode | B73 | 0x3de61c | — |
| block_74 | BlockNode | B74 | 0x3de620 | — |
| block_75 | BlockNode | B75 | 0x3de62c | — |
| block_76 | BlockNode | B76 | 0x3de62c | — |
| block_77 | BlockNode | B77 | 0x3de7e8 | — |
| block_78 | BlockNode | B78 | 0x3de554 | — |
| block_79 | BlockNode | B79 | 0x3de6dc | — |
| block_80 | BlockNode | B80 | 0x3de564 | — |
| block_81 | BlockNode | B81 | 0x3de6e4 | — |
| block_82 | BlockNode | B82 | 0x3de6f4 | — |
| block_83 | BlockNode | B83 | 0x3de704 | — |
| block_84 | BlockNode | B84 | 0x3de56c | — |
| block_85 | BlockNode | B85 | 0x3de708 | — |
| block_86 | BlockNode | B86 | 0x3de714 | — |
| block_87 | BlockNode | B87 | 0x3de72c | — |
| block_88 | BlockNode | B88 | 0x3de72c | — |
| block_89 | BlockNode | B89 | 0x3de730 | — |
| block_90 | BlockNode | B90 | 0x3de730 | — |
| block_91 | BlockNode | B91 | 0x3de7bc | — |
| stmt_0 | StmtNode | assignment | 0x3de400 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3de400 | 1 |
| expr_3 | ExprNode | None (ram, 0x3de460, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3de408 | 2 |
| expr_5 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3de408 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3de40c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3de40c | 5 |
| expr_11 | ExprNode | None (ram, 0x3de468, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3de418 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3de418 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3de41c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3de41c | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3de420 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3de424 | 11 |
| expr_23 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3de424 | 12 |
| expr_25 | ExprNode | None (ram, 0x3de430, 1), (unique, 0x2400, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3de428 | 13 |
| expr_27 | ExprNode | None (ram, 0x3de478, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3de42c | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3de42c | 15 |
| expr_31 | ExprNode | None (ram, 0x3de540, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x3de434 | 16 |
| expr_33 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3de434 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3de438 | 18 |
| expr_37 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3de438 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3de43c | 20 |
| expr_41 | ExprNode | None (ram, 0x3de4ac, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | load | 0x3de444 | 21 |
| expr_43 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3de444 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3de448 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x3de44c | 24 |
| expr_49 | ExprNode | None (ram, 0x3de574, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3de450 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3de454 | 26 |
| expr_53 | ExprNode | None (ram, 0x3de57c, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3de458 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (const, 0x480, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3de45c | 28 |
| expr_57 | ExprNode | None (ram, 0x3de5a0, 1) | — | — |
| stmt_58 | StmtNode | load | 0x3de468 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000132, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3de468 | 30 |
| expr_61 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3de46c | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3de46c | 32 |
| expr_65 | ExprNode | None (ram, 0x3de410, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3de478 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3de478 | 34 |
| expr_69 | ExprNode | None (ram, 0x3de540, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | load | 0x3de480 | 35 |
| expr_71 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3de480 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3de484 | 37 |
| expr_75 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3de484 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3de488 | 39 |
| expr_79 | ExprNode | None (ram, 0x3de648, 1), (register, 0x105, 1) | — | — |
| stmt_80 | StmtNode | load | 0x3de490 | 40 |
| expr_81 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3de490 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3de494 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3de498 | 43 |
| expr_87 | ExprNode | None (ram, 0x3de760, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3de49c | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3de4a0 | 45 |
| expr_91 | ExprNode | None (ram, 0x3de768, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3de4a4 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (const, 0x480, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3de4a8 | 47 |
| expr_95 | ExprNode | None (ram, 0x3de78c, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x3de4ac | 48 |
| expr_97 | ExprNode | None (ram, 0x3de73c, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3de4b4 | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x3de4b4 | 50 |
| expr_101 | ExprNode | None (ram, 0x3de5b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | load | 0x3de4c0 | 51 |
| expr_103 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3de4c0 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_106 | StmtNode | load | 0x3de4c4 | 53 |
| expr_107 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3de4c4 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3de4d0 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3de4d4 | 56 |
| expr_113 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3de4d8 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3de4dc | 58 |
| expr_117 | ExprNode | (register, 0x4078, 8) (const, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3de4e4 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3de4e4 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3de4e4 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3de4e4 | 62 |
| expr_125 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3de4e8 | 63 |
| expr_127 | ExprNode | None (ram, 0x3de4fc, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3de4ec | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x3de4f0 | 65 |
| expr_131 | ExprNode | None (ram, 0x3de504, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3de4f4 | 66 |
| expr_133 | ExprNode | (register, 0x4080, 8) (const, 0x480, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3de4f8 | 67 |
| expr_135 | ExprNode | None (ram, 0x3de518, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3de4fc | 68 |
| expr_137 | ExprNode | (register, 0x4080, 8) (const, 0x180, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x3de500 | 69 |
| expr_139 | ExprNode | None (ram, 0x3de518, 1) | — | — |
| stmt_140 | StmtNode | load | 0x3de504 | 70 |
| expr_141 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3de508 | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3de508 | 72 |
| expr_145 | ExprNode | None (ram, 0x3de514, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | load | 0x3de50c | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3de510 | 74 |
| expr_149 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x3de510 | 75 |
| expr_151 | ExprNode | None (ram, 0x3de4f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3de514 | 76 |
| expr_153 | ExprNode | (register, 0x4080, 8) (const, 0x240, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3de518 | 77 |
| expr_155 | ExprNode | (unique, 0x51700, 8) (register, 0x4080, 8), (register, 0x4060, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3de518 | 78 |
| expr_157 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x51700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3de518 | 79 |
| expr_159 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (register, 0x4080, 8), (register... | — | — |
| stmt_160 | StmtNode | assignment | 0x3de51c | 80 |
| expr_161 | ExprNode | (unique, 0x24100, 8) (register, 0x4078, 8), (const, 0x7fff, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3de520 | 81 |
| expr_163 | ExprNode | (register, 0x107, 1) (const, 0xffffffffffffffff, 8), (register, 0x4078, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x3de524 | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3de524 | 83 |
| expr_167 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000029b, 8), (unique, 0x100002a3, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3de524 | 84 |
| expr_169 | ExprNode | (unique, 0x1000029b, 8) (unique, 0x24100, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3de524 | 85 |
| expr_171 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4078, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3de528 | 86 |
| expr_173 | ExprNode | (unique, 0x8c00, 8) (unique, 0x3b500, 8), (const, 0xf, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3de528 | 87 |
| expr_175 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x8c00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3de530 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3de534 | 89 |
| expr_179 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x8000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3de538 | 90 |
| expr_181 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x3de538 | 91 |
| expr_183 | ExprNode | None (ram, 0x3de4e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_184 | StmtNode | load | 0x3de544 | 92 |
| expr_185 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3de544 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3de548 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3de54c | 95 |
| expr_191 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3de54c | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x3de550 | 97 |
| expr_195 | ExprNode | None (ram, 0x3de5b8, 1), (register, 0x105, 1) | — | — |
| stmt_196 | StmtNode | load | 0x3de558 | 98 |
| expr_197 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3de558 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3de55c | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x3de560 | 101 |
| expr_203 | ExprNode | None (ram, 0x3de6dc, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3de564 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x3de568 | 103 |
| expr_207 | ExprNode | None (ram, 0x3de6e4, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3de56c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 4) (const, 0x480, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x3de570 | 105 |
| expr_211 | ExprNode | None (ram, 0x3de708, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3de574 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 4) (const, 0x180, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x3de578 | 107 |
| expr_215 | ExprNode | None (ram, 0x3de5a0, 1) | — | — |
| stmt_216 | StmtNode | load | 0x3de580 | 108 |
| expr_217 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3de580 | 109 |
| expr_219 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3de584 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 4) (const, 0x240, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3de588 | 111 |
| expr_223 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x3de588 | 112 |
| expr_225 | ExprNode | None (ram, 0x3de5a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_226 | StmtNode | load | 0x3de590 | 113 |
| expr_227 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3de590 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3de594 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3de59c | 116 |
| expr_233 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3de59c | 117 |
| expr_235 | ExprNode | (register, 0x4050, 4) (const, 0x480, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3de5a0 | 118 |
| expr_237 | ExprNode | (unique, 0x50000, 4) (unique, 0x49a00, 4), (const, 0x1f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3de5a0 | 119 |
| expr_239 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3de5a0 | 120 |
| expr_241 | ExprNode | (unique, 0x50400, 4) (register, 0x4040, 4), (unique, 0x50200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3de5a0 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_244 | StmtNode | assignment | 0x3de5a4 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (unique, 0x100002b7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3de5a4 | 123 |
| expr_247 | ExprNode | (unique, 0x100002b7, 4) (unique, 0x50400, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3de5a8 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x3de5ac | 125 |
| expr_251 | ExprNode | None (ram, 0x3de7bc, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3de5b0 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x3de5b4 | 127 |
| expr_255 | ExprNode | None (ram, 0x3de7bc, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x3de5b8 | 128 |
| expr_257 | ExprNode | None (ram, 0x3de7cc, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3de5bc | 129 |
| expr_259 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x3de5bc | 130 |
| expr_261 | ExprNode | None (ram, 0x3de7e8, 1), (unique, 0x30800, 1) | — | — |
| stmt_262 | StmtNode | load | 0x3de5c8 | 131 |
| expr_263 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3de5c8 | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3de5cc | 133 |
| expr_267 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3de5cc | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3de5d8 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3de5dc | 136 |
| expr_273 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3de5e0 | 137 |
| expr_275 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3de5e4 | 138 |
| expr_277 | ExprNode | (register, 0x4078, 8) (const, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3de5ec | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3de5ec | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3de5ec | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3de5ec | 142 |
| expr_285 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x3de5f0 | 143 |
| expr_287 | ExprNode | None (ram, 0x3de604, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3de5f4 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x3de5f8 | 145 |
| expr_291 | ExprNode | None (ram, 0x3de60c, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3de5fc | 146 |
| expr_293 | ExprNode | (register, 0x4080, 8) (const, 0x480, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x3de600 | 147 |
| expr_295 | ExprNode | None (ram, 0x3de620, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3de604 | 148 |
| expr_297 | ExprNode | (register, 0x4080, 8) (const, 0x180, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x3de608 | 149 |
| expr_299 | ExprNode | None (ram, 0x3de620, 1) | — | — |
| stmt_300 | StmtNode | load | 0x3de60c | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3de610 | 151 |
| expr_303 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x3de610 | 152 |
| expr_305 | ExprNode | None (ram, 0x3de61c, 1), (unique, 0x31300, 1) | — | — |
| stmt_306 | StmtNode | load | 0x3de614 | 153 |
| expr_307 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3de618 | 154 |
| expr_309 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x3de618 | 155 |
| expr_311 | ExprNode | None (ram, 0x3de5fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3de61c | 156 |
| expr_313 | ExprNode | (register, 0x4080, 8) (const, 0x240, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3de620 | 157 |
| expr_315 | ExprNode | (unique, 0x51700, 8) (register, 0x4080, 8), (register, 0x4060, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3de620 | 158 |
| expr_317 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x51700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3de620 | 159 |
| expr_319 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (register, 0x4080, 8), (register... | — | — |
| stmt_320 | StmtNode | assignment | 0x3de624 | 160 |
| expr_321 | ExprNode | (unique, 0x24100, 8) (register, 0x4078, 8), (const, 0x7fff, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3de628 | 161 |
| expr_323 | ExprNode | (register, 0x107, 1) (const, 0xffffffffffffffff, 8), (register, 0x4078, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x3de62c | 162 |
| expr_325 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3de62c | 163 |
| expr_327 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000028b, 8), (unique, 0x10000293, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3de62c | 164 |
| expr_329 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x24100, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3de62c | 165 |
| expr_331 | ExprNode | (unique, 0x10000293, 8) (register, 0x4078, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3de630 | 166 |
| expr_333 | ExprNode | (unique, 0x8c00, 8) (unique, 0x3b500, 8), (const, 0xf, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3de630 | 167 |
| expr_335 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x8c00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3de638 | 168 |
| expr_337 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3de63c | 169 |
| expr_339 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x8000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3de640 | 170 |
| expr_341 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x3de640 | 171 |
| expr_343 | ExprNode | None (ram, 0x3de5ec, 1), (unique, 0x31400, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x3de648 | 172 |
| expr_345 | ExprNode | None (ram, 0x3de7f0, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3de650 | 173 |
| expr_347 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x3de650 | 174 |
| expr_349 | ExprNode | None (ram, 0x3de80c, 1), (unique, 0x2400, 1) | — | — |
| stmt_350 | StmtNode | load | 0x3de65c | 175 |
| expr_351 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3de65c | 176 |
| expr_353 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_354 | StmtNode | load | 0x3de660 | 177 |
| expr_355 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3de660 | 178 |
| expr_357 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3de66c | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3de670 | 180 |
| expr_361 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3de674 | 181 |
| expr_363 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3de678 | 182 |
| expr_365 | ExprNode | (register, 0x4078, 8) (const, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3de680 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3de680 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3de680 | 185 |
| expr_371 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3de680 | 186 |
| expr_373 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x3de684 | 187 |
| expr_375 | ExprNode | None (ram, 0x3de698, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3de688 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x3de68c | 189 |
| expr_379 | ExprNode | None (ram, 0x3de6a0, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x3de690 | 190 |
| expr_381 | ExprNode | (register, 0x4080, 8) (const, 0x480, 8) | — | — |
| stmt_382 | StmtNode | branch | 0x3de694 | 191 |
| expr_383 | ExprNode | None (ram, 0x3de6b4, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x3de698 | 192 |
| expr_385 | ExprNode | (register, 0x4080, 8) (const, 0x180, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x3de69c | 193 |
| expr_387 | ExprNode | None (ram, 0x3de6b4, 1) | — | — |
| stmt_388 | StmtNode | load | 0x3de6a0 | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3de6a4 | 195 |
| expr_391 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x3de6a4 | 196 |
| expr_393 | ExprNode | None (ram, 0x3de6b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_394 | StmtNode | load | 0x3de6a8 | 197 |
| expr_395 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3de6ac | 198 |
| expr_397 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x3de6ac | 199 |
| expr_399 | ExprNode | None (ram, 0x3de690, 1), (unique, 0x31500, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x3de6b0 | 200 |
| expr_401 | ExprNode | (register, 0x4080, 8) (const, 0x240, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3de6b4 | 201 |
| expr_403 | ExprNode | (unique, 0x51700, 8) (register, 0x4080, 8), (register, 0x4060, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3de6b4 | 202 |
| expr_405 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x51700, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3de6b4 | 203 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3de400 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3de400 | if ((unique, 0x31600, 1)) goto (ram, 0x3de460, 1) |  | (ram, 0x3de460, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3de408 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3de408 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 4 | 0x3de40c | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3de40c | if ((unique, 0x31500, 1)) goto (ram, 0x3de468, 1) |  | (ram, 0x3de468, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3de418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x3de418 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 8 | 0x3de41c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x3de41c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a8, 8) | inferred |
| 10 | 0x3de420 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 11 | 0x3de424 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 12 | 0x3de424 | if ((unique, 0x2400, 1)) goto (ram, 0x3de430, 1) |  | (ram, 0x3de430, 1), (unique, 0x2400, 1) | inferred |
| 13 | 0x3de428 | if ((register, 0x108, 1)) goto (ram, 0x3de478, 1) |  | (ram, 0x3de478, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3de42c | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3de42c | if ((unique, 0x31500, 1)) goto (ram, 0x3de540, 1) |  | (ram, 0x3de540, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3de434 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x3de434 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 18 | 0x3de438 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 19 | 0x3de438 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 20 | 0x3de43c | if ((register, 0x105, 1)) goto (ram, 0x3de4ac, 1) |  | (ram, 0x3de4ac, 1), (register, 0x105, 1) | inferred |
| 21 | 0x3de444 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x3de444 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 23 | 0x3de448 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 24 | 0x3de44c | if ((register, 0x108, 1)) goto (ram, 0x3de574, 1) |  | (ram, 0x3de574, 1), (register, 0x108, 1) | inferred |
| 25 | 0x3de450 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 26 | 0x3de454 | if ((register, 0x108, 1)) goto (ram, 0x3de57c, 1) |  | (ram, 0x3de57c, 1), (register, 0x108, 1) | inferred |
| 27 | 0x3de458 | (register, 0x4040, 4) = copy((const, 0x480, 4)) | (register, 0x4040, 4) | (const, 0x480, 4) | inferred |
| 28 | 0x3de45c | branch((ram, 0x3de5a0, 1)) |  | (ram, 0x3de5a0, 1) | inferred |
| 29 | 0x3de468 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000132, 8) | exact |
| 30 | 0x3de468 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3de46c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x3de46c | if ((unique, 0x31500, 1)) goto (ram, 0x3de410, 1) |  | (ram, 0x3de410, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x3de478 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x3de478 | if ((unique, 0x31500, 1)) goto (ram, 0x3de540, 1) |  | (ram, 0x3de540, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x3de480 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x3de480 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 37 | 0x3de484 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 38 | 0x3de484 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 39 | 0x3de488 | if ((register, 0x105, 1)) goto (ram, 0x3de648, 1) |  | (ram, 0x3de648, 1), (register, 0x105, 1) | inferred |
| 40 | 0x3de490 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x3de490 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 42 | 0x3de494 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 43 | 0x3de498 | if ((register, 0x108, 1)) goto (ram, 0x3de760, 1) |  | (ram, 0x3de760, 1), (register, 0x108, 1) | inferred |
| 44 | 0x3de49c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 45 | 0x3de4a0 | if ((register, 0x108, 1)) goto (ram, 0x3de768, 1) |  | (ram, 0x3de768, 1), (register, 0x108, 1) | inferred |
| 46 | 0x3de4a4 | (register, 0x4048, 4) = copy((const, 0x480, 4)) | (register, 0x4048, 4) | (const, 0x480, 4) | inferred |
| 47 | 0x3de4a8 | branch((ram, 0x3de78c, 1)) |  | (ram, 0x3de78c, 1) | inferred |
| 48 | 0x3de4ac | if ((register, 0x108, 1)) goto (ram, 0x3de73c, 1) |  | (ram, 0x3de73c, 1), (register, 0x108, 1) | inferred |
| 49 | 0x3de4b4 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3de4b4 | if ((unique, 0x2400, 1)) goto (ram, 0x3de5b0, 1) |  | (ram, 0x3de5b0, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x3de4c0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 52 | 0x3de4c0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 53 | 0x3de4c4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 54 | 0x3de4c4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 55 | 0x3de4d0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x3de4d4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 57 | 0x3de4d8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 58 | 0x3de4dc | (register, 0x4078, 8) = copy((const, 0x4000, 8)) | (register, 0x4078, 8) | (const, 0x4000, 8) | inferred |
| 59 | 0x3de4e4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 60 | 0x3de4e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 61 | 0x3de4e4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 62 | 0x3de4e4 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 63 | 0x3de4e8 | if ((register, 0x108, 1)) goto (ram, 0x3de4fc, 1) |  | (ram, 0x3de4fc, 1), (register, 0x108, 1) | inferred |
| 64 | 0x3de4ec | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 65 | 0x3de4f0 | if ((register, 0x108, 1)) goto (ram, 0x3de504, 1) |  | (ram, 0x3de504, 1), (register, 0x108, 1) | inferred |
| 66 | 0x3de4f4 | (register, 0x4080, 8) = copy((const, 0x480, 8)) | (register, 0x4080, 8) | (const, 0x480, 8) | inferred |
| 67 | 0x3de4f8 | branch((ram, 0x3de518, 1)) |  | (ram, 0x3de518, 1) | inferred |
| 68 | 0x3de4fc | (register, 0x4080, 8) = copy((const, 0x180, 8)) | (register, 0x4080, 8) | (const, 0x180, 8) | inferred |
| 69 | 0x3de500 | branch((ram, 0x3de518, 1)) |  | (ram, 0x3de518, 1) | inferred |
| 70 | 0x3de504 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 71 | 0x3de508 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 72 | 0x3de508 | if ((unique, 0x31300, 1)) goto (ram, 0x3de514, 1) |  | (ram, 0x3de514, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x3de50c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 74 | 0x3de510 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 75 | 0x3de510 | if ((unique, 0x31500, 1)) goto (ram, 0x3de4f4, 1) |  | (ram, 0x3de4f4, 1), (unique, 0x31500, 1) | inferred |
| 76 | 0x3de514 | (register, 0x4080, 8) = copy((const, 0x240, 8)) | (register, 0x4080, 8) | (const, 0x240, 8) | inferred |
| 77 | 0x3de518 | (unique, 0x51700, 8) = int_mult((register, 0x4080, 8), (register, 0x4060, 8)) | (unique, 0x51700, 8) | (register, 0x4080, 8), (register, 0x4060, 8) | inferred |
| 78 | 0x3de518 | (register, 0x4078, 8) = (register, 0x4078, 8) + (unique, 0x51700, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x51700, 8) | exact |
| 79 | 0x3de518 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 80 | 0x3de51c | (unique, 0x24100, 8) = (register, 0x4078, 8) + (const, 0x7fff, 8) | (unique, 0x24100, 8) | (register, 0x4078, 8), (const, 0x7fff, 8) | exact |
| 81 | 0x3de520 | (register, 0x107, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4078, 8)) | (register, 0x107, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4078, 8) | inferred |
| 82 | 0x3de524 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 83 | 0x3de524 | (unique, 0x3b500, 8) = phi((unique, 0x1000029b, 8), (unique, 0x100002a3, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000029b, 8), (unique, 0x100002a3, 8) | inferred |
| 84 | 0x3de524 | (unique, 0x1000029b, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000029b, 8) | (unique, 0x24100, 8) | inferred |
| 85 | 0x3de524 | (unique, 0x100002a3, 8) = copy((register, 0x4078, 8)) | (unique, 0x100002a3, 8) | (register, 0x4078, 8) | inferred |
| 86 | 0x3de528 | (unique, 0x8c00, 8) = int_sright((unique, 0x3b500, 8), (const, 0xf, 4)) | (unique, 0x8c00, 8) | (unique, 0x3b500, 8), (const, 0xf, 4) | inferred |
| 87 | 0x3de528 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x8c00, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x8c00, 8) | exact |
| 88 | 0x3de530 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 89 | 0x3de534 | (register, 0x4078, 8) = int_srem((register, 0x4078, 8), (const, 0x8000, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x8000, 8) | inferred |
| 90 | 0x3de538 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 91 | 0x3de538 | if ((unique, 0x31400, 1)) goto (ram, 0x3de4e4, 1) |  | (ram, 0x3de4e4, 1), (unique, 0x31400, 1) | inferred |
| 92 | 0x3de544 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 93 | 0x3de544 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 94 | 0x3de548 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 95 | 0x3de54c | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 96 | 0x3de54c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 97 | 0x3de550 | if ((register, 0x105, 1)) goto (ram, 0x3de5b8, 1) |  | (ram, 0x3de5b8, 1), (register, 0x105, 1) | inferred |
| 98 | 0x3de558 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 99 | 0x3de558 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 100 | 0x3de55c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 101 | 0x3de560 | if ((register, 0x108, 1)) goto (ram, 0x3de6dc, 1) |  | (ram, 0x3de6dc, 1), (register, 0x108, 1) | inferred |
| 102 | 0x3de564 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 103 | 0x3de568 | if ((register, 0x108, 1)) goto (ram, 0x3de6e4, 1) |  | (ram, 0x3de6e4, 1), (register, 0x108, 1) | inferred |
| 104 | 0x3de56c | (register, 0x4040, 4) = copy((const, 0x480, 4)) | (register, 0x4040, 4) | (const, 0x480, 4) | inferred |
| 105 | 0x3de570 | branch((ram, 0x3de708, 1)) |  | (ram, 0x3de708, 1) | inferred |
| 106 | 0x3de574 | (register, 0x4040, 4) = copy((const, 0x180, 4)) | (register, 0x4040, 4) | (const, 0x180, 4) | inferred |
| 107 | 0x3de578 | branch((ram, 0x3de5a0, 1)) |  | (ram, 0x3de5a0, 1) | inferred |
| 108 | 0x3de580 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 109 | 0x3de580 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 110 | 0x3de584 | (register, 0x4040, 4) = copy((const, 0x240, 4)) | (register, 0x4040, 4) | (const, 0x240, 4) | inferred |
| 111 | 0x3de588 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 112 | 0x3de588 | if ((unique, 0x31300, 1)) goto (ram, 0x3de5a0, 1) |  | (ram, 0x3de5a0, 1), (unique, 0x31300, 1) | inferred |
| 113 | 0x3de590 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 114 | 0x3de590 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 115 | 0x3de594 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 116 | 0x3de59c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 117 | 0x3de59c | (register, 0x4050, 4) = copy((const, 0x480, 4)) | (register, 0x4050, 4) | (const, 0x480, 4) | inferred |
| 118 | 0x3de5a0 | (unique, 0x50000, 4) = int_and((unique, 0x49a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x49a00, 4), (const, 0x1f, 4) | inferred |
| 119 | 0x3de5a0 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 120 | 0x3de5a0 | (unique, 0x50400, 4) = int_right((register, 0x4040, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4040, 4), (unique, 0x50200, 8) | inferred |
| 121 | 0x3de5a0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 122 | 0x3de5a4 | (register, 0x4040, 8) = int_sext((unique, 0x100002b7, 4)) | (register, 0x4040, 8) | (unique, 0x100002b7, 4) | inferred |
| 123 | 0x3de5a4 | (unique, 0x100002b7, 4) = cast((unique, 0x50400, 4)) | (unique, 0x100002b7, 4) | (unique, 0x50400, 4) | inferred |
| 124 | 0x3de5a8 | (register, 0x4040, 8) = int_mult((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 125 | 0x3de5ac | branch((ram, 0x3de7bc, 1)) |  | (ram, 0x3de7bc, 1) | inferred |
| 126 | 0x3de5b0 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 127 | 0x3de5b4 | branch((ram, 0x3de7bc, 1)) |  | (ram, 0x3de7bc, 1) | inferred |
| 128 | 0x3de5b8 | if ((register, 0x108, 1)) goto (ram, 0x3de7cc, 1) |  | (ram, 0x3de7cc, 1), (register, 0x108, 1) | inferred |
| 129 | 0x3de5bc | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4040, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4040, 8) | inferred |
| 130 | 0x3de5bc | if ((unique, 0x30800, 1)) goto (ram, 0x3de7e8, 1) |  | (ram, 0x3de7e8, 1), (unique, 0x30800, 1) | inferred |
| 131 | 0x3de5c8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 132 | 0x3de5c8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 133 | 0x3de5cc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 134 | 0x3de5cc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 135 | 0x3de5d8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 136 | 0x3de5dc | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 137 | 0x3de5e0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 138 | 0x3de5e4 | (register, 0x4078, 8) = copy((const, 0x4000, 8)) | (register, 0x4078, 8) | (const, 0x4000, 8) | inferred |
| 139 | 0x3de5ec | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 140 | 0x3de5ec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 141 | 0x3de5ec | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 142 | 0x3de5ec | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 143 | 0x3de5f0 | if ((register, 0x108, 1)) goto (ram, 0x3de604, 1) |  | (ram, 0x3de604, 1), (register, 0x108, 1) | inferred |
| 144 | 0x3de5f4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 145 | 0x3de5f8 | if ((register, 0x108, 1)) goto (ram, 0x3de60c, 1) |  | (ram, 0x3de60c, 1), (register, 0x108, 1) | inferred |
| 146 | 0x3de5fc | (register, 0x4080, 8) = copy((const, 0x480, 8)) | (register, 0x4080, 8) | (const, 0x480, 8) | inferred |
| 147 | 0x3de600 | branch((ram, 0x3de620, 1)) |  | (ram, 0x3de620, 1) | inferred |
| 148 | 0x3de604 | (register, 0x4080, 8) = copy((const, 0x180, 8)) | (register, 0x4080, 8) | (const, 0x180, 8) | inferred |
| 149 | 0x3de608 | branch((ram, 0x3de620, 1)) |  | (ram, 0x3de620, 1) | inferred |
| 150 | 0x3de60c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 151 | 0x3de610 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 152 | 0x3de610 | if ((unique, 0x31300, 1)) goto (ram, 0x3de61c, 1) |  | (ram, 0x3de61c, 1), (unique, 0x31300, 1) | inferred |
| 153 | 0x3de614 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 154 | 0x3de618 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 155 | 0x3de618 | if ((unique, 0x31500, 1)) goto (ram, 0x3de5fc, 1) |  | (ram, 0x3de5fc, 1), (unique, 0x31500, 1) | inferred |
| 156 | 0x3de61c | (register, 0x4080, 8) = copy((const, 0x240, 8)) | (register, 0x4080, 8) | (const, 0x240, 8) | inferred |
| 157 | 0x3de620 | (unique, 0x51700, 8) = int_mult((register, 0x4080, 8), (register, 0x4060, 8)) | (unique, 0x51700, 8) | (register, 0x4080, 8), (register, 0x4060, 8) | inferred |
| 158 | 0x3de620 | (register, 0x4078, 8) = (register, 0x4078, 8) + (unique, 0x51700, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x51700, 8) | exact |
| 159 | 0x3de620 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 160 | 0x3de624 | (unique, 0x24100, 8) = (register, 0x4078, 8) + (const, 0x7fff, 8) | (unique, 0x24100, 8) | (register, 0x4078, 8), (const, 0x7fff, 8) | exact |
| 161 | 0x3de628 | (register, 0x107, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4078, 8)) | (register, 0x107, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4078, 8) | inferred |
| 162 | 0x3de62c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 163 | 0x3de62c | (unique, 0x3b500, 8) = phi((unique, 0x1000028b, 8), (unique, 0x10000293, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000028b, 8), (unique, 0x10000293, 8) | inferred |
| 164 | 0x3de62c | (unique, 0x1000028b, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000028b, 8) | (unique, 0x24100, 8) | inferred |
| 165 | 0x3de62c | (unique, 0x10000293, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000293, 8) | (register, 0x4078, 8) | inferred |
| 166 | 0x3de630 | (unique, 0x8c00, 8) = int_sright((unique, 0x3b500, 8), (const, 0xf, 4)) | (unique, 0x8c00, 8) | (unique, 0x3b500, 8), (const, 0xf, 4) | inferred |
| 167 | 0x3de630 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x8c00, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x8c00, 8) | exact |
| 168 | 0x3de638 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 169 | 0x3de63c | (register, 0x4078, 8) = int_srem((register, 0x4078, 8), (const, 0x8000, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x8000, 8) | inferred |
| 170 | 0x3de640 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 171 | 0x3de640 | if ((unique, 0x31400, 1)) goto (ram, 0x3de5ec, 1) |  | (ram, 0x3de5ec, 1), (unique, 0x31400, 1) | inferred |
| 172 | 0x3de648 | if ((register, 0x108, 1)) goto (ram, 0x3de7f0, 1) |  | (ram, 0x3de7f0, 1), (register, 0x108, 1) | inferred |
| 173 | 0x3de650 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 174 | 0x3de650 | if ((unique, 0x2400, 1)) goto (ram, 0x3de80c, 1) |  | (ram, 0x3de80c, 1), (unique, 0x2400, 1) | inferred |
| 175 | 0x3de65c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 176 | 0x3de65c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 177 | 0x3de660 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 178 | 0x3de660 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 179 | 0x3de66c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 180 | 0x3de670 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 181 | 0x3de674 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 182 | 0x3de678 | (register, 0x4078, 8) = copy((const, 0x4000, 8)) | (register, 0x4078, 8) | (const, 0x4000, 8) | inferred |
| 183 | 0x3de680 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 184 | 0x3de680 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 185 | 0x3de680 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 186 | 0x3de680 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 187 | 0x3de684 | if ((register, 0x108, 1)) goto (ram, 0x3de698, 1) |  | (ram, 0x3de698, 1), (register, 0x108, 1) | inferred |
| 188 | 0x3de688 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 189 | 0x3de68c | if ((register, 0x108, 1)) goto (ram, 0x3de6a0, 1) |  | (ram, 0x3de6a0, 1), (register, 0x108, 1) | inferred |
| 190 | 0x3de690 | (register, 0x4080, 8) = copy((const, 0x480, 8)) | (register, 0x4080, 8) | (const, 0x480, 8) | inferred |
| 191 | 0x3de694 | branch((ram, 0x3de6b4, 1)) |  | (ram, 0x3de6b4, 1) | inferred |
| 192 | 0x3de698 | (register, 0x4080, 8) = copy((const, 0x180, 8)) | (register, 0x4080, 8) | (const, 0x180, 8) | inferred |
| 193 | 0x3de69c | branch((ram, 0x3de6b4, 1)) |  | (ram, 0x3de6b4, 1) | inferred |
| 194 | 0x3de6a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 195 | 0x3de6a4 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 196 | 0x3de6a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3de6b0, 1) |  | (ram, 0x3de6b0, 1), (unique, 0x31300, 1) | inferred |
| 197 | 0x3de6a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 198 | 0x3de6ac | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 199 | 0x3de6ac | if ((unique, 0x31500, 1)) goto (ram, 0x3de690, 1) |  | (ram, 0x3de690, 1), (unique, 0x31500, 1) | inferred |
| 200 | 0x3de6b0 | (register, 0x4080, 8) = copy((const, 0x240, 8)) | (register, 0x4080, 8) | (const, 0x240, 8) | inferred |
| 201 | 0x3de6b4 | (unique, 0x51700, 8) = int_mult((register, 0x4080, 8), (register, 0x4060, 8)) | (unique, 0x51700, 8) | (register, 0x4080, 8), (register, 0x4060, 8) | inferred |
| 202 | 0x3de6b4 | (register, 0x4078, 8) = (register, 0x4078, 8) + (unique, 0x51700, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x51700, 8) | exact |
| 203 | 0x3de6b4 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 204 | 0x3de6b8 | (unique, 0x24100, 8) = (register, 0x4078, 8) + (const, 0x7fff, 8) | (unique, 0x24100, 8) | (register, 0x4078, 8), (const, 0x7fff, 8) | exact |
| 205 | 0x3de6bc | (register, 0x107, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4078, 8)) | (register, 0x107, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4078, 8) | inferred |
| 206 | 0x3de6c0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 207 | 0x3de6c0 | (unique, 0x3b500, 8) = phi((unique, 0x1000027b, 8), (unique, 0x10000283, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000027b, 8), (unique, 0x10000283, 8) | inferred |
| 208 | 0x3de6c0 | (unique, 0x1000027b, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000027b, 8) | (unique, 0x24100, 8) | inferred |
| 209 | 0x3de6c0 | (unique, 0x10000283, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000283, 8) | (register, 0x4078, 8) | inferred |
| 210 | 0x3de6c4 | (unique, 0x8c00, 8) = int_sright((unique, 0x3b500, 8), (const, 0xf, 4)) | (unique, 0x8c00, 8) | (unique, 0x3b500, 8), (const, 0xf, 4) | inferred |
| 211 | 0x3de6c4 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (unique, 0x8c00, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x8c00, 8) | exact |
| 212 | 0x3de6cc | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 213 | 0x3de6d0 | (register, 0x4078, 8) = int_srem((register, 0x4078, 8), (const, 0x8000, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x8000, 8) | inferred |
| 214 | 0x3de6d4 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 215 | 0x3de6d4 | if ((unique, 0x31400, 1)) goto (ram, 0x3de680, 1) |  | (ram, 0x3de680, 1), (unique, 0x31400, 1) | inferred |
| 216 | 0x3de6dc | (register, 0x4040, 4) = copy((const, 0x180, 4)) | (register, 0x4040, 4) | (const, 0x180, 4) | inferred |
| 217 | 0x3de6e0 | branch((ram, 0x3de708, 1)) |  | (ram, 0x3de708, 1) | inferred |
| 218 | 0x3de6e8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 219 | 0x3de6e8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 220 | 0x3de6ec | (register, 0x4040, 4) = copy((const, 0x240, 4)) | (register, 0x4040, 4) | (const, 0x240, 4) | inferred |
| 221 | 0x3de6f0 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 222 | 0x3de6f0 | if ((unique, 0x31300, 1)) goto (ram, 0x3de708, 1) |  | (ram, 0x3de708, 1), (unique, 0x31300, 1) | inferred |
| 223 | 0x3de6f8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 224 | 0x3de6f8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 225 | 0x3de6fc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 226 | 0x3de704 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 227 | 0x3de704 | (register, 0x4050, 4) = copy((const, 0x480, 4)) | (register, 0x4050, 4) | (const, 0x480, 4) | inferred |
| 228 | 0x3de708 | (unique, 0x50000, 4) = int_and((unique, 0x49a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x49a00, 4), (const, 0x1f, 4) | inferred |
| 229 | 0x3de708 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 230 | 0x3de708 | (unique, 0x50400, 4) = int_right((register, 0x4040, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4040, 4), (unique, 0x50200, 8) | inferred |
| 231 | 0x3de708 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4050, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 232 | 0x3de70c | (register, 0x4040, 8) = int_sext((unique, 0x100002bb, 4)) | (register, 0x4040, 8) | (unique, 0x100002bb, 4) | inferred |
| 233 | 0x3de70c | (unique, 0x100002bb, 4) = cast((unique, 0x50400, 4)) | (unique, 0x100002bb, 4) | (unique, 0x50400, 4) | inferred |
| 234 | 0x3de710 | (register, 0x4040, 8) = int_mult((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 235 | 0x3de714 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 236 | 0x3de714 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 237 | 0x3de71c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 238 | 0x3de71c | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 239 | 0x3de71c | (unique, 0xe300, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100001da, 8), (const, 0x10, 8) | inferred |
| 240 | 0x3de720 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 241 | 0x3de720 | (register, 0x4050, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4050, 8) | (unique, 0x4d100, 4) | inferred |
| 242 | 0x3de720 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 243 | 0x3de720 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ea, 8), (const, 0x4, 8) | inferred |
| 244 | 0x3de728 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 245 | 0x3de728 | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 246 | 0x3de728 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 247 | 0x3de728 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001fa, 8), (const, 0x8, 8) | inferred |
| 248 | 0x3de72c | (unique, 0x6c300, 8) = copy((const, 0x0, 8)) | (unique, 0x6c300, 8) | (const, 0x0, 8) | inferred |
| 249 | 0x3de72c | (unique, 0x6c400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 250 | 0x3de72c | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 251 | 0x3de72c | (unique, 0x6c300, 8) = int_sdiv((unique, 0x100002bf, 8), (register, 0x4050, 8)) | (unique, 0x6c300, 8) | (unique, 0x100002bf, 8), (register, 0x4050, 8) | inferred |
| 252 | 0x3de72c | (unique, 0x6c300, 8) = phi((unique, 0x6c300, 8), (unique, 0x6c300, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (unique, 0x6c300, 8) | inferred |
| 253 | 0x3de72c | (unique, 0x100002bf, 8) = cast((register, 0x4048, 8)) | (unique, 0x100002bf, 8) | (register, 0x4048, 8) | inferred |
| 254 | 0x3de730 | (unique, 0x6c300, 8) = copy((const, 0x0, 8)) | (unique, 0x6c300, 8) | (const, 0x0, 8) | inferred |
| 255 | 0x3de730 | (unique, 0x6c400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 256 | 0x3de730 | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 257 | 0x3de730 | (unique, 0x6c300, 8) = int_sdiv((unique, 0x6c300, 8), (register, 0x4058, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (register, 0x4058, 8) | inferred |
| 258 | 0x3de730 | (unique, 0x6c300, 8) = phi((unique, 0x6c300, 8), (unique, 0x6c300, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (unique, 0x6c300, 8) | inferred |
| 259 | 0x3de734 | (register, 0x4040, 8) = (register, 0x4040, 8) - (unique, 0x6c300, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x6c300, 8) | exact |
| 260 | 0x3de738 | branch((ram, 0x3de7bc, 1)) |  | (ram, 0x3de7bc, 1) | inferred |
| 261 | 0x3de754 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x100000f2, 8), (const, 0x2e8, 4), (unique, 0x49a00, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000f2, 8), (c... | inferred |
| 262 | 0x3de754 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x133, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x133, 4) | inferred |
| 263 | 0x3de754 | (unique, 0x100000f2, 8) = copy((const, 0x81d118, 8)) | (unique, 0x100000f2, 8) | (const, 0x81d118, 8) | inferred |
| 264 | 0x3de758 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 265 | 0x3de75c | branch((ram, 0x3de7bc, 1)) |  | (ram, 0x3de7bc, 1) | inferred |
| 266 | 0x3de760 | (register, 0x4048, 4) = copy((const, 0x180, 4)) | (register, 0x4048, 4) | (const, 0x180, 4) | inferred |
| 267 | 0x3de764 | branch((ram, 0x3de78c, 1)) |  | (ram, 0x3de78c, 1) | inferred |
| 268 | 0x3de76c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 269 | 0x3de76c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 270 | 0x3de770 | (register, 0x4048, 4) = copy((const, 0x240, 4)) | (register, 0x4048, 4) | (const, 0x240, 4) | inferred |
| 271 | 0x3de774 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 272 | 0x3de774 | if ((unique, 0x31300, 1)) goto (ram, 0x3de78c, 1) |  | (ram, 0x3de78c, 1), (unique, 0x31300, 1) | inferred |
| 273 | 0x3de77c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 274 | 0x3de77c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 275 | 0x3de780 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 276 | 0x3de788 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 277 | 0x3de788 | (register, 0x4050, 4) = copy((const, 0x480, 4)) | (register, 0x4050, 4) | (const, 0x480, 4) | inferred |
| 278 | 0x3de78c | (unique, 0x50000, 4) = int_and((unique, 0x49a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x49a00, 4), (const, 0x1f, 4) | inferred |
| 279 | 0x3de78c | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 280 | 0x3de78c | (unique, 0x50400, 4) = int_right((register, 0x4048, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4048, 4), (unique, 0x50200, 8) | inferred |
| 281 | 0x3de78c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 282 | 0x3de790 | (register, 0x4048, 8) = int_sext((unique, 0x100002ab, 4)) | (register, 0x4048, 8) | (unique, 0x100002ab, 4) | inferred |
| 283 | 0x3de790 | (unique, 0x100002ab, 4) = cast((unique, 0x50400, 4)) | (unique, 0x100002ab, 4) | (unique, 0x50400, 4) | inferred |
| 284 | 0x3de794 | (register, 0x4048, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 285 | 0x3de798 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 286 | 0x3de798 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 287 | 0x3de7a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 288 | 0x3de7a0 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 289 | 0x3de7a0 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000021a, 8), (const, 0x10, 8) | inferred |
| 290 | 0x3de7a4 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 291 | 0x3de7a4 | (register, 0x4050, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4050, 8) | (unique, 0x4d100, 4) | inferred |
| 292 | 0x3de7a4 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 293 | 0x3de7a4 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000022a, 8), (const, 0x4, 8) | inferred |
| 294 | 0x3de7ac | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 295 | 0x3de7ac | (register, 0x4058, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4058, 8) | (unique, 0x4d100, 4) | inferred |
| 296 | 0x3de7ac | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 297 | 0x3de7ac | (unique, 0xe300, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000023a, 8), (const, 0x8, 8) | inferred |
| 298 | 0x3de7b0 | (unique, 0x6c300, 8) = copy((const, 0x0, 8)) | (unique, 0x6c300, 8) | (const, 0x0, 8) | inferred |
| 299 | 0x3de7b0 | (unique, 0x6c400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 300 | 0x3de7b0 | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 301 | 0x3de7b0 | (unique, 0x6c300, 8) = int_sdiv((unique, 0x100002af, 8), (register, 0x4050, 8)) | (unique, 0x6c300, 8) | (unique, 0x100002af, 8), (register, 0x4050, 8) | inferred |
| 302 | 0x3de7b0 | (unique, 0x6c300, 8) = phi((unique, 0x6c300, 8), (unique, 0x6c300, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (unique, 0x6c300, 8) | inferred |
| 303 | 0x3de7b0 | (unique, 0x100002af, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002af, 8) | (register, 0x4040, 8) | inferred |
| 304 | 0x3de7b4 | (unique, 0x6c300, 8) = copy((const, 0x0, 8)) | (unique, 0x6c300, 8) | (const, 0x0, 8) | inferred |
| 305 | 0x3de7b4 | (unique, 0x6c400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 306 | 0x3de7b4 | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 307 | 0x3de7b4 | (unique, 0x6c300, 8) = int_sdiv((unique, 0x6c300, 8), (register, 0x4058, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (register, 0x4058, 8) | inferred |
| 308 | 0x3de7b4 | (unique, 0x6c300, 8) = phi((unique, 0x6c300, 8), (unique, 0x6c300, 8)) | (unique, 0x6c300, 8) | (unique, 0x6c300, 8), (unique, 0x6c300, 8) | inferred |
| 309 | 0x3de7b8 | (register, 0x4040, 8) = (register, 0x4048, 8) - (unique, 0x6c300, 8) | (register, 0x4040, 8) | (register, 0x4048, 8), (unique, 0x6c300, 8) | exact |
| 310 | 0x3de7bc | (unique, 0x8c00, 8) = int_sright((unique, 0x100002c7, 8), (const, 0x3f, 4)) | (unique, 0x8c00, 8) | (unique, 0x100002c7, 8), (const, 0x3f, 4) | inferred |
| 311 | 0x3de7bc | (unique, 0x2be00, 8) = int_xor((unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)) | (unique, 0x2be00, 8) | (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 312 | 0x3de7bc | (register, 0x4000, 8) = int_and((register, 0x4040, 8), (unique, 0x2be00, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x2be00, 8) | inferred |
| 313 | 0x3de7bc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 314 | 0x3de7bc | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 315 | 0x3de7bc | (unique, 0x100002c7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100002c7, 8) | (register, 0x4040, 8) | inferred |
| 316 | 0x3de7c0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 317 | 0x3de7c0 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 318 | 0x3de7c0 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 319 | 0x3de7c0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 320 | 0x3de7c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 321 | 0x3de7c8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 322 | 0x3de7c8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 323 | 0x3de7c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 324 | 0x3de7c8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 325 | 0x3de7c8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 326 | 0x3de7e4 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x100000fa, 8), (const, 0x2e8, 4), (unique, 0x49a00, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000fa, 8), (c... | inferred |
| 327 | 0x3de7e4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x242, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x242, 4) | inferred |
| 328 | 0x3de7e4 | (unique, 0x100000fa, 8) = copy((const, 0x81d118, 8)) | (unique, 0x100000fa, 8) | (const, 0x81d118, 8) | inferred |
| 329 | 0x3de7e8 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 330 | 0x3de7e8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 331 | 0x3de7ec | branch((ram, 0x3de714, 1)) |  | (ram, 0x3de714, 1) | inferred |
| 332 | 0x3de808 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000102, 8), (const, 0x2e8, 4), (unique, 0x49a00, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000102, 8), (c... | inferred |
| 333 | 0x3de808 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x350, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x350, 4) | inferred |
| 334 | 0x3de808 | (unique, 0x10000102, 8) = copy((const, 0x81d118, 8)) | (unique, 0x10000102, 8) | (const, 0x81d118, 8) | inferred |
| 335 | 0x3de80c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 336 | 0x3de80c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 337 | 0x3de810 | branch((ram, 0x3de798, 1)) |  | (ram, 0x3de798, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 92 | **Edges:** 139

```mermaid
flowchart TD
    BB0["Block 0\n0x3de3f0\n0x3de400"]
    BB1["Block 1\n0x3de460\n0x3de7c8"]
    BB2["Block 2\n0x3de404\n0x3de40c"]
    BB3["Block 3\n0x3de468\n0x3de46c"]
    BB4["Block 4\n0x3de470\n0x3de7c8"]
    BB5["Block 5\n0x3de410\n0x3de424"]
    BB6["Block 6\n0x3de428\n0x3de428"]
    BB7["Block 7\n0x3de478\n0x3de478"]
    BB8["Block 8\n0x3de47c\n0x3de488"]
    BB9["Block 9\n0x3de648\n0x3de648"]
    BB10["Block 10\n0x3de7f0\n0x3de808"]
    BB11["Block 11\n0x3de64c\n0x3de650"]
    BB12["Block 12\n0x3de654\n0x3de67c"]
    BB13["Block 13\n0x3de680\n0x3de684"]
    BB14["Block 14\n0x3de698\n0x3de69c"]
    BB15["Block 15\n0x3de688\n0x3de68c"]
    BB16["Block 16\n0x3de6a0\n0x3de6a4"]
    BB17["Block 17\n0x3de6a8\n0x3de6ac"]
    BB18["Block 18\n0x3de690\n0x3de694"]
    BB19["Block 19\n0x3de6b0\n0x3de6b0"]
    BB20["Block 20\n0x3de6b4\n0x3de6c0"]
    BB21["Block 21\n0x3de6c0\n0x3de6c0"]
    BB22["Block 22\n0x3de6c0\n0x3de6d4"]
    BB23["Block 23\n0x3de80c\n0x3de810"]
    BB24["Block 24\n0x3de48c\n0x3de498"]
    BB25["Block 25\n0x3de760\n0x3de764"]
    BB26["Block 26\n0x3de49c\n0x3de4a0"]
    BB27["Block 27\n0x3de768\n0x3de774"]
    BB28["Block 28\n0x3de778\n0x3de788"]
    BB29["Block 29\n0x3de788\n0x3de788"]
    BB30["Block 30\n0x3de4a4\n0x3de4a8"]
    BB31["Block 31\n0x3de78c\n0x3de794"]
    BB32["Block 32\n0x3de798\n0x3de7b0"]
    BB33["Block 33\n0x3de7b0\n0x3de7b0"]
    BB34["Block 34\n0x3de7b0\n0x3de7b4"]
    BB35["Block 35\n0x3de7b4\n0x3de7b4"]
    BB36["Block 36\n0x3de7b4\n0x3de7b8"]
    BB37["Block 37\n0x3de42c\n0x3de42c"]
    BB38["Block 38\n0x3de430\n0x3de43c"]
    BB39["Block 39\n0x3de4ac\n0x3de4ac"]
    BB40["Block 40\n0x3de73c\n0x3de75c"]
    BB41["Block 41\n0x3de4b0\n0x3de4b4"]
    BB42["Block 42\n0x3de5b0\n0x3de5b4"]
    BB43["Block 43\n0x3de4b8\n0x3de4e0"]
    BB44["Block 44\n0x3de4e4\n0x3de4e8"]
    BB45["Block 45\n0x3de4fc\n0x3de500"]
    BB46["Block 46\n0x3de4ec\n0x3de4f0"]
    BB47["Block 47\n0x3de504\n0x3de508"]
    BB48["Block 48\n0x3de50c\n0x3de510"]
    BB49["Block 49\n0x3de4f4\n0x3de4f8"]
    BB50["Block 50\n0x3de514\n0x3de514"]
    BB51["Block 51\n0x3de518\n0x3de524"]
    BB52["Block 52\n0x3de524\n0x3de524"]
    BB53["Block 53\n0x3de524\n0x3de538"]
    BB54["Block 54\n0x3de440\n0x3de44c"]
    BB55["Block 55\n0x3de574\n0x3de578"]
    BB56["Block 56\n0x3de450\n0x3de454"]
    BB57["Block 57\n0x3de57c\n0x3de588"]
    BB58["Block 58\n0x3de58c\n0x3de59c"]
    BB59["Block 59\n0x3de59c\n0x3de59c"]
    BB60["Block 60\n0x3de458\n0x3de45c"]
    BB61["Block 61\n0x3de5a0\n0x3de5ac"]
    BB62["Block 62\n0x3de540\n0x3de550"]
    BB63["Block 63\n0x3de5b8\n0x3de5b8"]
    BB64["Block 64\n0x3de7cc\n0x3de7e4"]
    BB65["Block 65\n0x3de5bc\n0x3de5bc"]
    BB66["Block 66\n0x3de5c0\n0x3de5e8"]
    BB67["Block 67\n0x3de5ec\n0x3de5f0"]
    BB68["Block 68\n0x3de604\n0x3de608"]
    BB69["Block 69\n0x3de5f4\n0x3de5f8"]
    BB70["Block 70\n0x3de60c\n0x3de610"]
    BB71["Block 71\n0x3de614\n0x3de618"]
    BB72["Block 72\n0x3de5fc\n0x3de600"]
    BB73["Block 73\n0x3de61c\n0x3de61c"]
    BB74["Block 74\n0x3de620\n0x3de62c"]
    BB75["Block 75\n0x3de62c\n0x3de62c"]
    BB76["Block 76\n0x3de62c\n0x3de640"]
    BB77["Block 77\n0x3de7e8\n0x3de7ec"]
    BB78["Block 78\n0x3de554\n0x3de560"]
    BB79["Block 79\n0x3de6dc\n0x3de6e0"]
    BB80["Block 80\n0x3de564\n0x3de568"]
    BB81["Block 81\n0x3de6e4\n0x3de6f0"]
    BB82["Block 82\n0x3de6f4\n0x3de704"]
    BB83["Block 83\n0x3de704\n0x3de704"]
    BB84["Block 84\n0x3de56c\n0x3de570"]
    BB85["Block 85\n0x3de708\n0x3de710"]
    BB86["Block 86\n0x3de714\n0x3de72c"]
    BB87["Block 87\n0x3de72c\n0x3de72c"]
    BB88["Block 88\n0x3de72c\n0x3de730"]
    BB89["Block 89\n0x3de730\n0x3de730"]
    BB90["Block 90\n0x3de730\n0x3de738"]
    BB91["Block 91\n0x3de7bc\n0x3de7c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB38
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB37
    BB7 -->|"branch false"| BB62
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB24
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB23
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB13
    BB23 -->|"fallthrough"| BB32
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB30
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB91
    BB37 -->|"branch false"| BB62
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB54
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB91
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB91
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB51
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB49
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB91
    BB53 -->|"branch true"| BB44
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB61
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB60
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB61
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB91
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB78
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB77
    BB65 -->|"branch false"| BB77
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB74
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB72
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB86
    BB76 -->|"branch true"| BB67
    BB77 -->|"fallthrough"| BB86
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB85
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB84
    BB81 -->|"branch false"| BB85
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB85
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"fallthrough"| BB91
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3de3f0 | 0x3de400 | 0 | 2 |
| 1 | 0x3de460 | 0x3de7c8 | 1 | 0 |
| 2 | 0x3de404 | 0x3de40c | 1 | 2 |
| 3 | 0x3de468 | 0x3de46c | 1 | 2 |
| 4 | 0x3de470 | 0x3de7c8 | 1 | 0 |
| 5 | 0x3de410 | 0x3de424 | 2 | 2 |
| 6 | 0x3de428 | 0x3de428 | 1 | 2 |
| 7 | 0x3de478 | 0x3de478 | 1 | 2 |
| 8 | 0x3de47c | 0x3de488 | 1 | 2 |
| 9 | 0x3de648 | 0x3de648 | 1 | 2 |
| 10 | 0x3de7f0 | 0x3de808 | 1 | 1 |
| 11 | 0x3de64c | 0x3de650 | 1 | 2 |
| 12 | 0x3de654 | 0x3de67c | 1 | 1 |
| 13 | 0x3de680 | 0x3de684 | 2 | 2 |
| 14 | 0x3de698 | 0x3de69c | 1 | 1 |
| 15 | 0x3de688 | 0x3de68c | 1 | 2 |
| 16 | 0x3de6a0 | 0x3de6a4 | 1 | 2 |
| 17 | 0x3de6a8 | 0x3de6ac | 1 | 2 |
| 18 | 0x3de690 | 0x3de694 | 2 | 1 |
| 19 | 0x3de6b0 | 0x3de6b0 | 2 | 1 |
| 20 | 0x3de6b4 | 0x3de6c0 | 3 | 2 |
| 21 | 0x3de6c0 | 0x3de6c0 | 1 | 1 |
| 22 | 0x3de6c0 | 0x3de6d4 | 2 | 2 |
| 23 | 0x3de80c | 0x3de810 | 2 | 1 |
| 24 | 0x3de48c | 0x3de498 | 1 | 2 |
| 25 | 0x3de760 | 0x3de764 | 1 | 1 |
| 26 | 0x3de49c | 0x3de4a0 | 1 | 2 |
| 27 | 0x3de768 | 0x3de774 | 1 | 2 |
| 28 | 0x3de778 | 0x3de788 | 1 | 2 |
| 29 | 0x3de788 | 0x3de788 | 1 | 1 |
| 30 | 0x3de4a4 | 0x3de4a8 | 1 | 1 |
| 31 | 0x3de78c | 0x3de794 | 5 | 1 |
| 32 | 0x3de798 | 0x3de7b0 | 3 | 2 |
| 33 | 0x3de7b0 | 0x3de7b0 | 1 | 1 |
| 34 | 0x3de7b0 | 0x3de7b4 | 2 | 2 |
| 35 | 0x3de7b4 | 0x3de7b4 | 1 | 1 |
| 36 | 0x3de7b4 | 0x3de7b8 | 2 | 1 |
| 37 | 0x3de42c | 0x3de42c | 1 | 2 |
| 38 | 0x3de430 | 0x3de43c | 2 | 2 |
| 39 | 0x3de4ac | 0x3de4ac | 1 | 2 |
| 40 | 0x3de73c | 0x3de75c | 1 | 1 |
| 41 | 0x3de4b0 | 0x3de4b4 | 1 | 2 |
| 42 | 0x3de5b0 | 0x3de5b4 | 1 | 1 |
| 43 | 0x3de4b8 | 0x3de4e0 | 1 | 1 |
| 44 | 0x3de4e4 | 0x3de4e8 | 2 | 2 |
| 45 | 0x3de4fc | 0x3de500 | 1 | 1 |
| 46 | 0x3de4ec | 0x3de4f0 | 1 | 2 |
| 47 | 0x3de504 | 0x3de508 | 1 | 2 |
| 48 | 0x3de50c | 0x3de510 | 1 | 2 |
| 49 | 0x3de4f4 | 0x3de4f8 | 2 | 1 |
| 50 | 0x3de514 | 0x3de514 | 2 | 1 |
| 51 | 0x3de518 | 0x3de524 | 3 | 2 |
| 52 | 0x3de524 | 0x3de524 | 1 | 1 |
| 53 | 0x3de524 | 0x3de538 | 2 | 2 |
| 54 | 0x3de440 | 0x3de44c | 1 | 2 |
| 55 | 0x3de574 | 0x3de578 | 1 | 1 |
| 56 | 0x3de450 | 0x3de454 | 1 | 2 |
| 57 | 0x3de57c | 0x3de588 | 1 | 2 |
| 58 | 0x3de58c | 0x3de59c | 1 | 2 |
| 59 | 0x3de59c | 0x3de59c | 1 | 1 |
| 60 | 0x3de458 | 0x3de45c | 1 | 1 |
| 61 | 0x3de5a0 | 0x3de5ac | 5 | 1 |
| 62 | 0x3de540 | 0x3de550 | 2 | 2 |
| 63 | 0x3de5b8 | 0x3de5b8 | 1 | 2 |
| 64 | 0x3de7cc | 0x3de7e4 | 1 | 1 |
| 65 | 0x3de5bc | 0x3de5bc | 1 | 2 |
| 66 | 0x3de5c0 | 0x3de5e8 | 1 | 1 |
| 67 | 0x3de5ec | 0x3de5f0 | 2 | 2 |
| 68 | 0x3de604 | 0x3de608 | 1 | 1 |
| 69 | 0x3de5f4 | 0x3de5f8 | 1 | 2 |
| 70 | 0x3de60c | 0x3de610 | 1 | 2 |
| 71 | 0x3de614 | 0x3de618 | 1 | 2 |
| 72 | 0x3de5fc | 0x3de600 | 2 | 1 |
| 73 | 0x3de61c | 0x3de61c | 2 | 1 |
| 74 | 0x3de620 | 0x3de62c | 3 | 2 |
| 75 | 0x3de62c | 0x3de62c | 1 | 1 |
| 76 | 0x3de62c | 0x3de640 | 2 | 2 |
| 77 | 0x3de7e8 | 0x3de7ec | 2 | 1 |
| 78 | 0x3de554 | 0x3de560 | 1 | 2 |
| 79 | 0x3de6dc | 0x3de6e0 | 1 | 1 |
| 80 | 0x3de564 | 0x3de568 | 1 | 2 |
| 81 | 0x3de6e4 | 0x3de6f0 | 1 | 2 |
| 82 | 0x3de6f4 | 0x3de704 | 1 | 2 |
| 83 | 0x3de704 | 0x3de704 | 1 | 1 |
| 84 | 0x3de56c | 0x3de570 | 1 | 1 |
| 85 | 0x3de708 | 0x3de710 | 5 | 1 |
| 86 | 0x3de714 | 0x3de72c | 3 | 2 |
| 87 | 0x3de72c | 0x3de72c | 1 | 1 |
| 88 | 0x3de72c | 0x3de730 | 2 | 2 |
| 89 | 0x3de730 | 0x3de730 | 1 | 1 |
| 90 | 0x3de730 | 0x3de738 | 2 | 1 |
| 91 | 0x3de7bc | 0x3de7c8 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 82 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x3de3f0\n0x3de403"]
    BB1["Block 1\n0x3de404\n0x3de40f"]
    BB2["Block 2\n0x3de410\n0x3de427"]
    BB3["Block 3\n0x3de428\n0x3de42b"]
    BB4["Block 4\n0x3de42c\n0x3de42f"]
    BB5["Block 5\n0x3de430\n0x3de43f"]
    BB6["Block 6\n0x3de440\n0x3de44f"]
    BB7["Block 7\n0x3de450\n0x3de457"]
    BB8["Block 8\n0x3de458\n0x3de45f"]
    BB9["Block 9\n0x3de460\n0x3de467"]
    BB10["Block 10\n0x3de468\n0x3de46f"]
    BB11["Block 11\n0x3de470\n0x3de477"]
    BB12["Block 12\n0x3de478\n0x3de47b"]
    BB13["Block 13\n0x3de47c\n0x3de48b"]
    BB14["Block 14\n0x3de48c\n0x3de49b"]
    BB15["Block 15\n0x3de49c\n0x3de4a3"]
    BB16["Block 16\n0x3de4a4\n0x3de4ab"]
    BB17["Block 17\n0x3de4ac\n0x3de4af"]
    BB18["Block 18\n0x3de4b0\n0x3de4b7"]
    BB19["Block 19\n0x3de4b8\n0x3de4e3"]
    BB20["Block 20\n0x3de4e4\n0x3de4eb"]
    BB21["Block 21\n0x3de4ec\n0x3de4f3"]
    BB22["Block 22\n0x3de4f4\n0x3de4fb"]
    BB23["Block 23\n0x3de4fc\n0x3de503"]
    BB24["Block 24\n0x3de504\n0x3de50b"]
    BB25["Block 25\n0x3de50c\n0x3de513"]
    BB26["Block 26\n0x3de514\n0x3de517"]
    BB27["Block 27\n0x3de518\n0x3de53b"]
    BB28["Block 28\n0x3de53c\n0x3de53f"]
    BB29["Block 29\n0x3de540\n0x3de553"]
    BB30["Block 30\n0x3de554\n0x3de563"]
    BB31["Block 31\n0x3de564\n0x3de56b"]
    BB32["Block 32\n0x3de56c\n0x3de573"]
    BB33["Block 33\n0x3de574\n0x3de57b"]
    BB34["Block 34\n0x3de57c\n0x3de58b"]
    BB35["Block 35\n0x3de58c\n0x3de59f"]
    BB36["Block 36\n0x3de5a0\n0x3de5af"]
    BB37["Block 37\n0x3de5b0\n0x3de5b7"]
    BB38["Block 38\n0x3de5b8\n0x3de5bb"]
    BB39["Block 39\n0x3de5bc\n0x3de5bf"]
    BB40["Block 40\n0x3de5c0\n0x3de5eb"]
    BB41["Block 41\n0x3de5ec\n0x3de5f3"]
    BB42["Block 42\n0x3de5f4\n0x3de5fb"]
    BB43["Block 43\n0x3de5fc\n0x3de603"]
    BB44["Block 44\n0x3de604\n0x3de60b"]
    BB45["Block 45\n0x3de60c\n0x3de613"]
    BB46["Block 46\n0x3de614\n0x3de61b"]
    BB47["Block 47\n0x3de61c\n0x3de61f"]
    BB48["Block 48\n0x3de620\n0x3de643"]
    BB49["Block 49\n0x3de644\n0x3de647"]
    BB50["Block 50\n0x3de648\n0x3de64b"]
    BB51["Block 51\n0x3de64c\n0x3de653"]
    BB52["Block 52\n0x3de654\n0x3de67f"]
    BB53["Block 53\n0x3de680\n0x3de687"]
    BB54["Block 54\n0x3de688\n0x3de68f"]
    BB55["Block 55\n0x3de690\n0x3de697"]
    BB56["Block 56\n0x3de698\n0x3de69f"]
    BB57["Block 57\n0x3de6a0\n0x3de6a7"]
    BB58["Block 58\n0x3de6a8\n0x3de6af"]
    BB59["Block 59\n0x3de6b0\n0x3de6b3"]
    BB60["Block 60\n0x3de6b4\n0x3de6d7"]
    BB61["Block 61\n0x3de6d8\n0x3de6db"]
    BB62["Block 62\n0x3de6dc\n0x3de6e3"]
    BB63["Block 63\n0x3de6e4\n0x3de6f3"]
    BB64["Block 64\n0x3de6f4\n0x3de707"]
    BB65["Block 65\n0x3de708\n0x3de713"]
    BB66["Block 66\n0x3de714\n0x3de73b"]
    BB67["Block 67\n0x3de73c\n0x3de753"]
    BB68["Block 68\n0x3de754\n0x3de75f"]
    BB69["Block 69\n0x3de760\n0x3de767"]
    BB70["Block 70\n0x3de768\n0x3de777"]
    BB71["Block 71\n0x3de778\n0x3de78b"]
    BB72["Block 72\n0x3de78c\n0x3de797"]
    BB73["Block 73\n0x3de798\n0x3de7bb"]
    BB74["Block 74\n0x3de7bc\n0x3de7bf"]
    BB75["Block 75\n0x3de7c0\n0x3de7cb"]
    BB76["Block 76\n0x3de7cc\n0x3de7e3"]
    BB77["Block 77\n0x3de7e4\n0x3de7e7"]
    BB78["Block 78\n0x3de7e8\n0x3de7ef"]
    BB79["Block 79\n0x3de7f0\n0x3de807"]
    BB80["Block 80\n0x3de808\n0x3de80b"]
    BB81["Block 81\n0x3de80c\n0x3de813"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB29
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB33
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB34
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB36
    BB9 -->|"UNCONDITIONAL JUMP"| BB75
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB75
    BB12 -->|"CONDITIONAL JUMP"| BB29
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB50
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB69
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB70
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB72
    BB17 -->|"CONDITIONAL JUMP"| BB67
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB37
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB27
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB22
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB20
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB74
    BB29 -->|"CONDITIONAL JUMP"| BB38
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB62
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB63
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB65
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB74
    BB37 -->|"UNCONDITIONAL JUMP"| BB74
    BB38 -->|"CONDITIONAL JUMP"| BB76
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB78
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB48
    BB44 -->|"UNCONDITIONAL JUMP"| BB48
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB43
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB41
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB66
    BB50 -->|"CONDITIONAL JUMP"| BB79
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB81
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB60
    BB56 -->|"UNCONDITIONAL JUMP"| BB60
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB55
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB53
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB73
    BB62 -->|"UNCONDITIONAL JUMP"| BB65
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB74
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB74
    BB69 -->|"UNCONDITIONAL JUMP"| BB72
    BB70 -->|"CONDITIONAL JUMP"| BB72
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB66
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB73
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3de3f0 | 0x3de403 | 5 |
| 1 | 0x3de404 | 0x3de40f | 3 |
| 2 | 0x3de410 | 0x3de427 | 6 |
| 3 | 0x3de428 | 0x3de42b | 1 |
| 4 | 0x3de42c | 0x3de42f | 1 |
| 5 | 0x3de430 | 0x3de43f | 4 |
| 6 | 0x3de440 | 0x3de44f | 4 |
| 7 | 0x3de450 | 0x3de457 | 2 |
| 8 | 0x3de458 | 0x3de45f | 2 |
| 9 | 0x3de460 | 0x3de467 | 2 |
| 10 | 0x3de468 | 0x3de46f | 2 |
| 11 | 0x3de470 | 0x3de477 | 2 |
| 12 | 0x3de478 | 0x3de47b | 1 |
| 13 | 0x3de47c | 0x3de48b | 4 |
| 14 | 0x3de48c | 0x3de49b | 4 |
| 15 | 0x3de49c | 0x3de4a3 | 2 |
| 16 | 0x3de4a4 | 0x3de4ab | 2 |
| 17 | 0x3de4ac | 0x3de4af | 1 |
| 18 | 0x3de4b0 | 0x3de4b7 | 2 |
| 19 | 0x3de4b8 | 0x3de4e3 | 11 |
| 20 | 0x3de4e4 | 0x3de4eb | 2 |
| 21 | 0x3de4ec | 0x3de4f3 | 2 |
| 22 | 0x3de4f4 | 0x3de4fb | 2 |
| 23 | 0x3de4fc | 0x3de503 | 2 |
| 24 | 0x3de504 | 0x3de50b | 2 |
| 25 | 0x3de50c | 0x3de513 | 2 |
| 26 | 0x3de514 | 0x3de517 | 1 |
| 27 | 0x3de518 | 0x3de53b | 9 |
| 28 | 0x3de53c | 0x3de53f | 1 |
| 29 | 0x3de540 | 0x3de553 | 5 |
| 30 | 0x3de554 | 0x3de563 | 4 |
| 31 | 0x3de564 | 0x3de56b | 2 |
| 32 | 0x3de56c | 0x3de573 | 2 |
| 33 | 0x3de574 | 0x3de57b | 2 |
| 34 | 0x3de57c | 0x3de58b | 4 |
| 35 | 0x3de58c | 0x3de59f | 5 |
| 36 | 0x3de5a0 | 0x3de5af | 4 |
| 37 | 0x3de5b0 | 0x3de5b7 | 2 |
| 38 | 0x3de5b8 | 0x3de5bb | 1 |
| 39 | 0x3de5bc | 0x3de5bf | 1 |
| 40 | 0x3de5c0 | 0x3de5eb | 11 |
| 41 | 0x3de5ec | 0x3de5f3 | 2 |
| 42 | 0x3de5f4 | 0x3de5fb | 2 |
| 43 | 0x3de5fc | 0x3de603 | 2 |
| 44 | 0x3de604 | 0x3de60b | 2 |
| 45 | 0x3de60c | 0x3de613 | 2 |
| 46 | 0x3de614 | 0x3de61b | 2 |
| 47 | 0x3de61c | 0x3de61f | 1 |
| 48 | 0x3de620 | 0x3de643 | 9 |
| 49 | 0x3de644 | 0x3de647 | 1 |
| 50 | 0x3de648 | 0x3de64b | 1 |
| 51 | 0x3de64c | 0x3de653 | 2 |
| 52 | 0x3de654 | 0x3de67f | 11 |
| 53 | 0x3de680 | 0x3de687 | 2 |
| 54 | 0x3de688 | 0x3de68f | 2 |
| 55 | 0x3de690 | 0x3de697 | 2 |
| 56 | 0x3de698 | 0x3de69f | 2 |
| 57 | 0x3de6a0 | 0x3de6a7 | 2 |
| 58 | 0x3de6a8 | 0x3de6af | 2 |
| 59 | 0x3de6b0 | 0x3de6b3 | 1 |
| 60 | 0x3de6b4 | 0x3de6d7 | 9 |
| 61 | 0x3de6d8 | 0x3de6db | 1 |
| 62 | 0x3de6dc | 0x3de6e3 | 2 |
| 63 | 0x3de6e4 | 0x3de6f3 | 4 |
| 64 | 0x3de6f4 | 0x3de707 | 5 |
| 65 | 0x3de708 | 0x3de713 | 3 |
| 66 | 0x3de714 | 0x3de73b | 10 |
| 67 | 0x3de73c | 0x3de753 | 6 |
| 68 | 0x3de754 | 0x3de75f | 3 |
| 69 | 0x3de760 | 0x3de767 | 2 |
| 70 | 0x3de768 | 0x3de777 | 4 |
| 71 | 0x3de778 | 0x3de78b | 5 |
| 72 | 0x3de78c | 0x3de797 | 3 |
| 73 | 0x3de798 | 0x3de7bb | 9 |
| 74 | 0x3de7bc | 0x3de7bf | 1 |
| 75 | 0x3de7c0 | 0x3de7cb | 3 |
| 76 | 0x3de7cc | 0x3de7e3 | 6 |
| 77 | 0x3de7e4 | 0x3de7e7 | 1 |
| 78 | 0x3de7e8 | 0x3de7ef | 2 |
| 79 | 0x3de7f0 | 0x3de807 | 6 |
| 80 | 0x3de808 | 0x3de80b | 1 |
| 81 | 0x3de80c | 0x3de813 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 16 | 19 |
| 13 | 20 |
| 9 | 23 |
| 8 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 26 | 30 |
| 24 | 31 |
| 6 | 37 |
| 5 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 47 | 48 |
| 46 | 49 |
| 47 | 50 |
| 44 | 51 |
| 38 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 56 | 60 |
| 54 | 61 |
| 6 | 62 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 70 | 71 |
| 69 | 72 |
| 70 | 73 |
| 67 | 74 |
| 63 | 77 |
| 62 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 80 | 84 |
| 78 | 85 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_tell["mpg123_tell"]
    mpg123_seek_caller["mpg123_seek"]
    mpg123_seek_caller --> mpg123_tell
    mpg123_feedseek_caller["mpg123_feedseek"]
    mpg123_feedseek_caller --> mpg123_tell
    mpg123_length_caller["mpg123_length"]
    mpg123_length_caller --> mpg123_tell
    fprintf_callee["fprintf"]
    mpg123_tell -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    mpg123_tell -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    mpg123_tell -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_seek` | `—` | `0x3de888` |
| `mpg123_feedseek` | `—` | `0x3def08` |
| `mpg123_length` | `—` | `0x3df53c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3de754` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3de7e4` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3de808` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bca0` | — | — | INDIRECTION | No | Yes |
| `0x89bcc8` | — | — | DATA | No | Yes |
| `0x3de8a4` | mpg123_seek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3def34` | mpg123_feedseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dea80` | mpg123_seek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3df2d4` | mpg123_feedseek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3df7b4` | mpg123_length | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_tell | — | WRITE | Yes | Yes |
