# Function: `mpg123_scan`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3deabc` |
| **Signature** | `int mpg123_scan(mpg123_handle * mh)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 138 |
| **Body Range** | `0x3deabc` .. `0x3dece3` |

## Function Metadata

**Comment:**

libmpg123.c:1298
DWARF DIE: 1f5a4a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3deabc
 * Signature: int mpg123_scan(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: get_next_frame @ 0x3dda4c | (global)
 * CALLEE: INT123_read_frame @ 0x3df8b4 | (global)
 * TYPE: int * | int
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: off_t * | off_t
 * TYPE: long | long
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 */

/* libmpg123.c:1298
   DWARF DIE: 1f5a4a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_scan(mpg123_handle *mh)

{
  int *piVar1;
  off_t *poVar2;
  off_t *poVar3;
  off_t *poVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  off_t oVar8;
  long lVar9;
  long lVar10;
  
                    /* Unresolved local var: int b@[???]
                       Unresolved local var: off_t backframe@[???]
                       Unresolved local var: int to_ignore@[???]
                       Unresolved local var: int to_decode@[???] */
  if (mh != (mpg123_handle *)0x0) {
    if (((byte)(mh->rdat).flags >> 2 & 1) == 0) {
      mh->err = 0x17;
    }
    else {
                    /* Begin: inline int init_track(mpg123_handle * mh) */
      piVar1 = &mh->to_decode;
      iVar7 = *piVar1;
      if (iVar7 == 0) {
        if (mh->fresh == 0) {
          iVar7 = 0;
        }
        else {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int b@[???] */
          iVar7 = get_next_frame(mh);
          if (iVar7 < 0) {
            return -(uint)(iVar7 != -0xc);
          }
          iVar7 = *piVar1;
        }
      }
      poVar2 = &mh->num;
      lVar10 = *poVar2;
      iVar5 = mh->to_ignore;
      iVar6 = (*mh->rd->seek_frame)(mh,0);
      if ((-1 < iVar6) && (*poVar2 == 0)) {
        poVar3 = &mh->track_frames;
        *poVar3 = 1;
        iVar6 = mh->lay;
        if (iVar6 == 1) {
          oVar8 = 0x180;
        }
        else if (iVar6 == 2) {
          oVar8 = 0x480;
        }
        else if (mh->lsf == 0) {
          oVar8 = 0x240;
          if (mh->mpeg25 == 0) {
            oVar8 = 0x480;
          }
        }
        else {
          oVar8 = 0x240;
        }
        poVar4 = &mh->track_samples;
        *poVar4 = oVar8;
        iVar6 = INT123_read_frame(mh);
        if (iVar6 == 1) {
          do {
            *poVar3 = *poVar3 + 1;
            iVar6 = mh->lay;
            if (iVar6 == 1) {
              lVar9 = 0x180;
            }
            else if ((iVar6 == 2) || ((mh->lsf == 0 && (mh->mpeg25 == 0)))) {
              lVar9 = 0x480;
            }
            else {
              lVar9 = 0x240;
            }
            *poVar4 = *poVar4 + lVar9;
            iVar6 = INT123_read_frame(mh);
          } while (iVar6 == 1);
        }
        iVar6 = (*mh->rd->seek_frame)(mh,lVar10);
        if ((-1 < iVar6) && (*poVar2 == lVar10)) {
          *piVar1 = iVar7;
          mh->to_ignore = iVar5;
          return 0;
        }
      }
    }
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3deae0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3deae0` | **CBRANCH** | `` | `(ram, 0x3deb50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3deae8` | **LOAD** | `(unique, 0x100000ff, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3deae8` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3deae8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000006f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3deae8` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x100000ff, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x3deaec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x3deaec` | **CBRANCH** | `` | `(ram, 0x3deb00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3deaec` | **INT_RIGHT** | `(unique, 0x10000059, 1)` | `(unique, 0x4a300, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x3deaec` | **INT_AND** | `(unique, 0x1000005a, 1)` | `(unique, 0x10000059, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x3deaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x17, 4)` | Store value to memory address |
| 11 | `0x3deaf8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3deafc` | **BRANCH** | `` | `(ram, 0x3deb50, 1)` | Unconditional jump to target address |
| 13 | `0x3deb04` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3deb08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 15 | `0x3deb0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 16 | `0x3deb0c` | **CBRANCH** | `` | `(ram, 0x3deb74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3deb10` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3deb18` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3deb1c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3deb20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 21 | `0x3deb28` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4a4, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3deb2c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 23 | `0x3deb30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x3deb30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3deb34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 26 | `0x3deb40` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 27 | `0x3deb44` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 28 | `0x3deb44` | **CBRANCH** | `` | `(ram, 0x3deb50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3deb48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 30 | `0x3deb4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x3deb4c` | **CBRANCH** | `` | `(ram, 0x3deb90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3deb70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 33 | `0x3deb70` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 34 | `0x3deb70` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3be00, 4)` | Direct copy/assignment of a value |
| 35 | `0x3deb70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 36 | `0x3deb70` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x3deb70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 38 | `0x3deb74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 39 | `0x3deb74` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3deb78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x3deb78` | **CBRANCH** | `` | `(ram, 0x3debcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3deb80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dda4c, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x3deb84` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 44 | `0x3deb84` | **CBRANCH** | `` | `(ram, 0x3debd4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3deb88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 46 | `0x3deb8c` | **BRANCH** | `` | `(ram, 0x3deb10, 1)` | Unconditional jump to target address |
| 47 | `0x3deb9c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x94f8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3deba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 8)` | Store value to memory address |
| 49 | `0x3deba4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3deba8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 51 | `0x3debb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 52 | `0x3debb8` | **CBRANCH** | `` | `(ram, 0x3debe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3debbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 54 | `0x3debc0` | **CBRANCH** | `` | `(ram, 0x3debe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3debc4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 56 | `0x3debc8` | **BRANCH** | `` | `(ram, 0x3dec14, 1)` | Unconditional jump to target address |
| 57 | `0x3debcc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 58 | `0x3debd0` | **BRANCH** | `` | `(ram, 0x3deb10, 1)` | Unconditional jump to target address |
| 59 | `0x3debd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffff4, 4)` | Integer inequality comparison (!=) |
| 60 | `0x3debd8` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x3debd8` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 62 | `0x3debe0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 63 | `0x3debe4` | **BRANCH** | `` | `(ram, 0x3dec14, 1)` | Unconditional jump to target address |
| 64 | `0x3debec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 65 | `0x3debec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3debf0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 67 | `0x3debf0` | **CBRANCH** | `` | `(ram, 0x3debfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3debf4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 69 | `0x3debf8` | **BRANCH** | `` | `(ram, 0x3dec14, 1)` | Unconditional jump to target address |
| 70 | `0x3dec00` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x3dec00` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3dec08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x3dec10` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 74 | `0x3dec10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3dec10` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 76 | `0x3dec14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3dec18` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9500, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3dec20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 79 | `0x3dec24` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3df8b4, 8), (register, 0x4000, 8)` | Direct function call |
| 80 | `0x3dec28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 81 | `0x3dec2c` | **CBRANCH** | `` | `(ram, 0x3deca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3dec38` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3dec3c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3dec44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 85 | `0x3dec48` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 86 | `0x3dec4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 87 | `0x3dec50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 88 | `0x3dec54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 89 | `0x3dec58` | **CBRANCH** | `` | `(ram, 0x3dec6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3dec5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 91 | `0x3dec60` | **CBRANCH** | `` | `(ram, 0x3dec74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3dec64` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 93 | `0x3dec68` | **BRANCH** | `` | `(ram, 0x3dec8c, 1)` | Unconditional jump to target address |
| 94 | `0x3dec6c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 95 | `0x3dec70` | **BRANCH** | `` | `(ram, 0x3dec8c, 1)` | Unconditional jump to target address |
| 96 | `0x3dec74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 97 | `0x3dec78` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x3dec78` | **CBRANCH** | `` | `(ram, 0x3dec88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3dec80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 100 | `0x3dec84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 101 | `0x3dec84` | **CBRANCH** | `` | `(ram, 0x3dec64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3dec88` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 103 | `0x3dec8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 104 | `0x3dec8c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3dec94` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 106 | `0x3dec98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 107 | `0x3dec9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3df8b4, 8), (register, 0x4000, 8)` | Direct function call |
| 108 | `0x3deca0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 109 | `0x3deca4` | **CBRANCH** | `` | `(ram, 0x3dec44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3deca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 111 | `0x3decb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x3decb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3decbc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40c0, 8)` | Indirect (virtual/computed) function call |
| 114 | `0x3decc0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 115 | `0x3decc0` | **CBRANCH** | `` | `(ram, 0x3deb50, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3decc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 117 | `0x3decc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Integer equality comparison (==) |
| 118 | `0x3deccc` | **CBRANCH** | `` | `(ram, 0x3deb50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x3decd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 120 | `0x3decdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4)` | Store value to memory address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (unique, 0x24100, 8) | ? | — | 123 | 1055 | 932 |
| mh | (register, 0x4000, 8) | ? | — | 45 | 1067 | 1022 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 158 | 369 | 211 |
| poVar4 | (unique, 0x24100, 8) | ? | — | 235 | 1065 | 830 |
| poVar3 | (unique, 0x24100, 8) | ? | — | 185 | 1061 | 876 |
| poVar2 | (unique, 0x24100, 8) | ? | — | 154 | 1057 | 903 |
| lVar9 | (register, 0x4040, 8) | ? | — | 313 | 790 | 477 |
| lVar9 | (register, 0x4040, 8) | ? | — | 305 | 790 | 485 |
| lVar9 | (register, 0x4040, 8) | ? | — | 383 | 790 | 407 |
| lVar9 | (register, 0x4040, 8) | ? | — | 386 | 790 | 404 |
| oVar8 | (unique, 0x3b500, 8) | ? | — | 419 | 796 | 377 |
| oVar8 | (unique, 0x3b500, 8) | ? | — | 421 | 796 | 375 |
| oVar8 | (register, 0x4040, 8) | ? | — | 235 | 796 | 561 |
| oVar8 | (register, 0x4040, 8) | ? | — | 223 | 796 | 573 |
| oVar8 | (register, 0x4040, 8) | ? | — | 397 | 796 | 399 |
| oVar8 | (register, 0x4040, 8) | ? | — | 425 | 796 | 371 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 123 | 853 | 730 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 441 | 853 | 412 |
| iVar7 | (register, 0x4000, 4) | ? | — | 434 | 449 | 15 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 362 | 853 | 491 |
| iVar7 | (register, 0x40b0, 4) | ? | — | 853 | 854 | 1 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 194 | 216 | 22 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 280 | 298 | 18 |
| iVar6 | (register, 0x4000, 4) | ? | — | 164 | 167 | 3 |
| iVar6 | (register, 0x4000, 4) | ? | — | 237 | 243 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 320 | 326 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 342 | 345 | 3 |
| lVar10 | (register, 0x40c0, 8) | ? | — | 154 | 354 | 200 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar7 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |
| iVar6 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar9 | (register, 0x4040, 8) | 0x3dec8c | INT_ADD@0x3dec94 |
| oVar8 | (register, 0x4040, 8) | 0x3dec14 | STORE@0x3dec20 |
| iVar7 | (register, 0x40b0, 4) | 0x3deb10 | STORE@0x3decd0 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 87

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3deabc | — |
| block_1 | BlockNode | B1 | 0x3deae4 | — |
| block_2 | BlockNode | B2 | 0x3deb00 | — |
| block_3 | BlockNode | B3 | 0x3deb74 | — |
| block_4 | BlockNode | B4 | 0x3debcc | — |
| block_5 | BlockNode | B5 | 0x3deb7c | — |
| block_6 | BlockNode | B6 | 0x3deb54 | — |
| block_7 | BlockNode | B7 | 0x3deb88 | — |
| block_8 | BlockNode | B8 | 0x3deb10 | — |
| block_9 | BlockNode | B9 | 0x3deb48 | — |
| block_10 | BlockNode | B10 | 0x3deb90 | — |
| block_11 | BlockNode | B11 | 0x3debe0 | — |
| block_12 | BlockNode | B12 | 0x3debbc | — |
| block_13 | BlockNode | B13 | 0x3debe8 | — |
| block_14 | BlockNode | B14 | 0x3debfc | — |
| block_15 | BlockNode | B15 | 0x3dec10 | — |
| block_16 | BlockNode | B16 | 0x3debf4 | — |
| block_17 | BlockNode | B17 | 0x3debc4 | — |
| block_18 | BlockNode | B18 | 0x3dec14 | — |
| block_19 | BlockNode | B19 | 0x3dec30 | — |
| block_20 | BlockNode | B20 | 0x3dec44 | — |
| block_21 | BlockNode | B21 | 0x3dec6c | — |
| block_22 | BlockNode | B22 | 0x3dec5c | — |
| block_23 | BlockNode | B23 | 0x3dec74 | — |
| block_24 | BlockNode | B24 | 0x3dec7c | — |
| block_25 | BlockNode | B25 | 0x3dec64 | — |
| block_26 | BlockNode | B26 | 0x3dec88 | — |
| block_27 | BlockNode | B27 | 0x3dec8c | — |
| block_28 | BlockNode | B28 | 0x3deca8 | — |
| block_29 | BlockNode | B29 | 0x3decc4 | — |
| block_30 | BlockNode | B30 | 0x3deb54 | — |
| block_31 | BlockNode | B31 | 0x3deaf0 | — |
| block_32 | BlockNode | B32 | 0x3deb50 | — |
| stmt_0 | StmtNode | assignment | 0x3deae0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3deae0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3deb50, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3deae8 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ff, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3deae8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3deae8 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006f, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3deae8 | 5 |
| expr_11 | ExprNode | (unique, 0x4a300, 1) (unique, 0x100000ff, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3deaec | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005a, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x3deaec | 7 |
| expr_15 | ExprNode | None (ram, 0x3deb00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3deaec | 8 |
| expr_17 | ExprNode | (unique, 0x10000059, 1) (unique, 0x4a300, 1), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3deaec | 9 |
| expr_19 | ExprNode | (unique, 0x1000005a, 1) (unique, 0x10000059, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | store | 0x3deaf8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x17, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3deaf8 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3deafc | 12 |
| expr_25 | ExprNode | None (ram, 0x3deb50, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3deb04 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x3deb08 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3deb0c | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3deb0c | 16 |
| expr_33 | ExprNode | None (ram, 0x3deb74, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3deb10 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, ... | — | — |
| stmt_36 | StmtNode | assignment | 0x3deb18 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3deb1c | 19 |
| expr_39 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_40 | StmtNode | load | 0x3deb20 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3deb28 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4a4, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3deb2c | 22 |
| expr_45 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | load | 0x3deb30 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3deb30 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3deb34 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_52 | StmtNode | call | 0x3deb40 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x3deb44 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3deb44 | 28 |
| expr_57 | ExprNode | None (ram, 0x3deb50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | load | 0x3deb48 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3deb4c | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x3deb4c | 31 |
| expr_63 | ExprNode | None (ram, 0x3deb90, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | return | 0x3deb70 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3deb70 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3deb70 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (unique, 0x3be00, 4) | — | — |
| stmt_70 | StmtNode | return | 0x3deb70 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3deb70 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | return | 0x3deb70 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | load | 0x3deb74 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3deb74 | 39 |
| expr_79 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3deb78 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3deb78 | 41 |
| expr_83 | ExprNode | None (ram, 0x3debcc, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | call | 0x3deb80 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (ram, 0x3dda4c, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3deb84 | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3deb84 | 44 |
| expr_89 | ExprNode | None (ram, 0x3debd4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | load | 0x3deb88 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3deb8c | 46 |
| expr_93 | ExprNode | None (ram, 0x3deb10, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3deb9c | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x94f8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3deba0 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3deba4 | 49 |
| expr_99 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3deba8 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3debb4 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x3debb8 | 52 |
| expr_105 | ExprNode | None (ram, 0x3debe0, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3debbc | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x3debc0 | 54 |
| expr_109 | ExprNode | None (ram, 0x3debe8, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3debc4 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x480, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x3debc8 | 56 |
| expr_113 | ExprNode | None (ram, 0x3dec14, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3debcc | 57 |
| expr_115 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x3debd0 | 58 |
| expr_117 | ExprNode | None (ram, 0x3deb10, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3debd4 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfffffff4, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3debd8 | 60 |
| expr_121 | ExprNode | (unique, 0x3bb00, 4) (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3debd8 | 61 |
| expr_123 | ExprNode | (unique, 0x3be00, 4) (unique, 0x3bb00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3debe0 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x180, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3debe4 | 63 |
| expr_127 | ExprNode | None (ram, 0x3dec14, 1) | — | — |
| stmt_128 | StmtNode | load | 0x3debec | 64 |
| expr_129 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3debec | 65 |
| expr_131 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3debf0 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x3debf0 | 67 |
| expr_135 | ExprNode | None (ram, 0x3debfc, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3debf4 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x240, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x3debf8 | 69 |
| expr_139 | ExprNode | None (ram, 0x3dec14, 1) | — | — |
| stmt_140 | StmtNode | load | 0x3dec00 | 70 |
| expr_141 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3dec00 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3dec08 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3dec10 | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (const, 0x240, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3dec10 | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3dec10 | 75 |
| expr_151 | ExprNode | (unique, 0x3b500, 8) (const, 0x480, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3dec14 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_154 | StmtNode | assignment | 0x3dec18 | 77 |
| expr_155 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9500, 8) | — | — |
| stmt_156 | StmtNode | store | 0x3dec20 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_158 | StmtNode | call | 0x3dec24 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (ram, 0x3df8b4, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3dec28 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x3dec2c | 81 |
| expr_163 | ExprNode | None (ram, 0x3deca8, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3dec38 | 82 |
| expr_165 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3dec3c | 83 |
| expr_167 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3dec44 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3dec48 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | store | 0x3dec4c | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | load | 0x3dec50 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3dec54 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x3dec58 | 89 |
| expr_179 | ExprNode | None (ram, 0x3dec6c, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3dec5c | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3dec60 | 91 |
| expr_183 | ExprNode | None (ram, 0x3dec74, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3dec64 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x480, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x3dec68 | 93 |
| expr_187 | ExprNode | None (ram, 0x3dec8c, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3dec6c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x180, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x3dec70 | 95 |
| expr_191 | ExprNode | None (ram, 0x3dec8c, 1) | — | — |
| stmt_192 | StmtNode | load | 0x3dec74 | 96 |
| expr_193 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3dec78 | 97 |
| expr_195 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x3dec78 | 98 |
| expr_197 | ExprNode | None (ram, 0x3dec88, 1), (unique, 0x31300, 1) | — | — |
| stmt_198 | StmtNode | load | 0x3dec80 | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3dec84 | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x3dec84 | 101 |
| expr_203 | ExprNode | None (ram, 0x3dec64, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3dec88 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x240, 8) | — | — |
| stmt_206 | StmtNode | load | 0x3dec8c | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3dec8c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_210 | StmtNode | assignment | 0x3dec94 | 105 |
| expr_211 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | store | 0x3dec98 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_214 | StmtNode | call | 0x3dec9c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (ram, 0x3df8b4, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3deca0 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x3deca4 | 109 |
| expr_219 | ExprNode | None (ram, 0x3dec44, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | load | 0x3deca8 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_222 | StmtNode | load | 0x3decb4 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3decb4 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_226 | StmtNode | call | 0x3decbc | 113 |
| expr_227 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x3decc0 | 114 |
| expr_229 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x3decc0 | 115 |
| expr_231 | ExprNode | None (ram, 0x3deb50, 1), (unique, 0x30c00, 1) | — | — |
| stmt_232 | StmtNode | load | 0x3decc4 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3decc8 | 117 |
| expr_235 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x40c0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x3deccc | 118 |
| expr_237 | ExprNode | None (ram, 0x3deb50, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | store | 0x3decd0 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x40b0, 4) | — | — |
| stmt_240 | StmtNode | store | 0x3decdc | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3deae0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3deae0 | if ((unique, 0x31600, 1)) goto (ram, 0x3deb50, 1) |  | (ram, 0x3deb50, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3deae8 | (unique, 0x100000ff, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000ff, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3deae8 | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 4 | 0x3deae8 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006f, 8), (const, 0x20, 8) | inferred |
| 5 | 0x3deae8 | (unique, 0x4a300, 1) = subpiece((unique, 0x100000ff, 4), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x100000ff, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3deaec | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005a, 1), (const, 0x0, 1) | inferred |
| 7 | 0x3deaec | if ((unique, 0x30c00, 1)) goto (ram, 0x3deb00, 1) |  | (ram, 0x3deb00, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x3deaec | (unique, 0x10000059, 1) = int_right((unique, 0x4a300, 1), (const, 0x2, 4)) | (unique, 0x10000059, 1) | (unique, 0x4a300, 1), (const, 0x2, 4) | inferred |
| 9 | 0x3deaec | (unique, 0x1000005a, 1) = int_and((unique, 0x10000059, 1), (const, 0x1, 1)) | (unique, 0x1000005a, 1) | (unique, 0x10000059, 1), (const, 0x1, 1) | inferred |
| 10 | 0x3deaf8 | *((unique, 0xe300, 8)) = (const, 0x17, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x17, 4) | exact |
| 11 | 0x3deaf8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 12 | 0x3deafc | branch((ram, 0x3deb50, 1)) |  | (ram, 0x3deb50, 1) | inferred |
| 13 | 0x3deb04 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 14 | 0x3deb08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 15 | 0x3deb0c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 16 | 0x3deb0c | if ((unique, 0x31500, 1)) goto (ram, 0x3deb74, 1) |  | (ram, 0x3deb74, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x3deb10 | (register, 0x40b0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40b0, 4) | inferred |
| 18 | 0x3deb18 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 19 | 0x3deb1c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 20 | 0x3deb20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 21 | 0x3deb28 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4a4, 8) | inferred |
| 22 | 0x3deb2c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 23 | 0x3deb30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x3deb30 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 25 | 0x3deb34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 26 | 0x3deb40 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3deb44 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 28 | 0x3deb44 | if ((unique, 0x30c00, 1)) goto (ram, 0x3deb50, 1) |  | (ram, 0x3deb50, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x3deb48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 30 | 0x3deb4c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x3deb4c | if ((unique, 0x31600, 1)) goto (ram, 0x3deb90, 1) |  | (ram, 0x3deb90, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x3deb70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 33 | 0x3deb70 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 34 | 0x3deb70 | (register, 0x4000, 4) = copy((unique, 0x3be00, 4)) | (register, 0x4000, 4) | (unique, 0x3be00, 4) | inferred |
| 35 | 0x3deb70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 36 | 0x3deb70 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x3deb70 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 38 | 0x3deb74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 39 | 0x3deb74 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3deb78 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 41 | 0x3deb78 | if ((unique, 0x31500, 1)) goto (ram, 0x3debcc, 1) |  | (ram, 0x3debcc, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x3deb80 | (register, 0x4000, 4) = (ram, 0x3dda4c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3dda4c, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x3deb84 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x3deb84 | if ((unique, 0x30c00, 1)) goto (ram, 0x3debd4, 1) |  | (ram, 0x3debd4, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x3deb88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 46 | 0x3deb8c | branch((ram, 0x3deb10, 1)) |  | (ram, 0x3deb10, 1) | inferred |
| 47 | 0x3deb9c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x94f8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x94f8, 8) | inferred |
| 48 | 0x3deba0 | *((unique, 0x24100, 8)) = (const, 0x1, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 8) | exact |
| 49 | 0x3deba4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 50 | 0x3deba8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 51 | 0x3debb4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 52 | 0x3debb8 | if ((register, 0x108, 1)) goto (ram, 0x3debe0, 1) |  | (ram, 0x3debe0, 1), (register, 0x108, 1) | inferred |
| 53 | 0x3debbc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 54 | 0x3debc0 | if ((register, 0x108, 1)) goto (ram, 0x3debe8, 1) |  | (ram, 0x3debe8, 1), (register, 0x108, 1) | inferred |
| 55 | 0x3debc4 | (register, 0x4040, 8) = copy((const, 0x480, 8)) | (register, 0x4040, 8) | (const, 0x480, 8) | inferred |
| 56 | 0x3debc8 | branch((ram, 0x3dec14, 1)) |  | (ram, 0x3dec14, 1) | inferred |
| 57 | 0x3debcc | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 58 | 0x3debd0 | branch((ram, 0x3deb10, 1)) |  | (ram, 0x3deb10, 1) | inferred |
| 59 | 0x3debd4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xfffffff4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfffffff4, 4) | inferred |
| 60 | 0x3debd8 | (unique, 0x3bb00, 4) = int_zext((register, 0x108, 1)) | (unique, 0x3bb00, 4) | (register, 0x108, 1) | inferred |
| 61 | 0x3debd8 | (unique, 0x3be00, 4) = int_2comp((unique, 0x3bb00, 4)) | (unique, 0x3be00, 4) | (unique, 0x3bb00, 4) | inferred |
| 62 | 0x3debe0 | (register, 0x4040, 8) = copy((const, 0x180, 8)) | (register, 0x4040, 8) | (const, 0x180, 8) | inferred |
| 63 | 0x3debe4 | branch((ram, 0x3dec14, 1)) |  | (ram, 0x3dec14, 1) | inferred |
| 64 | 0x3debec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 65 | 0x3debec | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 66 | 0x3debf0 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 67 | 0x3debf0 | if ((unique, 0x31500, 1)) goto (ram, 0x3debfc, 1) |  | (ram, 0x3debfc, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x3debf4 | (register, 0x4040, 8) = copy((const, 0x240, 8)) | (register, 0x4040, 8) | (const, 0x240, 8) | inferred |
| 69 | 0x3debf8 | branch((ram, 0x3dec14, 1)) |  | (ram, 0x3dec14, 1) | inferred |
| 70 | 0x3dec00 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x3dec00 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 72 | 0x3dec08 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 73 | 0x3dec10 | (unique, 0x3b500, 8) = copy((const, 0x240, 8)) | (unique, 0x3b500, 8) | (const, 0x240, 8) | inferred |
| 74 | 0x3dec10 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 75 | 0x3dec10 | (unique, 0x3b500, 8) = copy((const, 0x480, 8)) | (unique, 0x3b500, 8) | (const, 0x480, 8) | inferred |
| 76 | 0x3dec14 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 77 | 0x3dec18 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9500, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9500, 8) | inferred |
| 78 | 0x3dec20 | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 79 | 0x3dec24 | (register, 0x4000, 4) = (ram, 0x3df8b4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3df8b4, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x3dec28 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 81 | 0x3dec2c | if ((register, 0x108, 1)) goto (ram, 0x3deca8, 1) |  | (ram, 0x3deca8, 1), (register, 0x108, 1) | inferred |
| 82 | 0x3dec38 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 83 | 0x3dec3c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 84 | 0x3dec44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 85 | 0x3dec48 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 86 | 0x3dec4c | *((unique, 0x24100, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8) | exact |
| 87 | 0x3dec50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 88 | 0x3dec54 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 89 | 0x3dec58 | if ((register, 0x108, 1)) goto (ram, 0x3dec6c, 1) |  | (ram, 0x3dec6c, 1), (register, 0x108, 1) | inferred |
| 90 | 0x3dec5c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 91 | 0x3dec60 | if ((register, 0x108, 1)) goto (ram, 0x3dec74, 1) |  | (ram, 0x3dec74, 1), (register, 0x108, 1) | inferred |
| 92 | 0x3dec64 | (register, 0x4040, 8) = copy((const, 0x480, 8)) | (register, 0x4040, 8) | (const, 0x480, 8) | inferred |
| 93 | 0x3dec68 | branch((ram, 0x3dec8c, 1)) |  | (ram, 0x3dec8c, 1) | inferred |
| 94 | 0x3dec6c | (register, 0x4040, 8) = copy((const, 0x180, 8)) | (register, 0x4040, 8) | (const, 0x180, 8) | inferred |
| 95 | 0x3dec70 | branch((ram, 0x3dec8c, 1)) |  | (ram, 0x3dec8c, 1) | inferred |
| 96 | 0x3dec74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 97 | 0x3dec78 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 98 | 0x3dec78 | if ((unique, 0x31300, 1)) goto (ram, 0x3dec88, 1) |  | (ram, 0x3dec88, 1), (unique, 0x31300, 1) | inferred |
| 99 | 0x3dec80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 100 | 0x3dec84 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 101 | 0x3dec84 | if ((unique, 0x31500, 1)) goto (ram, 0x3dec64, 1) |  | (ram, 0x3dec64, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x3dec88 | (register, 0x4040, 8) = copy((const, 0x240, 8)) | (register, 0x4040, 8) | (const, 0x240, 8) | inferred |
| 103 | 0x3dec8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 104 | 0x3dec8c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 105 | 0x3dec94 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 106 | 0x3dec98 | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 107 | 0x3dec9c | (register, 0x4000, 4) = (ram, 0x3df8b4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3df8b4, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x3deca0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 109 | 0x3deca4 | if ((register, 0x108, 1)) goto (ram, 0x3dec44, 1) |  | (ram, 0x3dec44, 1), (register, 0x108, 1) | inferred |
| 110 | 0x3deca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 111 | 0x3decb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x3decb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 113 | 0x3decbc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40c0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40c0, 8) | inferred |
| 114 | 0x3decc0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 115 | 0x3decc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3deb50, 1) |  | (ram, 0x3deb50, 1), (unique, 0x30c00, 1) | inferred |
| 116 | 0x3decc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 117 | 0x3decc8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40c0, 8) | inferred |
| 118 | 0x3deccc | if ((register, 0x108, 1)) goto (ram, 0x3deb50, 1) |  | (ram, 0x3deb50, 1), (register, 0x108, 1) | inferred |
| 119 | 0x3decd0 | *((unique, 0x24100, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x40b0, 4) | exact |
| 120 | 0x3decdc | *((unique, 0x24100, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x48f00, 4) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x3deabc\n0x3deae0"]
    BB1["Block 1\n0x3deae4\n0x3deaec"]
    BB2["Block 2\n0x3deb00\n0x3deb0c"]
    BB3["Block 3\n0x3deb74\n0x3deb78"]
    BB4["Block 4\n0x3debcc\n0x3debd0"]
    BB5["Block 5\n0x3deb7c\n0x3deb84"]
    BB6["Block 6\n0x3deb54\n0x3debdc"]
    BB7["Block 7\n0x3deb88\n0x3deb8c"]
    BB8["Block 8\n0x3deb10\n0x3deb44"]
    BB9["Block 9\n0x3deb48\n0x3deb4c"]
    BB10["Block 10\n0x3deb90\n0x3debb8"]
    BB11["Block 11\n0x3debe0\n0x3debe4"]
    BB12["Block 12\n0x3debbc\n0x3debc0"]
    BB13["Block 13\n0x3debe8\n0x3debf0"]
    BB14["Block 14\n0x3debfc\n0x3dec10"]
    BB15["Block 15\n0x3dec10\n0x3dec10"]
    BB16["Block 16\n0x3debf4\n0x3debf8"]
    BB17["Block 17\n0x3debc4\n0x3debc8"]
    BB18["Block 18\n0x3dec14\n0x3dec2c"]
    BB19["Block 19\n0x3dec30\n0x3dec40"]
    BB20["Block 20\n0x3dec44\n0x3dec58"]
    BB21["Block 21\n0x3dec6c\n0x3dec70"]
    BB22["Block 22\n0x3dec5c\n0x3dec60"]
    BB23["Block 23\n0x3dec74\n0x3dec78"]
    BB24["Block 24\n0x3dec7c\n0x3dec84"]
    BB25["Block 25\n0x3dec64\n0x3dec68"]
    BB26["Block 26\n0x3dec88\n0x3dec88"]
    BB27["Block 27\n0x3dec8c\n0x3deca4"]
    BB28["Block 28\n0x3deca8\n0x3decc0"]
    BB29["Block 29\n0x3decc4\n0x3deccc"]
    BB30["Block 30\n0x3deb54\n0x3dece0"]
    BB31["Block 31\n0x3deaf0\n0x3deafc"]
    BB32["Block 32\n0x3deb50\n0x3deb70"]
    BB0 -->|"branch false"| BB32
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB31
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB30
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB32
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB32
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB20
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3deabc | 0x3deae0 | 0 | 2 |
| 1 | 0x3deae4 | 0x3deaec | 1 | 2 |
| 2 | 0x3deb00 | 0x3deb0c | 1 | 2 |
| 3 | 0x3deb74 | 0x3deb78 | 1 | 2 |
| 4 | 0x3debcc | 0x3debd0 | 1 | 1 |
| 5 | 0x3deb7c | 0x3deb84 | 1 | 2 |
| 6 | 0x3deb54 | 0x3debdc | 1 | 0 |
| 7 | 0x3deb88 | 0x3deb8c | 1 | 1 |
| 8 | 0x3deb10 | 0x3deb44 | 3 | 2 |
| 9 | 0x3deb48 | 0x3deb4c | 1 | 2 |
| 10 | 0x3deb90 | 0x3debb8 | 1 | 2 |
| 11 | 0x3debe0 | 0x3debe4 | 1 | 1 |
| 12 | 0x3debbc | 0x3debc0 | 1 | 2 |
| 13 | 0x3debe8 | 0x3debf0 | 1 | 2 |
| 14 | 0x3debfc | 0x3dec10 | 1 | 2 |
| 15 | 0x3dec10 | 0x3dec10 | 1 | 1 |
| 16 | 0x3debf4 | 0x3debf8 | 1 | 1 |
| 17 | 0x3debc4 | 0x3debc8 | 1 | 1 |
| 18 | 0x3dec14 | 0x3dec2c | 5 | 2 |
| 19 | 0x3dec30 | 0x3dec40 | 1 | 1 |
| 20 | 0x3dec44 | 0x3dec58 | 2 | 2 |
| 21 | 0x3dec6c | 0x3dec70 | 1 | 1 |
| 22 | 0x3dec5c | 0x3dec60 | 1 | 2 |
| 23 | 0x3dec74 | 0x3dec78 | 1 | 2 |
| 24 | 0x3dec7c | 0x3dec84 | 1 | 2 |
| 25 | 0x3dec64 | 0x3dec68 | 2 | 1 |
| 26 | 0x3dec88 | 0x3dec88 | 2 | 1 |
| 27 | 0x3dec8c | 0x3deca4 | 3 | 2 |
| 28 | 0x3deca8 | 0x3decc0 | 2 | 2 |
| 29 | 0x3decc4 | 0x3deccc | 1 | 2 |
| 30 | 0x3deb54 | 0x3dece0 | 1 | 0 |
| 31 | 0x3deaf0 | 0x3deafc | 1 | 1 |
| 32 | 0x3deb50 | 0x3deb70 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x3deabc\n0x3deae3"]
    BB1["Block 1\n0x3deae4\n0x3deaef"]
    BB2["Block 2\n0x3deaf0\n0x3deaff"]
    BB3["Block 3\n0x3deb00\n0x3deb0f"]
    BB4["Block 4\n0x3deb10\n0x3deb47"]
    BB5["Block 5\n0x3deb48\n0x3deb4f"]
    BB6["Block 6\n0x3deb50\n0x3deb53"]
    BB7["Block 7\n0x3deb54\n0x3deb73"]
    BB8["Block 8\n0x3deb74\n0x3deb7b"]
    BB9["Block 9\n0x3deb7c\n0x3deb87"]
    BB10["Block 10\n0x3deb88\n0x3deb8f"]
    BB11["Block 11\n0x3deb90\n0x3debbb"]
    BB12["Block 12\n0x3debbc\n0x3debc3"]
    BB13["Block 13\n0x3debc4\n0x3debcb"]
    BB14["Block 14\n0x3debcc\n0x3debd3"]
    BB15["Block 15\n0x3debd4\n0x3debdf"]
    BB16["Block 16\n0x3debe0\n0x3debe7"]
    BB17["Block 17\n0x3debe8\n0x3debf3"]
    BB18["Block 18\n0x3debf4\n0x3debfb"]
    BB19["Block 19\n0x3debfc\n0x3dec13"]
    BB20["Block 20\n0x3dec14\n0x3dec2f"]
    BB21["Block 21\n0x3dec30\n0x3dec43"]
    BB22["Block 22\n0x3dec44\n0x3dec5b"]
    BB23["Block 23\n0x3dec5c\n0x3dec63"]
    BB24["Block 24\n0x3dec64\n0x3dec6b"]
    BB25["Block 25\n0x3dec6c\n0x3dec73"]
    BB26["Block 26\n0x3dec74\n0x3dec7b"]
    BB27["Block 27\n0x3dec7c\n0x3dec87"]
    BB28["Block 28\n0x3dec88\n0x3dec8b"]
    BB29["Block 29\n0x3dec8c\n0x3deca7"]
    BB30["Block 30\n0x3deca8\n0x3decc3"]
    BB31["Block 31\n0x3decc4\n0x3deccf"]
    BB32["Block 32\n0x3decd0\n0x3dece3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB6
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB4
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"UNCONDITIONAL JUMP"| BB4
    BB15 -->|"UNCONDITIONAL JUMP"| BB7
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB30
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB29
    BB25 -->|"UNCONDITIONAL JUMP"| BB29
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB24
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB22
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB6
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB6
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3deabc | 0x3deae3 | 10 |
| 1 | 0x3deae4 | 0x3deaef | 3 |
| 2 | 0x3deaf0 | 0x3deaff | 4 |
| 3 | 0x3deb00 | 0x3deb0f | 4 |
| 4 | 0x3deb10 | 0x3deb47 | 14 |
| 5 | 0x3deb48 | 0x3deb4f | 2 |
| 6 | 0x3deb50 | 0x3deb53 | 1 |
| 7 | 0x3deb54 | 0x3deb73 | 8 |
| 8 | 0x3deb74 | 0x3deb7b | 2 |
| 9 | 0x3deb7c | 0x3deb87 | 3 |
| 10 | 0x3deb88 | 0x3deb8f | 2 |
| 11 | 0x3deb90 | 0x3debbb | 11 |
| 12 | 0x3debbc | 0x3debc3 | 2 |
| 13 | 0x3debc4 | 0x3debcb | 2 |
| 14 | 0x3debcc | 0x3debd3 | 2 |
| 15 | 0x3debd4 | 0x3debdf | 3 |
| 16 | 0x3debe0 | 0x3debe7 | 2 |
| 17 | 0x3debe8 | 0x3debf3 | 3 |
| 18 | 0x3debf4 | 0x3debfb | 2 |
| 19 | 0x3debfc | 0x3dec13 | 6 |
| 20 | 0x3dec14 | 0x3dec2f | 7 |
| 21 | 0x3dec30 | 0x3dec43 | 5 |
| 22 | 0x3dec44 | 0x3dec5b | 6 |
| 23 | 0x3dec5c | 0x3dec63 | 2 |
| 24 | 0x3dec64 | 0x3dec6b | 2 |
| 25 | 0x3dec6c | 0x3dec73 | 2 |
| 26 | 0x3dec74 | 0x3dec7b | 2 |
| 27 | 0x3dec7c | 0x3dec87 | 3 |
| 28 | 0x3dec88 | 0x3dec8b | 1 |
| 29 | 0x3dec8c | 0x3deca7 | 7 |
| 30 | 0x3deca8 | 0x3decc3 | 7 |
| 31 | 0x3decc4 | 0x3deccf | 3 |
| 32 | 0x3decd0 | 0x3dece3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 12 | 17 |
| 10 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 23 | 26 |
| 20 | 27 |
| 18 | 28 |
| 28 | 29 |
| 2 | 30 |
| 1 | 31 |
| 0 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3dda4c, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x3df8b4, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x3df8b4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_scan["mpg123_scan"]
    mpg123_seek_caller["mpg123_seek"]
    mpg123_seek_caller --> mpg123_scan
    None_callee[""]
    mpg123_scan --->|"indirect"| None_callee
    get_next_frame_callee["get_next_frame"]
    mpg123_scan -->|"call"| get_next_frame_callee
    INT123_read_frame_callee["INT123_read_frame"]
    mpg123_scan -->|"call"| INT123_read_frame_callee
    INT123_read_frame_callee["INT123_read_frame"]
    mpg123_scan -->|"call"| INT123_read_frame_callee
    None_callee[""]
    mpg123_scan --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_seek` | `—` | `0x3de888` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3deb40` | Yes | No |  |
| `get_next_frame` | `—` | `0x3dda4c` | `0x3deb80` | No | No |  |
| `INT123_read_frame` | `—` | `0x3df8b4` | `0x3dec24` | No | No |  |
| `INT123_read_frame` | `—` | `0x3df8b4` | `0x3dec9c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3decbc` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bcc0` | — | — | INDIRECTION | No | Yes |
| `0x89bd40` | — | — | DATA | No | Yes |
| `0x3de96c` | mpg123_seek | — | UNCONDITIONAL_CALL | Yes | Yes |
