# Function: `do_the_seek`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dece4` |
| **Signature** | `int do_the_seek(mpg123_handle * mh)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x3dece4` .. `0x3def07` |

## Function Metadata

**Comment:**

libmpg123.c:1073
DWARF DIE: 1f5ae2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dece4
 * Signature: int do_the_seek(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: ulong | ulong
 * TYPE: size_t * | size_t
 * TYPE: int | int
 * TYPE: long | long
 */

/* libmpg123.c:1073
   DWARF DIE: 1f5ae2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int do_the_seek(mpg123_handle *mh)

{
  size_t *psVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
                    /* Unresolved local var: off_t fnum@[???]
                       Unresolved local var: int b@[???] */
  uVar6 = mh->ignoreframe;
  psVar1 = &(mh->buffer).fill;
  *psVar1 = 0;
  uVar3 = mh->num;
  lVar4 = mh->firstframe;
  uVar5 = uVar6 & ((long)uVar6 >> 0x3f ^ 0xffffffffffffffffU);
  if (((long)uVar3 < lVar4) && (mh->to_decode = 0, (long)uVar5 < (long)uVar3)) {
    return 0;
  }
  if ((uVar3 != uVar5) || ((iVar2 = 0, mh->to_decode == 0 && (lVar4 <= (long)uVar5)))) {
    if (uVar3 == uVar5 - 1) {
      iVar2 = 0;
      mh->to_decode = 0;
    }
    else {
                    /* Begin: inline int INT123_frame_buffers_reset(mpg123_handle * fr) */
      *psVar1 = 0;
      mh->bsnum = 0;
      mh->bsbuf = mh->bsspace[1];
      mh->bsbufold = mh->bsspace[1];
                    /* Begin: inline void frame_decode_buffers_reset(mpg123_handle * fr) */
      mh->bitreservoir = 0;
      memset(mh->rawbuffs,0,(long)mh->rawbuffss);
      memset(mh->bsspace,0,0x1f00);
      mh->ssave[0x20] = '\0';
      mh->ssave[0x21] = '\0';
      mh->ssave[8] = '\0';
      mh->ssave[9] = '\0';
      mh->ssave[10] = '\0';
      mh->ssave[0xb] = '\0';
      mh->ssave[0xc] = '\0';
      mh->ssave[0xd] = '\0';
      mh->ssave[0xe] = '\0';
      mh->ssave[0xf] = '\0';
      mh->ssave[0] = '\0';
      mh->ssave[1] = '\0';
      mh->ssave[2] = '\0';
      mh->ssave[3] = '\0';
      mh->ssave[4] = '\0';
      mh->ssave[5] = '\0';
      mh->ssave[6] = '\0';
      mh->ssave[7] = '\0';
      mh->ssave[0x18] = '\0';
      mh->ssave[0x19] = '\0';
      mh->ssave[0x1a] = '\0';
      mh->ssave[0x1b] = '\0';
      mh->ssave[0x1c] = '\0';
      mh->ssave[0x1d] = '\0';
      mh->ssave[0x1e] = '\0';
      mh->ssave[0x1f] = '\0';
      mh->ssave[0x10] = '\0';
      mh->ssave[0x11] = '\0';
      mh->ssave[0x12] = '\0';
      mh->ssave[0x13] = '\0';
      mh->ssave[0x14] = '\0';
      mh->ssave[0x15] = '\0';
      mh->ssave[0x16] = '\0';
      mh->ssave[0x17] = '\0';
      memset(mh->hybrid_block,0,0x4808);
      if (mh->down_sample == 3) {
                    /* Begin: inline void INT123_ntom_set_ntom(mpg123_handle * fr, off_t num)
                       Begin: inline ulong INT123_ntom_val(mpg123_handle * fr, off_t frame)
                       Unresolved local var: off_t ntm@[???]
                       Unresolved local var: off_t f@[???] */
        if ((long)uVar6 < 1) {
          uVar3 = 0x4000;
        }
        else {
          uVar3 = 0x4000;
          uVar6 = uVar5;
          do {
            if (mh->lay == 1) {
              lVar4 = 0x180;
            }
            else if ((mh->lay == 2) || ((mh->lsf == 0 && (mh->mpeg25 == 0)))) {
              lVar4 = 0x480;
            }
            else {
              lVar4 = 0x240;
            }
            uVar6 = uVar6 - 1;
            uVar3 = (long)(uVar3 + lVar4 * mh->ntom_step) % 0x8000;
          } while (uVar6 != 0);
        }
        mh->INT123_ntom_val[0] = uVar3;
        mh->INT123_ntom_val[1] = uVar3;
      }
      iVar2 = (*mh->rd->seek_frame)(mh,uVar5);
      if (-1 < iVar2) {
        lVar4 = mh->num;
        if (lVar4 < mh->firstframe) {
          mh->to_decode = 0;
        }
        iVar2 = 0;
        mh->playnum = lVar4;
      }
    }
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ded0c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1 | `0x3ded0c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4b8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3ded10` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ded10` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100000a5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ded14` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9478, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3ded18` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4a8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ded1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x3ded20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 8 | `0x3ded24` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 9 | `0x3ded28` | **INT_SRIGHT** | `(unique, 0x8c00, 8)` | `(unique, 0x10000415, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 10 | `0x3ded28` | **INT_XOR** | `(unique, 0x2be00, 8)` | `(unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)` | Bitwise exclusive OR |
| 11 | `0x3ded28` | **INT_AND** | `(register, 0x40a0, 8)` | `(register, 0x40c0, 8), (unique, 0x2be00, 8)` | Bitwise AND |
| 12 | `0x3ded28` | **CAST** | `(unique, 0x10000415, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 13 | `0x3ded30` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x1000041d, 8), (register, 0x4050, 8)` | Signed integer less-than (<) |
| 14 | `0x3ded30` | **CBRANCH** | `` | `(ram, 0x3ded48, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3ded30` | **CAST** | `(unique, 0x1000041d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 16 | `0x3ded40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x3ded40` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3ded44` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000425, 8), (unique, 0x1000042d, 8)` | Signed integer less-than (<) |
| 19 | `0x3ded44` | **CBRANCH** | `` | `(ram, 0x3deef4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3ded44` | **CAST** | `(unique, 0x10000425, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 21 | `0x3ded44` | **CAST** | `(unique, 0x1000042d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 22 | `0x3ded48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x40a0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x3ded4c` | **CBRANCH** | `` | `(ram, 0x3ded68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3ded54` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 25 | `0x3ded54` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3ded58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x3ded5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x3ded5c` | **CBRANCH** | `` | `(ram, 0x3deef4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3ded64` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4050, 8), (unique, 0x10000435, 8)` | Signed integer less-than-or-equal (<=) |
| 30 | `0x3ded64` | **CBRANCH** | `` | `(ram, 0x3deef4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3ded64` | **CAST** | `(unique, 0x10000435, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 32 | `0x3ded68` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer subtraction |
| 33 | `0x3ded6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 34 | `0x3ded70` | **CBRANCH** | `` | `(ram, 0x3ded84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3ded78` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x3ded7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x3ded7c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3ded80` | **BRANCH** | `` | `(ram, 0x3deef4, 1)` | Unconditional jump to target address |
| 39 | `0x3ded88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 40 | `0x3ded94` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3ded94` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000dd, 8), (const, 0x1, 8), (const, 0xf80, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3ded98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x3ded98` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb438, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3deda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000043d, 8)` | Store value to memory address |
| 45 | `0x3deda0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb428, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3deda0` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x3deda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000445, 8)` | Store value to memory address |
| 48 | `0x3deda8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb430, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3deda8` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x3dedb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x3dedb0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9520, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3dedb4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x3dedb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4850, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3dedb8` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x3dedb8` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x3dedb8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4858, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3dedc4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3dedc8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 59 | `0x3dedd8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 60 | `0x3dede4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3dedf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x3dedf0` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3dedf0` | **PTRADD** | `(unique, 0x100001f5, 8)` | `(unique, 0x100001ed, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x3dedf0` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3dedf0` | **PTRADD** | `(unique, 0x10000205, 8)` | `(unique, 0x100001fd, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x3dedf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 1)` | Store value to memory address |
| 67 | `0x3dedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000215, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x3dedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x3dedf4` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3dedf4` | **PTRADD** | `(unique, 0x10000215, 8)` | `(unique, 0x1000020d, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3dedf4` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3dedf4` | **PTRADD** | `(unique, 0x10000225, 8)` | `(unique, 0x1000021d, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3dedf4` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3dedf4` | **PTRADD** | `(unique, 0x10000235, 8)` | `(unique, 0x1000022d, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3dedf4` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3dedf4` | **PTRADD** | `(unique, 0x10000245, 8)` | `(unique, 0x1000023d, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x3dedf4` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x3dedf4` | **PTRADD** | `(unique, 0x10000255, 8)` | `(unique, 0x1000024d, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3dedf4` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3dedf4` | **PTRADD** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3dedf4` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3dedf4` | **PTRADD** | `(unique, 0x10000275, 8)` | `(unique, 0x1000026d, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3dedf4` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3dedf4` | **PTRADD** | `(unique, 0x10000285, 8)` | `(unique, 0x1000027d, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3dedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000225, 8), (const, 0x0, 1)` | Store value to memory address |
| 86 | `0x3dedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000235, 8), (const, 0x0, 1)` | Store value to memory address |
| 87 | `0x3dedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000245, 8), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x3dedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x3dedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000265, 8), (const, 0x0, 1)` | Store value to memory address |
| 90 | `0x3dedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x3dedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0x0, 1)` | Store value to memory address |
| 92 | `0x3dedf4` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3dedf4` | **PTRADD** | `(unique, 0x10000295, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3dedf4` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3dedf4` | **PTRADD** | `(unique, 0x100002a5, 8)` | `(unique, 0x1000029d, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3dedf4` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3dedf4` | **PTRADD** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002ad, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3dedf4` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x3dedf4` | **PTRADD** | `(unique, 0x100002c5, 8)` | `(unique, 0x100002bd, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x3dedf4` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3dedf4` | **PTRADD** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002cd, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x3dedf4` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3dedf4` | **PTRADD** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002dd, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x3dedf4` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3dedf4` | **PTRADD** | `(unique, 0x100002f5, 8)` | `(unique, 0x100002ed, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3dedf4` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3dedf4` | **PTRADD** | `(unique, 0x10000305, 8)` | `(unique, 0x100002fd, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3dedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a5, 8), (const, 0x0, 1)` | Store value to memory address |
| 109 | `0x3dedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b5, 8), (const, 0x0, 1)` | Store value to memory address |
| 110 | `0x3dedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 1)` | Store value to memory address |
| 111 | `0x3dedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 1)` | Store value to memory address |
| 112 | `0x3dedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x3dedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f5, 8), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0x3dedf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000305, 8), (const, 0x0, 1)` | Store value to memory address |
| 115 | `0x3dedf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000315, 8), (const, 0x0, 1)` | Store value to memory address |
| 116 | `0x3dedf8` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3dedf8` | **PTRADD** | `(unique, 0x10000315, 8)` | `(unique, 0x1000030d, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3dedf8` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3dedf8` | **PTRADD** | `(unique, 0x10000325, 8)` | `(unique, 0x1000031d, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3dedf8` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3dedf8` | **PTRADD** | `(unique, 0x10000335, 8)` | `(unique, 0x1000032d, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3dedf8` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3dedf8` | **PTRADD** | `(unique, 0x10000345, 8)` | `(unique, 0x1000033d, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3dedf8` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3dedf8` | **PTRADD** | `(unique, 0x10000355, 8)` | `(unique, 0x1000034d, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3dedf8` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3dedf8` | **PTRADD** | `(unique, 0x10000365, 8)` | `(unique, 0x1000035d, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3dedf8` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3dedf8` | **PTRADD** | `(unique, 0x10000375, 8)` | `(unique, 0x1000036d, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3dedf8` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3dedf8` | **PTRADD** | `(unique, 0x10000385, 8)` | `(unique, 0x1000037d, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3dedf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000325, 8), (const, 0x0, 1)` | Store value to memory address |
| 133 | `0x3dedf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000335, 8), (const, 0x0, 1)` | Store value to memory address |
| 134 | `0x3dedf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000345, 8), (const, 0x0, 1)` | Store value to memory address |
| 135 | `0x3dedf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000355, 8), (const, 0x0, 1)` | Store value to memory address |
| 136 | `0x3dedf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000365, 8), (const, 0x0, 1)` | Store value to memory address |
| 137 | `0x3dedf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000375, 8), (const, 0x0, 1)` | Store value to memory address |
| 138 | `0x3dedf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000385, 8), (const, 0x0, 1)` | Store value to memory address |
| 139 | `0x3dedfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000395, 8), (const, 0x0, 1)` | Store value to memory address |
| 140 | `0x3dedfc` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3dedfc` | **PTRADD** | `(unique, 0x10000395, 8)` | `(unique, 0x1000038d, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3dedfc` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3dedfc` | **PTRADD** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3dedfc` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3dedfc` | **PTRADD** | `(unique, 0x100003b5, 8)` | `(unique, 0x100003ad, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3dedfc` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3dedfc` | **PTRADD** | `(unique, 0x100003c5, 8)` | `(unique, 0x100003bd, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x3dedfc` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3dedfc` | **PTRADD** | `(unique, 0x100003d5, 8)` | `(unique, 0x100003cd, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3dedfc` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3dedfc` | **PTRADD** | `(unique, 0x100003e5, 8)` | `(unique, 0x100003dd, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3dedfc` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3dedfc` | **PTRADD** | `(unique, 0x100003f5, 8)` | `(unique, 0x100003ed, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x3dedfc` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3dedfc` | **PTRADD** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3dedfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8), (const, 0x0, 1)` | Store value to memory address |
| 157 | `0x3dedfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8), (const, 0x0, 1)` | Store value to memory address |
| 158 | `0x3dedfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c5, 8), (const, 0x0, 1)` | Store value to memory address |
| 159 | `0x3dedfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8), (const, 0x0, 1)` | Store value to memory address |
| 160 | `0x3dedfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8), (const, 0x0, 1)` | Store value to memory address |
| 161 | `0x3dedfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8), (const, 0x0, 1)` | Store value to memory address |
| 162 | `0x3dedfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000405, 8), (const, 0x0, 1)` | Store value to memory address |
| 163 | `0x3dee00` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 164 | `0x3dee08` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 165 | `0x3dee08` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x942c, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x3dee0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 167 | `0x3dee10` | **CBRANCH** | `` | `(ram, 0x3deeb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3dee18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000044d, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 169 | `0x3dee18` | **CBRANCH** | `` | `(ram, 0x3deea0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 170 | `0x3dee18` | **CAST** | `(unique, 0x1000044d, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 171 | `0x3dee24` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 172 | `0x3dee24` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9434, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3dee28` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 174 | `0x3dee28` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91d0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3dee34` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9424, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3dee38` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9428, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3dee3c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 178 | `0x3dee44` | **COPY** | `(unique, 0x1000040d, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 179 | `0x3dee48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 180 | `0x3dee48` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3dee48` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x1000040d, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3dee4c` | **CBRANCH** | `` | `(ram, 0x3dee60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x3dee50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 184 | `0x3dee54` | **CBRANCH** | `` | `(ram, 0x3dee68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x3dee58` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x480, 8)` | Direct copy/assignment of a value |
| 186 | `0x3dee5c` | **BRANCH** | `` | `(ram, 0x3dee7c, 1)` | Unconditional jump to target address |
| 187 | `0x3dee60` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x180, 8)` | Direct copy/assignment of a value |
| 188 | `0x3dee64` | **BRANCH** | `` | `(ram, 0x3dee7c, 1)` | Unconditional jump to target address |
| 189 | `0x3dee68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 190 | `0x3dee6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 191 | `0x3dee6c` | **CBRANCH** | `` | `(ram, 0x3dee78, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 192 | `0x3dee70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 193 | `0x3dee74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 194 | `0x3dee74` | **CBRANCH** | `` | `(ram, 0x3dee58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 195 | `0x3dee78` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x240, 8)` | Direct copy/assignment of a value |
| 196 | `0x3dee7c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4078, 8), (register, 0x4058, 8)` | Integer multiplication |
| 197 | `0x3dee7c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8)` | Integer addition |
| 198 | `0x3dee7c` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3dee90` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8)` | Integer subtraction |
| 200 | `0x3dee94` | **INT_SREM** | `(register, 0x4040, 8)` | `(unique, 0x10000455, 8), (const, 0x8000, 8)` | Signed integer remainder / modulo |
| 201 | `0x3dee94` | **CAST** | `(unique, 0x10000455, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 202 | `0x3dee98` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x3dee98` | **CBRANCH** | `` | `(ram, 0x3dee48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3deea0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4000, 8)` | Direct copy/assignment of a value |
| 205 | `0x3deea4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3deeac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 207 | `0x3deeac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x3deeb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 209 | `0x3deeb0` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x91c0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x3deeb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x3deeb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 212 | `0x3deeb8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3deec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x3deec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3deec8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 216 | `0x3deecc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 217 | `0x3deecc` | **CBRANCH** | `` | `(ram, 0x3deef4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x3deed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 219 | `0x3deed4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 220 | `0x3deedc` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 221 | `0x3deedc` | **CBRANCH** | `` | `(ram, 0x3deee8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3deee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 223 | `0x3deee4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4a0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3deee8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 225 | `0x3deef0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 226 | `0x3deef0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9480, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3deef4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3def04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 229 | `0x3def04` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 230 | `0x3def04` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 231 | `0x3def04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_SREM | Signed integer remainder / modulo |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 439 | 1072 | 633 |
| uVar5 | (register, 0x40a0, 8) | ? | — | 72 | 1086 | 1014 |
| uVar6 | (unique, 0x1000040d, 8) | ? | — | 822 | 1081 | 259 |
| uVar6 | (register, 0x4070, 8) | ? | — | 408 | 822 | 414 |
| uVar6 | (register, 0x4070, 8) | ? | — | 408 | 822 | 414 |
| uVar6 | (register, 0x40c0, 8) | ? | — | 40 | 1089 | 1049 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 64 | 978 | 914 |
| iVar2 | (register, 0x4000, 4) | ? | — | 744 | 887 | 143 |
| iVar2 | (register, 0x4000, 4) | ? | — | 884 | 887 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 885 | 887 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 439 | 887 | 448 |
| iVar2 | (register, 0x4000, 4) | ? | — | 886 | 887 | 1 |
| uVar3 | (register, 0x4040, 8) | ? | — | 420 | 770 | 350 |
| uVar3 | (register, 0x4040, 8) | ? | — | 492 | 770 | 278 |
| uVar3 | (register, 0x4040, 8) | ? | — | 384 | 769 | 385 |
| uVar3 | (register, 0x4040, 8) | ? | — | 353 | 769 | 416 |
| uVar3 | (register, 0x4040, 8) | ? | — | 409 | 770 | 361 |
| uVar3 | (register, 0x4048, 8) | ? | — | 66 | 1085 | 1019 |
| lVar4 | (register, 0x4040, 8) | ? | — | 446 | 476 | 30 |
| lVar4 | (register, 0x4050, 8) | ? | — | 68 | 138 | 70 |
| lVar4 | (register, 0x4078, 8) | ? | — | 383 | 832 | 449 |
| lVar4 | (register, 0x4078, 8) | ? | — | 381 | 832 | 451 |
| lVar4 | (register, 0x4078, 8) | ? | — | 487 | 832 | 345 |
| lVar4 | (register, 0x4078, 8) | ? | — | 490 | 832 | 342 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4070, 8) | 0x3dee48 | INT_SUB@0x3dee90 |
| iVar2 | (register, 0x4000, 4) | 0x3deef4 | COPY@0x3def04 |
| uVar3 | (register, 0x4040, 8) | 0x3deea4 | STORE@0x3deeac, STORE@0x3deeb0 |
| uVar3 | (register, 0x4040, 8) | 0x3dee48 | INT_ADD@0x3dee7c |
| lVar4 | (register, 0x4078, 8) | 0x3dee7c | INT_MULT@0x3dee7c |

### SSA Def-Use Graph

Nodes: 24 | Edges: 125

## Decompiler AST

Nodes: 491 | Edges: 490

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dece4 | — |
| block_1 | BlockNode | B1 | 0x3ded34 | — |
| block_2 | BlockNode | B2 | 0x3deef4 | — |
| block_3 | BlockNode | B3 | 0x3ded48 | — |
| block_4 | BlockNode | B4 | 0x3ded50 | — |
| block_5 | BlockNode | B5 | 0x3ded60 | — |
| block_6 | BlockNode | B6 | 0x3ded68 | — |
| block_7 | BlockNode | B7 | 0x3ded84 | — |
| block_8 | BlockNode | B8 | 0x3dee14 | — |
| block_9 | BlockNode | B9 | 0x3deea0 | — |
| block_10 | BlockNode | B10 | 0x3dee1c | — |
| block_11 | BlockNode | B11 | 0x3dee48 | — |
| block_12 | BlockNode | B12 | 0x3dee60 | — |
| block_13 | BlockNode | B13 | 0x3dee50 | — |
| block_14 | BlockNode | B14 | 0x3dee68 | — |
| block_15 | BlockNode | B15 | 0x3dee70 | — |
| block_16 | BlockNode | B16 | 0x3dee58 | — |
| block_17 | BlockNode | B17 | 0x3dee78 | — |
| block_18 | BlockNode | B18 | 0x3dee7c | — |
| block_19 | BlockNode | B19 | 0x3deea4 | — |
| block_20 | BlockNode | B20 | 0x3deeb4 | — |
| block_21 | BlockNode | B21 | 0x3deed0 | — |
| block_22 | BlockNode | B22 | 0x3deee0 | — |
| block_23 | BlockNode | B23 | 0x3deee8 | — |
| block_24 | BlockNode | B24 | 0x3ded74 | — |
| block_25 | BlockNode | B25 | 0x3deef4 | — |
| stmt_0 | StmtNode | load | 0x3ded0c | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ded0c | 1 |
| expr_3 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4b8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ded10 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ded10 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000a5, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ded14 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9478, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ded18 | 5 |
| expr_11 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4a8, 8) | — | — |
| stmt_12 | StmtNode | store | 0x3ded1c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3ded20 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_16 | StmtNode | load | 0x3ded24 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ded28 | 9 |
| expr_19 | ExprNode | (unique, 0x8c00, 8) (unique, 0x10000415, 8), (const, 0x3f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ded28 | 10 |
| expr_21 | ExprNode | (unique, 0x2be00, 8) (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ded28 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x40c0, 8), (unique, 0x2be00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ded28 | 12 |
| expr_25 | ExprNode | (unique, 0x10000415, 8) (register, 0x40c0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ded30 | 13 |
| expr_27 | ExprNode | (unique, 0x2200, 1) (unique, 0x1000041d, 8), (register, 0x4050, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3ded30 | 14 |
| expr_29 | ExprNode | None (ram, 0x3ded48, 1), (unique, 0x2200, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ded30 | 15 |
| expr_31 | ExprNode | (unique, 0x1000041d, 8) (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | store | 0x3ded40 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ded40 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ded44 | 18 |
| expr_37 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000425, 8), (unique, 0x1000042d, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3ded44 | 19 |
| expr_39 | ExprNode | None (ram, 0x3deef4, 1), (unique, 0x2800, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ded44 | 20 |
| expr_41 | ExprNode | (unique, 0x10000425, 8) (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ded44 | 21 |
| expr_43 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ded48 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x40a0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3ded4c | 23 |
| expr_47 | ExprNode | None (ram, 0x3ded68, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x3ded54 | 24 |
| expr_49 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ded54 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ded58 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ded5c | 27 |
| expr_55 | ExprNode | (unique, 0x31300, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x3ded5c | 28 |
| expr_57 | ExprNode | None (ram, 0x3deef4, 1), (unique, 0x31300, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ded64 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (register, 0x4050, 8), (unique, 0x10000435, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3ded64 | 30 |
| expr_61 | ExprNode | None (ram, 0x3deef4, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ded64 | 31 |
| expr_63 | ExprNode | (unique, 0x10000435, 8) (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ded68 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ded6c | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3ded70 | 34 |
| expr_69 | ExprNode | None (ram, 0x3ded84, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ded78 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | store | 0x3ded7c | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ded7c | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3ded80 | 38 |
| expr_77 | ExprNode | None (ram, 0x3deef4, 1) | — | — |
| stmt_78 | StmtNode | store | 0x3ded88 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ded94 | 40 |
| expr_81 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ded94 | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000dd, 8), (const, 0x1, 8), (const, 0xf80, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3ded98 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ded98 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb438, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3deda0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000043d, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3deda0 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb428, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3deda0 | 46 |
| expr_93 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | store | 0x3deda8 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000445, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3deda8 | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb430, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3deda8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000445, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | store | 0x3dedb0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3dedb0 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9520, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3dedb4 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3dedb4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4850, 8) | — | — |
| stmt_108 | StmtNode | load | 0x3dedb8 | 54 |
| expr_109 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3dedb8 | 55 |
| expr_111 | ExprNode | (register, 0x4010, 8) (unique, 0x4d100, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3dedb8 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4858, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3dedc4 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_116 | StmtNode | call | 0x3dedc8 | 58 |
| expr_117 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_118 | StmtNode | call | 0x3dedd8 | 59 |
| expr_119 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f0... | — | — |
| stmt_120 | StmtNode | assignment | 0x3dede4 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | store | 0x3dedf0 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3dedf0 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3dedf0 | 63 |
| expr_127 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x100001ed, 8), (const, 0x20, 8), (const, 0x... | — | — |
| stmt_128 | StmtNode | assignment | 0x3dedf0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3dedf0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100001fd, 8), (const, 0x21, 8), (const, 0x... | — | — |
| stmt_132 | StmtNode | store | 0x3dedf0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | store | 0x3dedf4 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000215, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | store | 0x3dedf4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3dedf4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3dedf4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000020d, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_142 | StmtNode | assignment | 0x3dedf4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3dedf4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000225, 8) (unique, 0x1000021d, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x3dedf4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000022d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3dedf4 | 74 |
| expr_149 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000022d, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_150 | StmtNode | assignment | 0x3dedf4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3dedf4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000245, 8) (unique, 0x1000023d, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_154 | StmtNode | assignment | 0x3dedf4 | 77 |
| expr_155 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3dedf4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1000024d, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_158 | StmtNode | assignment | 0x3dedf4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000025d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3dedf4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000025d, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_162 | StmtNode | assignment | 0x3dedf4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3dedf4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000275, 8) (unique, 0x1000026d, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_166 | StmtNode | assignment | 0x3dedf4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000027d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3dedf4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000285, 8) (unique, 0x1000027d, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_170 | StmtNode | store | 0x3dedf4 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000225, 8), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | store | 0x3dedf4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000235, 8), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | store | 0x3dedf4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000245, 8), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | store | 0x3dedf4 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | store | 0x3dedf4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000265, 8), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | store | 0x3dedf4 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | store | 0x3dedf4 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3dedf4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000028d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3dedf4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000295, 8) (unique, 0x1000028d, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | assignment | 0x3dedf4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3dedf4 | 95 |
| expr_191 | ExprNode | (unique, 0x100002a5, 8) (unique, 0x1000029d, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_192 | StmtNode | assignment | 0x3dedf4 | 96 |
| expr_193 | ExprNode | (unique, 0x100002ad, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3dedf4 | 97 |
| expr_195 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002ad, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_196 | StmtNode | assignment | 0x3dedf4 | 98 |
| expr_197 | ExprNode | (unique, 0x100002bd, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3dedf4 | 99 |
| expr_199 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x100002bd, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_200 | StmtNode | assignment | 0x3dedf4 | 100 |
| expr_201 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3dedf4 | 101 |
| expr_203 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002cd, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_204 | StmtNode | assignment | 0x3dedf4 | 102 |
| expr_205 | ExprNode | (unique, 0x100002dd, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3dedf4 | 103 |
| expr_207 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002dd, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_208 | StmtNode | assignment | 0x3dedf4 | 104 |
| expr_209 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3dedf4 | 105 |
| expr_211 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100002ed, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_212 | StmtNode | assignment | 0x3dedf4 | 106 |
| expr_213 | ExprNode | (unique, 0x100002fd, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3dedf4 | 107 |
| expr_215 | ExprNode | (unique, 0x10000305, 8) (unique, 0x100002fd, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_216 | StmtNode | store | 0x3dedf4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a5, 8), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | store | 0x3dedf4 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b5, 8), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | store | 0x3dedf4 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | store | 0x3dedf4 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | store | 0x3dedf4 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | store | 0x3dedf4 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f5, 8), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | store | 0x3dedf4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000305, 8), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | store | 0x3dedf8 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000315, 8), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3dedf8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000030d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3dedf8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000315, 8) (unique, 0x1000030d, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_236 | StmtNode | assignment | 0x3dedf8 | 118 |
| expr_237 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3dedf8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000325, 8) (unique, 0x1000031d, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_240 | StmtNode | assignment | 0x3dedf8 | 120 |
| expr_241 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3dedf8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000032d, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_244 | StmtNode | assignment | 0x3dedf8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000033d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3dedf8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000345, 8) (unique, 0x1000033d, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_248 | StmtNode | assignment | 0x3dedf8 | 124 |
| expr_249 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3dedf8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000355, 8) (unique, 0x1000034d, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_252 | StmtNode | assignment | 0x3dedf8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3dedf8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000365, 8) (unique, 0x1000035d, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_256 | StmtNode | assignment | 0x3dedf8 | 128 |
| expr_257 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3dedf8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000375, 8) (unique, 0x1000036d, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_260 | StmtNode | assignment | 0x3dedf8 | 130 |
| expr_261 | ExprNode | (unique, 0x1000037d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3dedf8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000385, 8) (unique, 0x1000037d, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_264 | StmtNode | store | 0x3dedf8 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000325, 8), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | store | 0x3dedf8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000335, 8), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | store | 0x3dedf8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000345, 8), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | store | 0x3dedf8 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000355, 8), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | store | 0x3dedf8 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000365, 8), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | store | 0x3dedf8 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000375, 8), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | store | 0x3dedf8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000385, 8), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | store | 0x3dedfc | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000395, 8), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3dedfc | 140 |
| expr_281 | ExprNode | (unique, 0x1000038d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3dedfc | 141 |
| expr_283 | ExprNode | (unique, 0x10000395, 8) (unique, 0x1000038d, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_284 | StmtNode | assignment | 0x3dedfc | 142 |
| expr_285 | ExprNode | (unique, 0x1000039d, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3dedfc | 143 |
| expr_287 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000039d, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_288 | StmtNode | assignment | 0x3dedfc | 144 |
| expr_289 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3dedfc | 145 |
| expr_291 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x100003ad, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_292 | StmtNode | assignment | 0x3dedfc | 146 |
| expr_293 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3dedfc | 147 |
| expr_295 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x100003bd, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_296 | StmtNode | assignment | 0x3dedfc | 148 |
| expr_297 | ExprNode | (unique, 0x100003cd, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3dedfc | 149 |
| expr_299 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x100003cd, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_300 | StmtNode | assignment | 0x3dedfc | 150 |
| expr_301 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3dedfc | 151 |
| expr_303 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100003dd, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_304 | StmtNode | assignment | 0x3dedfc | 152 |
| expr_305 | ExprNode | (unique, 0x100003ed, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3dedfc | 153 |
| expr_307 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x100003ed, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_308 | StmtNode | assignment | 0x3dedfc | 154 |
| expr_309 | ExprNode | (unique, 0x100003fd, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3dedfc | 155 |
| expr_311 | ExprNode | (unique, 0x10000405, 8) (unique, 0x100003fd, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_312 | StmtNode | store | 0x3dedfc | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a5, 8), (const, 0x0, 1) | — | — |
| stmt_314 | StmtNode | store | 0x3dedfc | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b5, 8), (const, 0x0, 1) | — | — |
| stmt_316 | StmtNode | store | 0x3dedfc | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c5, 8), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | store | 0x3dedfc | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d5, 8), (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | store | 0x3dedfc | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e5, 8), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | store | 0x3dedfc | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f5, 8), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | store | 0x3dedfc | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000405, 8), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | call | 0x3dee00 | 163 |
| expr_327 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x480... | — | — |
| stmt_328 | StmtNode | load | 0x3dee08 | 164 |
| expr_329 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3dee08 | 165 |
| expr_331 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x942c, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3dee0c | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x3dee10 | 167 |
| expr_335 | ExprNode | None (ram, 0x3deeb4, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3dee18 | 168 |
| expr_337 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000044d, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x3dee18 | 169 |
| expr_339 | ExprNode | None (ram, 0x3deea0, 1), (unique, 0x2400, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3dee18 | 170 |
| expr_341 | ExprNode | (unique, 0x1000044d, 8) (register, 0x40c0, 8) | — | — |
| stmt_342 | StmtNode | load | 0x3dee24 | 171 |
| expr_343 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3dee24 | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9434, 8) | — | — |
| stmt_346 | StmtNode | load | 0x3dee28 | 173 |
| expr_347 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3dee28 | 174 |
| expr_349 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91d0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3dee34 | 175 |
| expr_351 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9424, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3dee38 | 176 |
| expr_353 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9428, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3dee3c | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3dee44 | 178 |
| expr_357 | ExprNode | (unique, 0x1000040d, 8) (register, 0x40a0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3dee48 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3dee48 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3dee48 | 181 |
| expr_363 | ExprNode | (register, 0x4070, 8) (unique, 0x1000040d, 8), (register, 0x4070, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x3dee4c | 182 |
| expr_365 | ExprNode | None (ram, 0x3dee60, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3dee50 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x3dee54 | 184 |
| expr_369 | ExprNode | None (ram, 0x3dee68, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3dee58 | 185 |
| expr_371 | ExprNode | (register, 0x4078, 8) (const, 0x480, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x3dee5c | 186 |
| expr_373 | ExprNode | None (ram, 0x3dee7c, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x3dee60 | 187 |
| expr_375 | ExprNode | (register, 0x4078, 8) (const, 0x180, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x3dee64 | 188 |
| expr_377 | ExprNode | None (ram, 0x3dee7c, 1) | — | — |
| stmt_378 | StmtNode | load | 0x3dee68 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3dee6c | 190 |
| expr_381 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x3dee6c | 191 |
| expr_383 | ExprNode | None (ram, 0x3dee78, 1), (unique, 0x31300, 1) | — | — |
| stmt_384 | StmtNode | load | 0x3dee70 | 192 |
| expr_385 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3dee74 | 193 |
| expr_387 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x3dee74 | 194 |
| expr_389 | ExprNode | None (ram, 0x3dee58, 1), (unique, 0x31500, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3dee78 | 195 |
| expr_391 | ExprNode | (register, 0x4078, 8) (const, 0x240, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3dee7c | 196 |
| expr_393 | ExprNode | (unique, 0x51700, 8) (register, 0x4078, 8), (register, 0x4058, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3dee7c | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x51700, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3dee7c | 198 |
| expr_397 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8), (register... | — | — |
| stmt_398 | StmtNode | assignment | 0x3dee90 | 199 |
| expr_399 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x1, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3dee94 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (unique, 0x10000455, 8), (const, 0x8000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3dee94 | 201 |
| expr_403 | ExprNode | (unique, 0x10000455, 8) (register, 0x4040, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3dee98 | 202 |
| expr_405 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x3dee98 | 203 |
| expr_407 | ExprNode | None (ram, 0x3dee48, 1), (unique, 0x31400, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x3deea0 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (const, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3deea4 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_412 | StmtNode | store | 0x3deeac | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3deeac | 207 |
| expr_415 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_416 | StmtNode | store | 0x3deeb0 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3deeb0 | 209 |
| expr_419 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x91c0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3deeb0 | 210 |
| expr_421 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001a5, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_422 | StmtNode | load | 0x3deeb8 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3deeb8 | 212 |
| expr_425 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_426 | StmtNode | load | 0x3deec4 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3deec4 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_430 | StmtNode | call | 0x3deec8 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_432 | StmtNode | assignment | 0x3deecc | 216 |
| expr_433 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4000, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x3deecc | 217 |
| expr_435 | ExprNode | None (ram, 0x3deef4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_436 | StmtNode | load | 0x3deed0 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_438 | StmtNode | load | 0x3deed4 | 219 |
| expr_439 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3deedc | 220 |
| expr_441 | ExprNode | (unique, 0x2200, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_442 | StmtNode | branch | 0x3deedc | 221 |
| expr_443 | ExprNode | None (ram, 0x3deee8, 1), (unique, 0x2200, 1) | — | — |
| stmt_444 | StmtNode | store | 0x3deee4 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3deee4 | 223 |
| expr_447 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4a0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3deee8 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | store | 0x3deef0 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3deef0 | 226 |
| expr_453 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9480, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x3deef4 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_456 | StmtNode | return | 0x3def04 | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x3def04 | 229 |
| expr_459 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x3def04 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_462 | StmtNode | return | 0x3def04 | 231 |
| expr_463 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ded0c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 1 | 0x3ded0c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4b8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4b8, 8) | inferred |
| 2 | 0x3ded10 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 3 | 0x3ded10 | (unique, 0x24100, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100000a5, 8), (const, 0x10, 8) | inferred |
| 4 | 0x3ded14 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9478, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9478, 8) | inferred |
| 5 | 0x3ded18 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4a8, 8) | inferred |
| 6 | 0x3ded1c | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 7 | 0x3ded20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 8 | 0x3ded24 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 9 | 0x3ded28 | (unique, 0x8c00, 8) = int_sright((unique, 0x10000415, 8), (const, 0x3f, 4)) | (unique, 0x8c00, 8) | (unique, 0x10000415, 8), (const, 0x3f, 4) | inferred |
| 10 | 0x3ded28 | (unique, 0x2be00, 8) = int_xor((unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8)) | (unique, 0x2be00, 8) | (unique, 0x8c00, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 11 | 0x3ded28 | (register, 0x40a0, 8) = int_and((register, 0x40c0, 8), (unique, 0x2be00, 8)) | (register, 0x40a0, 8) | (register, 0x40c0, 8), (unique, 0x2be00, 8) | inferred |
| 12 | 0x3ded28 | (unique, 0x10000415, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000415, 8) | (register, 0x40c0, 8) | inferred |
| 13 | 0x3ded30 | (unique, 0x2200, 1) = int_sless((unique, 0x1000041d, 8), (register, 0x4050, 8)) | (unique, 0x2200, 1) | (unique, 0x1000041d, 8), (register, 0x4050, 8) | inferred |
| 14 | 0x3ded30 | if ((unique, 0x2200, 1)) goto (ram, 0x3ded48, 1) |  | (ram, 0x3ded48, 1), (unique, 0x2200, 1) | inferred |
| 15 | 0x3ded30 | (unique, 0x1000041d, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000041d, 8) | (register, 0x4048, 8) | inferred |
| 16 | 0x3ded40 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 17 | 0x3ded40 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 18 | 0x3ded44 | (unique, 0x2800, 1) = int_sless((unique, 0x10000425, 8), (unique, 0x1000042d, 8)) | (unique, 0x2800, 1) | (unique, 0x10000425, 8), (unique, 0x1000042d, 8) | inferred |
| 19 | 0x3ded44 | if ((unique, 0x2800, 1)) goto (ram, 0x3deef4, 1) |  | (ram, 0x3deef4, 1), (unique, 0x2800, 1) | inferred |
| 20 | 0x3ded44 | (unique, 0x10000425, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000425, 8) | (register, 0x40a0, 8) | inferred |
| 21 | 0x3ded44 | (unique, 0x1000042d, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000042d, 8) | (register, 0x4048, 8) | inferred |
| 22 | 0x3ded48 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (register, 0x40a0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x40a0, 8) | inferred |
| 23 | 0x3ded4c | if ((register, 0x108, 1)) goto (ram, 0x3ded68, 1) |  | (ram, 0x3ded68, 1), (register, 0x108, 1) | inferred |
| 24 | 0x3ded54 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 25 | 0x3ded54 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 26 | 0x3ded58 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x3ded5c | (unique, 0x31300, 1) = int_equal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x3ded5c | if ((unique, 0x31300, 1)) goto (ram, 0x3deef4, 1) |  | (ram, 0x3deef4, 1), (unique, 0x31300, 1) | inferred |
| 29 | 0x3ded64 | (unique, 0x2400, 1) = int_slessequal((register, 0x4050, 8), (unique, 0x10000435, 8)) | (unique, 0x2400, 1) | (register, 0x4050, 8), (unique, 0x10000435, 8) | inferred |
| 30 | 0x3ded64 | if ((unique, 0x2400, 1)) goto (ram, 0x3deef4, 1) |  | (ram, 0x3deef4, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x3ded64 | (unique, 0x10000435, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000435, 8) | (register, 0x40a0, 8) | inferred |
| 32 | 0x3ded68 | (register, 0x4050, 8) = (register, 0x40a0, 8) - (const, 0x1, 8) | (register, 0x4050, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 33 | 0x3ded6c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 34 | 0x3ded70 | if ((register, 0x108, 1)) goto (ram, 0x3ded84, 1) |  | (ram, 0x3ded84, 1), (register, 0x108, 1) | inferred |
| 35 | 0x3ded78 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x3ded7c | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 37 | 0x3ded7c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 38 | 0x3ded80 | branch((ram, 0x3deef4, 1)) |  | (ram, 0x3deef4, 1) | inferred |
| 39 | 0x3ded88 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 40 | 0x3ded94 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 41 | 0x3ded94 | (unique, 0x24100, 8) = ptradd((unique, 0x100000dd, 8), (const, 0x1, 8), (const, 0xf80, 8)) | (unique, 0x24100, 8) | (unique, 0x100000dd, 8), (const, 0x1, 8), (const, 0xf80, 8) | inferred |
| 42 | 0x3ded98 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 43 | 0x3ded98 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb438, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb438, 8) | inferred |
| 44 | 0x3deda0 | *((unique, 0xe300, 8)) = (unique, 0x1000043d, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000043d, 8) | exact |
| 45 | 0x3deda0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb428, 8) | inferred |
| 46 | 0x3deda0 | (unique, 0x1000043d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000043d, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 47 | 0x3deda8 | *((unique, 0xe300, 8)) = (unique, 0x10000445, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000445, 8) | exact |
| 48 | 0x3deda8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb430, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb430, 8) | inferred |
| 49 | 0x3deda8 | (unique, 0x10000445, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000445, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 50 | 0x3dedb0 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 51 | 0x3dedb0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9520, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9520, 8) | inferred |
| 52 | 0x3dedb4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x3dedb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4850, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4850, 8) | inferred |
| 54 | 0x3dedb8 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x3dedb8 | (register, 0x4010, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4010, 8) | (unique, 0x4d100, 4) | inferred |
| 56 | 0x3dedb8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4858, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4858, 8) | inferred |
| 57 | 0x3dedc4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 58 | 0x3dedc8 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 59 | 0x3dedd8 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f00, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 60 | 0x3dede4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 61 | 0x3dedf0 | *((unique, 0x100001f5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f5, 8), (const, 0x0, 1) | exact |
| 62 | 0x3dedf0 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 63 | 0x3dedf0 | (unique, 0x100001f5, 8) = ptradd((unique, 0x100001ed, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x100001f5, 8) | (unique, 0x100001ed, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 64 | 0x3dedf0 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 65 | 0x3dedf0 | (unique, 0x10000205, 8) = ptradd((unique, 0x100001fd, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x10000205, 8) | (unique, 0x100001fd, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 66 | 0x3dedf0 | *((unique, 0x10000205, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000205, 8), (const, 0x0, 1) | exact |
| 67 | 0x3dedf4 | *((unique, 0x10000215, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000215, 8), (const, 0x0, 1) | exact |
| 68 | 0x3dedf4 | *((unique, 0x10000295, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000295, 8), (const, 0x0, 1) | exact |
| 69 | 0x3dedf4 | (unique, 0x1000020d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 70 | 0x3dedf4 | (unique, 0x10000215, 8) = ptradd((unique, 0x1000020d, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000020d, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3dedf4 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 72 | 0x3dedf4 | (unique, 0x10000225, 8) = ptradd((unique, 0x1000021d, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x10000225, 8) | (unique, 0x1000021d, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3dedf4 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 74 | 0x3dedf4 | (unique, 0x10000235, 8) = ptradd((unique, 0x1000022d, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000022d, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3dedf4 | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 76 | 0x3dedf4 | (unique, 0x10000245, 8) = ptradd((unique, 0x1000023d, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x10000245, 8) | (unique, 0x1000023d, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 77 | 0x3dedf4 | (unique, 0x1000024d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000024d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 78 | 0x3dedf4 | (unique, 0x10000255, 8) = ptradd((unique, 0x1000024d, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x10000255, 8) | (unique, 0x1000024d, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 79 | 0x3dedf4 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 80 | 0x3dedf4 | (unique, 0x10000265, 8) = ptradd((unique, 0x1000025d, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3dedf4 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 82 | 0x3dedf4 | (unique, 0x10000275, 8) = ptradd((unique, 0x1000026d, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x10000275, 8) | (unique, 0x1000026d, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3dedf4 | (unique, 0x1000027d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000027d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 84 | 0x3dedf4 | (unique, 0x10000285, 8) = ptradd((unique, 0x1000027d, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x10000285, 8) | (unique, 0x1000027d, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 85 | 0x3dedf4 | *((unique, 0x10000225, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000225, 8), (const, 0x0, 1) | exact |
| 86 | 0x3dedf4 | *((unique, 0x10000235, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000235, 8), (const, 0x0, 1) | exact |
| 87 | 0x3dedf4 | *((unique, 0x10000245, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000245, 8), (const, 0x0, 1) | exact |
| 88 | 0x3dedf4 | *((unique, 0x10000255, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000255, 8), (const, 0x0, 1) | exact |
| 89 | 0x3dedf4 | *((unique, 0x10000265, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000265, 8), (const, 0x0, 1) | exact |
| 90 | 0x3dedf4 | *((unique, 0x10000275, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000275, 8), (const, 0x0, 1) | exact |
| 91 | 0x3dedf4 | *((unique, 0x10000285, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000285, 8), (const, 0x0, 1) | exact |
| 92 | 0x3dedf4 | (unique, 0x1000028d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000028d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 93 | 0x3dedf4 | (unique, 0x10000295, 8) = ptradd((unique, 0x1000028d, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000295, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 94 | 0x3dedf4 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000029d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 95 | 0x3dedf4 | (unique, 0x100002a5, 8) = ptradd((unique, 0x1000029d, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100002a5, 8) | (unique, 0x1000029d, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3dedf4 | (unique, 0x100002ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002ad, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 97 | 0x3dedf4 | (unique, 0x100002b5, 8) = ptradd((unique, 0x100002ad, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002ad, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 98 | 0x3dedf4 | (unique, 0x100002bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002bd, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 99 | 0x3dedf4 | (unique, 0x100002c5, 8) = ptradd((unique, 0x100002bd, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100002c5, 8) | (unique, 0x100002bd, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 100 | 0x3dedf4 | (unique, 0x100002cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002cd, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 101 | 0x3dedf4 | (unique, 0x100002d5, 8) = ptradd((unique, 0x100002cd, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002cd, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 102 | 0x3dedf4 | (unique, 0x100002dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 103 | 0x3dedf4 | (unique, 0x100002e5, 8) = ptradd((unique, 0x100002dd, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100002dd, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 104 | 0x3dedf4 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 105 | 0x3dedf4 | (unique, 0x100002f5, 8) = ptradd((unique, 0x100002ed, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100002ed, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 106 | 0x3dedf4 | (unique, 0x100002fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002fd, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 107 | 0x3dedf4 | (unique, 0x10000305, 8) = ptradd((unique, 0x100002fd, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000305, 8) | (unique, 0x100002fd, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3dedf4 | *((unique, 0x100002a5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a5, 8), (const, 0x0, 1) | exact |
| 109 | 0x3dedf4 | *((unique, 0x100002b5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b5, 8), (const, 0x0, 1) | exact |
| 110 | 0x3dedf4 | *((unique, 0x100002c5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c5, 8), (const, 0x0, 1) | exact |
| 111 | 0x3dedf4 | *((unique, 0x100002d5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d5, 8), (const, 0x0, 1) | exact |
| 112 | 0x3dedf4 | *((unique, 0x100002e5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e5, 8), (const, 0x0, 1) | exact |
| 113 | 0x3dedf4 | *((unique, 0x100002f5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f5, 8), (const, 0x0, 1) | exact |
| 114 | 0x3dedf4 | *((unique, 0x10000305, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000305, 8), (const, 0x0, 1) | exact |
| 115 | 0x3dedf8 | *((unique, 0x10000315, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000315, 8), (const, 0x0, 1) | exact |
| 116 | 0x3dedf8 | (unique, 0x1000030d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000030d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 117 | 0x3dedf8 | (unique, 0x10000315, 8) = ptradd((unique, 0x1000030d, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000030d, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 118 | 0x3dedf8 | (unique, 0x1000031d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 119 | 0x3dedf8 | (unique, 0x10000325, 8) = ptradd((unique, 0x1000031d, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x10000325, 8) | (unique, 0x1000031d, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3dedf8 | (unique, 0x1000032d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000032d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 121 | 0x3dedf8 | (unique, 0x10000335, 8) = ptradd((unique, 0x1000032d, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000032d, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 122 | 0x3dedf8 | (unique, 0x1000033d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000033d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 123 | 0x3dedf8 | (unique, 0x10000345, 8) = ptradd((unique, 0x1000033d, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x10000345, 8) | (unique, 0x1000033d, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 124 | 0x3dedf8 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 125 | 0x3dedf8 | (unique, 0x10000355, 8) = ptradd((unique, 0x1000034d, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x10000355, 8) | (unique, 0x1000034d, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 126 | 0x3dedf8 | (unique, 0x1000035d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 127 | 0x3dedf8 | (unique, 0x10000365, 8) = ptradd((unique, 0x1000035d, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x10000365, 8) | (unique, 0x1000035d, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 128 | 0x3dedf8 | (unique, 0x1000036d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 129 | 0x3dedf8 | (unique, 0x10000375, 8) = ptradd((unique, 0x1000036d, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x10000375, 8) | (unique, 0x1000036d, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 130 | 0x3dedf8 | (unique, 0x1000037d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000037d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 131 | 0x3dedf8 | (unique, 0x10000385, 8) = ptradd((unique, 0x1000037d, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x10000385, 8) | (unique, 0x1000037d, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3dedf8 | *((unique, 0x10000325, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000325, 8), (const, 0x0, 1) | exact |
| 133 | 0x3dedf8 | *((unique, 0x10000335, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000335, 8), (const, 0x0, 1) | exact |
| 134 | 0x3dedf8 | *((unique, 0x10000345, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000345, 8), (const, 0x0, 1) | exact |
| 135 | 0x3dedf8 | *((unique, 0x10000355, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000355, 8), (const, 0x0, 1) | exact |
| 136 | 0x3dedf8 | *((unique, 0x10000365, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000365, 8), (const, 0x0, 1) | exact |
| 137 | 0x3dedf8 | *((unique, 0x10000375, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000375, 8), (const, 0x0, 1) | exact |
| 138 | 0x3dedf8 | *((unique, 0x10000385, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000385, 8), (const, 0x0, 1) | exact |
| 139 | 0x3dedfc | *((unique, 0x10000395, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000395, 8), (const, 0x0, 1) | exact |
| 140 | 0x3dedfc | (unique, 0x1000038d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000038d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 141 | 0x3dedfc | (unique, 0x10000395, 8) = ptradd((unique, 0x1000038d, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000395, 8) | (unique, 0x1000038d, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 142 | 0x3dedfc | (unique, 0x1000039d, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000039d, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 143 | 0x3dedfc | (unique, 0x100003a5, 8) = ptradd((unique, 0x1000039d, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000039d, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 144 | 0x3dedfc | (unique, 0x100003ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003ad, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 145 | 0x3dedfc | (unique, 0x100003b5, 8) = ptradd((unique, 0x100003ad, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x100003b5, 8) | (unique, 0x100003ad, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 146 | 0x3dedfc | (unique, 0x100003bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003bd, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 147 | 0x3dedfc | (unique, 0x100003c5, 8) = ptradd((unique, 0x100003bd, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x100003c5, 8) | (unique, 0x100003bd, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 148 | 0x3dedfc | (unique, 0x100003cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003cd, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 149 | 0x3dedfc | (unique, 0x100003d5, 8) = ptradd((unique, 0x100003cd, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x100003d5, 8) | (unique, 0x100003cd, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 150 | 0x3dedfc | (unique, 0x100003dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 151 | 0x3dedfc | (unique, 0x100003e5, 8) = ptradd((unique, 0x100003dd, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100003dd, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 152 | 0x3dedfc | (unique, 0x100003ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003ed, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 153 | 0x3dedfc | (unique, 0x100003f5, 8) = ptradd((unique, 0x100003ed, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x100003f5, 8) | (unique, 0x100003ed, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 154 | 0x3dedfc | (unique, 0x100003fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003fd, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 155 | 0x3dedfc | (unique, 0x10000405, 8) = ptradd((unique, 0x100003fd, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x10000405, 8) | (unique, 0x100003fd, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 156 | 0x3dedfc | *((unique, 0x100003a5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003a5, 8), (const, 0x0, 1) | exact |
| 157 | 0x3dedfc | *((unique, 0x100003b5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b5, 8), (const, 0x0, 1) | exact |
| 158 | 0x3dedfc | *((unique, 0x100003c5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003c5, 8), (const, 0x0, 1) | exact |
| 159 | 0x3dedfc | *((unique, 0x100003d5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003d5, 8), (const, 0x0, 1) | exact |
| 160 | 0x3dedfc | *((unique, 0x100003e5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e5, 8), (const, 0x0, 1) | exact |
| 161 | 0x3dedfc | *((unique, 0x100003f5, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f5, 8), (const, 0x0, 1) | exact |
| 162 | 0x3dedfc | *((unique, 0x10000405, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000405, 8), (const, 0x0, 1) | exact |
| 163 | 0x3dee00 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4808, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 164 | 0x3dee08 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 165 | 0x3dee08 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x942c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x942c, 8) | inferred |
| 166 | 0x3dee0c | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 167 | 0x3dee10 | if ((register, 0x108, 1)) goto (ram, 0x3deeb4, 1) |  | (ram, 0x3deeb4, 1), (register, 0x108, 1) | inferred |
| 168 | 0x3dee18 | (unique, 0x2400, 1) = int_sless((unique, 0x1000044d, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (unique, 0x1000044d, 8), (const, 0x1, 8) | inferred |
| 169 | 0x3dee18 | if ((unique, 0x2400, 1)) goto (ram, 0x3deea0, 1) |  | (ram, 0x3deea0, 1), (unique, 0x2400, 1) | inferred |
| 170 | 0x3dee18 | (unique, 0x1000044d, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000044d, 8) | (register, 0x40c0, 8) | inferred |
| 171 | 0x3dee24 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 172 | 0x3dee24 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9434, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9434, 8) | inferred |
| 173 | 0x3dee28 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 174 | 0x3dee28 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91d0, 8) | inferred |
| 175 | 0x3dee34 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9424, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9424, 8) | inferred |
| 176 | 0x3dee38 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9428, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9428, 8) | inferred |
| 177 | 0x3dee3c | (register, 0x4040, 8) = copy((const, 0x4000, 8)) | (register, 0x4040, 8) | (const, 0x4000, 8) | inferred |
| 178 | 0x3dee44 | (unique, 0x1000040d, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000040d, 8) | (register, 0x40a0, 8) | inferred |
| 179 | 0x3dee48 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 180 | 0x3dee48 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 181 | 0x3dee48 | (register, 0x4070, 8) = phi((unique, 0x1000040d, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x1000040d, 8), (register, 0x4070, 8) | inferred |
| 182 | 0x3dee4c | if ((register, 0x108, 1)) goto (ram, 0x3dee60, 1) |  | (ram, 0x3dee60, 1), (register, 0x108, 1) | inferred |
| 183 | 0x3dee50 | (register, 0x108, 1) = int_equal((unique, 0x49a00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 184 | 0x3dee54 | if ((register, 0x108, 1)) goto (ram, 0x3dee68, 1) |  | (ram, 0x3dee68, 1), (register, 0x108, 1) | inferred |
| 185 | 0x3dee58 | (register, 0x4078, 8) = copy((const, 0x480, 8)) | (register, 0x4078, 8) | (const, 0x480, 8) | inferred |
| 186 | 0x3dee5c | branch((ram, 0x3dee7c, 1)) |  | (ram, 0x3dee7c, 1) | inferred |
| 187 | 0x3dee60 | (register, 0x4078, 8) = copy((const, 0x180, 8)) | (register, 0x4078, 8) | (const, 0x180, 8) | inferred |
| 188 | 0x3dee64 | branch((ram, 0x3dee7c, 1)) |  | (ram, 0x3dee7c, 1) | inferred |
| 189 | 0x3dee68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 190 | 0x3dee6c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 191 | 0x3dee6c | if ((unique, 0x31300, 1)) goto (ram, 0x3dee78, 1) |  | (ram, 0x3dee78, 1), (unique, 0x31300, 1) | inferred |
| 192 | 0x3dee70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 193 | 0x3dee74 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 194 | 0x3dee74 | if ((unique, 0x31500, 1)) goto (ram, 0x3dee58, 1) |  | (ram, 0x3dee58, 1), (unique, 0x31500, 1) | inferred |
| 195 | 0x3dee78 | (register, 0x4078, 8) = copy((const, 0x240, 8)) | (register, 0x4078, 8) | (const, 0x240, 8) | inferred |
| 196 | 0x3dee7c | (unique, 0x51700, 8) = int_mult((register, 0x4078, 8), (register, 0x4058, 8)) | (unique, 0x51700, 8) | (register, 0x4078, 8), (register, 0x4058, 8) | inferred |
| 197 | 0x3dee7c | (register, 0x4040, 8) = (register, 0x4040, 8) + (unique, 0x51700, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x51700, 8) | exact |
| 198 | 0x3dee7c | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 199 | 0x3dee90 | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x1, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x1, 8) | exact |
| 200 | 0x3dee94 | (register, 0x4040, 8) = int_srem((unique, 0x10000455, 8), (const, 0x8000, 8)) | (register, 0x4040, 8) | (unique, 0x10000455, 8), (const, 0x8000, 8) | inferred |
| 201 | 0x3dee94 | (unique, 0x10000455, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000455, 8) | (register, 0x4040, 8) | inferred |
| 202 | 0x3dee98 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 203 | 0x3dee98 | if ((unique, 0x31400, 1)) goto (ram, 0x3dee48, 1) |  | (ram, 0x3dee48, 1), (unique, 0x31400, 1) | inferred |
| 204 | 0x3deea0 | (register, 0x4040, 8) = copy((const, 0x4000, 8)) | (register, 0x4040, 8) | (const, 0x4000, 8) | inferred |
| 205 | 0x3deea4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 206 | 0x3deeac | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 207 | 0x3deeac | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 208 | 0x3deeb0 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 209 | 0x3deeb0 | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x91c0, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x91c0, 8) | inferred |
| 210 | 0x3deeb0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a5, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a5, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 211 | 0x3deeb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 212 | 0x3deeb8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 213 | 0x3deec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x3deec4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 215 | 0x3deec8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 216 | 0x3deecc | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4000, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4000, 4) | inferred |
| 217 | 0x3deecc | if ((unique, 0x30c00, 1)) goto (ram, 0x3deef4, 1) |  | (ram, 0x3deef4, 1), (unique, 0x30c00, 1) | inferred |
| 218 | 0x3deed0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 219 | 0x3deed4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 220 | 0x3deedc | (unique, 0x2200, 1) = int_sless((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x2200, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 221 | 0x3deedc | if ((unique, 0x2200, 1)) goto (ram, 0x3deee8, 1) |  | (ram, 0x3deee8, 1), (unique, 0x2200, 1) | inferred |
| 222 | 0x3deee4 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 223 | 0x3deee4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4a0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4a0, 8) | inferred |
| 224 | 0x3deee8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 225 | 0x3deef0 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 226 | 0x3deef0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9480, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9480, 8) | inferred |
| 227 | 0x3deef4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 228 | 0x3def04 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 229 | 0x3def04 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 230 | 0x3def04 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 231 | 0x3def04 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x3dece4\n0x3ded30"]
    BB1["Block 1\n0x3ded34\n0x3ded44"]
    BB2["Block 2\n0x3deef4\n0x3def04"]
    BB3["Block 3\n0x3ded48\n0x3ded4c"]
    BB4["Block 4\n0x3ded50\n0x3ded5c"]
    BB5["Block 5\n0x3ded60\n0x3ded64"]
    BB6["Block 6\n0x3ded68\n0x3ded70"]
    BB7["Block 7\n0x3ded84\n0x3dee10"]
    BB8["Block 8\n0x3dee14\n0x3dee18"]
    BB9["Block 9\n0x3deea0\n0x3deea0"]
    BB10["Block 10\n0x3dee1c\n0x3dee44"]
    BB11["Block 11\n0x3dee48\n0x3dee4c"]
    BB12["Block 12\n0x3dee60\n0x3dee64"]
    BB13["Block 13\n0x3dee50\n0x3dee54"]
    BB14["Block 14\n0x3dee68\n0x3dee6c"]
    BB15["Block 15\n0x3dee70\n0x3dee74"]
    BB16["Block 16\n0x3dee58\n0x3dee5c"]
    BB17["Block 17\n0x3dee78\n0x3dee78"]
    BB18["Block 18\n0x3dee7c\n0x3dee98"]
    BB19["Block 19\n0x3deea4\n0x3deeb0"]
    BB20["Block 20\n0x3deeb4\n0x3deecc"]
    BB21["Block 21\n0x3deed0\n0x3deedc"]
    BB22["Block 22\n0x3deee0\n0x3deee4"]
    BB23["Block 23\n0x3deee8\n0x3deef0"]
    BB24["Block 24\n0x3ded74\n0x3ded80"]
    BB25["Block 25\n0x3deef4\n0x3def04"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB25
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB24
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB19
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB18
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB11
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dece4 | 0x3ded30 | 0 | 2 |
| 1 | 0x3ded34 | 0x3ded44 | 1 | 2 |
| 2 | 0x3deef4 | 0x3def04 | 1 | 0 |
| 3 | 0x3ded48 | 0x3ded4c | 2 | 2 |
| 4 | 0x3ded50 | 0x3ded5c | 1 | 2 |
| 5 | 0x3ded60 | 0x3ded64 | 1 | 2 |
| 6 | 0x3ded68 | 0x3ded70 | 2 | 2 |
| 7 | 0x3ded84 | 0x3dee10 | 1 | 2 |
| 8 | 0x3dee14 | 0x3dee18 | 1 | 2 |
| 9 | 0x3deea0 | 0x3deea0 | 1 | 1 |
| 10 | 0x3dee1c | 0x3dee44 | 1 | 1 |
| 11 | 0x3dee48 | 0x3dee4c | 2 | 2 |
| 12 | 0x3dee60 | 0x3dee64 | 1 | 1 |
| 13 | 0x3dee50 | 0x3dee54 | 1 | 2 |
| 14 | 0x3dee68 | 0x3dee6c | 1 | 2 |
| 15 | 0x3dee70 | 0x3dee74 | 1 | 2 |
| 16 | 0x3dee58 | 0x3dee5c | 2 | 1 |
| 17 | 0x3dee78 | 0x3dee78 | 2 | 1 |
| 18 | 0x3dee7c | 0x3dee98 | 3 | 2 |
| 19 | 0x3deea4 | 0x3deeb0 | 2 | 1 |
| 20 | 0x3deeb4 | 0x3deecc | 2 | 2 |
| 21 | 0x3deed0 | 0x3deedc | 1 | 2 |
| 22 | 0x3deee0 | 0x3deee4 | 1 | 1 |
| 23 | 0x3deee8 | 0x3deef0 | 2 | 1 |
| 24 | 0x3ded74 | 0x3ded80 | 1 | 1 |
| 25 | 0x3deef4 | 0x3def04 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x3dece4\n0x3ded33"]
    BB1["Block 1\n0x3ded34\n0x3ded47"]
    BB2["Block 2\n0x3ded48\n0x3ded4f"]
    BB3["Block 3\n0x3ded50\n0x3ded5f"]
    BB4["Block 4\n0x3ded60\n0x3ded67"]
    BB5["Block 5\n0x3ded68\n0x3ded73"]
    BB6["Block 6\n0x3ded74\n0x3ded83"]
    BB7["Block 7\n0x3ded84\n0x3dee13"]
    BB8["Block 8\n0x3dee14\n0x3dee1b"]
    BB9["Block 9\n0x3dee1c\n0x3dee47"]
    BB10["Block 10\n0x3dee48\n0x3dee4f"]
    BB11["Block 11\n0x3dee50\n0x3dee57"]
    BB12["Block 12\n0x3dee58\n0x3dee5f"]
    BB13["Block 13\n0x3dee60\n0x3dee67"]
    BB14["Block 14\n0x3dee68\n0x3dee6f"]
    BB15["Block 15\n0x3dee70\n0x3dee77"]
    BB16["Block 16\n0x3dee78\n0x3dee7b"]
    BB17["Block 17\n0x3dee7c\n0x3dee9b"]
    BB18["Block 18\n0x3dee9c\n0x3dee9f"]
    BB19["Block 19\n0x3deea0\n0x3deea3"]
    BB20["Block 20\n0x3deea4\n0x3deeb3"]
    BB21["Block 21\n0x3deeb4\n0x3deecf"]
    BB22["Block 22\n0x3deed0\n0x3deedf"]
    BB23["Block 23\n0x3deee0\n0x3deee7"]
    BB24["Block 24\n0x3deee8\n0x3deef3"]
    BB25["Block 25\n0x3deef4\n0x3def07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB25
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB25
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB25
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB25
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB12
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB10
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dece4 | 0x3ded33 | 20 |
| 1 | 0x3ded34 | 0x3ded47 | 5 |
| 2 | 0x3ded48 | 0x3ded4f | 2 |
| 3 | 0x3ded50 | 0x3ded5f | 4 |
| 4 | 0x3ded60 | 0x3ded67 | 2 |
| 5 | 0x3ded68 | 0x3ded73 | 3 |
| 6 | 0x3ded74 | 0x3ded83 | 4 |
| 7 | 0x3ded84 | 0x3dee13 | 36 |
| 8 | 0x3dee14 | 0x3dee1b | 2 |
| 9 | 0x3dee1c | 0x3dee47 | 11 |
| 10 | 0x3dee48 | 0x3dee4f | 2 |
| 11 | 0x3dee50 | 0x3dee57 | 2 |
| 12 | 0x3dee58 | 0x3dee5f | 2 |
| 13 | 0x3dee60 | 0x3dee67 | 2 |
| 14 | 0x3dee68 | 0x3dee6f | 2 |
| 15 | 0x3dee70 | 0x3dee77 | 2 |
| 16 | 0x3dee78 | 0x3dee7b | 1 |
| 17 | 0x3dee7c | 0x3dee9b | 8 |
| 18 | 0x3dee9c | 0x3dee9f | 1 |
| 19 | 0x3deea0 | 0x3deea3 | 1 |
| 20 | 0x3deea4 | 0x3deeb3 | 4 |
| 21 | 0x3deeb4 | 0x3deecf | 7 |
| 22 | 0x3deed0 | 0x3deedf | 4 |
| 23 | 0x3deee0 | 0x3deee7 | 2 |
| 24 | 0x3deee8 | 0x3deef3 | 3 |
| 25 | 0x3deef4 | 0x3def07 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 14 | 17 |
| 11 | 18 |
| 8 | 19 |
| 7 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 6 | 24 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x100001f5, 8) |
| global_write | addr: (unique, 0x10000205, 8) |
| global_write | addr: (unique, 0x10000215, 8) |
| global_write | addr: (unique, 0x10000295, 8) |
| global_write | addr: (unique, 0x10000225, 8) |
| global_write | addr: (unique, 0x10000235, 8) |
| global_write | addr: (unique, 0x10000245, 8) |
| global_write | addr: (unique, 0x10000255, 8) |
| global_write | addr: (unique, 0x10000265, 8) |
| global_write | addr: (unique, 0x10000275, 8) |
| global_write | addr: (unique, 0x10000285, 8) |
| global_write | addr: (unique, 0x100002a5, 8) |
| global_write | addr: (unique, 0x100002b5, 8) |
| global_write | addr: (unique, 0x100002c5, 8) |
| global_write | addr: (unique, 0x100002d5, 8) |
| global_write | addr: (unique, 0x100002e5, 8) |
| global_write | addr: (unique, 0x100002f5, 8) |
| global_write | addr: (unique, 0x10000305, 8) |
| global_write | addr: (unique, 0x10000315, 8) |
| global_write | addr: (unique, 0x10000325, 8) |

## Call Graph

```mermaid
flowchart LR
    do_the_seek["do_the_seek"]
    mpg123_seek_caller["mpg123_seek"]
    mpg123_seek_caller --> do_the_seek
    mpg123_seek_frame_caller["mpg123_seek_frame"]
    mpg123_seek_frame_caller --> do_the_seek
    memset_callee["memset"]
    do_the_seek -->|"call"| memset_callee
    memset_callee["memset"]
    do_the_seek -->|"call"| memset_callee
    memset_callee["memset"]
    do_the_seek -->|"call"| memset_callee
    None_callee[""]
    do_the_seek --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_seek` | `—` | `0x3de888` |
| `mpg123_seek_frame` | `—` | `0x3df3c4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dedc8` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dedd8` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dee00` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3deec8` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86bcc8` | — | — | INDIRECTION | No | Yes |
| `0x89bd70` | — | — | DATA | No | Yes |
| `0x3dea68` | mpg123_seek | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3df4ac` | mpg123_seek_frame | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | do_the_seek | — | WRITE | Yes | Yes |
