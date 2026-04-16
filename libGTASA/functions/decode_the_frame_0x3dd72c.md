# Function: `decode_the_frame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dd72c` |
| **Signature** | `void decode_the_frame(mpg123_handle * fr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 174 |
| **Body Range** | `0x3dd72c` .. `0x3dd9e3` |

## Function Metadata

**Comment:**

libmpg123.c:691
DWARF DIE: 1f5028
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dd72c
 * Signature: void decode_the_frame(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: postprocess_buffer @ 0x3d074c | (global)
 * TYPE: size_t * | size_t
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* libmpg123.c:691
   DWARF DIE: 1f5028
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void decode_the_frame(mpg123_handle *fr)

{
  size_t *psVar1;
  int iVar2;
  uint uVar3;
  size_t param4;
  long lVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  
                    /* Unresolved local var: size_t needed_bytes@[???] */
                    /* Begin: inline off_t INT123_frame_expect_outsamples(mpg123_handle * fr)
                       Unresolved local var: off_t outs@[???] */
  uVar3 = fr->down_sample;
  if (uVar3 < 3) {
    if (fr->lay == 1) {
      uVar5 = 0x180;
    }
    else if (fr->lay == 2) {
      uVar5 = 0x480;
    }
    else {
      uVar5 = 0x240;
      if ((fr->lsf == 0) && (fr->mpeg25 == 0)) {
        uVar5 = 0x480;
      }
    }
    lVar4 = (long)(int)(uVar5 >> (ulong)(uVar3 & 0x1f));
  }
  else if (uVar3 == 3) {
                    /* Begin: inline off_t INT123_ntom_frame_outsamples(mpg123_handle * fr) */
    if (fr->lay == 1) {
      iVar2 = 0x180;
    }
    else if (fr->lay == 2) {
      iVar2 = 0x480;
    }
    else if (fr->lsf == 0) {
      iVar2 = 0x240;
      if (fr->mpeg25 == 0) {
        iVar2 = 0x480;
      }
    }
    else {
      iVar2 = 0x240;
    }
    uVar5 = (int)fr->INT123_ntom_val[0] + (int)fr->ntom_step * iVar2;
    uVar3 = uVar5 + 0x7fff;
    if (-1 < (int)uVar5) {
      uVar3 = uVar5;
    }
    lVar4 = (long)((ulong)uVar3 << 0x20) >> 0x2f;
  }
  else {
    fprintf(_stderr,
            "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/frame.c:%i] error: Bad down_sample (%i) ... should not be possible!!\n"
            ,0x2fe,uVar3);
    lVar4 = 0;
  }
                    /* Begin: inline off_t samples_to_storage(mpg123_handle * fr, off_t s) */
  if ((*(byte *)((long)&(fr->af).encoding + 1) >> 6 & 1) == 0) {
                    /* Begin: inline off_t INT123_samples_to_bytes(mpg123_handle * fr, off_t s) */
    lVar4 = lVar4 * (fr->af).encsize;
  }
  else {
    lVar4 = lVar4 << 2;
  }
  uVar7 = lVar4 * (fr->af).channels;
  iVar2 = (*fr->do_layer)(fr);
  psVar1 = &(fr->buffer).fill;
  fr->clip = fr->clip + (long)iVar2;
  param4 = *psVar1;
  if (param4 <= uVar7 && uVar7 - param4 != 0) {
    if ((((byte)(fr->p).flags >> 5 & 1) == 0) && (1 < (fr->p).verbose)) {
      fprintf(_stderr,"Note: broken frame %li, filling up with %lu zeroes, from %lu\n",fr->num,
              uVar7 - param4,param4);
      param4 = *psVar1;
    }
                    /* Begin: inline int zero_byte(mpg123_handle * fr) */
    if (((fr->af).encoding & 0xf) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (uint)*fr->conv16to8;
    }
    memset((fr->buffer).data + param4,uVar3,uVar7 - param4);
    *psVar1 = uVar7;
                    /* Begin: inline void INT123_ntom_set_ntom(mpg123_handle * fr, off_t num)
                       Begin: inline ulong INT123_ntom_val(mpg123_handle * fr, off_t frame)
                       Unresolved local var: off_t f@[???]
                       Unresolved local var: off_t ntm@[???] */
    if (fr->num < 0) {
      uVar7 = 0x4000;
    }
    else {
      lVar4 = fr->num + 1;
      uVar7 = 0x4000;
      do {
        if (fr->lay == 1) {
          lVar6 = 0x180;
        }
        else if ((fr->lay == 2) || ((fr->lsf == 0 && (fr->mpeg25 == 0)))) {
          lVar6 = 0x480;
        }
        else {
          lVar6 = 0x240;
        }
        lVar4 = lVar4 + -1;
        uVar7 = (long)(uVar7 + lVar6 * fr->ntom_step) % 0x8000;
      } while (lVar4 != 0);
    }
    fr->INT123_ntom_val[0] = uVar7;
    fr->INT123_ntom_val[1] = uVar7;
  }
  postprocess_buffer(fr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dd744` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3dd744` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3dd748` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 3 | `0x3dd748` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 4 | `0x3dd74c` | **CBRANCH** | `` | `(ram, 0x3dd770, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3dd754` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3dd754` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3dd758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 8 | `0x3dd75c` | **CBRANCH** | `` | `(ram, 0x3dd79c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3dd760` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 10 | `0x3dd764` | **CBRANCH** | `` | `(ram, 0x3dd7a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3dd768` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 12 | `0x3dd76c` | **BRANCH** | `` | `(ram, 0x3dd7c8, 1)` | Unconditional jump to target address |
| 13 | `0x3dd770` | **CBRANCH** | `` | `(ram, 0x3dd7f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3dd778` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x3dd778` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3dd780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x3dd780` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3dd784` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 19 | `0x3dd788` | **CBRANCH** | `` | `(ram, 0x3dd7d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3dd78c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 21 | `0x3dd790` | **CBRANCH** | `` | `(ram, 0x3dd7dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3dd794` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 23 | `0x3dd798` | **BRANCH** | `` | `(ram, 0x3dd82c, 1)` | Unconditional jump to target address |
| 24 | `0x3dd79c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| 25 | `0x3dd7a0` | **BRANCH** | `` | `(ram, 0x3dd7c8, 1)` | Unconditional jump to target address |
| 26 | `0x3dd7a8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x3dd7a8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3dd7ac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 29 | `0x3dd7b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x3dd7b0` | **CBRANCH** | `` | `(ram, 0x3dd7c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3dd7b8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x3dd7b8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3dd7bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x3dd7c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3dd7c4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 36 | `0x3dd7c8` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x49a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 37 | `0x3dd7c8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x3dd7c8` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4040, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 39 | `0x3dd7c8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3dd7cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000251, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x3dd7cc` | **CAST** | `(unique, 0x10000251, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 42 | `0x3dd7d0` | **BRANCH** | `` | `(ram, 0x3dd84c, 1)` | Unconditional jump to target address |
| 43 | `0x3dd7d4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x180, 4)` | Direct copy/assignment of a value |
| 44 | `0x3dd7d8` | **BRANCH** | `` | `(ram, 0x3dd82c, 1)` | Unconditional jump to target address |
| 45 | `0x3dd7e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x3dd7e0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3dd7e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x3dd7e4` | **CBRANCH** | `` | `(ram, 0x3dd814, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3dd7e8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 50 | `0x3dd7ec` | **BRANCH** | `` | `(ram, 0x3dd82c, 1)` | Unconditional jump to target address |
| 51 | `0x3dd808` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000b1, 8), (con...` | Direct function call |
| 52 | `0x3dd808` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3dd808` | **COPY** | `(unique, 0x100000b1, 8)` | `(const, 0x81d118, 8)` | Direct copy/assignment of a value |
| 54 | `0x3dd80c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x3dd810` | **BRANCH** | `` | `(ram, 0x3dd84c, 1)` | Unconditional jump to target address |
| 56 | `0x3dd818` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 57 | `0x3dd818` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3dd820` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x3dd824` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x240, 4)` | Direct copy/assignment of a value |
| 60 | `0x3dd828` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3dd828` | **COPY** | `(unique, 0x3b500, 4)` | `(const, 0x480, 4)` | Direct copy/assignment of a value |
| 62 | `0x3dd82c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3dd830` | **LOAD** | `(unique, 0x10000229, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x3dd830` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3dd830` | **SUBPIECE** | `(unique, 0x49a00, 4)` | `(unique, 0x10000229, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x3dd838` | **INT_MULT** | `(unique, 0x51200, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 67 | `0x3dd838` | **INT_ADD** | `(unique, 0x51400, 4)` | `(register, 0x4040, 4), (unique, 0x51200, 4)` | Integer addition |
| 68 | `0x3dd838` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x3dd83c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x51400, 4), (const, 0x7fff, 4)` | Integer addition |
| 70 | `0x3dd840` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000245, 4)` | Signed integer less-than (<) |
| 71 | `0x3dd840` | **CAST** | `(unique, 0x10000245, 4)` | `(unique, 0x51400, 4)` | Type cast without changing bit representation |
| 72 | `0x3dd844` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3dd844` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x3dd844` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000023d, 4), (unique, 0x10000241, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3dd844` | **COPY** | `(unique, 0x1000023d, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 76 | `0x3dd844` | **COPY** | `(unique, 0x10000241, 4)` | `(unique, 0x51400, 4)` | Direct copy/assignment of a value |
| 77 | `0x3dd848` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 78 | `0x3dd848` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000249, 8), (const, 0x2f, 8)` | Signed (arithmetic) right bit shift |
| 79 | `0x3dd848` | **CAST** | `(unique, 0x10000249, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 80 | `0x3dd84c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x6bc00, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3dd84c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3dd850` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 83 | `0x3dd850` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3dd850` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3dd850` | **INT_ADD** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0x1, 8)` | Integer addition |
| 86 | `0x3dd850` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0x100001f1, 8)` | Type cast without changing bit representation |
| 87 | `0x3dd850` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000025d, 8)` | Type cast without changing bit representation |
| 88 | `0x3dd854` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x3dd854` | **CBRANCH** | `` | `(ram, 0x3dd868, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3dd854` | **INT_RIGHT** | `(unique, 0x10000099, 1)` | `(unique, 0x4a300, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x3dd854` | **INT_AND** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000099, 1), (const, 0x1, 1)` | Bitwise AND |
| 92 | `0x3dd85c` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 93 | `0x3dd85c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 94 | `0x3dd85c` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3dd85c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000119, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3dd860` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 97 | `0x3dd864` | **BRANCH** | `` | `(ram, 0x3dd86c, 1)` | Unconditional jump to target address |
| 98 | `0x3dd868` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 99 | `0x3dd86c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3dd874` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 101 | `0x3dd874` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 102 | `0x3dd874` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3dd874` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000129, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3dd878` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 105 | `0x3dd878` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9438, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3dd880` | **INT_MULT** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 107 | `0x3dd884` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4050, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 108 | `0x3dd884` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3dd88c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 110 | `0x3dd88c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6d8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3dd894` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3dd894` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000149, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3dd898` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 114 | `0x3dd898` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8)` | Integer addition |
| 115 | `0x3dd89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 116 | `0x3dd89c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3dd89c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6d8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3dd8a0` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 119 | `0x3dd8a4` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4020, 8), (register, 0x40a0, 8)` | Unsigned integer less-than-or-equal (<=) |
| 120 | `0x3dd8a4` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(register, 0x40a0, 8), (register, 0x4020, 8)` | Integer subtraction |
| 121 | `0x3dd8a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x3dd8a8` | **CBRANCH** | `` | `(ram, 0x3dd9a8, 1), (unique, 0x100000aa, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3dd8a8` | **BOOL_AND** | `(unique, 0x100000aa, 1)` | `(register, 0x105, 1), (register, 0x108, 1)` | Boolean AND |
| 124 | `0x3dd8b0` | **LOAD** | `(unique, 0x10000231, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 125 | `0x3dd8b0` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3dd8b0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000161, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3dd8b0` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x10000231, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x3dd8b8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3dd8bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 130 | `0x3dd8bc` | **CBRANCH** | `` | `(ram, 0x3dd8d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x3dd8bc` | **INT_RIGHT** | `(unique, 0x1000009b, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x3dd8bc` | **INT_AND** | `(unique, 0x1000009c, 1)` | `(unique, 0x1000009b, 1), (const, 0x1, 1)` | Bitwise AND |
| 133 | `0x3dd8c4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 134 | `0x3dd8c4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3dd8c4` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x3dd8cc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x1, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 137 | `0x3dd8cc` | **CBRANCH** | `` | `(ram, 0x3dd9bc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3dd8d0` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3dd8d0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3dd8d4` | **LOAD** | `(unique, 0x10000239, 4)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 141 | `0x3dd8d4` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x3dd8d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 143 | `0x3dd8d8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3dd8d8` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3dd8dc` | **INT_AND** | `(unique, 0x100000a5, 1)` | `(unique, 0x10000239, 4), (const, 0xf, 4)` | Bitwise AND |
| 146 | `0x3dd8e0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4020, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x3dd8e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100000a5, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x3dd8e4` | **CBRANCH** | `` | `(ram, 0x3dd8f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3dd8e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x3dd8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4ab0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3dd8ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 152 | `0x3dd8ec` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x3dd8f0` | **BRANCH** | `` | `(ram, 0x3dd8f8, 1)` | Unconditional jump to target address |
| 154 | `0x3dd8f4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 155 | `0x3dd8f8` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x40a0, 8), (register, 0x4020, 8)` | Integer subtraction |
| 156 | `0x3dd8f8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3dd8fc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 158 | `0x3dd8fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3dd900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 160 | `0x3dd900` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3dd908` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 162 | `0x3dd908` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3dd90c` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 164 | `0x3dd90c` | **CBRANCH** | `` | `(ram, 0x3dd994, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3dd918` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 166 | `0x3dd918` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3dd91c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 168 | `0x3dd91c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3dd928` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3dd92c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3dd930` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 172 | `0x3dd934` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 173 | `0x3dd93c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 174 | `0x3dd93c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3dd93c` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (register, 0x4068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3dd940` | **CBRANCH** | `` | `(ram, 0x3dd954, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3dd944` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 178 | `0x3dd948` | **CBRANCH** | `` | `(ram, 0x3dd95c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3dd94c` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 180 | `0x3dd950` | **BRANCH** | `` | `(ram, 0x3dd970, 1)` | Unconditional jump to target address |
| 181 | `0x3dd954` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 182 | `0x3dd958` | **BRANCH** | `` | `(ram, 0x3dd970, 1)` | Unconditional jump to target address |
| 183 | `0x3dd95c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 184 | `0x3dd960` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 185 | `0x3dd960` | **CBRANCH** | `` | `(ram, 0x3dd96c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 186 | `0x3dd964` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 187 | `0x3dd968` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 188 | `0x3dd968` | **CBRANCH** | `` | `(ram, 0x3dd94c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 189 | `0x3dd96c` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 190 | `0x3dd970` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4078, 8), (register, 0x4060, 8)` | Integer multiplication |
| 191 | `0x3dd970` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x51700, 8)` | Integer addition |
| 192 | `0x3dd970` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3dd984` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 194 | `0x3dd988` | **INT_SREM** | `(register, 0x4048, 8)` | `(unique, 0x10000265, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 195 | `0x3dd988` | **CAST** | `(unique, 0x10000265, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 196 | `0x3dd98c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 197 | `0x3dd98c` | **CBRANCH** | `` | `(ram, 0x3dd93c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 198 | `0x3dd994` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 199 | `0x3dd998` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3dd9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 201 | `0x3dd9a0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3dd9a0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3dd9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 204 | `0x3dd9a4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3dd9a4` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3dd9a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x3dd9a8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3dd9b8` | **CALL** | `` | `(ram, 0x3d074c, 8), (register, 0x4000, 8)` | Direct function call |
| 209 | `0x3dd9b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 210 | `0x3dd9b8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3dd9b8` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 212 | `0x3dd9c8` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 213 | `0x3dd9c8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3dd9d8` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000b9, 8), (reg...` | Direct function call |
| 215 | `0x3dd9d8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3dd9d8` | **COPY** | `(unique, 0x100000b9, 8)` | `(const, 0x81f035, 8)` | Direct copy/assignment of a value |
| 217 | `0x3dd9dc` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 218 | `0x3dd9e0` | **BRANCH** | `` | `(ram, 0x3dd8d0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_AND | Boolean AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SREM | Signed integer remainder / modulo |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| psVar1 | (unique, 0x24100, 8) | ? | — | 152 | 1271 | 1119 |
| iVar2 | (unique, 0x3b500, 4) | ? | — | 1112 | 1115 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 120 | 135 | 15 |
| iVar2 | (register, 0x4048, 4) | ? | — | 509 | 1112 | 603 |
| iVar2 | (register, 0x4048, 4) | ? | — | 1112 | 1120 | 8 |
| iVar2 | (register, 0x4048, 4) | ? | — | 1112 | 1119 | 7 |
| iVar2 | (register, 0x4048, 4) | ? | — | 1111 | 1112 | 1 |
| iVar2 | (register, 0x4048, 4) | ? | — | 1112 | 1118 | 6 |
| lVar6 | (register, 0x4078, 8) | ? | — | 313 | 1082 | 769 |
| lVar6 | (register, 0x4078, 8) | ? | — | 311 | 1082 | 771 |
| lVar6 | (register, 0x4078, 8) | ? | — | 389 | 1082 | 693 |
| lVar6 | (register, 0x4078, 8) | ? | — | 392 | 1082 | 690 |
| uVar7 | (register, 0x4048, 8) | ? | — | 350 | 1019 | 669 |
| uVar7 | (register, 0x4048, 8) | ? | — | 394 | 1019 | 625 |
| uVar7 | (register, 0x4048, 8) | ? | — | 314 | 1018 | 704 |
| uVar7 | (register, 0x4048, 8) | ? | — | 284 | 1018 | 734 |
| uVar7 | (register, 0x4048, 8) | ? | — | 339 | 1019 | 680 |
| uVar7 | (register, 0x40a0, 8) | ? | — | 117 | 236 | 119 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 535 | 738 | 203 |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 31 | 597 | 566 |
| uVar3 | (unique, 0x1000023d, 4) | ? | — | 738 | 1276 | 538 |
| uVar3 | (unique, 0x10000241, 4) | ? | — | 738 | 1277 | 539 |
| uVar3 | (register, 0x4008, 4) | ? | — | 234 | 1139 | 905 |
| uVar3 | (register, 0x4008, 4) | ? | — | 230 | 1139 | 909 |
| uVar3 | (register, 0x4008, 4) | ? | — | 1138 | 1139 | 1 |
| param4 | (register, 0x4020, 8) | ? | — | 220 | 950 | 730 |
| param4 | (register, 0x4020, 8) | ? | — | 152 | 950 | 798 |
| param4 | (register, 0x4020, 8) | ? | — | 419 | 950 | 531 |
| fr | (register, 0x4000, 8) | ? | — | 120 | 1266 | 1146 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 280 | 1061 | 781 |
| lVar4 | (unique, 0x6bc00, 8) | ? | — | 541 | 991 | 450 |
| lVar4 | (register, 0x4040, 8) | ? | — | 117 | 992 | 875 |
| lVar4 | (register, 0x4040, 8) | ? | — | 101 | 992 | 891 |
| lVar4 | (register, 0x4040, 8) | ? | — | 421 | 992 | 571 |
| lVar4 | (register, 0x4040, 8) | ? | — | 101 | 991 | 890 |
| lVar4 | (register, 0x4040, 8) | ? | — | 80 | 991 | 911 |
| lVar4 | (register, 0x4040, 8) | ? | — | 598 | 991 | 393 |
| lVar4 | (register, 0x4068, 8) | ? | — | 338 | 1061 | 723 |
| lVar4 | (register, 0x4068, 8) | ? | — | 338 | 1061 | 723 |
| uVar5 | (unique, 0x51400, 4) | ? | — | 512 | 1278 | 766 |
| uVar5 | (register, 0x4040, 4) | ? | — | 78 | 1103 | 1025 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1103 | 1106 | 3 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1103 | 1105 | 2 |
| uVar5 | (register, 0x4040, 4) | ? | — | 1102 | 1103 | 1 |
| uVar5 | (register, 0x4048, 4) | ? | — | 1000 | 1103 | 103 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x4048, 4) | 0x3dd82c | INT_MULT@0x3dd838 |
| lVar6 | (register, 0x4078, 8) | 0x3dd970 | INT_MULT@0x3dd970 |
| uVar7 | (register, 0x4048, 8) | 0x3dd998 | STORE@0x3dd9a0, STORE@0x3dd9a4 |
| uVar7 | (register, 0x4048, 8) | 0x3dd93c | INT_ADD@0x3dd970 |
| uVar3 | (unique, 0x3b200, 4) | 0x3dd844 | INT_ZEXT@0x3dd844 |
| uVar3 | (register, 0x4008, 4) | 0x3dd8f8 | CALL@0x3dd8fc |
| param4 | (register, 0x4020, 8) | 0x3dd8d0 | PTRADD@0x3dd8e0, INT_SUB@0x3dd8f8 |
| lVar4 | (register, 0x4040, 8) | 0x3dd86c | INT_MULT@0x3dd880 |
| lVar4 | (register, 0x4040, 8) | 0x3dd84c | INT_LEFT@0x3dd868, INT_MULT@0x3dd860 |
| lVar4 | (register, 0x4068, 8) | 0x3dd93c | INT_ADD@0x3dd984 |
| uVar5 | (register, 0x4040, 4) | 0x3dd7c8 | INT_RIGHT@0x3dd7c8 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 139

## Decompiler AST

Nodes: 484 | Edges: 483

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dd72c | — |
| block_1 | BlockNode | B1 | 0x3dd770 | — |
| block_2 | BlockNode | B2 | 0x3dd7f0 | — |
| block_3 | BlockNode | B3 | 0x3dd774 | — |
| block_4 | BlockNode | B4 | 0x3dd7d4 | — |
| block_5 | BlockNode | B5 | 0x3dd78c | — |
| block_6 | BlockNode | B6 | 0x3dd7dc | — |
| block_7 | BlockNode | B7 | 0x3dd814 | — |
| block_8 | BlockNode | B8 | 0x3dd828 | — |
| block_9 | BlockNode | B9 | 0x3dd7e8 | — |
| block_10 | BlockNode | B10 | 0x3dd794 | — |
| block_11 | BlockNode | B11 | 0x3dd82c | — |
| block_12 | BlockNode | B12 | 0x3dd844 | — |
| block_13 | BlockNode | B13 | 0x3dd844 | — |
| block_14 | BlockNode | B14 | 0x3dd750 | — |
| block_15 | BlockNode | B15 | 0x3dd79c | — |
| block_16 | BlockNode | B16 | 0x3dd760 | — |
| block_17 | BlockNode | B17 | 0x3dd7a4 | — |
| block_18 | BlockNode | B18 | 0x3dd7b4 | — |
| block_19 | BlockNode | B19 | 0x3dd7c4 | — |
| block_20 | BlockNode | B20 | 0x3dd768 | — |
| block_21 | BlockNode | B21 | 0x3dd7c8 | — |
| block_22 | BlockNode | B22 | 0x3dd84c | — |
| block_23 | BlockNode | B23 | 0x3dd868 | — |
| block_24 | BlockNode | B24 | 0x3dd858 | — |
| block_25 | BlockNode | B25 | 0x3dd86c | — |
| block_26 | BlockNode | B26 | 0x3dd8ac | — |
| block_27 | BlockNode | B27 | 0x3dd8c0 | — |
| block_28 | BlockNode | B28 | 0x3dd9bc | — |
| block_29 | BlockNode | B29 | 0x3dd8d0 | — |
| block_30 | BlockNode | B30 | 0x3dd8f4 | — |
| block_31 | BlockNode | B31 | 0x3dd8e8 | — |
| block_32 | BlockNode | B32 | 0x3dd8f8 | — |
| block_33 | BlockNode | B33 | 0x3dd994 | — |
| block_34 | BlockNode | B34 | 0x3dd910 | — |
| block_35 | BlockNode | B35 | 0x3dd93c | — |
| block_36 | BlockNode | B36 | 0x3dd954 | — |
| block_37 | BlockNode | B37 | 0x3dd944 | — |
| block_38 | BlockNode | B38 | 0x3dd95c | — |
| block_39 | BlockNode | B39 | 0x3dd964 | — |
| block_40 | BlockNode | B40 | 0x3dd94c | — |
| block_41 | BlockNode | B41 | 0x3dd96c | — |
| block_42 | BlockNode | B42 | 0x3dd970 | — |
| block_43 | BlockNode | B43 | 0x3dd998 | — |
| block_44 | BlockNode | B44 | 0x3dd9a8 | — |
| stmt_0 | StmtNode | load | 0x3dd744 | 0 |
| expr_1 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3dd744 | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dd748 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3dd748 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3dd74c | 4 |
| expr_9 | ExprNode | None (ram, 0x3dd770, 1), (register, 0x105, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3dd754 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3dd754 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3dd758 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3dd75c | 8 |
| expr_17 | ExprNode | None (ram, 0x3dd79c, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3dd760 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3dd764 | 10 |
| expr_21 | ExprNode | None (ram, 0x3dd7a4, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3dd768 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (const, 0x480, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3dd76c | 12 |
| expr_25 | ExprNode | None (ram, 0x3dd7c8, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3dd770 | 13 |
| expr_27 | ExprNode | None (ram, 0x3dd7f0, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x3dd778 | 14 |
| expr_29 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3dd778 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_32 | StmtNode | load | 0x3dd780 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3dd780 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3dd784 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3dd788 | 19 |
| expr_39 | ExprNode | None (ram, 0x3dd7d4, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3dd78c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3dd790 | 21 |
| expr_43 | ExprNode | None (ram, 0x3dd7dc, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3dd794 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x480, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3dd798 | 23 |
| expr_47 | ExprNode | None (ram, 0x3dd82c, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3dd79c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (const, 0x180, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3dd7a0 | 25 |
| expr_51 | ExprNode | None (ram, 0x3dd7c8, 1) | — | — |
| stmt_52 | StmtNode | load | 0x3dd7a8 | 26 |
| expr_53 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3dd7a8 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3dd7ac | 28 |
| expr_57 | ExprNode | (register, 0x4040, 4) (const, 0x240, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3dd7b0 | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3dd7b0 | 30 |
| expr_61 | ExprNode | None (ram, 0x3dd7c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | load | 0x3dd7b8 | 31 |
| expr_63 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3dd7b8 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3dd7bc | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x3dd7c4 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3dd7c4 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (const, 0x480, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3dd7c8 | 36 |
| expr_73 | ExprNode | (unique, 0x50000, 4) (unique, 0x49a00, 4), (const, 0x1f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3dd7c8 | 37 |
| expr_75 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3dd7c8 | 38 |
| expr_77 | ExprNode | (unique, 0x50400, 4) (register, 0x4040, 4), (unique, 0x50200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3dd7c8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_80 | StmtNode | assignment | 0x3dd7cc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x10000251, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3dd7cc | 41 |
| expr_83 | ExprNode | (unique, 0x10000251, 4) (unique, 0x50400, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3dd7d0 | 42 |
| expr_85 | ExprNode | None (ram, 0x3dd84c, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3dd7d4 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (const, 0x180, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3dd7d8 | 44 |
| expr_89 | ExprNode | None (ram, 0x3dd82c, 1) | — | — |
| stmt_90 | StmtNode | load | 0x3dd7e0 | 45 |
| expr_91 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3dd7e0 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3dd7e4 | 47 |
| expr_95 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3dd7e4 | 48 |
| expr_97 | ExprNode | None (ram, 0x3dd814, 1), (unique, 0x31500, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3dd7e8 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 4) (const, 0x240, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x3dd7ec | 50 |
| expr_101 | ExprNode | None (ram, 0x3dd82c, 1) | — | — |
| stmt_102 | StmtNode | call | 0x3dd808 | 51 |
| expr_103 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000b1, 8), (const,... | — | — |
| stmt_104 | StmtNode | assignment | 0x3dd808 | 52 |
| expr_105 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x255, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3dd808 | 53 |
| expr_107 | ExprNode | (unique, 0x100000b1, 8) (const, 0x81d118, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3dd80c | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3dd810 | 55 |
| expr_111 | ExprNode | None (ram, 0x3dd84c, 1) | — | — |
| stmt_112 | StmtNode | load | 0x3dd818 | 56 |
| expr_113 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3dd818 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3dd820 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3dd824 | 59 |
| expr_119 | ExprNode | (register, 0x4048, 4) (const, 0x240, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3dd828 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3dd828 | 61 |
| expr_123 | ExprNode | (unique, 0x3b500, 4) (const, 0x480, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3dd82c | 62 |
| expr_125 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_126 | StmtNode | load | 0x3dd830 | 63 |
| expr_127 | ExprNode | (unique, 0x10000229, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3dd830 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3dd830 | 65 |
| expr_131 | ExprNode | (unique, 0x49a00, 4) (unique, 0x10000229, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3dd838 | 66 |
| expr_133 | ExprNode | (unique, 0x51200, 4) (unique, 0x49a00, 4), (register, 0x4048, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3dd838 | 67 |
| expr_135 | ExprNode | (unique, 0x51400, 4) (register, 0x4040, 4), (unique, 0x51200, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3dd838 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3dd83c | 69 |
| expr_139 | ExprNode | (unique, 0x23d00, 4) (unique, 0x51400, 4), (const, 0x7fff, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3dd840 | 70 |
| expr_141 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x10000245, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3dd840 | 71 |
| expr_143 | ExprNode | (unique, 0x10000245, 4) (unique, 0x51400, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3dd844 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3dd844 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (unique, 0x3b200, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3dd844 | 74 |
| expr_149 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000023d, 4), (unique, 0x10000241, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3dd844 | 75 |
| expr_151 | ExprNode | (unique, 0x1000023d, 4) (unique, 0x23d00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3dd844 | 76 |
| expr_153 | ExprNode | (unique, 0x10000241, 4) (unique, 0x51400, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3dd848 | 77 |
| expr_155 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3dd848 | 78 |
| expr_157 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000249, 8), (const, 0x2f, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3dd848 | 79 |
| expr_159 | ExprNode | (unique, 0x10000249, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3dd84c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x6bc00, 8), (register,... | — | — |
| stmt_162 | StmtNode | assignment | 0x3dd84c | 81 |
| expr_163 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_164 | StmtNode | load | 0x3dd850 | 82 |
| expr_165 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3dd850 | 83 |
| expr_167 | ExprNode | (unique, 0x10000109, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3dd850 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3dd850 | 85 |
| expr_171 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3dd850 | 86 |
| expr_173 | ExprNode | (unique, 0x10000255, 8) (unique, 0x100001f1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3dd850 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3dd854 | 88 |
| expr_177 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009a, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x3dd854 | 89 |
| expr_179 | ExprNode | None (ram, 0x3dd868, 1), (unique, 0x30c00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3dd854 | 90 |
| expr_181 | ExprNode | (unique, 0x10000099, 1) (unique, 0x4a300, 1), (const, 0x6, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3dd854 | 91 |
| expr_183 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x10000099, 1), (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | load | 0x3dd85c | 92 |
| expr_185 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3dd85c | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3dd85c | 94 |
| expr_189 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3dd85c | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000119, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3dd860 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x3dd864 | 97 |
| expr_195 | ExprNode | None (ram, 0x3dd86c, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3dd868 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3dd86c | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | load | 0x3dd874 | 100 |
| expr_201 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3dd874 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (unique, 0x4d100, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3dd874 | 102 |
| expr_205 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3dd874 | 103 |
| expr_207 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000129, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | load | 0x3dd878 | 104 |
| expr_209 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3dd878 | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9438, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3dd880 | 106 |
| expr_213 | ExprNode | (register, 0x40a0, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_214 | StmtNode | call | 0x3dd884 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (register, 0x4050, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3dd884 | 108 |
| expr_217 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x78, 4) | — | — |
| stmt_218 | StmtNode | load | 0x3dd88c | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3dd88c | 110 |
| expr_221 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6d8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3dd894 | 111 |
| expr_223 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3dd894 | 112 |
| expr_225 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000149, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3dd898 | 113 |
| expr_227 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3dd898 | 114 |
| expr_229 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xb700, 8) | — | — |
| stmt_230 | StmtNode | store | 0x3dd89c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3dd89c | 116 |
| expr_233 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x96, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3dd89c | 117 |
| expr_235 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6d8, 8) | — | — |
| stmt_236 | StmtNode | load | 0x3dd8a0 | 118 |
| expr_237 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3dd8a4 | 119 |
| expr_239 | ExprNode | (register, 0x105, 1) (register, 0x4020, 8), (register, 0x40a0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3dd8a4 | 120 |
| expr_241 | ExprNode | (unique, 0x7ba00, 8) (register, 0x40a0, 8), (register, 0x4020, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3dd8a4 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x7ba00, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x3dd8a8 | 122 |
| expr_245 | ExprNode | None (ram, 0x3dd9a8, 1), (unique, 0x100000aa, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3dd8a8 | 123 |
| expr_247 | ExprNode | (unique, 0x100000aa, 1) (register, 0x105, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | load | 0x3dd8b0 | 124 |
| expr_249 | ExprNode | (unique, 0x10000231, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3dd8b0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3dd8b0 | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000161, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3dd8b0 | 127 |
| expr_255 | ExprNode | (unique, 0x4a300, 1) (unique, 0x10000231, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3dd8b8 | 128 |
| expr_257 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3dd8bc | 129 |
| expr_259 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009c, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x3dd8bc | 130 |
| expr_261 | ExprNode | None (ram, 0x3dd8d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3dd8bc | 131 |
| expr_263 | ExprNode | (unique, 0x1000009b, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3dd8bc | 132 |
| expr_265 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x1000009b, 1), (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | load | 0x3dd8c4 | 133 |
| expr_267 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3dd8c4 | 134 |
| expr_269 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3dd8c4 | 135 |
| expr_271 | ExprNode | (unique, 0x10000181, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3dd8cc | 136 |
| expr_273 | ExprNode | (unique, 0x2200, 1) (const, 0x1, 4), (unique, 0x49a00, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x3dd8cc | 137 |
| expr_275 | ExprNode | None (ram, 0x3dd9bc, 1), (unique, 0x2200, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3dd8d0 | 138 |
| expr_277 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (register, 0x4020, 8), (register... | — | — |
| stmt_278 | StmtNode | assignment | 0x3dd8d0 | 139 |
| expr_279 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_280 | StmtNode | load | 0x3dd8d4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000239, 4) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3dd8d4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000189, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | load | 0x3dd8d8 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3dd8d8 | 143 |
| expr_287 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x3dd8d8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000199, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3dd8dc | 145 |
| expr_291 | ExprNode | (unique, 0x100000a5, 1) (unique, 0x10000239, 4), (const, 0xf, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3dd8e0 | 146 |
| expr_293 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (register, 0x4020, 8), (const, 0x... | — | — |
| stmt_294 | StmtNode | assignment | 0x3dd8e4 | 147 |
| expr_295 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000a5, 1), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x3dd8e4 | 148 |
| expr_297 | ExprNode | None (ram, 0x3dd8f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_298 | StmtNode | load | 0x3dd8e8 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3dd8e8 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4ab0, 8) | — | — |
| stmt_302 | StmtNode | load | 0x3dd8ec | 151 |
| expr_303 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3dd8ec | 152 |
| expr_305 | ExprNode | (register, 0x4008, 4) (unique, 0x4a100, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x3dd8f0 | 153 |
| expr_307 | ExprNode | None (ram, 0x3dd8f8, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3dd8f4 | 154 |
| expr_309 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3dd8f8 | 155 |
| expr_311 | ExprNode | (register, 0x4010, 8) (register, 0x40a0, 8), (register, 0x4020, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3dd8f8 | 156 |
| expr_313 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_314 | StmtNode | call | 0x3dd8fc | 157 |
| expr_315 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (regist... | — | — |
| stmt_316 | StmtNode | assignment | 0x3dd8fc | 158 |
| expr_317 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xea, 4) | — | — |
| stmt_318 | StmtNode | store | 0x3dd900 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x40a0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3dd900 | 160 |
| expr_321 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xec, 4) | — | — |
| stmt_322 | StmtNode | load | 0x3dd908 | 161 |
| expr_323 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3dd908 | 162 |
| expr_325 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3dd90c | 163 |
| expr_327 | ExprNode | (unique, 0x30800, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x3dd90c | 164 |
| expr_329 | ExprNode | None (ram, 0x3dd994, 1), (unique, 0x30800, 1) | — | — |
| stmt_330 | StmtNode | load | 0x3dd918 | 165 |
| expr_331 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3dd918 | 166 |
| expr_333 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_334 | StmtNode | load | 0x3dd91c | 167 |
| expr_335 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3dd91c | 168 |
| expr_337 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3dd928 | 169 |
| expr_339 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3dd92c | 170 |
| expr_341 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3dd930 | 171 |
| expr_343 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3dd934 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (const, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3dd93c | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3dd93c | 174 |
| expr_349 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3dd93c | 175 |
| expr_351 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (register, 0x4068, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x3dd940 | 176 |
| expr_353 | ExprNode | None (ram, 0x3dd954, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3dd944 | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x3dd948 | 178 |
| expr_357 | ExprNode | None (ram, 0x3dd95c, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3dd94c | 179 |
| expr_359 | ExprNode | (register, 0x4078, 8) (const, 0x480, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x3dd950 | 180 |
| expr_361 | ExprNode | None (ram, 0x3dd970, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3dd954 | 181 |
| expr_363 | ExprNode | (register, 0x4078, 8) (const, 0x180, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x3dd958 | 182 |
| expr_365 | ExprNode | None (ram, 0x3dd970, 1) | — | — |
| stmt_366 | StmtNode | load | 0x3dd95c | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3dd960 | 184 |
| expr_369 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x3dd960 | 185 |
| expr_371 | ExprNode | None (ram, 0x3dd96c, 1), (unique, 0x31300, 1) | — | — |
| stmt_372 | StmtNode | load | 0x3dd964 | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3dd968 | 187 |
| expr_375 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x3dd968 | 188 |
| expr_377 | ExprNode | None (ram, 0x3dd94c, 1), (unique, 0x31500, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3dd96c | 189 |
| expr_379 | ExprNode | (register, 0x4078, 8) (const, 0x240, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3dd970 | 190 |
| expr_381 | ExprNode | (unique, 0x51700, 8) (register, 0x4078, 8), (register, 0x4060, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3dd970 | 191 |
| expr_383 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x51700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3dd970 | 192 |
| expr_385 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8), (register... | — | — |
| stmt_386 | StmtNode | assignment | 0x3dd984 | 193 |
| expr_387 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x3dd988 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (unique, 0x10000265, 8), (const, 0x8000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x3dd988 | 195 |
| expr_391 | ExprNode | (unique, 0x10000265, 8) (register, 0x4048, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3dd98c | 196 |
| expr_393 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | branch | 0x3dd98c | 197 |
| expr_395 | ExprNode | None (ram, 0x3dd93c, 1), (unique, 0x31400, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x3dd994 | 198 |
| expr_397 | ExprNode | (register, 0x4048, 8) (const, 0x4000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3dd998 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_400 | StmtNode | store | 0x3dd9a0 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3dd9a0 | 201 |
| expr_403 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x15e, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3dd9a0 | 202 |
| expr_405 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_406 | StmtNode | store | 0x3dd9a4 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3dd9a4 | 204 |
| expr_409 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x164, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3dd9a4 | 205 |
| expr_411 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3dd9a4 | 206 |
| expr_413 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001d9, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3dd9a8 | 207 |
| expr_415 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_416 | StmtNode | call | 0x3dd9b8 | 208 |
| expr_417 | ExprNode | None (ram, 0x3d074c, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | return | 0x3dd9b8 | 209 |
| expr_419 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3dd9b8 | 210 |
| expr_421 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x179, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3dd9b8 | 211 |
| expr_423 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_424 | StmtNode | load | 0x3dd9c8 | 212 |
| expr_425 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3dd9c8 | 213 |
| expr_427 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_428 | StmtNode | call | 0x3dd9d8 | 214 |
| expr_429 | ExprNode | None (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000b9, 8), (regist... | — | — |
| stmt_430 | StmtNode | assignment | 0x3dd9d8 | 215 |
| expr_431 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1a1, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3dd9d8 | 216 |
| expr_433 | ExprNode | (unique, 0x100000b9, 8) (const, 0x81f035, 8) | — | — |
| stmt_434 | StmtNode | load | 0x3dd9dc | 217 |
| expr_435 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_436 | StmtNode | branch | 0x3dd9e0 | 218 |
| expr_437 | ExprNode | None (ram, 0x3dd8d0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dd744 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3dd744 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 2 | 0x3dd748 | (register, 0x105, 1) = int_less((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 3 | 0x3dd748 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 4 | 0x3dd74c | if ((register, 0x105, 1)) goto (ram, 0x3dd770, 1) |  | (ram, 0x3dd770, 1), (register, 0x105, 1) | inferred |
| 5 | 0x3dd754 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3dd754 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 7 | 0x3dd758 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 8 | 0x3dd75c | if ((register, 0x108, 1)) goto (ram, 0x3dd79c, 1) |  | (ram, 0x3dd79c, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3dd760 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 10 | 0x3dd764 | if ((register, 0x108, 1)) goto (ram, 0x3dd7a4, 1) |  | (ram, 0x3dd7a4, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3dd768 | (register, 0x4040, 4) = copy((const, 0x480, 4)) | (register, 0x4040, 4) | (const, 0x480, 4) | inferred |
| 12 | 0x3dd76c | branch((ram, 0x3dd7c8, 1)) |  | (ram, 0x3dd7c8, 1) | inferred |
| 13 | 0x3dd770 | if ((register, 0x108, 1)) goto (ram, 0x3dd7f0, 1) |  | (ram, 0x3dd7f0, 1), (register, 0x108, 1) | inferred |
| 14 | 0x3dd778 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x3dd778 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 16 | 0x3dd780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x3dd780 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 18 | 0x3dd784 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 19 | 0x3dd788 | if ((register, 0x108, 1)) goto (ram, 0x3dd7d4, 1) |  | (ram, 0x3dd7d4, 1), (register, 0x108, 1) | inferred |
| 20 | 0x3dd78c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 21 | 0x3dd790 | if ((register, 0x108, 1)) goto (ram, 0x3dd7dc, 1) |  | (ram, 0x3dd7dc, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3dd794 | (register, 0x4048, 4) = copy((const, 0x480, 4)) | (register, 0x4048, 4) | (const, 0x480, 4) | inferred |
| 23 | 0x3dd798 | branch((ram, 0x3dd82c, 1)) |  | (ram, 0x3dd82c, 1) | inferred |
| 24 | 0x3dd79c | (register, 0x4040, 4) = copy((const, 0x180, 4)) | (register, 0x4040, 4) | (const, 0x180, 4) | inferred |
| 25 | 0x3dd7a0 | branch((ram, 0x3dd7c8, 1)) |  | (ram, 0x3dd7c8, 1) | inferred |
| 26 | 0x3dd7a8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x3dd7a8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 28 | 0x3dd7ac | (register, 0x4040, 4) = copy((const, 0x240, 4)) | (register, 0x4040, 4) | (const, 0x240, 4) | inferred |
| 29 | 0x3dd7b0 | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x3dd7b0 | if ((unique, 0x31300, 1)) goto (ram, 0x3dd7c8, 1) |  | (ram, 0x3dd7c8, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x3dd7b8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x3dd7b8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 33 | 0x3dd7bc | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x3dd7c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 35 | 0x3dd7c4 | (register, 0x4048, 4) = copy((const, 0x480, 4)) | (register, 0x4048, 4) | (const, 0x480, 4) | inferred |
| 36 | 0x3dd7c8 | (unique, 0x50000, 4) = int_and((unique, 0x49a00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x49a00, 4), (const, 0x1f, 4) | inferred |
| 37 | 0x3dd7c8 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 38 | 0x3dd7c8 | (unique, 0x50400, 4) = int_right((register, 0x4040, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4040, 4), (unique, 0x50200, 8) | inferred |
| 39 | 0x3dd7c8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 40 | 0x3dd7cc | (register, 0x4040, 8) = int_sext((unique, 0x10000251, 4)) | (register, 0x4040, 8) | (unique, 0x10000251, 4) | inferred |
| 41 | 0x3dd7cc | (unique, 0x10000251, 4) = cast((unique, 0x50400, 4)) | (unique, 0x10000251, 4) | (unique, 0x50400, 4) | inferred |
| 42 | 0x3dd7d0 | branch((ram, 0x3dd84c, 1)) |  | (ram, 0x3dd84c, 1) | inferred |
| 43 | 0x3dd7d4 | (register, 0x4048, 4) = copy((const, 0x180, 4)) | (register, 0x4048, 4) | (const, 0x180, 4) | inferred |
| 44 | 0x3dd7d8 | branch((ram, 0x3dd82c, 1)) |  | (ram, 0x3dd82c, 1) | inferred |
| 45 | 0x3dd7e0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x3dd7e0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 47 | 0x3dd7e4 | (unique, 0x31500, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x3dd7e4 | if ((unique, 0x31500, 1)) goto (ram, 0x3dd814, 1) |  | (ram, 0x3dd814, 1), (unique, 0x31500, 1) | inferred |
| 49 | 0x3dd7e8 | (register, 0x4048, 4) = copy((const, 0x240, 4)) | (register, 0x4048, 4) | (const, 0x240, 4) | inferred |
| 50 | 0x3dd7ec | branch((ram, 0x3dd82c, 1)) |  | (ram, 0x3dd82c, 1) | inferred |
| 51 | 0x3dd808 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x100000b1, 8), (const, 0x2fe, 4), (unique, 0x49a00, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000b1, 8), (c... | inferred |
| 52 | 0x3dd808 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x255, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x255, 4) | inferred |
| 53 | 0x3dd808 | (unique, 0x100000b1, 8) = copy((const, 0x81d118, 8)) | (unique, 0x100000b1, 8) | (const, 0x81d118, 8) | inferred |
| 54 | 0x3dd80c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x3dd810 | branch((ram, 0x3dd84c, 1)) |  | (ram, 0x3dd84c, 1) | inferred |
| 56 | 0x3dd818 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 57 | 0x3dd818 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 58 | 0x3dd820 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 59 | 0x3dd824 | (register, 0x4048, 4) = copy((const, 0x240, 4)) | (register, 0x4048, 4) | (const, 0x240, 4) | inferred |
| 60 | 0x3dd828 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 61 | 0x3dd828 | (unique, 0x3b500, 4) = copy((const, 0x480, 4)) | (unique, 0x3b500, 4) | (const, 0x480, 4) | inferred |
| 62 | 0x3dd82c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (unique, 0x3b500, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 63 | 0x3dd830 | (unique, 0x10000229, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000229, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x3dd830 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 65 | 0x3dd830 | (unique, 0x49a00, 4) = subpiece((unique, 0x10000229, 8), (const, 0x0, 4)) | (unique, 0x49a00, 4) | (unique, 0x10000229, 8), (const, 0x0, 4) | inferred |
| 66 | 0x3dd838 | (unique, 0x51200, 4) = int_mult((unique, 0x49a00, 4), (register, 0x4048, 4)) | (unique, 0x51200, 4) | (unique, 0x49a00, 4), (register, 0x4048, 4) | inferred |
| 67 | 0x3dd838 | (unique, 0x51400, 4) = (register, 0x4040, 4) + (unique, 0x51200, 4) | (unique, 0x51400, 4) | (register, 0x4040, 4), (unique, 0x51200, 4) | exact |
| 68 | 0x3dd838 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 69 | 0x3dd83c | (unique, 0x23d00, 4) = (unique, 0x51400, 4) + (const, 0x7fff, 4) | (unique, 0x23d00, 4) | (unique, 0x51400, 4), (const, 0x7fff, 4) | exact |
| 70 | 0x3dd840 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000245, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10000245, 4) | inferred |
| 71 | 0x3dd840 | (unique, 0x10000245, 4) = cast((unique, 0x51400, 4)) | (unique, 0x10000245, 4) | (unique, 0x51400, 4) | inferred |
| 72 | 0x3dd844 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 73 | 0x3dd844 | (register, 0x4040, 8) = int_zext((unique, 0x3b200, 4)) | (register, 0x4040, 8) | (unique, 0x3b200, 4) | inferred |
| 74 | 0x3dd844 | (unique, 0x3b200, 4) = phi((unique, 0x1000023d, 4), (unique, 0x10000241, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000023d, 4), (unique, 0x10000241, 4) | inferred |
| 75 | 0x3dd844 | (unique, 0x1000023d, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x1000023d, 4) | (unique, 0x23d00, 4) | inferred |
| 76 | 0x3dd844 | (unique, 0x10000241, 4) = copy((unique, 0x51400, 4)) | (unique, 0x10000241, 4) | (unique, 0x51400, 4) | inferred |
| 77 | 0x3dd848 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 78 | 0x3dd848 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000249, 8), (const, 0x2f, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000249, 8), (const, 0x2f, 8) | inferred |
| 79 | 0x3dd848 | (unique, 0x10000249, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000249, 8) | (unique, 0x6bc00, 8) | inferred |
| 80 | 0x3dd84c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x6bc00, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x6bc00, 8), (register, 0x4040, 8) | inferred |
| 81 | 0x3dd84c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 82 | 0x3dd850 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 83 | 0x3dd850 | (unique, 0x10000109, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 84 | 0x3dd850 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 85 | 0x3dd850 | (unique, 0x1000025d, 8) = (unique, 0x10000255, 8) + (const, 0x1, 8) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0x1, 8) | exact |
| 86 | 0x3dd850 | (unique, 0x10000255, 8) = cast((unique, 0x100001f1, 8)) | (unique, 0x10000255, 8) | (unique, 0x100001f1, 8) | inferred |
| 87 | 0x3dd850 | (unique, 0xe300, 8) = cast((unique, 0x1000025d, 8)) | (unique, 0xe300, 8) | (unique, 0x1000025d, 8) | inferred |
| 88 | 0x3dd854 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000009a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009a, 1), (const, 0x0, 1) | inferred |
| 89 | 0x3dd854 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dd868, 1) |  | (ram, 0x3dd868, 1), (unique, 0x30c00, 1) | inferred |
| 90 | 0x3dd854 | (unique, 0x10000099, 1) = int_right((unique, 0x4a300, 1), (const, 0x6, 4)) | (unique, 0x10000099, 1) | (unique, 0x4a300, 1), (const, 0x6, 4) | inferred |
| 91 | 0x3dd854 | (unique, 0x1000009a, 1) = int_and((unique, 0x10000099, 1), (const, 0x1, 1)) | (unique, 0x1000009a, 1) | (unique, 0x10000099, 1), (const, 0x1, 1) | inferred |
| 92 | 0x3dd85c | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 93 | 0x3dd85c | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 94 | 0x3dd85c | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 95 | 0x3dd85c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000119, 8), (const, 0x4, 8) | inferred |
| 96 | 0x3dd860 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 97 | 0x3dd864 | branch((ram, 0x3dd86c, 1)) |  | (ram, 0x3dd86c, 1) | inferred |
| 98 | 0x3dd868 | (register, 0x4040, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 99 | 0x3dd86c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 100 | 0x3dd874 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 101 | 0x3dd874 | (register, 0x4048, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4048, 8) | (unique, 0x4d100, 4) | inferred |
| 102 | 0x3dd874 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 103 | 0x3dd874 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000129, 8), (const, 0x8, 8) | inferred |
| 104 | 0x3dd878 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 105 | 0x3dd878 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9438, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9438, 8) | inferred |
| 106 | 0x3dd880 | (register, 0x40a0, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x40a0, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 107 | 0x3dd884 | (register, 0x4000, 4) = (register, 0x4050, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4050, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x3dd884 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x78, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x78, 4) | inferred |
| 109 | 0x3dd88c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 110 | 0x3dd88c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6d8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6d8, 8) | inferred |
| 111 | 0x3dd894 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 112 | 0x3dd894 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000149, 8), (const, 0x10, 8) | inferred |
| 113 | 0x3dd898 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 114 | 0x3dd898 | (unique, 0x22800, 8) = (register, 0x4048, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xb700, 8) | exact |
| 115 | 0x3dd89c | *((unique, 0xe300, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | exact |
| 116 | 0x3dd89c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x96, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x96, 4) | inferred |
| 117 | 0x3dd89c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6d8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6d8, 8) | inferred |
| 118 | 0x3dd8a0 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 119 | 0x3dd8a4 | (register, 0x105, 1) = int_lessequal((register, 0x4020, 8), (register, 0x40a0, 8)) | (register, 0x105, 1) | (register, 0x4020, 8), (register, 0x40a0, 8) | inferred |
| 120 | 0x3dd8a4 | (unique, 0x7ba00, 8) = (register, 0x40a0, 8) - (register, 0x4020, 8) | (unique, 0x7ba00, 8) | (register, 0x40a0, 8), (register, 0x4020, 8) | exact |
| 121 | 0x3dd8a4 | (register, 0x108, 1) = int_notequal((unique, 0x7ba00, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x7ba00, 8), (const, 0x0, 8) | inferred |
| 122 | 0x3dd8a8 | if ((unique, 0x100000aa, 1)) goto (ram, 0x3dd9a8, 1) |  | (ram, 0x3dd9a8, 1), (unique, 0x100000aa, 1) | inferred |
| 123 | 0x3dd8a8 | (unique, 0x100000aa, 1) = bool_and((register, 0x105, 1), (register, 0x108, 1)) | (unique, 0x100000aa, 1) | (register, 0x105, 1), (register, 0x108, 1) | inferred |
| 124 | 0x3dd8b0 | (unique, 0x10000231, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000231, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 125 | 0x3dd8b0 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 126 | 0x3dd8b0 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000161, 8), (const, 0x8, 8) | inferred |
| 127 | 0x3dd8b0 | (unique, 0x4a300, 1) = subpiece((unique, 0x10000231, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x10000231, 8), (const, 0x0, 4) | inferred |
| 128 | 0x3dd8b8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 129 | 0x3dd8bc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000009c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000009c, 1), (const, 0x0, 1) | inferred |
| 130 | 0x3dd8bc | if ((unique, 0x30c00, 1)) goto (ram, 0x3dd8d0, 1) |  | (ram, 0x3dd8d0, 1), (unique, 0x30c00, 1) | inferred |
| 131 | 0x3dd8bc | (unique, 0x1000009b, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x1000009b, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 132 | 0x3dd8bc | (unique, 0x1000009c, 1) = int_and((unique, 0x1000009b, 1), (const, 0x1, 1)) | (unique, 0x1000009c, 1) | (unique, 0x1000009b, 1), (const, 0x1, 1) | inferred |
| 133 | 0x3dd8c4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 134 | 0x3dd8c4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 135 | 0x3dd8c4 | (unique, 0x10000181, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 136 | 0x3dd8cc | (unique, 0x2200, 1) = int_sless((const, 0x1, 4), (unique, 0x49a00, 4)) | (unique, 0x2200, 1) | (const, 0x1, 4), (unique, 0x49a00, 4) | inferred |
| 137 | 0x3dd8cc | if ((unique, 0x2200, 1)) goto (ram, 0x3dd9bc, 1) |  | (ram, 0x3dd9bc, 1), (unique, 0x2200, 1) | inferred |
| 138 | 0x3dd8d0 | (register, 0x4020, 8) = phi((register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8) | inferred |
| 139 | 0x3dd8d0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 140 | 0x3dd8d4 | (unique, 0x10000239, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000239, 4) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 141 | 0x3dd8d4 | (unique, 0x10000189, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 142 | 0x3dd8d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 143 | 0x3dd8d8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 144 | 0x3dd8d8 | (unique, 0x10000199, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 145 | 0x3dd8dc | (unique, 0x100000a5, 1) = int_and((unique, 0x10000239, 4), (const, 0xf, 4)) | (unique, 0x100000a5, 1) | (unique, 0x10000239, 4), (const, 0xf, 4) | inferred |
| 146 | 0x3dd8e0 | (unique, 0x24100, 8) = ptradd((register, 0x4040, 8), (register, 0x4020, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (register, 0x4020, 8), (const, 0x1, 8) | inferred |
| 147 | 0x3dd8e4 | (unique, 0x31500, 1) = int_equal((unique, 0x100000a5, 1), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x100000a5, 1), (const, 0x0, 4) | inferred |
| 148 | 0x3dd8e4 | if ((unique, 0x31500, 1)) goto (ram, 0x3dd8f4, 1) |  | (ram, 0x3dd8f4, 1), (unique, 0x31500, 1) | inferred |
| 149 | 0x3dd8e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x3dd8e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4ab0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4ab0, 8) | inferred |
| 151 | 0x3dd8ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 152 | 0x3dd8ec | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 153 | 0x3dd8f0 | branch((ram, 0x3dd8f8, 1)) |  | (ram, 0x3dd8f8, 1) | inferred |
| 154 | 0x3dd8f4 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 155 | 0x3dd8f8 | (register, 0x4010, 8) = (register, 0x40a0, 8) - (register, 0x4020, 8) | (register, 0x4010, 8) | (register, 0x40a0, 8), (register, 0x4020, 8) | exact |
| 156 | 0x3dd8f8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 157 | 0x3dd8fc | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (register, 0x4008, 4), (r... | inferred |
| 158 | 0x3dd8fc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xea, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xea, 4) | inferred |
| 159 | 0x3dd900 | *((unique, 0x24100, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x40a0, 8) | exact |
| 160 | 0x3dd900 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xec, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xec, 4) | inferred |
| 161 | 0x3dd908 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 162 | 0x3dd908 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 163 | 0x3dd90c | (unique, 0x30800, 1) = int_sless((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 164 | 0x3dd90c | if ((unique, 0x30800, 1)) goto (ram, 0x3dd994, 1) |  | (ram, 0x3dd994, 1), (unique, 0x30800, 1) | inferred |
| 165 | 0x3dd918 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 166 | 0x3dd918 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 167 | 0x3dd91c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 168 | 0x3dd91c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 169 | 0x3dd928 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 170 | 0x3dd92c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 171 | 0x3dd930 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 172 | 0x3dd934 | (register, 0x4048, 8) = copy((const, 0x4000, 8)) | (register, 0x4048, 8) | (const, 0x4000, 8) | inferred |
| 173 | 0x3dd93c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 174 | 0x3dd93c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 175 | 0x3dd93c | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (register, 0x4068, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (register, 0x4068, 8) | inferred |
| 176 | 0x3dd940 | if ((register, 0x108, 1)) goto (ram, 0x3dd954, 1) |  | (ram, 0x3dd954, 1), (register, 0x108, 1) | inferred |
| 177 | 0x3dd944 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 178 | 0x3dd948 | if ((register, 0x108, 1)) goto (ram, 0x3dd95c, 1) |  | (ram, 0x3dd95c, 1), (register, 0x108, 1) | inferred |
| 179 | 0x3dd94c | (register, 0x4078, 8) = copy((const, 0x480, 8)) | (register, 0x4078, 8) | (const, 0x480, 8) | inferred |
| 180 | 0x3dd950 | branch((ram, 0x3dd970, 1)) |  | (ram, 0x3dd970, 1) | inferred |
| 181 | 0x3dd954 | (register, 0x4078, 8) = copy((const, 0x180, 8)) | (register, 0x4078, 8) | (const, 0x180, 8) | inferred |
| 182 | 0x3dd958 | branch((ram, 0x3dd970, 1)) |  | (ram, 0x3dd970, 1) | inferred |
| 183 | 0x3dd95c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 184 | 0x3dd960 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 185 | 0x3dd960 | if ((unique, 0x31300, 1)) goto (ram, 0x3dd96c, 1) |  | (ram, 0x3dd96c, 1), (unique, 0x31300, 1) | inferred |
| 186 | 0x3dd964 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 187 | 0x3dd968 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 188 | 0x3dd968 | if ((unique, 0x31500, 1)) goto (ram, 0x3dd94c, 1) |  | (ram, 0x3dd94c, 1), (unique, 0x31500, 1) | inferred |
| 189 | 0x3dd96c | (register, 0x4078, 8) = copy((const, 0x240, 8)) | (register, 0x4078, 8) | (const, 0x240, 8) | inferred |
| 190 | 0x3dd970 | (unique, 0x51700, 8) = int_mult((register, 0x4078, 8), (register, 0x4060, 8)) | (unique, 0x51700, 8) | (register, 0x4078, 8), (register, 0x4060, 8) | inferred |
| 191 | 0x3dd970 | (register, 0x4048, 8) = (register, 0x4048, 8) + (unique, 0x51700, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x51700, 8) | exact |
| 192 | 0x3dd970 | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 193 | 0x3dd984 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8) | exact |
| 194 | 0x3dd988 | (register, 0x4048, 8) = int_srem((unique, 0x10000265, 8), (const, 0x8000, 8)) | (register, 0x4048, 8) | (unique, 0x10000265, 8), (const, 0x8000, 8) | inferred |
| 195 | 0x3dd988 | (unique, 0x10000265, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000265, 8) | (register, 0x4048, 8) | inferred |
| 196 | 0x3dd98c | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 197 | 0x3dd98c | if ((unique, 0x31400, 1)) goto (ram, 0x3dd93c, 1) |  | (ram, 0x3dd93c, 1), (unique, 0x31400, 1) | inferred |
| 198 | 0x3dd994 | (register, 0x4048, 8) = copy((const, 0x4000, 8)) | (register, 0x4048, 8) | (const, 0x4000, 8) | inferred |
| 199 | 0x3dd998 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 200 | 0x3dd9a0 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 201 | 0x3dd9a0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x15e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x15e, 4) | inferred |
| 202 | 0x3dd9a0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 203 | 0x3dd9a4 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 204 | 0x3dd9a4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x164, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x164, 4) | inferred |
| 205 | 0x3dd9a4 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 206 | 0x3dd9a4 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d9, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d9, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 207 | 0x3dd9a8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 208 | 0x3dd9b8 | (ram, 0x3d074c, 8)((register, 0x4000, 8)) |  | (ram, 0x3d074c, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x3dd9b8 | return  |  | (const, 0x0, 8) | inferred |
| 210 | 0x3dd9b8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x179, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x179, 4) | inferred |
| 211 | 0x3dd9b8 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 212 | 0x3dd9c8 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 213 | 0x3dd9c8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 214 | 0x3dd9d8 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x100000b9, 8), (register, 0x4010, 8), (unique, 0x7ba00, 8), (register, 0x4020, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100000b9, 8), (r... | inferred |
| 215 | 0x3dd9d8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1a1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1a1, 4) | inferred |
| 216 | 0x3dd9d8 | (unique, 0x100000b9, 8) = copy((const, 0x81f035, 8)) | (unique, 0x100000b9, 8) | (const, 0x81f035, 8) | inferred |
| 217 | 0x3dd9dc | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 218 | 0x3dd9e0 | branch((ram, 0x3dd8d0, 1)) |  | (ram, 0x3dd8d0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x3dd72c\n0x3dd74c"]
    BB1["Block 1\n0x3dd770\n0x3dd770"]
    BB2["Block 2\n0x3dd7f0\n0x3dd810"]
    BB3["Block 3\n0x3dd774\n0x3dd788"]
    BB4["Block 4\n0x3dd7d4\n0x3dd7d8"]
    BB5["Block 5\n0x3dd78c\n0x3dd790"]
    BB6["Block 6\n0x3dd7dc\n0x3dd7e4"]
    BB7["Block 7\n0x3dd814\n0x3dd828"]
    BB8["Block 8\n0x3dd828\n0x3dd828"]
    BB9["Block 9\n0x3dd7e8\n0x3dd7ec"]
    BB10["Block 10\n0x3dd794\n0x3dd798"]
    BB11["Block 11\n0x3dd82c\n0x3dd844"]
    BB12["Block 12\n0x3dd844\n0x3dd844"]
    BB13["Block 13\n0x3dd844\n0x3dd848"]
    BB14["Block 14\n0x3dd750\n0x3dd75c"]
    BB15["Block 15\n0x3dd79c\n0x3dd7a0"]
    BB16["Block 16\n0x3dd760\n0x3dd764"]
    BB17["Block 17\n0x3dd7a4\n0x3dd7b0"]
    BB18["Block 18\n0x3dd7b4\n0x3dd7c4"]
    BB19["Block 19\n0x3dd7c4\n0x3dd7c4"]
    BB20["Block 20\n0x3dd768\n0x3dd76c"]
    BB21["Block 21\n0x3dd7c8\n0x3dd7d0"]
    BB22["Block 22\n0x3dd84c\n0x3dd854"]
    BB23["Block 23\n0x3dd868\n0x3dd868"]
    BB24["Block 24\n0x3dd858\n0x3dd864"]
    BB25["Block 25\n0x3dd86c\n0x3dd8a8"]
    BB26["Block 26\n0x3dd8ac\n0x3dd8bc"]
    BB27["Block 27\n0x3dd8c0\n0x3dd8cc"]
    BB28["Block 28\n0x3dd9bc\n0x3dd9e0"]
    BB29["Block 29\n0x3dd8d0\n0x3dd8e4"]
    BB30["Block 30\n0x3dd8f4\n0x3dd8f4"]
    BB31["Block 31\n0x3dd8e8\n0x3dd8f0"]
    BB32["Block 32\n0x3dd8f8\n0x3dd90c"]
    BB33["Block 33\n0x3dd994\n0x3dd994"]
    BB34["Block 34\n0x3dd910\n0x3dd938"]
    BB35["Block 35\n0x3dd93c\n0x3dd940"]
    BB36["Block 36\n0x3dd954\n0x3dd958"]
    BB37["Block 37\n0x3dd944\n0x3dd948"]
    BB38["Block 38\n0x3dd95c\n0x3dd960"]
    BB39["Block 39\n0x3dd964\n0x3dd968"]
    BB40["Block 40\n0x3dd94c\n0x3dd950"]
    BB41["Block 41\n0x3dd96c\n0x3dd96c"]
    BB42["Block 42\n0x3dd970\n0x3dd98c"]
    BB43["Block 43\n0x3dd998\n0x3dd9a4"]
    BB44["Block 44\n0x3dd9a8\n0x3dd9b8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB22
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB22
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB44
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB43
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB42
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB40
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB35
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dd72c | 0x3dd74c | 0 | 2 |
| 1 | 0x3dd770 | 0x3dd770 | 1 | 2 |
| 2 | 0x3dd7f0 | 0x3dd810 | 1 | 1 |
| 3 | 0x3dd774 | 0x3dd788 | 1 | 2 |
| 4 | 0x3dd7d4 | 0x3dd7d8 | 1 | 1 |
| 5 | 0x3dd78c | 0x3dd790 | 1 | 2 |
| 6 | 0x3dd7dc | 0x3dd7e4 | 1 | 2 |
| 7 | 0x3dd814 | 0x3dd828 | 1 | 2 |
| 8 | 0x3dd828 | 0x3dd828 | 1 | 1 |
| 9 | 0x3dd7e8 | 0x3dd7ec | 1 | 1 |
| 10 | 0x3dd794 | 0x3dd798 | 1 | 1 |
| 11 | 0x3dd82c | 0x3dd844 | 5 | 2 |
| 12 | 0x3dd844 | 0x3dd844 | 1 | 1 |
| 13 | 0x3dd844 | 0x3dd848 | 2 | 1 |
| 14 | 0x3dd750 | 0x3dd75c | 1 | 2 |
| 15 | 0x3dd79c | 0x3dd7a0 | 1 | 1 |
| 16 | 0x3dd760 | 0x3dd764 | 1 | 2 |
| 17 | 0x3dd7a4 | 0x3dd7b0 | 1 | 2 |
| 18 | 0x3dd7b4 | 0x3dd7c4 | 1 | 2 |
| 19 | 0x3dd7c4 | 0x3dd7c4 | 1 | 1 |
| 20 | 0x3dd768 | 0x3dd76c | 1 | 1 |
| 21 | 0x3dd7c8 | 0x3dd7d0 | 5 | 1 |
| 22 | 0x3dd84c | 0x3dd854 | 3 | 2 |
| 23 | 0x3dd868 | 0x3dd868 | 1 | 1 |
| 24 | 0x3dd858 | 0x3dd864 | 1 | 1 |
| 25 | 0x3dd86c | 0x3dd8a8 | 2 | 2 |
| 26 | 0x3dd8ac | 0x3dd8bc | 1 | 2 |
| 27 | 0x3dd8c0 | 0x3dd8cc | 1 | 2 |
| 28 | 0x3dd9bc | 0x3dd9e0 | 1 | 1 |
| 29 | 0x3dd8d0 | 0x3dd8e4 | 3 | 2 |
| 30 | 0x3dd8f4 | 0x3dd8f4 | 1 | 1 |
| 31 | 0x3dd8e8 | 0x3dd8f0 | 1 | 1 |
| 32 | 0x3dd8f8 | 0x3dd90c | 2 | 2 |
| 33 | 0x3dd994 | 0x3dd994 | 1 | 1 |
| 34 | 0x3dd910 | 0x3dd938 | 1 | 1 |
| 35 | 0x3dd93c | 0x3dd940 | 2 | 2 |
| 36 | 0x3dd954 | 0x3dd958 | 1 | 1 |
| 37 | 0x3dd944 | 0x3dd948 | 1 | 2 |
| 38 | 0x3dd95c | 0x3dd960 | 1 | 2 |
| 39 | 0x3dd964 | 0x3dd968 | 1 | 2 |
| 40 | 0x3dd94c | 0x3dd950 | 2 | 1 |
| 41 | 0x3dd96c | 0x3dd96c | 2 | 1 |
| 42 | 0x3dd970 | 0x3dd98c | 3 | 2 |
| 43 | 0x3dd998 | 0x3dd9a4 | 2 | 1 |
| 44 | 0x3dd9a8 | 0x3dd9b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x3dd72c\n0x3dd74f"]
    BB1["Block 1\n0x3dd750\n0x3dd75f"]
    BB2["Block 2\n0x3dd760\n0x3dd767"]
    BB3["Block 3\n0x3dd768\n0x3dd76f"]
    BB4["Block 4\n0x3dd770\n0x3dd773"]
    BB5["Block 5\n0x3dd774\n0x3dd78b"]
    BB6["Block 6\n0x3dd78c\n0x3dd793"]
    BB7["Block 7\n0x3dd794\n0x3dd79b"]
    BB8["Block 8\n0x3dd79c\n0x3dd7a3"]
    BB9["Block 9\n0x3dd7a4\n0x3dd7b3"]
    BB10["Block 10\n0x3dd7b4\n0x3dd7c7"]
    BB11["Block 11\n0x3dd7c8\n0x3dd7d3"]
    BB12["Block 12\n0x3dd7d4\n0x3dd7db"]
    BB13["Block 13\n0x3dd7dc\n0x3dd7e7"]
    BB14["Block 14\n0x3dd7e8\n0x3dd7ef"]
    BB15["Block 15\n0x3dd7f0\n0x3dd807"]
    BB16["Block 16\n0x3dd808\n0x3dd813"]
    BB17["Block 17\n0x3dd814\n0x3dd82b"]
    BB18["Block 18\n0x3dd82c\n0x3dd84b"]
    BB19["Block 19\n0x3dd84c\n0x3dd857"]
    BB20["Block 20\n0x3dd858\n0x3dd867"]
    BB21["Block 21\n0x3dd868\n0x3dd86b"]
    BB22["Block 22\n0x3dd86c\n0x3dd8ab"]
    BB23["Block 23\n0x3dd8ac\n0x3dd8bf"]
    BB24["Block 24\n0x3dd8c0\n0x3dd8cf"]
    BB25["Block 25\n0x3dd8d0\n0x3dd8e7"]
    BB26["Block 26\n0x3dd8e8\n0x3dd8f3"]
    BB27["Block 27\n0x3dd8f4\n0x3dd8f7"]
    BB28["Block 28\n0x3dd8f8\n0x3dd90f"]
    BB29["Block 29\n0x3dd910\n0x3dd93b"]
    BB30["Block 30\n0x3dd93c\n0x3dd943"]
    BB31["Block 31\n0x3dd944\n0x3dd94b"]
    BB32["Block 32\n0x3dd94c\n0x3dd953"]
    BB33["Block 33\n0x3dd954\n0x3dd95b"]
    BB34["Block 34\n0x3dd95c\n0x3dd963"]
    BB35["Block 35\n0x3dd964\n0x3dd96b"]
    BB36["Block 36\n0x3dd96c\n0x3dd96f"]
    BB37["Block 37\n0x3dd970\n0x3dd98f"]
    BB38["Block 38\n0x3dd990\n0x3dd993"]
    BB39["Block 39\n0x3dd994\n0x3dd997"]
    BB40["Block 40\n0x3dd998\n0x3dd9a7"]
    BB41["Block 41\n0x3dd9a8\n0x3dd9bb"]
    BB42["Block 42\n0x3dd9bc\n0x3dd9d7"]
    BB43["Block 43\n0x3dd9d8\n0x3dd9e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB18
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB19
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB41
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB42
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB39
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB37
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB32
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB30
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dd72c | 0x3dd74f | 9 |
| 1 | 0x3dd750 | 0x3dd75f | 4 |
| 2 | 0x3dd760 | 0x3dd767 | 2 |
| 3 | 0x3dd768 | 0x3dd76f | 2 |
| 4 | 0x3dd770 | 0x3dd773 | 1 |
| 5 | 0x3dd774 | 0x3dd78b | 6 |
| 6 | 0x3dd78c | 0x3dd793 | 2 |
| 7 | 0x3dd794 | 0x3dd79b | 2 |
| 8 | 0x3dd79c | 0x3dd7a3 | 2 |
| 9 | 0x3dd7a4 | 0x3dd7b3 | 4 |
| 10 | 0x3dd7b4 | 0x3dd7c7 | 5 |
| 11 | 0x3dd7c8 | 0x3dd7d3 | 3 |
| 12 | 0x3dd7d4 | 0x3dd7db | 2 |
| 13 | 0x3dd7dc | 0x3dd7e7 | 3 |
| 14 | 0x3dd7e8 | 0x3dd7ef | 2 |
| 15 | 0x3dd7f0 | 0x3dd807 | 6 |
| 16 | 0x3dd808 | 0x3dd813 | 3 |
| 17 | 0x3dd814 | 0x3dd82b | 6 |
| 18 | 0x3dd82c | 0x3dd84b | 8 |
| 19 | 0x3dd84c | 0x3dd857 | 3 |
| 20 | 0x3dd858 | 0x3dd867 | 4 |
| 21 | 0x3dd868 | 0x3dd86b | 1 |
| 22 | 0x3dd86c | 0x3dd8ab | 16 |
| 23 | 0x3dd8ac | 0x3dd8bf | 5 |
| 24 | 0x3dd8c0 | 0x3dd8cf | 4 |
| 25 | 0x3dd8d0 | 0x3dd8e7 | 6 |
| 26 | 0x3dd8e8 | 0x3dd8f3 | 3 |
| 27 | 0x3dd8f4 | 0x3dd8f7 | 1 |
| 28 | 0x3dd8f8 | 0x3dd90f | 6 |
| 29 | 0x3dd910 | 0x3dd93b | 11 |
| 30 | 0x3dd93c | 0x3dd943 | 2 |
| 31 | 0x3dd944 | 0x3dd94b | 2 |
| 32 | 0x3dd94c | 0x3dd953 | 2 |
| 33 | 0x3dd954 | 0x3dd95b | 2 |
| 34 | 0x3dd95c | 0x3dd963 | 2 |
| 35 | 0x3dd964 | 0x3dd96b | 2 |
| 36 | 0x3dd96c | 0x3dd96f | 1 |
| 37 | 0x3dd970 | 0x3dd98f | 8 |
| 38 | 0x3dd990 | 0x3dd993 | 1 |
| 39 | 0x3dd994 | 0x3dd997 | 1 |
| 40 | 0x3dd998 | 0x3dd9a7 | 4 |
| 41 | 0x3dd9a8 | 0x3dd9bb | 5 |
| 42 | 0x3dd9bc | 0x3dd9d7 | 7 |
| 43 | 0x3dd9d8 | 0x3dd9e3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 5 | 10 |
| 3 | 11 |
| 0 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 16 | 20 |
| 14 | 21 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 38 | 41 |
| 35 | 42 |
| 32 | 43 |
| 25 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3d074c, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31d8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    decode_the_frame["decode_the_frame"]
    mpg123_decode_frame_caller["mpg123_decode_frame"]
    mpg123_decode_frame_caller --> decode_the_frame
    mpg123_decode_caller["mpg123_decode"]
    mpg123_decode_caller --> decode_the_frame
    mpg123_framebyframe_decode_caller["mpg123_framebyframe_decode"]
    mpg123_framebyframe_decode_caller --> decode_the_frame
    fprintf_callee["fprintf"]
    decode_the_frame -->|"call"| fprintf_callee
    None_callee[""]
    decode_the_frame --->|"indirect"| None_callee
    memset_callee["memset"]
    decode_the_frame -->|"call"| memset_callee
    postprocess_buffer_callee["postprocess_buffer"]
    decode_the_frame -->|"call"| postprocess_buffer_callee
    fprintf_callee["fprintf"]
    decode_the_frame -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_decode_frame` | `—` | `0x3dddcc` |
| `mpg123_decode` | `—` | `0x3ddefc` |
| `mpg123_framebyframe_decode` | `—` | `0x3dd650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3dd808` | No | Yes | fprintf |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x3dd884` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dd8fc` | No | Yes | memset |
| `postprocess_buffer` | `—` | `0x3d074c` | `0x3dd9b8` | No | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3dd9d8` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86bc40` | — | — | INDIRECTION | No | Yes |
| `0x89bb28` | — | — | DATA | No | Yes |
| `0x3dd6e4` | mpg123_framebyframe_decode | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3dde84` | mpg123_decode_frame | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3de01c` | mpg123_decode | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | decode_the_frame | — | WRITE | Yes | Yes |
