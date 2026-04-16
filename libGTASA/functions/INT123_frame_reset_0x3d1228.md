# Function: `INT123_frame_reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d1228` |
| **Signature** | `int INT123_frame_reset(mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x3d1228` .. `0x3d12eb` |

## Function Metadata

**Comment:**

frame.c:455
DWARF DIE: 1f00c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d1228
 * Signature: int INT123_frame_reset(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: frame_fixed_reset @ 0x3d0bd0 | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: uchar * | uchar
 */

/* frame.c:455
   DWARF DIE: 1f00c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_frame_reset(mpg123_handle *fr)

{
  uchar *__ptr;
  
                    /* Begin: inline int INT123_frame_buffers_reset(mpg123_handle * fr) */
  (fr->buffer).fill = 0;
  fr->bsnum = 0;
  fr->bsbuf = fr->bsspace[1];
  fr->bsbufold = fr->bsspace[1];
                    /* Begin: inline void frame_decode_buffers_reset(mpg123_handle * fr) */
  fr->bitreservoir = 0;
  memset(fr->rawbuffs,0,(long)fr->rawbuffss);
  memset(fr->bsspace,0,0x1f00);
  fr->ssave[0x20] = '\0';
  fr->ssave[0x21] = '\0';
  fr->ssave[8] = '\0';
  fr->ssave[9] = '\0';
  fr->ssave[10] = '\0';
  fr->ssave[0xb] = '\0';
  fr->ssave[0xc] = '\0';
  fr->ssave[0xd] = '\0';
  fr->ssave[0xe] = '\0';
  fr->ssave[0xf] = '\0';
  fr->ssave[0] = '\0';
  fr->ssave[1] = '\0';
  fr->ssave[2] = '\0';
  fr->ssave[3] = '\0';
  fr->ssave[4] = '\0';
  fr->ssave[5] = '\0';
  fr->ssave[6] = '\0';
  fr->ssave[7] = '\0';
  fr->ssave[0x18] = '\0';
  fr->ssave[0x19] = '\0';
  fr->ssave[0x1a] = '\0';
  fr->ssave[0x1b] = '\0';
  fr->ssave[0x1c] = '\0';
  fr->ssave[0x1d] = '\0';
  fr->ssave[0x1e] = '\0';
  fr->ssave[0x1f] = '\0';
  fr->ssave[0x10] = '\0';
  fr->ssave[0x11] = '\0';
  fr->ssave[0x12] = '\0';
  fr->ssave[0x13] = '\0';
  fr->ssave[0x14] = '\0';
  fr->ssave[0x15] = '\0';
  fr->ssave[0x16] = '\0';
  fr->ssave[0x17] = '\0';
  memset(fr->hybrid_block,0,0x4808);
  frame_fixed_reset(fr);
                    /* Begin: inline void frame_free_toc(mpg123_handle * fr) */
  __ptr = fr->xing_toc;
  if (__ptr != (uchar *)0x0) {
    free(__ptr);
    fr->xing_toc = (uchar *)0x0;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d1244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x3d1244` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d1244` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000036, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d124c` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d124c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000046, 8), (const, 0x1, 8), (const, 0xf80, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3d1250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x3d1250` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb438, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d1258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000316, 8)` | Store value to memory address |
| 8 | `0x3d1258` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb428, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d1258` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x3d1260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000031e, 8)` | Store value to memory address |
| 11 | `0x3d1260` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb430, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3d1260` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x3d1268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x3d1268` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9520, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3d126c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x3d126c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4850, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3d1270` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x3d1270` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x3d1270` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4858, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3d127c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d1280` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 22 | `0x3d1290` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 23 | `0x3d129c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3d12a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x3d12a8` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3d12a8` | **PTRADD** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3d12a8` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3d12a8` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3d12a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x3d12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x3d12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x3d12ac` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3d12ac` | **PTRADD** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3d12ac` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3d12ac` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3d12ac` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3d12ac` | **PTRADD** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3d12ac` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3d12ac` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3d12ac` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3d12ac` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000156, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3d12ac` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3d12ac` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000166, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3d12ac` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3d12ac` | **PTRADD** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000176, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3d12ac` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3d12ac` | **PTRADD** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3d12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x3d12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x3d12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x3d12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x3d12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x3d12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x3d12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x3d12ac` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3d12ac` | **PTRADD** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3d12ac` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3d12ac` | **PTRADD** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001a6, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3d12ac` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3d12ac` | **PTRADD** | `(unique, 0x100001be, 8)` | `(unique, 0x100001b6, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3d12ac` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3d12ac` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3d12ac` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3d12ac` | **PTRADD** | `(unique, 0x100001de, 8)` | `(unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3d12ac` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3d12ac` | **PTRADD** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3d12ac` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3d12ac` | **PTRADD** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001f6, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3d12ac` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3d12ac` | **PTRADD** | `(unique, 0x1000020e, 8)` | `(unique, 0x10000206, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3d12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x3d12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x3d12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x3d12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001de, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x3d12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x3d12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x3d12ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x3d12b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x3d12b0` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3d12b0` | **PTRADD** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000216, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3d12b0` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3d12b0` | **PTRADD** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000226, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3d12b0` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3d12b0` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000236, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3d12b0` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3d12b0` | **PTRADD** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3d12b0` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3d12b0` | **PTRADD** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000256, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3d12b0` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3d12b0` | **PTRADD** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000266, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3d12b0` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3d12b0` | **PTRADD** | `(unique, 0x1000027e, 8)` | `(unique, 0x10000276, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3d12b0` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3d12b0` | **PTRADD** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000286, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3d12b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x3d12b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x3d12b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x3d12b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x3d12b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x3d12b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x3d12b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x3d12b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x3d12b4` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3d12b4` | **PTRADD** | `(unique, 0x1000029e, 8)` | `(unique, 0x10000296, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3d12b4` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3d12b4` | **PTRADD** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002a6, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3d12b4` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3d12b4` | **PTRADD** | `(unique, 0x100002be, 8)` | `(unique, 0x100002b6, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3d12b4` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3d12b4` | **PTRADD** | `(unique, 0x100002ce, 8)` | `(unique, 0x100002c6, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3d12b4` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3d12b4` | **PTRADD** | `(unique, 0x100002de, 8)` | `(unique, 0x100002d6, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3d12b4` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3d12b4` | **PTRADD** | `(unique, 0x100002ee, 8)` | `(unique, 0x100002e6, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3d12b4` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3d12b4` | **PTRADD** | `(unique, 0x100002fe, 8)` | `(unique, 0x100002f6, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3d12b4` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3d12b4` | **PTRADD** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000306, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3d12b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ae, 8), (const, 0x0, 1)` | Store value to memory address |
| 120 | `0x3d12b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002be, 8), (const, 0x0, 1)` | Store value to memory address |
| 121 | `0x3d12b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x3d12b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002de, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x3d12b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x3d12b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002fe, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x3d12b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030e, 8), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x3d12b8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 127 | `0x3d12c0` | **CALL** | `` | `(ram, 0x3d0bd0, 8), (register, 0x4000, 8)` | Direct function call |
| 128 | `0x3d12c8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9498, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3d12cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 130 | `0x3d12d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x3d12d0` | **CBRANCH** | `` | `(ram, 0x3d12dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x3d12d4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 133 | `0x3d12d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 134 | `0x3d12e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 135 | `0x3d12e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 130 | 414 | 284 |
| __ptr | (register, 0x4000, 8) | ? | — | 140 | 144 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 49

## Decompiler AST

Nodes: 276 | Edges: 275

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d1228 | — |
| block_1 | BlockNode | B1 | 0x3d12d4 | — |
| block_2 | BlockNode | B2 | 0x3d12dc | — |
| stmt_0 | StmtNode | store | 0x3d1244 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d1244 | 1 |
| expr_3 | ExprNode | (unique, 0x10000036, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d1244 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000036, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d124c | 3 |
| expr_7 | ExprNode | (unique, 0x10000046, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d124c | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000046, 8), (const, 0x1, 8), (const, 0xf80, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3d1250 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d1250 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb438, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3d1258 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000316, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d1258 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb428, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d1258 | 9 |
| expr_19 | ExprNode | (unique, 0x10000316, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x3d1260 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000031e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d1260 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d1260 | 12 |
| expr_25 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x3d1268 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d1268 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9520, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3d126c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d126c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4850, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3d1270 | 17 |
| expr_35 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d1270 | 18 |
| expr_37 | ExprNode | (register, 0x4010, 8) (unique, 0x4d100, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d1270 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4858, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d127c | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3d1280 | 21 |
| expr_43 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_44 | StmtNode | call | 0x3d1290 | 22 |
| expr_45 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f0... | — | — |
| stmt_46 | StmtNode | assignment | 0x3d129c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3d12a8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fe, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d12a8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d12a8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x20, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x3d12a8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d12a8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x21, 8), (const, 0x... | — | — |
| stmt_58 | StmtNode | store | 0x3d12a8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | store | 0x3d12ac | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x3d12ac | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d12ac | 32 |
| expr_65 | ExprNode | (unique, 0x10000116, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d12ac | 33 |
| expr_67 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000116, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_68 | StmtNode | assignment | 0x3d12ac | 34 |
| expr_69 | ExprNode | (unique, 0x10000126, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d12ac | 35 |
| expr_71 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_72 | StmtNode | assignment | 0x3d12ac | 36 |
| expr_73 | ExprNode | (unique, 0x10000136, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d12ac | 37 |
| expr_75 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | assignment | 0x3d12ac | 38 |
| expr_77 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d12ac | 39 |
| expr_79 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_80 | StmtNode | assignment | 0x3d12ac | 40 |
| expr_81 | ExprNode | (unique, 0x10000156, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d12ac | 41 |
| expr_83 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x10000156, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x3d12ac | 42 |
| expr_85 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d12ac | 43 |
| expr_87 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000166, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x3d12ac | 44 |
| expr_89 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d12ac | 45 |
| expr_91 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x10000176, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_92 | StmtNode | assignment | 0x3d12ac | 46 |
| expr_93 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d12ac | 47 |
| expr_95 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_96 | StmtNode | store | 0x3d12ac | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | store | 0x3d12ac | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | store | 0x3d12ac | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | store | 0x3d12ac | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | store | 0x3d12ac | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | store | 0x3d12ac | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | store | 0x3d12ac | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d12ac | 55 |
| expr_111 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d12ac | 56 |
| expr_113 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x3d12ac | 57 |
| expr_115 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3d12ac | 58 |
| expr_117 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100001a6, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | assignment | 0x3d12ac | 59 |
| expr_119 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d12ac | 60 |
| expr_121 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001b6, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x3d12ac | 61 |
| expr_123 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3d12ac | 62 |
| expr_125 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001c6, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | assignment | 0x3d12ac | 63 |
| expr_127 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d12ac | 64 |
| expr_129 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | assignment | 0x3d12ac | 65 |
| expr_131 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d12ac | 66 |
| expr_133 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_134 | StmtNode | assignment | 0x3d12ac | 67 |
| expr_135 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d12ac | 68 |
| expr_137 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001f6, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x3d12ac | 69 |
| expr_139 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d12ac | 70 |
| expr_141 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x10000206, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_142 | StmtNode | store | 0x3d12ac | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | store | 0x3d12ac | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | store | 0x3d12ac | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ce, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | store | 0x3d12ac | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001de, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | store | 0x3d12ac | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | store | 0x3d12ac | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | store | 0x3d12ac | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000020e, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | store | 0x3d12b0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d12b0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3d12b0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000216, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x3d12b0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d12b0 | 82 |
| expr_165 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000226, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x3d12b0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3d12b0 | 84 |
| expr_169 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000236, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x3d12b0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d12b0 | 86 |
| expr_173 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000246, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_174 | StmtNode | assignment | 0x3d12b0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000256, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3d12b0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000256, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_178 | StmtNode | assignment | 0x3d12b0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3d12b0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000266, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_182 | StmtNode | assignment | 0x3d12b0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3d12b0 | 92 |
| expr_185 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x10000276, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_186 | StmtNode | assignment | 0x3d12b0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3d12b0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000286, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_190 | StmtNode | store | 0x3d12b0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000022e, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | store | 0x3d12b0 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | store | 0x3d12b0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | store | 0x3d12b0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x3d12b0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | store | 0x3d12b0 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027e, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | store | 0x3d12b0 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x3d12b4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3d12b4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3d12b4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x10000296, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_210 | StmtNode | assignment | 0x3d12b4 | 105 |
| expr_211 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3d12b4 | 106 |
| expr_213 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100002a6, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_214 | StmtNode | assignment | 0x3d12b4 | 107 |
| expr_215 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3d12b4 | 108 |
| expr_217 | ExprNode | (unique, 0x100002be, 8) (unique, 0x100002b6, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x3d12b4 | 109 |
| expr_219 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3d12b4 | 110 |
| expr_221 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100002c6, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x3d12b4 | 111 |
| expr_223 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3d12b4 | 112 |
| expr_225 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100002d6, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_226 | StmtNode | assignment | 0x3d12b4 | 113 |
| expr_227 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3d12b4 | 114 |
| expr_229 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x100002e6, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_230 | StmtNode | assignment | 0x3d12b4 | 115 |
| expr_231 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3d12b4 | 116 |
| expr_233 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x100002f6, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x3d12b4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3d12b4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000306, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_238 | StmtNode | store | 0x3d12b4 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ae, 8), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | store | 0x3d12b4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002be, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | store | 0x3d12b4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ce, 8), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | store | 0x3d12b4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002de, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | store | 0x3d12b4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ee, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | store | 0x3d12b4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002fe, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | store | 0x3d12b4 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000030e, 8), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | call | 0x3d12b8 | 126 |
| expr_253 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x480... | — | — |
| stmt_254 | StmtNode | call | 0x3d12c0 | 127 |
| expr_255 | ExprNode | None (ram, 0x3d0bd0, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3d12c8 | 128 |
| expr_257 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9498, 8) | — | — |
| stmt_258 | StmtNode | load | 0x3d12cc | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3d12d0 | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x3d12d0 | 131 |
| expr_263 | ExprNode | None (ram, 0x3d12dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | call | 0x3d12d4 | 132 |
| expr_265 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | store | 0x3d12d8 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | return | 0x3d12e8 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3d12e8 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d1244 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 1 | 0x3d1244 | (unique, 0x10000036, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x10000036, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3d1244 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000036, 8), (const, 0x10, 8) | inferred |
| 3 | 0x3d124c | (unique, 0x10000046, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x10000046, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 4 | 0x3d124c | (unique, 0x24100, 8) = ptradd((unique, 0x10000046, 8), (const, 0x1, 8), (const, 0xf80, 8)) | (unique, 0x24100, 8) | (unique, 0x10000046, 8), (const, 0x1, 8), (const, 0xf80, 8) | inferred |
| 5 | 0x3d1250 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 6 | 0x3d1250 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb438, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb438, 8) | inferred |
| 7 | 0x3d1258 | *((unique, 0xe300, 8)) = (unique, 0x10000316, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000316, 8) | exact |
| 8 | 0x3d1258 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb428, 8) | inferred |
| 9 | 0x3d1258 | (unique, 0x10000316, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000316, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 10 | 0x3d1260 | *((unique, 0xe300, 8)) = (unique, 0x1000031e, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000031e, 8) | exact |
| 11 | 0x3d1260 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb430, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb430, 8) | inferred |
| 12 | 0x3d1260 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000031e, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 13 | 0x3d1268 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 14 | 0x3d1268 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9520, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9520, 8) | inferred |
| 15 | 0x3d126c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x3d126c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4850, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4850, 8) | inferred |
| 17 | 0x3d1270 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x3d1270 | (register, 0x4010, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4010, 8) | (unique, 0x4d100, 4) | inferred |
| 19 | 0x3d1270 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4858, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4858, 8) | inferred |
| 20 | 0x3d127c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 21 | 0x3d1280 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 22 | 0x3d1290 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f00, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 23 | 0x3d129c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3d12a8 | *((unique, 0x100000fe, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fe, 8), (const, 0x0, 1) | exact |
| 25 | 0x3d12a8 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 26 | 0x3d12a8 | (unique, 0x100000fe, 8) = ptradd((unique, 0x100000f6, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 27 | 0x3d12a8 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 28 | 0x3d12a8 | (unique, 0x1000010e, 8) = ptradd((unique, 0x10000106, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3d12a8 | *((unique, 0x1000010e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010e, 8), (const, 0x0, 1) | exact |
| 30 | 0x3d12ac | *((unique, 0x1000011e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011e, 8), (const, 0x0, 1) | exact |
| 31 | 0x3d12ac | *((unique, 0x1000019e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000019e, 8), (const, 0x0, 1) | exact |
| 32 | 0x3d12ac | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 33 | 0x3d12ac | (unique, 0x1000011e, 8) = ptradd((unique, 0x10000116, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000116, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3d12ac | (unique, 0x10000126, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000126, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 35 | 0x3d12ac | (unique, 0x1000012e, 8) = ptradd((unique, 0x10000126, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 36 | 0x3d12ac | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 37 | 0x3d12ac | (unique, 0x1000013e, 8) = ptradd((unique, 0x10000136, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 38 | 0x3d12ac | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 39 | 0x3d12ac | (unique, 0x1000014e, 8) = ptradd((unique, 0x10000146, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3d12ac | (unique, 0x10000156, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000156, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 41 | 0x3d12ac | (unique, 0x1000015e, 8) = ptradd((unique, 0x10000156, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x1000015e, 8) | (unique, 0x10000156, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3d12ac | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 43 | 0x3d12ac | (unique, 0x1000016e, 8) = ptradd((unique, 0x10000166, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000166, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 44 | 0x3d12ac | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 45 | 0x3d12ac | (unique, 0x1000017e, 8) = ptradd((unique, 0x10000176, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x1000017e, 8) | (unique, 0x10000176, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 46 | 0x3d12ac | (unique, 0x10000186, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 47 | 0x3d12ac | (unique, 0x1000018e, 8) = ptradd((unique, 0x10000186, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3d12ac | *((unique, 0x1000012e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000012e, 8), (const, 0x0, 1) | exact |
| 49 | 0x3d12ac | *((unique, 0x1000013e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000013e, 8), (const, 0x0, 1) | exact |
| 50 | 0x3d12ac | *((unique, 0x1000014e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000014e, 8), (const, 0x0, 1) | exact |
| 51 | 0x3d12ac | *((unique, 0x1000015e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000015e, 8), (const, 0x0, 1) | exact |
| 52 | 0x3d12ac | *((unique, 0x1000016e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000016e, 8), (const, 0x0, 1) | exact |
| 53 | 0x3d12ac | *((unique, 0x1000017e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017e, 8), (const, 0x0, 1) | exact |
| 54 | 0x3d12ac | *((unique, 0x1000018e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000018e, 8), (const, 0x0, 1) | exact |
| 55 | 0x3d12ac | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 56 | 0x3d12ac | (unique, 0x1000019e, 8) = ptradd((unique, 0x10000196, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3d12ac | (unique, 0x100001a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 58 | 0x3d12ac | (unique, 0x100001ae, 8) = ptradd((unique, 0x100001a6, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100001a6, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3d12ac | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 60 | 0x3d12ac | (unique, 0x100001be, 8) = ptradd((unique, 0x100001b6, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001be, 8) | (unique, 0x100001b6, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 61 | 0x3d12ac | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 62 | 0x3d12ac | (unique, 0x100001ce, 8) = ptradd((unique, 0x100001c6, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001c6, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3d12ac | (unique, 0x100001d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 64 | 0x3d12ac | (unique, 0x100001de, 8) = ptradd((unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100001de, 8) | (unique, 0x100001d6, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3d12ac | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 66 | 0x3d12ac | (unique, 0x100001ee, 8) = ptradd((unique, 0x100001e6, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 67 | 0x3d12ac | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 68 | 0x3d12ac | (unique, 0x100001fe, 8) = ptradd((unique, 0x100001f6, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001f6, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3d12ac | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 70 | 0x3d12ac | (unique, 0x1000020e, 8) = ptradd((unique, 0x10000206, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x1000020e, 8) | (unique, 0x10000206, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3d12ac | *((unique, 0x100001ae, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (const, 0x0, 1) | exact |
| 72 | 0x3d12ac | *((unique, 0x100001be, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001be, 8), (const, 0x0, 1) | exact |
| 73 | 0x3d12ac | *((unique, 0x100001ce, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ce, 8), (const, 0x0, 1) | exact |
| 74 | 0x3d12ac | *((unique, 0x100001de, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001de, 8), (const, 0x0, 1) | exact |
| 75 | 0x3d12ac | *((unique, 0x100001ee, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001ee, 8), (const, 0x0, 1) | exact |
| 76 | 0x3d12ac | *((unique, 0x100001fe, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fe, 8), (const, 0x0, 1) | exact |
| 77 | 0x3d12ac | *((unique, 0x1000020e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000020e, 8), (const, 0x0, 1) | exact |
| 78 | 0x3d12b0 | *((unique, 0x1000021e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000021e, 8), (const, 0x0, 1) | exact |
| 79 | 0x3d12b0 | (unique, 0x10000216, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 80 | 0x3d12b0 | (unique, 0x1000021e, 8) = ptradd((unique, 0x10000216, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000216, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3d12b0 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 82 | 0x3d12b0 | (unique, 0x1000022e, 8) = ptradd((unique, 0x10000226, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000226, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3d12b0 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 84 | 0x3d12b0 | (unique, 0x1000023e, 8) = ptradd((unique, 0x10000236, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000236, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 85 | 0x3d12b0 | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 86 | 0x3d12b0 | (unique, 0x1000024e, 8) = ptradd((unique, 0x10000246, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3d12b0 | (unique, 0x10000256, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000256, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 88 | 0x3d12b0 | (unique, 0x1000025e, 8) = ptradd((unique, 0x10000256, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x1000025e, 8) | (unique, 0x10000256, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3d12b0 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 90 | 0x3d12b0 | (unique, 0x1000026e, 8) = ptradd((unique, 0x10000266, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000266, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 91 | 0x3d12b0 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 92 | 0x3d12b0 | (unique, 0x1000027e, 8) = ptradd((unique, 0x10000276, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x1000027e, 8) | (unique, 0x10000276, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 93 | 0x3d12b0 | (unique, 0x10000286, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 94 | 0x3d12b0 | (unique, 0x1000028e, 8) = ptradd((unique, 0x10000286, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000286, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 95 | 0x3d12b0 | *((unique, 0x1000022e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000022e, 8), (const, 0x0, 1) | exact |
| 96 | 0x3d12b0 | *((unique, 0x1000023e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 1) | exact |
| 97 | 0x3d12b0 | *((unique, 0x1000024e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000024e, 8), (const, 0x0, 1) | exact |
| 98 | 0x3d12b0 | *((unique, 0x1000025e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000025e, 8), (const, 0x0, 1) | exact |
| 99 | 0x3d12b0 | *((unique, 0x1000026e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x0, 1) | exact |
| 100 | 0x3d12b0 | *((unique, 0x1000027e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000027e, 8), (const, 0x0, 1) | exact |
| 101 | 0x3d12b0 | *((unique, 0x1000028e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000028e, 8), (const, 0x0, 1) | exact |
| 102 | 0x3d12b4 | *((unique, 0x1000029e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000029e, 8), (const, 0x0, 1) | exact |
| 103 | 0x3d12b4 | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 104 | 0x3d12b4 | (unique, 0x1000029e, 8) = ptradd((unique, 0x10000296, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x1000029e, 8) | (unique, 0x10000296, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 105 | 0x3d12b4 | (unique, 0x100002a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 106 | 0x3d12b4 | (unique, 0x100002ae, 8) = ptradd((unique, 0x100002a6, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100002a6, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 107 | 0x3d12b4 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 108 | 0x3d12b4 | (unique, 0x100002be, 8) = ptradd((unique, 0x100002b6, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x100002be, 8) | (unique, 0x100002b6, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 109 | 0x3d12b4 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 110 | 0x3d12b4 | (unique, 0x100002ce, 8) = ptradd((unique, 0x100002c6, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100002c6, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 111 | 0x3d12b4 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 112 | 0x3d12b4 | (unique, 0x100002de, 8) = ptradd((unique, 0x100002d6, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x100002de, 8) | (unique, 0x100002d6, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 113 | 0x3d12b4 | (unique, 0x100002e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 114 | 0x3d12b4 | (unique, 0x100002ee, 8) = ptradd((unique, 0x100002e6, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x100002ee, 8) | (unique, 0x100002e6, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 115 | 0x3d12b4 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 116 | 0x3d12b4 | (unique, 0x100002fe, 8) = ptradd((unique, 0x100002f6, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x100002fe, 8) | (unique, 0x100002f6, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 117 | 0x3d12b4 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 118 | 0x3d12b4 | (unique, 0x1000030e, 8) = ptradd((unique, 0x10000306, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000306, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 119 | 0x3d12b4 | *((unique, 0x100002ae, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ae, 8), (const, 0x0, 1) | exact |
| 120 | 0x3d12b4 | *((unique, 0x100002be, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002be, 8), (const, 0x0, 1) | exact |
| 121 | 0x3d12b4 | *((unique, 0x100002ce, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ce, 8), (const, 0x0, 1) | exact |
| 122 | 0x3d12b4 | *((unique, 0x100002de, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002de, 8), (const, 0x0, 1) | exact |
| 123 | 0x3d12b4 | *((unique, 0x100002ee, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002ee, 8), (const, 0x0, 1) | exact |
| 124 | 0x3d12b4 | *((unique, 0x100002fe, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002fe, 8), (const, 0x0, 1) | exact |
| 125 | 0x3d12b4 | *((unique, 0x1000030e, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000030e, 8), (const, 0x0, 1) | exact |
| 126 | 0x3d12b8 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4808, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 127 | 0x3d12c0 | (ram, 0x3d0bd0, 8)((register, 0x4000, 8)) |  | (ram, 0x3d0bd0, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x3d12c8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9498, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9498, 8) | inferred |
| 129 | 0x3d12cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 130 | 0x3d12d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x3d12d0 | if ((unique, 0x31600, 1)) goto (ram, 0x3d12dc, 1) |  | (ram, 0x3d12dc, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x3d12d4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 133 | 0x3d12d8 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 134 | 0x3d12e8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 135 | 0x3d12e8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1228\n0x3d12d0"]
    BB1["Block 1\n0x3d12d4\n0x3d12d8"]
    BB2["Block 2\n0x3d12dc\n0x3d12e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d1228 | 0x3d12d0 | 0 | 2 |
| 1 | 0x3d12d4 | 0x3d12d8 | 1 | 1 |
| 2 | 0x3d12dc | 0x3d12e8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1228\n0x3d12d3"]
    BB1["Block 1\n0x3d12d4\n0x3d12db"]
    BB2["Block 2\n0x3d12dc\n0x3d12eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d1228 | 0x3d12d3 | 43 |
| 1 | 0x3d12d4 | 0x3d12db | 2 |
| 2 | 0x3d12dc | 0x3d12eb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x100000fe, 8) |
| global_write | addr: (unique, 0x1000010e, 8) |
| global_write | addr: (unique, 0x1000011e, 8) |
| global_write | addr: (unique, 0x1000019e, 8) |
| global_write | addr: (unique, 0x1000012e, 8) |
| global_write | addr: (unique, 0x1000013e, 8) |
| global_write | addr: (unique, 0x1000014e, 8) |
| global_write | addr: (unique, 0x1000015e, 8) |
| global_write | addr: (unique, 0x1000016e, 8) |
| global_write | addr: (unique, 0x1000017e, 8) |
| global_write | addr: (unique, 0x1000018e, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0x100001be, 8) |
| global_write | addr: (unique, 0x100001ce, 8) |
| global_write | addr: (unique, 0x100001de, 8) |
| global_write | addr: (unique, 0x100001ee, 8) |
| global_write | addr: (unique, 0x100001fe, 8) |
| global_write | addr: (unique, 0x1000020e, 8) |
| global_write | addr: (unique, 0x1000021e, 8) |
| global_write | addr: (unique, 0x1000022e, 8) |
| global_write | addr: (unique, 0x1000023e, 8) |
| global_write | addr: (unique, 0x1000024e, 8) |
| global_write | addr: (unique, 0x1000025e, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_frame_reset["INT123_frame_reset"]
    memset_callee["memset"]
    INT123_frame_reset -->|"call"| memset_callee
    memset_callee["memset"]
    INT123_frame_reset -->|"call"| memset_callee
    memset_callee["memset"]
    INT123_frame_reset -->|"call"| memset_callee
    frame_fixed_reset_callee["frame_fixed_reset"]
    INT123_frame_reset -->|"call"| frame_fixed_reset_callee
    free_callee["free"]
    INT123_frame_reset -->|"call"| free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3d1280` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3d1290` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3d12b8` | No | Yes | memset |
| `frame_fixed_reset` | `—` | `0x3d0bd0` | `0x3d12c0` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3d12d4` | No | Yes | free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b9b8` | — | — | INDIRECTION | No | Yes |
| `0x89b060` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_frame_reset | — | WRITE | Yes | Yes |
