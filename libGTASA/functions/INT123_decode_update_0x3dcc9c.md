# Function: `INT123_decode_update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dcc9c` |
| **Signature** | `int INT123_decode_update(mpg123_handle * mh)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 167 |
| **Body Range** | `0x3dcc9c` .. `0x3dcf37` |

## Function Metadata

**Comment:**

libmpg123.c:504
DWARF DIE: 1f4b9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dcc9c
 * Signature: int INT123_decode_update(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: INT123_frame_output_format @ 0x3cea1c | (global)
 * CALLEE: INT123_synth_ntom_set_step @ 0x3dcf38 | (global)
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: INT123_set_synth_functions @ 0x3dd104 | (global)
 * CALLEE: INT123_do_rva @ 0x3d2490 | (global)
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* libmpg123.c:504
   DWARF DIE: 1f4b9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_decode_update(mpg123_handle *mh)

{
  long *plVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  
                    /* Unresolved local var: int b@[???]
                       Unresolved local var: long native_rate@[???] */
  if (mh->num < 0) {
    if (((byte)(mh->p).flags >> 5 & 1) == 0) {
      fprintf(_stderr,
              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/libmpg123.c:%i] error: decode_update() has been called before reading the first MPEG frame! Internal programming error.\n"
              ,0x1ff);
    }
    mh->err = 0x25;
    return -1;
  }
                    /* Begin: inline long INT123_frame_freq(mpg123_handle * fr) */
  iVar4 = mh->sampling_frequency;
  iVar3 = INT123_frame_output_format(mh);
  if (iVar3 < 0) {
    return -1;
  }
  lVar6 = freqs[iVar4];
  if (iVar3 == 1) {
    mh->new_format = 1;
  }
  plVar1 = &(mh->af).rate;
  lVar8 = *plVar1;
  if (lVar8 == lVar6) {
    uVar5 = 0;
    mh->down_sample = 0;
  }
  else {
    if (lVar8 == lVar6 >> 1) {
      uVar5 = 1;
    }
    else {
      uVar5 = 2;
      if (lVar8 != lVar6 >> 2) {
        uVar5 = 3;
      }
    }
    mh->down_sample = uVar5;
    if (uVar5 == 3) {
      iVar4 = INT123_synth_ntom_set_step(mh);
      if (iVar4 != 0) {
        return -1;
      }
                    /* Begin: inline long INT123_frame_freq(mpg123_handle * fr) */
      lVar6 = *plVar1;
      uVar7 = freqs[mh->sampling_frequency];
      if (lVar6 < (long)uVar7) {
        iVar4 = 0;
        if (uVar7 != 0) {
          iVar4 = (int)((long)((int)lVar6 << 5) / (long)uVar7);
        }
        mh->down_sample_sblimit = iVar4;
      }
      else {
        mh->down_sample_sblimit = 0x20;
      }
      if (mh->lay == 1) {
        lVar8 = 0x180;
      }
      else if (mh->lay == 2) {
        lVar8 = 0x480;
      }
      else if (mh->lsf == 0) {
        lVar8 = 0x240;
        if (mh->mpeg25 == 0) {
          lVar8 = 0x480;
        }
      }
      else {
        lVar8 = 0x240;
      }
      uVar2 = 0;
      if (uVar7 != 0) {
        uVar2 = (ulong)(lVar6 << 0xf) / uVar7;
      }
      uVar7 = uVar2 * lVar8 + 0x7fff >> 0xf;
      goto LAB_003dcea0;
    }
  }
  mh->down_sample_sblimit = 0x20 >> (ulong)uVar5;
  if (mh->lay == 1) {
    uVar7 = (ulong)(0x180 >> (ulong)uVar5);
  }
  else {
    if (mh->lay == 2) {
      uVar9 = 0x480;
    }
    else {
      uVar9 = 0x240;
      if (mh->lsf == 0) {
        if (mh->mpeg25 == 0) {
          uVar9 = 0x480;
        }
        uVar7 = (ulong)(uVar9 >> (ulong)uVar5);
        goto LAB_003dcea0;
      }
    }
    uVar7 = (ulong)(uVar9 >> (ulong)uVar5);
  }
LAB_003dcea0:
                    /* Begin: inline off_t samples_to_storage(mpg123_handle * fr, off_t s) */
  if ((*(byte *)((long)&(mh->af).encoding + 1) >> 6 & 1) == 0) {
                    /* Begin: inline off_t INT123_samples_to_bytes(mpg123_handle * fr, off_t s) */
    lVar6 = uVar7 * (long)(mh->af).encsize;
  }
  else {
    lVar6 = uVar7 << 2;
  }
  mh->outblock = lVar6 * (mh->af).channels;
  uVar7 = (mh->p).flags & 7;
  if (uVar7 == 0) {
    iVar4 = 3;
    if ((mh->af).channels != 1) {
      iVar4 = -1;
    }
  }
  else {
    iVar4 = (int)uVar7 + -1;
  }
  mh->single = iVar4;
  iVar4 = INT123_set_synth_functions(mh);
  if (iVar4 != 0) {
    return -1;
  }
  INT123_do_rva(mh);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dccb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3dccb4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3dccb8` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 3 | `0x3dccb8` | **CBRANCH** | `` | `(ram, 0x3dcd48, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3dccc0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9448, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3dccc4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 6 | `0x3dccc4` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x3dcccc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3cea1c, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x3dcccc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3dccd0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 10 | `0x3dccd0` | **CBRANCH** | `` | `(ram, 0x3dcf14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3dccdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x3dccdc` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3dccdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000093, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x3dcce0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 15 | `0x3dcce4` | **CBRANCH** | `` | `(ram, 0x3dccf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3dccec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 17 | `0x3dccec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3dccec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3dccf0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3dccf4` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3dccf4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000cb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3dccf8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 23 | `0x3dccfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 24 | `0x3dcd00` | **CBRANCH** | `` | `(ram, 0x3dcd64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3dcd08` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x3dcd0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x3dcd0c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3dcd0c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3dcd18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3dcd18` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3dcd20` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x3dcd20` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x20, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 33 | `0x3dcd24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x50400, 4)` | Store value to memory address |
| 34 | `0x3dcd24` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3dcd24` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9420, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3dcd2c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x3dcd2c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3dcd30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 39 | `0x3dcd34` | **CBRANCH** | `` | `(ram, 0x3dcdcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3dcd38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 41 | `0x3dcd3c` | **CBRANCH** | `` | `(ram, 0x3dcdd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3dcd40` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 43 | `0x3dcd44` | **BRANCH** | `` | `(ram, 0x3dcde8, 1)` | Unconditional jump to target address |
| 44 | `0x3dcd4c` | **LOAD** | `(unique, 0x100001f6, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x3dcd4c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3dcd4c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3dcd4c` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x100001f6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x3dcd50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000086, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x3dcd50` | **CBRANCH** | `` | `(ram, 0x3dce54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3dcd50` | **INT_RIGHT** | `(unique, 0x10000085, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x3dcd50` | **INT_AND** | `(unique, 0x10000086, 1)` | `(unique, 0x10000085, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x3dcd54` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3dcd5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x25, 4)` | Store value to memory address |
| 54 | `0x3dcd5c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3dcd5c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3dcd64` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x4040, 8), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 57 | `0x3dcd64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x8c00, 8)` | Integer equality comparison (==) |
| 58 | `0x3dcd68` | **CBRANCH** | `` | `(ram, 0x3dcd78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3dcd70` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 60 | `0x3dcd74` | **BRANCH** | `` | `(ram, 0x3dcd88, 1)` | Unconditional jump to target address |
| 61 | `0x3dcd78` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(register, 0x4040, 8), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 62 | `0x3dcd78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (unique, 0x8c00, 8)` | Integer inequality comparison (!=) |
| 63 | `0x3dcd80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3dcd80` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 65 | `0x3dcd80` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 66 | `0x3dcd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4)` | Store value to memory address |
| 67 | `0x3dcd88` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3dcd88` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3dcd88` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3dcd8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 71 | `0x3dcd90` | **CBRANCH** | `` | `(ram, 0x3dcd18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3dcd98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dcf38, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x3dcd98` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3dcd9c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x3dcd9c` | **CBRANCH** | `` | `(ram, 0x3dcf14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3dcda0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 77 | `0x3dcda0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x3dcda4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 79 | `0x3dcda8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x3dcda8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(const, 0x0, 8), (const, 0x81b3b8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3dcda8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009b, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x3dcdb0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 8), (unique, 0x100001fe, 8)` | Signed integer less-than (<) |
| 83 | `0x3dcdb0` | **CBRANCH** | `` | `(ram, 0x3dcdf0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3dcdb0` | **CAST** | `(unique, 0x100001fe, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 85 | `0x3dcdb4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x5, 4)` | Left bit shift |
| 86 | `0x3dcdb4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x3dcdb8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4fd00, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x3dcdbc` | **INT_NOTEQUAL** | `(unique, 0x6c400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x3dcdbc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3dcdbc` | **INT_SDIV** | `(unique, 0x6c300, 8)` | `(register, 0x4050, 8), (unique, 0x10000206, 8)` | Signed integer division |
| 91 | `0x3dcdbc` | **COPY** | `(unique, 0x6c300, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x3dcdbc` | **SUBPIECE** | `(unique, 0x6c300, 4)` | `(unique, 0x6c300, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x3dcdbc` | **MULTIEQUAL** | `(unique, 0x6c300, 4)` | `(unique, 0x6c300, 4), (unique, 0x6c300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3dcdbc` | **CAST** | `(unique, 0x10000206, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 95 | `0x3dcdc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x6c300, 4)` | Store value to memory address |
| 96 | `0x3dcdc4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3dcdc4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9420, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3dcdc8` | **BRANCH** | `` | `(ram, 0x3dcdfc, 1)` | Unconditional jump to target address |
| 99 | `0x3dcdd0` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x3dcdd0` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x180, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 101 | `0x3dcdd0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50400, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x3dcdd4` | **BRANCH** | `` | `(ram, 0x3dcea0, 1)` | Unconditional jump to target address |
| 103 | `0x3dcddc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x3dcddc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3dcde0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 106 | `0x3dcde4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x3dcde4` | **CBRANCH** | `` | `(ram, 0x3dce1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3dcde8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x3dcde8` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4048, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 110 | `0x3dcde8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50400, 4)` | Zero-extend integer to a larger bit-width |
| 111 | `0x3dcde8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3dcdec` | **BRANCH** | `` | `(ram, 0x3dcea0, 1)` | Unconditional jump to target address |
| 113 | `0x3dcdf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x20, 4)` | Store value to memory address |
| 114 | `0x3dcdf8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3dcdf8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9420, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3dcdfc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3dce00` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 118 | `0x3dce00` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3dce04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 120 | `0x3dce08` | **CBRANCH** | `` | `(ram, 0x3dce38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3dce0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 122 | `0x3dce10` | **CBRANCH** | `` | `(ram, 0x3dce40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3dce14` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 124 | `0x3dce18` | **BRANCH** | `` | `(ram, 0x3dce8c, 1)` | Unconditional jump to target address |
| 125 | `0x3dce20` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 126 | `0x3dce20` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3dce24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 128 | `0x3dce2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3dce2c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3dce2c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 131 | `0x3dce30` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 132 | `0x3dce30` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x3b200, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 133 | `0x3dce30` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50400, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x3dce34` | **BRANCH** | `` | `(ram, 0x3dcea0, 1)` | Unconditional jump to target address |
| 135 | `0x3dce38` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 136 | `0x3dce3c` | **BRANCH** | `` | `(ram, 0x3dce8c, 1)` | Unconditional jump to target address |
| 137 | `0x3dce44` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 138 | `0x3dce44` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3dce48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 140 | `0x3dce48` | **CBRANCH** | `` | `(ram, 0x3dce74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3dce4c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 142 | `0x3dce50` | **BRANCH** | `` | `(ram, 0x3dce8c, 1)` | Unconditional jump to target address |
| 143 | `0x3dce6c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000a3, 8), (con...` | Direct function call |
| 144 | `0x3dce6c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3dce6c` | **COPY** | `(unique, 0x100000a3, 8)` | `(const, 0x81dbc1, 8)` | Direct copy/assignment of a value |
| 146 | `0x3dce70` | **BRANCH** | `` | `(ram, 0x3dcd54, 1)` | Unconditional jump to target address |
| 147 | `0x3dce78` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 148 | `0x3dce78` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3dce80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 150 | `0x3dce88` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 151 | `0x3dce88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3dce88` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 153 | `0x3dce8c` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xf, 8)` | Left bit shift |
| 154 | `0x3dce8c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3dce90` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 156 | `0x3dce90` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x3dce90` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3dce90` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(unique, 0x1000020e, 8), (register, 0x4040, 8)` | Unsigned integer division |
| 159 | `0x3dce90` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3dce90` | **CAST** | `(unique, 0x1000020e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 161 | `0x3dce98` | **INT_MULT** | `(unique, 0x51700, 8)` | `(unique, 0x82f00, 8), (register, 0x4050, 8)` | Integer multiplication |
| 162 | `0x3dce98` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (const, 0x7fff, 8)` | Integer addition |
| 163 | `0x3dce9c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Unsigned (logical) right bit shift |
| 164 | `0x3dcea0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3dcea0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3dcea4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 167 | `0x3dcea4` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3dcea4` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3dcea4` | **INT_ADD** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000216, 8), (const, 0x1, 8)` | Integer addition |
| 170 | `0x3dcea4` | **CAST** | `(unique, 0x10000216, 8)` | `(unique, 0x100001c3, 8)` | Type cast without changing bit representation |
| 171 | `0x3dcea4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000021e, 8)` | Type cast without changing bit representation |
| 172 | `0x3dcea8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000088, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 173 | `0x3dcea8` | **CBRANCH** | `` | `(ram, 0x3dcebc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 174 | `0x3dcea8` | **INT_RIGHT** | `(unique, 0x10000087, 1)` | `(unique, 0x4a300, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x3dcea8` | **INT_AND** | `(unique, 0x10000088, 1)` | `(unique, 0x10000087, 1), (const, 0x1, 1)` | Bitwise AND |
| 176 | `0x3dceb0` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 177 | `0x3dceb0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 178 | `0x3dceb0` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3dceb0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000163, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x3dceb4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 181 | `0x3dceb8` | **BRANCH** | `` | `(ram, 0x3dcec0, 1)` | Unconditional jump to target address |
| 182 | `0x3dcebc` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 183 | `0x3dcec0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3dcec4` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 185 | `0x3dcec4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 186 | `0x3dcec4` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3dcec4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3dcecc` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 189 | `0x3dced0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 190 | `0x3dced0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3dced0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb498, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3dced8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 193 | `0x3dced8` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3dced8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x3dcedc` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x7, 8)` | Bitwise AND |
| 196 | `0x3dcee0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 197 | `0x3dcee0` | **CBRANCH** | `` | `(ram, 0x3dceec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 198 | `0x3dcee4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 199 | `0x3dcee4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x3dcee8` | **BRANCH** | `` | `(ram, 0x3dcf00, 1)` | Unconditional jump to target address |
| 201 | `0x3dcef0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 202 | `0x3dcef0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3dcef0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000019b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3dcef4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 205 | `0x3dcef8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 206 | `0x3dcefc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 207 | `0x3dcefc` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 208 | `0x3dcf00` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x78c00, 4), (register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3dcf08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4)` | Store value to memory address |
| 210 | `0x3dcf08` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3dcf08` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9418, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3dcf0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3dd104, 8), (register, 0x4000, 8)` | Direct function call |
| 213 | `0x3dcf0c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3dcf10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x3dcf10` | **CBRANCH** | `` | `(ram, 0x3dcf28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 216 | `0x3dcf18` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 217 | `0x3dcf24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 218 | `0x3dcf24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 219 | `0x3dcf24` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 220 | `0x3dcf24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x3dcf24` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 222 | `0x3dcf24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 223 | `0x3dcf24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 224 | `0x3dcf24` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 225 | `0x3dcf24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 226 | `0x3dcf24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 227 | `0x3dcf24` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 228 | `0x3dcf24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 229 | `0x3dcf24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 230 | `0x3dcf24` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 231 | `0x3dcf24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 232 | `0x3dcf2c` | **CALL** | `` | `(ram, 0x3d2490, 8), (register, 0x4000, 8)` | Direct function call |
| 233 | `0x3dcf2c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_SDIV | Signed integer division |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (register, 0x4040, 8) | ? | — | 349 | 1298 | 949 |
| uVar7 | (register, 0x4040, 8) | ? | — | 194 | 992 | 798 |
| uVar7 | (register, 0x4040, 8) | ? | — | 173 | 992 | 819 |
| uVar7 | (register, 0x4040, 8) | ? | — | 325 | 992 | 667 |
| uVar7 | (register, 0x4040, 8) | ? | — | 333 | 992 | 659 |
| uVar7 | (register, 0x4040, 8) | ? | — | 421 | 992 | 571 |
| uVar7 | (register, 0x4040, 8) | ? | — | 217 | 972 | 755 |
| lVar8 | (unique, 0x3b500, 8) | ? | — | 453 | 1054 | 601 |
| lVar8 | (unique, 0x3b500, 8) | ? | — | 455 | 1054 | 599 |
| lVar8 | (register, 0x4048, 8) | ? | — | 93 | 507 | 414 |
| lVar8 | (register, 0x4050, 8) | ? | — | 419 | 1054 | 635 |
| lVar8 | (register, 0x4050, 8) | ? | — | 408 | 1054 | 646 |
| lVar8 | (register, 0x4050, 8) | ? | — | 431 | 1054 | 623 |
| lVar8 | (register, 0x4050, 8) | ? | — | 459 | 1054 | 595 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 324 | 721 | 397 |
| uVar9 | (register, 0x4048, 4) | ? | — | 172 | 1108 | 936 |
| uVar9 | (register, 0x4048, 4) | ? | — | 1106 | 1108 | 2 |
| uVar9 | (register, 0x4048, 4) | ? | — | 721 | 1108 | 387 |
| uVar9 | (register, 0x4050, 4) | ? | — | 721 | 1036 | 315 |
| iVar3 | (register, 0x4000, 4) | ? | — | 50 | 74 | 24 |
| iVar4 | (unique, 0x3cc00, 4) | ? | — | 286 | 1121 | 835 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 46 | 47 | 1 |
| iVar4 | (unique, 0x6c300, 4) | ? | — | 376 | 1140 | 764 |
| iVar4 | (unique, 0x6c300, 4) | ? | — | 1138 | 1140 | 2 |
| iVar4 | (unique, 0x6c300, 4) | ? | — | 1139 | 1140 | 1 |
| iVar4 | (unique, 0x78c00, 4) | ? | — | 220 | 1121 | 901 |
| iVar4 | (register, 0x4000, 4) | ? | — | 337 | 338 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 232 | 233 | 1 |
| iVar4 | (register, 0x4040, 4) | ? | — | 230 | 1121 | 891 |
| iVar4 | (register, 0x4040, 4) | ? | — | 1121 | 1125 | 4 |
| mh | (register, 0x4000, 8) | ? | — | 50 | 1264 | 1214 |
| uVar5 | (unique, 0x34700, 4) | ? | — | 517 | 1089 | 572 |
| uVar5 | (register, 0x4040, 4) | ? | — | 129 | 1088 | 959 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1087 | 1088 | 1 |
| uVar5 | (register, 0x4040, 4) | ? | — | 489 | 1089 | 600 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1089 | 1091 | 2 |
| uVar5 | (register, 0x4040, 4) | ? | — | 984 | 1089 | 105 |
| lVar6 | (register, 0x4040, 8) | ? | — | 68 | 502 | 434 |
| lVar6 | (register, 0x4040, 8) | ? | — | 204 | 999 | 795 |
| lVar6 | (register, 0x4040, 8) | ? | — | 194 | 999 | 805 |
| lVar6 | (register, 0x4040, 8) | ? | — | 288 | 999 | 711 |
| lVar6 | (register, 0x4048, 8) | ? | — | 344 | 1015 | 671 |
| plVar1 | (unique, 0x24100, 8) | ? | — | 93 | 1265 | 1172 |
| uVar2 | (unique, 0x82f00, 8) | ? | — | 419 | 792 | 373 |
| uVar2 | (unique, 0x82f00, 8) | ? | — | 411 | 792 | 381 |
| uVar2 | (unique, 0x82f00, 8) | ? | — | 414 | 792 | 378 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4040, 8) | 0x3dcea0 | INT_LEFT@0x3dcebc, INT_MULT@0x3dceb4 |
| lVar8 | (register, 0x4050, 8) | 0x3dce8c | INT_MULT@0x3dce98 |
| uVar9 | (unique, 0x3b200, 4) | 0x3dce2c | INT_RIGHT@0x3dce30 |
| uVar9 | (register, 0x4048, 4) | 0x3dcde8 | INT_RIGHT@0x3dcde8 |
| iVar4 | (unique, 0x6c300, 4) | 0x3dcdbc | STORE@0x3dcdc4 |
| iVar4 | (register, 0x4040, 4) | 0x3dcf00 | STORE@0x3dcf08 |
| uVar5 | (register, 0x4040, 4) | 0x3dcd18 | INT_ZEXT@0x3dcd20, INT_ZEXT@0x3dcdd0, INT_ZEXT@0x3dce30, INT_ZEXT@0x3dcde8 |
| uVar5 | (register, 0x4040, 4) | 0x3dcd88 | STORE@0x3dcd88, INT_EQUAL@0x3dcd8c, MULTIEQUAL@0x3dcd18 |
| lVar6 | (register, 0x4040, 8) | 0x3dcec0 | INT_MULT@0x3dcecc |
| uVar2 | (unique, 0x82f00, 8) | 0x3dce90 | INT_MULT@0x3dce98 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 138

## Decompiler AST

Nodes: 521 | Edges: 520

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dcc9c | — |
| block_1 | BlockNode | B1 | 0x3dcd48 | — |
| block_2 | BlockNode | B2 | 0x3dce54 | — |
| block_3 | BlockNode | B3 | 0x3dcd54 | — |
| block_4 | BlockNode | B4 | 0x3dccbc | — |
| block_5 | BlockNode | B5 | 0x3dcf14 | — |
| block_6 | BlockNode | B6 | 0x3dccd4 | — |
| block_7 | BlockNode | B7 | 0x3dcce8 | — |
| block_8 | BlockNode | B8 | 0x3dccf0 | — |
| block_9 | BlockNode | B9 | 0x3dcd64 | — |
| block_10 | BlockNode | B10 | 0x3dcd78 | — |
| block_11 | BlockNode | B11 | 0x3dcd80 | — |
| block_12 | BlockNode | B12 | 0x3dcd6c | — |
| block_13 | BlockNode | B13 | 0x3dcd88 | — |
| block_14 | BlockNode | B14 | 0x3dcd94 | — |
| block_15 | BlockNode | B15 | 0x3dcf14 | — |
| block_16 | BlockNode | B16 | 0x3dcda0 | — |
| block_17 | BlockNode | B17 | 0x3dcdf0 | — |
| block_18 | BlockNode | B18 | 0x3dcdb4 | — |
| block_19 | BlockNode | B19 | 0x3dcdbc | — |
| block_20 | BlockNode | B20 | 0x3dcdbc | — |
| block_21 | BlockNode | B21 | 0x3dcdfc | — |
| block_22 | BlockNode | B22 | 0x3dce38 | — |
| block_23 | BlockNode | B23 | 0x3dce0c | — |
| block_24 | BlockNode | B24 | 0x3dce40 | — |
| block_25 | BlockNode | B25 | 0x3dce74 | — |
| block_26 | BlockNode | B26 | 0x3dce88 | — |
| block_27 | BlockNode | B27 | 0x3dce4c | — |
| block_28 | BlockNode | B28 | 0x3dce14 | — |
| block_29 | BlockNode | B29 | 0x3dce8c | — |
| block_30 | BlockNode | B30 | 0x3dce90 | — |
| block_31 | BlockNode | B31 | 0x3dce90 | — |
| block_32 | BlockNode | B32 | 0x3dcd04 | — |
| block_33 | BlockNode | B33 | 0x3dcd18 | — |
| block_34 | BlockNode | B34 | 0x3dcdcc | — |
| block_35 | BlockNode | B35 | 0x3dcd38 | — |
| block_36 | BlockNode | B36 | 0x3dcdd8 | — |
| block_37 | BlockNode | B37 | 0x3dce1c | — |
| block_38 | BlockNode | B38 | 0x3dce2c | — |
| block_39 | BlockNode | B39 | 0x3dce2c | — |
| block_40 | BlockNode | B40 | 0x3dcd40 | — |
| block_41 | BlockNode | B41 | 0x3dcde8 | — |
| block_42 | BlockNode | B42 | 0x3dcea0 | — |
| block_43 | BlockNode | B43 | 0x3dcebc | — |
| block_44 | BlockNode | B44 | 0x3dceac | — |
| block_45 | BlockNode | B45 | 0x3dcec0 | — |
| block_46 | BlockNode | B46 | 0x3dceec | — |
| block_47 | BlockNode | B47 | 0x3dcefc | — |
| block_48 | BlockNode | B48 | 0x3dcee4 | — |
| block_49 | BlockNode | B49 | 0x3dcf00 | — |
| block_50 | BlockNode | B50 | 0x3dcf18 | — |
| block_51 | BlockNode | B51 | 0x3dcf14 | — |
| stmt_0 | StmtNode | load | 0x3dccb4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3dccb4 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dccb8 | 2 |
| expr_5 | ExprNode | (unique, 0x30800, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3dccb8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3dcd48, 1), (unique, 0x30800, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3dccc0 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9448, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3dccc4 | 5 |
| expr_11 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3dccc4 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_14 | StmtNode | call | 0x3dcccc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x3cea1c, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dcccc | 8 |
| expr_17 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3dccd0 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3dccd0 | 10 |
| expr_21 | ExprNode | None (ram, 0x3dcf14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | load | 0x3dccdc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3dccdc | 12 |
| expr_25 | ExprNode | (unique, 0x10000093, 8) (const, 0x0, 8), (const, 0x81b3b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3dccdc | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000093, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x3dcce0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3dcce4 | 15 |
| expr_31 | ExprNode | None (ram, 0x3dccf0, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | store | 0x3dccec | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3dccec | 17 |
| expr_35 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x53, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3dccec | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3dccf0 | 19 |
| expr_39 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3dccf4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3dccf4 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000cb, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | load | 0x3dccf8 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3dccfc | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3dcd00 | 24 |
| expr_49 | ExprNode | None (ram, 0x3dcd64, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3dcd08 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x3dcd0c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3dcd0c | 27 |
| expr_55 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x72, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3dcd0c | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3dcd18 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3dcd18 | 30 |
| expr_61 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3dcd20 | 31 |
| expr_63 | ExprNode | (unique, 0x50200, 8) (register, 0x4040, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3dcd20 | 32 |
| expr_65 | ExprNode | (unique, 0x50400, 4) (const, 0x20, 4), (unique, 0x50200, 8) | — | — |
| stmt_66 | StmtNode | store | 0x3dcd24 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x50400, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3dcd24 | 34 |
| expr_69 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x89, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3dcd24 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9420, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3dcd2c | 36 |
| expr_73 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3dcd2c | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3dcd30 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3dcd34 | 39 |
| expr_79 | ExprNode | None (ram, 0x3dcdcc, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3dcd38 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3dcd3c | 41 |
| expr_83 | ExprNode | None (ram, 0x3dcdd8, 1), (register, 0x108, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3dcd40 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (const, 0x480, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3dcd44 | 43 |
| expr_87 | ExprNode | None (ram, 0x3dcde8, 1) | — | — |
| stmt_88 | StmtNode | load | 0x3dcd4c | 44 |
| expr_89 | ExprNode | (unique, 0x100001f6, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3dcd4c | 45 |
| expr_91 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3dcd4c | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000f3, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3dcd4c | 47 |
| expr_95 | ExprNode | (unique, 0x4a300, 1) (unique, 0x100001f6, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3dcd50 | 48 |
| expr_97 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000086, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x3dcd50 | 49 |
| expr_99 | ExprNode | None (ram, 0x3dce54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3dcd50 | 50 |
| expr_101 | ExprNode | (unique, 0x10000085, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3dcd50 | 51 |
| expr_103 | ExprNode | (unique, 0x10000086, 1) (unique, 0x10000085, 1), (const, 0x1, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3dcd54 | 52 |
| expr_105 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3dcd5c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x25, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3dcd5c | 54 |
| expr_109 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x21b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3dcd5c | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3dcd64 | 56 |
| expr_113 | ExprNode | (unique, 0x8c00, 8) (register, 0x4040, 8), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3dcd64 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x8c00, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x3dcd68 | 58 |
| expr_117 | ExprNode | None (ram, 0x3dcd78, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3dcd70 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3dcd74 | 60 |
| expr_121 | ExprNode | None (ram, 0x3dcd88, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3dcd78 | 61 |
| expr_123 | ExprNode | (unique, 0x8c00, 8) (register, 0x4040, 8), (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3dcd78 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (unique, 0x8c00, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x3dcd80 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3dcd80 | 64 |
| expr_129 | ExprNode | (unique, 0x34700, 4) (const, 0x3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3dcd80 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 4) (const, 0x2, 4) | — | — |
| stmt_132 | StmtNode | store | 0x3dcd88 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3dcd88 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (unique, ... | — | — |
| stmt_136 | StmtNode | assignment | 0x3dcd88 | 68 |
| expr_137 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1e9, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3dcd88 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3dcd8c | 70 |
| expr_141 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3dcd90 | 71 |
| expr_143 | ExprNode | None (ram, 0x3dcd18, 1), (register, 0x108, 1) | — | — |
| stmt_144 | StmtNode | call | 0x3dcd98 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x3dcf38, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3dcd98 | 73 |
| expr_147 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x151, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3dcd9c | 74 |
| expr_149 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x3dcd9c | 75 |
| expr_151 | ExprNode | None (ram, 0x3dcf14, 1), (unique, 0x31300, 1) | — | — |
| stmt_152 | StmtNode | load | 0x3dcda0 | 76 |
| expr_153 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3dcda0 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_156 | StmtNode | load | 0x3dcda4 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3dcda8 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3dcda8 | 80 |
| expr_161 | ExprNode | (unique, 0x1000009b, 8) (const, 0x0, 8), (const, 0x81b3b8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3dcda8 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009b, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x3dcdb0 | 82 |
| expr_165 | ExprNode | (unique, 0x2b00, 1) (register, 0x4048, 8), (unique, 0x100001fe, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x3dcdb0 | 83 |
| expr_167 | ExprNode | None (ram, 0x3dcdf0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3dcdb0 | 84 |
| expr_169 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3dcdb4 | 85 |
| expr_171 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4048, 4), (const, 0x5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3dcdb4 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3dcdb8 | 87 |
| expr_175 | ExprNode | (register, 0x4050, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3dcdbc | 88 |
| expr_177 | ExprNode | (unique, 0x6c400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x3dcdbc | 89 |
| expr_179 | ExprNode | None (const, 0x2, 1), (unique, 0x6c400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3dcdbc | 90 |
| expr_181 | ExprNode | (unique, 0x6c300, 8) (register, 0x4050, 8), (unique, 0x10000206, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3dcdbc | 91 |
| expr_183 | ExprNode | (unique, 0x6c300, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3dcdbc | 92 |
| expr_185 | ExprNode | (unique, 0x6c300, 4) (unique, 0x6c300, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3dcdbc | 93 |
| expr_187 | ExprNode | (unique, 0x6c300, 4) (unique, 0x6c300, 4), (unique, 0x6c300, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3dcdbc | 94 |
| expr_189 | ExprNode | (unique, 0x10000206, 8) (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | store | 0x3dcdc4 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x6c300, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3dcdc4 | 96 |
| expr_193 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x178, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3dcdc4 | 97 |
| expr_195 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9420, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x3dcdc8 | 98 |
| expr_197 | ExprNode | None (ram, 0x3dcdfc, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3dcdd0 | 99 |
| expr_199 | ExprNode | (unique, 0x50200, 8) (register, 0x4040, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3dcdd0 | 100 |
| expr_201 | ExprNode | (unique, 0x50400, 4) (const, 0x180, 4), (unique, 0x50200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3dcdd0 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (unique, 0x50400, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x3dcdd4 | 102 |
| expr_205 | ExprNode | None (ram, 0x3dcea0, 1) | — | — |
| stmt_206 | StmtNode | load | 0x3dcddc | 103 |
| expr_207 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3dcddc | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3dcde0 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 4) (const, 0x240, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3dcde4 | 106 |
| expr_213 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x3dcde4 | 107 |
| expr_215 | ExprNode | None (ram, 0x3dce1c, 1), (unique, 0x31500, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3dcde8 | 108 |
| expr_217 | ExprNode | (unique, 0x50200, 8) (register, 0x4040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3dcde8 | 109 |
| expr_219 | ExprNode | (unique, 0x50400, 4) (register, 0x4048, 4), (unique, 0x50200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3dcde8 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (unique, 0x50400, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3dcde8 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x3dcdec | 112 |
| expr_225 | ExprNode | None (ram, 0x3dcea0, 1) | — | — |
| stmt_226 | StmtNode | store | 0x3dcdf8 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x20, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3dcdf8 | 114 |
| expr_229 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1d4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3dcdf8 | 115 |
| expr_231 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9420, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3dcdfc | 116 |
| expr_233 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_234 | StmtNode | load | 0x3dce00 | 117 |
| expr_235 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3dce00 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3dce04 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x3dce08 | 120 |
| expr_241 | ExprNode | None (ram, 0x3dce38, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3dce0c | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x3dce10 | 122 |
| expr_245 | ExprNode | None (ram, 0x3dce40, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3dce14 | 123 |
| expr_247 | ExprNode | (register, 0x4050, 8) (const, 0x480, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x3dce18 | 124 |
| expr_249 | ExprNode | None (ram, 0x3dce8c, 1) | — | — |
| stmt_250 | StmtNode | load | 0x3dce20 | 125 |
| expr_251 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3dce20 | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3dce24 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x3dce2c | 128 |
| expr_257 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3dce2c | 129 |
| expr_259 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3dce2c | 130 |
| expr_261 | ExprNode | (register, 0x4050, 4) (const, 0x480, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3dce30 | 131 |
| expr_263 | ExprNode | (unique, 0x50200, 8) (register, 0x4040, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3dce30 | 132 |
| expr_265 | ExprNode | (unique, 0x50400, 4) (unique, 0x3b200, 4), (unique, 0x50200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3dce30 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (unique, 0x50400, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x3dce34 | 134 |
| expr_269 | ExprNode | None (ram, 0x3dcea0, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3dce38 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (const, 0x180, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x3dce3c | 136 |
| expr_273 | ExprNode | None (ram, 0x3dce8c, 1) | — | — |
| stmt_274 | StmtNode | load | 0x3dce44 | 137 |
| expr_275 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3dce44 | 138 |
| expr_277 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3dce48 | 139 |
| expr_279 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x3dce48 | 140 |
| expr_281 | ExprNode | None (ram, 0x3dce74, 1), (unique, 0x31500, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3dce4c | 141 |
| expr_283 | ExprNode | (register, 0x4050, 8) (const, 0x240, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x3dce50 | 142 |
| expr_285 | ExprNode | None (ram, 0x3dce8c, 1) | — | — |
| stmt_286 | StmtNode | call | 0x3dce6c | 143 |
| expr_287 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000a3, 8), (const,... | — | — |
| stmt_288 | StmtNode | assignment | 0x3dce6c | 144 |
| expr_289 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x22e, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3dce6c | 145 |
| expr_291 | ExprNode | (unique, 0x100000a3, 8) (const, 0x81dbc1, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x3dce70 | 146 |
| expr_293 | ExprNode | None (ram, 0x3dcd54, 1) | — | — |
| stmt_294 | StmtNode | load | 0x3dce78 | 147 |
| expr_295 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3dce78 | 148 |
| expr_297 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3dce80 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3dce88 | 150 |
| expr_301 | ExprNode | (unique, 0x3b500, 8) (const, 0x240, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x3dce88 | 151 |
| expr_303 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3dce88 | 152 |
| expr_305 | ExprNode | (unique, 0x3b500, 8) (const, 0x480, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3dce8c | 153 |
| expr_307 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xf, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3dce8c | 154 |
| expr_309 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_310 | StmtNode | assignment | 0x3dce90 | 155 |
| expr_311 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3dce90 | 156 |
| expr_313 | ExprNode | (unique, 0x83000, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x3dce90 | 157 |
| expr_315 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3dce90 | 158 |
| expr_317 | ExprNode | (unique, 0x82f00, 8) (unique, 0x1000020e, 8), (register, 0x4040, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3dce90 | 159 |
| expr_319 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3dce90 | 160 |
| expr_321 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4048, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3dce98 | 161 |
| expr_323 | ExprNode | (unique, 0x51700, 8) (unique, 0x82f00, 8), (register, 0x4050, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3dce98 | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (unique, 0x51700, 8), (const, 0x7fff, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3dce9c | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xf, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3dcea0 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_330 | StmtNode | assignment | 0x3dcea0 | 165 |
| expr_331 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)... | — | — |
| stmt_332 | StmtNode | load | 0x3dcea4 | 166 |
| expr_333 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3dcea4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000153, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3dcea4 | 168 |
| expr_337 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3dcea4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000216, 8), (const, 0x1, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3dcea4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000216, 8) (unique, 0x100001c3, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3dcea4 | 171 |
| expr_343 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000021e, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3dcea8 | 172 |
| expr_345 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000088, 1), (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | branch | 0x3dcea8 | 173 |
| expr_347 | ExprNode | None (ram, 0x3dcebc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3dcea8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000087, 1) (unique, 0x4a300, 1), (const, 0x6, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3dcea8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000088, 1) (unique, 0x10000087, 1), (const, 0x1, 1) | — | — |
| stmt_352 | StmtNode | load | 0x3dceb0 | 176 |
| expr_353 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3dceb0 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3dceb0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3dceb0 | 179 |
| expr_359 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000163, 8), (const, 0x4, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3dceb4 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x3dceb8 | 181 |
| expr_363 | ExprNode | None (ram, 0x3dcec0, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3dcebc | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3dcec0 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_368 | StmtNode | load | 0x3dcec4 | 184 |
| expr_369 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3dcec4 | 185 |
| expr_371 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3dcec4 | 186 |
| expr_373 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3dcec4 | 187 |
| expr_375 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3dcecc | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_378 | StmtNode | store | 0x3dced0 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3dced0 | 190 |
| expr_381 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xd2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3dced0 | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb498, 8) | — | — |
| stmt_384 | StmtNode | load | 0x3dced8 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3dced8 | 193 |
| expr_387 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3dced8 | 194 |
| expr_389 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3dcedc | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x7, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3dcee0 | 196 |
| expr_393 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x3dcee0 | 197 |
| expr_395 | ExprNode | None (ram, 0x3dceec, 1), (unique, 0x31600, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x3dcee4 | 198 |
| expr_397 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xffffffff, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3dcee4 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x3dcee8 | 200 |
| expr_401 | ExprNode | None (ram, 0x3dcf00, 1) | — | — |
| stmt_402 | StmtNode | load | 0x3dcef0 | 201 |
| expr_403 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3dcef0 | 202 |
| expr_405 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3dcef0 | 203 |
| expr_407 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000019b, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3dcef4 | 204 |
| expr_409 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3dcef8 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_412 | StmtNode | branch | 0x3dcefc | 206 |
| expr_413 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x3dcefc | 207 |
| expr_415 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3dcf00 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 4) (unique, 0x78c00, 4), (register, 0x4040, 4), (unique, 0... | — | — |
| stmt_418 | StmtNode | store | 0x3dcf08 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x3dcf08 | 210 |
| expr_421 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xe6, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3dcf08 | 211 |
| expr_423 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9418, 8) | — | — |
| stmt_424 | StmtNode | call | 0x3dcf0c | 212 |
| expr_425 | ExprNode | (register, 0x4000, 4) (ram, 0x3dd104, 8), (register, 0x4000, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3dcf0c | 213 |
| expr_427 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xe8, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3dcf10 | 214 |
| expr_429 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | branch | 0x3dcf10 | 215 |
| expr_431 | ExprNode | None (ram, 0x3dcf28, 1), (unique, 0x31500, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x3dcf18 | 216 |
| expr_433 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_434 | StmtNode | return | 0x3dcf24 | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3dcf24 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3dcf24 | 219 |
| expr_439 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3dcf24 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3dcf24 | 221 |
| expr_443 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_444 | StmtNode | return | 0x3dcf24 | 222 |
| expr_445 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3dcf24 | 223 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dccb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3dccb4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 2 | 0x3dccb8 | (unique, 0x30800, 1) = int_sless((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3dccb8 | if ((unique, 0x30800, 1)) goto (ram, 0x3dcd48, 1) |  | (ram, 0x3dcd48, 1), (unique, 0x30800, 1) | inferred |
| 4 | 0x3dccc0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9448, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9448, 8) | inferred |
| 5 | 0x3dccc4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 6 | 0x3dccc4 | (register, 0x40b0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b0, 8) | (unique, 0x4cd00, 4) | inferred |
| 7 | 0x3dcccc | (register, 0x4000, 4) = (ram, 0x3cea1c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3cea1c, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x3dcccc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x32, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x32, 4) | inferred |
| 9 | 0x3dccd0 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3dccd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dcf14, 1) |  | (ram, 0x3dcf14, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x3dccdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x3dccdc | (unique, 0x10000093, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x10000093, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 13 | 0x3dccdc | (unique, 0xe300, 8) = ptradd((unique, 0x10000093, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000093, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x3dcce0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 15 | 0x3dcce4 | if ((register, 0x108, 1)) goto (ram, 0x3dccf0, 1) |  | (ram, 0x3dccf0, 1), (register, 0x108, 1) | inferred |
| 16 | 0x3dccec | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 17 | 0x3dccec | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x53, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x53, 4) | inferred |
| 18 | 0x3dccec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 19 | 0x3dccf0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 20 | 0x3dccf4 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 21 | 0x3dccf4 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100000cb, 8), (const, 0x10, 8) | inferred |
| 22 | 0x3dccf8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 23 | 0x3dccfc | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 24 | 0x3dcd00 | if ((register, 0x108, 1)) goto (ram, 0x3dcd64, 1) |  | (ram, 0x3dcd64, 1), (register, 0x108, 1) | inferred |
| 25 | 0x3dcd08 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x3dcd0c | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 27 | 0x3dcd0c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x72, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x72, 4) | inferred |
| 28 | 0x3dcd0c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 29 | 0x3dcd18 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 30 | 0x3dcd18 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 31 | 0x3dcd20 | (unique, 0x50200, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x50200, 8) | (register, 0x4040, 4) | inferred |
| 32 | 0x3dcd20 | (unique, 0x50400, 4) = int_right((const, 0x20, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x20, 4), (unique, 0x50200, 8) | inferred |
| 33 | 0x3dcd24 | *((unique, 0xe300, 8)) = (unique, 0x50400, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x50400, 4) | exact |
| 34 | 0x3dcd24 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x89, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x89, 4) | inferred |
| 35 | 0x3dcd24 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9420, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9420, 8) | inferred |
| 36 | 0x3dcd2c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x3dcd2c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 38 | 0x3dcd30 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 39 | 0x3dcd34 | if ((register, 0x108, 1)) goto (ram, 0x3dcdcc, 1) |  | (ram, 0x3dcdcc, 1), (register, 0x108, 1) | inferred |
| 40 | 0x3dcd38 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 41 | 0x3dcd3c | if ((register, 0x108, 1)) goto (ram, 0x3dcdd8, 1) |  | (ram, 0x3dcdd8, 1), (register, 0x108, 1) | inferred |
| 42 | 0x3dcd40 | (register, 0x4048, 4) = copy((const, 0x480, 4)) | (register, 0x4048, 4) | (const, 0x480, 4) | inferred |
| 43 | 0x3dcd44 | branch((ram, 0x3dcde8, 1)) |  | (ram, 0x3dcde8, 1) | inferred |
| 44 | 0x3dcd4c | (unique, 0x100001f6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001f6, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x3dcd4c | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 46 | 0x3dcd4c | (unique, 0xe300, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f3, 8), (const, 0x8, 8) | inferred |
| 47 | 0x3dcd4c | (unique, 0x4a300, 1) = subpiece((unique, 0x100001f6, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x100001f6, 8), (const, 0x0, 4) | inferred |
| 48 | 0x3dcd50 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000086, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000086, 1), (const, 0x0, 1) | inferred |
| 49 | 0x3dcd50 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dce54, 1) |  | (ram, 0x3dce54, 1), (unique, 0x30c00, 1) | inferred |
| 50 | 0x3dcd50 | (unique, 0x10000085, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x10000085, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 51 | 0x3dcd50 | (unique, 0x10000086, 1) = int_and((unique, 0x10000085, 1), (const, 0x1, 1)) | (unique, 0x10000086, 1) | (unique, 0x10000085, 1), (const, 0x1, 1) | inferred |
| 52 | 0x3dcd54 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 53 | 0x3dcd5c | *((unique, 0xe300, 8)) = (const, 0x25, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x25, 4) | exact |
| 54 | 0x3dcd5c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x21b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x21b, 4) | inferred |
| 55 | 0x3dcd5c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 56 | 0x3dcd64 | (unique, 0x8c00, 8) = int_sright((register, 0x4040, 8), (const, 0x1, 4)) | (unique, 0x8c00, 8) | (register, 0x4040, 8), (const, 0x1, 4) | inferred |
| 57 | 0x3dcd64 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (unique, 0x8c00, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x8c00, 8) | inferred |
| 58 | 0x3dcd68 | if ((register, 0x108, 1)) goto (ram, 0x3dcd78, 1) |  | (ram, 0x3dcd78, 1), (register, 0x108, 1) | inferred |
| 59 | 0x3dcd70 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 60 | 0x3dcd74 | branch((ram, 0x3dcd88, 1)) |  | (ram, 0x3dcd88, 1) | inferred |
| 61 | 0x3dcd78 | (unique, 0x8c00, 8) = int_sright((register, 0x4040, 8), (const, 0x2, 4)) | (unique, 0x8c00, 8) | (register, 0x4040, 8), (const, 0x2, 4) | inferred |
| 62 | 0x3dcd78 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (unique, 0x8c00, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (unique, 0x8c00, 8) | inferred |
| 63 | 0x3dcd80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 64 | 0x3dcd80 | (unique, 0x34700, 4) = copy((const, 0x3, 4)) | (unique, 0x34700, 4) | (const, 0x3, 4) | inferred |
| 65 | 0x3dcd80 | (register, 0x4040, 4) = copy((const, 0x2, 4)) | (register, 0x4040, 4) | (const, 0x2, 4) | inferred |
| 66 | 0x3dcd88 | *((unique, 0xe300, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | exact |
| 67 | 0x3dcd88 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 68 | 0x3dcd88 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1e9, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1e9, 4) | inferred |
| 69 | 0x3dcd88 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 70 | 0x3dcd8c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x3, 4) | inferred |
| 71 | 0x3dcd90 | if ((register, 0x108, 1)) goto (ram, 0x3dcd18, 1) |  | (ram, 0x3dcd18, 1), (register, 0x108, 1) | inferred |
| 72 | 0x3dcd98 | (register, 0x4000, 4) = (ram, 0x3dcf38, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3dcf38, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x3dcd98 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x151, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x151, 4) | inferred |
| 74 | 0x3dcd9c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 75 | 0x3dcd9c | if ((unique, 0x31300, 1)) goto (ram, 0x3dcf14, 1) |  | (ram, 0x3dcf14, 1), (unique, 0x31300, 1) | inferred |
| 76 | 0x3dcda0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 77 | 0x3dcda0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 78 | 0x3dcda4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 79 | 0x3dcda8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x3dcda8 | (unique, 0x1000009b, 8) = ptrsub((const, 0x0, 8), (const, 0x81b3b8, 8)) | (unique, 0x1000009b, 8) | (const, 0x0, 8), (const, 0x81b3b8, 8) | inferred |
| 81 | 0x3dcda8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009b, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009b, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 82 | 0x3dcdb0 | (unique, 0x2b00, 1) = int_sless((register, 0x4048, 8), (unique, 0x100001fe, 8)) | (unique, 0x2b00, 1) | (register, 0x4048, 8), (unique, 0x100001fe, 8) | inferred |
| 83 | 0x3dcdb0 | if ((unique, 0x2b00, 1)) goto (ram, 0x3dcdf0, 1) |  | (ram, 0x3dcdf0, 1), (unique, 0x2b00, 1) | inferred |
| 84 | 0x3dcdb0 | (unique, 0x100001fe, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001fe, 8) | (register, 0x4040, 8) | inferred |
| 85 | 0x3dcdb4 | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x5, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x5, 4) | inferred |
| 86 | 0x3dcdb4 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 87 | 0x3dcdb8 | (register, 0x4050, 8) = int_sext((unique, 0x4fd00, 4)) | (register, 0x4050, 8) | (unique, 0x4fd00, 4) | inferred |
| 88 | 0x3dcdbc | (unique, 0x6c400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x6c400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x3dcdbc | if ((unique, 0x6c400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c400, 1) | inferred |
| 90 | 0x3dcdbc | (unique, 0x6c300, 8) = int_sdiv((register, 0x4050, 8), (unique, 0x10000206, 8)) | (unique, 0x6c300, 8) | (register, 0x4050, 8), (unique, 0x10000206, 8) | inferred |
| 91 | 0x3dcdbc | (unique, 0x6c300, 4) = copy((const, 0x0, 4)) | (unique, 0x6c300, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x3dcdbc | (unique, 0x6c300, 4) = subpiece((unique, 0x6c300, 8), (const, 0x0, 4)) | (unique, 0x6c300, 4) | (unique, 0x6c300, 8), (const, 0x0, 4) | inferred |
| 93 | 0x3dcdbc | (unique, 0x6c300, 4) = phi((unique, 0x6c300, 4), (unique, 0x6c300, 4)) | (unique, 0x6c300, 4) | (unique, 0x6c300, 4), (unique, 0x6c300, 4) | inferred |
| 94 | 0x3dcdbc | (unique, 0x10000206, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000206, 8) | (register, 0x4040, 8) | inferred |
| 95 | 0x3dcdc4 | *((unique, 0xe300, 8)) = (unique, 0x6c300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x6c300, 4) | exact |
| 96 | 0x3dcdc4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x178, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x178, 4) | inferred |
| 97 | 0x3dcdc4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9420, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9420, 8) | inferred |
| 98 | 0x3dcdc8 | branch((ram, 0x3dcdfc, 1)) |  | (ram, 0x3dcdfc, 1) | inferred |
| 99 | 0x3dcdd0 | (unique, 0x50200, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x50200, 8) | (register, 0x4040, 4) | inferred |
| 100 | 0x3dcdd0 | (unique, 0x50400, 4) = int_right((const, 0x180, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x180, 4), (unique, 0x50200, 8) | inferred |
| 101 | 0x3dcdd0 | (register, 0x4040, 8) = int_zext((unique, 0x50400, 4)) | (register, 0x4040, 8) | (unique, 0x50400, 4) | inferred |
| 102 | 0x3dcdd4 | branch((ram, 0x3dcea0, 1)) |  | (ram, 0x3dcea0, 1) | inferred |
| 103 | 0x3dcddc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x3dcddc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 105 | 0x3dcde0 | (register, 0x4048, 4) = copy((const, 0x240, 4)) | (register, 0x4048, 4) | (const, 0x240, 4) | inferred |
| 106 | 0x3dcde4 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 107 | 0x3dcde4 | if ((unique, 0x31500, 1)) goto (ram, 0x3dce1c, 1) |  | (ram, 0x3dce1c, 1), (unique, 0x31500, 1) | inferred |
| 108 | 0x3dcde8 | (unique, 0x50200, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x50200, 8) | (register, 0x4040, 4) | inferred |
| 109 | 0x3dcde8 | (unique, 0x50400, 4) = int_right((register, 0x4048, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4048, 4), (unique, 0x50200, 8) | inferred |
| 110 | 0x3dcde8 | (register, 0x4040, 8) = int_zext((unique, 0x50400, 4)) | (register, 0x4040, 8) | (unique, 0x50400, 4) | inferred |
| 111 | 0x3dcde8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 112 | 0x3dcdec | branch((ram, 0x3dcea0, 1)) |  | (ram, 0x3dcea0, 1) | inferred |
| 113 | 0x3dcdf8 | *((unique, 0xe300, 8)) = (const, 0x20, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x20, 4) | exact |
| 114 | 0x3dcdf8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1d4, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1d4, 4) | inferred |
| 115 | 0x3dcdf8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9420, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9420, 8) | inferred |
| 116 | 0x3dcdfc | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 117 | 0x3dce00 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 118 | 0x3dce00 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 119 | 0x3dce04 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 120 | 0x3dce08 | if ((register, 0x108, 1)) goto (ram, 0x3dce38, 1) |  | (ram, 0x3dce38, 1), (register, 0x108, 1) | inferred |
| 121 | 0x3dce0c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 122 | 0x3dce10 | if ((register, 0x108, 1)) goto (ram, 0x3dce40, 1) |  | (ram, 0x3dce40, 1), (register, 0x108, 1) | inferred |
| 123 | 0x3dce14 | (register, 0x4050, 8) = copy((const, 0x480, 8)) | (register, 0x4050, 8) | (const, 0x480, 8) | inferred |
| 124 | 0x3dce18 | branch((ram, 0x3dce8c, 1)) |  | (ram, 0x3dce8c, 1) | inferred |
| 125 | 0x3dce20 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 126 | 0x3dce20 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 127 | 0x3dce24 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 128 | 0x3dce2c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 129 | 0x3dce2c | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4050, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 130 | 0x3dce2c | (register, 0x4050, 4) = copy((const, 0x480, 4)) | (register, 0x4050, 4) | (const, 0x480, 4) | inferred |
| 131 | 0x3dce30 | (unique, 0x50200, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x50200, 8) | (register, 0x4040, 4) | inferred |
| 132 | 0x3dce30 | (unique, 0x50400, 4) = int_right((unique, 0x3b200, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x3b200, 4), (unique, 0x50200, 8) | inferred |
| 133 | 0x3dce30 | (register, 0x4040, 8) = int_zext((unique, 0x50400, 4)) | (register, 0x4040, 8) | (unique, 0x50400, 4) | inferred |
| 134 | 0x3dce34 | branch((ram, 0x3dcea0, 1)) |  | (ram, 0x3dcea0, 1) | inferred |
| 135 | 0x3dce38 | (register, 0x4050, 8) = copy((const, 0x180, 8)) | (register, 0x4050, 8) | (const, 0x180, 8) | inferred |
| 136 | 0x3dce3c | branch((ram, 0x3dce8c, 1)) |  | (ram, 0x3dce8c, 1) | inferred |
| 137 | 0x3dce44 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 138 | 0x3dce44 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 139 | 0x3dce48 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 140 | 0x3dce48 | if ((unique, 0x31500, 1)) goto (ram, 0x3dce74, 1) |  | (ram, 0x3dce74, 1), (unique, 0x31500, 1) | inferred |
| 141 | 0x3dce4c | (register, 0x4050, 8) = copy((const, 0x240, 8)) | (register, 0x4050, 8) | (const, 0x240, 8) | inferred |
| 142 | 0x3dce50 | branch((ram, 0x3dce8c, 1)) |  | (ram, 0x3dce8c, 1) | inferred |
| 143 | 0x3dce6c | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x100000a3, 8), (const, 0x1ff, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000a3, 8), (c... | inferred |
| 144 | 0x3dce6c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x22e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x22e, 4) | inferred |
| 145 | 0x3dce6c | (unique, 0x100000a3, 8) = copy((const, 0x81dbc1, 8)) | (unique, 0x100000a3, 8) | (const, 0x81dbc1, 8) | inferred |
| 146 | 0x3dce70 | branch((ram, 0x3dcd54, 1)) |  | (ram, 0x3dcd54, 1) | inferred |
| 147 | 0x3dce78 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 148 | 0x3dce78 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 149 | 0x3dce80 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 150 | 0x3dce88 | (unique, 0x3b500, 8) = copy((const, 0x240, 8)) | (unique, 0x3b500, 8) | (const, 0x240, 8) | inferred |
| 151 | 0x3dce88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 152 | 0x3dce88 | (unique, 0x3b500, 8) = copy((const, 0x480, 8)) | (unique, 0x3b500, 8) | (const, 0x480, 8) | inferred |
| 153 | 0x3dce8c | (register, 0x4048, 8) = int_left((register, 0x4048, 8), (const, 0xf, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xf, 8) | inferred |
| 154 | 0x3dce8c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 155 | 0x3dce90 | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 156 | 0x3dce90 | (unique, 0x83000, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x3dce90 | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 158 | 0x3dce90 | (unique, 0x82f00, 8) = int_div((unique, 0x1000020e, 8), (register, 0x4040, 8)) | (unique, 0x82f00, 8) | (unique, 0x1000020e, 8), (register, 0x4040, 8) | inferred |
| 159 | 0x3dce90 | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 160 | 0x3dce90 | (unique, 0x1000020e, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000020e, 8) | (register, 0x4048, 8) | inferred |
| 161 | 0x3dce98 | (unique, 0x51700, 8) = int_mult((unique, 0x82f00, 8), (register, 0x4050, 8)) | (unique, 0x51700, 8) | (unique, 0x82f00, 8), (register, 0x4050, 8) | inferred |
| 162 | 0x3dce98 | (register, 0x4040, 8) = (unique, 0x51700, 8) + (const, 0x7fff, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (const, 0x7fff, 8) | exact |
| 163 | 0x3dce9c | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0xf, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xf, 8) | inferred |
| 164 | 0x3dcea0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 165 | 0x3dcea0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 166 | 0x3dcea4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 167 | 0x3dcea4 | (unique, 0x10000153, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000153, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 168 | 0x3dcea4 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 169 | 0x3dcea4 | (unique, 0x1000021e, 8) = (unique, 0x10000216, 8) + (const, 0x1, 8) | (unique, 0x1000021e, 8) | (unique, 0x10000216, 8), (const, 0x1, 8) | exact |
| 170 | 0x3dcea4 | (unique, 0x10000216, 8) = cast((unique, 0x100001c3, 8)) | (unique, 0x10000216, 8) | (unique, 0x100001c3, 8) | inferred |
| 171 | 0x3dcea4 | (unique, 0xe300, 8) = cast((unique, 0x1000021e, 8)) | (unique, 0xe300, 8) | (unique, 0x1000021e, 8) | inferred |
| 172 | 0x3dcea8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000088, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000088, 1), (const, 0x0, 1) | inferred |
| 173 | 0x3dcea8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dcebc, 1) |  | (ram, 0x3dcebc, 1), (unique, 0x30c00, 1) | inferred |
| 174 | 0x3dcea8 | (unique, 0x10000087, 1) = int_right((unique, 0x4a300, 1), (const, 0x6, 4)) | (unique, 0x10000087, 1) | (unique, 0x4a300, 1), (const, 0x6, 4) | inferred |
| 175 | 0x3dcea8 | (unique, 0x10000088, 1) = int_and((unique, 0x10000087, 1), (const, 0x1, 1)) | (unique, 0x10000088, 1) | (unique, 0x10000087, 1), (const, 0x1, 1) | inferred |
| 176 | 0x3dceb0 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 177 | 0x3dceb0 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 178 | 0x3dceb0 | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 179 | 0x3dceb0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000163, 8), (const, 0x4, 8) | inferred |
| 180 | 0x3dceb4 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 181 | 0x3dceb8 | branch((ram, 0x3dcec0, 1)) |  | (ram, 0x3dcec0, 1) | inferred |
| 182 | 0x3dcebc | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 183 | 0x3dcec0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 184 | 0x3dcec4 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 185 | 0x3dcec4 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 186 | 0x3dcec4 | (unique, 0x10000173, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 187 | 0x3dcec4 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 188 | 0x3dcecc | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 189 | 0x3dced0 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 190 | 0x3dced0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xd2, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xd2, 4) | inferred |
| 191 | 0x3dced0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb498, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb498, 8) | inferred |
| 192 | 0x3dced8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 193 | 0x3dced8 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 194 | 0x3dced8 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 195 | 0x3dcedc | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x7, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x7, 8) | inferred |
| 196 | 0x3dcee0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 197 | 0x3dcee0 | if ((unique, 0x31600, 1)) goto (ram, 0x3dceec, 1) |  | (ram, 0x3dceec, 1), (unique, 0x31600, 1) | inferred |
| 198 | 0x3dcee4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xffffffff, 4) | exact |
| 199 | 0x3dcee4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 200 | 0x3dcee8 | branch((ram, 0x3dcf00, 1)) |  | (ram, 0x3dcf00, 1) | inferred |
| 201 | 0x3dcef0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 202 | 0x3dcef0 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 203 | 0x3dcef0 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019b, 8), (const, 0x8, 8) | inferred |
| 204 | 0x3dcef4 | (register, 0x108, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 205 | 0x3dcef8 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 206 | 0x3dcefc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 207 | 0x3dcefc | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 208 | 0x3dcf00 | (register, 0x4040, 4) = phi((unique, 0x78c00, 4), (register, 0x4040, 4), (unique, 0x3cc00, 4)) | (register, 0x4040, 4) | (unique, 0x78c00, 4), (register, 0x4040, 4), (unique, 0x3cc00, 4) | inferred |
| 209 | 0x3dcf08 | *((unique, 0xe300, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | exact |
| 210 | 0x3dcf08 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xe6, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xe6, 4) | inferred |
| 211 | 0x3dcf08 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9418, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9418, 8) | inferred |
| 212 | 0x3dcf0c | (register, 0x4000, 4) = (ram, 0x3dd104, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3dd104, 8), (register, 0x4000, 8) | inferred |
| 213 | 0x3dcf0c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xe8, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xe8, 4) | inferred |
| 214 | 0x3dcf10 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 215 | 0x3dcf10 | if ((unique, 0x31500, 1)) goto (ram, 0x3dcf28, 1) |  | (ram, 0x3dcf28, 1), (unique, 0x31500, 1) | inferred |
| 216 | 0x3dcf18 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 217 | 0x3dcf24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 218 | 0x3dcf24 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 219 | 0x3dcf24 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 220 | 0x3dcf24 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 221 | 0x3dcf24 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 222 | 0x3dcf24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 223 | 0x3dcf24 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 224 | 0x3dcf24 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 225 | 0x3dcf24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 226 | 0x3dcf24 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 227 | 0x3dcf24 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 228 | 0x3dcf24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 229 | 0x3dcf24 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 230 | 0x3dcf24 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 231 | 0x3dcf24 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 232 | 0x3dcf2c | (ram, 0x3d2490, 8)((register, 0x4000, 8)) |  | (ram, 0x3d2490, 8), (register, 0x4000, 8) | inferred |
| 233 | 0x3dcf2c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x103, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x103, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x3dcc9c\n0x3dccb8"]
    BB1["Block 1\n0x3dcd48\n0x3dcd50"]
    BB2["Block 2\n0x3dce54\n0x3dce70"]
    BB3["Block 3\n0x3dcd54\n0x3dcf24"]
    BB4["Block 4\n0x3dccbc\n0x3dccd0"]
    BB5["Block 5\n0x3dcf14\n0x3dcf24"]
    BB6["Block 6\n0x3dccd4\n0x3dcce4"]
    BB7["Block 7\n0x3dcce8\n0x3dccec"]
    BB8["Block 8\n0x3dccf0\n0x3dcd00"]
    BB9["Block 9\n0x3dcd64\n0x3dcd68"]
    BB10["Block 10\n0x3dcd78\n0x3dcd80"]
    BB11["Block 11\n0x3dcd80\n0x3dcd80"]
    BB12["Block 12\n0x3dcd6c\n0x3dcd74"]
    BB13["Block 13\n0x3dcd88\n0x3dcd90"]
    BB14["Block 14\n0x3dcd94\n0x3dcd9c"]
    BB15["Block 15\n0x3dcf14\n0x3dcf24"]
    BB16["Block 16\n0x3dcda0\n0x3dcdb0"]
    BB17["Block 17\n0x3dcdf0\n0x3dcdf8"]
    BB18["Block 18\n0x3dcdb4\n0x3dcdbc"]
    BB19["Block 19\n0x3dcdbc\n0x3dcdbc"]
    BB20["Block 20\n0x3dcdbc\n0x3dcdc8"]
    BB21["Block 21\n0x3dcdfc\n0x3dce08"]
    BB22["Block 22\n0x3dce38\n0x3dce3c"]
    BB23["Block 23\n0x3dce0c\n0x3dce10"]
    BB24["Block 24\n0x3dce40\n0x3dce48"]
    BB25["Block 25\n0x3dce74\n0x3dce88"]
    BB26["Block 26\n0x3dce88\n0x3dce88"]
    BB27["Block 27\n0x3dce4c\n0x3dce50"]
    BB28["Block 28\n0x3dce14\n0x3dce18"]
    BB29["Block 29\n0x3dce8c\n0x3dce90"]
    BB30["Block 30\n0x3dce90\n0x3dce90"]
    BB31["Block 31\n0x3dce90\n0x3dce9c"]
    BB32["Block 32\n0x3dcd04\n0x3dcd14"]
    BB33["Block 33\n0x3dcd18\n0x3dcd34"]
    BB34["Block 34\n0x3dcdcc\n0x3dcdd4"]
    BB35["Block 35\n0x3dcd38\n0x3dcd3c"]
    BB36["Block 36\n0x3dcdd8\n0x3dcde4"]
    BB37["Block 37\n0x3dce1c\n0x3dce2c"]
    BB38["Block 38\n0x3dce2c\n0x3dce2c"]
    BB39["Block 39\n0x3dce2c\n0x3dce34"]
    BB40["Block 40\n0x3dcd40\n0x3dcd44"]
    BB41["Block 41\n0x3dcde8\n0x3dcdec"]
    BB42["Block 42\n0x3dcea0\n0x3dcea8"]
    BB43["Block 43\n0x3dcebc\n0x3dcebc"]
    BB44["Block 44\n0x3dceac\n0x3dceb8"]
    BB45["Block 45\n0x3dcec0\n0x3dcee0"]
    BB46["Block 46\n0x3dceec\n0x3dcefc"]
    BB47["Block 47\n0x3dcefc\n0x3dcefc"]
    BB48["Block 48\n0x3dcee4\n0x3dcee8"]
    BB49["Block 49\n0x3dcf00\n0x3dcf10"]
    BB50["Block 50\n0x3dcf18\n0x3dcf34"]
    BB51["Block 51\n0x3dcf14\n0x3dcf24"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB51
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB32
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB33
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB51
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB29
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB28
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB42
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB42
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB40
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dcc9c | 0x3dccb8 | 0 | 2 |
| 1 | 0x3dcd48 | 0x3dcd50 | 1 | 2 |
| 2 | 0x3dce54 | 0x3dce70 | 1 | 1 |
| 3 | 0x3dcd54 | 0x3dcf24 | 2 | 0 |
| 4 | 0x3dccbc | 0x3dccd0 | 1 | 2 |
| 5 | 0x3dcf14 | 0x3dcf24 | 1 | 0 |
| 6 | 0x3dccd4 | 0x3dcce4 | 1 | 2 |
| 7 | 0x3dcce8 | 0x3dccec | 1 | 1 |
| 8 | 0x3dccf0 | 0x3dcd00 | 2 | 2 |
| 9 | 0x3dcd64 | 0x3dcd68 | 1 | 2 |
| 10 | 0x3dcd78 | 0x3dcd80 | 1 | 2 |
| 11 | 0x3dcd80 | 0x3dcd80 | 1 | 1 |
| 12 | 0x3dcd6c | 0x3dcd74 | 1 | 1 |
| 13 | 0x3dcd88 | 0x3dcd90 | 3 | 2 |
| 14 | 0x3dcd94 | 0x3dcd9c | 1 | 2 |
| 15 | 0x3dcf14 | 0x3dcf24 | 1 | 0 |
| 16 | 0x3dcda0 | 0x3dcdb0 | 1 | 2 |
| 17 | 0x3dcdf0 | 0x3dcdf8 | 1 | 1 |
| 18 | 0x3dcdb4 | 0x3dcdbc | 1 | 2 |
| 19 | 0x3dcdbc | 0x3dcdbc | 1 | 1 |
| 20 | 0x3dcdbc | 0x3dcdc8 | 2 | 1 |
| 21 | 0x3dcdfc | 0x3dce08 | 2 | 2 |
| 22 | 0x3dce38 | 0x3dce3c | 1 | 1 |
| 23 | 0x3dce0c | 0x3dce10 | 1 | 2 |
| 24 | 0x3dce40 | 0x3dce48 | 1 | 2 |
| 25 | 0x3dce74 | 0x3dce88 | 1 | 2 |
| 26 | 0x3dce88 | 0x3dce88 | 1 | 1 |
| 27 | 0x3dce4c | 0x3dce50 | 1 | 1 |
| 28 | 0x3dce14 | 0x3dce18 | 1 | 1 |
| 29 | 0x3dce8c | 0x3dce90 | 5 | 2 |
| 30 | 0x3dce90 | 0x3dce90 | 1 | 1 |
| 31 | 0x3dce90 | 0x3dce9c | 2 | 1 |
| 32 | 0x3dcd04 | 0x3dcd14 | 1 | 1 |
| 33 | 0x3dcd18 | 0x3dcd34 | 2 | 2 |
| 34 | 0x3dcdcc | 0x3dcdd4 | 1 | 1 |
| 35 | 0x3dcd38 | 0x3dcd3c | 1 | 2 |
| 36 | 0x3dcdd8 | 0x3dcde4 | 1 | 2 |
| 37 | 0x3dce1c | 0x3dce2c | 1 | 2 |
| 38 | 0x3dce2c | 0x3dce2c | 1 | 1 |
| 39 | 0x3dce2c | 0x3dce34 | 2 | 1 |
| 40 | 0x3dcd40 | 0x3dcd44 | 1 | 1 |
| 41 | 0x3dcde8 | 0x3dcdec | 2 | 1 |
| 42 | 0x3dcea0 | 0x3dcea8 | 4 | 2 |
| 43 | 0x3dcebc | 0x3dcebc | 1 | 1 |
| 44 | 0x3dceac | 0x3dceb8 | 1 | 1 |
| 45 | 0x3dcec0 | 0x3dcee0 | 2 | 2 |
| 46 | 0x3dceec | 0x3dcefc | 1 | 2 |
| 47 | 0x3dcefc | 0x3dcefc | 1 | 1 |
| 48 | 0x3dcee4 | 0x3dcee8 | 1 | 1 |
| 49 | 0x3dcf00 | 0x3dcf10 | 3 | 2 |
| 50 | 0x3dcf18 | 0x3dcf34 | 1 | 0 |
| 51 | 0x3dcf14 | 0x3dcf24 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x3dcc9c\n0x3dccbb"]
    BB1["Block 1\n0x3dccbc\n0x3dccd3"]
    BB2["Block 2\n0x3dccd4\n0x3dcce7"]
    BB3["Block 3\n0x3dcce8\n0x3dccef"]
    BB4["Block 4\n0x3dccf0\n0x3dcd03"]
    BB5["Block 5\n0x3dcd04\n0x3dcd17"]
    BB6["Block 6\n0x3dcd18\n0x3dcd37"]
    BB7["Block 7\n0x3dcd38\n0x3dcd3f"]
    BB8["Block 8\n0x3dcd40\n0x3dcd47"]
    BB9["Block 9\n0x3dcd48\n0x3dcd53"]
    BB10["Block 10\n0x3dcd54\n0x3dcd63"]
    BB11["Block 11\n0x3dcd64\n0x3dcd6b"]
    BB12["Block 12\n0x3dcd6c\n0x3dcd77"]
    BB13["Block 13\n0x3dcd78\n0x3dcd87"]
    BB14["Block 14\n0x3dcd88\n0x3dcd93"]
    BB15["Block 15\n0x3dcd94\n0x3dcd9f"]
    BB16["Block 16\n0x3dcda0\n0x3dcdb3"]
    BB17["Block 17\n0x3dcdb4\n0x3dcdcb"]
    BB18["Block 18\n0x3dcdcc\n0x3dcdd7"]
    BB19["Block 19\n0x3dcdd8\n0x3dcde7"]
    BB20["Block 20\n0x3dcde8\n0x3dcdef"]
    BB21["Block 21\n0x3dcdf0\n0x3dcdfb"]
    BB22["Block 22\n0x3dcdfc\n0x3dce0b"]
    BB23["Block 23\n0x3dce0c\n0x3dce13"]
    BB24["Block 24\n0x3dce14\n0x3dce1b"]
    BB25["Block 25\n0x3dce1c\n0x3dce37"]
    BB26["Block 26\n0x3dce38\n0x3dce3f"]
    BB27["Block 27\n0x3dce40\n0x3dce4b"]
    BB28["Block 28\n0x3dce4c\n0x3dce53"]
    BB29["Block 29\n0x3dce54\n0x3dce6b"]
    BB30["Block 30\n0x3dce6c\n0x3dce73"]
    BB31["Block 31\n0x3dce74\n0x3dce8b"]
    BB32["Block 32\n0x3dce8c\n0x3dce9f"]
    BB33["Block 33\n0x3dcea0\n0x3dceab"]
    BB34["Block 34\n0x3dceac\n0x3dcebb"]
    BB35["Block 35\n0x3dcebc\n0x3dcebf"]
    BB36["Block 36\n0x3dcec0\n0x3dcee3"]
    BB37["Block 37\n0x3dcee4\n0x3dceeb"]
    BB38["Block 38\n0x3dceec\n0x3dceff"]
    BB39["Block 39\n0x3dcf00\n0x3dcf13"]
    BB40["Block 40\n0x3dcf14\n0x3dcf17"]
    BB41["Block 41\n0x3dcf18\n0x3dcf27"]
    BB42["Block 42\n0x3dcf28\n0x3dcf37"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB40
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB19
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB20
    BB9 -->|"CONDITIONAL JUMP"| BB29
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB40
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB6
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB40
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"UNCONDITIONAL JUMP"| BB33
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB33
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB32
    BB25 -->|"UNCONDITIONAL JUMP"| BB33
    BB26 -->|"UNCONDITIONAL JUMP"| BB32
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB10
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB36
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"UNCONDITIONAL JUMP"| BB41
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dcc9c | 0x3dccbb | 8 |
| 1 | 0x3dccbc | 0x3dccd3 | 6 |
| 2 | 0x3dccd4 | 0x3dcce7 | 5 |
| 3 | 0x3dcce8 | 0x3dccef | 2 |
| 4 | 0x3dccf0 | 0x3dcd03 | 5 |
| 5 | 0x3dcd04 | 0x3dcd17 | 5 |
| 6 | 0x3dcd18 | 0x3dcd37 | 8 |
| 7 | 0x3dcd38 | 0x3dcd3f | 2 |
| 8 | 0x3dcd40 | 0x3dcd47 | 2 |
| 9 | 0x3dcd48 | 0x3dcd53 | 3 |
| 10 | 0x3dcd54 | 0x3dcd63 | 4 |
| 11 | 0x3dcd64 | 0x3dcd6b | 2 |
| 12 | 0x3dcd6c | 0x3dcd77 | 3 |
| 13 | 0x3dcd78 | 0x3dcd87 | 4 |
| 14 | 0x3dcd88 | 0x3dcd93 | 3 |
| 15 | 0x3dcd94 | 0x3dcd9f | 3 |
| 16 | 0x3dcda0 | 0x3dcdb3 | 5 |
| 17 | 0x3dcdb4 | 0x3dcdcb | 6 |
| 18 | 0x3dcdcc | 0x3dcdd7 | 3 |
| 19 | 0x3dcdd8 | 0x3dcde7 | 4 |
| 20 | 0x3dcde8 | 0x3dcdef | 2 |
| 21 | 0x3dcdf0 | 0x3dcdfb | 3 |
| 22 | 0x3dcdfc | 0x3dce0b | 4 |
| 23 | 0x3dce0c | 0x3dce13 | 2 |
| 24 | 0x3dce14 | 0x3dce1b | 2 |
| 25 | 0x3dce1c | 0x3dce37 | 7 |
| 26 | 0x3dce38 | 0x3dce3f | 2 |
| 27 | 0x3dce40 | 0x3dce4b | 3 |
| 28 | 0x3dce4c | 0x3dce53 | 2 |
| 29 | 0x3dce54 | 0x3dce6b | 6 |
| 30 | 0x3dce6c | 0x3dce73 | 2 |
| 31 | 0x3dce74 | 0x3dce8b | 6 |
| 32 | 0x3dce8c | 0x3dce9f | 5 |
| 33 | 0x3dcea0 | 0x3dceab | 3 |
| 34 | 0x3dceac | 0x3dcebb | 4 |
| 35 | 0x3dcebc | 0x3dcebf | 1 |
| 36 | 0x3dcec0 | 0x3dcee3 | 9 |
| 37 | 0x3dcee4 | 0x3dceeb | 2 |
| 38 | 0x3dceec | 0x3dceff | 5 |
| 39 | 0x3dcf00 | 0x3dcf13 | 5 |
| 40 | 0x3dcf14 | 0x3dcf17 | 1 |
| 41 | 0x3dcf18 | 0x3dcf27 | 4 |
| 42 | 0x3dcf28 | 0x3dcf37 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 23 | 28 |
| 21 | 29 |
| 8 | 32 |
| 8 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 40 |
| 35 | 41 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 45 | 46 |
| 46 | 47 |
| 45 | 48 |
| 45 | 49 |
| 49 | 50 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3cea1c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3dcf38, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3dd104, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3d2490, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_decode_update["INT123_decode_update"]
    get_next_frame_caller["get_next_frame"]
    get_next_frame_caller --> INT123_decode_update
    INT123_frame_output_format_callee["INT123_frame_output_format"]
    INT123_decode_update -->|"call"| INT123_frame_output_format_callee
    INT123_synth_ntom_set_step_callee["INT123_synth_ntom_set_step"]
    INT123_decode_update -->|"call"| INT123_synth_ntom_set_step_callee
    fprintf_callee["fprintf"]
    INT123_decode_update -->|"call"| fprintf_callee
    INT123_set_synth_functions_callee["INT123_set_synth_functions"]
    INT123_decode_update -->|"call"| INT123_set_synth_functions_callee
    INT123_do_rva_callee["INT123_do_rva"]
    INT123_decode_update -->|"call"| INT123_do_rva_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `get_next_frame` | `—` | `0x3dda4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `INT123_frame_output_format` | `—` | `0x3cea1c` | `0x3dcccc` | No | No |  |
| `INT123_synth_ntom_set_step` | `—` | `0x3dcf38` | `0x3dcd98` | No | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3dce6c` | No | Yes | fprintf |
| `INT123_set_synth_functions` | `—` | `0x3dd104` | `0x3dcf0c` | No | No |  |
| `INT123_do_rva` | `—` | `0x3d2490` | `0x3dcf2c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bc18` | — | — | INDIRECTION | No | Yes |
| `0x89ba60` | — | — | DATA | No | Yes |
| `0x3ddd7c` | get_next_frame | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | INT123_decode_update | — | WRITE | Yes | Yes |
