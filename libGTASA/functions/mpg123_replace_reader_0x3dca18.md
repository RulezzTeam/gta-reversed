# Function: `mpg123_replace_reader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dca18` |
| **Signature** | `int mpg123_replace_reader(mpg123_handle * mh, _func_ssize_t_int_void_ptr_size_t * r_read, _func_off_t_int_off_t_int * r_lseek)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x3dca18` .. `0x3dcb4f` |

## Function Metadata

**Comment:**

libmpg123.c:474
DWARF DIE: 1f498b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dca18
 * Signature: int mpg123_replace_reader(mpg123_handle * mh, _func_ssize_t_int_void_ptr_size_t * r_read, _func_off_t_int_off_t_int * r_lseek)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: frame_fixed_reset @ 0x3d0bd0 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: _func_ssize_t_int_void_ptr_size_t * | _func_ssize_t_int_void_ptr_size_t
 * TYPE: _func_off_t_int_off_t_int * | _func_off_t_int_off_t_int
 * TYPE: _func_void_mpg123_handle_ptr * | _func_void_mpg123_handle_ptr
 * TYPE: reader * | reader
 * TYPE: uchar * | uchar
 * TYPE: int | int
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* libmpg123.c:474
   DWARF DIE: 1f498b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_replace_reader
              (mpg123_handle *mh,_func_ssize_t_int_void_ptr_size_t *r_read,
              _func_off_t_int_off_t_int *r_lseek)

{
  int iVar1;
  uchar *__ptr;
  reader *prVar2;
  _func_void_mpg123_handle_ptr *p_Var3;
  
  if (mh == (mpg123_handle *)0x0) {
    iVar1 = -1;
  }
  else {
                    /* Begin: inline int mpg123_close(mpg123_handle * mh) */
    prVar2 = mh->rd;
    if ((prVar2 != (reader *)0x0) &&
       (p_Var3 = prVar2->close, p_Var3 != (_func_void_mpg123_handle_ptr *)0x0)) {
      (*p_Var3)(mh);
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
    iVar1 = 0;
    (mh->rdat).r_read = r_read;
    (mh->rdat).r_lseek = r_lseek;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dca34` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3dca34` | **CBRANCH** | `` | `(ram, 0x3dcb3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3dca3c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3dca40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 4 | `0x3dca44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3dca44` | **CBRANCH** | `` | `(ram, 0x3dca58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3dca48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3dca48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3dca4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3dca4c` | **CBRANCH** | `` | `(ram, 0x3dca58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3dca54` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x3dca58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x3dca5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x3dca5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3dca60` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x3dca60` | **CBRANCH** | `` | `(ram, 0x3dca80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3dca70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x3dca70` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3dca70` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3dca74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x3dca74` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3dca74` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000006a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3dca78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x3dca78` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3dca78` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3dca7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x3dca7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3dca8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x3dca8c` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3dca8c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000092, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3dca94` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3dca94` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0xf80, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3dca98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x3dca98` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb438, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3dcaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003b2, 8)` | Store value to memory address |
| 35 | `0x3dcaa0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb428, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3dcaa0` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x3dcaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003ba, 8)` | Store value to memory address |
| 38 | `0x3dcaa8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb430, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3dcaa8` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x3dcab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x3dcab0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9520, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3dcab4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x3dcab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4850, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3dcab8` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x3dcab8` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x3dcab8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4858, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3dcac4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3dcac8` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 49 | `0x3dcad8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 50 | `0x3dcae4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3dcaf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x3dcaf0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3dcaf0` | **PTRADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3dcaf0` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3dcaf0` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3dcaf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x3dcaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x3dcaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x3dcaf4` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3dcaf4` | **PTRADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3dcaf4` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3dcaf4` | **PTRADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3dcaf4` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3dcaf4` | **PTRADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3dcaf4` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3dcaf4` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3dcaf4` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3dcaf4` | **PTRADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3dcaf4` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3dcaf4` | **PTRADD** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3dcaf4` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3dcaf4` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000212, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3dcaf4` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3dcaf4` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3dcaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x3dcaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x3dcaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x3dcaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x3dcaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x3dcaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x3dcaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x3dcaf4` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3dcaf4` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3dcaf4` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3dcaf4` | **PTRADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3dcaf4` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3dcaf4` | **PTRADD** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000252, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3dcaf4` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3dcaf4` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3dcaf4` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3dcaf4` | **PTRADD** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3dcaf4` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3dcaf4` | **PTRADD** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3dcaf4` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3dcaf4` | **PTRADD** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3dcaf4` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3dcaf4` | **PTRADD** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3dcaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x3dcaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x3dcaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x3dcaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x3dcaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x3dcaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x3dcaf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x3dcaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x3dcaf8` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3dcaf8` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3dcaf8` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3dcaf8` | **PTRADD** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3dcaf8` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3dcaf8` | **PTRADD** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3dcaf8` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3dcaf8` | **PTRADD** | `(unique, 0x100002ea, 8)` | `(unique, 0x100002e2, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3dcaf8` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3dcaf8` | **PTRADD** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002f2, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3dcaf8` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3dcaf8` | **PTRADD** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000302, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3dcaf8` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3dcaf8` | **PTRADD** | `(unique, 0x1000031a, 8)` | `(unique, 0x10000312, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3dcaf8` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3dcaf8` | **PTRADD** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000322, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3dcaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x3dcaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x3dcaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x3dcaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x3dcaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x3dcaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x3dcaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x0, 1)` | Store value to memory address |
| 129 | `0x3dcafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x3dcafc` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3dcafc` | **PTRADD** | `(unique, 0x1000033a, 8)` | `(unique, 0x10000332, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3dcafc` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3dcafc` | **PTRADD** | `(unique, 0x1000034a, 8)` | `(unique, 0x10000342, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3dcafc` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3dcafc` | **PTRADD** | `(unique, 0x1000035a, 8)` | `(unique, 0x10000352, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3dcafc` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3dcafc` | **PTRADD** | `(unique, 0x1000036a, 8)` | `(unique, 0x10000362, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3dcafc` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3dcafc` | **PTRADD** | `(unique, 0x1000037a, 8)` | `(unique, 0x10000372, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3dcafc` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3dcafc` | **PTRADD** | `(unique, 0x1000038a, 8)` | `(unique, 0x10000382, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3dcafc` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3dcafc` | **PTRADD** | `(unique, 0x1000039a, 8)` | `(unique, 0x10000392, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3dcafc` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3dcafc` | **PTRADD** | `(unique, 0x100003aa, 8)` | `(unique, 0x100003a2, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3dcafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x3dcafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x3dcafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036a, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x3dcafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037a, 8), (const, 0x0, 1)` | Store value to memory address |
| 150 | `0x3dcafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x0, 1)` | Store value to memory address |
| 151 | `0x3dcafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0x0, 1)` | Store value to memory address |
| 152 | `0x3dcafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 153 | `0x3dcb00` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 154 | `0x3dcb08` | **CALL** | `` | `(ram, 0x3d0bd0, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x3dcb10` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9498, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3dcb14` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 157 | `0x3dcb18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x3dcb18` | **CBRANCH** | `` | `(ram, 0x3dcb24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3dcb1c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 160 | `0x3dcb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 161 | `0x3dcb24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x3dcb30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 163 | `0x3dcb30` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3dcb30` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000142, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3dcb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8)` | Store value to memory address |
| 166 | `0x3dcb34` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3dcb34` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000152, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3dcb38` | **BRANCH** | `` | `(ram, 0x3dcb40, 1)` | Unconditional jump to target address |
| 169 | `0x3dcb3c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 170 | `0x3dcb40` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3dcb4c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 172 | `0x3dcb4c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| r_read | (register, 0x4008, 8) | ? | — | 222 | 222 | 0 |
| r_lseek | (register, 0x4010, 8) | ? | — | 228 | 228 | 0 |
| p_Var3 | (register, 0x4040, 8) | ? | — | 43 | 49 | 6 |
| prVar2 | (register, 0x4040, 8) | ? | — | 39 | 514 | 475 |
| __ptr | (register, 0x4000, 8) | ? | — | 205 | 209 | 4 |
| iVar1 | (register, 0x4000, 4) | ? | — | 349 | 453 | 104 |
| iVar1 | (register, 0x4000, 4) | ? | — | 452 | 453 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 453 | 454 | 1 |
| mh | (register, 0x4000, 8) | ? | — | 28 | 643 | 615 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| r_read | _func_ssize_t_int_void_ptr_size_t * | 1 |
| r_lseek | _func_off_t_int_off_t_int * | 1 |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3dcb40 | COPY@0x3dcb4c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 73

## Decompiler AST

Nodes: 358 | Edges: 357

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dca18 | — |
| block_1 | BlockNode | B1 | 0x3dcb3c | — |
| block_2 | BlockNode | B2 | 0x3dca38 | — |
| block_3 | BlockNode | B3 | 0x3dca48 | — |
| block_4 | BlockNode | B4 | 0x3dca50 | — |
| block_5 | BlockNode | B5 | 0x3dca58 | — |
| block_6 | BlockNode | B6 | 0x3dca64 | — |
| block_7 | BlockNode | B7 | 0x3dca80 | — |
| block_8 | BlockNode | B8 | 0x3dcb1c | — |
| block_9 | BlockNode | B9 | 0x3dcb24 | — |
| block_10 | BlockNode | B10 | 0x3dcb40 | — |
| stmt_0 | StmtNode | assignment | 0x3dca34 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3dca34 | 1 |
| expr_3 | ExprNode | None (ram, 0x3dcb3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dca3c | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3dca40 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3dca44 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3dca44 | 5 |
| expr_11 | ExprNode | None (ram, 0x3dca58, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3dca48 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3dca48 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dca4c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3dca4c | 9 |
| expr_19 | ExprNode | None (ram, 0x3dca58, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3dca54 | 10 |
| expr_21 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3dca58 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3dca5c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3dca5c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3dca60 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3dca60 | 15 |
| expr_31 | ExprNode | None (ram, 0x3dca80, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | store | 0x3dca70 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3dca70 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3dca70 | 18 |
| expr_37 | ExprNode | (unique, 0x10000062, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3dca74 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3dca74 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3dca74 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006a, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3dca78 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3dca78 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3dca78 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3dca7c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3dca7c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3dca8c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3dca8c | 28 |
| expr_57 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3dca8c | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000092, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3dca94 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3dca94 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0xf80, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3dca98 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3dca98 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb438, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3dcaa0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003b2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3dcaa0 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb428, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3dcaa0 | 36 |
| expr_73 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | store | 0x3dcaa8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003ba, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3dcaa8 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb430, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3dcaa8 | 39 |
| expr_79 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | store | 0x3dcab0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3dcab0 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9520, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3dcab4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3dcab4 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4850, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3dcab8 | 44 |
| expr_89 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3dcab8 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (unique, 0x4d100, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3dcab8 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4858, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3dcac4 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_96 | StmtNode | call | 0x3dcac8 | 48 |
| expr_97 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_98 | StmtNode | call | 0x3dcad8 | 49 |
| expr_99 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f0... | — | — |
| stmt_100 | StmtNode | assignment | 0x3dcae4 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3dcaf0 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3dcaf0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3dcaf0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x20, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x3dcaf0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3dcaf0 | 55 |
| expr_111 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100001a2, 8), (const, 0x21, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | store | 0x3dcaf0 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x3dcaf4 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x3dcaf4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3dcaf4 | 59 |
| expr_119 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3dcaf4 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x100001b2, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x3dcaf4 | 61 |
| expr_123 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3dcaf4 | 62 |
| expr_125 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | assignment | 0x3dcaf4 | 63 |
| expr_127 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3dcaf4 | 64 |
| expr_129 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001d2, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | assignment | 0x3dcaf4 | 65 |
| expr_131 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3dcaf4 | 66 |
| expr_133 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_134 | StmtNode | assignment | 0x3dcaf4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3dcaf4 | 68 |
| expr_137 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x3dcaf4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3dcaf4 | 70 |
| expr_141 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_142 | StmtNode | assignment | 0x3dcaf4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000212, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3dcaf4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000212, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x3dcaf4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3dcaf4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_150 | StmtNode | store | 0x3dcaf4 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | store | 0x3dcaf4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | store | 0x3dcaf4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | store | 0x3dcaf4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | store | 0x3dcaf4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | store | 0x3dcaf4 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | store | 0x3dcaf4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3dcaf4 | 82 |
| expr_165 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3dcaf4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | assignment | 0x3dcaf4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3dcaf4 | 85 |
| expr_171 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x10000242, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | assignment | 0x3dcaf4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3dcaf4 | 87 |
| expr_175 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000252, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_176 | StmtNode | assignment | 0x3dcaf4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3dcaf4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x10000262, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | assignment | 0x3dcaf4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3dcaf4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000272, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_184 | StmtNode | assignment | 0x3dcaf4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3dcaf4 | 93 |
| expr_187 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000282, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | assignment | 0x3dcaf4 | 94 |
| expr_189 | ExprNode | (unique, 0x10000292, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3dcaf4 | 95 |
| expr_191 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_192 | StmtNode | assignment | 0x3dcaf4 | 96 |
| expr_193 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3dcaf4 | 97 |
| expr_195 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_196 | StmtNode | store | 0x3dcaf4 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024a, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x3dcaf4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | store | 0x3dcaf4 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | store | 0x3dcaf4 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x3dcaf4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | store | 0x3dcaf4 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | store | 0x3dcaf4 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | store | 0x3dcaf8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3dcaf8 | 106 |
| expr_213 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3dcaf8 | 107 |
| expr_215 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_216 | StmtNode | assignment | 0x3dcaf8 | 108 |
| expr_217 | ExprNode | (unique, 0x100002c2, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3dcaf8 | 109 |
| expr_219 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002c2, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_220 | StmtNode | assignment | 0x3dcaf8 | 110 |
| expr_221 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3dcaf8 | 111 |
| expr_223 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_224 | StmtNode | assignment | 0x3dcaf8 | 112 |
| expr_225 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3dcaf8 | 113 |
| expr_227 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x100002e2, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_228 | StmtNode | assignment | 0x3dcaf8 | 114 |
| expr_229 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3dcaf8 | 115 |
| expr_231 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100002f2, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_232 | StmtNode | assignment | 0x3dcaf8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000302, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3dcaf8 | 117 |
| expr_235 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x10000302, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_236 | StmtNode | assignment | 0x3dcaf8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000312, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3dcaf8 | 119 |
| expr_239 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x10000312, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_240 | StmtNode | assignment | 0x3dcaf8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000322, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3dcaf8 | 121 |
| expr_243 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000322, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_244 | StmtNode | store | 0x3dcaf8 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ca, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | store | 0x3dcaf8 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | store | 0x3dcaf8 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ea, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | store | 0x3dcaf8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fa, 8), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | store | 0x3dcaf8 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030a, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | store | 0x3dcaf8 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | store | 0x3dcaf8 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | store | 0x3dcafc | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033a, 8), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3dcafc | 130 |
| expr_261 | ExprNode | (unique, 0x10000332, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3dcafc | 131 |
| expr_263 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x10000332, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_264 | StmtNode | assignment | 0x3dcafc | 132 |
| expr_265 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3dcafc | 133 |
| expr_267 | ExprNode | (unique, 0x1000034a, 8) (unique, 0x10000342, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_268 | StmtNode | assignment | 0x3dcafc | 134 |
| expr_269 | ExprNode | (unique, 0x10000352, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3dcafc | 135 |
| expr_271 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x10000352, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_272 | StmtNode | assignment | 0x3dcafc | 136 |
| expr_273 | ExprNode | (unique, 0x10000362, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3dcafc | 137 |
| expr_275 | ExprNode | (unique, 0x1000036a, 8) (unique, 0x10000362, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_276 | StmtNode | assignment | 0x3dcafc | 138 |
| expr_277 | ExprNode | (unique, 0x10000372, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3dcafc | 139 |
| expr_279 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x10000372, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_280 | StmtNode | assignment | 0x3dcafc | 140 |
| expr_281 | ExprNode | (unique, 0x10000382, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3dcafc | 141 |
| expr_283 | ExprNode | (unique, 0x1000038a, 8) (unique, 0x10000382, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_284 | StmtNode | assignment | 0x3dcafc | 142 |
| expr_285 | ExprNode | (unique, 0x10000392, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3dcafc | 143 |
| expr_287 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x10000392, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_288 | StmtNode | assignment | 0x3dcafc | 144 |
| expr_289 | ExprNode | (unique, 0x100003a2, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3dcafc | 145 |
| expr_291 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x100003a2, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_292 | StmtNode | store | 0x3dcafc | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034a, 8), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | store | 0x3dcafc | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | store | 0x3dcafc | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036a, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | store | 0x3dcafc | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037a, 8), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | store | 0x3dcafc | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | store | 0x3dcafc | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | store | 0x3dcafc | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003aa, 8), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | call | 0x3dcb00 | 153 |
| expr_307 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x480... | — | — |
| stmt_308 | StmtNode | call | 0x3dcb08 | 154 |
| expr_309 | ExprNode | None (ram, 0x3d0bd0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3dcb10 | 155 |
| expr_311 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9498, 8) | — | — |
| stmt_312 | StmtNode | load | 0x3dcb14 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3dcb18 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x3dcb18 | 158 |
| expr_317 | ExprNode | None (ram, 0x3dcb24, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | call | 0x3dcb1c | 159 |
| expr_319 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | store | 0x3dcb20 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3dcb24 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | store | 0x3dcb30 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3dcb30 | 163 |
| expr_327 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3dcb30 | 164 |
| expr_329 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000142, 8), (const, 0x38, 8) | — | — |
| stmt_330 | StmtNode | store | 0x3dcb34 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3dcb34 | 166 |
| expr_333 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3dcb34 | 167 |
| expr_335 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000152, 8), (const, 0x40, 8) | — | — |
| stmt_336 | StmtNode | branch | 0x3dcb38 | 168 |
| expr_337 | ExprNode | None (ram, 0x3dcb40, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3dcb3c | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3dcb40 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_342 | StmtNode | return | 0x3dcb4c | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3dcb4c | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dca34 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3dca34 | if ((unique, 0x31600, 1)) goto (ram, 0x3dcb3c, 1) |  | (ram, 0x3dcb3c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3dca3c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 3 | 0x3dca40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 4 | 0x3dca44 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3dca44 | if ((unique, 0x31600, 1)) goto (ram, 0x3dca58, 1) |  | (ram, 0x3dca58, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3dca48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3dca48 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3dca4c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3dca4c | if ((unique, 0x31600, 1)) goto (ram, 0x3dca58, 1) |  | (ram, 0x3dca58, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3dca54 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3dca58 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 12 | 0x3dca5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x3dca5c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x3dca60 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3dca60 | if ((unique, 0x31500, 1)) goto (ram, 0x3dca80, 1) |  | (ram, 0x3dca80, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3dca70 | *((unique, 0x10000062, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 4) | exact |
| 17 | 0x3dca70 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 18 | 0x3dca70 | (unique, 0x10000062, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3dca74 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 20 | 0x3dca74 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 21 | 0x3dca74 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006a, 8), (const, 0x10, 8) | inferred |
| 22 | 0x3dca78 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 23 | 0x3dca78 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 24 | 0x3dca78 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3dca7c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x3dca7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 27 | 0x3dca8c | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 28 | 0x3dca8c | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 29 | 0x3dca8c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000092, 8), (const, 0x10, 8) | inferred |
| 30 | 0x3dca94 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 31 | 0x3dca94 | (unique, 0x24100, 8) = ptradd((unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0xf80, 8)) | (unique, 0x24100, 8) | (unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0xf80, 8) | inferred |
| 32 | 0x3dca98 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 33 | 0x3dca98 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb438, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb438, 8) | inferred |
| 34 | 0x3dcaa0 | *((unique, 0xe300, 8)) = (unique, 0x100003b2, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003b2, 8) | exact |
| 35 | 0x3dcaa0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb428, 8) | inferred |
| 36 | 0x3dcaa0 | (unique, 0x100003b2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x100003b2, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 37 | 0x3dcaa8 | *((unique, 0xe300, 8)) = (unique, 0x100003ba, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003ba, 8) | exact |
| 38 | 0x3dcaa8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb430, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb430, 8) | inferred |
| 39 | 0x3dcaa8 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x100003ba, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 40 | 0x3dcab0 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 41 | 0x3dcab0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9520, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9520, 8) | inferred |
| 42 | 0x3dcab4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x3dcab4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4850, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4850, 8) | inferred |
| 44 | 0x3dcab8 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x3dcab8 | (register, 0x4010, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4010, 8) | (unique, 0x4d100, 4) | inferred |
| 46 | 0x3dcab8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4858, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4858, 8) | inferred |
| 47 | 0x3dcac4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 48 | 0x3dcac8 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 49 | 0x3dcad8 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f00, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 50 | 0x3dcae4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3dcaf0 | *((unique, 0x1000019a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019a, 8), (const, 0x0, 1) | exact |
| 52 | 0x3dcaf0 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 53 | 0x3dcaf0 | (unique, 0x1000019a, 8) = ptradd((unique, 0x10000192, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3dcaf0 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 55 | 0x3dcaf0 | (unique, 0x100001aa, 8) = ptradd((unique, 0x100001a2, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3dcaf0 | *((unique, 0x100001aa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (const, 0x0, 1) | exact |
| 57 | 0x3dcaf4 | *((unique, 0x100001ba, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ba, 8), (const, 0x0, 1) | exact |
| 58 | 0x3dcaf4 | *((unique, 0x1000023a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023a, 8), (const, 0x0, 1) | exact |
| 59 | 0x3dcaf4 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 60 | 0x3dcaf4 | (unique, 0x100001ba, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100001ba, 8) | (unique, 0x100001b2, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 61 | 0x3dcaf4 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 62 | 0x3dcaf4 | (unique, 0x100001ca, 8) = ptradd((unique, 0x100001c2, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3dcaf4 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 64 | 0x3dcaf4 | (unique, 0x100001da, 8) = ptradd((unique, 0x100001d2, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001d2, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3dcaf4 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 66 | 0x3dcaf4 | (unique, 0x100001ea, 8) = ptradd((unique, 0x100001e2, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 67 | 0x3dcaf4 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 68 | 0x3dcaf4 | (unique, 0x100001fa, 8) = ptradd((unique, 0x100001f2, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3dcaf4 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 70 | 0x3dcaf4 | (unique, 0x1000020a, 8) = ptradd((unique, 0x10000202, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3dcaf4 | (unique, 0x10000212, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000212, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 72 | 0x3dcaf4 | (unique, 0x1000021a, 8) = ptradd((unique, 0x10000212, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000212, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3dcaf4 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 74 | 0x3dcaf4 | (unique, 0x1000022a, 8) = ptradd((unique, 0x10000222, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3dcaf4 | *((unique, 0x100001ca, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ca, 8), (const, 0x0, 1) | exact |
| 76 | 0x3dcaf4 | *((unique, 0x100001da, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x0, 1) | exact |
| 77 | 0x3dcaf4 | *((unique, 0x100001ea, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ea, 8), (const, 0x0, 1) | exact |
| 78 | 0x3dcaf4 | *((unique, 0x100001fa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fa, 8), (const, 0x0, 1) | exact |
| 79 | 0x3dcaf4 | *((unique, 0x1000020a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020a, 8), (const, 0x0, 1) | exact |
| 80 | 0x3dcaf4 | *((unique, 0x1000021a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000021a, 8), (const, 0x0, 1) | exact |
| 81 | 0x3dcaf4 | *((unique, 0x1000022a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022a, 8), (const, 0x0, 1) | exact |
| 82 | 0x3dcaf4 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 83 | 0x3dcaf4 | (unique, 0x1000023a, 8) = ptradd((unique, 0x10000232, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3dcaf4 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 85 | 0x3dcaf4 | (unique, 0x1000024a, 8) = ptradd((unique, 0x10000242, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000024a, 8) | (unique, 0x10000242, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3dcaf4 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 87 | 0x3dcaf4 | (unique, 0x1000025a, 8) = ptradd((unique, 0x10000252, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000252, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 88 | 0x3dcaf4 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 89 | 0x3dcaf4 | (unique, 0x1000026a, 8) = ptradd((unique, 0x10000262, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 90 | 0x3dcaf4 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 91 | 0x3dcaf4 | (unique, 0x1000027a, 8) = ptradd((unique, 0x10000272, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000272, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 92 | 0x3dcaf4 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 93 | 0x3dcaf4 | (unique, 0x1000028a, 8) = ptradd((unique, 0x10000282, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 94 | 0x3dcaf4 | (unique, 0x10000292, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000292, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 95 | 0x3dcaf4 | (unique, 0x1000029a, 8) = ptradd((unique, 0x10000292, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3dcaf4 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 97 | 0x3dcaf4 | (unique, 0x100002aa, 8) = ptradd((unique, 0x100002a2, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 98 | 0x3dcaf4 | *((unique, 0x1000024a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024a, 8), (const, 0x0, 1) | exact |
| 99 | 0x3dcaf4 | *((unique, 0x1000025a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025a, 8), (const, 0x0, 1) | exact |
| 100 | 0x3dcaf4 | *((unique, 0x1000026a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026a, 8), (const, 0x0, 1) | exact |
| 101 | 0x3dcaf4 | *((unique, 0x1000027a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027a, 8), (const, 0x0, 1) | exact |
| 102 | 0x3dcaf4 | *((unique, 0x1000028a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000028a, 8), (const, 0x0, 1) | exact |
| 103 | 0x3dcaf4 | *((unique, 0x1000029a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000029a, 8), (const, 0x0, 1) | exact |
| 104 | 0x3dcaf4 | *((unique, 0x100002aa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002aa, 8), (const, 0x0, 1) | exact |
| 105 | 0x3dcaf8 | *((unique, 0x100002ba, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ba, 8), (const, 0x0, 1) | exact |
| 106 | 0x3dcaf8 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 107 | 0x3dcaf8 | (unique, 0x100002ba, 8) = ptradd((unique, 0x100002b2, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3dcaf8 | (unique, 0x100002c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002c2, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 109 | 0x3dcaf8 | (unique, 0x100002ca, 8) = ptradd((unique, 0x100002c2, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002c2, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 110 | 0x3dcaf8 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 111 | 0x3dcaf8 | (unique, 0x100002da, 8) = ptradd((unique, 0x100002d2, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 112 | 0x3dcaf8 | (unique, 0x100002e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 113 | 0x3dcaf8 | (unique, 0x100002ea, 8) = ptradd((unique, 0x100002e2, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x100002ea, 8) | (unique, 0x100002e2, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 114 | 0x3dcaf8 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002f2, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 115 | 0x3dcaf8 | (unique, 0x100002fa, 8) = ptradd((unique, 0x100002f2, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100002f2, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 116 | 0x3dcaf8 | (unique, 0x10000302, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000302, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 117 | 0x3dcaf8 | (unique, 0x1000030a, 8) = ptradd((unique, 0x10000302, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x1000030a, 8) | (unique, 0x10000302, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 118 | 0x3dcaf8 | (unique, 0x10000312, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000312, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 119 | 0x3dcaf8 | (unique, 0x1000031a, 8) = ptradd((unique, 0x10000312, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x1000031a, 8) | (unique, 0x10000312, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3dcaf8 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 121 | 0x3dcaf8 | (unique, 0x1000032a, 8) = ptradd((unique, 0x10000322, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000322, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 122 | 0x3dcaf8 | *((unique, 0x100002ca, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ca, 8), (const, 0x0, 1) | exact |
| 123 | 0x3dcaf8 | *((unique, 0x100002da, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002da, 8), (const, 0x0, 1) | exact |
| 124 | 0x3dcaf8 | *((unique, 0x100002ea, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ea, 8), (const, 0x0, 1) | exact |
| 125 | 0x3dcaf8 | *((unique, 0x100002fa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002fa, 8), (const, 0x0, 1) | exact |
| 126 | 0x3dcaf8 | *((unique, 0x1000030a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000030a, 8), (const, 0x0, 1) | exact |
| 127 | 0x3dcaf8 | *((unique, 0x1000031a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000031a, 8), (const, 0x0, 1) | exact |
| 128 | 0x3dcaf8 | *((unique, 0x1000032a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000032a, 8), (const, 0x0, 1) | exact |
| 129 | 0x3dcafc | *((unique, 0x1000033a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000033a, 8), (const, 0x0, 1) | exact |
| 130 | 0x3dcafc | (unique, 0x10000332, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000332, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 131 | 0x3dcafc | (unique, 0x1000033a, 8) = ptradd((unique, 0x10000332, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x1000033a, 8) | (unique, 0x10000332, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3dcafc | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 133 | 0x3dcafc | (unique, 0x1000034a, 8) = ptradd((unique, 0x10000342, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x1000034a, 8) | (unique, 0x10000342, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 134 | 0x3dcafc | (unique, 0x10000352, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000352, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 135 | 0x3dcafc | (unique, 0x1000035a, 8) = ptradd((unique, 0x10000352, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x1000035a, 8) | (unique, 0x10000352, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 136 | 0x3dcafc | (unique, 0x10000362, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 137 | 0x3dcafc | (unique, 0x1000036a, 8) = ptradd((unique, 0x10000362, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x1000036a, 8) | (unique, 0x10000362, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 138 | 0x3dcafc | (unique, 0x10000372, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 139 | 0x3dcafc | (unique, 0x1000037a, 8) = ptradd((unique, 0x10000372, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x1000037a, 8) | (unique, 0x10000372, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 140 | 0x3dcafc | (unique, 0x10000382, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 141 | 0x3dcafc | (unique, 0x1000038a, 8) = ptradd((unique, 0x10000382, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x1000038a, 8) | (unique, 0x10000382, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 142 | 0x3dcafc | (unique, 0x10000392, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000392, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 143 | 0x3dcafc | (unique, 0x1000039a, 8) = ptradd((unique, 0x10000392, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x1000039a, 8) | (unique, 0x10000392, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 144 | 0x3dcafc | (unique, 0x100003a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003a2, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 145 | 0x3dcafc | (unique, 0x100003aa, 8) = ptradd((unique, 0x100003a2, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x100003aa, 8) | (unique, 0x100003a2, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 146 | 0x3dcafc | *((unique, 0x1000034a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000034a, 8), (const, 0x0, 1) | exact |
| 147 | 0x3dcafc | *((unique, 0x1000035a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000035a, 8), (const, 0x0, 1) | exact |
| 148 | 0x3dcafc | *((unique, 0x1000036a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000036a, 8), (const, 0x0, 1) | exact |
| 149 | 0x3dcafc | *((unique, 0x1000037a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000037a, 8), (const, 0x0, 1) | exact |
| 150 | 0x3dcafc | *((unique, 0x1000038a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000038a, 8), (const, 0x0, 1) | exact |
| 151 | 0x3dcafc | *((unique, 0x1000039a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000039a, 8), (const, 0x0, 1) | exact |
| 152 | 0x3dcafc | *((unique, 0x100003aa, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003aa, 8), (const, 0x0, 1) | exact |
| 153 | 0x3dcb00 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4808, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 154 | 0x3dcb08 | (ram, 0x3d0bd0, 8)((register, 0x4000, 8)) |  | (ram, 0x3d0bd0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x3dcb10 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9498, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9498, 8) | inferred |
| 156 | 0x3dcb14 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 157 | 0x3dcb18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3dcb18 | if ((unique, 0x31600, 1)) goto (ram, 0x3dcb24, 1) |  | (ram, 0x3dcb24, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x3dcb1c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x3dcb20 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 161 | 0x3dcb24 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 162 | 0x3dcb30 | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 163 | 0x3dcb30 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 164 | 0x3dcb30 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x38, 8)) | (unique, 0xe300, 8) | (unique, 0x10000142, 8), (const, 0x38, 8) | inferred |
| 165 | 0x3dcb34 | *((unique, 0xe300, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8) | exact |
| 166 | 0x3dcb34 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 167 | 0x3dcb34 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x40, 8)) | (unique, 0xe300, 8) | (unique, 0x10000152, 8), (const, 0x40, 8) | inferred |
| 168 | 0x3dcb38 | branch((ram, 0x3dcb40, 1)) |  | (ram, 0x3dcb40, 1) | inferred |
| 169 | 0x3dcb3c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 170 | 0x3dcb40 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 171 | 0x3dcb4c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 172 | 0x3dcb4c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3dca18\n0x3dca34"]
    BB1["Block 1\n0x3dcb3c\n0x3dcb3c"]
    BB2["Block 2\n0x3dca38\n0x3dca44"]
    BB3["Block 3\n0x3dca48\n0x3dca4c"]
    BB4["Block 4\n0x3dca50\n0x3dca54"]
    BB5["Block 5\n0x3dca58\n0x3dca60"]
    BB6["Block 6\n0x3dca64\n0x3dca7c"]
    BB7["Block 7\n0x3dca80\n0x3dcb18"]
    BB8["Block 8\n0x3dcb1c\n0x3dcb20"]
    BB9["Block 9\n0x3dcb24\n0x3dcb38"]
    BB10["Block 10\n0x3dcb40\n0x3dcb4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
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
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dca18 | 0x3dca34 | 0 | 2 |
| 1 | 0x3dcb3c | 0x3dcb3c | 1 | 1 |
| 2 | 0x3dca38 | 0x3dca44 | 1 | 2 |
| 3 | 0x3dca48 | 0x3dca4c | 1 | 2 |
| 4 | 0x3dca50 | 0x3dca54 | 1 | 1 |
| 5 | 0x3dca58 | 0x3dca60 | 3 | 2 |
| 6 | 0x3dca64 | 0x3dca7c | 1 | 1 |
| 7 | 0x3dca80 | 0x3dcb18 | 2 | 2 |
| 8 | 0x3dcb1c | 0x3dcb20 | 1 | 1 |
| 9 | 0x3dcb24 | 0x3dcb38 | 2 | 1 |
| 10 | 0x3dcb40 | 0x3dcb4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3dca18\n0x3dca37"]
    BB1["Block 1\n0x3dca38\n0x3dca47"]
    BB2["Block 2\n0x3dca48\n0x3dca4f"]
    BB3["Block 3\n0x3dca50\n0x3dca57"]
    BB4["Block 4\n0x3dca58\n0x3dca63"]
    BB5["Block 5\n0x3dca64\n0x3dca7f"]
    BB6["Block 6\n0x3dca80\n0x3dcb1b"]
    BB7["Block 7\n0x3dcb1c\n0x3dcb23"]
    BB8["Block 8\n0x3dcb24\n0x3dcb3b"]
    BB9["Block 9\n0x3dcb3c\n0x3dcb3f"]
    BB10["Block 10\n0x3dcb40\n0x3dcb4f"]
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
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dca18 | 0x3dca37 | 8 |
| 1 | 0x3dca38 | 0x3dca47 | 4 |
| 2 | 0x3dca48 | 0x3dca4f | 2 |
| 3 | 0x3dca50 | 0x3dca57 | 2 |
| 4 | 0x3dca58 | 0x3dca63 | 3 |
| 5 | 0x3dca64 | 0x3dca7f | 7 |
| 6 | 0x3dca80 | 0x3dcb1b | 39 |
| 7 | 0x3dcb1c | 0x3dcb23 | 2 |
| 8 | 0x3dcb24 | 0x3dcb3b | 6 |
| 9 | 0x3dcb3c | 0x3dcb3f | 1 |
| 10 | 0x3dcb40 | 0x3dcb4f | 4 |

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
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | r_read | _func_ssize_t_int_void_ptr_size_t * |
| parameter | r_lseek | _func_off_t_int_off_t_int * |
| parameter | mh | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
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
| global_write | addr: (unique, 0x1000019a, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| global_write | addr: (unique, 0x100001ba, 8) |
| global_write | addr: (unique, 0x1000023a, 8) |
| global_write | addr: (unique, 0x100001ca, 8) |
| global_write | addr: (unique, 0x100001da, 8) |
| global_write | addr: (unique, 0x100001ea, 8) |
| global_write | addr: (unique, 0x100001fa, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| global_write | addr: (unique, 0x1000021a, 8) |
| global_write | addr: (unique, 0x1000022a, 8) |
| global_write | addr: (unique, 0x1000024a, 8) |
| global_write | addr: (unique, 0x1000025a, 8) |
| global_write | addr: (unique, 0x1000026a, 8) |
| global_write | addr: (unique, 0x1000027a, 8) |
| global_write | addr: (unique, 0x1000028a, 8) |
| global_write | addr: (unique, 0x1000029a, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_replace_reader["mpg123_replace_reader"]
    None_callee[""]
    mpg123_replace_reader --->|"indirect"| None_callee
    memset_callee["memset"]
    mpg123_replace_reader -->|"call"| memset_callee
    memset_callee["memset"]
    mpg123_replace_reader -->|"call"| memset_callee
    memset_callee["memset"]
    mpg123_replace_reader -->|"call"| memset_callee
    frame_fixed_reset_callee["frame_fixed_reset"]
    mpg123_replace_reader -->|"call"| frame_fixed_reset_callee
    free_callee["free"]
    mpg123_replace_reader -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3dca54` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dcac8` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dcad8` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dcb00` | No | Yes | memset |
| `frame_fixed_reset` | `—` | `0x3d0bd0` | `0x3dcb08` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3dcb1c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bc08` | — | — | INDIRECTION | No | Yes |
| `0x89ba10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | mpg123_replace_reader | — | WRITE | Yes | Yes |
