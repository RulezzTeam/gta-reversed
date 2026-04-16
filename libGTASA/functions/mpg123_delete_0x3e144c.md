# Function: `mpg123_delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3e144c` |
| **Signature** | `void mpg123_delete(mpg123_handle * mh)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x3e144c` .. `0x3e156f` |

## Function Metadata

**Comment:**

libmpg123.c:1523
DWARF DIE: 1f6c38
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3e144c
 * Signature: void mpg123_delete(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: frame_fixed_reset @ 0x3d0bd0 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: INT123_frame_exit @ 0x3d12ec | (global)
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 * TYPE: reader * | reader
 * TYPE: _func_void_mpg123_handle_ptr * | _func_void_mpg123_handle_ptr
 */

/* libmpg123.c:1523
   DWARF DIE: 1f6c38
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void mpg123_delete(mpg123_handle *mh)

{
  uchar *__ptr;
  reader *prVar1;
  _func_void_mpg123_handle_ptr *p_Var2;
  
  if (mh != (mpg123_handle *)0x0) {
                    /* Begin: inline int mpg123_close(mpg123_handle * mh) */
    prVar1 = mh->rd;
    if ((prVar1 != (reader *)0x0) &&
       (p_Var2 = prVar1->close, p_Var2 != (_func_void_mpg123_handle_ptr *)0x0)) {
      (*p_Var2)(mh);
    }
    mh->rd = (reader *)0x0;
    if (mh->new_format != 0) {
                    /* Begin: inline void INT123_invalidate_format(audioformat * af) */
      (mh->af).encoding = 0;
      (mh->af).rate = 0;
      (mh->af).channels = 0;
      mh->new_format = 0;
    }
                    /* Begin: inline int INT123_frame_reset(mpg123_handle * fr)
                       Begin: inline int INT123_frame_buffers_reset(mpg123_handle * fr) */
    (mh->buffer).fill = 0;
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
    frame_fixed_reset(mh);
                    /* Begin: inline void frame_free_toc(mpg123_handle * fr) */
    __ptr = mh->xing_toc;
    if (__ptr != (uchar *)0x0) {
      free(__ptr);
      mh->xing_toc = (uchar *)0x0;
    }
    INT123_frame_exit(mh);
    free(mh);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3e145c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3e145c` | **CBRANCH** | `` | `(ram, 0x3e1564, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3e1464` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3e1468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 4 | `0x3e146c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3e146c` | **CBRANCH** | `` | `(ram, 0x3e1480, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3e1470` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3e1470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3e1474` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3e1474` | **CBRANCH** | `` | `(ram, 0x3e1480, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3e147c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x3e1480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x3e1484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x3e1484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3e1488` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x3e1488` | **CBRANCH** | `` | `(ram, 0x3e14a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3e1498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x3e1498` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3e1498` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3e149c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x3e149c` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3e149c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000007d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3e14a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x3e14a0` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3e14a0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000008d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3e14a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x3e14a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3e14b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x3e14b4` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3e14b4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000a5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3e14bc` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3e14bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000b5, 8), (const, 0x1, 8), (const, 0xf80, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3e14c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x3e14c0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb438, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3e14c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000395, 8)` | Store value to memory address |
| 35 | `0x3e14c8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb428, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3e14c8` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x3e14d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000039d, 8)` | Store value to memory address |
| 38 | `0x3e14d0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb430, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3e14d0` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x3e14d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x3e14d8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9520, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3e14dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x3e14dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4850, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3e14e0` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x3e14e0` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x3e14e0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4858, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3e14ec` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3e14f0` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 49 | `0x3e1500` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 50 | `0x3e150c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3e1518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x3e1518` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3e1518` | **PTRADD** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3e1518` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3e1518` | **PTRADD** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000185, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3e1518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x3e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x3e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x3e151c` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3e151c` | **PTRADD** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000195, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3e151c` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3e151c` | **PTRADD** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3e151c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3e151c` | **PTRADD** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001b5, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3e151c` | **PTRSUB** | `(unique, 0x100001c5, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3e151c` | **PTRADD** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001c5, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3e151c` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3e151c` | **PTRADD** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001d5, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3e151c` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3e151c` | **PTRADD** | `(unique, 0x100001ed, 8)` | `(unique, 0x100001e5, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3e151c` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3e151c` | **PTRADD** | `(unique, 0x100001fd, 8)` | `(unique, 0x100001f5, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3e151c` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3e151c` | **PTRADD** | `(unique, 0x1000020d, 8)` | `(unique, 0x10000205, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x3e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x3e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cd, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x3e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x3e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x3e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x3e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x3e151c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3e151c` | **PTRADD** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3e151c` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3e151c` | **PTRADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3e151c` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3e151c` | **PTRADD** | `(unique, 0x1000023d, 8)` | `(unique, 0x10000235, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3e151c` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3e151c` | **PTRADD** | `(unique, 0x1000024d, 8)` | `(unique, 0x10000245, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3e151c` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3e151c` | **PTRADD** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000255, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3e151c` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3e151c` | **PTRADD** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000265, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3e151c` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3e151c` | **PTRADD** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000275, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3e151c` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3e151c` | **PTRADD** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000285, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x3e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x3e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024d, 8), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x3e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025d, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x3e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x3e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x3e151c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x3e1520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x3e1520` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3e1520` | **PTRADD** | `(unique, 0x1000029d, 8)` | `(unique, 0x10000295, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3e1520` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3e1520` | **PTRADD** | `(unique, 0x100002ad, 8)` | `(unique, 0x100002a5, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3e1520` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3e1520` | **PTRADD** | `(unique, 0x100002bd, 8)` | `(unique, 0x100002b5, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3e1520` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3e1520` | **PTRADD** | `(unique, 0x100002cd, 8)` | `(unique, 0x100002c5, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3e1520` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3e1520` | **PTRADD** | `(unique, 0x100002dd, 8)` | `(unique, 0x100002d5, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3e1520` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3e1520` | **PTRADD** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002e5, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3e1520` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3e1520` | **PTRADD** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002f5, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3e1520` | **PTRSUB** | `(unique, 0x10000305, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3e1520` | **PTRADD** | `(unique, 0x1000030d, 8)` | `(unique, 0x10000305, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3e1520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x3e1520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x3e1520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x3e1520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x3e1520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x3e1520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fd, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x3e1520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8), (const, 0x0, 1)` | Store value to memory address |
| 129 | `0x3e1524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x3e1524` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3e1524` | **PTRADD** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000315, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3e1524` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3e1524` | **PTRADD** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000325, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3e1524` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3e1524` | **PTRADD** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000335, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3e1524` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3e1524` | **PTRADD** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000345, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3e1524` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3e1524` | **PTRADD** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000355, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3e1524` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3e1524` | **PTRADD** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000365, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3e1524` | **PTRSUB** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3e1524` | **PTRADD** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000375, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3e1524` | **PTRSUB** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3e1524` | **PTRADD** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000385, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3e1524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x3e1524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x3e1524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x3e1524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8), (const, 0x0, 1)` | Store value to memory address |
| 150 | `0x3e1524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036d, 8), (const, 0x0, 1)` | Store value to memory address |
| 151 | `0x3e1524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8), (const, 0x0, 1)` | Store value to memory address |
| 152 | `0x3e1524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8), (const, 0x0, 1)` | Store value to memory address |
| 153 | `0x3e1528` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 154 | `0x3e1530` | **CALL** | `` | `(ram, 0x3d0bd0, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x3e1538` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9498, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3e153c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 157 | `0x3e1540` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x3e1540` | **CBRANCH** | `` | `(ram, 0x3e154c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3e1544` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 160 | `0x3e1548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 161 | `0x3e1550` | **CALL** | `` | `(ram, 0x3d12ec, 8), (register, 0x4000, 8)` | Direct function call |
| 162 | `0x3e1560` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 163 | `0x3e1560` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 164 | `0x3e156c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mh | (register, 0x4000, 8) | ? | — | 20 | 600 | 580 |
| __ptr | (register, 0x4000, 8) | ? | — | 197 | 201 | 4 |
| prVar1 | (register, 0x4040, 8) | ? | — | 31 | 477 | 446 |
| p_Var2 | (register, 0x4040, 8) | ? | — | 35 | 41 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 65

## Decompiler AST

Nodes: 341 | Edges: 340

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3e144c | — |
| block_1 | BlockNode | B1 | 0x3e1564 | — |
| block_2 | BlockNode | B2 | 0x3e1460 | — |
| block_3 | BlockNode | B3 | 0x3e1470 | — |
| block_4 | BlockNode | B4 | 0x3e1478 | — |
| block_5 | BlockNode | B5 | 0x3e1480 | — |
| block_6 | BlockNode | B6 | 0x3e148c | — |
| block_7 | BlockNode | B7 | 0x3e14a8 | — |
| block_8 | BlockNode | B8 | 0x3e1544 | — |
| block_9 | BlockNode | B9 | 0x3e154c | — |
| stmt_0 | StmtNode | assignment | 0x3e145c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3e145c | 1 |
| expr_3 | ExprNode | None (ram, 0x3e1564, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3e1464 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3e1468 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3e146c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3e146c | 5 |
| expr_11 | ExprNode | None (ram, 0x3e1480, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3e1470 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3e1470 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3e1474 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3e1474 | 9 |
| expr_19 | ExprNode | None (ram, 0x3e1480, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3e147c | 10 |
| expr_21 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3e1480 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3e1484 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3e1484 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3e1488 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3e1488 | 15 |
| expr_31 | ExprNode | None (ram, 0x3e14a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | store | 0x3e1498 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3e1498 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3e1498 | 18 |
| expr_37 | ExprNode | (unique, 0x10000075, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3e149c | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3e149c | 20 |
| expr_41 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3e149c | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007d, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3e14a0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3e14a0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3e14a0 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008d, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3e14a4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3e14a4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3e14b4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3e14b4 | 28 |
| expr_57 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3e14b4 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a5, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3e14bc | 30 |
| expr_61 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3e14bc | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000b5, 8), (const, 0x1, 8), (const, 0xf80, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3e14c0 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3e14c0 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb438, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3e14c8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000395, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3e14c8 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb428, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3e14c8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000395, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | store | 0x3e14d0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000039d, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3e14d0 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb430, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3e14d0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | store | 0x3e14d8 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3e14d8 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9520, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3e14dc | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3e14dc | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4850, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3e14e0 | 44 |
| expr_89 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3e14e0 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (unique, 0x4d100, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3e14e0 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4858, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3e14ec | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_96 | StmtNode | call | 0x3e14f0 | 48 |
| expr_97 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_98 | StmtNode | call | 0x3e1500 | 49 |
| expr_99 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f0... | — | — |
| stmt_100 | StmtNode | assignment | 0x3e150c | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3e1518 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3e1518 | 52 |
| expr_105 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3e1518 | 53 |
| expr_107 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8), (const, 0x20, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x3e1518 | 54 |
| expr_109 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3e1518 | 55 |
| expr_111 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000185, 8), (const, 0x21, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | store | 0x3e1518 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x3e151c | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x3e151c | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021d, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3e151c | 59 |
| expr_119 | ExprNode | (unique, 0x10000195, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3e151c | 60 |
| expr_121 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000195, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x3e151c | 61 |
| expr_123 | ExprNode | (unique, 0x100001a5, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3e151c | 62 |
| expr_125 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | assignment | 0x3e151c | 63 |
| expr_127 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3e151c | 64 |
| expr_129 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001b5, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | assignment | 0x3e151c | 65 |
| expr_131 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3e151c | 66 |
| expr_133 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001c5, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_134 | StmtNode | assignment | 0x3e151c | 67 |
| expr_135 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3e151c | 68 |
| expr_137 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001d5, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x3e151c | 69 |
| expr_139 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3e151c | 70 |
| expr_141 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100001e5, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_142 | StmtNode | assignment | 0x3e151c | 71 |
| expr_143 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3e151c | 72 |
| expr_145 | ExprNode | (unique, 0x100001fd, 8) (unique, 0x100001f5, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x3e151c | 73 |
| expr_147 | ExprNode | (unique, 0x10000205, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3e151c | 74 |
| expr_149 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x10000205, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_150 | StmtNode | store | 0x3e151c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ad, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | store | 0x3e151c | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | store | 0x3e151c | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cd, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | store | 0x3e151c | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | store | 0x3e151c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | store | 0x3e151c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | store | 0x3e151c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3e151c | 82 |
| expr_165 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3e151c | 83 |
| expr_167 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000215, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | assignment | 0x3e151c | 84 |
| expr_169 | ExprNode | (unique, 0x10000225, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3e151c | 85 |
| expr_171 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | assignment | 0x3e151c | 86 |
| expr_173 | ExprNode | (unique, 0x10000235, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3e151c | 87 |
| expr_175 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x10000235, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_176 | StmtNode | assignment | 0x3e151c | 88 |
| expr_177 | ExprNode | (unique, 0x10000245, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3e151c | 89 |
| expr_179 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x10000245, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | assignment | 0x3e151c | 90 |
| expr_181 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3e151c | 91 |
| expr_183 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000255, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_184 | StmtNode | assignment | 0x3e151c | 92 |
| expr_185 | ExprNode | (unique, 0x10000265, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3e151c | 93 |
| expr_187 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000265, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | assignment | 0x3e151c | 94 |
| expr_189 | ExprNode | (unique, 0x10000275, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3e151c | 95 |
| expr_191 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000275, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_192 | StmtNode | assignment | 0x3e151c | 96 |
| expr_193 | ExprNode | (unique, 0x10000285, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3e151c | 97 |
| expr_195 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000285, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_196 | StmtNode | store | 0x3e151c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x3e151c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023d, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | store | 0x3e151c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024d, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | store | 0x3e151c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025d, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x3e151c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | store | 0x3e151c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | store | 0x3e151c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | store | 0x3e1520 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029d, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3e1520 | 106 |
| expr_213 | ExprNode | (unique, 0x10000295, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3e1520 | 107 |
| expr_215 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x10000295, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_216 | StmtNode | assignment | 0x3e1520 | 108 |
| expr_217 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3e1520 | 109 |
| expr_219 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x100002a5, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_220 | StmtNode | assignment | 0x3e1520 | 110 |
| expr_221 | ExprNode | (unique, 0x100002b5, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3e1520 | 111 |
| expr_223 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x100002b5, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_224 | StmtNode | assignment | 0x3e1520 | 112 |
| expr_225 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3e1520 | 113 |
| expr_227 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100002c5, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_228 | StmtNode | assignment | 0x3e1520 | 114 |
| expr_229 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3e1520 | 115 |
| expr_231 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100002d5, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_232 | StmtNode | assignment | 0x3e1520 | 116 |
| expr_233 | ExprNode | (unique, 0x100002e5, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3e1520 | 117 |
| expr_235 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002e5, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_236 | StmtNode | assignment | 0x3e1520 | 118 |
| expr_237 | ExprNode | (unique, 0x100002f5, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3e1520 | 119 |
| expr_239 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100002f5, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_240 | StmtNode | assignment | 0x3e1520 | 120 |
| expr_241 | ExprNode | (unique, 0x10000305, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3e1520 | 121 |
| expr_243 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x10000305, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_244 | StmtNode | store | 0x3e1520 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | store | 0x3e1520 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | store | 0x3e1520 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | store | 0x3e1520 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | store | 0x3e1520 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ed, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | store | 0x3e1520 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fd, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | store | 0x3e1520 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030d, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | store | 0x3e1524 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031d, 8), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3e1524 | 130 |
| expr_261 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3e1524 | 131 |
| expr_263 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000315, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_264 | StmtNode | assignment | 0x3e1524 | 132 |
| expr_265 | ExprNode | (unique, 0x10000325, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3e1524 | 133 |
| expr_267 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x10000325, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_268 | StmtNode | assignment | 0x3e1524 | 134 |
| expr_269 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3e1524 | 135 |
| expr_271 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000335, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_272 | StmtNode | assignment | 0x3e1524 | 136 |
| expr_273 | ExprNode | (unique, 0x10000345, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3e1524 | 137 |
| expr_275 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000345, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_276 | StmtNode | assignment | 0x3e1524 | 138 |
| expr_277 | ExprNode | (unique, 0x10000355, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3e1524 | 139 |
| expr_279 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000355, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_280 | StmtNode | assignment | 0x3e1524 | 140 |
| expr_281 | ExprNode | (unique, 0x10000365, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3e1524 | 141 |
| expr_283 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000365, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_284 | StmtNode | assignment | 0x3e1524 | 142 |
| expr_285 | ExprNode | (unique, 0x10000375, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3e1524 | 143 |
| expr_287 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x10000375, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_288 | StmtNode | assignment | 0x3e1524 | 144 |
| expr_289 | ExprNode | (unique, 0x10000385, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3e1524 | 145 |
| expr_291 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000385, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_292 | StmtNode | store | 0x3e1524 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032d, 8), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | store | 0x3e1524 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033d, 8), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | store | 0x3e1524 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034d, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | store | 0x3e1524 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035d, 8), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | store | 0x3e1524 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036d, 8), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | store | 0x3e1524 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037d, 8), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | store | 0x3e1524 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038d, 8), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | call | 0x3e1528 | 153 |
| expr_307 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x480... | — | — |
| stmt_308 | StmtNode | call | 0x3e1530 | 154 |
| expr_309 | ExprNode | None (ram, 0x3d0bd0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3e1538 | 155 |
| expr_311 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9498, 8) | — | — |
| stmt_312 | StmtNode | load | 0x3e153c | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3e1540 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x3e1540 | 158 |
| expr_317 | ExprNode | None (ram, 0x3e154c, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | call | 0x3e1544 | 159 |
| expr_319 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | store | 0x3e1548 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | call | 0x3e1550 | 161 |
| expr_323 | ExprNode | None (ram, 0x3d12ec, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | call | 0x3e1560 | 162 |
| expr_325 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | return | 0x3e1560 | 163 |
| expr_327 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | return | 0x3e156c | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3e145c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3e145c | if ((unique, 0x31600, 1)) goto (ram, 0x3e1564, 1) |  | (ram, 0x3e1564, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3e1464 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 3 | 0x3e1468 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 4 | 0x3e146c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3e146c | if ((unique, 0x31600, 1)) goto (ram, 0x3e1480, 1) |  | (ram, 0x3e1480, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3e1470 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3e1470 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3e1474 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3e1474 | if ((unique, 0x31600, 1)) goto (ram, 0x3e1480, 1) |  | (ram, 0x3e1480, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3e147c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3e1480 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 12 | 0x3e1484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x3e1484 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x3e1488 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3e1488 | if ((unique, 0x31500, 1)) goto (ram, 0x3e14a8, 1) |  | (ram, 0x3e14a8, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3e1498 | *((unique, 0x10000075, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000075, 8), (const, 0x0, 4) | exact |
| 17 | 0x3e1498 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 18 | 0x3e1498 | (unique, 0x10000075, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3e149c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 20 | 0x3e149c | (unique, 0x1000007d, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x1000007d, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 21 | 0x3e149c | (unique, 0xe300, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007d, 8), (const, 0x10, 8) | inferred |
| 22 | 0x3e14a0 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 23 | 0x3e14a0 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 24 | 0x3e14a0 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008d, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3e14a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x3e14a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 27 | 0x3e14b4 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 28 | 0x3e14b4 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 29 | 0x3e14b4 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a5, 8), (const, 0x10, 8) | inferred |
| 30 | 0x3e14bc | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 31 | 0x3e14bc | (unique, 0x24100, 8) = ptradd((unique, 0x100000b5, 8), (const, 0x1, 8), (const, 0xf80, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b5, 8), (const, 0x1, 8), (const, 0xf80, 8) | inferred |
| 32 | 0x3e14c0 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 33 | 0x3e14c0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb438, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb438, 8) | inferred |
| 34 | 0x3e14c8 | *((unique, 0xe300, 8)) = (unique, 0x10000395, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000395, 8) | exact |
| 35 | 0x3e14c8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb428, 8) | inferred |
| 36 | 0x3e14c8 | (unique, 0x10000395, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000395, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 37 | 0x3e14d0 | *((unique, 0xe300, 8)) = (unique, 0x1000039d, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000039d, 8) | exact |
| 38 | 0x3e14d0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb430, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb430, 8) | inferred |
| 39 | 0x3e14d0 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000039d, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 40 | 0x3e14d8 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 41 | 0x3e14d8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9520, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9520, 8) | inferred |
| 42 | 0x3e14dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x3e14dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4850, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4850, 8) | inferred |
| 44 | 0x3e14e0 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x3e14e0 | (register, 0x4010, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4010, 8) | (unique, 0x4d100, 4) | inferred |
| 46 | 0x3e14e0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4858, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4858, 8) | inferred |
| 47 | 0x3e14ec | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 48 | 0x3e14f0 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 49 | 0x3e1500 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f00, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 50 | 0x3e150c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3e1518 | *((unique, 0x1000017d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017d, 8), (const, 0x0, 1) | exact |
| 52 | 0x3e1518 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 53 | 0x3e1518 | (unique, 0x1000017d, 8) = ptradd((unique, 0x10000175, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3e1518 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 55 | 0x3e1518 | (unique, 0x1000018d, 8) = ptradd((unique, 0x10000185, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000185, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3e1518 | *((unique, 0x1000018d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018d, 8), (const, 0x0, 1) | exact |
| 57 | 0x3e151c | *((unique, 0x1000019d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019d, 8), (const, 0x0, 1) | exact |
| 58 | 0x3e151c | *((unique, 0x1000021d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000021d, 8), (const, 0x0, 1) | exact |
| 59 | 0x3e151c | (unique, 0x10000195, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000195, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 60 | 0x3e151c | (unique, 0x1000019d, 8) = ptradd((unique, 0x10000195, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000195, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 61 | 0x3e151c | (unique, 0x100001a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001a5, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 62 | 0x3e151c | (unique, 0x100001ad, 8) = ptradd((unique, 0x100001a5, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3e151c | (unique, 0x100001b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001b5, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 64 | 0x3e151c | (unique, 0x100001bd, 8) = ptradd((unique, 0x100001b5, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100001b5, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3e151c | (unique, 0x100001c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001c5, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 66 | 0x3e151c | (unique, 0x100001cd, 8) = ptradd((unique, 0x100001c5, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100001c5, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 67 | 0x3e151c | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 68 | 0x3e151c | (unique, 0x100001dd, 8) = ptradd((unique, 0x100001d5, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100001d5, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3e151c | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 70 | 0x3e151c | (unique, 0x100001ed, 8) = ptradd((unique, 0x100001e5, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100001e5, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3e151c | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 72 | 0x3e151c | (unique, 0x100001fd, 8) = ptradd((unique, 0x100001f5, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x100001fd, 8) | (unique, 0x100001f5, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3e151c | (unique, 0x10000205, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000205, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 74 | 0x3e151c | (unique, 0x1000020d, 8) = ptradd((unique, 0x10000205, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x1000020d, 8) | (unique, 0x10000205, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3e151c | *((unique, 0x100001ad, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ad, 8), (const, 0x0, 1) | exact |
| 76 | 0x3e151c | *((unique, 0x100001bd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x0, 1) | exact |
| 77 | 0x3e151c | *((unique, 0x100001cd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001cd, 8), (const, 0x0, 1) | exact |
| 78 | 0x3e151c | *((unique, 0x100001dd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x0, 1) | exact |
| 79 | 0x3e151c | *((unique, 0x100001ed, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x0, 1) | exact |
| 80 | 0x3e151c | *((unique, 0x100001fd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fd, 8), (const, 0x0, 1) | exact |
| 81 | 0x3e151c | *((unique, 0x1000020d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020d, 8), (const, 0x0, 1) | exact |
| 82 | 0x3e151c | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 83 | 0x3e151c | (unique, 0x1000021d, 8) = ptradd((unique, 0x10000215, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3e151c | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 85 | 0x3e151c | (unique, 0x1000022d, 8) = ptradd((unique, 0x10000225, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3e151c | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 87 | 0x3e151c | (unique, 0x1000023d, 8) = ptradd((unique, 0x10000235, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000023d, 8) | (unique, 0x10000235, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 88 | 0x3e151c | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 89 | 0x3e151c | (unique, 0x1000024d, 8) = ptradd((unique, 0x10000245, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000024d, 8) | (unique, 0x10000245, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 90 | 0x3e151c | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 91 | 0x3e151c | (unique, 0x1000025d, 8) = ptradd((unique, 0x10000255, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000255, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 92 | 0x3e151c | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 93 | 0x3e151c | (unique, 0x1000026d, 8) = ptradd((unique, 0x10000265, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000265, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 94 | 0x3e151c | (unique, 0x10000275, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000275, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 95 | 0x3e151c | (unique, 0x1000027d, 8) = ptradd((unique, 0x10000275, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000275, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3e151c | (unique, 0x10000285, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000285, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 97 | 0x3e151c | (unique, 0x1000028d, 8) = ptradd((unique, 0x10000285, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000285, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 98 | 0x3e151c | *((unique, 0x1000022d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022d, 8), (const, 0x0, 1) | exact |
| 99 | 0x3e151c | *((unique, 0x1000023d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023d, 8), (const, 0x0, 1) | exact |
| 100 | 0x3e151c | *((unique, 0x1000024d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024d, 8), (const, 0x0, 1) | exact |
| 101 | 0x3e151c | *((unique, 0x1000025d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025d, 8), (const, 0x0, 1) | exact |
| 102 | 0x3e151c | *((unique, 0x1000026d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026d, 8), (const, 0x0, 1) | exact |
| 103 | 0x3e151c | *((unique, 0x1000027d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027d, 8), (const, 0x0, 1) | exact |
| 104 | 0x3e151c | *((unique, 0x1000028d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000028d, 8), (const, 0x0, 1) | exact |
| 105 | 0x3e1520 | *((unique, 0x1000029d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000029d, 8), (const, 0x0, 1) | exact |
| 106 | 0x3e1520 | (unique, 0x10000295, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000295, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 107 | 0x3e1520 | (unique, 0x1000029d, 8) = ptradd((unique, 0x10000295, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x1000029d, 8) | (unique, 0x10000295, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3e1520 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 109 | 0x3e1520 | (unique, 0x100002ad, 8) = ptradd((unique, 0x100002a5, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x100002ad, 8) | (unique, 0x100002a5, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 110 | 0x3e1520 | (unique, 0x100002b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002b5, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 111 | 0x3e1520 | (unique, 0x100002bd, 8) = ptradd((unique, 0x100002b5, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x100002bd, 8) | (unique, 0x100002b5, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 112 | 0x3e1520 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 113 | 0x3e1520 | (unique, 0x100002cd, 8) = ptradd((unique, 0x100002c5, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100002c5, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 114 | 0x3e1520 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 115 | 0x3e1520 | (unique, 0x100002dd, 8) = ptradd((unique, 0x100002d5, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100002d5, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 116 | 0x3e1520 | (unique, 0x100002e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002e5, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 117 | 0x3e1520 | (unique, 0x100002ed, 8) = ptradd((unique, 0x100002e5, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100002e5, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 118 | 0x3e1520 | (unique, 0x100002f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002f5, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 119 | 0x3e1520 | (unique, 0x100002fd, 8) = ptradd((unique, 0x100002f5, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x100002fd, 8) | (unique, 0x100002f5, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3e1520 | (unique, 0x10000305, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000305, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 121 | 0x3e1520 | (unique, 0x1000030d, 8) = ptradd((unique, 0x10000305, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x1000030d, 8) | (unique, 0x10000305, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 122 | 0x3e1520 | *((unique, 0x100002ad, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ad, 8), (const, 0x0, 1) | exact |
| 123 | 0x3e1520 | *((unique, 0x100002bd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002bd, 8), (const, 0x0, 1) | exact |
| 124 | 0x3e1520 | *((unique, 0x100002cd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002cd, 8), (const, 0x0, 1) | exact |
| 125 | 0x3e1520 | *((unique, 0x100002dd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002dd, 8), (const, 0x0, 1) | exact |
| 126 | 0x3e1520 | *((unique, 0x100002ed, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ed, 8), (const, 0x0, 1) | exact |
| 127 | 0x3e1520 | *((unique, 0x100002fd, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002fd, 8), (const, 0x0, 1) | exact |
| 128 | 0x3e1520 | *((unique, 0x1000030d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000030d, 8), (const, 0x0, 1) | exact |
| 129 | 0x3e1524 | *((unique, 0x1000031d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000031d, 8), (const, 0x0, 1) | exact |
| 130 | 0x3e1524 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 131 | 0x3e1524 | (unique, 0x1000031d, 8) = ptradd((unique, 0x10000315, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000315, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3e1524 | (unique, 0x10000325, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000325, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 133 | 0x3e1524 | (unique, 0x1000032d, 8) = ptradd((unique, 0x10000325, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x1000032d, 8) | (unique, 0x10000325, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 134 | 0x3e1524 | (unique, 0x10000335, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 135 | 0x3e1524 | (unique, 0x1000033d, 8) = ptradd((unique, 0x10000335, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000335, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 136 | 0x3e1524 | (unique, 0x10000345, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000345, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 137 | 0x3e1524 | (unique, 0x1000034d, 8) = ptradd((unique, 0x10000345, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000345, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 138 | 0x3e1524 | (unique, 0x10000355, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 139 | 0x3e1524 | (unique, 0x1000035d, 8) = ptradd((unique, 0x10000355, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000355, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 140 | 0x3e1524 | (unique, 0x10000365, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 141 | 0x3e1524 | (unique, 0x1000036d, 8) = ptradd((unique, 0x10000365, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000365, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 142 | 0x3e1524 | (unique, 0x10000375, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000375, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 143 | 0x3e1524 | (unique, 0x1000037d, 8) = ptradd((unique, 0x10000375, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x1000037d, 8) | (unique, 0x10000375, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 144 | 0x3e1524 | (unique, 0x10000385, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 145 | 0x3e1524 | (unique, 0x1000038d, 8) = ptradd((unique, 0x10000385, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000385, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 146 | 0x3e1524 | *((unique, 0x1000032d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000032d, 8), (const, 0x0, 1) | exact |
| 147 | 0x3e1524 | *((unique, 0x1000033d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000033d, 8), (const, 0x0, 1) | exact |
| 148 | 0x3e1524 | *((unique, 0x1000034d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000034d, 8), (const, 0x0, 1) | exact |
| 149 | 0x3e1524 | *((unique, 0x1000035d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000035d, 8), (const, 0x0, 1) | exact |
| 150 | 0x3e1524 | *((unique, 0x1000036d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000036d, 8), (const, 0x0, 1) | exact |
| 151 | 0x3e1524 | *((unique, 0x1000037d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000037d, 8), (const, 0x0, 1) | exact |
| 152 | 0x3e1524 | *((unique, 0x1000038d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000038d, 8), (const, 0x0, 1) | exact |
| 153 | 0x3e1528 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4808, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 154 | 0x3e1530 | (ram, 0x3d0bd0, 8)((register, 0x4000, 8)) |  | (ram, 0x3d0bd0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x3e1538 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9498, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9498, 8) | inferred |
| 156 | 0x3e153c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 157 | 0x3e1540 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3e1540 | if ((unique, 0x31600, 1)) goto (ram, 0x3e154c, 1) |  | (ram, 0x3e154c, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x3e1544 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x3e1548 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 161 | 0x3e1550 | (ram, 0x3d12ec, 8)((register, 0x4000, 8)) |  | (ram, 0x3d12ec, 8), (register, 0x4000, 8) | inferred |
| 162 | 0x3e1560 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x3e1560 | return  |  | (const, 0x0, 8) | inferred |
| 164 | 0x3e156c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3e144c\n0x3e145c"]
    BB1["Block 1\n0x3e1564\n0x3e156c"]
    BB2["Block 2\n0x3e1460\n0x3e146c"]
    BB3["Block 3\n0x3e1470\n0x3e1474"]
    BB4["Block 4\n0x3e1478\n0x3e147c"]
    BB5["Block 5\n0x3e1480\n0x3e1488"]
    BB6["Block 6\n0x3e148c\n0x3e14a4"]
    BB7["Block 7\n0x3e14a8\n0x3e1540"]
    BB8["Block 8\n0x3e1544\n0x3e1548"]
    BB9["Block 9\n0x3e154c\n0x3e1560"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3e144c | 0x3e145c | 0 | 2 |
| 1 | 0x3e1564 | 0x3e156c | 1 | 0 |
| 2 | 0x3e1460 | 0x3e146c | 1 | 2 |
| 3 | 0x3e1470 | 0x3e1474 | 1 | 2 |
| 4 | 0x3e1478 | 0x3e147c | 1 | 1 |
| 5 | 0x3e1480 | 0x3e1488 | 3 | 2 |
| 6 | 0x3e148c | 0x3e14a4 | 1 | 1 |
| 7 | 0x3e14a8 | 0x3e1540 | 2 | 2 |
| 8 | 0x3e1544 | 0x3e1548 | 1 | 1 |
| 9 | 0x3e154c | 0x3e1560 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3e144c\n0x3e145f"]
    BB1["Block 1\n0x3e1460\n0x3e146f"]
    BB2["Block 2\n0x3e1470\n0x3e1477"]
    BB3["Block 3\n0x3e1478\n0x3e147f"]
    BB4["Block 4\n0x3e1480\n0x3e148b"]
    BB5["Block 5\n0x3e148c\n0x3e14a7"]
    BB6["Block 6\n0x3e14a8\n0x3e1543"]
    BB7["Block 7\n0x3e1544\n0x3e154b"]
    BB8["Block 8\n0x3e154c\n0x3e1563"]
    BB9["Block 9\n0x3e1564\n0x3e156f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3e144c | 0x3e145f | 5 |
| 1 | 0x3e1460 | 0x3e146f | 4 |
| 2 | 0x3e1470 | 0x3e1477 | 2 |
| 3 | 0x3e1478 | 0x3e147f | 2 |
| 4 | 0x3e1480 | 0x3e148b | 3 |
| 5 | 0x3e148c | 0x3e14a7 | 7 |
| 6 | 0x3e14a8 | 0x3e1543 | 39 |
| 7 | 0x3e1544 | 0x3e154b | 2 |
| 8 | 0x3e154c | 0x3e1563 | 6 |
| 9 | 0x3e1564 | 0x3e156f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000075, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x1000017d, 8) |
| global_write | addr: (unique, 0x1000018d, 8) |
| global_write | addr: (unique, 0x1000019d, 8) |
| global_write | addr: (unique, 0x1000021d, 8) |
| global_write | addr: (unique, 0x100001ad, 8) |
| global_write | addr: (unique, 0x100001bd, 8) |
| global_write | addr: (unique, 0x100001cd, 8) |
| global_write | addr: (unique, 0x100001dd, 8) |
| global_write | addr: (unique, 0x100001ed, 8) |
| global_write | addr: (unique, 0x100001fd, 8) |
| global_write | addr: (unique, 0x1000020d, 8) |
| global_write | addr: (unique, 0x1000022d, 8) |
| global_write | addr: (unique, 0x1000023d, 8) |
| global_write | addr: (unique, 0x1000024d, 8) |
| global_write | addr: (unique, 0x1000025d, 8) |
| global_write | addr: (unique, 0x1000026d, 8) |
| global_write | addr: (unique, 0x1000027d, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_delete["mpg123_delete"]
    mpg123_delete_caller["mpg123_delete"]
    mpg123_delete_caller --> mpg123_delete
    None_callee[""]
    mpg123_delete --->|"indirect"| None_callee
    memset_callee["memset"]
    mpg123_delete -->|"call"| memset_callee
    memset_callee["memset"]
    mpg123_delete -->|"call"| memset_callee
    memset_callee["memset"]
    mpg123_delete -->|"call"| memset_callee
    frame_fixed_reset_callee["frame_fixed_reset"]
    mpg123_delete -->|"call"| frame_fixed_reset_callee
    free_callee["free"]
    mpg123_delete -->|"call"| free_callee
    INT123_frame_exit_callee["INT123_frame_exit"]
    mpg123_delete -->|"call"| INT123_frame_exit_callee
    free_callee["free"]
    mpg123_delete -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_delete` | `—` | `0x3295e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3e147c` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3e14f0` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3e1500` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3e1528` | No | Yes | memset |
| `frame_fixed_reset` | `—` | `0x3d0bd0` | `0x3e1530` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e1544` | No | Yes | free |
| `INT123_frame_exit` | `—` | `0x3d12ec` | `0x3e1550` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3e1560` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945ba0` | — | — | DATA | No | Yes |
| `0x3295ec` | mpg123_delete | — | COMPUTED_CALL | Yes | Yes |
| `0x86bd50` | — | — | INDIRECTION | No | Yes |
| `0x89bfa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | mpg123_delete | — | WRITE | Yes | Yes |
