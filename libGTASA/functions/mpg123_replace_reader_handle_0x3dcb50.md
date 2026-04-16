# Function: `mpg123_replace_reader_handle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dcb50` |
| **Signature** | `int mpg123_replace_reader_handle(mpg123_handle * mh, _func_ssize_t_void_ptr_void_ptr_size_t * r_read, _func_off_t_void_ptr_off_t_int * r_lseek, _func_void_void_ptr * cleanup)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x3dcb50` .. `0x3dcc9b` |

## Function Metadata

**Comment:**

libmpg123.c:486
DWARF DIE: 1f4a79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dcb50
 * Signature: int mpg123_replace_reader_handle(mpg123_handle * mh, _func_ssize_t_void_ptr_void_ptr_size_t * r_read, _func_off_t_void_ptr_off_t_int * r_lseek, _func_void_void_ptr * cleanup)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: frame_fixed_reset @ 0x3d0bd0 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: _func_ssize_t_void_ptr_void_ptr_size_t * | _func_ssize_t_void_ptr_void_ptr_size_t
 * TYPE: uchar * | uchar
 * TYPE: _func_off_t_void_ptr_off_t_int * | _func_off_t_void_ptr_off_t_int
 * TYPE: _func_void_void_ptr * | _func_void_void_ptr
 * TYPE: reader * | reader
 * TYPE: _func_void_mpg123_handle_ptr * | _func_void_mpg123_handle_ptr
 * TYPE: int | int
 */

/* libmpg123.c:486
   DWARF DIE: 1f4a79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_replace_reader_handle
              (mpg123_handle *mh,_func_ssize_t_void_ptr_void_ptr_size_t *r_read,
              _func_off_t_void_ptr_off_t_int *r_lseek,_func_void_void_ptr *cleanup)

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
    (mh->rdat).r_read_handle = r_read;
    (mh->rdat).r_lseek_handle = r_lseek;
    (mh->rdat).cleanup_handle = cleanup;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dcb74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3dcb74` | **CBRANCH** | `` | `(ram, 0x3dcc84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3dcb7c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3dcb80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 4 | `0x3dcb84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3dcb84` | **CBRANCH** | `` | `(ram, 0x3dcb98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3dcb88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3dcb88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3dcb8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3dcb8c` | **CBRANCH** | `` | `(ram, 0x3dcb98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3dcb94` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x3dcb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x3dcb9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x3dcb9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3dcba0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x3dcba0` | **CBRANCH** | `` | `(ram, 0x3dcbc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3dcbb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x3dcbb0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3dcbb0` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3dcbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 20 | `0x3dcbb4` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3dcbb4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000006a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3dcbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x3dcbb8` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3dcbb8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000007a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3dcbbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x3dcbbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3dcbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x3dcbcc` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3dcbcc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000092, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3dcbd4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3dcbd4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0xf80, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x3dcbd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x3dcbd8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb438, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x3dcbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003ca, 8)` | Store value to memory address |
| 35 | `0x3dcbe0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb428, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3dcbe0` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x3dcbe8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003d2, 8)` | Store value to memory address |
| 38 | `0x3dcbe8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb430, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3dcbe8` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x3dcbf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x3dcbf0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9520, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3dcbf4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x3dcbf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4850, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3dcbf8` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x3dcbf8` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x3dcbf8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4858, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3dcc04` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3dcc08` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 49 | `0x3dcc18` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 50 | `0x3dcc24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3dcc30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x3dcc30` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3dcc30` | **PTRADD** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x3dcc30` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3dcc30` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(unique, 0x100001ba, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x3dcc30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x3dcc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x3dcc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 1)` | Store value to memory address |
| 59 | `0x3dcc34` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3dcc34` | **PTRADD** | `(unique, 0x100001d2, 8)` | `(unique, 0x100001ca, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3dcc34` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3dcc34` | **PTRADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001da, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3dcc34` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3dcc34` | **PTRADD** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3dcc34` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3dcc34` | **PTRADD** | `(unique, 0x10000202, 8)` | `(unique, 0x100001fa, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3dcc34` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3dcc34` | **PTRADD** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3dcc34` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3dcc34` | **PTRADD** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3dcc34` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3dcc34` | **PTRADD** | `(unique, 0x10000232, 8)` | `(unique, 0x1000022a, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3dcc34` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3dcc34` | **PTRADD** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3dcc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x3dcc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x3dcc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x3dcc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x3dcc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000222, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x3dcc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 1)` | Store value to memory address |
| 81 | `0x3dcc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x3dcc34` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3dcc34` | **PTRADD** | `(unique, 0x10000252, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x3dcc34` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3dcc34` | **PTRADD** | `(unique, 0x10000262, 8)` | `(unique, 0x1000025a, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3dcc34` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3dcc34` | **PTRADD** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3dcc34` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3dcc34` | **PTRADD** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x3dcc34` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3dcc34` | **PTRADD** | `(unique, 0x10000292, 8)` | `(unique, 0x1000028a, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x3dcc34` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x3dcc34` | **PTRADD** | `(unique, 0x100002a2, 8)` | `(unique, 0x1000029a, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x3dcc34` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3dcc34` | **PTRADD** | `(unique, 0x100002b2, 8)` | `(unique, 0x100002aa, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3dcc34` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3dcc34` | **PTRADD** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3dcc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x3dcc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x3dcc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000282, 8), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x3dcc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000292, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x3dcc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x3dcc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 104 | `0x3dcc34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8), (const, 0x0, 1)` | Store value to memory address |
| 105 | `0x3dcc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d2, 8), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x3dcc38` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x3dcc38` | **PTRADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x3dcc38` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3dcc38` | **PTRADD** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002da, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x3dcc38` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3dcc38` | **PTRADD** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x3dcc38` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3dcc38` | **PTRADD** | `(unique, 0x10000302, 8)` | `(unique, 0x100002fa, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x3dcc38` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3dcc38` | **PTRADD** | `(unique, 0x10000312, 8)` | `(unique, 0x1000030a, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3dcc38` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x3dcc38` | **PTRADD** | `(unique, 0x10000322, 8)` | `(unique, 0x1000031a, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x3dcc38` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3dcc38` | **PTRADD** | `(unique, 0x10000332, 8)` | `(unique, 0x1000032a, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3dcc38` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3dcc38` | **PTRADD** | `(unique, 0x10000342, 8)` | `(unique, 0x1000033a, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3dcc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e2, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x3dcc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x3dcc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000302, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x3dcc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x3dcc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000322, 8), (const, 0x0, 1)` | Store value to memory address |
| 127 | `0x3dcc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x3dcc38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000342, 8), (const, 0x0, 1)` | Store value to memory address |
| 129 | `0x3dcc3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x3dcc3c` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3dcc3c` | **PTRADD** | `(unique, 0x10000352, 8)` | `(unique, 0x1000034a, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3dcc3c` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3dcc3c` | **PTRADD** | `(unique, 0x10000362, 8)` | `(unique, 0x1000035a, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3dcc3c` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3dcc3c` | **PTRADD** | `(unique, 0x10000372, 8)` | `(unique, 0x1000036a, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x3dcc3c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3dcc3c` | **PTRADD** | `(unique, 0x10000382, 8)` | `(unique, 0x1000037a, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3dcc3c` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3dcc3c` | **PTRADD** | `(unique, 0x10000392, 8)` | `(unique, 0x1000038a, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x3dcc3c` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3dcc3c` | **PTRADD** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3dcc3c` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3dcc3c` | **PTRADD** | `(unique, 0x100003b2, 8)` | `(unique, 0x100003aa, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x3dcc3c` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3dcc3c` | **PTRADD** | `(unique, 0x100003c2, 8)` | `(unique, 0x100003ba, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3dcc3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000362, 8), (const, 0x0, 1)` | Store value to memory address |
| 147 | `0x3dcc3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000372, 8), (const, 0x0, 1)` | Store value to memory address |
| 148 | `0x3dcc3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x3dcc3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0x0, 1)` | Store value to memory address |
| 150 | `0x3dcc3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8), (const, 0x0, 1)` | Store value to memory address |
| 151 | `0x3dcc3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b2, 8), (const, 0x0, 1)` | Store value to memory address |
| 152 | `0x3dcc3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x0, 1)` | Store value to memory address |
| 153 | `0x3dcc40` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 154 | `0x3dcc48` | **CALL** | `` | `(ram, 0x3d0bd0, 8), (register, 0x4000, 8)` | Direct function call |
| 155 | `0x3dcc50` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9498, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3dcc54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 157 | `0x3dcc58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x3dcc58` | **CBRANCH** | `` | `(ram, 0x3dcc64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3dcc5c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 160 | `0x3dcc60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 161 | `0x3dcc64` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 162 | `0x3dcc74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 163 | `0x3dcc74` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x3dcc74` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000142, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3dcc78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8)` | Store value to memory address |
| 166 | `0x3dcc78` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3dcc78` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000152, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3dcc7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4018, 8)` | Store value to memory address |
| 169 | `0x3dcc7c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x3dcc7c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000162, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3dcc80` | **BRANCH** | `` | `(ram, 0x3dcc88, 1)` | Unconditional jump to target address |
| 172 | `0x3dcc84` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 173 | `0x3dcc88` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3dcc98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 175 | `0x3dcc98` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| mh | (register, 0x4000, 8) | ? | — | 32 | 677 | 645 |
| r_read | (register, 0x4008, 8) | ? | — | 227 | 227 | 0 |
| __ptr | (register, 0x4000, 8) | ? | — | 209 | 213 | 4 |
| r_lseek | (register, 0x4010, 8) | ? | — | 233 | 233 | 0 |
| cleanup | (register, 0x4018, 8) | ? | — | 239 | 239 | 0 |
| prVar2 | (register, 0x4040, 8) | ? | — | 43 | 545 | 502 |
| p_Var3 | (register, 0x4040, 8) | ? | — | 47 | 53 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 362 | 475 | 113 |
| iVar1 | (register, 0x4000, 4) | ? | — | 474 | 475 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 475 | 476 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |
| r_read | _func_ssize_t_void_ptr_void_ptr_size_t * | 1 |
| r_lseek | _func_off_t_void_ptr_off_t_int * | 1 |
| cleanup | _func_void_void_ptr * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3dcc88 | COPY@0x3dcc98 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 75

## Decompiler AST

Nodes: 364 | Edges: 363

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dcb50 | — |
| block_1 | BlockNode | B1 | 0x3dcc84 | — |
| block_2 | BlockNode | B2 | 0x3dcb78 | — |
| block_3 | BlockNode | B3 | 0x3dcb88 | — |
| block_4 | BlockNode | B4 | 0x3dcb90 | — |
| block_5 | BlockNode | B5 | 0x3dcb98 | — |
| block_6 | BlockNode | B6 | 0x3dcba4 | — |
| block_7 | BlockNode | B7 | 0x3dcbc0 | — |
| block_8 | BlockNode | B8 | 0x3dcc5c | — |
| block_9 | BlockNode | B9 | 0x3dcc64 | — |
| block_10 | BlockNode | B10 | 0x3dcc88 | — |
| stmt_0 | StmtNode | assignment | 0x3dcb74 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3dcb74 | 1 |
| expr_3 | ExprNode | None (ram, 0x3dcc84, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dcb7c | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3dcb80 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3dcb84 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3dcb84 | 5 |
| expr_11 | ExprNode | None (ram, 0x3dcb98, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3dcb88 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3dcb88 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dcb8c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3dcb8c | 9 |
| expr_19 | ExprNode | None (ram, 0x3dcb98, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3dcb94 | 10 |
| expr_21 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | store | 0x3dcb98 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3dcb9c | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3dcb9c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3dcba0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3dcba0 | 15 |
| expr_31 | ExprNode | None (ram, 0x3dcbc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | store | 0x3dcbb0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3dcbb0 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3dcbb0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000062, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x3dcbb4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3dcbb4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3dcbb4 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006a, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | store | 0x3dcbb8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3dcbb8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3dcbb8 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007a, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x3dcbbc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3dcbbc | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3dcbcc | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3dcbcc | 28 |
| expr_57 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3dcbcc | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000092, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3dcbd4 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3dcbd4 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0xf80, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3dcbd8 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3dcbd8 | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb438, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3dcbe0 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003ca, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3dcbe0 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb428, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3dcbe0 | 36 |
| expr_73 | ExprNode | (unique, 0x100003ca, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | store | 0x3dcbe8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003d2, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3dcbe8 | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb430, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3dcbe8 | 39 |
| expr_79 | ExprNode | (unique, 0x100003d2, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | store | 0x3dcbf0 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3dcbf0 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9520, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3dcbf4 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3dcbf4 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4850, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3dcbf8 | 44 |
| expr_89 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3dcbf8 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (unique, 0x4d100, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3dcbf8 | 46 |
| expr_93 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4858, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3dcc04 | 47 |
| expr_95 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_96 | StmtNode | call | 0x3dcc08 | 48 |
| expr_97 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_98 | StmtNode | call | 0x3dcc18 | 49 |
| expr_99 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f0... | — | — |
| stmt_100 | StmtNode | assignment | 0x3dcc24 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | store | 0x3dcc30 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3dcc30 | 52 |
| expr_105 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3dcc30 | 53 |
| expr_107 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x20, 8), (const, 0x... | — | — |
| stmt_108 | StmtNode | assignment | 0x3dcc30 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3dcc30 | 55 |
| expr_111 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x100001ba, 8), (const, 0x21, 8), (const, 0x... | — | — |
| stmt_112 | StmtNode | store | 0x3dcc30 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | store | 0x3dcc34 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | store | 0x3dcc34 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3dcc34 | 59 |
| expr_119 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3dcc34 | 60 |
| expr_121 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100001ca, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x3dcc34 | 61 |
| expr_123 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3dcc34 | 62 |
| expr_125 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001da, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | assignment | 0x3dcc34 | 63 |
| expr_127 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3dcc34 | 64 |
| expr_129 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | assignment | 0x3dcc34 | 65 |
| expr_131 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3dcc34 | 66 |
| expr_133 | ExprNode | (unique, 0x10000202, 8) (unique, 0x100001fa, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_134 | StmtNode | assignment | 0x3dcc34 | 67 |
| expr_135 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3dcc34 | 68 |
| expr_137 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x3dcc34 | 69 |
| expr_139 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3dcc34 | 70 |
| expr_141 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_142 | StmtNode | assignment | 0x3dcc34 | 71 |
| expr_143 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3dcc34 | 72 |
| expr_145 | ExprNode | (unique, 0x10000232, 8) (unique, 0x1000022a, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_146 | StmtNode | assignment | 0x3dcc34 | 73 |
| expr_147 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3dcc34 | 74 |
| expr_149 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000023a, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_150 | StmtNode | store | 0x3dcc34 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | store | 0x3dcc34 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | store | 0x3dcc34 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | store | 0x3dcc34 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | store | 0x3dcc34 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000222, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | store | 0x3dcc34 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | store | 0x3dcc34 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3dcc34 | 82 |
| expr_165 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3dcc34 | 83 |
| expr_167 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000024a, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | assignment | 0x3dcc34 | 84 |
| expr_169 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3dcc34 | 85 |
| expr_171 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000025a, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | assignment | 0x3dcc34 | 86 |
| expr_173 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3dcc34 | 87 |
| expr_175 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000026a, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_176 | StmtNode | assignment | 0x3dcc34 | 88 |
| expr_177 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3dcc34 | 89 |
| expr_179 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000027a, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_180 | StmtNode | assignment | 0x3dcc34 | 90 |
| expr_181 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3dcc34 | 91 |
| expr_183 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000028a, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_184 | StmtNode | assignment | 0x3dcc34 | 92 |
| expr_185 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3dcc34 | 93 |
| expr_187 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x1000029a, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | assignment | 0x3dcc34 | 94 |
| expr_189 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3dcc34 | 95 |
| expr_191 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100002aa, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_192 | StmtNode | assignment | 0x3dcc34 | 96 |
| expr_193 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3dcc34 | 97 |
| expr_195 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_196 | StmtNode | store | 0x3dcc34 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x3dcc34 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | store | 0x3dcc34 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000282, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | store | 0x3dcc34 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000292, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x3dcc34 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | store | 0x3dcc34 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b2, 8), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | store | 0x3dcc34 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c2, 8), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | store | 0x3dcc38 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d2, 8), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3dcc38 | 106 |
| expr_213 | ExprNode | (unique, 0x100002ca, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3dcc38 | 107 |
| expr_215 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_216 | StmtNode | assignment | 0x3dcc38 | 108 |
| expr_217 | ExprNode | (unique, 0x100002da, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3dcc38 | 109 |
| expr_219 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002da, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_220 | StmtNode | assignment | 0x3dcc38 | 110 |
| expr_221 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3dcc38 | 111 |
| expr_223 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_224 | StmtNode | assignment | 0x3dcc38 | 112 |
| expr_225 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3dcc38 | 113 |
| expr_227 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100002fa, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_228 | StmtNode | assignment | 0x3dcc38 | 114 |
| expr_229 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3dcc38 | 115 |
| expr_231 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000030a, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_232 | StmtNode | assignment | 0x3dcc38 | 116 |
| expr_233 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3dcc38 | 117 |
| expr_235 | ExprNode | (unique, 0x10000322, 8) (unique, 0x1000031a, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_236 | StmtNode | assignment | 0x3dcc38 | 118 |
| expr_237 | ExprNode | (unique, 0x1000032a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3dcc38 | 119 |
| expr_239 | ExprNode | (unique, 0x10000332, 8) (unique, 0x1000032a, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_240 | StmtNode | assignment | 0x3dcc38 | 120 |
| expr_241 | ExprNode | (unique, 0x1000033a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3dcc38 | 121 |
| expr_243 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1000033a, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_244 | StmtNode | store | 0x3dcc38 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e2, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | store | 0x3dcc38 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f2, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | store | 0x3dcc38 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000302, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | store | 0x3dcc38 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | store | 0x3dcc38 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000322, 8), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | store | 0x3dcc38 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | store | 0x3dcc38 | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000342, 8), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | store | 0x3dcc3c | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3dcc3c | 130 |
| expr_261 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3dcc3c | 131 |
| expr_263 | ExprNode | (unique, 0x10000352, 8) (unique, 0x1000034a, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_264 | StmtNode | assignment | 0x3dcc3c | 132 |
| expr_265 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3dcc3c | 133 |
| expr_267 | ExprNode | (unique, 0x10000362, 8) (unique, 0x1000035a, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_268 | StmtNode | assignment | 0x3dcc3c | 134 |
| expr_269 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3dcc3c | 135 |
| expr_271 | ExprNode | (unique, 0x10000372, 8) (unique, 0x1000036a, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_272 | StmtNode | assignment | 0x3dcc3c | 136 |
| expr_273 | ExprNode | (unique, 0x1000037a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3dcc3c | 137 |
| expr_275 | ExprNode | (unique, 0x10000382, 8) (unique, 0x1000037a, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_276 | StmtNode | assignment | 0x3dcc3c | 138 |
| expr_277 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3dcc3c | 139 |
| expr_279 | ExprNode | (unique, 0x10000392, 8) (unique, 0x1000038a, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_280 | StmtNode | assignment | 0x3dcc3c | 140 |
| expr_281 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3dcc3c | 141 |
| expr_283 | ExprNode | (unique, 0x100003a2, 8) (unique, 0x1000039a, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_284 | StmtNode | assignment | 0x3dcc3c | 142 |
| expr_285 | ExprNode | (unique, 0x100003aa, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x3dcc3c | 143 |
| expr_287 | ExprNode | (unique, 0x100003b2, 8) (unique, 0x100003aa, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_288 | StmtNode | assignment | 0x3dcc3c | 144 |
| expr_289 | ExprNode | (unique, 0x100003ba, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3dcc3c | 145 |
| expr_291 | ExprNode | (unique, 0x100003c2, 8) (unique, 0x100003ba, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_292 | StmtNode | store | 0x3dcc3c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000362, 8), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | store | 0x3dcc3c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000372, 8), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | store | 0x3dcc3c | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | store | 0x3dcc3c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | store | 0x3dcc3c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a2, 8), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | store | 0x3dcc3c | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b2, 8), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | store | 0x3dcc3c | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | call | 0x3dcc40 | 153 |
| expr_307 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x480... | — | — |
| stmt_308 | StmtNode | call | 0x3dcc48 | 154 |
| expr_309 | ExprNode | None (ram, 0x3d0bd0, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3dcc50 | 155 |
| expr_311 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9498, 8) | — | — |
| stmt_312 | StmtNode | load | 0x3dcc54 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3dcc58 | 157 |
| expr_315 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x3dcc58 | 158 |
| expr_317 | ExprNode | None (ram, 0x3dcc64, 1), (unique, 0x31600, 1) | — | — |
| stmt_318 | StmtNode | call | 0x3dcc5c | 159 |
| expr_319 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | store | 0x3dcc60 | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3dcc64 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | store | 0x3dcc74 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x3dcc74 | 163 |
| expr_327 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3dcc74 | 164 |
| expr_329 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000142, 8), (const, 0x48, 8) | — | — |
| stmt_330 | StmtNode | store | 0x3dcc78 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3dcc78 | 166 |
| expr_333 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3dcc78 | 167 |
| expr_335 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000152, 8), (const, 0x50, 8) | — | — |
| stmt_336 | StmtNode | store | 0x3dcc7c | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4018, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3dcc7c | 169 |
| expr_339 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3dcc7c | 170 |
| expr_341 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000162, 8), (const, 0x58, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x3dcc80 | 171 |
| expr_343 | ExprNode | None (ram, 0x3dcc88, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3dcc84 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3dcc88 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_348 | StmtNode | return | 0x3dcc98 | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3dcc98 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dcb74 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3dcb74 | if ((unique, 0x31600, 1)) goto (ram, 0x3dcc84, 1) |  | (ram, 0x3dcc84, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3dcb7c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 3 | 0x3dcb80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 4 | 0x3dcb84 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3dcb84 | if ((unique, 0x31600, 1)) goto (ram, 0x3dcb98, 1) |  | (ram, 0x3dcb98, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3dcb88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3dcb88 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3dcb8c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3dcb8c | if ((unique, 0x31600, 1)) goto (ram, 0x3dcb98, 1) |  | (ram, 0x3dcb98, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3dcb94 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3dcb98 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 12 | 0x3dcb9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x3dcb9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 14 | 0x3dcba0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3dcba0 | if ((unique, 0x31500, 1)) goto (ram, 0x3dcbc0, 1) |  | (ram, 0x3dcbc0, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3dcbb0 | *((unique, 0x10000062, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 4) | exact |
| 17 | 0x3dcbb0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 18 | 0x3dcbb0 | (unique, 0x10000062, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3dcbb4 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 20 | 0x3dcbb4 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 21 | 0x3dcbb4 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000006a, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006a, 8), (const, 0x10, 8) | inferred |
| 22 | 0x3dcbb8 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 23 | 0x3dcbb8 | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 24 | 0x3dcbb8 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007a, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3dcbbc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x3dcbbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 27 | 0x3dcbcc | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 28 | 0x3dcbcc | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 29 | 0x3dcbcc | (unique, 0xe300, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000092, 8), (const, 0x10, 8) | inferred |
| 30 | 0x3dcbd4 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 31 | 0x3dcbd4 | (unique, 0x24100, 8) = ptradd((unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0xf80, 8)) | (unique, 0x24100, 8) | (unique, 0x100000a2, 8), (const, 0x1, 8), (const, 0xf80, 8) | inferred |
| 32 | 0x3dcbd8 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 33 | 0x3dcbd8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb438, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb438, 8) | inferred |
| 34 | 0x3dcbe0 | *((unique, 0xe300, 8)) = (unique, 0x100003ca, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003ca, 8) | exact |
| 35 | 0x3dcbe0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb428, 8) | inferred |
| 36 | 0x3dcbe0 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x100003ca, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 37 | 0x3dcbe8 | *((unique, 0xe300, 8)) = (unique, 0x100003d2, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100003d2, 8) | exact |
| 38 | 0x3dcbe8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb430, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb430, 8) | inferred |
| 39 | 0x3dcbe8 | (unique, 0x100003d2, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x100003d2, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 40 | 0x3dcbf0 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 41 | 0x3dcbf0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9520, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9520, 8) | inferred |
| 42 | 0x3dcbf4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x3dcbf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4850, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4850, 8) | inferred |
| 44 | 0x3dcbf8 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x3dcbf8 | (register, 0x4010, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4010, 8) | (unique, 0x4d100, 4) | inferred |
| 46 | 0x3dcbf8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4858, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4858, 8) | inferred |
| 47 | 0x3dcc04 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 48 | 0x3dcc08 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 49 | 0x3dcc18 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f00, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 50 | 0x3dcc24 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 51 | 0x3dcc30 | *((unique, 0x100001b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b2, 8), (const, 0x0, 1) | exact |
| 52 | 0x3dcc30 | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 53 | 0x3dcc30 | (unique, 0x100001b2, 8) = ptradd((unique, 0x100001aa, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 54 | 0x3dcc30 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 55 | 0x3dcc30 | (unique, 0x100001c2, 8) = ptradd((unique, 0x100001ba, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x100001c2, 8) | (unique, 0x100001ba, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 56 | 0x3dcc30 | *((unique, 0x100001c2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c2, 8), (const, 0x0, 1) | exact |
| 57 | 0x3dcc34 | *((unique, 0x100001d2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d2, 8), (const, 0x0, 1) | exact |
| 58 | 0x3dcc34 | *((unique, 0x10000252, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000252, 8), (const, 0x0, 1) | exact |
| 59 | 0x3dcc34 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 60 | 0x3dcc34 | (unique, 0x100001d2, 8) = ptradd((unique, 0x100001ca, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100001ca, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 61 | 0x3dcc34 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 62 | 0x3dcc34 | (unique, 0x100001e2, 8) = ptradd((unique, 0x100001da, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001da, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3dcc34 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 64 | 0x3dcc34 | (unique, 0x100001f2, 8) = ptradd((unique, 0x100001ea, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3dcc34 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 66 | 0x3dcc34 | (unique, 0x10000202, 8) = ptradd((unique, 0x100001fa, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x10000202, 8) | (unique, 0x100001fa, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 67 | 0x3dcc34 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 68 | 0x3dcc34 | (unique, 0x10000212, 8) = ptradd((unique, 0x1000020a, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3dcc34 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 70 | 0x3dcc34 | (unique, 0x10000222, 8) = ptradd((unique, 0x1000021a, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3dcc34 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 72 | 0x3dcc34 | (unique, 0x10000232, 8) = ptradd((unique, 0x1000022a, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x10000232, 8) | (unique, 0x1000022a, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 73 | 0x3dcc34 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 74 | 0x3dcc34 | (unique, 0x10000242, 8) = ptradd((unique, 0x1000023a, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000023a, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3dcc34 | *((unique, 0x100001e2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e2, 8), (const, 0x0, 1) | exact |
| 76 | 0x3dcc34 | *((unique, 0x100001f2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f2, 8), (const, 0x0, 1) | exact |
| 77 | 0x3dcc34 | *((unique, 0x10000202, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000202, 8), (const, 0x0, 1) | exact |
| 78 | 0x3dcc34 | *((unique, 0x10000212, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 1) | exact |
| 79 | 0x3dcc34 | *((unique, 0x10000222, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000222, 8), (const, 0x0, 1) | exact |
| 80 | 0x3dcc34 | *((unique, 0x10000232, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000232, 8), (const, 0x0, 1) | exact |
| 81 | 0x3dcc34 | *((unique, 0x10000242, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000242, 8), (const, 0x0, 1) | exact |
| 82 | 0x3dcc34 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 83 | 0x3dcc34 | (unique, 0x10000252, 8) = ptradd((unique, 0x1000024a, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000252, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 84 | 0x3dcc34 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 85 | 0x3dcc34 | (unique, 0x10000262, 8) = ptradd((unique, 0x1000025a, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000025a, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3dcc34 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 87 | 0x3dcc34 | (unique, 0x10000272, 8) = ptradd((unique, 0x1000026a, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 88 | 0x3dcc34 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000027a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 89 | 0x3dcc34 | (unique, 0x10000282, 8) = ptradd((unique, 0x1000027a, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 90 | 0x3dcc34 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000028a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 91 | 0x3dcc34 | (unique, 0x10000292, 8) = ptradd((unique, 0x1000028a, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000028a, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 92 | 0x3dcc34 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 93 | 0x3dcc34 | (unique, 0x100002a2, 8) = ptradd((unique, 0x1000029a, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100002a2, 8) | (unique, 0x1000029a, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 94 | 0x3dcc34 | (unique, 0x100002aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002aa, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 95 | 0x3dcc34 | (unique, 0x100002b2, 8) = ptradd((unique, 0x100002aa, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100002aa, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 96 | 0x3dcc34 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002ba, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 97 | 0x3dcc34 | (unique, 0x100002c2, 8) = ptradd((unique, 0x100002ba, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 98 | 0x3dcc34 | *((unique, 0x10000262, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000262, 8), (const, 0x0, 1) | exact |
| 99 | 0x3dcc34 | *((unique, 0x10000272, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000272, 8), (const, 0x0, 1) | exact |
| 100 | 0x3dcc34 | *((unique, 0x10000282, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000282, 8), (const, 0x0, 1) | exact |
| 101 | 0x3dcc34 | *((unique, 0x10000292, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000292, 8), (const, 0x0, 1) | exact |
| 102 | 0x3dcc34 | *((unique, 0x100002a2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a2, 8), (const, 0x0, 1) | exact |
| 103 | 0x3dcc34 | *((unique, 0x100002b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b2, 8), (const, 0x0, 1) | exact |
| 104 | 0x3dcc34 | *((unique, 0x100002c2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c2, 8), (const, 0x0, 1) | exact |
| 105 | 0x3dcc38 | *((unique, 0x100002d2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d2, 8), (const, 0x0, 1) | exact |
| 106 | 0x3dcc38 | (unique, 0x100002ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002ca, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 107 | 0x3dcc38 | (unique, 0x100002d2, 8) = ptradd((unique, 0x100002ca, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 108 | 0x3dcc38 | (unique, 0x100002da, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002da, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 109 | 0x3dcc38 | (unique, 0x100002e2, 8) = ptradd((unique, 0x100002da, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100002da, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 110 | 0x3dcc38 | (unique, 0x100002ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002ea, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 111 | 0x3dcc38 | (unique, 0x100002f2, 8) = ptradd((unique, 0x100002ea, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 112 | 0x3dcc38 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 113 | 0x3dcc38 | (unique, 0x10000302, 8) = ptradd((unique, 0x100002fa, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x10000302, 8) | (unique, 0x100002fa, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 114 | 0x3dcc38 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 115 | 0x3dcc38 | (unique, 0x10000312, 8) = ptradd((unique, 0x1000030a, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000030a, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 116 | 0x3dcc38 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 117 | 0x3dcc38 | (unique, 0x10000322, 8) = ptradd((unique, 0x1000031a, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x10000322, 8) | (unique, 0x1000031a, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 118 | 0x3dcc38 | (unique, 0x1000032a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 119 | 0x3dcc38 | (unique, 0x10000332, 8) = ptradd((unique, 0x1000032a, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x10000332, 8) | (unique, 0x1000032a, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3dcc38 | (unique, 0x1000033a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 121 | 0x3dcc38 | (unique, 0x10000342, 8) = ptradd((unique, 0x1000033a, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x10000342, 8) | (unique, 0x1000033a, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 122 | 0x3dcc38 | *((unique, 0x100002e2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e2, 8), (const, 0x0, 1) | exact |
| 123 | 0x3dcc38 | *((unique, 0x100002f2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f2, 8), (const, 0x0, 1) | exact |
| 124 | 0x3dcc38 | *((unique, 0x10000302, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000302, 8), (const, 0x0, 1) | exact |
| 125 | 0x3dcc38 | *((unique, 0x10000312, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000312, 8), (const, 0x0, 1) | exact |
| 126 | 0x3dcc38 | *((unique, 0x10000322, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000322, 8), (const, 0x0, 1) | exact |
| 127 | 0x3dcc38 | *((unique, 0x10000332, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000332, 8), (const, 0x0, 1) | exact |
| 128 | 0x3dcc38 | *((unique, 0x10000342, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000342, 8), (const, 0x0, 1) | exact |
| 129 | 0x3dcc3c | *((unique, 0x10000352, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000352, 8), (const, 0x0, 1) | exact |
| 130 | 0x3dcc3c | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 131 | 0x3dcc3c | (unique, 0x10000352, 8) = ptradd((unique, 0x1000034a, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000352, 8) | (unique, 0x1000034a, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3dcc3c | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 133 | 0x3dcc3c | (unique, 0x10000362, 8) = ptradd((unique, 0x1000035a, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x10000362, 8) | (unique, 0x1000035a, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 134 | 0x3dcc3c | (unique, 0x1000036a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000036a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 135 | 0x3dcc3c | (unique, 0x10000372, 8) = ptradd((unique, 0x1000036a, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x10000372, 8) | (unique, 0x1000036a, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 136 | 0x3dcc3c | (unique, 0x1000037a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000037a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 137 | 0x3dcc3c | (unique, 0x10000382, 8) = ptradd((unique, 0x1000037a, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x10000382, 8) | (unique, 0x1000037a, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 138 | 0x3dcc3c | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 139 | 0x3dcc3c | (unique, 0x10000392, 8) = ptradd((unique, 0x1000038a, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x10000392, 8) | (unique, 0x1000038a, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 140 | 0x3dcc3c | (unique, 0x1000039a, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000039a, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 141 | 0x3dcc3c | (unique, 0x100003a2, 8) = ptradd((unique, 0x1000039a, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x100003a2, 8) | (unique, 0x1000039a, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 142 | 0x3dcc3c | (unique, 0x100003aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 143 | 0x3dcc3c | (unique, 0x100003b2, 8) = ptradd((unique, 0x100003aa, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x100003b2, 8) | (unique, 0x100003aa, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 144 | 0x3dcc3c | (unique, 0x100003ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003ba, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 145 | 0x3dcc3c | (unique, 0x100003c2, 8) = ptradd((unique, 0x100003ba, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x100003c2, 8) | (unique, 0x100003ba, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 146 | 0x3dcc3c | *((unique, 0x10000362, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000362, 8), (const, 0x0, 1) | exact |
| 147 | 0x3dcc3c | *((unique, 0x10000372, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000372, 8), (const, 0x0, 1) | exact |
| 148 | 0x3dcc3c | *((unique, 0x10000382, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000382, 8), (const, 0x0, 1) | exact |
| 149 | 0x3dcc3c | *((unique, 0x10000392, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000392, 8), (const, 0x0, 1) | exact |
| 150 | 0x3dcc3c | *((unique, 0x100003a2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003a2, 8), (const, 0x0, 1) | exact |
| 151 | 0x3dcc3c | *((unique, 0x100003b2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b2, 8), (const, 0x0, 1) | exact |
| 152 | 0x3dcc3c | *((unique, 0x100003c2, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003c2, 8), (const, 0x0, 1) | exact |
| 153 | 0x3dcc40 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4808, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 154 | 0x3dcc48 | (ram, 0x3d0bd0, 8)((register, 0x4000, 8)) |  | (ram, 0x3d0bd0, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x3dcc50 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9498, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9498, 8) | inferred |
| 156 | 0x3dcc54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 157 | 0x3dcc58 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x3dcc58 | if ((unique, 0x31600, 1)) goto (ram, 0x3dcc64, 1) |  | (ram, 0x3dcc64, 1), (unique, 0x31600, 1) | inferred |
| 159 | 0x3dcc5c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 160 | 0x3dcc60 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 161 | 0x3dcc64 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 162 | 0x3dcc74 | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 163 | 0x3dcc74 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 164 | 0x3dcc74 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x48, 8)) | (unique, 0xe300, 8) | (unique, 0x10000142, 8), (const, 0x48, 8) | inferred |
| 165 | 0x3dcc78 | *((unique, 0xe300, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4010, 8) | exact |
| 166 | 0x3dcc78 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 167 | 0x3dcc78 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x50, 8)) | (unique, 0xe300, 8) | (unique, 0x10000152, 8), (const, 0x50, 8) | inferred |
| 168 | 0x3dcc7c | *((unique, 0xe300, 8)) = (register, 0x4018, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4018, 8) | exact |
| 169 | 0x3dcc7c | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 170 | 0x3dcc7c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x58, 8)) | (unique, 0xe300, 8) | (unique, 0x10000162, 8), (const, 0x58, 8) | inferred |
| 171 | 0x3dcc80 | branch((ram, 0x3dcc88, 1)) |  | (ram, 0x3dcc88, 1) | inferred |
| 172 | 0x3dcc84 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 173 | 0x3dcc88 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 174 | 0x3dcc98 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 175 | 0x3dcc98 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3dcb50\n0x3dcb74"]
    BB1["Block 1\n0x3dcc84\n0x3dcc84"]
    BB2["Block 2\n0x3dcb78\n0x3dcb84"]
    BB3["Block 3\n0x3dcb88\n0x3dcb8c"]
    BB4["Block 4\n0x3dcb90\n0x3dcb94"]
    BB5["Block 5\n0x3dcb98\n0x3dcba0"]
    BB6["Block 6\n0x3dcba4\n0x3dcbbc"]
    BB7["Block 7\n0x3dcbc0\n0x3dcc58"]
    BB8["Block 8\n0x3dcc5c\n0x3dcc60"]
    BB9["Block 9\n0x3dcc64\n0x3dcc80"]
    BB10["Block 10\n0x3dcc88\n0x3dcc98"]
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
| 0 | 0x3dcb50 | 0x3dcb74 | 0 | 2 |
| 1 | 0x3dcc84 | 0x3dcc84 | 1 | 1 |
| 2 | 0x3dcb78 | 0x3dcb84 | 1 | 2 |
| 3 | 0x3dcb88 | 0x3dcb8c | 1 | 2 |
| 4 | 0x3dcb90 | 0x3dcb94 | 1 | 1 |
| 5 | 0x3dcb98 | 0x3dcba0 | 3 | 2 |
| 6 | 0x3dcba4 | 0x3dcbbc | 1 | 1 |
| 7 | 0x3dcbc0 | 0x3dcc58 | 2 | 2 |
| 8 | 0x3dcc5c | 0x3dcc60 | 1 | 1 |
| 9 | 0x3dcc64 | 0x3dcc80 | 2 | 1 |
| 10 | 0x3dcc88 | 0x3dcc98 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3dcb50\n0x3dcb77"]
    BB1["Block 1\n0x3dcb78\n0x3dcb87"]
    BB2["Block 2\n0x3dcb88\n0x3dcb8f"]
    BB3["Block 3\n0x3dcb90\n0x3dcb97"]
    BB4["Block 4\n0x3dcb98\n0x3dcba3"]
    BB5["Block 5\n0x3dcba4\n0x3dcbbf"]
    BB6["Block 6\n0x3dcbc0\n0x3dcc5b"]
    BB7["Block 7\n0x3dcc5c\n0x3dcc63"]
    BB8["Block 8\n0x3dcc64\n0x3dcc83"]
    BB9["Block 9\n0x3dcc84\n0x3dcc87"]
    BB10["Block 10\n0x3dcc88\n0x3dcc9b"]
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
| 0 | 0x3dcb50 | 0x3dcb77 | 10 |
| 1 | 0x3dcb78 | 0x3dcb87 | 4 |
| 2 | 0x3dcb88 | 0x3dcb8f | 2 |
| 3 | 0x3dcb90 | 0x3dcb97 | 2 |
| 4 | 0x3dcb98 | 0x3dcba3 | 3 |
| 5 | 0x3dcba4 | 0x3dcbbf | 7 |
| 6 | 0x3dcbc0 | 0x3dcc5b | 39 |
| 7 | 0x3dcc5c | 0x3dcc63 | 2 |
| 8 | 0x3dcc64 | 0x3dcc83 | 8 |
| 9 | 0x3dcc84 | 0x3dcc87 | 1 |
| 10 | 0x3dcc88 | 0x3dcc9b | 5 |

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
| parameter | mh | mpg123_handle * |
| parameter | r_read | _func_ssize_t_void_ptr_void_ptr_size_t * |
| parameter | r_lseek | _func_off_t_void_ptr_off_t_int * |
| parameter | cleanup | _func_void_void_ptr * |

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
| global_write | addr: (unique, 0x100001b2, 8) |
| global_write | addr: (unique, 0x100001c2, 8) |
| global_write | addr: (unique, 0x100001d2, 8) |
| global_write | addr: (unique, 0x10000252, 8) |
| global_write | addr: (unique, 0x100001e2, 8) |
| global_write | addr: (unique, 0x100001f2, 8) |
| global_write | addr: (unique, 0x10000202, 8) |
| global_write | addr: (unique, 0x10000212, 8) |
| global_write | addr: (unique, 0x10000222, 8) |
| global_write | addr: (unique, 0x10000232, 8) |
| global_write | addr: (unique, 0x10000242, 8) |
| global_write | addr: (unique, 0x10000262, 8) |
| global_write | addr: (unique, 0x10000272, 8) |
| global_write | addr: (unique, 0x10000282, 8) |
| global_write | addr: (unique, 0x10000292, 8) |
| global_write | addr: (unique, 0x100002a2, 8) |
| global_write | addr: (unique, 0x100002b2, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_replace_reader_handle["mpg123_replace_reader_handle"]
    None_callee[""]
    mpg123_replace_reader_handle --->|"indirect"| None_callee
    memset_callee["memset"]
    mpg123_replace_reader_handle -->|"call"| memset_callee
    memset_callee["memset"]
    mpg123_replace_reader_handle -->|"call"| memset_callee
    memset_callee["memset"]
    mpg123_replace_reader_handle -->|"call"| memset_callee
    frame_fixed_reset_callee["frame_fixed_reset"]
    mpg123_replace_reader_handle -->|"call"| frame_fixed_reset_callee
    free_callee["free"]
    mpg123_replace_reader_handle -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3dcb94` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dcc08` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dcc18` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dcc40` | No | Yes | memset |
| `frame_fixed_reset` | `—` | `0x3d0bd0` | `0x3dcc48` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3dcc5c` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bc10` | — | — | INDIRECTION | No | Yes |
| `0x89ba38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | mpg123_replace_reader_handle | — | WRITE | Yes | Yes |
