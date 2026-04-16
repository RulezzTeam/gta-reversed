# Function: `INT123_frame_buffers_reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d1138` |
| **Signature** | `int INT123_frame_buffers_reset(mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x3d1138` .. `0x3d11db` |

## Function Metadata

**Comment:**

frame.c:402
DWARF DIE: 1f0038
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d1138
 * Signature: int INT123_frame_buffers_reset(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* frame.c:402
   DWARF DIE: 1f0038
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_frame_buffers_reset(mpg123_handle *fr)

{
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
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d1154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 1 | `0x3d1154` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4000, 8), (const, 0xb458, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3d1154` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000023, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3d115c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3d115c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000033, 8), (const, 0x1, 8), (const, 0xf80, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x3d1160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x3d1160` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb438, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d1168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002fb, 8)` | Store value to memory address |
| 8 | `0x3d1168` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb428, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d1168` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x3d1170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000303, 8)` | Store value to memory address |
| 11 | `0x3d1170` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb430, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3d1170` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x3d1178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x3d1178` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x9520, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3d117c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x3d117c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4850, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3d1180` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x3d1180` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x3d1180` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x4858, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3d118c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x9524, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3d1190` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 22 | `0x3d11a0` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 23 | `0x3d11ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3d11b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x3d11b8` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3d11b8` | **PTRADD** | `(unique, 0x100000e3, 8)` | `(unique, 0x100000db, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3d11b8` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3d11b8` | **PTRADD** | `(unique, 0x100000f3, 8)` | `(unique, 0x100000eb, 8), (const, 0x21, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3d11b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x3d11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x3d11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x3d11bc` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3d11bc` | **PTRADD** | `(unique, 0x10000103, 8)` | `(unique, 0x100000fb, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3d11bc` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3d11bc` | **PTRADD** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x3d11bc` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3d11bc` | **PTRADD** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x3d11bc` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3d11bc` | **PTRADD** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x3d11bc` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3d11bc` | **PTRADD** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3d11bc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3d11bc` | **PTRADD** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3d11bc` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3d11bc` | **PTRADD** | `(unique, 0x10000163, 8)` | `(unique, 0x1000015b, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x3d11bc` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3d11bc` | **PTRADD** | `(unique, 0x10000173, 8)` | `(unique, 0x1000016b, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x3d11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x3d11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x3d11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1)` | Store value to memory address |
| 51 | `0x3d11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x3d11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x3d11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x3d11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 1)` | Store value to memory address |
| 55 | `0x3d11bc` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3d11bc` | **PTRADD** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x3d11bc` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3d11bc` | **PTRADD** | `(unique, 0x10000193, 8)` | `(unique, 0x1000018b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x3d11bc` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3d11bc` | **PTRADD** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x3d11bc` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3d11bc` | **PTRADD** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3d11bc` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3d11bc` | **PTRADD** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001bb, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3d11bc` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3d11bc` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x3d11bc` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3d11bc` | **PTRADD** | `(unique, 0x100001e3, 8)` | `(unique, 0x100001db, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3d11bc` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3d11bc` | **PTRADD** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x3d11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1)` | Store value to memory address |
| 72 | `0x3d11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 73 | `0x3d11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 74 | `0x3d11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 75 | `0x3d11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x3d11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 77 | `0x3d11bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x3d11c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x3d11c0` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x3d11c0` | **PTRADD** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x3d11c0` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3d11c0` | **PTRADD** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x19, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3d11c0` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3d11c0` | **PTRADD** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x1a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3d11c0` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3d11c0` | **PTRADD** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x3d11c0` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3d11c0` | **PTRADD** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x1c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x3d11c0` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3d11c0` | **PTRADD** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x1d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x3d11c0` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3d11c0` | **PTRADD** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x1e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x3d11c0` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x3d11c0` | **PTRADD** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0x1f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3d11c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 1)` | Store value to memory address |
| 96 | `0x3d11c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x3d11c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x3d11c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x3d11c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x3d11c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x3d11c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x3d11c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 1)` | Store value to memory address |
| 103 | `0x3d11c4` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3d11c4` | **PTRADD** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x3d11c4` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3d11c4` | **PTRADD** | `(unique, 0x10000293, 8)` | `(unique, 0x1000028b, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x3d11c4` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3d11c4` | **PTRADD** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x12, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x3d11c4` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3d11c4` | **PTRADD** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002ab, 8), (const, 0x13, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3d11c4` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3d11c4` | **PTRADD** | `(unique, 0x100002c3, 8)` | `(unique, 0x100002bb, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x3d11c4` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3d11c4` | **PTRADD** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002cb, 8), (const, 0x15, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3d11c4` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x3d11c4` | **PTRADD** | `(unique, 0x100002e3, 8)` | `(unique, 0x100002db, 8), (const, 0x16, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x3d11c4` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8), (const, 0x4a80, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3d11c4` | **PTRADD** | `(unique, 0x100002f3, 8)` | `(unique, 0x100002eb, 8), (const, 0x17, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x3d11c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 1)` | Store value to memory address |
| 120 | `0x3d11c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x0, 1)` | Store value to memory address |
| 121 | `0x3d11c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x3d11c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 123 | `0x3d11c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d3, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x3d11c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e3, 8), (const, 0x0, 1)` | Store value to memory address |
| 125 | `0x3d11c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x3d11c8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 127 | `0x3d11d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 128 | `0x3d11d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 217 | 328 | 111 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 44

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d1138 | — |
| stmt_0 | StmtNode | store | 0x3d1154 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d1154 | 1 |
| expr_3 | ExprNode | (unique, 0x10000023, 8) (register, 0x4000, 8), (const, 0xb458, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d1154 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000023, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d115c | 3 |
| expr_7 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d115c | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000033, 8), (const, 0x1, 8), (const, 0xf80, 8) | — | — |
| stmt_10 | StmtNode | store | 0x3d1160 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d1160 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb438, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3d1168 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002fb, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d1168 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb428, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d1168 | 9 |
| expr_19 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x3d1170 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000303, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d1170 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb430, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d1170 | 12 |
| expr_25 | ExprNode | (unique, 0x10000303, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | store | 0x3d1178 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d1178 | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x9520, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3d117c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d117c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4850, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3d1180 | 17 |
| expr_35 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d1180 | 18 |
| expr_37 | ExprNode | (register, 0x4010, 8) (unique, 0x4d100, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d1180 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x4858, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d118c | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x9524, 8) | — | — |
| stmt_42 | StmtNode | call | 0x3d1190 | 21 |
| expr_43 | ExprNode | None (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_44 | StmtNode | call | 0x3d11a0 | 22 |
| expr_45 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f0... | — | — |
| stmt_46 | StmtNode | assignment | 0x3d11ac | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3d11b8 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3d11b8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d11b8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x100000db, 8), (const, 0x20, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x3d11b8 | 27 |
| expr_55 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d11b8 | 28 |
| expr_57 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x100000eb, 8), (const, 0x21, 8), (const, 0x... | — | — |
| stmt_58 | StmtNode | store | 0x3d11b8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | store | 0x3d11bc | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x3d11bc | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d11bc | 32 |
| expr_65 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d11bc | 33 |
| expr_67 | ExprNode | (unique, 0x10000103, 8) (unique, 0x100000fb, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_68 | StmtNode | assignment | 0x3d11bc | 34 |
| expr_69 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d11bc | 35 |
| expr_71 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_72 | StmtNode | assignment | 0x3d11bc | 36 |
| expr_73 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3d11bc | 37 |
| expr_75 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (const, 0xa, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | assignment | 0x3d11bc | 38 |
| expr_77 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d11bc | 39 |
| expr_79 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0xb, 8), (const, 0x1... | — | — |
| stmt_80 | StmtNode | assignment | 0x3d11bc | 40 |
| expr_81 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d11bc | 41 |
| expr_83 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0xc, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | assignment | 0x3d11bc | 42 |
| expr_85 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d11bc | 43 |
| expr_87 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0xd, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | assignment | 0x3d11bc | 44 |
| expr_89 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d11bc | 45 |
| expr_91 | ExprNode | (unique, 0x10000163, 8) (unique, 0x1000015b, 8), (const, 0xe, 8), (const, 0x1... | — | — |
| stmt_92 | StmtNode | assignment | 0x3d11bc | 46 |
| expr_93 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d11bc | 47 |
| expr_95 | ExprNode | (unique, 0x10000173, 8) (unique, 0x1000016b, 8), (const, 0xf, 8), (const, 0x1... | — | — |
| stmt_96 | StmtNode | store | 0x3d11bc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | store | 0x3d11bc | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | store | 0x3d11bc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | store | 0x3d11bc | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | store | 0x3d11bc | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | store | 0x3d11bc | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | store | 0x3d11bc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d11bc | 55 |
| expr_111 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d11bc | 56 |
| expr_113 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_114 | StmtNode | assignment | 0x3d11bc | 57 |
| expr_115 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3d11bc | 58 |
| expr_117 | ExprNode | (unique, 0x10000193, 8) (unique, 0x1000018b, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_118 | StmtNode | assignment | 0x3d11bc | 59 |
| expr_119 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d11bc | 60 |
| expr_121 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_122 | StmtNode | assignment | 0x3d11bc | 61 |
| expr_123 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3d11bc | 62 |
| expr_125 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_126 | StmtNode | assignment | 0x3d11bc | 63 |
| expr_127 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d11bc | 64 |
| expr_129 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001bb, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_130 | StmtNode | assignment | 0x3d11bc | 65 |
| expr_131 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3d11bc | 66 |
| expr_133 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_134 | StmtNode | assignment | 0x3d11bc | 67 |
| expr_135 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3d11bc | 68 |
| expr_137 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x100001db, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_138 | StmtNode | assignment | 0x3d11bc | 69 |
| expr_139 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3d11bc | 70 |
| expr_141 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_142 | StmtNode | store | 0x3d11bc | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | store | 0x3d11bc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | store | 0x3d11bc | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1) | — | — |
| stmt_148 | StmtNode | store | 0x3d11bc | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | store | 0x3d11bc | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | store | 0x3d11bc | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | store | 0x3d11bc | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | store | 0x3d11c0 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d11c0 | 79 |
| expr_159 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3d11c0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x18, 8), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x3d11c0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d11c0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x19, 8), (const, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x3d11c0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3d11c0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x1a, 8), (const, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x3d11c0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d11c0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x1b, 8), (const, 0x... | — | — |
| stmt_174 | StmtNode | assignment | 0x3d11c0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3d11c0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x1c, 8), (const, 0x... | — | — |
| stmt_178 | StmtNode | assignment | 0x3d11c0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000024b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3d11c0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x1d, 8), (const, 0x... | — | — |
| stmt_182 | StmtNode | assignment | 0x3d11c0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3d11c0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x1e, 8), (const, 0x... | — | — |
| stmt_186 | StmtNode | assignment | 0x3d11c0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000026b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3d11c0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0x1f, 8), (const, 0x... | — | — |
| stmt_190 | StmtNode | store | 0x3d11c0 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | store | 0x3d11c0 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | store | 0x3d11c0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | store | 0x3d11c0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | store | 0x3d11c0 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | store | 0x3d11c0 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | store | 0x3d11c0 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x3d11c4 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3d11c4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3d11c4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000027b, 8), (const, 0x10, 8), (const, 0x... | — | — |
| stmt_210 | StmtNode | assignment | 0x3d11c4 | 105 |
| expr_211 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3d11c4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000028b, 8), (const, 0x11, 8), (const, 0x... | — | — |
| stmt_214 | StmtNode | assignment | 0x3d11c4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3d11c4 | 108 |
| expr_217 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x3d11c4 | 109 |
| expr_219 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3d11c4 | 110 |
| expr_221 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002ab, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x3d11c4 | 111 |
| expr_223 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3d11c4 | 112 |
| expr_225 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100002bb, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_226 | StmtNode | assignment | 0x3d11c4 | 113 |
| expr_227 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3d11c4 | 114 |
| expr_229 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002cb, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_230 | StmtNode | assignment | 0x3d11c4 | 115 |
| expr_231 | ExprNode | (unique, 0x100002db, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3d11c4 | 116 |
| expr_233 | ExprNode | (unique, 0x100002e3, 8) (unique, 0x100002db, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x3d11c4 | 117 |
| expr_235 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4000, 8), (const, 0x4a80, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3d11c4 | 118 |
| expr_237 | ExprNode | (unique, 0x100002f3, 8) (unique, 0x100002eb, 8), (const, 0x17, 8), (const, 0x... | — | — |
| stmt_238 | StmtNode | store | 0x3d11c4 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | store | 0x3d11c4 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | store | 0x3d11c4 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b3, 8), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | store | 0x3d11c4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c3, 8), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | store | 0x3d11c4 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d3, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | store | 0x3d11c4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e3, 8), (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | store | 0x3d11c4 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f3, 8), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | call | 0x3d11c8 | 126 |
| expr_253 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x480... | — | — |
| stmt_254 | StmtNode | return | 0x3d11d8 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3d11d8 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d1154 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 1 | 0x3d1154 | (unique, 0x10000023, 8) = ptrsub((register, 0x4000, 8), (const, 0xb458, 8)) | (unique, 0x10000023, 8) | (register, 0x4000, 8), (const, 0xb458, 8) | inferred |
| 2 | 0x3d1154 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000023, 8), (const, 0x10, 8) | inferred |
| 3 | 0x3d115c | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 4 | 0x3d115c | (unique, 0x24100, 8) = ptradd((unique, 0x10000033, 8), (const, 0x1, 8), (const, 0xf80, 8)) | (unique, 0x24100, 8) | (unique, 0x10000033, 8), (const, 0x1, 8), (const, 0xf80, 8) | inferred |
| 5 | 0x3d1160 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 6 | 0x3d1160 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb438, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb438, 8) | inferred |
| 7 | 0x3d1168 | *((unique, 0xe300, 8)) = (unique, 0x100002fb, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x100002fb, 8) | exact |
| 8 | 0x3d1168 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb428, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb428, 8) | inferred |
| 9 | 0x3d1168 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x100002fb, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 10 | 0x3d1170 | *((unique, 0xe300, 8)) = (unique, 0x10000303, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000303, 8) | exact |
| 11 | 0x3d1170 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb430, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb430, 8) | inferred |
| 12 | 0x3d1170 | (unique, 0x10000303, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000303, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 13 | 0x3d1178 | *((unique, 0xe300, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4) | exact |
| 14 | 0x3d1178 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x9520, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x9520, 8) | inferred |
| 15 | 0x3d117c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x3d117c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4850, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4850, 8) | inferred |
| 17 | 0x3d1180 | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x3d1180 | (register, 0x4010, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4010, 8) | (unique, 0x4d100, 4) | inferred |
| 19 | 0x3d1180 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4858, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x4858, 8) | inferred |
| 20 | 0x3d118c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x9524, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x9524, 8) | inferred |
| 21 | 0x3d1190 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 22 | 0x3d11a0 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (const, 0x1f00, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (const, ... | inferred |
| 23 | 0x3d11ac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 24 | 0x3d11b8 | *((unique, 0x100000e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (const, 0x0, 1) | exact |
| 25 | 0x3d11b8 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 26 | 0x3d11b8 | (unique, 0x100000e3, 8) = ptradd((unique, 0x100000db, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x100000e3, 8) | (unique, 0x100000db, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 27 | 0x3d11b8 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 28 | 0x3d11b8 | (unique, 0x100000f3, 8) = ptradd((unique, 0x100000eb, 8), (const, 0x21, 8), (const, 0x1, 8)) | (unique, 0x100000f3, 8) | (unique, 0x100000eb, 8), (const, 0x21, 8), (const, 0x1, 8) | inferred |
| 29 | 0x3d11b8 | *((unique, 0x100000f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f3, 8), (const, 0x0, 1) | exact |
| 30 | 0x3d11bc | *((unique, 0x10000103, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000103, 8), (const, 0x0, 1) | exact |
| 31 | 0x3d11bc | *((unique, 0x10000183, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000183, 8), (const, 0x0, 1) | exact |
| 32 | 0x3d11bc | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 33 | 0x3d11bc | (unique, 0x10000103, 8) = ptradd((unique, 0x100000fb, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x10000103, 8) | (unique, 0x100000fb, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3d11bc | (unique, 0x1000010b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 35 | 0x3d11bc | (unique, 0x10000113, 8) = ptradd((unique, 0x1000010b, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 36 | 0x3d11bc | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 37 | 0x3d11bc | (unique, 0x10000123, 8) = ptradd((unique, 0x1000011b, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 38 | 0x3d11bc | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 39 | 0x3d11bc | (unique, 0x10000133, 8) = ptradd((unique, 0x1000012b, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 40 | 0x3d11bc | (unique, 0x1000013b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 41 | 0x3d11bc | (unique, 0x10000143, 8) = ptradd((unique, 0x1000013b, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3d11bc | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 43 | 0x3d11bc | (unique, 0x10000153, 8) = ptradd((unique, 0x1000014b, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 44 | 0x3d11bc | (unique, 0x1000015b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000015b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 45 | 0x3d11bc | (unique, 0x10000163, 8) = ptradd((unique, 0x1000015b, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0x10000163, 8) | (unique, 0x1000015b, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 46 | 0x3d11bc | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 47 | 0x3d11bc | (unique, 0x10000173, 8) = ptradd((unique, 0x1000016b, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x10000173, 8) | (unique, 0x1000016b, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 48 | 0x3d11bc | *((unique, 0x10000113, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000113, 8), (const, 0x0, 1) | exact |
| 49 | 0x3d11bc | *((unique, 0x10000123, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000123, 8), (const, 0x0, 1) | exact |
| 50 | 0x3d11bc | *((unique, 0x10000133, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000133, 8), (const, 0x0, 1) | exact |
| 51 | 0x3d11bc | *((unique, 0x10000143, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000143, 8), (const, 0x0, 1) | exact |
| 52 | 0x3d11bc | *((unique, 0x10000153, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000153, 8), (const, 0x0, 1) | exact |
| 53 | 0x3d11bc | *((unique, 0x10000163, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000163, 8), (const, 0x0, 1) | exact |
| 54 | 0x3d11bc | *((unique, 0x10000173, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000173, 8), (const, 0x0, 1) | exact |
| 55 | 0x3d11bc | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 56 | 0x3d11bc | (unique, 0x10000183, 8) = ptradd((unique, 0x1000017b, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 57 | 0x3d11bc | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 58 | 0x3d11bc | (unique, 0x10000193, 8) = ptradd((unique, 0x1000018b, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000193, 8) | (unique, 0x1000018b, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 59 | 0x3d11bc | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 60 | 0x3d11bc | (unique, 0x100001a3, 8) = ptradd((unique, 0x1000019b, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 61 | 0x3d11bc | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 62 | 0x3d11bc | (unique, 0x100001b3, 8) = ptradd((unique, 0x100001ab, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3d11bc | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 64 | 0x3d11bc | (unique, 0x100001c3, 8) = ptradd((unique, 0x100001bb, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100001bb, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3d11bc | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 66 | 0x3d11bc | (unique, 0x100001d3, 8) = ptradd((unique, 0x100001cb, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 67 | 0x3d11bc | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 68 | 0x3d11bc | (unique, 0x100001e3, 8) = ptradd((unique, 0x100001db, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100001e3, 8) | (unique, 0x100001db, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 69 | 0x3d11bc | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 70 | 0x3d11bc | (unique, 0x100001f3, 8) = ptradd((unique, 0x100001eb, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 71 | 0x3d11bc | *((unique, 0x10000193, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (const, 0x0, 1) | exact |
| 72 | 0x3d11bc | *((unique, 0x100001a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a3, 8), (const, 0x0, 1) | exact |
| 73 | 0x3d11bc | *((unique, 0x100001b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001b3, 8), (const, 0x0, 1) | exact |
| 74 | 0x3d11bc | *((unique, 0x100001c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001c3, 8), (const, 0x0, 1) | exact |
| 75 | 0x3d11bc | *((unique, 0x100001d3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d3, 8), (const, 0x0, 1) | exact |
| 76 | 0x3d11bc | *((unique, 0x100001e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x0, 1) | exact |
| 77 | 0x3d11bc | *((unique, 0x100001f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f3, 8), (const, 0x0, 1) | exact |
| 78 | 0x3d11c0 | *((unique, 0x10000203, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000203, 8), (const, 0x0, 1) | exact |
| 79 | 0x3d11c0 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 80 | 0x3d11c0 | (unique, 0x10000203, 8) = ptradd((unique, 0x100001fb, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 81 | 0x3d11c0 | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 82 | 0x3d11c0 | (unique, 0x10000213, 8) = ptradd((unique, 0x1000020b, 8), (const, 0x19, 8), (const, 0x1, 8)) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x19, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3d11c0 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 84 | 0x3d11c0 | (unique, 0x10000223, 8) = ptradd((unique, 0x1000021b, 8), (const, 0x1a, 8), (const, 0x1, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x1a, 8), (const, 0x1, 8) | inferred |
| 85 | 0x3d11c0 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 86 | 0x3d11c0 | (unique, 0x10000233, 8) = ptradd((unique, 0x1000022b, 8), (const, 0x1b, 8), (const, 0x1, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x1b, 8), (const, 0x1, 8) | inferred |
| 87 | 0x3d11c0 | (unique, 0x1000023b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000023b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 88 | 0x3d11c0 | (unique, 0x10000243, 8) = ptradd((unique, 0x1000023b, 8), (const, 0x1c, 8), (const, 0x1, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x1c, 8), (const, 0x1, 8) | inferred |
| 89 | 0x3d11c0 | (unique, 0x1000024b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000024b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 90 | 0x3d11c0 | (unique, 0x10000253, 8) = ptradd((unique, 0x1000024b, 8), (const, 0x1d, 8), (const, 0x1, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x1d, 8), (const, 0x1, 8) | inferred |
| 91 | 0x3d11c0 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 92 | 0x3d11c0 | (unique, 0x10000263, 8) = ptradd((unique, 0x1000025b, 8), (const, 0x1e, 8), (const, 0x1, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x1e, 8), (const, 0x1, 8) | inferred |
| 93 | 0x3d11c0 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000026b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 94 | 0x3d11c0 | (unique, 0x10000273, 8) = ptradd((unique, 0x1000026b, 8), (const, 0x1f, 8), (const, 0x1, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0x1f, 8), (const, 0x1, 8) | inferred |
| 95 | 0x3d11c0 | *((unique, 0x10000213, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000213, 8), (const, 0x0, 1) | exact |
| 96 | 0x3d11c0 | *((unique, 0x10000223, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000223, 8), (const, 0x0, 1) | exact |
| 97 | 0x3d11c0 | *((unique, 0x10000233, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 1) | exact |
| 98 | 0x3d11c0 | *((unique, 0x10000243, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000243, 8), (const, 0x0, 1) | exact |
| 99 | 0x3d11c0 | *((unique, 0x10000253, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000253, 8), (const, 0x0, 1) | exact |
| 100 | 0x3d11c0 | *((unique, 0x10000263, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000263, 8), (const, 0x0, 1) | exact |
| 101 | 0x3d11c0 | *((unique, 0x10000273, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000273, 8), (const, 0x0, 1) | exact |
| 102 | 0x3d11c4 | *((unique, 0x10000283, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (const, 0x0, 1) | exact |
| 103 | 0x3d11c4 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 104 | 0x3d11c4 | (unique, 0x10000283, 8) = ptradd((unique, 0x1000027b, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 105 | 0x3d11c4 | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 106 | 0x3d11c4 | (unique, 0x10000293, 8) = ptradd((unique, 0x1000028b, 8), (const, 0x11, 8), (const, 0x1, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000028b, 8), (const, 0x11, 8), (const, 0x1, 8) | inferred |
| 107 | 0x3d11c4 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 108 | 0x3d11c4 | (unique, 0x100002a3, 8) = ptradd((unique, 0x1000029b, 8), (const, 0x12, 8), (const, 0x1, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x12, 8), (const, 0x1, 8) | inferred |
| 109 | 0x3d11c4 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 110 | 0x3d11c4 | (unique, 0x100002b3, 8) = ptradd((unique, 0x100002ab, 8), (const, 0x13, 8), (const, 0x1, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002ab, 8), (const, 0x13, 8), (const, 0x1, 8) | inferred |
| 111 | 0x3d11c4 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 112 | 0x3d11c4 | (unique, 0x100002c3, 8) = ptradd((unique, 0x100002bb, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100002bb, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 113 | 0x3d11c4 | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 114 | 0x3d11c4 | (unique, 0x100002d3, 8) = ptradd((unique, 0x100002cb, 8), (const, 0x15, 8), (const, 0x1, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100002cb, 8), (const, 0x15, 8), (const, 0x1, 8) | inferred |
| 115 | 0x3d11c4 | (unique, 0x100002db, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002db, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 116 | 0x3d11c4 | (unique, 0x100002e3, 8) = ptradd((unique, 0x100002db, 8), (const, 0x16, 8), (const, 0x1, 8)) | (unique, 0x100002e3, 8) | (unique, 0x100002db, 8), (const, 0x16, 8), (const, 0x1, 8) | inferred |
| 117 | 0x3d11c4 | (unique, 0x100002eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a80, 8)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8), (const, 0x4a80, 8) | inferred |
| 118 | 0x3d11c4 | (unique, 0x100002f3, 8) = ptradd((unique, 0x100002eb, 8), (const, 0x17, 8), (const, 0x1, 8)) | (unique, 0x100002f3, 8) | (unique, 0x100002eb, 8), (const, 0x17, 8), (const, 0x1, 8) | inferred |
| 119 | 0x3d11c4 | *((unique, 0x10000293, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000293, 8), (const, 0x0, 1) | exact |
| 120 | 0x3d11c4 | *((unique, 0x100002a3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002a3, 8), (const, 0x0, 1) | exact |
| 121 | 0x3d11c4 | *((unique, 0x100002b3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002b3, 8), (const, 0x0, 1) | exact |
| 122 | 0x3d11c4 | *((unique, 0x100002c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c3, 8), (const, 0x0, 1) | exact |
| 123 | 0x3d11c4 | *((unique, 0x100002d3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d3, 8), (const, 0x0, 1) | exact |
| 124 | 0x3d11c4 | *((unique, 0x100002e3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e3, 8), (const, 0x0, 1) | exact |
| 125 | 0x3d11c4 | *((unique, 0x100002f3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f3, 8), (const, 0x0, 1) | exact |
| 126 | 0x3d11c8 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x4808, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 127 | 0x3d11d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 128 | 0x3d11d8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1138\n0x3d11d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d1138 | 0x3d11d8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3d1138\n0x3d11db"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d1138 | 0x3d11db | 41 |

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
| global_write | addr: (unique, 0x100000e3, 8) |
| global_write | addr: (unique, 0x100000f3, 8) |
| global_write | addr: (unique, 0x10000103, 8) |
| global_write | addr: (unique, 0x10000183, 8) |
| global_write | addr: (unique, 0x10000113, 8) |
| global_write | addr: (unique, 0x10000123, 8) |
| global_write | addr: (unique, 0x10000133, 8) |
| global_write | addr: (unique, 0x10000143, 8) |
| global_write | addr: (unique, 0x10000153, 8) |
| global_write | addr: (unique, 0x10000163, 8) |
| global_write | addr: (unique, 0x10000173, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0x100001a3, 8) |
| global_write | addr: (unique, 0x100001b3, 8) |
| global_write | addr: (unique, 0x100001c3, 8) |
| global_write | addr: (unique, 0x100001d3, 8) |
| global_write | addr: (unique, 0x100001e3, 8) |
| global_write | addr: (unique, 0x100001f3, 8) |
| global_write | addr: (unique, 0x10000203, 8) |
| global_write | addr: (unique, 0x10000213, 8) |
| global_write | addr: (unique, 0x10000223, 8) |
| global_write | addr: (unique, 0x10000233, 8) |
| global_write | addr: (unique, 0x10000243, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_frame_buffers_reset["INT123_frame_buffers_reset"]
    memset_callee["memset"]
    INT123_frame_buffers_reset -->|"call"| memset_callee
    memset_callee["memset"]
    INT123_frame_buffers_reset -->|"call"| memset_callee
    memset_callee["memset"]
    INT123_frame_buffers_reset -->|"call"| memset_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3d1190` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3d11a0` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3d11c8` | No | Yes | memset |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86b9a8` | — | — | INDIRECTION | No | Yes |
| `0x89b020` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | INT123_frame_buffers_reset | — | WRITE | Yes | Yes |
