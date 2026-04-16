# Function: `mpg123_seek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3de888` |
| **Signature** | `off_t mpg123_seek(mpg123_handle * mh, off_t sampleoff, int whence)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 141 |
| **Body Range** | `0x3de888` .. `0x3deabb` |

## Function Metadata

**Comment:**

libmpg123.c:1114
DWARF DIE: 1f594e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3de888
 * Signature: off_t mpg123_seek(mpg123_handle * mh, off_t sampleoff, int whence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_tell @ 0x3de3f0 | (global)
 * CALLEE: get_next_frame @ 0x3dda4c | (global)
 * CALLEE: mpg123_scan @ 0x3deabc | (global)
 * CALLEE: INT123_frame_set_seek @ 0x3d2118 | (global)
 * CALLEE: do_the_seek @ 0x3dece4 | (global)
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* libmpg123.c:1114
   DWARF DIE: 1f594e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

off_t mpg123_seek(mpg123_handle *mh,off_t sampleoff,int whence)

{
  uint param3;
  int iVar1;
  off_t oVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  
                    /* Unresolved local var: off_t pos@[???]
                       Unresolved local var: int b@[???] */
  oVar2 = mpg123_tell(mh);
  if ((whence == 0) || (-1 < oVar2)) {
                    /* Begin: inline int init_track(mpg123_handle * mh) */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int b@[???] */
    if ((mh->to_decode != 0) || ((mh->fresh == 0 || (iVar1 = get_next_frame(mh), -1 < iVar1)))) {
      if (whence != 0) {
        if (whence == 2) {
          lVar3 = mh->track_frames;
          if (lVar3 < 1) {
            if (((byte)(mh->rdat).flags >> 2 & 1) != 0) {
              mpg123_scan(mh);
              lVar3 = mh->track_frames;
              if (0 < lVar3) goto LAB_003de920;
            }
            iVar1 = 0x13;
            goto LAB_003de984;
          }
LAB_003de920:
                    /* Begin: inline off_t INT123_frame_outs(mpg123_handle * fr, off_t num)
                       Unresolved local var: off_t outs@[???] */
          param3 = mh->down_sample;
          if (param3 < 3) {
            if (mh->lay == 1) {
              uVar5 = 0x180;
            }
            else if (mh->lay == 2) {
              uVar5 = 0x480;
            }
            else {
              uVar5 = 0x240;
              if ((mh->lsf == 0) && (mh->mpeg25 == 0)) {
                uVar5 = 0x480;
              }
            }
            lVar4 = lVar3 * (int)(uVar5 >> (ulong)(param3 & 0x1f));
          }
          else if (param3 == 3) {
            lVar4 = 0;
            lVar6 = 0x4000;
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
              lVar6 = lVar6 + lVar7 * mh->ntom_step;
              lVar7 = lVar6 + 0x7fff;
              if (-1 < lVar6) {
                lVar7 = lVar6;
              }
              lVar4 = lVar4 + (lVar7 >> 0xf);
              lVar3 = lVar3 + -1;
              lVar6 = lVar6 % 0x8000;
            } while (lVar3 != 0);
          }
          else {
            fprintf(_stderr,
                    "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/frame.c:%i] error: Bad down_sample (%i) ... should not be possible!!\n"
                    ,0x2e8,param3);
            lVar4 = 0;
          }
          sampleoff = lVar4 - sampleoff;
        }
        else {
          if (whence != 1) {
            iVar1 = 0x14;
            goto LAB_003de984;
          }
          sampleoff = oVar2 + sampleoff;
        }
      }
      INT123_frame_set_seek(mh,sampleoff & (sampleoff >> 0x3f ^ 0xffffffffffffffffU));
      iVar1 = do_the_seek(mh);
      if (-1 < iVar1) {
        oVar2 = mpg123_tell(mh);
        return oVar2;
      }
    }
    oVar2 = (off_t)iVar1;
  }
  else {
    if (mh == (mpg123_handle *)0x0) {
      return -1;
    }
    iVar1 = 0x20;
LAB_003de984:
    mh->err = iVar1;
    oVar2 = -1;
  }
  return oVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3de8a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3de3f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3de8a4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3de8ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x3de8ac` | **CBRANCH** | `` | `(ram, 0x3de8c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3de8b0` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4000, 8)` | Signed integer less-than (<) |
| 5 | `0x3de8b0` | **CBRANCH** | `` | `(ram, 0x3de8c4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3de8b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3de8b4` | **CBRANCH** | `` | `(ram, 0x3de8ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3de8bc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 9 | `0x3de8c0` | **BRANCH** | `` | `(ram, 0x3de984, 1)` | Unconditional jump to target address |
| 10 | `0x3de8c8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x3de8c8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3de8cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x3de8cc` | **CBRANCH** | `` | `(ram, 0x3de8f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3de8d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x3de8d0` | **CBRANCH** | `` | `(ram, 0x3dea58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3de8d0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3de8d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 18 | `0x3de8d8` | **CBRANCH** | `` | `(ram, 0x3de90c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3de8dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 20 | `0x3de8e0` | **CBRANCH** | `` | `(ram, 0x3de950, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3de8e4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer addition |
| 22 | `0x3de8e8` | **BRANCH** | `` | `(ram, 0x3dea58, 1)` | Unconditional jump to target address |
| 23 | `0x3de8f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 24 | `0x3de8f4` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3de8f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 26 | `0x3de8f8` | **CBRANCH** | `` | `(ram, 0x3de8d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3de900` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dda4c, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x3de900` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3de904` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 30 | `0x3de904` | **CBRANCH** | `` | `(ram, 0x3de8d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3de910` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94f8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3de914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 33 | `0x3de91c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 34 | `0x3de91c` | **CBRANCH** | `` | `(ram, 0x3de95c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3de920` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3de920` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3de924` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 38 | `0x3de924` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3de928` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 40 | `0x3de928` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 41 | `0x3de92c` | **CBRANCH** | `` | `(ram, 0x3de990, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3de934` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 43 | `0x3de934` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3de938` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 45 | `0x3de93c` | **CBRANCH** | `` | `(ram, 0x3dea1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3de940` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 47 | `0x3de944` | **CBRANCH** | `` | `(ram, 0x3dea24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3de948` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 49 | `0x3de94c` | **BRANCH** | `` | `(ram, 0x3dea48, 1)` | Unconditional jump to target address |
| 50 | `0x3de954` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 51 | `0x3de958` | **BRANCH** | `` | `(ram, 0x3de984, 1)` | Unconditional jump to target address |
| 52 | `0x3de960` | **LOAD** | `(unique, 0x1000012a, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x3de960` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3de960` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000da, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3de960` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x1000012a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x3de964` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x3de964` | **CBRANCH** | `` | `(ram, 0x3de97c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3de964` | **INT_RIGHT** | `(unique, 0x1000009b, 1)` | `(unique, 0x4a300, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x3de964` | **INT_AND** | `(unique, 0x1000009c, 1)` | `(unique, 0x1000009b, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x3de96c` | **CALL** | `` | `(ram, 0x3deabc, 8), (register, 0x4000, 8)` | Direct function call |
| 61 | `0x3de96c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3de970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 63 | `0x3de978` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 64 | `0x3de978` | **CBRANCH** | `` | `(ram, 0x3de920, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3de97c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3de980` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 67 | `0x3de984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 68 | `0x3de984` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3de984` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3de984` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3de984` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3de988` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 73 | `0x3de98c` | **BRANCH** | `` | `(ram, 0x3dea88, 1)` | Unconditional jump to target address |
| 74 | `0x3de990` | **CBRANCH** | `` | `(ram, 0x3dea98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3de99c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x3de99c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3de9a0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x3de9a0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3de9ac` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x3de9b0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3de9b4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3de9b8` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 83 | `0x3de9c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 84 | `0x3de9c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3de9c0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3de9c0` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3de9c4` | **CBRANCH** | `` | `(ram, 0x3de9d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3de9c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 89 | `0x3de9cc` | **CBRANCH** | `` | `(ram, 0x3de9e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3de9d0` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 91 | `0x3de9d4` | **BRANCH** | `` | `(ram, 0x3de9f4, 1)` | Unconditional jump to target address |
| 92 | `0x3de9d8` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 93 | `0x3de9dc` | **BRANCH** | `` | `(ram, 0x3de9f4, 1)` | Unconditional jump to target address |
| 94 | `0x3de9e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 95 | `0x3de9e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 96 | `0x3de9e4` | **CBRANCH** | `` | `(ram, 0x3de9f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x3de9e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 98 | `0x3de9ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x3de9ec` | **CBRANCH** | `` | `(ram, 0x3de9d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3de9f0` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 101 | `0x3de9f4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4080, 8), (register, 0x4060, 8)` | Integer multiplication |
| 102 | `0x3de9f4` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x51700, 8)` | Integer addition |
| 103 | `0x3de9f4` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3de9f8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (const, 0x7fff, 8)` | Integer addition |
| 105 | `0x3de9fc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4078, 8)` | Signed integer less-than (<) |
| 106 | `0x3dea00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3dea00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000012e, 8), (unique, 0x10000136, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3dea00` | **COPY** | `(unique, 0x1000012e, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 109 | `0x3dea00` | **COPY** | `(unique, 0x10000136, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 110 | `0x3dea04` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x3b500, 8), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 111 | `0x3dea04` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x8c00, 8)` | Integer addition |
| 112 | `0x3dea0c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 113 | `0x3dea10` | **INT_SREM** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 114 | `0x3dea14` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x3dea14` | **CBRANCH** | `` | `(ram, 0x3de9c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3dea1c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| 117 | `0x3dea20` | **BRANCH** | `` | `(ram, 0x3dea48, 1)` | Unconditional jump to target address |
| 118 | `0x3dea28` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 119 | `0x3dea28` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3dea2c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 121 | `0x3dea30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 122 | `0x3dea30` | **CBRANCH** | `` | `(ram, 0x3dea48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3dea38` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 124 | `0x3dea38` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3dea3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x3dea44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3dea44` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 128 | `0x3dea48` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 129 | `0x3dea48` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 130 | `0x3dea48` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4048, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 131 | `0x3dea48` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3dea4c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x1000013e, 4)` | Sign-extend integer to a larger bit-width |
| 133 | `0x3dea4c` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 134 | `0x3dea50` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 135 | `0x3dea54` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer subtraction |
| 136 | `0x3dea54` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3dea54` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3dea58` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x40a0, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 139 | `0x3dea58` | **INT_XOR** | `(unique, 0x2be00, 8)` | `(unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)` | Bitwise exclusive OR |
| 140 | `0x3dea58` | **INT_AND** | `(register, 0x4008, 8)` | `(register, 0x40a0, 8), (unique, 0x2be00, 8)` | Bitwise AND |
| 141 | `0x3dea58` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3dea58` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3dea60` | **CALL** | `` | `(ram, 0x3d2118, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 144 | `0x3dea60` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3dea68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dece4, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x3dea68` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3dea6c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 148 | `0x3dea6c` | **CBRANCH** | `` | `(ram, 0x3dea84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3dea80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3de3f0, 8), (register, 0x4000, 8)` | Direct function call |
| 150 | `0x3dea80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 151 | `0x3dea80` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3dea80` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 153 | `0x3dea84` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 154 | `0x3dea84` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3dea84` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3dea88` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3dea88` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3dea88` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 159 | `0x3dea94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 160 | `0x3dea94` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 161 | `0x3dea94` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 162 | `0x3dea94` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 163 | `0x3deab0` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000aa, 8), (con...` | Direct function call |
| 164 | `0x3deab0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3deab0` | **COPY** | `(unique, 0x100000aa, 8)` | `(const, 0x81d118, 8)` | Direct copy/assignment of a value |
| 166 | `0x3deab4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 167 | `0x3deab8` | **BRANCH** | `` | `(ram, 0x3dea54, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SREM | Signed integer remainder / modulo |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_XOR | Bitwise exclusive OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sampleoff | (unique, 0x24100, 8) | ? | — | 111 | 1141 | 1030 |
| sampleoff | (register, 0x4008, 8) | ? | — | 111 | 1141 | 1030 |
| sampleoff | (register, 0x40a0, 8) | ? | — | 116 | 1141 | 1025 |
| sampleoff | (register, 0x40a0, 8) | ? | — | 236 | 1141 | 905 |
| whence | (register, 0x4010, 4) | ? | — | 31 | 101 | 70 |
| iVar1 | (register, 0x4000, 4) | ? | — | 153 | 1171 | 1018 |
| iVar1 | (register, 0x4000, 4) | ? | — | 125 | 1171 | 1046 |
| iVar1 | (register, 0x4000, 4) | ? | — | 444 | 1171 | 727 |
| iVar1 | (register, 0x4048, 4) | ? | — | 48 | 1183 | 1135 |
| iVar1 | (register, 0x4048, 4) | ? | — | 1180 | 1183 | 3 |
| iVar1 | (register, 0x4048, 4) | ? | — | 1181 | 1183 | 2 |
| iVar1 | (register, 0x4048, 4) | ? | — | 1182 | 1183 | 1 |
| param3 | (unique, 0x49a00, 4) | ? | — | 185 | 403 | 218 |
| lVar3 | (register, 0x4040, 8) | ? | — | 368 | 981 | 613 |
| lVar3 | (register, 0x4040, 8) | ? | — | 235 | 985 | 750 |
| lVar3 | (register, 0x4040, 8) | ? | — | 368 | 981 | 613 |
| lVar3 | (register, 0x4040, 8) | ? | — | 166 | 985 | 819 |
| lVar3 | (register, 0x4040, 8) | ? | — | 422 | 985 | 563 |
| oVar2 | (register, 0x4000, 8) | ? | — | 29 | 111 | 82 |
| oVar2 | (register, 0x4000, 8) | ? | — | 151 | 152 | 1 |
| oVar2 | (register, 0x4000, 8) | ? | — | 71 | 915 | 844 |
| oVar2 | (register, 0x4000, 8) | ? | — | 49 | 915 | 866 |
| oVar2 | (register, 0x4000, 8) | ? | — | 153 | 915 | 762 |
| uVar5 | (register, 0x4048, 4) | ? | — | 232 | 1193 | 961 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1193 | 1196 | 3 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1193 | 1195 | 2 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1192 | 1193 | 1 |
| uVar5 | (register, 0x4050, 4) | ? | — | 1021 | 1193 | 172 |
| lVar4 | (unique, 0x24100, 8) | ? | — | 363 | 1009 | 646 |
| lVar4 | (register, 0x4048, 8) | ? | — | 236 | 1009 | 773 |
| lVar4 | (register, 0x4048, 8) | ? | — | 235 | 1009 | 774 |
| lVar4 | (register, 0x4048, 8) | ? | — | 404 | 1009 | 605 |
| lVar4 | (register, 0x4048, 8) | ? | — | 363 | 1008 | 645 |
| lVar4 | (register, 0x4048, 8) | ? | — | 291 | 1008 | 717 |
| lVar7 | (unique, 0x3b500, 8) | ? | — | 359 | 670 | 311 |
| lVar7 | (unique, 0x1000012e, 8) | ? | — | 670 | 1345 | 675 |
| lVar7 | (unique, 0x10000136, 8) | ? | — | 670 | 1346 | 676 |
| lVar7 | (register, 0x4080, 8) | ? | — | 335 | 1129 | 794 |
| lVar7 | (register, 0x4080, 8) | ? | — | 333 | 1129 | 796 |
| lVar7 | (register, 0x4080, 8) | ? | — | 383 | 1129 | 746 |
| lVar7 | (register, 0x4080, 8) | ? | — | 386 | 1129 | 743 |
| lVar6 | (register, 0x4078, 8) | ? | — | 336 | 1346 | 1010 |
| lVar6 | (register, 0x4078, 8) | ? | — | 336 | 1111 | 775 |
| lVar6 | (register, 0x4078, 8) | ? | — | 306 | 1111 | 805 |
| lVar6 | (register, 0x4078, 8) | ? | — | 369 | 1111 | 742 |
| mh | (register, 0x4000, 8) | ? | — | 29 | 1338 | 1309 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sampleoff | typedef off_t int64_t | 4 |
| whence | int | 1 |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| oVar2 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar2 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar2 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar2 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar2 | typedef off_t int64_t | (register, 0x4000, 8) |
| mh | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sampleoff | (register, 0x40a0, 8) | 0x3dea58 | INT_SRIGHT@0x3dea58, INT_AND@0x3dea58 |
| iVar1 | (register, 0x4000, 4) | 0x3dea84 | INT_SEXT@0x3dea84 |
| iVar1 | (register, 0x4048, 4) | 0x3de984 | STORE@0x3de984 |
| lVar3 | (register, 0x4040, 8) | 0x3de9c0 | INT_ADD@0x3dea0c |
| lVar3 | (register, 0x4040, 8) | 0x3de920 | MULTIEQUAL@0x3de9c0, INT_MULT@0x3dea50 |
| oVar2 | (register, 0x4000, 8) | 0x3dea88 | RETURN@0x3dea94 |
| uVar5 | (register, 0x4048, 4) | 0x3dea48 | INT_RIGHT@0x3dea48 |
| lVar4 | (register, 0x4048, 8) | 0x3dea54 | INT_SUB@0x3dea54 |
| lVar4 | (register, 0x4048, 8) | 0x3de9c0 | INT_ADD@0x3dea04 |
| lVar7 | (unique, 0x3b500, 8) | 0x3dea00 | INT_SRIGHT@0x3dea04 |
| lVar7 | (register, 0x4080, 8) | 0x3de9f4 | INT_MULT@0x3de9f4 |
| lVar6 | (register, 0x4078, 8) | 0x3de9c0 | INT_ADD@0x3de9f4 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 129

## Decompiler AST

Nodes: 382 | Edges: 381

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3de888 | — |
| block_1 | BlockNode | B1 | 0x3de8b0 | — |
| block_2 | BlockNode | B2 | 0x3de8c4 | — |
| block_3 | BlockNode | B3 | 0x3de8f4 | — |
| block_4 | BlockNode | B4 | 0x3de8fc | — |
| block_5 | BlockNode | B5 | 0x3de8d0 | — |
| block_6 | BlockNode | B6 | 0x3de8d4 | — |
| block_7 | BlockNode | B7 | 0x3de90c | — |
| block_8 | BlockNode | B8 | 0x3de95c | — |
| block_9 | BlockNode | B9 | 0x3de968 | — |
| block_10 | BlockNode | B10 | 0x3de97c | — |
| block_11 | BlockNode | B11 | 0x3de920 | — |
| block_12 | BlockNode | B12 | 0x3de990 | — |
| block_13 | BlockNode | B13 | 0x3dea98 | — |
| block_14 | BlockNode | B14 | 0x3de994 | — |
| block_15 | BlockNode | B15 | 0x3de9c0 | — |
| block_16 | BlockNode | B16 | 0x3de9d8 | — |
| block_17 | BlockNode | B17 | 0x3de9c8 | — |
| block_18 | BlockNode | B18 | 0x3de9e0 | — |
| block_19 | BlockNode | B19 | 0x3de9e8 | — |
| block_20 | BlockNode | B20 | 0x3de9d0 | — |
| block_21 | BlockNode | B21 | 0x3de9f0 | — |
| block_22 | BlockNode | B22 | 0x3de9f4 | — |
| block_23 | BlockNode | B23 | 0x3dea00 | — |
| block_24 | BlockNode | B24 | 0x3dea00 | — |
| block_25 | BlockNode | B25 | 0x3de930 | — |
| block_26 | BlockNode | B26 | 0x3dea1c | — |
| block_27 | BlockNode | B27 | 0x3de940 | — |
| block_28 | BlockNode | B28 | 0x3dea24 | — |
| block_29 | BlockNode | B29 | 0x3dea34 | — |
| block_30 | BlockNode | B30 | 0x3dea44 | — |
| block_31 | BlockNode | B31 | 0x3de948 | — |
| block_32 | BlockNode | B32 | 0x3dea48 | — |
| block_33 | BlockNode | B33 | 0x3dea54 | — |
| block_34 | BlockNode | B34 | 0x3de8dc | — |
| block_35 | BlockNode | B35 | 0x3de950 | — |
| block_36 | BlockNode | B36 | 0x3de8e4 | — |
| block_37 | BlockNode | B37 | 0x3dea58 | — |
| block_38 | BlockNode | B38 | 0x3dea70 | — |
| block_39 | BlockNode | B39 | 0x3dea84 | — |
| block_40 | BlockNode | B40 | 0x3de8b4 | — |
| block_41 | BlockNode | B41 | 0x3de8ec | — |
| block_42 | BlockNode | B42 | 0x3de8b8 | — |
| block_43 | BlockNode | B43 | 0x3de984 | — |
| block_44 | BlockNode | B44 | 0x3dea88 | — |
| stmt_0 | StmtNode | call | 0x3de8a4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3de3f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3de8a4 | 1 |
| expr_3 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3de8ac | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3de8ac | 3 |
| expr_7 | ExprNode | None (ram, 0x3de8c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3de8b0 | 4 |
| expr_9 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3de8b0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3de8c4, 1), (unique, 0x30800, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3de8b4 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3de8b4 | 7 |
| expr_15 | ExprNode | None (ram, 0x3de8ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3de8bc | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (const, 0x20, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3de8c0 | 9 |
| expr_19 | ExprNode | None (ram, 0x3de984, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3de8c8 | 10 |
| expr_21 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3de8c8 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3de8cc | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3de8cc | 13 |
| expr_27 | ExprNode | None (ram, 0x3de8f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3de8d0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3de8d0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3dea58, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3de8d0 | 16 |
| expr_33 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3de8d4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3de8d8 | 18 |
| expr_37 | ExprNode | None (ram, 0x3de90c, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3de8dc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3de8e0 | 20 |
| expr_41 | ExprNode | None (ram, 0x3de950, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3de8e4 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3de8e8 | 22 |
| expr_45 | ExprNode | None (ram, 0x3dea58, 1) | — | — |
| stmt_46 | StmtNode | load | 0x3de8f4 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3de8f4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3de8f8 | 25 |
| expr_51 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3de8f8 | 26 |
| expr_53 | ExprNode | None (ram, 0x3de8d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_54 | StmtNode | call | 0x3de900 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (ram, 0x3dda4c, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3de900 | 28 |
| expr_57 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1bc, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3de904 | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3de904 | 30 |
| expr_61 | ExprNode | None (ram, 0x3de8d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3de910 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94f8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3de914 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3de91c | 33 |
| expr_67 | ExprNode | (unique, 0x2b00, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3de91c | 34 |
| expr_69 | ExprNode | None (ram, 0x3de95c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3de920 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3de920 | 36 |
| expr_73 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3de924 | 37 |
| expr_75 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3de924 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3de928 | 39 |
| expr_79 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3de928 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3de92c | 41 |
| expr_83 | ExprNode | None (ram, 0x3de990, 1), (register, 0x105, 1) | — | — |
| stmt_84 | StmtNode | load | 0x3de934 | 42 |
| expr_85 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3de934 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3de938 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3de93c | 45 |
| expr_91 | ExprNode | None (ram, 0x3dea1c, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3de940 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3de944 | 47 |
| expr_95 | ExprNode | None (ram, 0x3dea24, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3de948 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 4) (const, 0x480, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3de94c | 49 |
| expr_99 | ExprNode | None (ram, 0x3dea48, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3de954 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 4) (const, 0x14, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3de958 | 51 |
| expr_103 | ExprNode | None (ram, 0x3de984, 1) | — | — |
| stmt_104 | StmtNode | load | 0x3de960 | 52 |
| expr_105 | ExprNode | (unique, 0x1000012a, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3de960 | 53 |
| expr_107 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3de960 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000da, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3de960 | 55 |
| expr_111 | ExprNode | (unique, 0x4a300, 1) (unique, 0x1000012a, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3de964 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009c, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x3de964 | 57 |
| expr_115 | ExprNode | None (ram, 0x3de97c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3de964 | 58 |
| expr_117 | ExprNode | (unique, 0x1000009b, 1) (unique, 0x4a300, 1), (const, 0x2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3de964 | 59 |
| expr_119 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x1000009b, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | call | 0x3de96c | 60 |
| expr_121 | ExprNode | None (ram, 0x3deabc, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3de96c | 61 |
| expr_123 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1a4, 4) | — | — |
| stmt_124 | StmtNode | load | 0x3de970 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3de978 | 63 |
| expr_127 | ExprNode | (unique, 0x2200, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x3de978 | 64 |
| expr_129 | ExprNode | None (ram, 0x3de920, 1), (unique, 0x2200, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3de97c | 65 |
| expr_131 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3de980 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 4) (const, 0x13, 4) | — | — |
| stmt_134 | StmtNode | store | 0x3de984 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3de984 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_138 | StmtNode | assignment | 0x3de984 | 69 |
| expr_139 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x30, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3de984 | 70 |
| expr_141 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3de984 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3de988 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3de98c | 73 |
| expr_147 | ExprNode | None (ram, 0x3dea88, 1) | — | — |
| stmt_148 | StmtNode | branch | 0x3de990 | 74 |
| expr_149 | ExprNode | None (ram, 0x3dea98, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x3de99c | 75 |
| expr_151 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3de99c | 76 |
| expr_153 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3de9a0 | 77 |
| expr_155 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3de9a0 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3de9ac | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3de9b0 | 80 |
| expr_161 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3de9b4 | 81 |
| expr_163 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3de9b8 | 82 |
| expr_165 | ExprNode | (register, 0x4078, 8) (const, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3de9c0 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3de9c0 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3de9c0 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3de9c0 | 86 |
| expr_173 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x3de9c4 | 87 |
| expr_175 | ExprNode | None (ram, 0x3de9d8, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3de9c8 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x3de9cc | 89 |
| expr_179 | ExprNode | None (ram, 0x3de9e0, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3de9d0 | 90 |
| expr_181 | ExprNode | (register, 0x4080, 8) (const, 0x480, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x3de9d4 | 91 |
| expr_183 | ExprNode | None (ram, 0x3de9f4, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3de9d8 | 92 |
| expr_185 | ExprNode | (register, 0x4080, 8) (const, 0x180, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x3de9dc | 93 |
| expr_187 | ExprNode | None (ram, 0x3de9f4, 1) | — | — |
| stmt_188 | StmtNode | load | 0x3de9e0 | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3de9e4 | 95 |
| expr_191 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x3de9e4 | 96 |
| expr_193 | ExprNode | None (ram, 0x3de9f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_194 | StmtNode | load | 0x3de9e8 | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3de9ec | 98 |
| expr_197 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x3de9ec | 99 |
| expr_199 | ExprNode | None (ram, 0x3de9d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3de9f0 | 100 |
| expr_201 | ExprNode | (register, 0x4080, 8) (const, 0x240, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3de9f4 | 101 |
| expr_203 | ExprNode | (unique, 0x51700, 8) (register, 0x4080, 8), (register, 0x4060, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3de9f4 | 102 |
| expr_205 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x51700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3de9f4 | 103 |
| expr_207 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (register, 0x4080, 8), (register... | — | — |
| stmt_208 | StmtNode | assignment | 0x3de9f8 | 104 |
| expr_209 | ExprNode | (unique, 0x24100, 8) (register, 0x4078, 8), (const, 0x7fff, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3de9fc | 105 |
| expr_211 | ExprNode | (register, 0x107, 1) (const, 0xffffffffffffffff, 8), (register, 0x4078, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x3dea00 | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3dea00 | 107 |
| expr_215 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000012e, 8), (unique, 0x10000136, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3dea00 | 108 |
| expr_217 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x24100, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3dea00 | 109 |
| expr_219 | ExprNode | (unique, 0x10000136, 8) (register, 0x4078, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3dea04 | 110 |
| expr_221 | ExprNode | (unique, 0x8c00, 8) (unique, 0x3b500, 8), (const, 0xf, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3dea04 | 111 |
| expr_223 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x8c00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3dea0c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3dea10 | 113 |
| expr_227 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x8000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3dea14 | 114 |
| expr_229 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x3dea14 | 115 |
| expr_231 | ExprNode | None (ram, 0x3de9c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3dea1c | 116 |
| expr_233 | ExprNode | (register, 0x4048, 4) (const, 0x180, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x3dea20 | 117 |
| expr_235 | ExprNode | None (ram, 0x3dea48, 1) | — | — |
| stmt_236 | StmtNode | load | 0x3dea28 | 118 |
| expr_237 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3dea28 | 119 |
| expr_239 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3dea2c | 120 |
| expr_241 | ExprNode | (register, 0x4048, 4) (const, 0x240, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3dea30 | 121 |
| expr_243 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x3dea30 | 122 |
| expr_245 | ExprNode | None (ram, 0x3dea48, 1), (unique, 0x31300, 1) | — | — |
| stmt_246 | StmtNode | load | 0x3dea38 | 123 |
| expr_247 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3dea38 | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3dea3c | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x3dea44 | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3dea44 | 127 |
| expr_255 | ExprNode | (register, 0x4050, 4) (const, 0x480, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3dea48 | 128 |
| expr_257 | ExprNode | (unique, 0x50000, 4) (unique, 0x49a00, 4), (const, 0x1f, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3dea48 | 129 |
| expr_259 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3dea48 | 130 |
| expr_261 | ExprNode | (unique, 0x50400, 4) (register, 0x4048, 4), (unique, 0x50200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3dea48 | 131 |
| expr_263 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_264 | StmtNode | assignment | 0x3dea4c | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (unique, 0x1000013e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3dea4c | 133 |
| expr_267 | ExprNode | (unique, 0x1000013e, 4) (unique, 0x50400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3dea50 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3dea54 | 135 |
| expr_271 | ExprNode | (register, 0x40a0, 8) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3dea54 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (unique, ... | — | — |
| stmt_274 | StmtNode | assignment | 0x3dea54 | 137 |
| expr_275 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3dea58 | 138 |
| expr_277 | ExprNode | (unique, 0x8c00, 8) (register, 0x40a0, 8), (const, 0x3f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3dea58 | 139 |
| expr_279 | ExprNode | (unique, 0x2be00, 8) (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3dea58 | 140 |
| expr_281 | ExprNode | (register, 0x4008, 8) (register, 0x40a0, 8), (unique, 0x2be00, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3dea58 | 141 |
| expr_283 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (unique, 0x24100, 8), (register,... | — | — |
| stmt_284 | StmtNode | assignment | 0x3dea58 | 142 |
| expr_285 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_286 | StmtNode | call | 0x3dea60 | 143 |
| expr_287 | ExprNode | None (ram, 0x3d2118, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3dea60 | 144 |
| expr_289 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x7a, 4) | — | — |
| stmt_290 | StmtNode | call | 0x3dea68 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 4) (ram, 0x3dece4, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3dea68 | 146 |
| expr_293 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x7d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3dea6c | 147 |
| expr_295 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x3dea6c | 148 |
| expr_297 | ExprNode | None (ram, 0x3dea84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_298 | StmtNode | call | 0x3dea80 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x3de3f0, 8), (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | return | 0x3dea80 | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3dea80 | 151 |
| expr_303 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x97, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3dea80 | 152 |
| expr_305 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3dea84 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3dea84 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3dea84 | 155 |
| expr_311 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3dea88 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3dea88 | 157 |
| expr_315 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3dea88 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_318 | StmtNode | return | 0x3dea94 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3dea94 | 160 |
| expr_321 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3dea94 | 161 |
| expr_323 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_324 | StmtNode | return | 0x3dea94 | 162 |
| expr_325 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | call | 0x3deab0 | 163 |
| expr_327 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000aa, 8), (const,... | — | — |
| stmt_328 | StmtNode | assignment | 0x3deab0 | 164 |
| expr_329 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x193, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3deab0 | 165 |
| expr_331 | ExprNode | (unique, 0x100000aa, 8) (const, 0x81d118, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3deab4 | 166 |
| expr_333 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x3deab8 | 167 |
| expr_335 | ExprNode | None (ram, 0x3dea54, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3de8a4 | (register, 0x4000, 8) = (ram, 0x3de3f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3de3f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3de8a4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1d, 4) | inferred |
| 2 | 0x3de8ac | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 3 | 0x3de8ac | if ((unique, 0x31500, 1)) goto (ram, 0x3de8c4, 1) |  | (ram, 0x3de8c4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x3de8b0 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4000, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x3de8b0 | if ((unique, 0x30800, 1)) goto (ram, 0x3de8c4, 1) |  | (ram, 0x3de8c4, 1), (unique, 0x30800, 1) | inferred |
| 6 | 0x3de8b4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3de8b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3de8ec, 1) |  | (ram, 0x3de8ec, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3de8bc | (register, 0x4048, 4) = copy((const, 0x20, 4)) | (register, 0x4048, 4) | (const, 0x20, 4) | inferred |
| 9 | 0x3de8c0 | branch((ram, 0x3de984, 1)) |  | (ram, 0x3de984, 1) | inferred |
| 10 | 0x3de8c8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x3de8c8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 12 | 0x3de8cc | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3de8cc | if ((unique, 0x31500, 1)) goto (ram, 0x3de8f4, 1) |  | (ram, 0x3de8f4, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x3de8d0 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3de8d0 | if ((unique, 0x31500, 1)) goto (ram, 0x3dea58, 1) |  | (ram, 0x3dea58, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3de8d0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 17 | 0x3de8d4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 18 | 0x3de8d8 | if ((register, 0x108, 1)) goto (ram, 0x3de90c, 1) |  | (ram, 0x3de90c, 1), (register, 0x108, 1) | inferred |
| 19 | 0x3de8dc | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 20 | 0x3de8e0 | if ((register, 0x108, 1)) goto (ram, 0x3de950, 1) |  | (ram, 0x3de950, 1), (register, 0x108, 1) | inferred |
| 21 | 0x3de8e4 | (unique, 0x24100, 8) = (register, 0x4000, 8) + (register, 0x4008, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4008, 8) | exact |
| 22 | 0x3de8e8 | branch((ram, 0x3dea58, 1)) |  | (ram, 0x3dea58, 1) | inferred |
| 23 | 0x3de8f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 24 | 0x3de8f4 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3de8f8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 26 | 0x3de8f8 | if ((unique, 0x31500, 1)) goto (ram, 0x3de8d0, 1) |  | (ram, 0x3de8d0, 1), (unique, 0x31500, 1) | inferred |
| 27 | 0x3de900 | (register, 0x4000, 4) = (ram, 0x3dda4c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3dda4c, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x3de900 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1bc, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1bc, 4) | inferred |
| 29 | 0x3de904 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 30 | 0x3de904 | if ((unique, 0x30c00, 1)) goto (ram, 0x3de8d0, 1) |  | (ram, 0x3de8d0, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x3de910 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94f8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94f8, 8) | inferred |
| 32 | 0x3de914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 33 | 0x3de91c | (unique, 0x2b00, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2b00, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3de91c | if ((unique, 0x2b00, 1)) goto (ram, 0x3de95c, 1) |  | (ram, 0x3de95c, 1), (unique, 0x2b00, 1) | inferred |
| 35 | 0x3de920 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 36 | 0x3de920 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 37 | 0x3de924 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 38 | 0x3de924 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 39 | 0x3de928 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 40 | 0x3de928 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 41 | 0x3de92c | if ((register, 0x105, 1)) goto (ram, 0x3de990, 1) |  | (ram, 0x3de990, 1), (register, 0x105, 1) | inferred |
| 42 | 0x3de934 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 43 | 0x3de934 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 44 | 0x3de938 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 45 | 0x3de93c | if ((register, 0x108, 1)) goto (ram, 0x3dea1c, 1) |  | (ram, 0x3dea1c, 1), (register, 0x108, 1) | inferred |
| 46 | 0x3de940 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 47 | 0x3de944 | if ((register, 0x108, 1)) goto (ram, 0x3dea24, 1) |  | (ram, 0x3dea24, 1), (register, 0x108, 1) | inferred |
| 48 | 0x3de948 | (register, 0x4048, 4) = copy((const, 0x480, 4)) | (register, 0x4048, 4) | (const, 0x480, 4) | inferred |
| 49 | 0x3de94c | branch((ram, 0x3dea48, 1)) |  | (ram, 0x3dea48, 1) | inferred |
| 50 | 0x3de954 | (register, 0x4048, 4) = copy((const, 0x14, 4)) | (register, 0x4048, 4) | (const, 0x14, 4) | inferred |
| 51 | 0x3de958 | branch((ram, 0x3de984, 1)) |  | (ram, 0x3de984, 1) | inferred |
| 52 | 0x3de960 | (unique, 0x1000012a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000012a, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x3de960 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 54 | 0x3de960 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x100000da, 8), (const, 0x20, 8) | inferred |
| 55 | 0x3de960 | (unique, 0x4a300, 1) = subpiece((unique, 0x1000012a, 4), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x1000012a, 4), (const, 0x0, 4) | inferred |
| 56 | 0x3de964 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000009c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009c, 1), (const, 0x0, 1) | inferred |
| 57 | 0x3de964 | if ((unique, 0x30c00, 1)) goto (ram, 0x3de97c, 1) |  | (ram, 0x3de97c, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x3de964 | (unique, 0x1000009b, 1) = int_right((unique, 0x4a300, 1), (const, 0x2, 4)) | (unique, 0x1000009b, 1) | (unique, 0x4a300, 1), (const, 0x2, 4) | inferred |
| 59 | 0x3de964 | (unique, 0x1000009c, 1) = int_and((unique, 0x1000009b, 1), (const, 0x1, 1)) | (unique, 0x1000009c, 1) | (unique, 0x1000009b, 1), (const, 0x1, 1) | inferred |
| 60 | 0x3de96c | (ram, 0x3deabc, 8)((register, 0x4000, 8)) |  | (ram, 0x3deabc, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x3de96c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1a4, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1a4, 4) | inferred |
| 62 | 0x3de970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 63 | 0x3de978 | (unique, 0x2200, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 64 | 0x3de978 | if ((unique, 0x2200, 1)) goto (ram, 0x3de920, 1) |  | (ram, 0x3de920, 1), (unique, 0x2200, 1) | inferred |
| 65 | 0x3de97c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 66 | 0x3de980 | (register, 0x4048, 4) = copy((const, 0x13, 4)) | (register, 0x4048, 4) | (const, 0x13, 4) | inferred |
| 67 | 0x3de984 | *((unique, 0xe300, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | exact |
| 68 | 0x3de984 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 69 | 0x3de984 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x30, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x30, 4) | inferred |
| 70 | 0x3de984 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 71 | 0x3de984 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 72 | 0x3de988 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 73 | 0x3de98c | branch((ram, 0x3dea88, 1)) |  | (ram, 0x3dea88, 1) | inferred |
| 74 | 0x3de990 | if ((register, 0x108, 1)) goto (ram, 0x3dea98, 1) |  | (ram, 0x3dea98, 1), (register, 0x108, 1) | inferred |
| 75 | 0x3de99c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x3de99c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 77 | 0x3de9a0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x3de9a0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 79 | 0x3de9ac | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x3de9b0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 81 | 0x3de9b4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 82 | 0x3de9b8 | (register, 0x4078, 8) = copy((const, 0x4000, 8)) | (register, 0x4078, 8) | (const, 0x4000, 8) | inferred |
| 83 | 0x3de9c0 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 84 | 0x3de9c0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 85 | 0x3de9c0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 86 | 0x3de9c0 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 87 | 0x3de9c4 | if ((register, 0x108, 1)) goto (ram, 0x3de9d8, 1) |  | (ram, 0x3de9d8, 1), (register, 0x108, 1) | inferred |
| 88 | 0x3de9c8 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 89 | 0x3de9cc | if ((register, 0x108, 1)) goto (ram, 0x3de9e0, 1) |  | (ram, 0x3de9e0, 1), (register, 0x108, 1) | inferred |
| 90 | 0x3de9d0 | (register, 0x4080, 8) = copy((const, 0x480, 8)) | (register, 0x4080, 8) | (const, 0x480, 8) | inferred |
| 91 | 0x3de9d4 | branch((ram, 0x3de9f4, 1)) |  | (ram, 0x3de9f4, 1) | inferred |
| 92 | 0x3de9d8 | (register, 0x4080, 8) = copy((const, 0x180, 8)) | (register, 0x4080, 8) | (const, 0x180, 8) | inferred |
| 93 | 0x3de9dc | branch((ram, 0x3de9f4, 1)) |  | (ram, 0x3de9f4, 1) | inferred |
| 94 | 0x3de9e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 95 | 0x3de9e4 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 96 | 0x3de9e4 | if ((unique, 0x31300, 1)) goto (ram, 0x3de9f0, 1) |  | (ram, 0x3de9f0, 1), (unique, 0x31300, 1) | inferred |
| 97 | 0x3de9e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 98 | 0x3de9ec | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 99 | 0x3de9ec | if ((unique, 0x31500, 1)) goto (ram, 0x3de9d0, 1) |  | (ram, 0x3de9d0, 1), (unique, 0x31500, 1) | inferred |
| 100 | 0x3de9f0 | (register, 0x4080, 8) = copy((const, 0x240, 8)) | (register, 0x4080, 8) | (const, 0x240, 8) | inferred |
| 101 | 0x3de9f4 | (unique, 0x51700, 8) = int_mult((register, 0x4080, 8), (register, 0x4060, 8)) | (unique, 0x51700, 8) | (register, 0x4080, 8), (register, 0x4060, 8) | inferred |
| 102 | 0x3de9f4 | (register, 0x4078, 8) = (register, 0x4078, 8) + (unique, 0x51700, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x51700, 8) | exact |
| 103 | 0x3de9f4 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 104 | 0x3de9f8 | (unique, 0x24100, 8) = (register, 0x4078, 8) + (const, 0x7fff, 8) | (unique, 0x24100, 8) | (register, 0x4078, 8), (const, 0x7fff, 8) | exact |
| 105 | 0x3de9fc | (register, 0x107, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4078, 8)) | (register, 0x107, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4078, 8) | inferred |
| 106 | 0x3dea00 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 107 | 0x3dea00 | (unique, 0x3b500, 8) = phi((unique, 0x1000012e, 8), (unique, 0x10000136, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000012e, 8), (unique, 0x10000136, 8) | inferred |
| 108 | 0x3dea00 | (unique, 0x1000012e, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000012e, 8) | (unique, 0x24100, 8) | inferred |
| 109 | 0x3dea00 | (unique, 0x10000136, 8) = copy((register, 0x4078, 8)) | (unique, 0x10000136, 8) | (register, 0x4078, 8) | inferred |
| 110 | 0x3dea04 | (unique, 0x8c00, 8) = int_sright((unique, 0x3b500, 8), (const, 0xf, 4)) | (unique, 0x8c00, 8) | (unique, 0x3b500, 8), (const, 0xf, 4) | inferred |
| 111 | 0x3dea04 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (unique, 0x8c00, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x8c00, 8) | exact |
| 112 | 0x3dea0c | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 113 | 0x3dea10 | (register, 0x4078, 8) = int_srem((register, 0x4078, 8), (const, 0x8000, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x8000, 8) | inferred |
| 114 | 0x3dea14 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 115 | 0x3dea14 | if ((unique, 0x31400, 1)) goto (ram, 0x3de9c0, 1) |  | (ram, 0x3de9c0, 1), (unique, 0x31400, 1) | inferred |
| 116 | 0x3dea1c | (register, 0x4048, 4) = copy((const, 0x180, 4)) | (register, 0x4048, 4) | (const, 0x180, 4) | inferred |
| 117 | 0x3dea20 | branch((ram, 0x3dea48, 1)) |  | (ram, 0x3dea48, 1) | inferred |
| 118 | 0x3dea28 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 119 | 0x3dea28 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 120 | 0x3dea2c | (register, 0x4048, 4) = copy((const, 0x240, 4)) | (register, 0x4048, 4) | (const, 0x240, 4) | inferred |
| 121 | 0x3dea30 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 122 | 0x3dea30 | if ((unique, 0x31300, 1)) goto (ram, 0x3dea48, 1) |  | (ram, 0x3dea48, 1), (unique, 0x31300, 1) | inferred |
| 123 | 0x3dea38 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 124 | 0x3dea38 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 125 | 0x3dea3c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 126 | 0x3dea44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 127 | 0x3dea44 | (register, 0x4050, 4) = copy((const, 0x480, 4)) | (register, 0x4050, 4) | (const, 0x480, 4) | inferred |
| 128 | 0x3dea48 | (unique, 0x50000, 4) = int_and((unique, 0x49a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x49a00, 4), (const, 0x1f, 4) | inferred |
| 129 | 0x3dea48 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 130 | 0x3dea48 | (unique, 0x50400, 4) = int_right((register, 0x4048, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4048, 4), (unique, 0x50200, 8) | inferred |
| 131 | 0x3dea48 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 132 | 0x3dea4c | (register, 0x4048, 8) = int_sext((unique, 0x1000013e, 4)) | (register, 0x4048, 8) | (unique, 0x1000013e, 4) | inferred |
| 133 | 0x3dea4c | (unique, 0x1000013e, 4) = cast((unique, 0x50400, 4)) | (unique, 0x1000013e, 4) | (unique, 0x50400, 4) | inferred |
| 134 | 0x3dea50 | (register, 0x4048, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 135 | 0x3dea54 | (register, 0x40a0, 8) = (register, 0x4048, 8) - (register, 0x4008, 8) | (register, 0x40a0, 8) | (register, 0x4048, 8), (register, 0x4008, 8) | exact |
| 136 | 0x3dea54 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 137 | 0x3dea54 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 138 | 0x3dea58 | (unique, 0x8c00, 8) = int_sright((register, 0x40a0, 8), (const, 0x3f, 4)) | (unique, 0x8c00, 8) | (register, 0x40a0, 8), (const, 0x3f, 4) | inferred |
| 139 | 0x3dea58 | (unique, 0x2be00, 8) = int_xor((unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)) | (unique, 0x2be00, 8) | (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 140 | 0x3dea58 | (register, 0x4008, 8) = int_and((register, 0x40a0, 8), (unique, 0x2be00, 8)) | (register, 0x4008, 8) | (register, 0x40a0, 8), (unique, 0x2be00, 8) | inferred |
| 141 | 0x3dea58 | (register, 0x40a0, 8) = phi((register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x40a0, 8) | inferred |
| 142 | 0x3dea58 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 143 | 0x3dea60 | (ram, 0x3d2118, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3d2118, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 144 | 0x3dea60 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x7a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x7a, 4) | inferred |
| 145 | 0x3dea68 | (register, 0x4000, 4) = (ram, 0x3dece4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3dece4, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x3dea68 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x7d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x7d, 4) | inferred |
| 147 | 0x3dea6c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 148 | 0x3dea6c | if ((unique, 0x30c00, 1)) goto (ram, 0x3dea84, 1) |  | (ram, 0x3dea84, 1), (unique, 0x30c00, 1) | inferred |
| 149 | 0x3dea80 | (register, 0x4000, 8) = (ram, 0x3de3f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3de3f0, 8), (register, 0x4000, 8) | inferred |
| 150 | 0x3dea80 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x3dea80 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x97, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x97, 4) | inferred |
| 152 | 0x3dea80 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 153 | 0x3dea84 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 154 | 0x3dea84 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 155 | 0x3dea84 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 156 | 0x3dea88 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 157 | 0x3dea88 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 158 | 0x3dea88 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 159 | 0x3dea94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x3dea94 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 161 | 0x3dea94 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 162 | 0x3dea94 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x3deab0 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x100000aa, 8), (const, 0x2e8, 4), (unique, 0x49a00, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000aa, 8), (c... | inferred |
| 164 | 0x3deab0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x193, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x193, 4) | inferred |
| 165 | 0x3deab0 | (unique, 0x100000aa, 8) = copy((const, 0x81d118, 8)) | (unique, 0x100000aa, 8) | (const, 0x81d118, 8) | inferred |
| 166 | 0x3deab4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 167 | 0x3deab8 | branch((ram, 0x3dea54, 1)) |  | (ram, 0x3dea54, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x3de888\n0x3de8ac"]
    BB1["Block 1\n0x3de8b0\n0x3de8b0"]
    BB2["Block 2\n0x3de8c4\n0x3de8cc"]
    BB3["Block 3\n0x3de8f4\n0x3de8f8"]
    BB4["Block 4\n0x3de8fc\n0x3de904"]
    BB5["Block 5\n0x3de8d0\n0x3de8d0"]
    BB6["Block 6\n0x3de8d4\n0x3de8d8"]
    BB7["Block 7\n0x3de90c\n0x3de91c"]
    BB8["Block 8\n0x3de95c\n0x3de964"]
    BB9["Block 9\n0x3de968\n0x3de978"]
    BB10["Block 10\n0x3de97c\n0x3de980"]
    BB11["Block 11\n0x3de920\n0x3de92c"]
    BB12["Block 12\n0x3de990\n0x3de990"]
    BB13["Block 13\n0x3dea98\n0x3deab8"]
    BB14["Block 14\n0x3de994\n0x3de9bc"]
    BB15["Block 15\n0x3de9c0\n0x3de9c4"]
    BB16["Block 16\n0x3de9d8\n0x3de9dc"]
    BB17["Block 17\n0x3de9c8\n0x3de9cc"]
    BB18["Block 18\n0x3de9e0\n0x3de9e4"]
    BB19["Block 19\n0x3de9e8\n0x3de9ec"]
    BB20["Block 20\n0x3de9d0\n0x3de9d4"]
    BB21["Block 21\n0x3de9f0\n0x3de9f0"]
    BB22["Block 22\n0x3de9f4\n0x3dea00"]
    BB23["Block 23\n0x3dea00\n0x3dea00"]
    BB24["Block 24\n0x3dea00\n0x3dea14"]
    BB25["Block 25\n0x3de930\n0x3de93c"]
    BB26["Block 26\n0x3dea1c\n0x3dea20"]
    BB27["Block 27\n0x3de940\n0x3de944"]
    BB28["Block 28\n0x3dea24\n0x3dea30"]
    BB29["Block 29\n0x3dea34\n0x3dea44"]
    BB30["Block 30\n0x3dea44\n0x3dea44"]
    BB31["Block 31\n0x3de948\n0x3de94c"]
    BB32["Block 32\n0x3dea48\n0x3dea50"]
    BB33["Block 33\n0x3dea54\n0x3dea54"]
    BB34["Block 34\n0x3de8dc\n0x3de8e0"]
    BB35["Block 35\n0x3de950\n0x3de958"]
    BB36["Block 36\n0x3de8e4\n0x3de8e8"]
    BB37["Block 37\n0x3dea58\n0x3dea6c"]
    BB38["Block 38\n0x3dea70\n0x3dea80"]
    BB39["Block 39\n0x3dea84\n0x3dea84"]
    BB40["Block 40\n0x3de8b4\n0x3de8b4"]
    BB41["Block 41\n0x3de8ec\n0x3dea94"]
    BB42["Block 42\n0x3de8b8\n0x3de8c0"]
    BB43["Block 43\n0x3de984\n0x3de98c"]
    BB44["Block 44\n0x3dea88\n0x3dea94"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB40
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB39
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB37
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB34
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB43
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB25
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB33
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB33
    BB24 -->|"branch true"| BB15
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB32
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB31
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB43
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3de888 | 0x3de8ac | 0 | 2 |
| 1 | 0x3de8b0 | 0x3de8b0 | 1 | 2 |
| 2 | 0x3de8c4 | 0x3de8cc | 2 | 2 |
| 3 | 0x3de8f4 | 0x3de8f8 | 1 | 2 |
| 4 | 0x3de8fc | 0x3de904 | 1 | 2 |
| 5 | 0x3de8d0 | 0x3de8d0 | 3 | 2 |
| 6 | 0x3de8d4 | 0x3de8d8 | 1 | 2 |
| 7 | 0x3de90c | 0x3de91c | 1 | 2 |
| 8 | 0x3de95c | 0x3de964 | 1 | 2 |
| 9 | 0x3de968 | 0x3de978 | 1 | 2 |
| 10 | 0x3de97c | 0x3de980 | 2 | 1 |
| 11 | 0x3de920 | 0x3de92c | 2 | 2 |
| 12 | 0x3de990 | 0x3de990 | 1 | 2 |
| 13 | 0x3dea98 | 0x3deab8 | 1 | 1 |
| 14 | 0x3de994 | 0x3de9bc | 1 | 1 |
| 15 | 0x3de9c0 | 0x3de9c4 | 2 | 2 |
| 16 | 0x3de9d8 | 0x3de9dc | 1 | 1 |
| 17 | 0x3de9c8 | 0x3de9cc | 1 | 2 |
| 18 | 0x3de9e0 | 0x3de9e4 | 1 | 2 |
| 19 | 0x3de9e8 | 0x3de9ec | 1 | 2 |
| 20 | 0x3de9d0 | 0x3de9d4 | 2 | 1 |
| 21 | 0x3de9f0 | 0x3de9f0 | 2 | 1 |
| 22 | 0x3de9f4 | 0x3dea00 | 3 | 2 |
| 23 | 0x3dea00 | 0x3dea00 | 1 | 1 |
| 24 | 0x3dea00 | 0x3dea14 | 2 | 2 |
| 25 | 0x3de930 | 0x3de93c | 1 | 2 |
| 26 | 0x3dea1c | 0x3dea20 | 1 | 1 |
| 27 | 0x3de940 | 0x3de944 | 1 | 2 |
| 28 | 0x3dea24 | 0x3dea30 | 1 | 2 |
| 29 | 0x3dea34 | 0x3dea44 | 1 | 2 |
| 30 | 0x3dea44 | 0x3dea44 | 1 | 1 |
| 31 | 0x3de948 | 0x3de94c | 1 | 1 |
| 32 | 0x3dea48 | 0x3dea50 | 5 | 1 |
| 33 | 0x3dea54 | 0x3dea54 | 3 | 1 |
| 34 | 0x3de8dc | 0x3de8e0 | 1 | 2 |
| 35 | 0x3de950 | 0x3de958 | 1 | 1 |
| 36 | 0x3de8e4 | 0x3de8e8 | 1 | 1 |
| 37 | 0x3dea58 | 0x3dea6c | 3 | 2 |
| 38 | 0x3dea70 | 0x3dea80 | 1 | 0 |
| 39 | 0x3dea84 | 0x3dea84 | 2 | 1 |
| 40 | 0x3de8b4 | 0x3de8b4 | 1 | 2 |
| 41 | 0x3de8ec | 0x3dea94 | 1 | 0 |
| 42 | 0x3de8b8 | 0x3de8c0 | 1 | 1 |
| 43 | 0x3de984 | 0x3de98c | 3 | 1 |
| 44 | 0x3dea88 | 0x3dea94 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 45 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x3de888\n0x3de8af"]
    BB1["Block 1\n0x3de8b0\n0x3de8b3"]
    BB2["Block 2\n0x3de8b4\n0x3de8b7"]
    BB3["Block 3\n0x3de8b8\n0x3de8c3"]
    BB4["Block 4\n0x3de8c4\n0x3de8cf"]
    BB5["Block 5\n0x3de8d0\n0x3de8d3"]
    BB6["Block 6\n0x3de8d4\n0x3de8db"]
    BB7["Block 7\n0x3de8dc\n0x3de8e3"]
    BB8["Block 8\n0x3de8e4\n0x3de8eb"]
    BB9["Block 9\n0x3de8ec\n0x3de8f3"]
    BB10["Block 10\n0x3de8f4\n0x3de8fb"]
    BB11["Block 11\n0x3de8fc\n0x3de907"]
    BB12["Block 12\n0x3de908\n0x3de90b"]
    BB13["Block 13\n0x3de90c\n0x3de91f"]
    BB14["Block 14\n0x3de920\n0x3de92f"]
    BB15["Block 15\n0x3de930\n0x3de93f"]
    BB16["Block 16\n0x3de940\n0x3de947"]
    BB17["Block 17\n0x3de948\n0x3de94f"]
    BB18["Block 18\n0x3de950\n0x3de95b"]
    BB19["Block 19\n0x3de95c\n0x3de967"]
    BB20["Block 20\n0x3de968\n0x3de97b"]
    BB21["Block 21\n0x3de97c\n0x3de983"]
    BB22["Block 22\n0x3de984\n0x3de98f"]
    BB23["Block 23\n0x3de990\n0x3de993"]
    BB24["Block 24\n0x3de994\n0x3de9bf"]
    BB25["Block 25\n0x3de9c0\n0x3de9c7"]
    BB26["Block 26\n0x3de9c8\n0x3de9cf"]
    BB27["Block 27\n0x3de9d0\n0x3de9d7"]
    BB28["Block 28\n0x3de9d8\n0x3de9df"]
    BB29["Block 29\n0x3de9e0\n0x3de9e7"]
    BB30["Block 30\n0x3de9e8\n0x3de9ef"]
    BB31["Block 31\n0x3de9f0\n0x3de9f3"]
    BB32["Block 32\n0x3de9f4\n0x3dea17"]
    BB33["Block 33\n0x3dea18\n0x3dea1b"]
    BB34["Block 34\n0x3dea1c\n0x3dea23"]
    BB35["Block 35\n0x3dea24\n0x3dea33"]
    BB36["Block 36\n0x3dea34\n0x3dea47"]
    BB37["Block 37\n0x3dea48\n0x3dea53"]
    BB38["Block 38\n0x3dea54\n0x3dea57"]
    BB39["Block 39\n0x3dea58\n0x3dea6f"]
    BB40["Block 40\n0x3dea70\n0x3dea83"]
    BB41["Block 41\n0x3dea84\n0x3dea87"]
    BB42["Block 42\n0x3dea88\n0x3dea97"]
    BB43["Block 43\n0x3dea98\n0x3deaaf"]
    BB44["Block 44\n0x3deab0\n0x3deabb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB22
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB39
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB39
    BB9 -->|"UNCONDITIONAL JUMP"| BB42
    BB10 -->|"CONDITIONAL JUMP"| BB5
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB41
    BB13 -->|"CONDITIONAL JUMP"| BB19
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB34
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB35
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB37
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB14
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB42
    BB23 -->|"CONDITIONAL JUMP"| BB43
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB32
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB27
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB25
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB38
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB41 -->|"FALL THROUGH"| BB42
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3de888 | 0x3de8af | 10 |
| 1 | 0x3de8b0 | 0x3de8b3 | 1 |
| 2 | 0x3de8b4 | 0x3de8b7 | 1 |
| 3 | 0x3de8b8 | 0x3de8c3 | 3 |
| 4 | 0x3de8c4 | 0x3de8cf | 3 |
| 5 | 0x3de8d0 | 0x3de8d3 | 1 |
| 6 | 0x3de8d4 | 0x3de8db | 2 |
| 7 | 0x3de8dc | 0x3de8e3 | 2 |
| 8 | 0x3de8e4 | 0x3de8eb | 2 |
| 9 | 0x3de8ec | 0x3de8f3 | 2 |
| 10 | 0x3de8f4 | 0x3de8fb | 2 |
| 11 | 0x3de8fc | 0x3de907 | 3 |
| 12 | 0x3de908 | 0x3de90b | 1 |
| 13 | 0x3de90c | 0x3de91f | 5 |
| 14 | 0x3de920 | 0x3de92f | 4 |
| 15 | 0x3de930 | 0x3de93f | 4 |
| 16 | 0x3de940 | 0x3de947 | 2 |
| 17 | 0x3de948 | 0x3de94f | 2 |
| 18 | 0x3de950 | 0x3de95b | 3 |
| 19 | 0x3de95c | 0x3de967 | 3 |
| 20 | 0x3de968 | 0x3de97b | 5 |
| 21 | 0x3de97c | 0x3de983 | 2 |
| 22 | 0x3de984 | 0x3de98f | 3 |
| 23 | 0x3de990 | 0x3de993 | 1 |
| 24 | 0x3de994 | 0x3de9bf | 11 |
| 25 | 0x3de9c0 | 0x3de9c7 | 2 |
| 26 | 0x3de9c8 | 0x3de9cf | 2 |
| 27 | 0x3de9d0 | 0x3de9d7 | 2 |
| 28 | 0x3de9d8 | 0x3de9df | 2 |
| 29 | 0x3de9e0 | 0x3de9e7 | 2 |
| 30 | 0x3de9e8 | 0x3de9ef | 2 |
| 31 | 0x3de9f0 | 0x3de9f3 | 1 |
| 32 | 0x3de9f4 | 0x3dea17 | 9 |
| 33 | 0x3dea18 | 0x3dea1b | 1 |
| 34 | 0x3dea1c | 0x3dea23 | 2 |
| 35 | 0x3dea24 | 0x3dea33 | 4 |
| 36 | 0x3dea34 | 0x3dea47 | 5 |
| 37 | 0x3dea48 | 0x3dea53 | 3 |
| 38 | 0x3dea54 | 0x3dea57 | 1 |
| 39 | 0x3dea58 | 0x3dea6f | 6 |
| 40 | 0x3dea70 | 0x3dea83 | 5 |
| 41 | 0x3dea84 | 0x3dea87 | 1 |
| 42 | 0x3dea88 | 0x3dea97 | 4 |
| 43 | 0x3dea98 | 0x3deaaf | 6 |
| 44 | 0x3deab0 | 0x3deabb | 3 |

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
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 18 | 21 |
| 15 | 22 |
| 11 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 27 | 31 |
| 25 | 32 |
| 6 | 34 |
| 34 | 35 |
| 34 | 36 |
| 37 | 38 |
| 1 | 40 |
| 40 | 41 |
| 40 | 42 |
| 0 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sampleoff | typedef off_t int64_t |
| parameter | whence | int |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3de3f0, 8) |
| call_arg | callee: (ram, 0x3dda4c, 8) |
| call_arg | callee: (ram, 0x3deabc, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3d2118, 8) |
| call_arg | callee: (ram, 0x3dece4, 8) |
| call_arg | callee: (ram, 0x3de3f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31d8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_seek["mpg123_seek"]
    mpg123_tell_callee["mpg123_tell"]
    mpg123_seek -->|"call"| mpg123_tell_callee
    get_next_frame_callee["get_next_frame"]
    mpg123_seek -->|"call"| get_next_frame_callee
    mpg123_scan_callee["mpg123_scan"]
    mpg123_seek -->|"call"| mpg123_scan_callee
    INT123_frame_set_seek_callee["INT123_frame_set_seek"]
    mpg123_seek -->|"call"| INT123_frame_set_seek_callee
    do_the_seek_callee["do_the_seek"]
    mpg123_seek -->|"call"| do_the_seek_callee
    mpg123_tell_callee["mpg123_tell"]
    mpg123_seek -->|"call"| mpg123_tell_callee
    fprintf_callee["fprintf"]
    mpg123_seek -->|"call"| fprintf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_tell` | `—` | `0x3de3f0` | `0x3de8a4` | No | No |  |
| `get_next_frame` | `—` | `0x3dda4c` | `0x3de900` | No | No |  |
| `mpg123_scan` | `—` | `0x3deabc` | `0x3de96c` | No | No |  |
| `INT123_frame_set_seek` | `—` | `0x3d2118` | `0x3dea60` | No | No |  |
| `do_the_seek` | `—` | `0x3dece4` | `0x3dea68` | No | No |  |
| `mpg123_tell` | `—` | `0x3de3f0` | `0x3dea80` | No | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3deab0` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bcb8` | — | — | INDIRECTION | No | Yes |
| `0x89bd18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | mpg123_seek | — | WRITE | Yes | Yes |
