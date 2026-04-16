# Function: `mpg123_seek_frame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3df3c4` |
| **Signature** | `off_t mpg123_seek_frame(mpg123_handle * mh, off_t offset, int whence)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 86 |
| **Body Range** | `0x3df3c4` .. `0x3df51b` |

## Function Metadata

**Comment:**

libmpg123.c:1218
DWARF DIE: 1f5f17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3df3c4
 * Signature: off_t mpg123_seek_frame(mpg123_handle * mh, off_t offset, int whence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: get_next_frame @ 0x3dda4c | (global)
 * CALLEE: do_the_seek @ 0x3dece4 | (global)
 * TYPE: long | long
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: int | int
 */

/* libmpg123.c:1218
   DWARF DIE: 1f5f17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

off_t mpg123_seek_frame(mpg123_handle *mh,off_t offset,int whence)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
                    /* Unresolved local var: off_t pos@[???]
                       Unresolved local var: int b@[???] */
  if (mh == (mpg123_handle *)0x0) {
    return -1;
  }
                    /* Begin: inline int init_track(mpg123_handle * mh) */
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int b@[???] */
  if (((mh->to_decode == 0) && (mh->fresh != 0)) && (iVar1 = get_next_frame(mh), iVar1 < 0))
  goto LAB_003df4e8;
  if (whence == 0) {
LAB_003df414:
    if (offset < 0) goto LAB_003df460;
LAB_003df418:
    lVar2 = mh->track_frames;
    if (lVar2 <= offset && 0 < lVar2) {
      offset = lVar2;
    }
  }
  else {
    if (whence != 2) {
      if (whence != 1) {
        iVar1 = 0x14;
        goto LAB_003df504;
      }
      offset = mh->num + offset;
      goto LAB_003df414;
    }
    if (mh->track_frames < 1) {
      iVar1 = 0x13;
LAB_003df504:
      mh->err = iVar1;
      return -1;
    }
    offset = mh->track_frames - offset;
    if (-1 < offset) goto LAB_003df418;
LAB_003df460:
    offset = 0;
  }
                    /* Begin: inline void INT123_frame_set_frameseek(mpg123_handle * fr, off_t fe)
                        */
                    /* Begin: inline off_t ignoreframe(mpg123_handle * fr)
                       Unresolved local var: off_t preshift@[???] */
  mh->firstframe = offset;
  lVar2 = (mh->p).preframes;
  if (mh->lay == 3 && lVar2 < 1) {
    lVar2 = 1;
  }
  lVar3 = 2;
  if (lVar2 < 3 || mh->lay == 3) {
    lVar3 = lVar2;
  }
  mh->ignoreframe = offset - lVar3;
  iVar1 = do_the_seek(mh);
  if (-1 < iVar1) {
                    /* Begin: inline off_t mpg123_tellframe(mpg123_handle * mh) */
    lVar3 = mh->num;
    lVar2 = mh->firstframe;
    if (lVar3 < lVar2) {
      return lVar2;
    }
    if (mh->to_decode == 0) {
      if ((mh->buffer).fill == 0) {
        return lVar3 + 1;
      }
      return lVar3;
    }
    return lVar3;
  }
LAB_003df4e8:
  return (long)iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3df3e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3df3e0` | **CBRANCH** | `` | `(ram, 0x3df508, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3df3e8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3df3ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 4 | `0x3df3f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3df3f0` | **CBRANCH** | `` | `(ram, 0x3df430, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3df3f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x3df3f4` | **CBRANCH** | `` | `(ram, 0x3df414, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3df3f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3df3fc` | **CBRANCH** | `` | `(ram, 0x3df448, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3df400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 11 | `0x3df404` | **CBRANCH** | `` | `(ram, 0x3df4f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3df40c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x3df40c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3df410` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer addition |
| 15 | `0x3df414` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 16 | `0x3df414` | **CBRANCH** | `` | `(ram, 0x3df460, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3df414` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3df418` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3df41c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x3df41c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94f8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3df424` | **INT_SLESSEQUAL** | `(unique, 0x3b00, 1)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Signed integer less-than-or-equal (<=) |
| 22 | `0x3df428` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000092, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3df428` | **INT_SLESS** | `(unique, 0x1000008b, 1)` | `(const, 0x0, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 24 | `0x3df428` | **BOOL_AND** | `(unique, 0x10000092, 1)` | `(unique, 0x3b00, 1), (unique, 0x1000008b, 1)` | Boolean AND |
| 25 | `0x3df428` | **COPY** | `(unique, 0x1000014d, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 26 | `0x3df428` | **COPY** | `(unique, 0x10000155, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 27 | `0x3df430` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 28 | `0x3df430` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3df434` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x3df434` | **CBRANCH** | `` | `(ram, 0x3df3f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3df43c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dda4c, 8), (register, 0x4000, 8)` | Direct function call |
| 32 | `0x3df440` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 33 | `0x3df440` | **CBRANCH** | `` | `(ram, 0x3df3f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3df44c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 35 | `0x3df44c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x94f8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3df454` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 37 | `0x3df454` | **CBRANCH** | `` | `(ram, 0x3df4fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3df458` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4008, 8)` | Integer subtraction |
| 39 | `0x3df45c` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x40a0, 8)` | Signed integer less-than (<) |
| 40 | `0x3df45c` | **CBRANCH** | `` | `(ram, 0x3df418, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3df460` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x3df460` | **COPY** | `(unique, 0x10000145, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 43 | `0x3df464` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000145, 8), (unique, 0x1000014d, 8), (unique, 0x10000155...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3df468` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4a8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3df470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 46 | `0x3df478` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x3df478` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3df47c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x3df47c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3df47c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000da, 8), (const, 0x148, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3df484` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 52 | `0x3df48c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000097, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3df48c` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 54 | `0x3df48c` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(register, 0x4050, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3df48c` | **INT_SLESS** | `(unique, 0x1000008d, 1)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 56 | `0x3df48c` | **BOOL_AND** | `(unique, 0x10000097, 1)` | `(register, 0x108, 1), (unique, 0x1000008d, 1)` | Boolean AND |
| 57 | `0x3df494` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 58 | `0x3df49c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 59 | `0x3df49c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000009b, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3df49c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000135, 8), (unique, 0x1000013d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3df49c` | **INT_SLESS** | `(unique, 0x10000083, 1)` | `(unique, 0x3c900, 8), (const, 0x3, 8)` | Signed integer less-than (<) |
| 62 | `0x3df49c` | **BOOL_OR** | `(unique, 0x1000009b, 1)` | `(unique, 0x10000083, 1), (register, 0x108, 1)` | Boolean OR |
| 63 | `0x3df49c` | **COPY** | `(unique, 0x10000135, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 64 | `0x3df49c` | **COPY** | `(unique, 0x1000013d, 8)` | `(unique, 0x3c900, 8)` | Direct copy/assignment of a value |
| 65 | `0x3df4a0` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 66 | `0x3df4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 67 | `0x3df4a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4b8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3df4ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dece4, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x3df4b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 70 | `0x3df4b0` | **CBRANCH** | `` | `(ram, 0x3df4e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3df4b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 72 | `0x3df4b8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3df4bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 74 | `0x3df4c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Signed integer less-than (<) |
| 75 | `0x3df4c4` | **CBRANCH** | `` | `(ram, 0x3df50c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3df4c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 77 | `0x3df4d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 78 | `0x3df4d0` | **CBRANCH** | `` | `(ram, 0x3df50c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3df4d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x3df4d8` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3df4d8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000fa, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3df4dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x3df4e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3df4e0` | **INT_ADD** | `(unique, 0x34c00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 85 | `0x3df4e8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x3df4e8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3df4f4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 88 | `0x3df4f8` | **BRANCH** | `` | `(ram, 0x3df504, 1)` | Unconditional jump to target address |
| 89 | `0x3df500` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 90 | `0x3df504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4)` | Store value to memory address |
| 91 | `0x3df504` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3df504` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3df50c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 94 | `0x3df50c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x34c00, 8)` | Direct copy/assignment of a value |
| 95 | `0x3df50c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 96 | `0x3df50c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 97 | `0x3df50c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 98 | `0x3df50c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 99 | `0x3df50c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 100 | `0x3df518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 101 | `0x3df518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 102 | `0x3df518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 103 | `0x3df518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 104 | `0x3df518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 105 | `0x3df518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 106 | `0x3df518` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BOOL_AND | Boolean AND |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| BOOL_OR | Boolean OR |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x3b500, 8) | ? | — | 231 | 550 | 319 |
| lVar3 | (unique, 0x10000135, 8) | ? | — | 550 | 936 | 386 |
| lVar3 | (unique, 0x1000013d, 8) | ? | — | 550 | 937 | 387 |
| lVar3 | (register, 0x4040, 8) | ? | — | 251 | 918 | 667 |
| mh | (register, 0x4000, 8) | ? | — | 28 | 902 | 874 |
| offset | (unique, 0x24100, 8) | ? | — | 77 | 766 | 689 |
| offset | (unique, 0x10000145, 8) | ? | — | 731 | 938 | 207 |
| offset | (unique, 0x1000014d, 8) | ? | — | 731 | 939 | 208 |
| offset | (unique, 0x10000155, 8) | ? | — | 731 | 940 | 209 |
| offset | (register, 0x4008, 8) | ? | — | 77 | 766 | 689 |
| offset | (register, 0x4040, 8) | ? | — | 140 | 731 | 591 |
| offset | (register, 0x40a0, 8) | ? | — | 101 | 939 | 838 |
| offset | (register, 0x40a0, 8) | ? | — | 83 | 766 | 683 |
| offset | (register, 0x40a0, 8) | ? | — | 345 | 765 | 420 |
| lVar2 | (unique, 0x3c900, 8) | ? | — | 555 | 937 | 382 |
| lVar2 | (unique, 0x3c900, 8) | ? | — | 189 | 555 | 366 |
| lVar2 | (register, 0x4000, 8) | ? | — | 253 | 920 | 667 |
| lVar2 | (register, 0x4040, 8) | ? | — | 91 | 940 | 849 |
| lVar2 | (register, 0x4050, 8) | ? | — | 152 | 832 | 680 |
| whence | (register, 0x4010, 4) | ? | — | 43 | 61 | 18 |
| iVar1 | (register, 0x4000, 4) | ? | — | 314 | 792 | 478 |
| iVar1 | (register, 0x4000, 4) | ? | — | 240 | 792 | 552 |
| iVar1 | (register, 0x4000, 4) | ? | — | 360 | 792 | 432 |
| iVar1 | (register, 0x4048, 4) | ? | — | 325 | 807 | 482 |
| iVar1 | (register, 0x4048, 4) | ? | — | 805 | 807 | 2 |
| iVar1 | (register, 0x4048, 4) | ? | — | 806 | 807 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| offset | typedef off_t int64_t | 9 |
| whence | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| mh | mpg123_handle * | (register, 0x4000, 8) |
| lVar2 | long | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (unique, 0x3b500, 8) | 0x3df49c | INT_SUB@0x3df4a0 |
| offset | (register, 0x4040, 8) | 0x3df464 | STORE@0x3df470, INT_SUB@0x3df4a0 |
| offset | (register, 0x40a0, 8) | 0x3df418 | INT_SLESSEQUAL@0x3df424, COPY@0x3df428 |
| offset | (register, 0x40a0, 8) | 0x3df414 | INT_SLESS@0x3df414, MULTIEQUAL@0x3df418 |
| lVar2 | (unique, 0x3c900, 8) | 0x3df48c | INT_SLESS@0x3df49c, COPY@0x3df49c |
| iVar1 | (register, 0x4000, 4) | 0x3df4e8 | INT_SEXT@0x3df4e8 |
| iVar1 | (register, 0x4048, 4) | 0x3df504 | STORE@0x3df504 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 81

## Decompiler AST

Nodes: 246 | Edges: 245

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3df3c4 | — |
| block_1 | BlockNode | B1 | 0x3df508 | — |
| block_2 | BlockNode | B2 | 0x3df3e4 | — |
| block_3 | BlockNode | B3 | 0x3df430 | — |
| block_4 | BlockNode | B4 | 0x3df438 | — |
| block_5 | BlockNode | B5 | 0x3df3f4 | — |
| block_6 | BlockNode | B6 | 0x3df3f8 | — |
| block_7 | BlockNode | B7 | 0x3df400 | — |
| block_8 | BlockNode | B8 | 0x3df4f0 | — |
| block_9 | BlockNode | B9 | 0x3df408 | — |
| block_10 | BlockNode | B10 | 0x3df448 | — |
| block_11 | BlockNode | B11 | 0x3df4fc | — |
| block_12 | BlockNode | B12 | 0x3df504 | — |
| block_13 | BlockNode | B13 | 0x3df458 | — |
| block_14 | BlockNode | B14 | 0x3df414 | — |
| block_15 | BlockNode | B15 | 0x3df418 | — |
| block_16 | BlockNode | B16 | 0x3df428 | — |
| block_17 | BlockNode | B17 | 0x3df460 | — |
| block_18 | BlockNode | B18 | 0x3df464 | — |
| block_19 | BlockNode | B19 | 0x3df48c | — |
| block_20 | BlockNode | B20 | 0x3df48c | — |
| block_21 | BlockNode | B21 | 0x3df49c | — |
| block_22 | BlockNode | B22 | 0x3df49c | — |
| block_23 | BlockNode | B23 | 0x3df4b4 | — |
| block_24 | BlockNode | B24 | 0x3df50c | — |
| block_25 | BlockNode | B25 | 0x3df4c8 | — |
| block_26 | BlockNode | B26 | 0x3df50c | — |
| block_27 | BlockNode | B27 | 0x3df4d4 | — |
| block_28 | BlockNode | B28 | 0x3df50c | — |
| block_29 | BlockNode | B29 | 0x3df4e0 | — |
| block_30 | BlockNode | B30 | 0x3df4e8 | — |
| stmt_0 | StmtNode | assignment | 0x3df3e0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3df3e0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3df508, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3df3e8 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3df3ec | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3df3f0 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3df3f0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3df430, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3df3f4 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3df3f4 | 7 |
| expr_15 | ExprNode | None (ram, 0x3df414, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3df3f8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3df3fc | 9 |
| expr_19 | ExprNode | None (ram, 0x3df448, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3df400 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3df404 | 11 |
| expr_23 | ExprNode | None (ram, 0x3df4f0, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3df40c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3df40c | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3df410 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3df414 | 15 |
| expr_31 | ExprNode | (unique, 0x30800, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3df414 | 16 |
| expr_33 | ExprNode | None (ram, 0x3df460, 1), (unique, 0x30800, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3df414 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (unique, 0x24100, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3df418 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3df41c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3df41c | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94f8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3df424 | 21 |
| expr_43 | ExprNode | (unique, 0x3b00, 1) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3df428 | 22 |
| expr_45 | ExprNode | None (const, 0x2, 1), (unique, 0x10000092, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3df428 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008b, 1) (const, 0x0, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3df428 | 24 |
| expr_49 | ExprNode | (unique, 0x10000092, 1) (unique, 0x3b00, 1), (unique, 0x1000008b, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3df428 | 25 |
| expr_51 | ExprNode | (unique, 0x1000014d, 8) (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3df428 | 26 |
| expr_53 | ExprNode | (unique, 0x10000155, 8) (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3df430 | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3df430 | 28 |
| expr_57 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3df434 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3df434 | 30 |
| expr_61 | ExprNode | None (ram, 0x3df3f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | call | 0x3df43c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x3dda4c, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3df440 | 32 |
| expr_65 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3df440 | 33 |
| expr_67 | ExprNode | None (ram, 0x3df3f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3df44c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3df44c | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x94f8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3df454 | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3df454 | 37 |
| expr_75 | ExprNode | None (ram, 0x3df4fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3df458 | 38 |
| expr_77 | ExprNode | (register, 0x40a0, 8) (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3df45c | 39 |
| expr_79 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x40a0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3df45c | 40 |
| expr_81 | ExprNode | None (ram, 0x3df418, 1), (unique, 0x30800, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3df460 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3df460 | 42 |
| expr_85 | ExprNode | (unique, 0x10000145, 8) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3df464 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (unique, 0x10000145, 8), (unique, 0x1000014d, 8), (uniq... | — | — |
| stmt_88 | StmtNode | assignment | 0x3df468 | 44 |
| expr_89 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4a8, 8) | — | — |
| stmt_90 | StmtNode | store | 0x3df470 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | load | 0x3df478 | 46 |
| expr_93 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3df478 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_96 | StmtNode | load | 0x3df47c | 48 |
| expr_97 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3df47c | 49 |
| expr_99 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3df47c | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000da, 8), (const, 0x148, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3df484 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3df48c | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (unique, 0x10000097, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3df48c | 53 |
| expr_107 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3df48c | 54 |
| expr_109 | ExprNode | (unique, 0x3c900, 8) (register, 0x4050, 8), (unique, 0x3c900, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3df48c | 55 |
| expr_111 | ExprNode | (unique, 0x1000008d, 1) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3df48c | 56 |
| expr_113 | ExprNode | (unique, 0x10000097, 1) (register, 0x108, 1), (unique, 0x1000008d, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3df494 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3df49c | 58 |
| expr_117 | ExprNode | (unique, 0x3b500, 8) (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x3df49c | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (unique, 0x1000009b, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3df49c | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000135, 8), (unique, 0x1000013d, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3df49c | 61 |
| expr_123 | ExprNode | (unique, 0x10000083, 1) (unique, 0x3c900, 8), (const, 0x3, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3df49c | 62 |
| expr_125 | ExprNode | (unique, 0x1000009b, 1) (unique, 0x10000083, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3df49c | 63 |
| expr_127 | ExprNode | (unique, 0x10000135, 8) (unique, 0x3b500, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3df49c | 64 |
| expr_129 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x3c900, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3df4a0 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_132 | StmtNode | store | 0x3df4a8 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3df4a8 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4b8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x3df4ac | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x3dece4, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3df4b0 | 69 |
| expr_139 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3df4b0 | 70 |
| expr_141 | ExprNode | None (ram, 0x3df4e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_142 | StmtNode | load | 0x3df4b8 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3df4b8 | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3df4bc | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3df4c4 | 74 |
| expr_149 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x3df4c4 | 75 |
| expr_151 | ExprNode | None (ram, 0x3df50c, 1), (unique, 0x2400, 1) | — | — |
| stmt_152 | StmtNode | load | 0x3df4c8 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3df4d0 | 77 |
| expr_155 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3df4d0 | 78 |
| expr_157 | ExprNode | None (ram, 0x3df50c, 1), (unique, 0x31300, 1) | — | — |
| stmt_158 | StmtNode | load | 0x3df4d8 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3df4d8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3df4d8 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fa, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3df4dc | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x3df4e0 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3df4e0 | 84 |
| expr_169 | ExprNode | (unique, 0x34c00, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3df4e8 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3df4e8 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3df4f4 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 4) (const, 0x14, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x3df4f8 | 88 |
| expr_177 | ExprNode | None (ram, 0x3df504, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3df500 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 4) (const, 0x13, 4) | — | — |
| stmt_180 | StmtNode | store | 0x3df504 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3df504 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3df504 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3df50c | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3df50c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (unique, 0x34c00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3df50c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3df50c | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3df50c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3df50c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3df50c | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_200 | StmtNode | return | 0x3df518 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | return | 0x3df518 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | return | 0x3df518 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | return | 0x3df518 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | return | 0x3df518 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | return | 0x3df518 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | return | 0x3df518 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3df3e0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3df3e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3df508, 1) |  | (ram, 0x3df508, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3df3e8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 3 | 0x3df3ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 4 | 0x3df3f0 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3df3f0 | if ((unique, 0x31500, 1)) goto (ram, 0x3df430, 1) |  | (ram, 0x3df430, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3df3f4 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3df3f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3df414, 1) |  | (ram, 0x3df414, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x3df3f8 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 9 | 0x3df3fc | if ((register, 0x108, 1)) goto (ram, 0x3df448, 1) |  | (ram, 0x3df448, 1), (register, 0x108, 1) | inferred |
| 10 | 0x3df400 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1, 4) | inferred |
| 11 | 0x3df404 | if ((register, 0x108, 1)) goto (ram, 0x3df4f0, 1) |  | (ram, 0x3df4f0, 1), (register, 0x108, 1) | inferred |
| 12 | 0x3df40c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x3df40c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 14 | 0x3df410 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (register, 0x4008, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 15 | 0x3df414 | (unique, 0x30800, 1) = int_sless((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3df414 | if ((unique, 0x30800, 1)) goto (ram, 0x3df460, 1) |  | (ram, 0x3df460, 1), (unique, 0x30800, 1) | inferred |
| 17 | 0x3df414 | (register, 0x40a0, 8) = phi((register, 0x4008, 8), (unique, 0x24100, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (unique, 0x24100, 8) | inferred |
| 18 | 0x3df418 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 19 | 0x3df41c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x3df41c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94f8, 8) | inferred |
| 21 | 0x3df424 | (unique, 0x3b00, 1) = int_slessequal((register, 0x4040, 8), (register, 0x40a0, 8)) | (unique, 0x3b00, 1) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 22 | 0x3df428 | if ((unique, 0x10000092, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000092, 1) | inferred |
| 23 | 0x3df428 | (unique, 0x1000008b, 1) = int_sless((const, 0x0, 8), (register, 0x4040, 8)) | (unique, 0x1000008b, 1) | (const, 0x0, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x3df428 | (unique, 0x10000092, 1) = bool_and((unique, 0x3b00, 1), (unique, 0x1000008b, 1)) | (unique, 0x10000092, 1) | (unique, 0x3b00, 1), (unique, 0x1000008b, 1) | inferred |
| 25 | 0x3df428 | (unique, 0x1000014d, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000014d, 8) | (register, 0x40a0, 8) | inferred |
| 26 | 0x3df428 | (unique, 0x10000155, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000155, 8) | (register, 0x4040, 8) | inferred |
| 27 | 0x3df430 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 28 | 0x3df430 | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3df434 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x3df434 | if ((unique, 0x31500, 1)) goto (ram, 0x3df3f4, 1) |  | (ram, 0x3df3f4, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x3df43c | (register, 0x4000, 4) = (ram, 0x3dda4c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3dda4c, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x3df440 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x3df440 | if ((unique, 0x30c00, 1)) goto (ram, 0x3df3f4, 1) |  | (ram, 0x3df3f4, 1), (unique, 0x30c00, 1) | inferred |
| 34 | 0x3df44c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 35 | 0x3df44c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x94f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x94f8, 8) | inferred |
| 36 | 0x3df454 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 37 | 0x3df454 | if ((unique, 0x2400, 1)) goto (ram, 0x3df4fc, 1) |  | (ram, 0x3df4fc, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x3df458 | (register, 0x40a0, 8) = (register, 0x4040, 8) - (register, 0x4008, 8) | (register, 0x40a0, 8) | (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 39 | 0x3df45c | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x40a0, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x40a0, 8) | inferred |
| 40 | 0x3df45c | if ((unique, 0x30800, 1)) goto (ram, 0x3df418, 1) |  | (ram, 0x3df418, 1), (unique, 0x30800, 1) | inferred |
| 41 | 0x3df460 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x3df460 | (unique, 0x10000145, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000145, 8) | (register, 0x4040, 8) | inferred |
| 43 | 0x3df464 | (register, 0x4040, 8) = phi((unique, 0x10000145, 8), (unique, 0x1000014d, 8), (unique, 0x10000155, 8)) | (register, 0x4040, 8) | (unique, 0x10000145, 8), (unique, 0x1000014d, 8), (unique, 0x100001... | inferred |
| 44 | 0x3df468 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4a8, 8) | inferred |
| 45 | 0x3df470 | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 46 | 0x3df478 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x3df478 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 48 | 0x3df47c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x3df47c | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 50 | 0x3df47c | (unique, 0xe300, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x148, 8)) | (unique, 0xe300, 8) | (unique, 0x100000da, 8), (const, 0x148, 8) | inferred |
| 51 | 0x3df484 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 52 | 0x3df48c | if ((unique, 0x10000097, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000097, 1) | inferred |
| 53 | 0x3df48c | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 54 | 0x3df48c | (unique, 0x3c900, 8) = phi((register, 0x4050, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (register, 0x4050, 8), (unique, 0x3c900, 8) | inferred |
| 55 | 0x3df48c | (unique, 0x1000008d, 1) = int_sless((register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x1000008d, 1) | (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3df48c | (unique, 0x10000097, 1) = bool_and((register, 0x108, 1), (unique, 0x1000008d, 1)) | (unique, 0x10000097, 1) | (register, 0x108, 1), (unique, 0x1000008d, 1) | inferred |
| 57 | 0x3df494 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 58 | 0x3df49c | (unique, 0x3b500, 8) = copy((const, 0x2, 8)) | (unique, 0x3b500, 8) | (const, 0x2, 8) | inferred |
| 59 | 0x3df49c | if ((unique, 0x1000009b, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000009b, 1) | inferred |
| 60 | 0x3df49c | (unique, 0x3b500, 8) = phi((unique, 0x10000135, 8), (unique, 0x1000013d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000135, 8), (unique, 0x1000013d, 8) | inferred |
| 61 | 0x3df49c | (unique, 0x10000083, 1) = int_sless((unique, 0x3c900, 8), (const, 0x3, 8)) | (unique, 0x10000083, 1) | (unique, 0x3c900, 8), (const, 0x3, 8) | inferred |
| 62 | 0x3df49c | (unique, 0x1000009b, 1) = bool_or((unique, 0x10000083, 1), (register, 0x108, 1)) | (unique, 0x1000009b, 1) | (unique, 0x10000083, 1), (register, 0x108, 1) | inferred |
| 63 | 0x3df49c | (unique, 0x10000135, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000135, 8) | (unique, 0x3b500, 8) | inferred |
| 64 | 0x3df49c | (unique, 0x1000013d, 8) = copy((unique, 0x3c900, 8)) | (unique, 0x1000013d, 8) | (unique, 0x3c900, 8) | inferred |
| 65 | 0x3df4a0 | (register, 0x4040, 8) = (register, 0x4040, 8) - (unique, 0x3b500, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | exact |
| 66 | 0x3df4a8 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 67 | 0x3df4a8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4b8, 8) | inferred |
| 68 | 0x3df4ac | (register, 0x4000, 4) = (ram, 0x3dece4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3dece4, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x3df4b0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 70 | 0x3df4b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3df4e8, 1) |  | (ram, 0x3df4e8, 1), (unique, 0x30c00, 1) | inferred |
| 71 | 0x3df4b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 72 | 0x3df4b8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 73 | 0x3df4bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 74 | 0x3df4c4 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (register, 0x4000, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 75 | 0x3df4c4 | if ((unique, 0x2400, 1)) goto (ram, 0x3df50c, 1) |  | (ram, 0x3df50c, 1), (unique, 0x2400, 1) | inferred |
| 76 | 0x3df4c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 77 | 0x3df4d0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 78 | 0x3df4d0 | if ((unique, 0x31300, 1)) goto (ram, 0x3df50c, 1) |  | (ram, 0x3df50c, 1), (unique, 0x31300, 1) | inferred |
| 79 | 0x3df4d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x3df4d8 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 81 | 0x3df4d8 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fa, 8), (const, 0x10, 8) | inferred |
| 82 | 0x3df4dc | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 83 | 0x3df4e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x3df4e0 | (unique, 0x34c00, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x34c00, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 85 | 0x3df4e8 | (register, 0x4000, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 86 | 0x3df4e8 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 87 | 0x3df4f4 | (register, 0x4048, 4) = copy((const, 0x14, 4)) | (register, 0x4048, 4) | (const, 0x14, 4) | inferred |
| 88 | 0x3df4f8 | branch((ram, 0x3df504, 1)) |  | (ram, 0x3df504, 1) | inferred |
| 89 | 0x3df500 | (register, 0x4048, 4) = copy((const, 0x13, 4)) | (register, 0x4048, 4) | (const, 0x13, 4) | inferred |
| 90 | 0x3df504 | *((unique, 0xe300, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 4) | exact |
| 91 | 0x3df504 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 92 | 0x3df504 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 93 | 0x3df50c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x3df50c | (register, 0x4000, 8) = copy((unique, 0x34c00, 8)) | (register, 0x4000, 8) | (unique, 0x34c00, 8) | inferred |
| 95 | 0x3df50c | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 96 | 0x3df50c | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 97 | 0x3df50c | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 98 | 0x3df50c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x3df50c | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 100 | 0x3df518 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 101 | 0x3df518 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x3df518 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x3df518 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x3df518 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 105 | 0x3df518 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x3df518 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x3df3c4\n0x3df3e0"]
    BB1["Block 1\n0x3df508\n0x3df518"]
    BB2["Block 2\n0x3df3e4\n0x3df3f0"]
    BB3["Block 3\n0x3df430\n0x3df434"]
    BB4["Block 4\n0x3df438\n0x3df440"]
    BB5["Block 5\n0x3df3f4\n0x3df3f4"]
    BB6["Block 6\n0x3df3f8\n0x3df3fc"]
    BB7["Block 7\n0x3df400\n0x3df404"]
    BB8["Block 8\n0x3df4f0\n0x3df4f8"]
    BB9["Block 9\n0x3df408\n0x3df410"]
    BB10["Block 10\n0x3df448\n0x3df454"]
    BB11["Block 11\n0x3df4fc\n0x3df500"]
    BB12["Block 12\n0x3df504\n0x3df518"]
    BB13["Block 13\n0x3df458\n0x3df45c"]
    BB14["Block 14\n0x3df414\n0x3df414"]
    BB15["Block 15\n0x3df418\n0x3df428"]
    BB16["Block 16\n0x3df428\n0x3df428"]
    BB17["Block 17\n0x3df460\n0x3df460"]
    BB18["Block 18\n0x3df464\n0x3df48c"]
    BB19["Block 19\n0x3df48c\n0x3df48c"]
    BB20["Block 20\n0x3df48c\n0x3df49c"]
    BB21["Block 21\n0x3df49c\n0x3df49c"]
    BB22["Block 22\n0x3df49c\n0x3df4b0"]
    BB23["Block 23\n0x3df4b4\n0x3df4c4"]
    BB24["Block 24\n0x3df50c\n0x3df518"]
    BB25["Block 25\n0x3df4c8\n0x3df4d0"]
    BB26["Block 26\n0x3df50c\n0x3df518"]
    BB27["Block 27\n0x3df4d4\n0x3df4e0"]
    BB28["Block 28\n0x3df50c\n0x3df518"]
    BB29["Block 29\n0x3df4e0\n0x3df518"]
    BB30["Block 30\n0x3df4e8\n0x3df518"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB30
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3df3c4 | 0x3df3e0 | 0 | 2 |
| 1 | 0x3df508 | 0x3df518 | 1 | 0 |
| 2 | 0x3df3e4 | 0x3df3f0 | 1 | 2 |
| 3 | 0x3df430 | 0x3df434 | 1 | 2 |
| 4 | 0x3df438 | 0x3df440 | 1 | 2 |
| 5 | 0x3df3f4 | 0x3df3f4 | 3 | 2 |
| 6 | 0x3df3f8 | 0x3df3fc | 1 | 2 |
| 7 | 0x3df400 | 0x3df404 | 1 | 2 |
| 8 | 0x3df4f0 | 0x3df4f8 | 1 | 1 |
| 9 | 0x3df408 | 0x3df410 | 1 | 1 |
| 10 | 0x3df448 | 0x3df454 | 1 | 2 |
| 11 | 0x3df4fc | 0x3df500 | 1 | 1 |
| 12 | 0x3df504 | 0x3df518 | 2 | 0 |
| 13 | 0x3df458 | 0x3df45c | 1 | 2 |
| 14 | 0x3df414 | 0x3df414 | 2 | 2 |
| 15 | 0x3df418 | 0x3df428 | 2 | 2 |
| 16 | 0x3df428 | 0x3df428 | 1 | 1 |
| 17 | 0x3df460 | 0x3df460 | 2 | 1 |
| 18 | 0x3df464 | 0x3df48c | 3 | 2 |
| 19 | 0x3df48c | 0x3df48c | 1 | 1 |
| 20 | 0x3df48c | 0x3df49c | 2 | 2 |
| 21 | 0x3df49c | 0x3df49c | 1 | 1 |
| 22 | 0x3df49c | 0x3df4b0 | 2 | 2 |
| 23 | 0x3df4b4 | 0x3df4c4 | 1 | 2 |
| 24 | 0x3df50c | 0x3df518 | 1 | 0 |
| 25 | 0x3df4c8 | 0x3df4d0 | 1 | 2 |
| 26 | 0x3df50c | 0x3df518 | 1 | 0 |
| 27 | 0x3df4d4 | 0x3df4e0 | 1 | 2 |
| 28 | 0x3df50c | 0x3df518 | 1 | 0 |
| 29 | 0x3df4e0 | 0x3df518 | 1 | 0 |
| 30 | 0x3df4e8 | 0x3df518 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x3df3c4\n0x3df3e3"]
    BB1["Block 1\n0x3df3e4\n0x3df3f3"]
    BB2["Block 2\n0x3df3f4\n0x3df3f7"]
    BB3["Block 3\n0x3df3f8\n0x3df3ff"]
    BB4["Block 4\n0x3df400\n0x3df407"]
    BB5["Block 5\n0x3df408\n0x3df413"]
    BB6["Block 6\n0x3df414\n0x3df417"]
    BB7["Block 7\n0x3df418\n0x3df42f"]
    BB8["Block 8\n0x3df430\n0x3df437"]
    BB9["Block 9\n0x3df438\n0x3df443"]
    BB10["Block 10\n0x3df444\n0x3df447"]
    BB11["Block 11\n0x3df448\n0x3df457"]
    BB12["Block 12\n0x3df458\n0x3df45f"]
    BB13["Block 13\n0x3df460\n0x3df463"]
    BB14["Block 14\n0x3df464\n0x3df4b3"]
    BB15["Block 15\n0x3df4b4\n0x3df4c7"]
    BB16["Block 16\n0x3df4c8\n0x3df4d3"]
    BB17["Block 17\n0x3df4d4\n0x3df4e7"]
    BB18["Block 18\n0x3df4e8\n0x3df4ef"]
    BB19["Block 19\n0x3df4f0\n0x3df4fb"]
    BB20["Block 20\n0x3df4fc\n0x3df503"]
    BB21["Block 21\n0x3df504\n0x3df507"]
    BB22["Block 22\n0x3df508\n0x3df50b"]
    BB23["Block 23\n0x3df50c\n0x3df51b"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB23
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3df3c4 | 0x3df3e3 | 8 |
| 1 | 0x3df3e4 | 0x3df3f3 | 4 |
| 2 | 0x3df3f4 | 0x3df3f7 | 1 |
| 3 | 0x3df3f8 | 0x3df3ff | 2 |
| 4 | 0x3df400 | 0x3df407 | 2 |
| 5 | 0x3df408 | 0x3df413 | 3 |
| 6 | 0x3df414 | 0x3df417 | 1 |
| 7 | 0x3df418 | 0x3df42f | 6 |
| 8 | 0x3df430 | 0x3df437 | 2 |
| 9 | 0x3df438 | 0x3df443 | 3 |
| 10 | 0x3df444 | 0x3df447 | 1 |
| 11 | 0x3df448 | 0x3df457 | 4 |
| 12 | 0x3df458 | 0x3df45f | 2 |
| 13 | 0x3df460 | 0x3df463 | 1 |
| 14 | 0x3df464 | 0x3df4b3 | 20 |
| 15 | 0x3df4b4 | 0x3df4c7 | 5 |
| 16 | 0x3df4c8 | 0x3df4d3 | 3 |
| 17 | 0x3df4d4 | 0x3df4e7 | 5 |
| 18 | 0x3df4e8 | 0x3df4ef | 2 |
| 19 | 0x3df4f0 | 0x3df4fb | 3 |
| 20 | 0x3df4fc | 0x3df503 | 2 |
| 21 | 0x3df504 | 0x3df507 | 1 |
| 22 | 0x3df508 | 0x3df50b | 1 |
| 23 | 0x3df50c | 0x3df51b | 4 |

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
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 6 | 12 |
| 10 | 13 |
| 5 | 14 |
| 5 | 15 |
| 15 | 16 |
| 5 | 17 |
| 5 | 18 |
| 22 | 23 |
| 23 | 25 |
| 25 | 27 |
| 23 | 28 |
| 27 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |
| parameter | offset | typedef off_t int64_t |
| parameter | whence | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3dda4c, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3dece4, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    mpg123_seek_frame["mpg123_seek_frame"]
    get_next_frame_callee["get_next_frame"]
    mpg123_seek_frame -->|"call"| get_next_frame_callee
    do_the_seek_callee["do_the_seek"]
    mpg123_seek_frame -->|"call"| do_the_seek_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `get_next_frame` | `—` | `0x3dda4c` | `0x3df43c` | No | No |  |
| `do_the_seek` | `—` | `0x3dece4` | `0x3df4ac` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bce0` | — | — | INDIRECTION | No | Yes |
| `0x89bdf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | mpg123_seek_frame | — | WRITE | Yes | Yes |
