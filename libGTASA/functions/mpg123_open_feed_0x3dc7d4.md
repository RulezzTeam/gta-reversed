# Function: `mpg123_open_feed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dc7d4` |
| **Signature** | `int mpg123_open_feed(mpg123_handle * mh)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x3dc7d4` .. `0x3dc96f` |

## Function Metadata

**Comment:**

libmpg123.c:466
DWARF DIE: 1f4824
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dc7d4
 * Signature: int mpg123_open_feed(mpg123_handle * mh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: frame_fixed_reset @ 0x3d0bd0 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (ram, 0x95d838, 8) | (global)
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: uchar * | uchar
 * TYPE: int | int
 * TYPE: reader * * | reader
 * TYPE: _func_void_mpg123_handle_ptr * | _func_void_mpg123_handle_ptr
 * TYPE: char * | char
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* libmpg123.c:466
   DWARF DIE: 1f4824
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int mpg123_open_feed(mpg123_handle *mh)

{
  reader **pprVar1;
  int iVar2;
  uchar *__ptr;
  char *__ptr_00;
  _func_void_mpg123_handle_ptr *p_Var3;
  
  if (mh != (mpg123_handle *)0x0) {
                    /* Begin: inline int mpg123_close(mpg123_handle * mh) */
    pprVar1 = &mh->rd;
    if ((*pprVar1 != (reader *)0x0) &&
       (p_Var3 = (*pprVar1)->close, p_Var3 != (_func_void_mpg123_handle_ptr *)0x0)) {
      (*p_Var3)(mh);
    }
    *pprVar1 = (reader *)0x0;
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
                    /* Begin: inline int INT123_open_feed(mpg123_handle * fr) */
    if ((mh->p).icy_interval < 1) {
                    /* Begin: inline void INT123_clear_icy(icy_meta * icy) */
      __ptr_00 = (mh->icy).data;
      if (__ptr_00 != (char *)0x0) {
        free(__ptr_00);
      }
      (mh->icy).data = (char *)0x0;
      *pprVar1 = readers + 2;
      (mh->rdat).flags = 0;
      iVar2 = (*readers[2].init)(mh);
      return iVar2 >> 0x1f;
    }
    if (((byte)(mh->p).flags >> 5 & 1) == 0) {
      fprintf(_stderr,
              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: Feed reader cannot do ICY parsing!\n"
              ,0x3fc);
      return -1;
    }
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dc7e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3dc7e8` | **CBRANCH** | `` | `(ram, 0x3dc8f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3dc7f0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3dc7f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 4 | `0x3dc7f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3dc7f8` | **CBRANCH** | `` | `(ram, 0x3dc80c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3dc7fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x3dc7fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3dc800` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3dc800` | **CBRANCH** | `` | `(ram, 0x3dc80c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3dc808` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x3dc808` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3dc808` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3dc80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 14 | `0x3dc80c` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3dc80c` | **MULTIEQUAL** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (ram, 0x95d838, 8), (ram, 0x95d838, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3dc80c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3dc80c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3dc810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x3dc810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3dc814` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x3dc814` | **CBRANCH** | `` | `(ram, 0x3dc834, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3dc824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x3dc824` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3dc824` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3dc824` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3dc824` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3dc828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 28 | `0x3dc828` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3dc828` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3dc828` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3dc828` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000a9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3dc82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x3dc82c` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3dc82c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3dc82c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0xb478, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3dc82c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3dc830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 38 | `0x3dc830` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3dc830` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3dc830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3dc834` | **MULTIEQUAL** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (ram, 0x95d838, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3dc834` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3dc840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x3dc840` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3dc840` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3dc840` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3dc840` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000d1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3dc848` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3dc848` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0xf80, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x3dc84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x3dc84c` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3dc84c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3dc84c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb438, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3dc854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000431, 8)` | Store value to memory address |
| 55 | `0x3dc854` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3dc854` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3dc854` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb428, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3dc854` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x3dc85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000439, 8)` | Store value to memory address |
| 60 | `0x3dc85c` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3dc85c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3dc85c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb430, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3dc85c` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x3dc864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x3dc864` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3dc864` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3dc864` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9520, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3dc868` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x3dc868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4850, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3dc86c` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x3dc86c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x3dc86c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4858, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3dc878` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3dc87c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 75 | `0x3dc87c` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3dc87c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3dc88c` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 78 | `0x3dc88c` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3dc88c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3dc898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3dc8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x3dc8a4` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3dc8a4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3dc8a4` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3dc8a4` | **PTRADD** | `(unique, 0x10000211, 8)` | `(unique, 0x10000209, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x3dc8a4` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3dc8a4` | **PTRADD** | `(unique, 0x10000221, 8)` | `(unique, 0x10000219, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3dc8a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x3dc8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0x0, 1)` | Store value to memory address |
| 90 | `0x3dc8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8), (const, 0x0, 1)` | Store value to memory address |
| 91 | `0x3dc8a8` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3dc8a8` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3dc8a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3dc8a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3dc8a8` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3dc8a8` | **PTRADD** | `(unique, 0x10000231, 8)` | `(unique, 0x10000229, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x3dc8a8` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3dc8a8` | **PTRADD** | `(unique, 0x10000241, 8)` | `(unique, 0x10000239, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x3dc8a8` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x3dc8a8` | **PTRADD** | `(unique, 0x10000251, 8)` | `(unique, 0x10000249, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x3dc8a8` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3dc8a8` | **PTRADD** | `(unique, 0x10000261, 8)` | `(unique, 0x10000259, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x3dc8a8` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3dc8a8` | **PTRADD** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3dc8a8` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3dc8a8` | **PTRADD** | `(unique, 0x10000281, 8)` | `(unique, 0x10000279, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3dc8a8` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3dc8a8` | **PTRADD** | `(unique, 0x10000291, 8)` | `(unique, 0x10000289, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3dc8a8` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3dc8a8` | **PTRADD** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000299, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3dc8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0x0, 1)` | Store value to memory address |
| 112 | `0x3dc8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0x0, 1)` | Store value to memory address |
| 113 | `0x3dc8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000261, 8), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0x3dc8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000271, 8), (const, 0x0, 1)` | Store value to memory address |
| 115 | `0x3dc8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000281, 8), (const, 0x0, 1)` | Store value to memory address |
| 116 | `0x3dc8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x3dc8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0x0, 1)` | Store value to memory address |
| 118 | `0x3dc8a8` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3dc8a8` | **PTRADD** | `(unique, 0x100002b1, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x3dc8a8` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3dc8a8` | **PTRADD** | `(unique, 0x100002c1, 8)` | `(unique, 0x100002b9, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x3dc8a8` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3dc8a8` | **PTRADD** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x3dc8a8` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x3dc8a8` | **PTRADD** | `(unique, 0x100002e1, 8)` | `(unique, 0x100002d9, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x3dc8a8` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3dc8a8` | **PTRADD** | `(unique, 0x100002f1, 8)` | `(unique, 0x100002e9, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x3dc8a8` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3dc8a8` | **PTRADD** | `(unique, 0x10000301, 8)` | `(unique, 0x100002f9, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x3dc8a8` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3dc8a8` | **PTRADD** | `(unique, 0x10000311, 8)` | `(unique, 0x10000309, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3dc8a8` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3dc8a8` | **PTRADD** | `(unique, 0x10000321, 8)` | `(unique, 0x10000319, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x3dc8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x0, 1)` | Store value to memory address |
| 135 | `0x3dc8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x0, 1)` | Store value to memory address |
| 136 | `0x3dc8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8), (const, 0x0, 1)` | Store value to memory address |
| 137 | `0x3dc8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 1)` | Store value to memory address |
| 138 | `0x3dc8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000301, 8), (const, 0x0, 1)` | Store value to memory address |
| 139 | `0x3dc8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0x0, 1)` | Store value to memory address |
| 140 | `0x3dc8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000321, 8), (const, 0x0, 1)` | Store value to memory address |
| 141 | `0x3dc8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x0, 1)` | Store value to memory address |
| 142 | `0x3dc8ac` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3dc8ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3dc8ac` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3dc8ac` | **PTRADD** | `(unique, 0x10000331, 8)` | `(unique, 0x10000329, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x3dc8ac` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x3dc8ac` | **PTRADD** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x3dc8ac` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3dc8ac` | **PTRADD** | `(unique, 0x10000351, 8)` | `(unique, 0x10000349, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x3dc8ac` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3dc8ac` | **PTRADD** | `(unique, 0x10000361, 8)` | `(unique, 0x10000359, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3dc8ac` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3dc8ac` | **PTRADD** | `(unique, 0x10000371, 8)` | `(unique, 0x10000369, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x3dc8ac` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3dc8ac` | **PTRADD** | `(unique, 0x10000381, 8)` | `(unique, 0x10000379, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x3dc8ac` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3dc8ac` | **PTRADD** | `(unique, 0x10000391, 8)` | `(unique, 0x10000389, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3dc8ac` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3dc8ac` | **PTRADD** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000399, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x3dc8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000341, 8), (const, 0x0, 1)` | Store value to memory address |
| 161 | `0x3dc8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000351, 8), (const, 0x0, 1)` | Store value to memory address |
| 162 | `0x3dc8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000361, 8), (const, 0x0, 1)` | Store value to memory address |
| 163 | `0x3dc8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000371, 8), (const, 0x0, 1)` | Store value to memory address |
| 164 | `0x3dc8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000381, 8), (const, 0x0, 1)` | Store value to memory address |
| 165 | `0x3dc8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000391, 8), (const, 0x0, 1)` | Store value to memory address |
| 166 | `0x3dc8ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8), (const, 0x0, 1)` | Store value to memory address |
| 167 | `0x3dc8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x0, 1)` | Store value to memory address |
| 168 | `0x3dc8b0` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3dc8b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3dc8b0` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x3dc8b0` | **PTRADD** | `(unique, 0x100003b1, 8)` | `(unique, 0x100003a9, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3dc8b0` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3dc8b0` | **PTRADD** | `(unique, 0x100003c1, 8)` | `(unique, 0x100003b9, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x3dc8b0` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3dc8b0` | **PTRADD** | `(unique, 0x100003d1, 8)` | `(unique, 0x100003c9, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3dc8b0` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3dc8b0` | **PTRADD** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x3dc8b0` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3dc8b0` | **PTRADD** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003e9, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x3dc8b0` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3dc8b0` | **PTRADD** | `(unique, 0x10000401, 8)` | `(unique, 0x100003f9, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3dc8b0` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3dc8b0` | **PTRADD** | `(unique, 0x10000411, 8)` | `(unique, 0x10000409, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x3dc8b0` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3dc8b0` | **PTRADD** | `(unique, 0x10000421, 8)` | `(unique, 0x10000419, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x3dc8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8), (const, 0x0, 1)` | Store value to memory address |
| 187 | `0x3dc8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8), (const, 0x0, 1)` | Store value to memory address |
| 188 | `0x3dc8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x0, 1)` | Store value to memory address |
| 189 | `0x3dc8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8), (const, 0x0, 1)` | Store value to memory address |
| 190 | `0x3dc8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x0, 1)` | Store value to memory address |
| 191 | `0x3dc8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x0, 1)` | Store value to memory address |
| 192 | `0x3dc8b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000421, 8), (const, 0x0, 1)` | Store value to memory address |
| 193 | `0x3dc8b4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 194 | `0x3dc8b4` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3dc8b4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3dc8bc` | **CALL** | `` | `(ram, 0x3d0bd0, 8), (register, 0x4000, 8)` | Direct function call |
| 197 | `0x3dc8bc` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3dc8bc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3dc8c4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9498, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3dc8c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 201 | `0x3dc8cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 202 | `0x3dc8cc` | **CBRANCH** | `` | `(ram, 0x3dc8d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 203 | `0x3dc8d0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 204 | `0x3dc8d0` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3dc8d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3dc8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 207 | `0x3dc8d4` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3dc8d4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3dc8d8` | **MULTIEQUAL** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (ram, 0x95d838, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3dc8d8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3dc8dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 212 | `0x3dc8dc` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3dc8dc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000181, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3dc8e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 215 | `0x3dc8e4` | **CBRANCH** | `` | `(ram, 0x3dc8fc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 216 | `0x3dc8ec` | **LOAD** | `(unique, 0x10000429, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 217 | `0x3dc8ec` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3dc8ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000191, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3dc8ec` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x10000429, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x3dc8f0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000062, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 221 | `0x3dc8f0` | **CBRANCH** | `` | `(ram, 0x3dc94c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3dc8f0` | **INT_RIGHT** | `(unique, 0x10000061, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 223 | `0x3dc8f0` | **INT_AND** | `(unique, 0x10000062, 1)` | `(unique, 0x10000061, 1), (const, 0x1, 1)` | Bitwise AND |
| 224 | `0x3dc8f4` | **MULTIEQUAL** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (ram, 0x95d838, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3dc8f4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3dc900` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3dc904` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 228 | `0x3dc904` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3dc908` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 230 | `0x3dc908` | **CBRANCH** | `` | `(ram, 0x3dc910, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 231 | `0x3dc90c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 232 | `0x3dc90c` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3dc90c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3dc910` | **MULTIEQUAL** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (ram, 0x95d838, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3dc910` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3dc920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8), (const, 0x0, 8)` | Store value to memory address |
| 237 | `0x3dc920` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3dc920` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3dc920` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3dc924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000079, 8)` | Store value to memory address |
| 241 | `0x3dc924` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3dc924` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3dc924` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0x95d778, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3dc924` | **PTRADD** | `(unique, 0x10000079, 8)` | `(unique, 0x10000071, 8), (const, 0x2, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x3dc928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 246 | `0x3dc928` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3dc928` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3dc928` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3dc928` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001c1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3dc934` | **CALLIND** | `(register, 0x4000, 4)` | `(ram, 0x95d838, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 251 | `0x3dc934` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3dc934` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3dc938` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 254 | `0x3dc93c` | **COPY** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8)` | Direct copy/assignment of a value |
| 255 | `0x3dc93c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 256 | `0x3dc948` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 257 | `0x3dc948` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 258 | `0x3dc948` | **COPY** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8)` | Direct copy/assignment of a value |
| 259 | `0x3dc948` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 260 | `0x3dc948` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 261 | `0x3dc948` | **COPY** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8)` | Direct copy/assignment of a value |
| 262 | `0x3dc948` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 263 | `0x3dc948` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 264 | `0x3dc948` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 265 | `0x3dc948` | **COPY** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8)` | Direct copy/assignment of a value |
| 266 | `0x3dc948` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 267 | `0x3dc948` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 268 | `0x3dc964` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000069, 8), (con...` | Direct function call |
| 269 | `0x3dc964` | **INDIRECT** | `(ram, 0x95d838, 8)` | `(ram, 0x95d838, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3dc964` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3dc964` | **COPY** | `(unique, 0x10000069, 8)` | `(const, 0x81e52a, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __ptr | (register, 0x4000, 8) | ? | — | 200 | 204 | 4 |
| iVar2 | (register, 0x4000, 4) | ? | — | 324 | 325 | 1 |
| pprVar1 | (unique, 0x24100, 8) | ? | — | 34 | 889 | 855 |
| p_Var3 | (register, 0x4040, 8) | ? | — | 38 | 44 | 6 |
| __ptr_00 | (register, 0x4000, 8) | ? | — | 286 | 290 | 4 |
| mh | (register, 0x4000, 8) | ? | — | 23 | 1026 | 1003 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mh | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 74

## Decompiler AST

Nodes: 560 | Edges: 559

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dc7d4 | — |
| block_1 | BlockNode | B1 | 0x3dc7ec | — |
| block_2 | BlockNode | B2 | 0x3dc7fc | — |
| block_3 | BlockNode | B3 | 0x3dc804 | — |
| block_4 | BlockNode | B4 | 0x3dc80c | — |
| block_5 | BlockNode | B5 | 0x3dc818 | — |
| block_6 | BlockNode | B6 | 0x3dc834 | — |
| block_7 | BlockNode | B7 | 0x3dc8d0 | — |
| block_8 | BlockNode | B8 | 0x3dc8d8 | — |
| block_9 | BlockNode | B9 | 0x3dc8fc | — |
| block_10 | BlockNode | B10 | 0x3dc90c | — |
| block_11 | BlockNode | B11 | 0x3dc910 | — |
| block_12 | BlockNode | B12 | 0x3dc8e8 | — |
| block_13 | BlockNode | B13 | 0x3dc93c | — |
| block_14 | BlockNode | B14 | 0x3dc8f4 | — |
| stmt_0 | StmtNode | assignment | 0x3dc7e8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3dc7e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3dc8f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dc7f0 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x3dc7f4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3dc7f8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3dc7f8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3dc80c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3dc7fc | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3dc7fc | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dc800 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3dc800 | 9 |
| expr_19 | ExprNode | None (ram, 0x3dc80c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x3dc808 | 10 |
| expr_21 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3dc808 | 11 |
| expr_23 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x2c, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3dc808 | 12 |
| expr_25 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x2c, 4) | — | — |
| stmt_26 | StmtNode | store | 0x3dc80c | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3dc80c | 14 |
| expr_29 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x2f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3dc80c | 15 |
| expr_31 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (ram, 0x95d838, 8), (ram, 0x95d838, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3dc80c | 16 |
| expr_33 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x2f, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3dc80c | 17 |
| expr_35 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3dc810 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3dc810 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3dc814 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3dc814 | 21 |
| expr_43 | ExprNode | None (ram, 0x3dc834, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | store | 0x3dc824 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3dc824 | 23 |
| expr_47 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x3e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3dc824 | 24 |
| expr_49 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x3e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3dc824 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3dc824 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a1, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3dc828 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3dc828 | 28 |
| expr_57 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3dc828 | 29 |
| expr_59 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3dc828 | 30 |
| expr_61 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3dc828 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a9, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3dc82c | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3dc82c | 33 |
| expr_67 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x4c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3dc82c | 34 |
| expr_69 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x4c, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3dc82c | 35 |
| expr_71 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0xb478, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3dc82c | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3dc830 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3dc830 | 38 |
| expr_77 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x4f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3dc830 | 39 |
| expr_79 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x4f, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3dc830 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3dc834 | 41 |
| expr_83 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (ram, 0x95d838, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3dc834 | 42 |
| expr_85 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_86 | StmtNode | store | 0x3dc840 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3dc840 | 44 |
| expr_89 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x59, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3dc840 | 45 |
| expr_91 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x59, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3dc840 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3dc840 | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d1, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3dc848 | 48 |
| expr_97 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3dc848 | 49 |
| expr_99 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0xf80, 8) | — | — |
| stmt_100 | StmtNode | store | 0x3dc84c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3dc84c | 51 |
| expr_103 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x68, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3dc84c | 52 |
| expr_105 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x68, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3dc84c | 53 |
| expr_107 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb438, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3dc854 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000431, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3dc854 | 55 |
| expr_111 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x6f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3dc854 | 56 |
| expr_113 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x6f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3dc854 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb428, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3dc854 | 58 |
| expr_117 | ExprNode | (unique, 0x10000431, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | store | 0x3dc85c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000439, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3dc85c | 60 |
| expr_121 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x76, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3dc85c | 61 |
| expr_123 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x76, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3dc85c | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb430, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3dc85c | 63 |
| expr_127 | ExprNode | (unique, 0x10000439, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | store | 0x3dc864 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3dc864 | 65 |
| expr_131 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x7e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3dc864 | 66 |
| expr_133 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x7e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3dc864 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9520, 8) | — | — |
| stmt_136 | StmtNode | load | 0x3dc868 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3dc868 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4850, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3dc86c | 70 |
| expr_141 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3dc86c | 71 |
| expr_143 | ExprNode | (register, 0x4010, 8) (unique, 0x4d100, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3dc86c | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4858, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3dc878 | 73 |
| expr_147 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_148 | StmtNode | call | 0x3dc87c | 74 |
| expr_149 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x3dc87c | 75 |
| expr_151 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x92, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3dc87c | 76 |
| expr_153 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x92, 4) | — | — |
| stmt_154 | StmtNode | call | 0x3dc88c | 77 |
| expr_155 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f0... | — | — |
| stmt_156 | StmtNode | assignment | 0x3dc88c | 78 |
| expr_157 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x9a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3dc88c | 79 |
| expr_159 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x9a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3dc898 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | store | 0x3dc8a4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3dc8a4 | 82 |
| expr_165 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0xb1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3dc8a4 | 83 |
| expr_167 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xb1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3dc8a4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000209, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3dc8a4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000209, 8), (const, 0x20, 8), (const, 0x... | — | — |
| stmt_172 | StmtNode | assignment | 0x3dc8a4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000219, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3dc8a4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000219, 8), (const, 0x21, 8), (const, 0x... | — | — |
| stmt_176 | StmtNode | store | 0x3dc8a4 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | store | 0x3dc8a8 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | store | 0x3dc8a8 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b1, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3dc8a8 | 91 |
| expr_183 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x15a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3dc8a8 | 92 |
| expr_185 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x15b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3dc8a8 | 93 |
| expr_187 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x15a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3dc8a8 | 94 |
| expr_189 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x15b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3dc8a8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3dc8a8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000229, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x3dc8a8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3dc8a8 | 98 |
| expr_197 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000239, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_198 | StmtNode | assignment | 0x3dc8a8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000249, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3dc8a8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000251, 8) (unique, 0x10000249, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_202 | StmtNode | assignment | 0x3dc8a8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000259, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3dc8a8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000259, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_206 | StmtNode | assignment | 0x3dc8a8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3dc8a8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000269, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_210 | StmtNode | assignment | 0x3dc8a8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3dc8a8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000279, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_214 | StmtNode | assignment | 0x3dc8a8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000289, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3dc8a8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000289, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_218 | StmtNode | assignment | 0x3dc8a8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3dc8a8 | 110 |
| expr_221 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000299, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_222 | StmtNode | store | 0x3dc8a8 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | store | 0x3dc8a8 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | store | 0x3dc8a8 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000261, 8), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | store | 0x3dc8a8 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000271, 8), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | store | 0x3dc8a8 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000281, 8), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | store | 0x3dc8a8 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | store | 0x3dc8a8 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3dc8a8 | 118 |
| expr_237 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3dc8a8 | 119 |
| expr_239 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100002a9, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_240 | StmtNode | assignment | 0x3dc8a8 | 120 |
| expr_241 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3dc8a8 | 121 |
| expr_243 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100002b9, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_244 | StmtNode | assignment | 0x3dc8a8 | 122 |
| expr_245 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3dc8a8 | 123 |
| expr_247 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_248 | StmtNode | assignment | 0x3dc8a8 | 124 |
| expr_249 | ExprNode | (unique, 0x100002d9, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3dc8a8 | 125 |
| expr_251 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100002d9, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_252 | StmtNode | assignment | 0x3dc8a8 | 126 |
| expr_253 | ExprNode | (unique, 0x100002e9, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3dc8a8 | 127 |
| expr_255 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100002e9, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_256 | StmtNode | assignment | 0x3dc8a8 | 128 |
| expr_257 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3dc8a8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000301, 8) (unique, 0x100002f9, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_260 | StmtNode | assignment | 0x3dc8a8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3dc8a8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000309, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_264 | StmtNode | assignment | 0x3dc8a8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000319, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3dc8a8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000319, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_268 | StmtNode | store | 0x3dc8a8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | store | 0x3dc8a8 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | store | 0x3dc8a8 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e1, 8), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | store | 0x3dc8a8 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | store | 0x3dc8a8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000301, 8), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | store | 0x3dc8a8 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | store | 0x3dc8a8 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000321, 8), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | store | 0x3dc8ac | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3dc8ac | 142 |
| expr_285 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0xb6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3dc8ac | 143 |
| expr_287 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xb6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3dc8ac | 144 |
| expr_289 | ExprNode | (unique, 0x10000329, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3dc8ac | 145 |
| expr_291 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000329, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_292 | StmtNode | assignment | 0x3dc8ac | 146 |
| expr_293 | ExprNode | (unique, 0x10000339, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3dc8ac | 147 |
| expr_295 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000339, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_296 | StmtNode | assignment | 0x3dc8ac | 148 |
| expr_297 | ExprNode | (unique, 0x10000349, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3dc8ac | 149 |
| expr_299 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000349, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_300 | StmtNode | assignment | 0x3dc8ac | 150 |
| expr_301 | ExprNode | (unique, 0x10000359, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3dc8ac | 151 |
| expr_303 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000359, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_304 | StmtNode | assignment | 0x3dc8ac | 152 |
| expr_305 | ExprNode | (unique, 0x10000369, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3dc8ac | 153 |
| expr_307 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000369, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_308 | StmtNode | assignment | 0x3dc8ac | 154 |
| expr_309 | ExprNode | (unique, 0x10000379, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3dc8ac | 155 |
| expr_311 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000379, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_312 | StmtNode | assignment | 0x3dc8ac | 156 |
| expr_313 | ExprNode | (unique, 0x10000389, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3dc8ac | 157 |
| expr_315 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000389, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_316 | StmtNode | assignment | 0x3dc8ac | 158 |
| expr_317 | ExprNode | (unique, 0x10000399, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3dc8ac | 159 |
| expr_319 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x10000399, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_320 | StmtNode | store | 0x3dc8ac | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000341, 8), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | store | 0x3dc8ac | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000351, 8), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | store | 0x3dc8ac | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000361, 8), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | store | 0x3dc8ac | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000371, 8), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | store | 0x3dc8ac | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000381, 8), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | store | 0x3dc8ac | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000391, 8), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | store | 0x3dc8ac | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a1, 8), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | store | 0x3dc8b0 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3dc8b0 | 168 |
| expr_337 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0xb9, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3dc8b0 | 169 |
| expr_339 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xb9, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3dc8b0 | 170 |
| expr_341 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3dc8b0 | 171 |
| expr_343 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100003a9, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_344 | StmtNode | assignment | 0x3dc8b0 | 172 |
| expr_345 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3dc8b0 | 173 |
| expr_347 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x100003b9, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_348 | StmtNode | assignment | 0x3dc8b0 | 174 |
| expr_349 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3dc8b0 | 175 |
| expr_351 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100003c9, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_352 | StmtNode | assignment | 0x3dc8b0 | 176 |
| expr_353 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3dc8b0 | 177 |
| expr_355 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100003d9, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_356 | StmtNode | assignment | 0x3dc8b0 | 178 |
| expr_357 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3dc8b0 | 179 |
| expr_359 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003e9, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_360 | StmtNode | assignment | 0x3dc8b0 | 180 |
| expr_361 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3dc8b0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100003f9, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_364 | StmtNode | assignment | 0x3dc8b0 | 182 |
| expr_365 | ExprNode | (unique, 0x10000409, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3dc8b0 | 183 |
| expr_367 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000409, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_368 | StmtNode | assignment | 0x3dc8b0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000419, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3dc8b0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000419, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_372 | StmtNode | store | 0x3dc8b0 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c1, 8), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | store | 0x3dc8b0 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d1, 8), (const, 0x0, 1) | — | — |
| stmt_376 | StmtNode | store | 0x3dc8b0 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | store | 0x3dc8b0 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f1, 8), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | store | 0x3dc8b0 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | store | 0x3dc8b0 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | store | 0x3dc8b0 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000421, 8), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | call | 0x3dc8b4 | 193 |
| expr_387 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x480... | — | — |
| stmt_388 | StmtNode | assignment | 0x3dc8b4 | 194 |
| expr_389 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0xbb, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3dc8b4 | 195 |
| expr_391 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xbb, 4) | — | — |
| stmt_392 | StmtNode | call | 0x3dc8bc | 196 |
| expr_393 | ExprNode | None (ram, 0x3d0bd0, 8), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x3dc8bc | 197 |
| expr_395 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0xbe, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3dc8bc | 198 |
| expr_397 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xbe, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3dc8c4 | 199 |
| expr_399 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9498, 8) | — | — |
| stmt_400 | StmtNode | load | 0x3dc8c8 | 200 |
| expr_401 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x3dc8cc | 201 |
| expr_403 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x3dc8cc | 202 |
| expr_405 | ExprNode | None (ram, 0x3dc8d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_406 | StmtNode | call | 0x3dc8d0 | 203 |
| expr_407 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3dc8d0 | 204 |
| expr_409 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0xcc, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3dc8d0 | 205 |
| expr_411 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xcc, 4) | — | — |
| stmt_412 | StmtNode | store | 0x3dc8d4 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3dc8d4 | 207 |
| expr_415 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0xcf, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3dc8d4 | 208 |
| expr_417 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xcf, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3dc8d8 | 209 |
| expr_419 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (ram, 0x95d838, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3dc8d8 | 210 |
| expr_421 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_422 | StmtNode | load | 0x3dc8dc | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3dc8dc | 212 |
| expr_425 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3dc8dc | 213 |
| expr_427 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000181, 8), (const, 0x128, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x3dc8e4 | 214 |
| expr_429 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x3dc8e4 | 215 |
| expr_431 | ExprNode | None (ram, 0x3dc8fc, 1), (unique, 0x2400, 1) | — | — |
| stmt_432 | StmtNode | load | 0x3dc8ec | 216 |
| expr_433 | ExprNode | (unique, 0x10000429, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x3dc8ec | 217 |
| expr_435 | ExprNode | (unique, 0x10000191, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3dc8ec | 218 |
| expr_437 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000191, 8), (const, 0x8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3dc8ec | 219 |
| expr_439 | ExprNode | (unique, 0x4a300, 1) (unique, 0x10000429, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3dc8f0 | 220 |
| expr_441 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000062, 1), (const, 0x0, 1) | — | — |
| stmt_442 | StmtNode | branch | 0x3dc8f0 | 221 |
| expr_443 | ExprNode | None (ram, 0x3dc94c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x3dc8f0 | 222 |
| expr_445 | ExprNode | (unique, 0x10000061, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x3dc8f0 | 223 |
| expr_447 | ExprNode | (unique, 0x10000062, 1) (unique, 0x10000061, 1), (const, 0x1, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x3dc8f4 | 224 |
| expr_449 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (ram, 0x95d838, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3dc8f4 | 225 |
| expr_451 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3dc900 | 226 |
| expr_453 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_454 | StmtNode | load | 0x3dc904 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x3dc904 | 228 |
| expr_457 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3dc908 | 229 |
| expr_459 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | branch | 0x3dc908 | 230 |
| expr_461 | ExprNode | None (ram, 0x3dc910, 1), (unique, 0x31600, 1) | — | — |
| stmt_462 | StmtNode | call | 0x3dc90c | 231 |
| expr_463 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x3dc90c | 232 |
| expr_465 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x122, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x3dc90c | 233 |
| expr_467 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x122, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x3dc910 | 234 |
| expr_469 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (ram, 0x95d838, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x3dc910 | 235 |
| expr_471 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_472 | StmtNode | store | 0x3dc920 | 236 |
| expr_473 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x3dc920 | 237 |
| expr_475 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x135, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x3dc920 | 238 |
| expr_477 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x135, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x3dc920 | 239 |
| expr_479 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_480 | StmtNode | store | 0x3dc924 | 240 |
| expr_481 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000079, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x3dc924 | 241 |
| expr_483 | ExprNode | (ram, 0x95d838, 8) (ram, 0x95d838, 8), (const, 0x137, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dc7e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3dc7e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc8f4, 1) |  | (ram, 0x3dc8f4, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3dc7f0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 3 | 0x3dc7f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 4 | 0x3dc7f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3dc7f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc80c, 1) |  | (ram, 0x3dc80c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3dc7fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x3dc7fc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x3dc800 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3dc800 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc80c, 1) |  | (ram, 0x3dc80c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3dc808 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x3dc808 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x2c, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x2c, 4) | inferred |
| 12 | 0x3dc808 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2c, 4) | inferred |
| 13 | 0x3dc80c | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 14 | 0x3dc80c | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x2f, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x2f, 4) | inferred |
| 15 | 0x3dc80c | (ram, 0x95d838, 8) = phi((ram, 0x95d838, 8), (ram, 0x95d838, 8), (ram, 0x95d838, 8)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (ram, 0x95d838, 8), (ram, 0x95d838, 8) | inferred |
| 16 | 0x3dc80c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2f, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2f, 4) | inferred |
| 17 | 0x3dc80c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 18 | 0x3dc810 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x3dc810 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 20 | 0x3dc814 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3dc814 | if ((unique, 0x31500, 1)) goto (ram, 0x3dc834, 1) |  | (ram, 0x3dc834, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x3dc824 | *((unique, 0x100000a1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x0, 4) | exact |
| 23 | 0x3dc824 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x3e, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x3e, 4) | inferred |
| 24 | 0x3dc824 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x3e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x3e, 4) | inferred |
| 25 | 0x3dc824 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 26 | 0x3dc824 | (unique, 0x100000a1, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 27 | 0x3dc828 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 28 | 0x3dc828 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x45, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x45, 4) | inferred |
| 29 | 0x3dc828 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x45, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x45, 4) | inferred |
| 30 | 0x3dc828 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 31 | 0x3dc828 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a9, 8), (const, 0x10, 8) | inferred |
| 32 | 0x3dc82c | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 33 | 0x3dc82c | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x4c, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x4c, 4) | inferred |
| 34 | 0x3dc82c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x4c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x4c, 4) | inferred |
| 35 | 0x3dc82c | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0xb478, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0xb478, 8) | inferred |
| 36 | 0x3dc82c | (unique, 0xe300, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 37 | 0x3dc830 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 38 | 0x3dc830 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x4f, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x4f, 4) | inferred |
| 39 | 0x3dc830 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x4f, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x4f, 4) | inferred |
| 40 | 0x3dc830 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 41 | 0x3dc834 | (ram, 0x95d838, 8) = phi((ram, 0x95d838, 8), (ram, 0x95d838, 8)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (ram, 0x95d838, 8) | inferred |
| 42 | 0x3dc834 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 43 | 0x3dc840 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 44 | 0x3dc840 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x59, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x59, 4) | inferred |
| 45 | 0x3dc840 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x59, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x59, 4) | inferred |
| 46 | 0x3dc840 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x100000d1, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 47 | 0x3dc840 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d1, 8), (const, 0x10, 8) | inferred |
| 48 | 0x3dc848 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 49 | 0x3dc848 | (unique, 0x24100, 8) = ptradd((unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0xf80, 8)) | (unique, 0x24100, 8) | (unique, 0x100000e1, 8), (const, 0x1, 8), (const, 0xf80, 8) | inferred |
| 50 | 0x3dc84c | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 51 | 0x3dc84c | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x68, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x68, 4) | inferred |
| 52 | 0x3dc84c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x68, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x68, 4) | inferred |
| 53 | 0x3dc84c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb438, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb438, 8) | inferred |
| 54 | 0x3dc854 | *((unique, 0xe300, 8)) = (unique, 0x10000431, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000431, 8) | exact |
| 55 | 0x3dc854 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x6f, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x6f, 4) | inferred |
| 56 | 0x3dc854 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x6f, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x6f, 4) | inferred |
| 57 | 0x3dc854 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb428, 8) | inferred |
| 58 | 0x3dc854 | (unique, 0x10000431, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000431, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 59 | 0x3dc85c | *((unique, 0xe300, 8)) = (unique, 0x10000439, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000439, 8) | exact |
| 60 | 0x3dc85c | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x76, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x76, 4) | inferred |
| 61 | 0x3dc85c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x76, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x76, 4) | inferred |
| 62 | 0x3dc85c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb430, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb430, 8) | inferred |
| 63 | 0x3dc85c | (unique, 0x10000439, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000439, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 64 | 0x3dc864 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 65 | 0x3dc864 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x7e, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x7e, 4) | inferred |
| 66 | 0x3dc864 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x7e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x7e, 4) | inferred |
| 67 | 0x3dc864 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9520, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9520, 8) | inferred |
| 68 | 0x3dc868 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x3dc868 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4850, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4850, 8) | inferred |
| 70 | 0x3dc86c | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x3dc86c | (register, 0x4010, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4010, 8) | (unique, 0x4d100, 4) | inferred |
| 72 | 0x3dc86c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4858, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4858, 8) | inferred |
| 73 | 0x3dc878 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 74 | 0x3dc87c | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 75 | 0x3dc87c | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x92, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x92, 4) | inferred |
| 76 | 0x3dc87c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x92, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x92, 4) | inferred |
| 77 | 0x3dc88c | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f00, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 78 | 0x3dc88c | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x9a, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x9a, 4) | inferred |
| 79 | 0x3dc88c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x9a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x9a, 4) | inferred |
| 80 | 0x3dc898 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 81 | 0x3dc8a4 | *((unique, 0x10000211, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (const, 0x0, 1) | exact |
| 82 | 0x3dc8a4 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0xb1, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0xb1, 4) | inferred |
| 83 | 0x3dc8a4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xb1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xb1, 4) | inferred |
| 84 | 0x3dc8a4 | (unique, 0x10000209, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000209, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 85 | 0x3dc8a4 | (unique, 0x10000211, 8) = ptradd((unique, 0x10000209, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000209, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 86 | 0x3dc8a4 | (unique, 0x10000219, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000219, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 87 | 0x3dc8a4 | (unique, 0x10000221, 8) = ptradd((unique, 0x10000219, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000219, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 88 | 0x3dc8a4 | *((unique, 0x10000221, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000221, 8), (const, 0x0, 1) | exact |
| 89 | 0x3dc8a8 | *((unique, 0x10000231, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000231, 8), (const, 0x0, 1) | exact |
| 90 | 0x3dc8a8 | *((unique, 0x100002b1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b1, 8), (const, 0x0, 1) | exact |
| 91 | 0x3dc8a8 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x15a, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x15a, 4) | inferred |
| 92 | 0x3dc8a8 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x15b, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x15b, 4) | inferred |
| 93 | 0x3dc8a8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x15a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x15a, 4) | inferred |
| 94 | 0x3dc8a8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x15b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x15b, 4) | inferred |
| 95 | 0x3dc8a8 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 96 | 0x3dc8a8 | (unique, 0x10000231, 8) = ptradd((unique, 0x10000229, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000229, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 97 | 0x3dc8a8 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 98 | 0x3dc8a8 | (unique, 0x10000241, 8) = ptradd((unique, 0x10000239, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000239, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 99 | 0x3dc8a8 | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 100 | 0x3dc8a8 | (unique, 0x10000251, 8) = ptradd((unique, 0x10000249, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x10000251, 8) | (unique, 0x10000249, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 101 | 0x3dc8a8 | (unique, 0x10000259, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000259, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 102 | 0x3dc8a8 | (unique, 0x10000261, 8) = ptradd((unique, 0x10000259, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000259, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 103 | 0x3dc8a8 | (unique, 0x10000269, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 104 | 0x3dc8a8 | (unique, 0x10000271, 8) = ptradd((unique, 0x10000269, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 105 | 0x3dc8a8 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 106 | 0x3dc8a8 | (unique, 0x10000281, 8) = ptradd((unique, 0x10000279, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000279, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 107 | 0x3dc8a8 | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 108 | 0x3dc8a8 | (unique, 0x10000291, 8) = ptradd((unique, 0x10000289, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000289, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 109 | 0x3dc8a8 | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 110 | 0x3dc8a8 | (unique, 0x100002a1, 8) = ptradd((unique, 0x10000299, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000299, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 111 | 0x3dc8a8 | *((unique, 0x10000241, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000241, 8), (const, 0x0, 1) | exact |
| 112 | 0x3dc8a8 | *((unique, 0x10000251, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000251, 8), (const, 0x0, 1) | exact |
| 113 | 0x3dc8a8 | *((unique, 0x10000261, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000261, 8), (const, 0x0, 1) | exact |
| 114 | 0x3dc8a8 | *((unique, 0x10000271, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000271, 8), (const, 0x0, 1) | exact |
| 115 | 0x3dc8a8 | *((unique, 0x10000281, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000281, 8), (const, 0x0, 1) | exact |
| 116 | 0x3dc8a8 | *((unique, 0x10000291, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000291, 8), (const, 0x0, 1) | exact |
| 117 | 0x3dc8a8 | *((unique, 0x100002a1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a1, 8), (const, 0x0, 1) | exact |
| 118 | 0x3dc8a8 | (unique, 0x100002a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002a9, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 119 | 0x3dc8a8 | (unique, 0x100002b1, 8) = ptradd((unique, 0x100002a9, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 120 | 0x3dc8a8 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 121 | 0x3dc8a8 | (unique, 0x100002c1, 8) = ptradd((unique, 0x100002b9, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100002b9, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 122 | 0x3dc8a8 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 123 | 0x3dc8a8 | (unique, 0x100002d1, 8) = ptradd((unique, 0x100002c9, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 124 | 0x3dc8a8 | (unique, 0x100002d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002d9, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 125 | 0x3dc8a8 | (unique, 0x100002e1, 8) = ptradd((unique, 0x100002d9, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100002d9, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 126 | 0x3dc8a8 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 127 | 0x3dc8a8 | (unique, 0x100002f1, 8) = ptradd((unique, 0x100002e9, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100002e9, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 128 | 0x3dc8a8 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 129 | 0x3dc8a8 | (unique, 0x10000301, 8) = ptradd((unique, 0x100002f9, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000301, 8) | (unique, 0x100002f9, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 130 | 0x3dc8a8 | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 131 | 0x3dc8a8 | (unique, 0x10000311, 8) = ptradd((unique, 0x10000309, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000309, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3dc8a8 | (unique, 0x10000319, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000319, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 133 | 0x3dc8a8 | (unique, 0x10000321, 8) = ptradd((unique, 0x10000319, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000319, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 134 | 0x3dc8a8 | *((unique, 0x100002c1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x0, 1) | exact |
| 135 | 0x3dc8a8 | *((unique, 0x100002d1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x0, 1) | exact |
| 136 | 0x3dc8a8 | *((unique, 0x100002e1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e1, 8), (const, 0x0, 1) | exact |
| 137 | 0x3dc8a8 | *((unique, 0x100002f1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 1) | exact |
| 138 | 0x3dc8a8 | *((unique, 0x10000301, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000301, 8), (const, 0x0, 1) | exact |
| 139 | 0x3dc8a8 | *((unique, 0x10000311, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0x0, 1) | exact |
| 140 | 0x3dc8a8 | *((unique, 0x10000321, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000321, 8), (const, 0x0, 1) | exact |
| 141 | 0x3dc8ac | *((unique, 0x10000331, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x0, 1) | exact |
| 142 | 0x3dc8ac | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0xb6, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0xb6, 4) | inferred |
| 143 | 0x3dc8ac | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xb6, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xb6, 4) | inferred |
| 144 | 0x3dc8ac | (unique, 0x10000329, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000329, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 145 | 0x3dc8ac | (unique, 0x10000331, 8) = ptradd((unique, 0x10000329, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000329, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 146 | 0x3dc8ac | (unique, 0x10000339, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000339, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 147 | 0x3dc8ac | (unique, 0x10000341, 8) = ptradd((unique, 0x10000339, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 148 | 0x3dc8ac | (unique, 0x10000349, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000349, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 149 | 0x3dc8ac | (unique, 0x10000351, 8) = ptradd((unique, 0x10000349, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000349, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 150 | 0x3dc8ac | (unique, 0x10000359, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000359, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 151 | 0x3dc8ac | (unique, 0x10000361, 8) = ptradd((unique, 0x10000359, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000359, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 152 | 0x3dc8ac | (unique, 0x10000369, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 153 | 0x3dc8ac | (unique, 0x10000371, 8) = ptradd((unique, 0x10000369, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000369, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 154 | 0x3dc8ac | (unique, 0x10000379, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000379, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 155 | 0x3dc8ac | (unique, 0x10000381, 8) = ptradd((unique, 0x10000379, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x10000381, 8) | (unique, 0x10000379, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 156 | 0x3dc8ac | (unique, 0x10000389, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000389, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 157 | 0x3dc8ac | (unique, 0x10000391, 8) = ptradd((unique, 0x10000389, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000389, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 158 | 0x3dc8ac | (unique, 0x10000399, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000399, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 159 | 0x3dc8ac | (unique, 0x100003a1, 8) = ptradd((unique, 0x10000399, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000399, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 160 | 0x3dc8ac | *((unique, 0x10000341, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000341, 8), (const, 0x0, 1) | exact |
| 161 | 0x3dc8ac | *((unique, 0x10000351, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000351, 8), (const, 0x0, 1) | exact |
| 162 | 0x3dc8ac | *((unique, 0x10000361, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000361, 8), (const, 0x0, 1) | exact |
| 163 | 0x3dc8ac | *((unique, 0x10000371, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000371, 8), (const, 0x0, 1) | exact |
| 164 | 0x3dc8ac | *((unique, 0x10000381, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000381, 8), (const, 0x0, 1) | exact |
| 165 | 0x3dc8ac | *((unique, 0x10000391, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000391, 8), (const, 0x0, 1) | exact |
| 166 | 0x3dc8ac | *((unique, 0x100003a1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003a1, 8), (const, 0x0, 1) | exact |
| 167 | 0x3dc8b0 | *((unique, 0x100003b1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b1, 8), (const, 0x0, 1) | exact |
| 168 | 0x3dc8b0 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0xb9, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0xb9, 4) | inferred |
| 169 | 0x3dc8b0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xb9, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xb9, 4) | inferred |
| 170 | 0x3dc8b0 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 171 | 0x3dc8b0 | (unique, 0x100003b1, 8) = ptradd((unique, 0x100003a9, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x100003b1, 8) | (unique, 0x100003a9, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 172 | 0x3dc8b0 | (unique, 0x100003b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003b9, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 173 | 0x3dc8b0 | (unique, 0x100003c1, 8) = ptradd((unique, 0x100003b9, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x100003c1, 8) | (unique, 0x100003b9, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 174 | 0x3dc8b0 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003c9, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 175 | 0x3dc8b0 | (unique, 0x100003d1, 8) = ptradd((unique, 0x100003c9, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100003c9, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 176 | 0x3dc8b0 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 177 | 0x3dc8b0 | (unique, 0x100003e1, 8) = ptradd((unique, 0x100003d9, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003d9, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 178 | 0x3dc8b0 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 179 | 0x3dc8b0 | (unique, 0x100003f1, 8) = ptradd((unique, 0x100003e9, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003e9, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 180 | 0x3dc8b0 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100003f9, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 181 | 0x3dc8b0 | (unique, 0x10000401, 8) = ptradd((unique, 0x100003f9, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003f9, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 182 | 0x3dc8b0 | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 183 | 0x3dc8b0 | (unique, 0x10000411, 8) = ptradd((unique, 0x10000409, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000409, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 184 | 0x3dc8b0 | (unique, 0x10000419, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000419, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 185 | 0x3dc8b0 | (unique, 0x10000421, 8) = ptradd((unique, 0x10000419, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000419, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 186 | 0x3dc8b0 | *((unique, 0x100003c1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003c1, 8), (const, 0x0, 1) | exact |
| 187 | 0x3dc8b0 | *((unique, 0x100003d1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003d1, 8), (const, 0x0, 1) | exact |
| 188 | 0x3dc8b0 | *((unique, 0x100003e1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e1, 8), (const, 0x0, 1) | exact |
| 189 | 0x3dc8b0 | *((unique, 0x100003f1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f1, 8), (const, 0x0, 1) | exact |
| 190 | 0x3dc8b0 | *((unique, 0x10000401, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000401, 8), (const, 0x0, 1) | exact |
| 191 | 0x3dc8b0 | *((unique, 0x10000411, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000411, 8), (const, 0x0, 1) | exact |
| 192 | 0x3dc8b0 | *((unique, 0x10000421, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000421, 8), (const, 0x0, 1) | exact |
| 193 | 0x3dc8b4 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4808, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 194 | 0x3dc8b4 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0xbb, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0xbb, 4) | inferred |
| 195 | 0x3dc8b4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xbb, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xbb, 4) | inferred |
| 196 | 0x3dc8bc | (ram, 0x3d0bd0, 8)((register, 0x4000, 8)) |  | (ram, 0x3d0bd0, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x3dc8bc | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0xbe, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0xbe, 4) | inferred |
| 198 | 0x3dc8bc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xbe, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xbe, 4) | inferred |
| 199 | 0x3dc8c4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9498, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9498, 8) | inferred |
| 200 | 0x3dc8c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 201 | 0x3dc8cc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x3dc8cc | if ((unique, 0x31600, 1)) goto (ram, 0x3dc8d8, 1) |  | (ram, 0x3dc8d8, 1), (unique, 0x31600, 1) | inferred |
| 203 | 0x3dc8d0 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 204 | 0x3dc8d0 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0xcc, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0xcc, 4) | inferred |
| 205 | 0x3dc8d0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xcc, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xcc, 4) | inferred |
| 206 | 0x3dc8d4 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 207 | 0x3dc8d4 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0xcf, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0xcf, 4) | inferred |
| 208 | 0x3dc8d4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xcf, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xcf, 4) | inferred |
| 209 | 0x3dc8d8 | (ram, 0x95d838, 8) = phi((ram, 0x95d838, 8), (ram, 0x95d838, 8)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (ram, 0x95d838, 8) | inferred |
| 210 | 0x3dc8d8 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 211 | 0x3dc8dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 212 | 0x3dc8dc | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 213 | 0x3dc8dc | (unique, 0xe300, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x128, 8)) | (unique, 0xe300, 8) | (unique, 0x10000181, 8), (const, 0x128, 8) | inferred |
| 214 | 0x3dc8e4 | (unique, 0x2400, 1) = int_sless((register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 215 | 0x3dc8e4 | if ((unique, 0x2400, 1)) goto (ram, 0x3dc8fc, 1) |  | (ram, 0x3dc8fc, 1), (unique, 0x2400, 1) | inferred |
| 216 | 0x3dc8ec | (unique, 0x10000429, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000429, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 217 | 0x3dc8ec | (unique, 0x10000191, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000191, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 218 | 0x3dc8ec | (unique, 0xe300, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000191, 8), (const, 0x8, 8) | inferred |
| 219 | 0x3dc8ec | (unique, 0x4a300, 1) = subpiece((unique, 0x10000429, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x10000429, 8), (const, 0x0, 4) | inferred |
| 220 | 0x3dc8f0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000062, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000062, 1), (const, 0x0, 1) | inferred |
| 221 | 0x3dc8f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dc94c, 1) |  | (ram, 0x3dc94c, 1), (unique, 0x30c00, 1) | inferred |
| 222 | 0x3dc8f0 | (unique, 0x10000061, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x10000061, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 223 | 0x3dc8f0 | (unique, 0x10000062, 1) = int_and((unique, 0x10000061, 1), (const, 0x1, 1)) | (unique, 0x10000062, 1) | (unique, 0x10000061, 1), (const, 0x1, 1) | inferred |
| 224 | 0x3dc8f4 | (ram, 0x95d838, 8) = phi((ram, 0x95d838, 8), (ram, 0x95d838, 8)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (ram, 0x95d838, 8) | inferred |
| 225 | 0x3dc8f4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 226 | 0x3dc900 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 227 | 0x3dc904 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 228 | 0x3dc904 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 229 | 0x3dc908 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x3dc908 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc910, 1) |  | (ram, 0x3dc910, 1), (unique, 0x31600, 1) | inferred |
| 231 | 0x3dc90c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 232 | 0x3dc90c | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x122, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x122, 4) | inferred |
| 233 | 0x3dc90c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x122, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x122, 4) | inferred |
| 234 | 0x3dc910 | (ram, 0x95d838, 8) = phi((ram, 0x95d838, 8), (ram, 0x95d838, 8)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (ram, 0x95d838, 8) | inferred |
| 235 | 0x3dc910 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 236 | 0x3dc920 | *((unique, 0x100001b1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b1, 8), (const, 0x0, 8) | exact |
| 237 | 0x3dc920 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x135, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x135, 4) | inferred |
| 238 | 0x3dc920 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x135, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x135, 4) | inferred |
| 239 | 0x3dc920 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 240 | 0x3dc924 | *((unique, 0x24100, 8)) = (unique, 0x10000079, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000079, 8) | exact |
| 241 | 0x3dc924 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x137, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x137, 4) | inferred |
| 242 | 0x3dc924 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x137, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x137, 4) | inferred |
| 243 | 0x3dc924 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0x95d778, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0x95d778, 8) | inferred |
| 244 | 0x3dc924 | (unique, 0x10000079, 8) = ptradd((unique, 0x10000071, 8), (const, 0x2, 8), (const, 0x60, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000071, 8), (const, 0x2, 8), (const, 0x60, 8) | inferred |
| 245 | 0x3dc928 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 246 | 0x3dc928 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x13e, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x13e, 4) | inferred |
| 247 | 0x3dc928 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x13e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x13e, 4) | inferred |
| 248 | 0x3dc928 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 249 | 0x3dc928 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c1, 8), (const, 0x20, 8) | inferred |
| 250 | 0x3dc934 | (register, 0x4000, 4) = (ram, 0x95d838, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x95d838, 8), (register, 0x4000, 8) | inferred |
| 251 | 0x3dc934 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x144, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x144, 4) | inferred |
| 252 | 0x3dc934 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x144, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x144, 4) | inferred |
| 253 | 0x3dc938 | (unique, 0x26500, 4) = int_sright((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x26500, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 254 | 0x3dc93c | (ram, 0x95d838, 8) = copy((ram, 0x95d838, 8)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8) | inferred |
| 255 | 0x3dc93c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 256 | 0x3dc948 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 257 | 0x3dc948 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 258 | 0x3dc948 | (ram, 0x95d838, 8) = copy((ram, 0x95d838, 8)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8) | inferred |
| 259 | 0x3dc948 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 260 | 0x3dc948 | (register, 0x4000, 4) = copy((unique, 0x26500, 4)) | (register, 0x4000, 4) | (unique, 0x26500, 4) | inferred |
| 261 | 0x3dc948 | (ram, 0x95d838, 8) = copy((ram, 0x95d838, 8)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8) | inferred |
| 262 | 0x3dc948 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 263 | 0x3dc948 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 264 | 0x3dc948 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 265 | 0x3dc948 | (ram, 0x95d838, 8) = copy((ram, 0x95d838, 8)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8) | inferred |
| 266 | 0x3dc948 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 267 | 0x3dc948 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 268 | 0x3dc964 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000069, 8), (const, 0x3fc, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000069, 8), (c... | inferred |
| 269 | 0x3dc964 | (ram, 0x95d838, 8) = indirect((ram, 0x95d838, 8), (const, 0x112, 4)) | (ram, 0x95d838, 8) | (ram, 0x95d838, 8), (const, 0x112, 4) | inferred |
| 270 | 0x3dc964 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x112, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x112, 4) | inferred |
| 271 | 0x3dc964 | (unique, 0x10000069, 8) = copy((const, 0x81e52a, 8)) | (unique, 0x10000069, 8) | (const, 0x81e52a, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x3dc7d4\n0x3dc7e8"]
    BB1["Block 1\n0x3dc7ec\n0x3dc7f8"]
    BB2["Block 2\n0x3dc7fc\n0x3dc800"]
    BB3["Block 3\n0x3dc804\n0x3dc808"]
    BB4["Block 4\n0x3dc80c\n0x3dc814"]
    BB5["Block 5\n0x3dc818\n0x3dc830"]
    BB6["Block 6\n0x3dc834\n0x3dc8cc"]
    BB7["Block 7\n0x3dc8d0\n0x3dc8d4"]
    BB8["Block 8\n0x3dc8d8\n0x3dc8e4"]
    BB9["Block 9\n0x3dc8fc\n0x3dc908"]
    BB10["Block 10\n0x3dc90c\n0x3dc90c"]
    BB11["Block 11\n0x3dc910\n0x3dc948"]
    BB12["Block 12\n0x3dc8e8\n0x3dc8f0"]
    BB13["Block 13\n0x3dc93c\n0x3dc96c"]
    BB14["Block 14\n0x3dc8f4\n0x3dc948"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dc7d4 | 0x3dc7e8 | 0 | 2 |
| 1 | 0x3dc7ec | 0x3dc7f8 | 1 | 2 |
| 2 | 0x3dc7fc | 0x3dc800 | 1 | 2 |
| 3 | 0x3dc804 | 0x3dc808 | 1 | 1 |
| 4 | 0x3dc80c | 0x3dc814 | 3 | 2 |
| 5 | 0x3dc818 | 0x3dc830 | 1 | 1 |
| 6 | 0x3dc834 | 0x3dc8cc | 2 | 2 |
| 7 | 0x3dc8d0 | 0x3dc8d4 | 1 | 1 |
| 8 | 0x3dc8d8 | 0x3dc8e4 | 2 | 2 |
| 9 | 0x3dc8fc | 0x3dc908 | 1 | 2 |
| 10 | 0x3dc90c | 0x3dc90c | 1 | 1 |
| 11 | 0x3dc910 | 0x3dc948 | 2 | 0 |
| 12 | 0x3dc8e8 | 0x3dc8f0 | 1 | 2 |
| 13 | 0x3dc93c | 0x3dc96c | 1 | 0 |
| 14 | 0x3dc8f4 | 0x3dc948 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3dc7d4\n0x3dc7eb"]
    BB1["Block 1\n0x3dc7ec\n0x3dc7fb"]
    BB2["Block 2\n0x3dc7fc\n0x3dc803"]
    BB3["Block 3\n0x3dc804\n0x3dc80b"]
    BB4["Block 4\n0x3dc80c\n0x3dc817"]
    BB5["Block 5\n0x3dc818\n0x3dc833"]
    BB6["Block 6\n0x3dc834\n0x3dc8cf"]
    BB7["Block 7\n0x3dc8d0\n0x3dc8d7"]
    BB8["Block 8\n0x3dc8d8\n0x3dc8e7"]
    BB9["Block 9\n0x3dc8e8\n0x3dc8f3"]
    BB10["Block 10\n0x3dc8f4\n0x3dc8fb"]
    BB11["Block 11\n0x3dc8fc\n0x3dc90b"]
    BB12["Block 12\n0x3dc90c\n0x3dc90f"]
    BB13["Block 13\n0x3dc910\n0x3dc93b"]
    BB14["Block 14\n0x3dc93c\n0x3dc94b"]
    BB15["Block 15\n0x3dc94c\n0x3dc963"]
    BB16["Block 16\n0x3dc964\n0x3dc96f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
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
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dc7d4 | 0x3dc7eb | 6 |
| 1 | 0x3dc7ec | 0x3dc7fb | 4 |
| 2 | 0x3dc7fc | 0x3dc803 | 2 |
| 3 | 0x3dc804 | 0x3dc80b | 2 |
| 4 | 0x3dc80c | 0x3dc817 | 3 |
| 5 | 0x3dc818 | 0x3dc833 | 7 |
| 6 | 0x3dc834 | 0x3dc8cf | 39 |
| 7 | 0x3dc8d0 | 0x3dc8d7 | 2 |
| 8 | 0x3dc8d8 | 0x3dc8e7 | 4 |
| 9 | 0x3dc8e8 | 0x3dc8f3 | 3 |
| 10 | 0x3dc8f4 | 0x3dc8fb | 2 |
| 11 | 0x3dc8fc | 0x3dc90b | 4 |
| 12 | 0x3dc90c | 0x3dc90f | 1 |
| 13 | 0x3dc910 | 0x3dc93b | 11 |
| 14 | 0x3dc93c | 0x3dc94b | 4 |
| 15 | 0x3dc94c | 0x3dc963 | 6 |
| 16 | 0x3dc964 | 0x3dc96f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 0 | 14 |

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
| global_write | addr: (unique, 0x100000a1, 8) |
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
| global_write | addr: (unique, 0x10000211, 8) |
| global_write | addr: (unique, 0x10000221, 8) |
| global_write | addr: (unique, 0x10000231, 8) |
| global_write | addr: (unique, 0x100002b1, 8) |
| global_write | addr: (unique, 0x10000241, 8) |
| global_write | addr: (unique, 0x10000251, 8) |
| global_write | addr: (unique, 0x10000261, 8) |
| global_write | addr: (unique, 0x10000271, 8) |
| global_write | addr: (unique, 0x10000281, 8) |
| global_write | addr: (unique, 0x10000291, 8) |
| global_write | addr: (unique, 0x100002a1, 8) |
| global_write | addr: (unique, 0x100002c1, 8) |
| global_write | addr: (unique, 0x100002d1, 8) |
| global_write | addr: (unique, 0x100002e1, 8) |
| global_write | addr: (unique, 0x100002f1, 8) |
| global_write | addr: (unique, 0x10000301, 8) |
| global_write | addr: (unique, 0x10000311, 8) |

## Call Graph

```mermaid
flowchart LR
    mpg123_open_feed["mpg123_open_feed"]
    mpg123_open_feed_caller["mpg123_open_feed"]
    mpg123_open_feed_caller --> mpg123_open_feed
    None_callee[""]
    mpg123_open_feed --->|"indirect"| None_callee
    memset_callee["memset"]
    mpg123_open_feed -->|"call"| memset_callee
    memset_callee["memset"]
    mpg123_open_feed -->|"call"| memset_callee
    memset_callee["memset"]
    mpg123_open_feed -->|"call"| memset_callee
    frame_fixed_reset_callee["frame_fixed_reset"]
    mpg123_open_feed -->|"call"| frame_fixed_reset_callee
    free_callee["free"]
    mpg123_open_feed -->|"call"| free_callee
    free_callee["free"]
    mpg123_open_feed -->|"call"| free_callee
    None_callee[""]
    mpg123_open_feed --->|"indirect"| None_callee
    fprintf_callee["fprintf"]
    mpg123_open_feed -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_open_feed` | `—` | `0x328a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3dc808` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dc87c` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dc88c` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3dc8b4` | No | Yes | memset |
| `frame_fixed_reset` | `—` | `0x3d0bd0` | `0x3dc8bc` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3dc8d0` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3dc90c` | No | Yes | free |
| `(ram, 0x95d838, 8)` | `—` | `(ram, 0x95d838, 8)` | `0x3dc934` | Yes | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3dc964` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9455b8` | — | — | DATA | No | Yes |
| `0x328a1c` | mpg123_open_feed | — | COMPUTED_CALL | Yes | Yes |
| `0x86bbf8` | — | — | INDIRECTION | No | Yes |
| `0x89b9d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | mpg123_open_feed | — | WRITE | Yes | Yes |
