# Function: `mpg123_feedseek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3def08` |
| **Signature** | `off_t mpg123_feedseek(mpg123_handle * mh, off_t sampleoff, int whence, off_t * input_offset)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 262 |
| **Body Range** | `0x3def08` .. `0x3df31f` |

## Function Metadata

**Comment:**

libmpg123.c:1164
DWARF DIE: 1f5c54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3def08
 * Signature: off_t mpg123_feedseek(mpg123_handle * mh, off_t sampleoff, int whence, off_t * input_offset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: mpg123_tell @ 0x3de3f0 | (global)
 * CALLEE: get_next_frame @ 0x3dda4c | (global)
 * CALLEE: INT123_frame_set_seek @ 0x3d2118 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: int * | int
 * TYPE: off_t * | off_t
 * TYPE: ssize_t * | ssize_t
 * TYPE: bufferchain * | bufferchain
 * TYPE: buffy * | buffy
 * TYPE: long | long
 * TYPE: double | double
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* libmpg123.c:1164
   DWARF DIE: 1f5c54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

off_t mpg123_feedseek(mpg123_handle *mh,off_t sampleoff,int whence,off_t *input_offset)

{
  int *piVar1;
  off_t *poVar2;
  ssize_t *psVar3;
  bufferchain *pbVar4;
  buffy *__ptr;
  int iVar5;
  off_t oVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  long lVar14;
  buffy *pbVar15;
  double dVar16;
  
                    /* Unresolved local var: off_t pos@[???]
                       Unresolved local var: int b@[???] */
  oVar6 = mpg123_tell(mh);
  if (oVar6 < 0) {
    return oVar6;
  }
  if (input_offset != (off_t *)0x0) {
                    /* Begin: inline int init_track(mpg123_handle * mh) */
    piVar1 = &mh->to_decode;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int b@[???] */
    if (((*piVar1 == 0) && (mh->fresh != 0)) && (iVar5 = get_next_frame(mh), iVar5 < 0)) {
      return (long)iVar5;
    }
    if (whence != 0) {
      if (whence == 2) {
        lVar14 = mh->track_frames;
        if (lVar14 < 1) {
          mh->err = 0x13;
          return -1;
        }
                    /* Begin: inline off_t INT123_frame_outs(mpg123_handle * fr, off_t num)
                       Unresolved local var: off_t outs@[???] */
        uVar12 = mh->down_sample;
        if (uVar12 < 3) {
          if (mh->lay == 1) {
            uVar9 = 0x180;
          }
          else if (mh->lay == 2) {
            uVar9 = 0x480;
          }
          else {
            uVar9 = 0x240;
            if ((mh->lsf == 0) && (mh->mpeg25 == 0)) {
              uVar9 = 0x480;
            }
          }
          lVar8 = lVar14 * (int)(uVar9 >> (ulong)(uVar12 & 0x1f));
        }
        else if (uVar12 == 3) {
          lVar8 = 0;
          lVar7 = 0x4000;
          do {
                    /* Begin: inline off_t INT123_ntom_frmouts(mpg123_handle * fr, off_t frame)
                       Unresolved local var: off_t soff@[???]
                       Unresolved local var: off_t ntm@[???]
                       Unresolved local var: off_t f@[???] */
            if (mh->lay == 1) {
              lVar13 = 0x180;
            }
            else if ((mh->lay == 2) || ((mh->lsf == 0 && (mh->mpeg25 == 0)))) {
              lVar13 = 0x480;
            }
            else {
              lVar13 = 0x240;
            }
            lVar7 = lVar7 + lVar13 * mh->ntom_step;
            lVar13 = lVar7 + 0x7fff;
            if (-1 < lVar7) {
              lVar13 = lVar7;
            }
            lVar8 = lVar8 + (lVar13 >> 0xf);
            lVar14 = lVar14 + -1;
            lVar7 = lVar7 % 0x8000;
          } while (lVar14 != 0);
        }
        else {
          fprintf(_stderr,
                  "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/frame.c:%i] error: Bad down_sample (%i) ... should not be possible!!\n"
                  ,0x2e8,uVar12);
          lVar8 = 0;
        }
        sampleoff = lVar8 - sampleoff;
      }
      else {
        if (whence != 1) {
          mh->err = 0x14;
          return -1;
        }
        sampleoff = oVar6 + sampleoff;
      }
    }
    INT123_frame_set_seek(mh,sampleoff & (sampleoff >> 0x3f ^ 0xffffffffffffffffU));
    poVar2 = &(mh->rdat).buffer.fileoff;
    psVar3 = &(mh->rdat).buffer.size;
    uVar11 = mh->ignoreframe;
    (mh->buffer).fill = 0;
    uVar11 = uVar11 & ((long)uVar11 >> 0x3f ^ 0xffffffffffffffffU);
    *input_offset = *psVar3 + *poVar2;
    uVar10 = mh->num;
    if ((long)uVar10 < mh->firstframe) {
      *piVar1 = 0;
    }
    if (((uVar10 != uVar11) || (*piVar1 == 0)) && (uVar10 != uVar11 - 1)) {
                    /* Begin: inline off_t INT123_frame_index_find(mpg123_handle * fr, off_t
                       want_frame, off_t * get_frame)
                       Unresolved local var: off_t gopos@[???] */
      if ((*(byte *)((long)&(mh->p).flags + 1) >> 1 & 1) == 0) {
        uVar10 = 0;
        lVar14 = 0;
        mh->firsthead = 0;
        mh->oldhead = 0;
      }
      else {
        uVar10 = mh->ignoreframe;
                    /* Begin: inline off_t frame_fuzzy_find(mpg123_handle * fr, off_t want_frame,
                       off_t * get_frame)
                       Unresolved local var: off_t ret@[???] */
        lVar14 = mh->audio_start;
        uVar10 = uVar10 & ((long)uVar10 >> 0x3f ^ 0xffffffffffffffffU);
        if (((mh->xing_toc == (uchar *)0x0) || (mh->track_frames < 1)) ||
           (lVar8 = (mh->rdat).filelen, lVar8 < 1)) {
          if (mh->mean_framesize <= 0.0) {
            uVar10 = 0;
          }
          else {
            mh->accurate = '\0';
            mh->silent_resync = '\x01';
            lVar14 = (long)((double)lVar14 + (double)(long)uVar10 * mh->mean_framesize);
          }
        }
        else {
                    /* Begin: lexical_block_2_0_0
                       Unresolved local var: int toc_entry@[???] */
          dVar16 = (double)mh->track_frames;
          mh->accurate = '\0';
          mh->silent_resync = '\x01';
          uVar12 = (uint)(((double)(long)uVar10 * 100.0) / dVar16);
          uVar12 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
          if (0x62 < (int)uVar12) {
            uVar12 = 99;
          }
          uVar10 = (ulong)(((double)(int)uVar12 / 100.0) * dVar16);
          dVar16 = (double)NEON_ucvtf((ulong)mh->xing_toc[uVar12]);
          lVar14 = (long)(dVar16 * 0.00390625 * (double)lVar8);
        }
      }
                    /* Begin: inline off_t INT123_feed_set_pos(mpg123_handle * fr, off_t pos)
                       Unresolved local var: bufferchain * bc@[???] */
      lVar8 = *poVar2;
      if ((lVar14 < lVar8) || (lVar7 = *psVar3, lVar7 <= lVar14 - lVar8)) {
        pbVar4 = &(mh->rdat).buffer;
                    /* Begin: inline void bc_reset(bufferchain * bc)
                       Unresolved local var: buffy * b@[???] */
        __ptr = pbVar4->first;
        while (__ptr != (buffy *)0x0) {
                    /* Begin: lexical_block_3_0_0
                       Unresolved local var: buffy * n@[???] */
          pbVar15 = __ptr->next;
          free(__ptr->data);
          free(__ptr);
          __ptr = pbVar15;
        }
                    /* Begin: inline void bc_init(bufferchain * bc) */
        (mh->rdat).buffer.firstpos = 0;
        (mh->rdat).buffer.last = (buffy *)0x0;
        pbVar4->first = (buffy *)0x0;
        (mh->rdat).buffer.pos = 0;
        (mh->rdat).buffer.size = 0;
        *poVar2 = lVar14;
      }
      else {
        (mh->rdat).buffer.pos = lVar14 - lVar8;
        lVar14 = lVar7 + lVar8;
      }
      *input_offset = lVar14;
      mh->num = uVar10 - 1;
      if (*input_offset < 0) {
        return -1;
      }
    }
    oVar6 = mpg123_tell(mh);
    return oVar6;
  }
  mh->err = 0x21;
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3def34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3de3f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3def34` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3def3c` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 3 | `0x3def3c` | **CBRANCH** | `` | `(ram, 0x3df2dc, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3def40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3def40` | **CBRANCH** | `` | `(ram, 0x3def70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3def48` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3def4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3def50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x3def50` | **CBRANCH** | `` | `(ram, 0x3def80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3def54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x3def54` | **CBRANCH** | `` | `(ram, 0x3df0c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3def54` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3def58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 14 | `0x3def5c` | **CBRANCH** | `` | `(ram, 0x3def9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3def60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 16 | `0x3def64` | **CBRANCH** | `` | `(ram, 0x3defdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3def68` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer addition |
| 18 | `0x3def6c` | **BRANCH** | `` | `(ram, 0x3df0c4, 1)` | Unconditional jump to target address |
| 19 | `0x3def78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x21, 4)` | Store value to memory address |
| 20 | `0x3def78` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3def78` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3def80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 23 | `0x3def80` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3def84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x3def84` | **CBRANCH** | `` | `(ram, 0x3def54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3def8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dda4c, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x3def8c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3def90` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 29 | `0x3def90` | **CBRANCH** | `` | `(ram, 0x3def54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3def94` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x3defa0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x3defa0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94f8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3defa8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 34 | `0x3defa8` | **CBRANCH** | `` | `(ram, 0x3defec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3defb0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x3defb0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3defb4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 38 | `0x3defb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 39 | `0x3defb8` | **CBRANCH** | `` | `(ram, 0x3deffc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3defc0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 41 | `0x3defc0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3defc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 43 | `0x3defc8` | **CBRANCH** | `` | `(ram, 0x3df088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3defcc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 45 | `0x3defd0` | **CBRANCH** | `` | `(ram, 0x3df090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3defd4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 47 | `0x3defd8` | **BRANCH** | `` | `(ram, 0x3df0b4, 1)` | Unconditional jump to target address |
| 48 | `0x3defe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x14, 4)` | Store value to memory address |
| 49 | `0x3defe4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3defe4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3deff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x13, 4)` | Store value to memory address |
| 52 | `0x3deff4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3deff4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3deffc` | **CBRANCH** | `` | `(ram, 0x3df2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3df008` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x3df008` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3df00c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x3df00c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3df018` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x3df01c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3df020` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3df024` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 63 | `0x3df02c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 64 | `0x3df02c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3df02c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3df02c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3df030` | **CBRANCH** | `` | `(ram, 0x3df044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3df034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 69 | `0x3df038` | **CBRANCH** | `` | `(ram, 0x3df04c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3df03c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 71 | `0x3df040` | **BRANCH** | `` | `(ram, 0x3df060, 1)` | Unconditional jump to target address |
| 72 | `0x3df044` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 73 | `0x3df048` | **BRANCH** | `` | `(ram, 0x3df060, 1)` | Unconditional jump to target address |
| 74 | `0x3df04c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 75 | `0x3df050` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x3df050` | **CBRANCH** | `` | `(ram, 0x3df05c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3df054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 78 | `0x3df058` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 79 | `0x3df058` | **CBRANCH** | `` | `(ram, 0x3df03c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3df05c` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 81 | `0x3df060` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4080, 8), (register, 0x4060, 8)` | Integer multiplication |
| 82 | `0x3df060` | **INT_ADD** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x51700, 8)` | Integer addition |
| 83 | `0x3df060` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3df064` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (const, 0x7fff, 8)` | Integer addition |
| 85 | `0x3df068` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4078, 8)` | Signed integer less-than (<) |
| 86 | `0x3df06c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 87 | `0x3df06c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003bf, 8), (unique, 0x100003c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3df06c` | **COPY** | `(unique, 0x100003bf, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 89 | `0x3df06c` | **COPY** | `(unique, 0x100003c7, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 90 | `0x3df070` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x3b500, 8), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 91 | `0x3df070` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x8c00, 8)` | Integer addition |
| 92 | `0x3df078` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 93 | `0x3df07c` | **INT_SREM** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 94 | `0x3df080` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x3df080` | **CBRANCH** | `` | `(ram, 0x3df02c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3df088` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| 97 | `0x3df08c` | **BRANCH** | `` | `(ram, 0x3df0b4, 1)` | Unconditional jump to target address |
| 98 | `0x3df094` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 99 | `0x3df094` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3df098` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 101 | `0x3df09c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x3df09c` | **CBRANCH** | `` | `(ram, 0x3df0b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3df0a4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x3df0a4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3df0a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 106 | `0x3df0b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3df0b0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 108 | `0x3df0b4` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 109 | `0x3df0b4` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x3df0b4` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4048, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 111 | `0x3df0b4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3df0b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x100003df, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x3df0b8` | **CAST** | `(unique, 0x100003df, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 114 | `0x3df0bc` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 115 | `0x3df0c0` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer subtraction |
| 116 | `0x3df0c0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3df0c0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3df0c4` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x40a8, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 119 | `0x3df0c4` | **INT_XOR** | `(unique, 0x2be00, 8)` | `(unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)` | Bitwise exclusive OR |
| 120 | `0x3df0c4` | **INT_AND** | `(register, 0x4008, 8)` | `(register, 0x40a8, 8), (unique, 0x2be00, 8)` | Bitwise AND |
| 121 | `0x3df0c4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3df0c4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3df0cc` | **CALL** | `` | `(ram, 0x3d2118, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 124 | `0x3df0cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3df0e0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4b8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3df0e4` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3df0e4` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x100001a7, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3df0e4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002bf, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3df0e8` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3df0e8` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x100001b7, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3df0e8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100002cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x3df0ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 133 | `0x3df0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 134 | `0x3df0f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3df0f0` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3df0f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001c7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3df0f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 138 | `0x3df0f8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 139 | `0x3df100` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3df104` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x100003e3, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 141 | `0x3df104` | **INT_XOR** | `(unique, 0x2be00, 8)` | `(unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)` | Bitwise exclusive OR |
| 142 | `0x3df104` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x2be00, 8)` | Bitwise AND |
| 143 | `0x3df104` | **CAST** | `(unique, 0x100003e3, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 144 | `0x3df108` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8)` | Integer addition |
| 145 | `0x3df110` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 146 | `0x3df110` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3df114` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 148 | `0x3df118` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 149 | `0x3df118` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x3df120` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x100003eb, 8), (register, 0x4060, 8)` | Signed integer less-than (<) |
| 151 | `0x3df120` | **CBRANCH** | `` | `(ram, 0x3df128, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3df120` | **CAST** | `(unique, 0x100003eb, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 153 | `0x3df124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x3df124` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3df128` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 156 | `0x3df128` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3df12c` | **CBRANCH** | `` | `(ram, 0x3df138, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3df130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 159 | `0x3df134` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 160 | `0x3df134` | **CBRANCH** | `` | `(ram, 0x3df2b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 161 | `0x3df138` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 162 | `0x3df13c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 163 | `0x3df140` | **CBRANCH** | `` | `(ram, 0x3df2b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3df148` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 165 | `0x3df148` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3df148` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x100001e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3df148` | **INT_ADD** | `(unique, 0x100003fb, 8)` | `(unique, 0x100003f3, 8), (const, 0x1, 8)` | Integer addition |
| 168 | `0x3df148` | **CAST** | `(unique, 0x100003f3, 8)` | `(unique, 0x100002e7, 8)` | Type cast without changing bit representation |
| 169 | `0x3df148` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003fb, 8)` | Type cast without changing bit representation |
| 170 | `0x3df14c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000106, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 171 | `0x3df14c` | **CBRANCH** | `` | `(ram, 0x3df164, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 172 | `0x3df14c` | **INT_RIGHT** | `(unique, 0x10000105, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 173 | `0x3df14c` | **INT_AND** | `(unique, 0x10000106, 1)` | `(unique, 0x10000105, 1), (const, 0x1, 1)` | Bitwise AND |
| 174 | `0x3df150` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 175 | `0x3df154` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 176 | `0x3df15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8), (const, 0x0, 8)` | Store value to memory address |
| 177 | `0x3df15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8)` | Store value to memory address |
| 178 | `0x3df15c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3df15c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3df15c` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xb440, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3df15c` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0xb448, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3df160` | **BRANCH** | `` | `(ram, 0x3df240, 1)` | Unconditional jump to target address |
| 183 | `0x3df164` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 184 | `0x3df170` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 185 | `0x3df170` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9498, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3df174` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 187 | `0x3df174` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9488, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3df178` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x10000403, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 189 | `0x3df178` | **INT_XOR** | `(unique, 0x2be00, 8)` | `(unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)` | Bitwise exclusive OR |
| 190 | `0x3df178` | **INT_AND** | `(register, 0x40c0, 8)` | `(register, 0x4050, 8), (unique, 0x2be00, 8)` | Bitwise AND |
| 191 | `0x3df178` | **CAST** | `(unique, 0x10000403, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 192 | `0x3df17c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 193 | `0x3df17c` | **CBRANCH** | `` | `(ram, 0x3df20c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 194 | `0x3df184` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 195 | `0x3df184` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94f8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x3df18c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 197 | `0x3df18c` | **CBRANCH** | `` | `(ram, 0x3df20c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 198 | `0x3df194` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000227, 8)` | Load value from memory address |
| 199 | `0x3df194` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3df194` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3df19c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 202 | `0x3df19c` | **CBRANCH** | `` | `(ram, 0x3df20c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 203 | `0x3df1a8` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x10000413, 8)` | P-code operation |
| 204 | `0x3df1a8` | **CAST** | `(unique, 0x10000413, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 205 | `0x3df1ac` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4058, 8)` | P-code operation |
| 206 | `0x3df1b4` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x4059000000000000, 8)` | Floating-point multiplication |
| 207 | `0x3df1bc` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point division |
| 208 | `0x3df1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 1)` | Store value to memory address |
| 209 | `0x3df1c0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3df1c0` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0x9490, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x3df1c0` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(register, 0x4000, 8), (const, 0x9491, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3df1c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a7, 8), (const, 0x1, 1)` | Store value to memory address |
| 213 | `0x3df1c4` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 214 | `0x3df1c8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000041b, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 215 | `0x3df1c8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 216 | `0x3df1c8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4060, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 217 | `0x3df1c8` | **CAST** | `(unique, 0x1000041b, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 218 | `0x3df1d4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x62, 4), (unique, 0x1000041f, 4)` | Signed integer less-than (<) |
| 219 | `0x3df1d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 220 | `0x3df1d4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x63, 4)` | Direct copy/assignment of a value |
| 221 | `0x3df1d4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3df1d4` | **CAST** | `(unique, 0x1000041f, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 223 | `0x3df1dc` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x10000423, 4)` | P-code operation |
| 224 | `0x3df1dc` | **CAST** | `(unique, 0x10000423, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 225 | `0x3df1e0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 226 | `0x3df1e0` | **PTRADD** | `(unique, 0x1a3d00, 8)` | `(register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x3df1e0` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x1a3d00, 8)` | Load value from memory address |
| 228 | `0x3df1e4` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x4059000000000000, 8)` | Floating-point division |
| 229 | `0x3df1ec` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 230 | `0x3df1f0` | **TRUNC** | `(register, 0x40c0, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 231 | `0x3df1f4` | **CALLOTHER** | `(unique, 0x10000427, 8)` | `(const, 0x10a, 4), (unique, 0x10000057, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 232 | `0x3df1f4` | **INT_ZEXT** | `(unique, 0x10000057, 8)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 233 | `0x3df1f4` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x10000427, 8)` | Type cast without changing bit representation |
| 234 | `0x3df1f8` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (const, 0x3f70000000000000, 8)` | Floating-point multiplication |
| 235 | `0x3df1fc` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4050, 8)` | P-code operation |
| 236 | `0x3df200` | **FLOAT_MULT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point multiplication |
| 237 | `0x3df204` | **TRUNC** | `(register, 0x40c8, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 238 | `0x3df208` | **BRANCH** | `` | `(ram, 0x3df240, 1)` | Unconditional jump to target address |
| 239 | `0x3df210` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1a6500, 8)` | Load value from memory address |
| 240 | `0x3df210` | **PTRSUB** | `(unique, 0x1a6500, 8)` | `(register, 0x4000, 8), (const, 0x9508, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3df218` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 8), (const, 0x0, 8)` | Floating-point less-than-or-equal |
| 242 | `0x3df218` | **CBRANCH** | `` | `(ram, 0x3df23c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x3df21c` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x40c8, 8)` | P-code operation |
| 244 | `0x3df220` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x1000040b, 8)` | P-code operation |
| 245 | `0x3df220` | **CAST** | `(unique, 0x1000040b, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 246 | `0x3df22c` | **FLOAT_MULT** | `(unique, 0x176200, 8)` | `(register, 0x5040, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 247 | `0x3df22c` | **FLOAT_ADD** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (unique, 0x176200, 8)` | Floating-point addition |
| 248 | `0x3df230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003af, 8), (const, 0x0, 1)` | Store value to memory address |
| 249 | `0x3df230` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3df230` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x9490, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3df230` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(register, 0x4000, 8), (const, 0x9491, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x3df230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0x1, 1)` | Store value to memory address |
| 253 | `0x3df234` | **TRUNC** | `(register, 0x40c8, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 254 | `0x3df238` | **BRANCH** | `` | `(ram, 0x3df240, 1)` | Unconditional jump to target address |
| 255 | `0x3df23c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 256 | `0x3df240` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 257 | `0x3df240` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3df240` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3df240` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x3df244` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x40c8, 8), (register, 0x4048, 8)` | Integer subtraction |
| 261 | `0x3df248` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40c8, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 262 | `0x3df248` | **CBRANCH** | `` | `(ram, 0x3df268, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 263 | `0x3df24c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 264 | `0x3df254` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4040, 8), (unique, 0x7ba00, 8)` | Signed integer less-than-or-equal (<=) |
| 265 | `0x3df254` | **CBRANCH** | `` | `(ram, 0x3df268, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 266 | `0x3df25c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x7ba00, 8)` | Store value to memory address |
| 267 | `0x3df25c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3df25c` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3df25c` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x10000247, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3df25c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100002f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3df260` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 272 | `0x3df264` | **BRANCH** | `` | `(ram, 0x3df2a4, 1)` | Unconditional jump to target address |
| 273 | `0x3df26c` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3df26c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000257, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3df270` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000267, 8)` | Load value from memory address |
| 276 | `0x3df270` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3df274` | **INT_NOTEQUAL** | `(unique, 0x10000126, 1)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 278 | `0x3df274` | **CBRANCH** | `` | `(ram, 0x3df294, 1), (unique, 0x10000126, 1)` | Conditional branch based on boolean condition |
| 279 | `0x3df274` | **MULTIEQUAL** | `(unique, 0x1000011e, 8)` | `(unique, 0x100003cf, 8), (unique, 0x100003d7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3df274` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3df274` | **COPY** | `(unique, 0x100003cf, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 282 | `0x3df278` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030f, 8)` | Load value from memory address |
| 283 | `0x3df278` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3df27c` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x3df27c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3df280` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 287 | `0x3df280` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3df288` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x1000011e, 8)` | Direct function call |
| 289 | `0x3df288` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3df290` | **COPY** | `(unique, 0x100003d7, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 291 | `0x3df298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 292 | `0x3df298` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3df298` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x3df298` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(unique, 0x10000277, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x3df298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x3df29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8)` | Store value to memory address |
| 297 | `0x3df29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000297, 8), (const, 0x0, 8)` | Store value to memory address |
| 298 | `0x3df29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8), (const, 0x0, 8)` | Store value to memory address |
| 299 | `0x3df29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 300 | `0x3df29c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3df29c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3df29c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3df29c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3df29c` | **PTRSUB** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3df29c` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3df29c` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3df29c` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3df29c` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000287, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x3df29c` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x1000029f, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x3df29c` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0x100002af, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3df29c` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x1000032f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x3df29c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(unique, 0x1000033f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x3df29c` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(unique, 0x1000034f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3df2a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x40c8, 8)` | Store value to memory address |
| 315 | `0x3df2a0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3df2a4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 317 | `0x3df2a4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x24100, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x3df2a4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3df2a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40c8, 8)` | Store value to memory address |
| 320 | `0x3df2a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3df2ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 322 | `0x3df2ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3df2b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 324 | `0x3df2b4` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 325 | `0x3df2b4` | **CBRANCH** | `` | `(ram, 0x3df2d8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 326 | `0x3df2b8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x3df2d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3de3f0, 8), (register, 0x4000, 8)` | Direct function call |
| 328 | `0x3df2d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 329 | `0x3df2d4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3df2d4` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 331 | `0x3df2dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 332 | `0x3df2dc` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 333 | `0x3df2dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 334 | `0x3df2dc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 335 | `0x3df2dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 336 | `0x3df2dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 337 | `0x3df2dc` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 338 | `0x3df2f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 339 | `0x3df2f8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 340 | `0x3df2f8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 341 | `0x3df2f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 342 | `0x3df2f8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 343 | `0x3df2f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 344 | `0x3df2f8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 345 | `0x3df2f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 346 | `0x3df2f8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 347 | `0x3df2f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 348 | `0x3df2f8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 349 | `0x3df2f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 350 | `0x3df314` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000127, 8), (con...` | Direct function call |
| 351 | `0x3df314` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3df314` | **COPY** | `(unique, 0x10000127, 8)` | `(const, 0x81d118, 8)` | Direct copy/assignment of a value |
| 353 | `0x3df318` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 354 | `0x3df31c` | **BRANCH** | `` | `(ram, 0x3df0c0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SREM | Signed integer remainder / modulo |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_XOR | Bitwise exclusive OR |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (unique, 0x24100, 8) | ? | — | 63 | 2420 | 2357 |
| poVar2 | (unique, 0x24100, 8) | ? | — | 142 | 2490 | 2348 |
| psVar3 | (unique, 0x24100, 8) | ? | — | 144 | 2491 | 2347 |
| pbVar4 | (unique, 0x24100, 8) | ? | — | 2459 | 2479 | 20 |
| __ptr | (unique, 0x1000011e, 8) | ? | — | 375 | 2481 | 2106 |
| __ptr | (unique, 0x100003cf, 8) | ? | — | 2379 | 2538 | 159 |
| __ptr | (unique, 0x100003d7, 8) | ? | — | 2379 | 2539 | 160 |
| lVar13 | (unique, 0x3b500, 8) | ? | — | 804 | 1199 | 395 |
| lVar13 | (unique, 0x100003bf, 8) | ? | — | 1199 | 2536 | 1337 |
| lVar13 | (unique, 0x100003c7, 8) | ? | — | 1199 | 2537 | 1338 |
| lVar13 | (register, 0x4080, 8) | ? | — | 780 | 1774 | 994 |
| lVar13 | (register, 0x4080, 8) | ? | — | 778 | 1774 | 996 |
| lVar13 | (register, 0x4080, 8) | ? | — | 828 | 1774 | 946 |
| lVar13 | (register, 0x4080, 8) | ? | — | 831 | 1774 | 943 |
| lVar14 | (unique, 0x24100, 8) | ? | — | 275 | 1810 | 1535 |
| lVar14 | (register, 0x4040, 8) | ? | — | 813 | 1589 | 776 |
| lVar14 | (register, 0x4040, 8) | ? | — | 612 | 1589 | 977 |
| lVar14 | (register, 0x4040, 8) | ? | — | 813 | 1589 | 776 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 282 | 1810 | 1528 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 242 | 1810 | 1568 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 228 | 1809 | 1581 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 552 | 1809 | 1257 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 595 | 1809 | 1214 |
| lVar14 | (register, 0x40c8, 8) | ? | — | 416 | 1809 | 1393 |
| pbVar15 | (register, 0x40d8, 8) | ? | — | 380 | 2539 | 2159 |
| dVar16 | (register, 0x5000, 8) | ? | — | 540 | 2551 | 2011 |
| dVar16 | (register, 0x5020, 8) | ? | — | 469 | 534 | 65 |
| mh | (register, 0x4000, 8) | ? | — | 45 | 2534 | 2489 |
| sampleoff | (unique, 0x24100, 8) | ? | — | 95 | 1792 | 1697 |
| sampleoff | (register, 0x4008, 8) | ? | — | 95 | 1792 | 1697 |
| sampleoff | (register, 0x40a8, 8) | ? | — | 100 | 1792 | 1692 |
| sampleoff | (register, 0x40a8, 8) | ? | — | 681 | 1792 | 1111 |
| whence | (register, 0x4010, 4) | ? | — | 67 | 85 | 18 |
| input_offset | (register, 0x4018, 8) | ? | — | 52 | 286 | 234 |
| iVar5 | (register, 0x4000, 4) | ? | — | 867 | 873 | 6 |
| oVar6 | (register, 0x4000, 8) | ? | — | 45 | 2504 | 2459 |
| oVar6 | (register, 0x4000, 8) | ? | — | 326 | 327 | 1 |
| lVar7 | (register, 0x4040, 8) | ? | — | 253 | 275 | 22 |
| lVar7 | (register, 0x4078, 8) | ? | — | 781 | 2537 | 1756 |
| lVar7 | (register, 0x4078, 8) | ? | — | 781 | 1755 | 974 |
| lVar7 | (register, 0x4078, 8) | ? | — | 751 | 1755 | 1004 |
| lVar7 | (register, 0x4078, 8) | ? | — | 814 | 1755 | 941 |
| lVar8 | (unique, 0x24100, 8) | ? | — | 808 | 1622 | 814 |
| lVar8 | (register, 0x4048, 8) | ? | — | 681 | 1622 | 941 |
| lVar8 | (register, 0x4048, 8) | ? | — | 680 | 1622 | 942 |
| lVar8 | (register, 0x4048, 8) | ? | — | 849 | 1622 | 773 |
| lVar8 | (register, 0x4048, 8) | ? | — | 808 | 1621 | 813 |
| lVar8 | (register, 0x4048, 8) | ? | — | 736 | 1621 | 885 |
| lVar8 | (register, 0x4048, 8) | ? | — | 238 | 275 | 37 |
| lVar8 | (register, 0x4050, 8) | ? | — | 446 | 544 | 98 |
| uVar9 | (register, 0x4048, 4) | ? | — | 677 | 2145 | 1468 |
| uVar9 | (register, 0x4048, 4) | ? | — | 2145 | 2148 | 3 |
| uVar9 | (register, 0x4048, 4) | ? | — | 2145 | 2147 | 2 |
| uVar9 | (register, 0x4048, 4) | ? | — | 2144 | 2145 | 1 |
| uVar9 | (register, 0x4050, 4) | ? | — | 1637 | 2145 | 508 |
| uVar10 | (register, 0x4050, 8) | ? | — | 168 | 2542 | 2374 |
| uVar10 | (register, 0x4050, 8) | ? | — | 404 | 2545 | 2141 |
| uVar10 | (register, 0x40c0, 8) | ? | — | 280 | 1805 | 1525 |
| uVar10 | (register, 0x40c0, 8) | ? | — | 227 | 1805 | 1578 |
| uVar10 | (register, 0x40c0, 8) | ? | — | 538 | 1805 | 1267 |
| uVar10 | (register, 0x40c0, 8) | ? | — | 420 | 2547 | 2127 |
| uVar10 | (register, 0x40c0, 8) | ? | — | 597 | 1805 | 1208 |
| uVar11 | (register, 0x4058, 8) | ? | — | 156 | 204 | 48 |
| uVar11 | (register, 0x4058, 8) | ? | — | 133 | 2541 | 2408 |
| uVar12 | (unique, 0x2b900, 4) | ? | — | 494 | 2549 | 2055 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 517 | 2550 | 2033 |
| uVar12 | (unique, 0x3b200, 4) | ? | — | 510 | 1190 | 680 |
| uVar12 | (unique, 0x49a00, 4) | ? | — | 630 | 848 | 218 |
| uVar12 | (register, 0x4060, 4) | ? | — | 489 | 2548 | 2059 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| sampleoff | typedef off_t int64_t | 4 |
| whence | int | 1 |
| input_offset | off_t * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mh | mpg123_handle * | (register, 0x4000, 8) |
| oVar6 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar6 | typedef off_t int64_t | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __ptr | (unique, 0x1000011e, 8) | 0x3df274 | INT_NOTEQUAL@0x3df274, PTRSUB@0x3df278, PTRSUB@0x3df27c, CALL@0x3df288 |
| lVar13 | (unique, 0x3b500, 8) | 0x3df06c | INT_SRIGHT@0x3df070 |
| lVar13 | (register, 0x4080, 8) | 0x3df060 | INT_MULT@0x3df060 |
| lVar14 | (register, 0x4040, 8) | 0x3df02c | INT_ADD@0x3df078 |
| lVar14 | (register, 0x40c8, 8) | 0x3df2a4 | STORE@0x3df2a8 |
| lVar14 | (register, 0x40c8, 8) | 0x3df240 | INT_SUB@0x3df244, INT_SLESS@0x3df248, STORE@0x3df2a0, MULTIEQUAL@0x3df2a4 |
| sampleoff | (register, 0x40a8, 8) | 0x3df0c4 | INT_SRIGHT@0x3df0c4, INT_AND@0x3df0c4 |
| lVar7 | (register, 0x4078, 8) | 0x3df02c | INT_ADD@0x3df060 |
| lVar8 | (register, 0x4048, 8) | 0x3df0c0 | INT_SUB@0x3df0c0 |
| lVar8 | (register, 0x4048, 8) | 0x3df02c | INT_ADD@0x3df070 |
| uVar9 | (register, 0x4048, 4) | 0x3df0b4 | INT_RIGHT@0x3df0b4 |
| uVar10 | (register, 0x40c0, 8) | 0x3df240 | INT_SUB@0x3df2a4 |
| uVar12 | (unique, 0x3b200, 4) | 0x3df1d4 | CAST@0x3df1dc, INT_ZEXT@0x3df1e0 |

### SSA Def-Use Graph

Nodes: 69 | Edges: 225

## Decompiler AST

Nodes: 775 | Edges: 774

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3def08 | — |
| block_1 | BlockNode | B1 | 0x3df2dc | — |
| block_2 | BlockNode | B2 | 0x3def40 | — |
| block_3 | BlockNode | B3 | 0x3def70 | — |
| block_4 | BlockNode | B4 | 0x3def44 | — |
| block_5 | BlockNode | B5 | 0x3def80 | — |
| block_6 | BlockNode | B6 | 0x3def88 | — |
| block_7 | BlockNode | B7 | 0x3def94 | — |
| block_8 | BlockNode | B8 | 0x3def54 | — |
| block_9 | BlockNode | B9 | 0x3def58 | — |
| block_10 | BlockNode | B10 | 0x3def9c | — |
| block_11 | BlockNode | B11 | 0x3defec | — |
| block_12 | BlockNode | B12 | 0x3defac | — |
| block_13 | BlockNode | B13 | 0x3deffc | — |
| block_14 | BlockNode | B14 | 0x3df2fc | — |
| block_15 | BlockNode | B15 | 0x3df000 | — |
| block_16 | BlockNode | B16 | 0x3df02c | — |
| block_17 | BlockNode | B17 | 0x3df044 | — |
| block_18 | BlockNode | B18 | 0x3df034 | — |
| block_19 | BlockNode | B19 | 0x3df04c | — |
| block_20 | BlockNode | B20 | 0x3df054 | — |
| block_21 | BlockNode | B21 | 0x3df03c | — |
| block_22 | BlockNode | B22 | 0x3df05c | — |
| block_23 | BlockNode | B23 | 0x3df060 | — |
| block_24 | BlockNode | B24 | 0x3df06c | — |
| block_25 | BlockNode | B25 | 0x3df06c | — |
| block_26 | BlockNode | B26 | 0x3defbc | — |
| block_27 | BlockNode | B27 | 0x3df088 | — |
| block_28 | BlockNode | B28 | 0x3defcc | — |
| block_29 | BlockNode | B29 | 0x3df090 | — |
| block_30 | BlockNode | B30 | 0x3df0a0 | — |
| block_31 | BlockNode | B31 | 0x3df0b0 | — |
| block_32 | BlockNode | B32 | 0x3defd4 | — |
| block_33 | BlockNode | B33 | 0x3df0b4 | — |
| block_34 | BlockNode | B34 | 0x3df0c0 | — |
| block_35 | BlockNode | B35 | 0x3def60 | — |
| block_36 | BlockNode | B36 | 0x3defdc | — |
| block_37 | BlockNode | B37 | 0x3def68 | — |
| block_38 | BlockNode | B38 | 0x3df0c4 | — |
| block_39 | BlockNode | B39 | 0x3df124 | — |
| block_40 | BlockNode | B40 | 0x3df128 | — |
| block_41 | BlockNode | B41 | 0x3df130 | — |
| block_42 | BlockNode | B42 | 0x3df138 | — |
| block_43 | BlockNode | B43 | 0x3df144 | — |
| block_44 | BlockNode | B44 | 0x3df164 | — |
| block_45 | BlockNode | B45 | 0x3df180 | — |
| block_46 | BlockNode | B46 | 0x3df190 | — |
| block_47 | BlockNode | B47 | 0x3df20c | — |
| block_48 | BlockNode | B48 | 0x3df23c | — |
| block_49 | BlockNode | B49 | 0x3df21c | — |
| block_50 | BlockNode | B50 | 0x3df1a0 | — |
| block_51 | BlockNode | B51 | 0x3df1d4 | — |
| block_52 | BlockNode | B52 | 0x3df1d4 | — |
| block_53 | BlockNode | B53 | 0x3df150 | — |
| block_54 | BlockNode | B54 | 0x3df240 | — |
| block_55 | BlockNode | B55 | 0x3df24c | — |
| block_56 | BlockNode | B56 | 0x3df268 | — |
| block_57 | BlockNode | B57 | 0x3df274 | — |
| block_58 | BlockNode | B58 | 0x3df278 | — |
| block_59 | BlockNode | B59 | 0x3df294 | — |
| block_60 | BlockNode | B60 | 0x3df258 | — |
| block_61 | BlockNode | B61 | 0x3df2a4 | — |
| block_62 | BlockNode | B62 | 0x3df2d8 | — |
| block_63 | BlockNode | B63 | 0x3df2b8 | — |
| stmt_0 | StmtNode | call | 0x3def34 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3de3f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3def34 | 1 |
| expr_3 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x2d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3def3c | 2 |
| expr_5 | ExprNode | (unique, 0x30800, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3def3c | 3 |
| expr_7 | ExprNode | None (ram, 0x3df2dc, 1), (unique, 0x30800, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3def40 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3def40 | 5 |
| expr_11 | ExprNode | None (ram, 0x3def70, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3def48 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3def4c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3def50 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3def50 | 9 |
| expr_19 | ExprNode | None (ram, 0x3def80, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3def54 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3def54 | 11 |
| expr_23 | ExprNode | None (ram, 0x3df0c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3def54 | 12 |
| expr_25 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3def58 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3def5c | 14 |
| expr_29 | ExprNode | None (ram, 0x3def9c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3def60 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3def64 | 16 |
| expr_33 | ExprNode | None (ram, 0x3defdc, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3def68 | 17 |
| expr_35 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3def6c | 18 |
| expr_37 | ExprNode | None (ram, 0x3df0c4, 1) | — | — |
| stmt_38 | StmtNode | store | 0x3def78 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x21, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3def78 | 20 |
| expr_41 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x372, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3def78 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3def80 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3def80 | 23 |
| expr_47 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3def84 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3def84 | 25 |
| expr_51 | ExprNode | None (ram, 0x3def54, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | call | 0x3def8c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (ram, 0x3dda4c, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3def8c | 27 |
| expr_55 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x363, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3def90 | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x3def90 | 29 |
| expr_59 | ExprNode | None (ram, 0x3def54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3def94 | 30 |
| expr_61 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_62 | StmtNode | load | 0x3defa0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3defa0 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94f8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3defa8 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3defa8 | 34 |
| expr_69 | ExprNode | None (ram, 0x3defec, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | load | 0x3defb0 | 35 |
| expr_71 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3defb0 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3defb4 | 37 |
| expr_75 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3defb4 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3defb8 | 39 |
| expr_79 | ExprNode | None (ram, 0x3deffc, 1), (register, 0x105, 1) | — | — |
| stmt_80 | StmtNode | load | 0x3defc0 | 40 |
| expr_81 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3defc0 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3defc4 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3defc8 | 43 |
| expr_87 | ExprNode | None (ram, 0x3df088, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3defcc | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x3defd0 | 45 |
| expr_91 | ExprNode | None (ram, 0x3df090, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3defd4 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 4) (const, 0x480, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3defd8 | 47 |
| expr_95 | ExprNode | None (ram, 0x3df0b4, 1) | — | — |
| stmt_96 | StmtNode | store | 0x3defe4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x14, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3defe4 | 49 |
| expr_99 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x25d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3defe4 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3deff4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x13, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3deff4 | 52 |
| expr_105 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x35a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3deff4 | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3deffc | 54 |
| expr_109 | ExprNode | None (ram, 0x3df2fc, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x3df008 | 55 |
| expr_111 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3df008 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3df00c | 57 |
| expr_115 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3df00c | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3df018 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3df01c | 60 |
| expr_121 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3df020 | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3df024 | 62 |
| expr_125 | ExprNode | (register, 0x4078, 8) (const, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3df02c | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3df02c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3df02c | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x24100, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3df02c | 66 |
| expr_133 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x3df030 | 67 |
| expr_135 | ExprNode | None (ram, 0x3df044, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3df034 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x3df038 | 69 |
| expr_139 | ExprNode | None (ram, 0x3df04c, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3df03c | 70 |
| expr_141 | ExprNode | (register, 0x4080, 8) (const, 0x480, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3df040 | 71 |
| expr_143 | ExprNode | None (ram, 0x3df060, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3df044 | 72 |
| expr_145 | ExprNode | (register, 0x4080, 8) (const, 0x180, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3df048 | 73 |
| expr_147 | ExprNode | None (ram, 0x3df060, 1) | — | — |
| stmt_148 | StmtNode | load | 0x3df04c | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3df050 | 75 |
| expr_151 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x3df050 | 76 |
| expr_153 | ExprNode | None (ram, 0x3df05c, 1), (unique, 0x31300, 1) | — | — |
| stmt_154 | StmtNode | load | 0x3df054 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3df058 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3df058 | 79 |
| expr_159 | ExprNode | None (ram, 0x3df03c, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3df05c | 80 |
| expr_161 | ExprNode | (register, 0x4080, 8) (const, 0x240, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3df060 | 81 |
| expr_163 | ExprNode | (unique, 0x51700, 8) (register, 0x4080, 8), (register, 0x4060, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3df060 | 82 |
| expr_165 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (unique, 0x51700, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3df060 | 83 |
| expr_167 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (register, 0x4080, 8), (register... | — | — |
| stmt_168 | StmtNode | assignment | 0x3df064 | 84 |
| expr_169 | ExprNode | (unique, 0x24100, 8) (register, 0x4078, 8), (const, 0x7fff, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3df068 | 85 |
| expr_171 | ExprNode | (register, 0x107, 1) (const, 0xffffffffffffffff, 8), (register, 0x4078, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x3df06c | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3df06c | 87 |
| expr_175 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003bf, 8), (unique, 0x100003c7, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3df06c | 88 |
| expr_177 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x24100, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3df06c | 89 |
| expr_179 | ExprNode | (unique, 0x100003c7, 8) (register, 0x4078, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3df070 | 90 |
| expr_181 | ExprNode | (unique, 0x8c00, 8) (unique, 0x3b500, 8), (const, 0xf, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3df070 | 91 |
| expr_183 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x8c00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3df078 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3df07c | 93 |
| expr_187 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (const, 0x8000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3df080 | 94 |
| expr_189 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x3df080 | 95 |
| expr_191 | ExprNode | None (ram, 0x3df02c, 1), (unique, 0x31400, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3df088 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 4) (const, 0x180, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x3df08c | 97 |
| expr_195 | ExprNode | None (ram, 0x3df0b4, 1) | — | — |
| stmt_196 | StmtNode | load | 0x3df094 | 98 |
| expr_197 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3df094 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3df098 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 4) (const, 0x240, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3df09c | 101 |
| expr_203 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x3df09c | 102 |
| expr_205 | ExprNode | None (ram, 0x3df0b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_206 | StmtNode | load | 0x3df0a4 | 103 |
| expr_207 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3df0a4 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3df0a8 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x3df0b0 | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3df0b0 | 107 |
| expr_215 | ExprNode | (register, 0x4050, 4) (const, 0x480, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3df0b4 | 108 |
| expr_217 | ExprNode | (unique, 0x50000, 4) (unique, 0x49a00, 4), (const, 0x1f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3df0b4 | 109 |
| expr_219 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3df0b4 | 110 |
| expr_221 | ExprNode | (unique, 0x50400, 4) (register, 0x4048, 4), (unique, 0x50200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3df0b4 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_224 | StmtNode | assignment | 0x3df0b8 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (unique, 0x100003df, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3df0b8 | 113 |
| expr_227 | ExprNode | (unique, 0x100003df, 4) (unique, 0x50400, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3df0bc | 114 |
| expr_229 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3df0c0 | 115 |
| expr_231 | ExprNode | (register, 0x40a8, 8) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3df0c0 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (unique, ... | — | — |
| stmt_234 | StmtNode | assignment | 0x3df0c0 | 117 |
| expr_235 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3df0c4 | 118 |
| expr_237 | ExprNode | (unique, 0x8c00, 8) (register, 0x40a8, 8), (const, 0x3f, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3df0c4 | 119 |
| expr_239 | ExprNode | (unique, 0x2be00, 8) (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3df0c4 | 120 |
| expr_241 | ExprNode | (register, 0x4008, 8) (register, 0x40a8, 8), (unique, 0x2be00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3df0c4 | 121 |
| expr_243 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (unique, 0x24100, 8), (register,... | — | — |
| stmt_244 | StmtNode | assignment | 0x3df0c4 | 122 |
| expr_245 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_246 | StmtNode | call | 0x3df0cc | 123 |
| expr_247 | ExprNode | None (ram, 0x3d2118, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3df0cc | 124 |
| expr_249 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x6a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3df0e0 | 125 |
| expr_251 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4b8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3df0e4 | 126 |
| expr_253 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3df0e4 | 127 |
| expr_255 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100001a7, 8), (const, 0x78, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3df0e4 | 128 |
| expr_257 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002bf, 8), (const, 0x28, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3df0e8 | 129 |
| expr_259 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3df0e8 | 130 |
| expr_261 | ExprNode | (unique, 0x100002cf, 8) (unique, 0x100001b7, 8), (const, 0x78, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3df0e8 | 131 |
| expr_263 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002cf, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | load | 0x3df0ec | 132 |
| expr_265 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_266 | StmtNode | store | 0x3df0f0 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3df0f0 | 134 |
| expr_269 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x8c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3df0f0 | 135 |
| expr_271 | ExprNode | (unique, 0x100001c7, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3df0f0 | 136 |
| expr_273 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c7, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | load | 0x3df0f4 | 137 |
| expr_275 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_276 | StmtNode | load | 0x3df0f8 | 138 |
| expr_277 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3df100 | 139 |
| expr_279 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3df104 | 140 |
| expr_281 | ExprNode | (unique, 0x8c00, 8) (unique, 0x100003e3, 8), (const, 0x3f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3df104 | 141 |
| expr_283 | ExprNode | (unique, 0x2be00, 8) (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3df104 | 142 |
| expr_285 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x2be00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3df104 | 143 |
| expr_287 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4058, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3df108 | 144 |
| expr_289 | ExprNode | (unique, 0x24100, 8) (register, 0x4060, 8), (register, 0x4050, 8) | — | — |
| stmt_290 | StmtNode | store | 0x3df110 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x24100, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x3df110 | 146 |
| expr_293 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xa6, 4) | — | — |
| stmt_294 | StmtNode | load | 0x3df114 | 147 |
| expr_295 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_296 | StmtNode | load | 0x3df118 | 148 |
| expr_297 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3df118 | 149 |
| expr_299 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3df120 | 150 |
| expr_301 | ExprNode | (unique, 0x2200, 1) (unique, 0x100003eb, 8), (register, 0x4060, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x3df120 | 151 |
| expr_303 | ExprNode | None (ram, 0x3df128, 1), (unique, 0x2200, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3df120 | 152 |
| expr_305 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4050, 8) | — | — |
| stmt_306 | StmtNode | store | 0x3df124 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3df124 | 154 |
| expr_309 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xbb, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3df128 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3df128 | 156 |
| expr_313 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x3df12c | 157 |
| expr_315 | ExprNode | None (ram, 0x3df138, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | load | 0x3df130 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3df134 | 159 |
| expr_319 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x3df134 | 160 |
| expr_321 | ExprNode | None (ram, 0x3df2b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3df138 | 161 |
| expr_323 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3df13c | 162 |
| expr_325 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4058, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x3df140 | 163 |
| expr_327 | ExprNode | None (ram, 0x3df2b8, 1), (register, 0x108, 1) | — | — |
| stmt_328 | StmtNode | load | 0x3df148 | 164 |
| expr_329 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3df148 | 165 |
| expr_331 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3df148 | 166 |
| expr_333 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x100001e7, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3df148 | 167 |
| expr_335 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100003f3, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3df148 | 168 |
| expr_337 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x100002e7, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3df148 | 169 |
| expr_339 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003fb, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3df14c | 170 |
| expr_341 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000106, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x3df14c | 171 |
| expr_343 | ExprNode | None (ram, 0x3df164, 1), (unique, 0x30c00, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3df14c | 172 |
| expr_345 | ExprNode | (unique, 0x10000105, 1) (unique, 0x4a300, 1), (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3df14c | 173 |
| expr_347 | ExprNode | (unique, 0x10000106, 1) (unique, 0x10000105, 1), (const, 0x1, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3df150 | 174 |
| expr_349 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3df154 | 175 |
| expr_351 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | store | 0x3df15c | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | store | 0x3df15c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3df15c | 178 |
| expr_357 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x385, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3df15c | 179 |
| expr_359 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x386, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3df15c | 180 |
| expr_361 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xb440, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3df15c | 181 |
| expr_363 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0xb448, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x3df160 | 182 |
| expr_365 | ExprNode | None (ram, 0x3df240, 1) | — | — |
| stmt_366 | StmtNode | load | 0x3df164 | 183 |
| expr_367 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_368 | StmtNode | load | 0x3df170 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3df170 | 185 |
| expr_371 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9498, 8) | — | — |
| stmt_372 | StmtNode | load | 0x3df174 | 186 |
| expr_373 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3df174 | 187 |
| expr_375 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9488, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3df178 | 188 |
| expr_377 | ExprNode | (unique, 0x8c00, 8) (unique, 0x10000403, 8), (const, 0x3f, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3df178 | 189 |
| expr_379 | ExprNode | (unique, 0x2be00, 8) (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3df178 | 190 |
| expr_381 | ExprNode | (register, 0x40c0, 8) (register, 0x4050, 8), (unique, 0x2be00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3df178 | 191 |
| expr_383 | ExprNode | (unique, 0x10000403, 8) (register, 0x4050, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3df17c | 192 |
| expr_385 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x3df17c | 193 |
| expr_387 | ExprNode | None (ram, 0x3df20c, 1), (unique, 0x31600, 1) | — | — |
| stmt_388 | StmtNode | load | 0x3df184 | 194 |
| expr_389 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3df184 | 195 |
| expr_391 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94f8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3df18c | 196 |
| expr_393 | ExprNode | (unique, 0x2400, 1) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x3df18c | 197 |
| expr_395 | ExprNode | None (ram, 0x3df20c, 1), (unique, 0x2400, 1) | — | — |
| stmt_396 | StmtNode | load | 0x3df194 | 198 |
| expr_397 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000227, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3df194 | 199 |
| expr_399 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3df194 | 200 |
| expr_401 | ExprNode | (unique, 0x10000227, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3df19c | 201 |
| expr_403 | ExprNode | (unique, 0x2400, 1) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x3df19c | 202 |
| expr_405 | ExprNode | None (ram, 0x3df20c, 1), (unique, 0x2400, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x3df1a8 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 8) (unique, 0x10000413, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3df1a8 | 204 |
| expr_409 | ExprNode | (unique, 0x10000413, 8) (register, 0x40c0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3df1ac | 205 |
| expr_411 | ExprNode | (register, 0x5020, 8) (register, 0x4058, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3df1b4 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (const, 0x4059000000000000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3df1bc | 207 |
| expr_415 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_416 | StmtNode | store | 0x3df1c0 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x3df1c0 | 209 |
| expr_419 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1e8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3df1c0 | 210 |
| expr_421 | ExprNode | (unique, 0x1000039f, 8) (register, 0x4000, 8), (const, 0x9490, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x3df1c0 | 211 |
| expr_423 | ExprNode | (unique, 0x100003a7, 8) (register, 0x4000, 8), (const, 0x9491, 8) | — | — |
| stmt_424 | StmtNode | store | 0x3df1c0 | 212 |
| expr_425 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a7, 8), (const, 0x1, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x3df1c4 | 213 |
| expr_427 | ExprNode | (register, 0x4060, 4) (register, 0x5000, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3df1c8 | 214 |
| expr_429 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000041b, 4), (const, 0x1f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3df1c8 | 215 |
| expr_431 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3df1c8 | 216 |
| expr_433 | ExprNode | (unique, 0x2b900, 4) (register, 0x4060, 4), (unique, 0x2b700, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3df1c8 | 217 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3def34 | (register, 0x4000, 8) = (ram, 0x3de3f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3de3f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3def34 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2d, 4) | inferred |
| 2 | 0x3def3c | (unique, 0x30800, 1) = int_sless((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3def3c | if ((unique, 0x30800, 1)) goto (ram, 0x3df2dc, 1) |  | (ram, 0x3df2dc, 1), (unique, 0x30800, 1) | inferred |
| 4 | 0x3def40 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3def40 | if ((unique, 0x31600, 1)) goto (ram, 0x3def70, 1) |  | (ram, 0x3def70, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3def48 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 7 | 0x3def4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3def50 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3def50 | if ((unique, 0x31500, 1)) goto (ram, 0x3def80, 1) |  | (ram, 0x3def80, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3def54 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3def54 | if ((unique, 0x31500, 1)) goto (ram, 0x3df0c4, 1) |  | (ram, 0x3df0c4, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x3def54 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 13 | 0x3def58 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 14 | 0x3def5c | if ((register, 0x108, 1)) goto (ram, 0x3def9c, 1) |  | (ram, 0x3def9c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3def60 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 16 | 0x3def64 | if ((register, 0x108, 1)) goto (ram, 0x3defdc, 1) |  | (ram, 0x3defdc, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3def68 | (unique, 0x24100, 8) = (register, 0x4000, 8) + (register, 0x4008, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4008, 8) | exact |
| 18 | 0x3def6c | branch((ram, 0x3df0c4, 1)) |  | (ram, 0x3df0c4, 1) | inferred |
| 19 | 0x3def78 | *((unique, 0xe300, 8)) = (const, 0x21, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x21, 4) | exact |
| 20 | 0x3def78 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x372, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x372, 4) | inferred |
| 21 | 0x3def78 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 22 | 0x3def80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 23 | 0x3def80 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x3def84 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3def84 | if ((unique, 0x31500, 1)) goto (ram, 0x3def54, 1) |  | (ram, 0x3def54, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x3def8c | (register, 0x4000, 4) = (ram, 0x3dda4c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3dda4c, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x3def8c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x363, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x363, 4) | inferred |
| 28 | 0x3def90 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 29 | 0x3def90 | if ((unique, 0x30c00, 1)) goto (ram, 0x3def54, 1) |  | (ram, 0x3def54, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x3def94 | (register, 0x40b0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 31 | 0x3defa0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x3defa0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94f8, 8) | inferred |
| 33 | 0x3defa8 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3defa8 | if ((unique, 0x2400, 1)) goto (ram, 0x3defec, 1) |  | (ram, 0x3defec, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x3defb0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x3defb0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 37 | 0x3defb4 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 38 | 0x3defb4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 39 | 0x3defb8 | if ((register, 0x105, 1)) goto (ram, 0x3deffc, 1) |  | (ram, 0x3deffc, 1), (register, 0x105, 1) | inferred |
| 40 | 0x3defc0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 41 | 0x3defc0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 42 | 0x3defc4 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 43 | 0x3defc8 | if ((register, 0x108, 1)) goto (ram, 0x3df088, 1) |  | (ram, 0x3df088, 1), (register, 0x108, 1) | inferred |
| 44 | 0x3defcc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 45 | 0x3defd0 | if ((register, 0x108, 1)) goto (ram, 0x3df090, 1) |  | (ram, 0x3df090, 1), (register, 0x108, 1) | inferred |
| 46 | 0x3defd4 | (register, 0x4048, 4) = copy((const, 0x480, 4)) | (register, 0x4048, 4) | (const, 0x480, 4) | inferred |
| 47 | 0x3defd8 | branch((ram, 0x3df0b4, 1)) |  | (ram, 0x3df0b4, 1) | inferred |
| 48 | 0x3defe4 | *((unique, 0xe300, 8)) = (const, 0x14, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x14, 4) | exact |
| 49 | 0x3defe4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x25d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x25d, 4) | inferred |
| 50 | 0x3defe4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 51 | 0x3deff4 | *((unique, 0xe300, 8)) = (const, 0x13, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x13, 4) | exact |
| 52 | 0x3deff4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x35a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x35a, 4) | inferred |
| 53 | 0x3deff4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 54 | 0x3deffc | if ((register, 0x108, 1)) goto (ram, 0x3df2fc, 1) |  | (ram, 0x3df2fc, 1), (register, 0x108, 1) | inferred |
| 55 | 0x3df008 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x3df008 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 57 | 0x3df00c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x3df00c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 59 | 0x3df018 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x3df01c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 61 | 0x3df020 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 62 | 0x3df024 | (register, 0x4078, 8) = copy((const, 0x4000, 8)) | (register, 0x4078, 8) | (const, 0x4000, 8) | inferred |
| 63 | 0x3df02c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 64 | 0x3df02c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 65 | 0x3df02c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 66 | 0x3df02c | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 67 | 0x3df030 | if ((register, 0x108, 1)) goto (ram, 0x3df044, 1) |  | (ram, 0x3df044, 1), (register, 0x108, 1) | inferred |
| 68 | 0x3df034 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 69 | 0x3df038 | if ((register, 0x108, 1)) goto (ram, 0x3df04c, 1) |  | (ram, 0x3df04c, 1), (register, 0x108, 1) | inferred |
| 70 | 0x3df03c | (register, 0x4080, 8) = copy((const, 0x480, 8)) | (register, 0x4080, 8) | (const, 0x480, 8) | inferred |
| 71 | 0x3df040 | branch((ram, 0x3df060, 1)) |  | (ram, 0x3df060, 1) | inferred |
| 72 | 0x3df044 | (register, 0x4080, 8) = copy((const, 0x180, 8)) | (register, 0x4080, 8) | (const, 0x180, 8) | inferred |
| 73 | 0x3df048 | branch((ram, 0x3df060, 1)) |  | (ram, 0x3df060, 1) | inferred |
| 74 | 0x3df04c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 75 | 0x3df050 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 76 | 0x3df050 | if ((unique, 0x31300, 1)) goto (ram, 0x3df05c, 1) |  | (ram, 0x3df05c, 1), (unique, 0x31300, 1) | inferred |
| 77 | 0x3df054 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 78 | 0x3df058 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 79 | 0x3df058 | if ((unique, 0x31500, 1)) goto (ram, 0x3df03c, 1) |  | (ram, 0x3df03c, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x3df05c | (register, 0x4080, 8) = copy((const, 0x240, 8)) | (register, 0x4080, 8) | (const, 0x240, 8) | inferred |
| 81 | 0x3df060 | (unique, 0x51700, 8) = int_mult((register, 0x4080, 8), (register, 0x4060, 8)) | (unique, 0x51700, 8) | (register, 0x4080, 8), (register, 0x4060, 8) | inferred |
| 82 | 0x3df060 | (register, 0x4078, 8) = (register, 0x4078, 8) + (unique, 0x51700, 8) | (register, 0x4078, 8) | (register, 0x4078, 8), (unique, 0x51700, 8) | exact |
| 83 | 0x3df060 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 84 | 0x3df064 | (unique, 0x24100, 8) = (register, 0x4078, 8) + (const, 0x7fff, 8) | (unique, 0x24100, 8) | (register, 0x4078, 8), (const, 0x7fff, 8) | exact |
| 85 | 0x3df068 | (register, 0x107, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4078, 8)) | (register, 0x107, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4078, 8) | inferred |
| 86 | 0x3df06c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 87 | 0x3df06c | (unique, 0x3b500, 8) = phi((unique, 0x100003bf, 8), (unique, 0x100003c7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003bf, 8), (unique, 0x100003c7, 8) | inferred |
| 88 | 0x3df06c | (unique, 0x100003bf, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100003bf, 8) | (unique, 0x24100, 8) | inferred |
| 89 | 0x3df06c | (unique, 0x100003c7, 8) = copy((register, 0x4078, 8)) | (unique, 0x100003c7, 8) | (register, 0x4078, 8) | inferred |
| 90 | 0x3df070 | (unique, 0x8c00, 8) = int_sright((unique, 0x3b500, 8), (const, 0xf, 4)) | (unique, 0x8c00, 8) | (unique, 0x3b500, 8), (const, 0xf, 4) | inferred |
| 91 | 0x3df070 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (unique, 0x8c00, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x8c00, 8) | exact |
| 92 | 0x3df078 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 93 | 0x3df07c | (register, 0x4078, 8) = int_srem((register, 0x4078, 8), (const, 0x8000, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (const, 0x8000, 8) | inferred |
| 94 | 0x3df080 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 95 | 0x3df080 | if ((unique, 0x31400, 1)) goto (ram, 0x3df02c, 1) |  | (ram, 0x3df02c, 1), (unique, 0x31400, 1) | inferred |
| 96 | 0x3df088 | (register, 0x4048, 4) = copy((const, 0x180, 4)) | (register, 0x4048, 4) | (const, 0x180, 4) | inferred |
| 97 | 0x3df08c | branch((ram, 0x3df0b4, 1)) |  | (ram, 0x3df0b4, 1) | inferred |
| 98 | 0x3df094 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 99 | 0x3df094 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 100 | 0x3df098 | (register, 0x4048, 4) = copy((const, 0x240, 4)) | (register, 0x4048, 4) | (const, 0x240, 4) | inferred |
| 101 | 0x3df09c | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 102 | 0x3df09c | if ((unique, 0x31300, 1)) goto (ram, 0x3df0b4, 1) |  | (ram, 0x3df0b4, 1), (unique, 0x31300, 1) | inferred |
| 103 | 0x3df0a4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x3df0a4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 105 | 0x3df0a8 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 106 | 0x3df0b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 107 | 0x3df0b0 | (register, 0x4050, 4) = copy((const, 0x480, 4)) | (register, 0x4050, 4) | (const, 0x480, 4) | inferred |
| 108 | 0x3df0b4 | (unique, 0x50000, 4) = int_and((unique, 0x49a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x49a00, 4), (const, 0x1f, 4) | inferred |
| 109 | 0x3df0b4 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 110 | 0x3df0b4 | (unique, 0x50400, 4) = int_right((register, 0x4048, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4048, 4), (unique, 0x50200, 8) | inferred |
| 111 | 0x3df0b4 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 112 | 0x3df0b8 | (register, 0x4048, 8) = int_sext((unique, 0x100003df, 4)) | (register, 0x4048, 8) | (unique, 0x100003df, 4) | inferred |
| 113 | 0x3df0b8 | (unique, 0x100003df, 4) = cast((unique, 0x50400, 4)) | (unique, 0x100003df, 4) | (unique, 0x50400, 4) | inferred |
| 114 | 0x3df0bc | (register, 0x4048, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 115 | 0x3df0c0 | (register, 0x40a8, 8) = (register, 0x4048, 8) - (register, 0x4008, 8) | (register, 0x40a8, 8) | (register, 0x4048, 8), (register, 0x4008, 8) | exact |
| 116 | 0x3df0c0 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 117 | 0x3df0c0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 118 | 0x3df0c4 | (unique, 0x8c00, 8) = int_sright((register, 0x40a8, 8), (const, 0x3f, 4)) | (unique, 0x8c00, 8) | (register, 0x40a8, 8), (const, 0x3f, 4) | inferred |
| 119 | 0x3df0c4 | (unique, 0x2be00, 8) = int_xor((unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)) | (unique, 0x2be00, 8) | (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 120 | 0x3df0c4 | (register, 0x4008, 8) = int_and((register, 0x40a8, 8), (unique, 0x2be00, 8)) | (register, 0x4008, 8) | (register, 0x40a8, 8), (unique, 0x2be00, 8) | inferred |
| 121 | 0x3df0c4 | (register, 0x40a8, 8) = phi((register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (unique, 0x24100, 8), (register, 0x40a8, 8) | inferred |
| 122 | 0x3df0c4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 123 | 0x3df0cc | (ram, 0x3d2118, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3d2118, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 124 | 0x3df0cc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x6a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x6a, 4) | inferred |
| 125 | 0x3df0e0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4b8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4b8, 8) | inferred |
| 126 | 0x3df0e4 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 127 | 0x3df0e4 | (unique, 0x100002bf, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x78, 8)) | (unique, 0x100002bf, 8) | (unique, 0x100001a7, 8), (const, 0x78, 8) | inferred |
| 128 | 0x3df0e4 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x28, 8)) | (unique, 0x24100, 8) | (unique, 0x100002bf, 8), (const, 0x28, 8) | inferred |
| 129 | 0x3df0e8 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 130 | 0x3df0e8 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x78, 8)) | (unique, 0x100002cf, 8) | (unique, 0x100001b7, 8), (const, 0x78, 8) | inferred |
| 131 | 0x3df0e8 | (unique, 0x24100, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100002cf, 8), (const, 0x10, 8) | inferred |
| 132 | 0x3df0ec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 133 | 0x3df0f0 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 134 | 0x3df0f0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x8c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x8c, 4) | inferred |
| 135 | 0x3df0f0 | (unique, 0x100001c7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x100001c7, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 136 | 0x3df0f0 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c7, 8), (const, 0x10, 8) | inferred |
| 137 | 0x3df0f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 138 | 0x3df0f8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 139 | 0x3df100 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 140 | 0x3df104 | (unique, 0x8c00, 8) = int_sright((unique, 0x100003e3, 8), (const, 0x3f, 4)) | (unique, 0x8c00, 8) | (unique, 0x100003e3, 8), (const, 0x3f, 4) | inferred |
| 141 | 0x3df104 | (unique, 0x2be00, 8) = int_xor((unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)) | (unique, 0x2be00, 8) | (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 142 | 0x3df104 | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (unique, 0x2be00, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x2be00, 8) | inferred |
| 143 | 0x3df104 | (unique, 0x100003e3, 8) = cast((register, 0x4058, 8)) | (unique, 0x100003e3, 8) | (register, 0x4058, 8) | inferred |
| 144 | 0x3df108 | (unique, 0x24100, 8) = (register, 0x4060, 8) + (register, 0x4050, 8) | (unique, 0x24100, 8) | (register, 0x4060, 8), (register, 0x4050, 8) | exact |
| 145 | 0x3df110 | *((register, 0x4018, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x24100, 8) | exact |
| 146 | 0x3df110 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xa6, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xa6, 4) | inferred |
| 147 | 0x3df114 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 148 | 0x3df118 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 149 | 0x3df118 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a8, 8) | inferred |
| 150 | 0x3df120 | (unique, 0x2200, 1) = int_sless((unique, 0x100003eb, 8), (register, 0x4060, 8)) | (unique, 0x2200, 1) | (unique, 0x100003eb, 8), (register, 0x4060, 8) | inferred |
| 151 | 0x3df120 | if ((unique, 0x2200, 1)) goto (ram, 0x3df128, 1) |  | (ram, 0x3df128, 1), (unique, 0x2200, 1) | inferred |
| 152 | 0x3df120 | (unique, 0x100003eb, 8) = cast((register, 0x4050, 8)) | (unique, 0x100003eb, 8) | (register, 0x4050, 8) | inferred |
| 153 | 0x3df124 | *((unique, 0x24100, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 4) | exact |
| 154 | 0x3df124 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xbb, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xbb, 4) | inferred |
| 155 | 0x3df128 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4058, 8) | inferred |
| 156 | 0x3df128 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 157 | 0x3df12c | if ((register, 0x108, 1)) goto (ram, 0x3df138, 1) |  | (ram, 0x3df138, 1), (register, 0x108, 1) | inferred |
| 158 | 0x3df130 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 159 | 0x3df134 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 160 | 0x3df134 | if ((unique, 0x31300, 1)) goto (ram, 0x3df2b8, 1) |  | (ram, 0x3df2b8, 1), (unique, 0x31300, 1) | inferred |
| 161 | 0x3df138 | (register, 0x4058, 8) = (register, 0x4058, 8) - (const, 0x1, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 162 | 0x3df13c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4058, 8) | inferred |
| 163 | 0x3df140 | if ((register, 0x108, 1)) goto (ram, 0x3df2b8, 1) |  | (ram, 0x3df2b8, 1), (register, 0x108, 1) | inferred |
| 164 | 0x3df148 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 165 | 0x3df148 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100001e7, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 166 | 0x3df148 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x8, 8)) | (unique, 0x100002e7, 8) | (unique, 0x100001e7, 8), (const, 0x8, 8) | inferred |
| 167 | 0x3df148 | (unique, 0x100003fb, 8) = (unique, 0x100003f3, 8) + (const, 0x1, 8) | (unique, 0x100003fb, 8) | (unique, 0x100003f3, 8), (const, 0x1, 8) | exact |
| 168 | 0x3df148 | (unique, 0x100003f3, 8) = cast((unique, 0x100002e7, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100002e7, 8) | inferred |
| 169 | 0x3df148 | (unique, 0xe300, 8) = cast((unique, 0x100003fb, 8)) | (unique, 0xe300, 8) | (unique, 0x100003fb, 8) | inferred |
| 170 | 0x3df14c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000106, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000106, 1), (const, 0x0, 1) | inferred |
| 171 | 0x3df14c | if ((unique, 0x30c00, 1)) goto (ram, 0x3df164, 1) |  | (ram, 0x3df164, 1), (unique, 0x30c00, 1) | inferred |
| 172 | 0x3df14c | (unique, 0x10000105, 1) = int_right((unique, 0x4a300, 1), (const, 0x1, 4)) | (unique, 0x10000105, 1) | (unique, 0x4a300, 1), (const, 0x1, 4) | inferred |
| 173 | 0x3df14c | (unique, 0x10000106, 1) = int_and((unique, 0x10000105, 1), (const, 0x1, 1)) | (unique, 0x10000106, 1) | (unique, 0x10000105, 1), (const, 0x1, 1) | inferred |
| 174 | 0x3df150 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 175 | 0x3df154 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 176 | 0x3df15c | *((unique, 0x1000003f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000003f, 8), (const, 0x0, 8) | exact |
| 177 | 0x3df15c | *((unique, 0xc400, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x0, 8) | exact |
| 178 | 0x3df15c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x385, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x385, 4) | inferred |
| 179 | 0x3df15c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x386, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x386, 4) | inferred |
| 180 | 0x3df15c | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0xb440, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xb440, 8) | inferred |
| 181 | 0x3df15c | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb448, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0xb448, 8) | inferred |
| 182 | 0x3df160 | branch((ram, 0x3df240, 1)) |  | (ram, 0x3df240, 1) | inferred |
| 183 | 0x3df164 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 184 | 0x3df170 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 185 | 0x3df170 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9498, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9498, 8) | inferred |
| 186 | 0x3df174 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 187 | 0x3df174 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9488, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9488, 8) | inferred |
| 188 | 0x3df178 | (unique, 0x8c00, 8) = int_sright((unique, 0x10000403, 8), (const, 0x3f, 4)) | (unique, 0x8c00, 8) | (unique, 0x10000403, 8), (const, 0x3f, 4) | inferred |
| 189 | 0x3df178 | (unique, 0x2be00, 8) = int_xor((unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)) | (unique, 0x2be00, 8) | (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 190 | 0x3df178 | (register, 0x40c0, 8) = int_and((register, 0x4050, 8), (unique, 0x2be00, 8)) | (register, 0x40c0, 8) | (register, 0x4050, 8), (unique, 0x2be00, 8) | inferred |
| 191 | 0x3df178 | (unique, 0x10000403, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000403, 8) | (register, 0x4050, 8) | inferred |
| 192 | 0x3df17c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 193 | 0x3df17c | if ((unique, 0x31600, 1)) goto (ram, 0x3df20c, 1) |  | (ram, 0x3df20c, 1), (unique, 0x31600, 1) | inferred |
| 194 | 0x3df184 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 195 | 0x3df184 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94f8, 8) | inferred |
| 196 | 0x3df18c | (unique, 0x2400, 1) = int_sless((register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 197 | 0x3df18c | if ((unique, 0x2400, 1)) goto (ram, 0x3df20c, 1) |  | (ram, 0x3df20c, 1), (unique, 0x2400, 1) | inferred |
| 198 | 0x3df194 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000227, 8) | exact |
| 199 | 0x3df194 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 200 | 0x3df194 | (unique, 0x10000227, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 201 | 0x3df19c | (unique, 0x2400, 1) = int_sless((register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 202 | 0x3df19c | if ((unique, 0x2400, 1)) goto (ram, 0x3df20c, 1) |  | (ram, 0x3df20c, 1), (unique, 0x2400, 1) | inferred |
| 203 | 0x3df1a8 | (register, 0x5000, 8) = int2float((unique, 0x10000413, 8)) | (register, 0x5000, 8) | (unique, 0x10000413, 8) | inferred |
| 204 | 0x3df1a8 | (unique, 0x10000413, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000413, 8) | (register, 0x40c0, 8) | inferred |
| 205 | 0x3df1ac | (register, 0x5020, 8) = int2float((register, 0x4058, 8)) | (register, 0x5020, 8) | (register, 0x4058, 8) | inferred |
| 206 | 0x3df1b4 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x4059000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x4059000000000000, 8) | inferred |
| 207 | 0x3df1bc | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 208 | 0x3df1c0 | *((unique, 0x1000039f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 1) | exact |
| 209 | 0x3df1c0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1e8, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1e8, 4) | inferred |
| 210 | 0x3df1c0 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0x9490, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0x9490, 8) | inferred |
| 211 | 0x3df1c0 | (unique, 0x100003a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x9491, 8)) | (unique, 0x100003a7, 8) | (register, 0x4000, 8), (const, 0x9491, 8) | inferred |
| 212 | 0x3df1c0 | *((unique, 0x100003a7, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100003a7, 8), (const, 0x1, 1) | exact |
| 213 | 0x3df1c4 | (register, 0x4060, 4) = trunc((register, 0x5000, 8)) | (register, 0x4060, 4) | (register, 0x5000, 8) | inferred |
| 214 | 0x3df1c8 | (unique, 0x8100, 4) = int_sright((unique, 0x1000041b, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000041b, 4), (const, 0x1f, 4) | inferred |
| 215 | 0x3df1c8 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 216 | 0x3df1c8 | (unique, 0x2b900, 4) = int_and((register, 0x4060, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4060, 4), (unique, 0x2b700, 4) | inferred |
| 217 | 0x3df1c8 | (unique, 0x1000041b, 4) = cast((register, 0x4060, 4)) | (unique, 0x1000041b, 4) | (register, 0x4060, 4) | inferred |
| 218 | 0x3df1d4 | (unique, 0x3d00, 1) = int_sless((const, 0x62, 4), (unique, 0x1000041f, 4)) | (unique, 0x3d00, 1) | (const, 0x62, 4), (unique, 0x1000041f, 4) | inferred |
| 219 | 0x3df1d4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 220 | 0x3df1d4 | (unique, 0x3b200, 4) = copy((const, 0x63, 4)) | (unique, 0x3b200, 4) | (const, 0x63, 4) | inferred |
| 221 | 0x3df1d4 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 222 | 0x3df1d4 | (unique, 0x1000041f, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000041f, 4) | (unique, 0x2b900, 4) | inferred |
| 223 | 0x3df1dc | (register, 0x5000, 8) = int2float((unique, 0x10000423, 4)) | (register, 0x5000, 8) | (unique, 0x10000423, 4) | inferred |
| 224 | 0x3df1dc | (unique, 0x10000423, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000423, 4) | (unique, 0x3b200, 4) | inferred |
| 225 | 0x3df1e0 | (unique, 0x1a3700, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0x1a3700, 8) | (unique, 0x3b200, 4) | inferred |
| 226 | 0x3df1e0 | (unique, 0x1a3d00, 8) = ptradd((register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x1, 8)) | (unique, 0x1a3d00, 8) | (register, 0x4048, 8), (unique, 0x1a3700, 8), (const, 0x1, 8) | inferred |
| 227 | 0x3df1e0 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (unique, 0x1a3d00, 8) | exact |
| 228 | 0x3df1e4 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (const, 0x4059000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x4059000000000000, 8) | inferred |
| 229 | 0x3df1ec | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 230 | 0x3df1f0 | (register, 0x40c0, 8) = trunc((register, 0x5000, 8)) | (register, 0x40c0, 8) | (register, 0x5000, 8) | inferred |
| 231 | 0x3df1f4 | (unique, 0x10000427, 8) = (const, 0x10a, 4)((unique, 0x10000057, 8)) | (unique, 0x10000427, 8) | (const, 0x10a, 4), (unique, 0x10000057, 8) | inferred |
| 232 | 0x3df1f4 | (unique, 0x10000057, 8) = int_zext((register, 0x5060, 1)) | (unique, 0x10000057, 8) | (register, 0x5060, 1) | inferred |
| 233 | 0x3df1f4 | (register, 0x5000, 8) = cast((unique, 0x10000427, 8)) | (register, 0x5000, 8) | (unique, 0x10000427, 8) | inferred |
| 234 | 0x3df1f8 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (const, 0x3f70000000000000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (const, 0x3f70000000000000, 8) | inferred |
| 235 | 0x3df1fc | (register, 0x5020, 8) = int2float((register, 0x4050, 8)) | (register, 0x5020, 8) | (register, 0x4050, 8) | inferred |
| 236 | 0x3df200 | (register, 0x5000, 8) = float_mult((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 237 | 0x3df204 | (register, 0x40c8, 8) = trunc((register, 0x5000, 8)) | (register, 0x40c8, 8) | (register, 0x5000, 8) | inferred |
| 238 | 0x3df208 | branch((ram, 0x3df240, 1)) |  | (ram, 0x3df240, 1) | inferred |
| 239 | 0x3df210 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1a6500, 8) | exact |
| 240 | 0x3df210 | (unique, 0x1a6500, 8) = ptrsub((register, 0x4000, 8), (const, 0x9508, 8)) | (unique, 0x1a6500, 8) | (register, 0x4000, 8), (const, 0x9508, 8) | inferred |
| 241 | 0x3df218 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 8), (const, 0x0, 8)) | (unique, 0x2b00, 1) | (register, 0x5000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x3df218 | if ((unique, 0x2b00, 1)) goto (ram, 0x3df23c, 1) |  | (ram, 0x3df23c, 1), (unique, 0x2b00, 1) | inferred |
| 243 | 0x3df21c | (register, 0x5020, 8) = int2float((register, 0x40c8, 8)) | (register, 0x5020, 8) | (register, 0x40c8, 8) | inferred |
| 244 | 0x3df220 | (register, 0x5040, 8) = int2float((unique, 0x1000040b, 8)) | (register, 0x5040, 8) | (unique, 0x1000040b, 8) | inferred |
| 245 | 0x3df220 | (unique, 0x1000040b, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000040b, 8) | (register, 0x40c0, 8) | inferred |
| 246 | 0x3df22c | (unique, 0x176200, 8) = float_mult((register, 0x5040, 8), (register, 0x5000, 8)) | (unique, 0x176200, 8) | (register, 0x5040, 8), (register, 0x5000, 8) | inferred |
| 247 | 0x3df22c | (register, 0x5000, 8) = float_add((register, 0x5020, 8), (unique, 0x176200, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (unique, 0x176200, 8) | inferred |
| 248 | 0x3df230 | *((unique, 0x100003af, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003af, 8), (const, 0x0, 1) | exact |
| 249 | 0x3df230 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x252, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x252, 4) | inferred |
| 250 | 0x3df230 | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x9490, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x9490, 8) | inferred |
| 251 | 0x3df230 | (unique, 0x100003b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x9491, 8)) | (unique, 0x100003b7, 8) | (register, 0x4000, 8), (const, 0x9491, 8) | inferred |
| 252 | 0x3df230 | *((unique, 0x100003b7, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0x1, 1) | exact |
| 253 | 0x3df234 | (register, 0x40c8, 8) = trunc((register, 0x5000, 8)) | (register, 0x40c8, 8) | (register, 0x5000, 8) | inferred |
| 254 | 0x3df238 | branch((ram, 0x3df240, 1)) |  | (ram, 0x3df240, 1) | inferred |
| 255 | 0x3df23c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 256 | 0x3df240 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 257 | 0x3df240 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)... | inferred |
| 258 | 0x3df240 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)... | inferred |
| 259 | 0x3df240 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 260 | 0x3df244 | (unique, 0x7ba00, 8) = (register, 0x40c8, 8) - (register, 0x4048, 8) | (unique, 0x7ba00, 8) | (register, 0x40c8, 8), (register, 0x4048, 8) | exact |
| 261 | 0x3df248 | (unique, 0x2400, 1) = int_sless((register, 0x40c8, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (register, 0x40c8, 8), (register, 0x4048, 8) | inferred |
| 262 | 0x3df248 | if ((unique, 0x2400, 1)) goto (ram, 0x3df268, 1) |  | (ram, 0x3df268, 1), (unique, 0x2400, 1) | inferred |
| 263 | 0x3df24c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 264 | 0x3df254 | (unique, 0x2200, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x7ba00, 8)) | (unique, 0x2200, 1) | (register, 0x4040, 8), (unique, 0x7ba00, 8) | inferred |
| 265 | 0x3df254 | if ((unique, 0x2200, 1)) goto (ram, 0x3df268, 1) |  | (ram, 0x3df268, 1), (unique, 0x2200, 1) | inferred |
| 266 | 0x3df25c | *((unique, 0xe300, 8)) = (unique, 0x7ba00, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x7ba00, 8) | exact |
| 267 | 0x3df25c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x10f, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x10f, 4) | inferred |
| 268 | 0x3df25c | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 269 | 0x3df25c | (unique, 0x100002f7, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x78, 8)) | (unique, 0x100002f7, 8) | (unique, 0x10000247, 8), (const, 0x78, 8) | inferred |
| 270 | 0x3df25c | (unique, 0xe300, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x100002f7, 8), (const, 0x18, 8) | inferred |
| 271 | 0x3df260 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4048, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 272 | 0x3df264 | branch((ram, 0x3df2a4, 1)) |  | (ram, 0x3df2a4, 1) | inferred |
| 273 | 0x3df26c | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 274 | 0x3df26c | (unique, 0x24100, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x78, 8)) | (unique, 0x24100, 8) | (unique, 0x10000257, 8), (const, 0x78, 8) | inferred |
| 275 | 0x3df270 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000267, 8) | exact |
| 276 | 0x3df270 | (unique, 0x10000267, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 277 | 0x3df274 | (unique, 0x10000126, 1) = int_notequal((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000126, 1) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 278 | 0x3df274 | if ((unique, 0x10000126, 1)) goto (ram, 0x3df294, 1) |  | (ram, 0x3df294, 1), (unique, 0x10000126, 1) | inferred |
| 279 | 0x3df274 | (unique, 0x1000011e, 8) = phi((unique, 0x100003cf, 8), (unique, 0x100003d7, 8)) | (unique, 0x1000011e, 8) | (unique, 0x100003cf, 8), (unique, 0x100003d7, 8) | inferred |
| 280 | 0x3df274 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 281 | 0x3df274 | (unique, 0x100003cf, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100003cf, 8) | (register, 0x40a8, 8) | inferred |
| 282 | 0x3df278 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000030f, 8) | exact |
| 283 | 0x3df278 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 284 | 0x3df27c | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x3df27c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8), (const, 0x18, 8) | inferred |
| 286 | 0x3df280 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 287 | 0x3df280 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x17e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x17e, 4) | inferred |
| 288 | 0x3df288 | (ram, 0x32dd10, 8)((unique, 0x1000011e, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x1000011e, 8) | inferred |
| 289 | 0x3df288 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x181, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x181, 4) | inferred |
| 290 | 0x3df290 | (unique, 0x100003d7, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100003d7, 8) | (register, 0x40d8, 8) | inferred |
| 291 | 0x3df298 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 292 | 0x3df298 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x18c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x18c, 4) | inferred |
| 293 | 0x3df298 | (unique, 0x10000277, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 294 | 0x3df298 | (unique, 0x1000031f, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x78, 8)) | (unique, 0x1000031f, 8) | (unique, 0x10000277, 8), (const, 0x78, 8) | inferred |
| 295 | 0x3df298 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031f, 8), (const, 0x20, 8) | inferred |
| 296 | 0x3df29c | *((unique, 0x10000047, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000047, 8), (const, 0x0, 8) | exact |
| 297 | 0x3df29c | *((unique, 0x10000297, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000297, 8), (const, 0x0, 8) | exact |
| 298 | 0x3df29c | *((unique, 0x1000004f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000004f, 8), (const, 0x0, 8) | exact |
| 299 | 0x3df29c | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 300 | 0x3df29c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x388, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x388, 4) | inferred |
| 301 | 0x3df29c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x389, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x389, 4) | inferred |
| 302 | 0x3df29c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x38b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x38b, 4) | inferred |
| 303 | 0x3df29c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x38c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x38c, 4) | inferred |
| 304 | 0x3df29c | (unique, 0x10000287, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 305 | 0x3df29c | (unique, 0x10000297, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 306 | 0x3df29c | (unique, 0x1000029f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 307 | 0x3df29c | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 308 | 0x3df29c | (unique, 0x1000032f, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x78, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000287, 8), (const, 0x78, 8) | inferred |
| 309 | 0x3df29c | (unique, 0x1000033f, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x78, 8)) | (unique, 0x1000033f, 8) | (unique, 0x1000029f, 8), (const, 0x78, 8) | inferred |
| 310 | 0x3df29c | (unique, 0x1000034f, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x78, 8)) | (unique, 0x1000034f, 8) | (unique, 0x100002af, 8), (const, 0x78, 8) | inferred |
| 311 | 0x3df29c | (unique, 0x282300, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x10, 8)) | (unique, 0x282300, 8) | (unique, 0x1000032f, 8), (const, 0x10, 8) | inferred |
| 312 | 0x3df29c | (unique, 0x10000047, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x8, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000033f, 8), (const, 0x8, 8) | inferred |
| 313 | 0x3df29c | (unique, 0x1000004f, 8) = ptrsub((unique, 0x1000034f, 8), (const, 0x18, 8)) | (unique, 0x1000004f, 8) | (unique, 0x1000034f, 8), (const, 0x18, 8) | inferred |
| 314 | 0x3df2a0 | *((unique, 0x24100, 8)) = (register, 0x40c8, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x40c8, 8) | exact |
| 315 | 0x3df2a0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x192, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x192, 4) | inferred |
| 316 | 0x3df2a4 | (register, 0x4040, 8) = (register, 0x40c0, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 317 | 0x3df2a4 | (register, 0x40c8, 8) = phi((unique, 0x24100, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x24100, 8), (register, 0x40c8, 8) | inferred |
| 318 | 0x3df2a4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 319 | 0x3df2a8 | *((register, 0x4018, 8)) = (register, 0x40c8, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40c8, 8) | exact |
| 320 | 0x3df2a8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x11a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x11a, 4) | inferred |
| 321 | 0x3df2ac | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 322 | 0x3df2ac | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x11c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x11c, 4) | inferred |
| 323 | 0x3df2b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 324 | 0x3df2b4 | (unique, 0x30800, 1) = int_sless((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 325 | 0x3df2b4 | if ((unique, 0x30800, 1)) goto (ram, 0x3df2d8, 1) |  | (ram, 0x3df2d8, 1), (unique, 0x30800, 1) | inferred |
| 326 | 0x3df2b8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 327 | 0x3df2d4 | (register, 0x4000, 8) = (ram, 0x3de3f0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3de3f0, 8), (register, 0x4000, 8) | inferred |
| 328 | 0x3df2d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 329 | 0x3df2d4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x146, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x146, 4) | inferred |
| 330 | 0x3df2d4 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 331 | 0x3df2dc | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 332 | 0x3df2dc | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 333 | 0x3df2dc | (register, 0x4000, 8) = copy((register, 0x40b0, 8)) | (register, 0x4000, 8) | (register, 0x40b0, 8) | inferred |
| 334 | 0x3df2dc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 335 | 0x3df2dc | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 336 | 0x3df2dc | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 337 | 0x3df2dc | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 338 | 0x3df2f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 339 | 0x3df2f8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 340 | 0x3df2f8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 341 | 0x3df2f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 342 | 0x3df2f8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 343 | 0x3df2f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 344 | 0x3df2f8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 345 | 0x3df2f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 346 | 0x3df2f8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 347 | 0x3df2f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 348 | 0x3df2f8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 349 | 0x3df2f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 350 | 0x3df314 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000127, 8), (const, 0x2e8, 4), (unique, 0x49a00, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000127, 8), (c... | inferred |
| 351 | 0x3df314 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x350, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x350, 4) | inferred |
| 352 | 0x3df314 | (unique, 0x10000127, 8) = copy((const, 0x81d118, 8)) | (unique, 0x10000127, 8) | (const, 0x81d118, 8) | inferred |
| 353 | 0x3df318 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 354 | 0x3df31c | branch((ram, 0x3df0c0, 1)) |  | (ram, 0x3df0c0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x3def08\n0x3def3c"]
    BB1["Block 1\n0x3df2dc\n0x3df2f8"]
    BB2["Block 2\n0x3def40\n0x3def40"]
    BB3["Block 3\n0x3def70\n0x3df2f8"]
    BB4["Block 4\n0x3def44\n0x3def50"]
    BB5["Block 5\n0x3def80\n0x3def84"]
    BB6["Block 6\n0x3def88\n0x3def90"]
    BB7["Block 7\n0x3def94\n0x3df2f8"]
    BB8["Block 8\n0x3def54\n0x3def54"]
    BB9["Block 9\n0x3def58\n0x3def5c"]
    BB10["Block 10\n0x3def9c\n0x3defa8"]
    BB11["Block 11\n0x3defec\n0x3df2f8"]
    BB12["Block 12\n0x3defac\n0x3defb8"]
    BB13["Block 13\n0x3deffc\n0x3deffc"]
    BB14["Block 14\n0x3df2fc\n0x3df31c"]
    BB15["Block 15\n0x3df000\n0x3df028"]
    BB16["Block 16\n0x3df02c\n0x3df030"]
    BB17["Block 17\n0x3df044\n0x3df048"]
    BB18["Block 18\n0x3df034\n0x3df038"]
    BB19["Block 19\n0x3df04c\n0x3df050"]
    BB20["Block 20\n0x3df054\n0x3df058"]
    BB21["Block 21\n0x3df03c\n0x3df040"]
    BB22["Block 22\n0x3df05c\n0x3df05c"]
    BB23["Block 23\n0x3df060\n0x3df06c"]
    BB24["Block 24\n0x3df06c\n0x3df06c"]
    BB25["Block 25\n0x3df06c\n0x3df080"]
    BB26["Block 26\n0x3defbc\n0x3defc8"]
    BB27["Block 27\n0x3df088\n0x3df08c"]
    BB28["Block 28\n0x3defcc\n0x3defd0"]
    BB29["Block 29\n0x3df090\n0x3df09c"]
    BB30["Block 30\n0x3df0a0\n0x3df0b0"]
    BB31["Block 31\n0x3df0b0\n0x3df0b0"]
    BB32["Block 32\n0x3defd4\n0x3defd8"]
    BB33["Block 33\n0x3df0b4\n0x3df0bc"]
    BB34["Block 34\n0x3df0c0\n0x3df0c0"]
    BB35["Block 35\n0x3def60\n0x3def64"]
    BB36["Block 36\n0x3defdc\n0x3df2f8"]
    BB37["Block 37\n0x3def68\n0x3def6c"]
    BB38["Block 38\n0x3df0c4\n0x3df120"]
    BB39["Block 39\n0x3df124\n0x3df124"]
    BB40["Block 40\n0x3df128\n0x3df12c"]
    BB41["Block 41\n0x3df130\n0x3df134"]
    BB42["Block 42\n0x3df138\n0x3df140"]
    BB43["Block 43\n0x3df144\n0x3df14c"]
    BB44["Block 44\n0x3df164\n0x3df17c"]
    BB45["Block 45\n0x3df180\n0x3df18c"]
    BB46["Block 46\n0x3df190\n0x3df19c"]
    BB47["Block 47\n0x3df20c\n0x3df218"]
    BB48["Block 48\n0x3df23c\n0x3df23c"]
    BB49["Block 49\n0x3df21c\n0x3df238"]
    BB50["Block 50\n0x3df1a0\n0x3df1d4"]
    BB51["Block 51\n0x3df1d4\n0x3df1d4"]
    BB52["Block 52\n0x3df1d4\n0x3df208"]
    BB53["Block 53\n0x3df150\n0x3df160"]
    BB54["Block 54\n0x3df240\n0x3df248"]
    BB55["Block 55\n0x3df24c\n0x3df254"]
    BB56["Block 56\n0x3df268\n0x3df274"]
    BB57["Block 57\n0x3df274\n0x3df274"]
    BB58["Block 58\n0x3df278\n0x3df290"]
    BB59["Block 59\n0x3df294\n0x3df2a0"]
    BB60["Block 60\n0x3df258\n0x3df264"]
    BB61["Block 61\n0x3df2a4\n0x3df2b4"]
    BB62["Block 62\n0x3df2d8\n0x3df2f8"]
    BB63["Block 63\n0x3df2b8\n0x3df2d4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB38
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB35
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB26
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB34
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB16
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB33
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB63
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB63
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB53
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB47
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB54
    BB49 -->|"fallthrough"| BB54
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB60
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB57
    BB59 -->|"fallthrough"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3def08 | 0x3def3c | 0 | 2 |
| 1 | 0x3df2dc | 0x3df2f8 | 1 | 0 |
| 2 | 0x3def40 | 0x3def40 | 1 | 2 |
| 3 | 0x3def70 | 0x3df2f8 | 1 | 0 |
| 4 | 0x3def44 | 0x3def50 | 1 | 2 |
| 5 | 0x3def80 | 0x3def84 | 1 | 2 |
| 6 | 0x3def88 | 0x3def90 | 1 | 2 |
| 7 | 0x3def94 | 0x3df2f8 | 1 | 0 |
| 8 | 0x3def54 | 0x3def54 | 3 | 2 |
| 9 | 0x3def58 | 0x3def5c | 1 | 2 |
| 10 | 0x3def9c | 0x3defa8 | 1 | 2 |
| 11 | 0x3defec | 0x3df2f8 | 1 | 0 |
| 12 | 0x3defac | 0x3defb8 | 1 | 2 |
| 13 | 0x3deffc | 0x3deffc | 1 | 2 |
| 14 | 0x3df2fc | 0x3df31c | 1 | 1 |
| 15 | 0x3df000 | 0x3df028 | 1 | 1 |
| 16 | 0x3df02c | 0x3df030 | 2 | 2 |
| 17 | 0x3df044 | 0x3df048 | 1 | 1 |
| 18 | 0x3df034 | 0x3df038 | 1 | 2 |
| 19 | 0x3df04c | 0x3df050 | 1 | 2 |
| 20 | 0x3df054 | 0x3df058 | 1 | 2 |
| 21 | 0x3df03c | 0x3df040 | 2 | 1 |
| 22 | 0x3df05c | 0x3df05c | 2 | 1 |
| 23 | 0x3df060 | 0x3df06c | 3 | 2 |
| 24 | 0x3df06c | 0x3df06c | 1 | 1 |
| 25 | 0x3df06c | 0x3df080 | 2 | 2 |
| 26 | 0x3defbc | 0x3defc8 | 1 | 2 |
| 27 | 0x3df088 | 0x3df08c | 1 | 1 |
| 28 | 0x3defcc | 0x3defd0 | 1 | 2 |
| 29 | 0x3df090 | 0x3df09c | 1 | 2 |
| 30 | 0x3df0a0 | 0x3df0b0 | 1 | 2 |
| 31 | 0x3df0b0 | 0x3df0b0 | 1 | 1 |
| 32 | 0x3defd4 | 0x3defd8 | 1 | 1 |
| 33 | 0x3df0b4 | 0x3df0bc | 5 | 1 |
| 34 | 0x3df0c0 | 0x3df0c0 | 3 | 1 |
| 35 | 0x3def60 | 0x3def64 | 1 | 2 |
| 36 | 0x3defdc | 0x3df2f8 | 1 | 0 |
| 37 | 0x3def68 | 0x3def6c | 1 | 1 |
| 38 | 0x3df0c4 | 0x3df120 | 3 | 2 |
| 39 | 0x3df124 | 0x3df124 | 1 | 1 |
| 40 | 0x3df128 | 0x3df12c | 2 | 2 |
| 41 | 0x3df130 | 0x3df134 | 1 | 2 |
| 42 | 0x3df138 | 0x3df140 | 2 | 2 |
| 43 | 0x3df144 | 0x3df14c | 1 | 2 |
| 44 | 0x3df164 | 0x3df17c | 1 | 2 |
| 45 | 0x3df180 | 0x3df18c | 1 | 2 |
| 46 | 0x3df190 | 0x3df19c | 1 | 2 |
| 47 | 0x3df20c | 0x3df218 | 3 | 2 |
| 48 | 0x3df23c | 0x3df23c | 1 | 1 |
| 49 | 0x3df21c | 0x3df238 | 1 | 1 |
| 50 | 0x3df1a0 | 0x3df1d4 | 1 | 2 |
| 51 | 0x3df1d4 | 0x3df1d4 | 1 | 1 |
| 52 | 0x3df1d4 | 0x3df208 | 2 | 1 |
| 53 | 0x3df150 | 0x3df160 | 1 | 1 |
| 54 | 0x3df240 | 0x3df248 | 4 | 2 |
| 55 | 0x3df24c | 0x3df254 | 1 | 2 |
| 56 | 0x3df268 | 0x3df274 | 2 | 1 |
| 57 | 0x3df274 | 0x3df274 | 2 | 2 |
| 58 | 0x3df278 | 0x3df290 | 1 | 1 |
| 59 | 0x3df294 | 0x3df2a0 | 1 | 1 |
| 60 | 0x3df258 | 0x3df264 | 1 | 1 |
| 61 | 0x3df2a4 | 0x3df2b4 | 2 | 2 |
| 62 | 0x3df2d8 | 0x3df2f8 | 1 | 0 |
| 63 | 0x3df2b8 | 0x3df2d4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 60 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x3def08\n0x3def3f"]
    BB1["Block 1\n0x3def40\n0x3def43"]
    BB2["Block 2\n0x3def44\n0x3def53"]
    BB3["Block 3\n0x3def54\n0x3def57"]
    BB4["Block 4\n0x3def58\n0x3def5f"]
    BB5["Block 5\n0x3def60\n0x3def67"]
    BB6["Block 6\n0x3def68\n0x3def6f"]
    BB7["Block 7\n0x3def70\n0x3def7f"]
    BB8["Block 8\n0x3def80\n0x3def87"]
    BB9["Block 9\n0x3def88\n0x3def93"]
    BB10["Block 10\n0x3def94\n0x3def9b"]
    BB11["Block 11\n0x3def9c\n0x3defab"]
    BB12["Block 12\n0x3defac\n0x3defbb"]
    BB13["Block 13\n0x3defbc\n0x3defcb"]
    BB14["Block 14\n0x3defcc\n0x3defd3"]
    BB15["Block 15\n0x3defd4\n0x3defdb"]
    BB16["Block 16\n0x3defdc\n0x3defeb"]
    BB17["Block 17\n0x3defec\n0x3deffb"]
    BB18["Block 18\n0x3deffc\n0x3defff"]
    BB19["Block 19\n0x3df000\n0x3df02b"]
    BB20["Block 20\n0x3df02c\n0x3df033"]
    BB21["Block 21\n0x3df034\n0x3df03b"]
    BB22["Block 22\n0x3df03c\n0x3df043"]
    BB23["Block 23\n0x3df044\n0x3df04b"]
    BB24["Block 24\n0x3df04c\n0x3df053"]
    BB25["Block 25\n0x3df054\n0x3df05b"]
    BB26["Block 26\n0x3df05c\n0x3df05f"]
    BB27["Block 27\n0x3df060\n0x3df083"]
    BB28["Block 28\n0x3df084\n0x3df087"]
    BB29["Block 29\n0x3df088\n0x3df08f"]
    BB30["Block 30\n0x3df090\n0x3df09f"]
    BB31["Block 31\n0x3df0a0\n0x3df0b3"]
    BB32["Block 32\n0x3df0b4\n0x3df0bf"]
    BB33["Block 33\n0x3df0c0\n0x3df0c3"]
    BB34["Block 34\n0x3df0c4\n0x3df123"]
    BB35["Block 35\n0x3df124\n0x3df127"]
    BB36["Block 36\n0x3df128\n0x3df12f"]
    BB37["Block 37\n0x3df130\n0x3df137"]
    BB38["Block 38\n0x3df138\n0x3df143"]
    BB39["Block 39\n0x3df144\n0x3df14f"]
    BB40["Block 40\n0x3df150\n0x3df163"]
    BB41["Block 41\n0x3df164\n0x3df17f"]
    BB42["Block 42\n0x3df180\n0x3df18f"]
    BB43["Block 43\n0x3df190\n0x3df19f"]
    BB44["Block 44\n0x3df1a0\n0x3df20b"]
    BB45["Block 45\n0x3df20c\n0x3df21b"]
    BB46["Block 46\n0x3df21c\n0x3df23b"]
    BB47["Block 47\n0x3df23c\n0x3df23f"]
    BB48["Block 48\n0x3df240\n0x3df24b"]
    BB49["Block 49\n0x3df24c\n0x3df257"]
    BB50["Block 50\n0x3df258\n0x3df267"]
    BB51["Block 51\n0x3df268\n0x3df277"]
    BB52["Block 52\n0x3df278\n0x3df293"]
    BB53["Block 53\n0x3df294\n0x3df2a3"]
    BB54["Block 54\n0x3df2a4\n0x3df2b7"]
    BB55["Block 55\n0x3df2b8\n0x3df2d7"]
    BB56["Block 56\n0x3df2d8\n0x3df2db"]
    BB57["Block 57\n0x3df2dc\n0x3df2fb"]
    BB58["Block 58\n0x3df2fc\n0x3df313"]
    BB59["Block 59\n0x3df314\n0x3df31f"]
    BB0 -->|"CONDITIONAL JUMP"| BB57
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB34
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB34
    BB7 -->|"UNCONDITIONAL JUMP"| BB56
    BB8 -->|"CONDITIONAL JUMP"| BB3
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB57
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB29
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB30
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB32
    BB16 -->|"UNCONDITIONAL JUMP"| BB56
    BB17 -->|"UNCONDITIONAL JUMP"| BB56
    BB18 -->|"CONDITIONAL JUMP"| BB58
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
    BB28 -->|"UNCONDITIONAL JUMP"| BB33
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB55
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB55
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB48
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB48
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB54
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB56 -->|"FALL THROUGH"| BB57
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB33
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3def08 | 0x3def3f | 14 |
| 1 | 0x3def40 | 0x3def43 | 1 |
| 2 | 0x3def44 | 0x3def53 | 4 |
| 3 | 0x3def54 | 0x3def57 | 1 |
| 4 | 0x3def58 | 0x3def5f | 2 |
| 5 | 0x3def60 | 0x3def67 | 2 |
| 6 | 0x3def68 | 0x3def6f | 2 |
| 7 | 0x3def70 | 0x3def7f | 4 |
| 8 | 0x3def80 | 0x3def87 | 2 |
| 9 | 0x3def88 | 0x3def93 | 3 |
| 10 | 0x3def94 | 0x3def9b | 2 |
| 11 | 0x3def9c | 0x3defab | 4 |
| 12 | 0x3defac | 0x3defbb | 4 |
| 13 | 0x3defbc | 0x3defcb | 4 |
| 14 | 0x3defcc | 0x3defd3 | 2 |
| 15 | 0x3defd4 | 0x3defdb | 2 |
| 16 | 0x3defdc | 0x3defeb | 4 |
| 17 | 0x3defec | 0x3deffb | 4 |
| 18 | 0x3deffc | 0x3defff | 1 |
| 19 | 0x3df000 | 0x3df02b | 11 |
| 20 | 0x3df02c | 0x3df033 | 2 |
| 21 | 0x3df034 | 0x3df03b | 2 |
| 22 | 0x3df03c | 0x3df043 | 2 |
| 23 | 0x3df044 | 0x3df04b | 2 |
| 24 | 0x3df04c | 0x3df053 | 2 |
| 25 | 0x3df054 | 0x3df05b | 2 |
| 26 | 0x3df05c | 0x3df05f | 1 |
| 27 | 0x3df060 | 0x3df083 | 9 |
| 28 | 0x3df084 | 0x3df087 | 1 |
| 29 | 0x3df088 | 0x3df08f | 2 |
| 30 | 0x3df090 | 0x3df09f | 4 |
| 31 | 0x3df0a0 | 0x3df0b3 | 5 |
| 32 | 0x3df0b4 | 0x3df0bf | 3 |
| 33 | 0x3df0c0 | 0x3df0c3 | 1 |
| 34 | 0x3df0c4 | 0x3df123 | 24 |
| 35 | 0x3df124 | 0x3df127 | 1 |
| 36 | 0x3df128 | 0x3df12f | 2 |
| 37 | 0x3df130 | 0x3df137 | 2 |
| 38 | 0x3df138 | 0x3df143 | 3 |
| 39 | 0x3df144 | 0x3df14f | 3 |
| 40 | 0x3df150 | 0x3df163 | 5 |
| 41 | 0x3df164 | 0x3df17f | 7 |
| 42 | 0x3df180 | 0x3df18f | 4 |
| 43 | 0x3df190 | 0x3df19f | 4 |
| 44 | 0x3df1a0 | 0x3df20b | 27 |
| 45 | 0x3df20c | 0x3df21b | 4 |
| 46 | 0x3df21c | 0x3df23b | 8 |
| 47 | 0x3df23c | 0x3df23f | 1 |
| 48 | 0x3df240 | 0x3df24b | 3 |
| 49 | 0x3df24c | 0x3df257 | 3 |
| 50 | 0x3df258 | 0x3df267 | 4 |
| 51 | 0x3df268 | 0x3df277 | 4 |
| 52 | 0x3df278 | 0x3df293 | 7 |
| 53 | 0x3df294 | 0x3df2a3 | 4 |
| 54 | 0x3df2a4 | 0x3df2b7 | 5 |
| 55 | 0x3df2b8 | 0x3df2d7 | 8 |
| 56 | 0x3df2d8 | 0x3df2db | 1 |
| 57 | 0x3df2dc | 0x3df2fb | 8 |
| 58 | 0x3df2fc | 0x3df313 | 6 |
| 59 | 0x3df314 | 0x3df31f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 19 | 22 |
| 16 | 23 |
| 12 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 28 | 32 |
| 26 | 33 |
| 9 | 35 |
| 35 | 36 |
| 35 | 37 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 47 | 48 |
| 47 | 49 |
| 46 | 50 |
| 43 | 53 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 55 | 60 |
| 54 | 61 |
| 61 | 62 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | sampleoff | typedef off_t int64_t |
| parameter | whence | int |
| parameter | input_offset | off_t * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3de3f0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3dda4c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3d2118, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x1000003f, 8) |
| global_write | addr: (unique, 0xc400, 8) |
| global_write | addr: (unique, 0x1000039f, 8) |
| global_write | addr: (unique, 0x100003a7, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x100003af, 8) |
| global_write | addr: (unique, 0x100003b7, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000047, 8) |
| global_write | addr: (unique, 0x10000297, 8) |
| global_write | addr: (unique, 0x1000004f, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x3de3f0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_feedseek["mpg123_feedseek"]
    mpg123_feedseek_caller["mpg123_feedseek"]
    mpg123_feedseek_caller --> mpg123_feedseek
    mpg123_tell_callee["mpg123_tell"]
    mpg123_feedseek -->|"call"| mpg123_tell_callee
    get_next_frame_callee["get_next_frame"]
    mpg123_feedseek -->|"call"| get_next_frame_callee
    INT123_frame_set_seek_callee["INT123_frame_set_seek"]
    mpg123_feedseek -->|"call"| INT123_frame_set_seek_callee
    None_callee[""]
    mpg123_feedseek -->|"call"| None_callee
    free_callee["free"]
    mpg123_feedseek -->|"call"| free_callee
    free_callee["free"]
    mpg123_feedseek -->|"call"| free_callee
    mpg123_tell_callee["mpg123_tell"]
    mpg123_feedseek -->|"call"| mpg123_tell_callee
    fprintf_callee["fprintf"]
    mpg123_feedseek -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_feedseek` | `—` | `0x31f720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `mpg123_tell` | `—` | `0x3de3f0` | `0x3def34` | No | No |  |
| `get_next_frame` | `—` | `0x3dda4c` | `0x3def8c` | No | No |  |
| `INT123_frame_set_seek` | `—` | `0x3d2118` | `0x3df0cc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x3df1f4` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3df280` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3df288` | No | Yes | free |
| `mpg123_tell` | `—` | `0x3de3f0` | `0x3df2d4` | No | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3df314` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940c40` | — | — | DATA | No | Yes |
| `0x31f72c` | mpg123_feedseek | — | COMPUTED_CALL | Yes | Yes |
| `0x86bcd0` | — | — | INDIRECTION | No | Yes |
| `0x89bd98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | mpg123_feedseek | — | WRITE | Yes | Yes |
