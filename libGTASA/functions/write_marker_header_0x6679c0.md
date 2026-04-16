# Function: `write_marker_header`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6679c0` |
| **Signature** | `void write_marker_header(j_compress_ptr cinfo, int marker, uint datalen)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x6679c0` .. `0x667b7b` |

## Function Metadata

**Comment:**

JCMARKER.C:438
DWARF DIE: c5a411
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6679c0
 * Signature: void write_marker_header(j_compress_ptr cinfo, int marker, uint datalen)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: jpeg_destination_mgr * | jpeg_destination_mgr
 * TYPE: uint | uint
 * TYPE: JOCTET * | JOCTET
 */

/* JCMARKER.C:438
   DWARF DIE: c5a411
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void write_marker_header(j_compress_ptr cinfo,int marker,uint datalen)

{
  boolean bVar1;
  jpeg_destination_mgr *pjVar2;
  JOCTET *pJVar3;
  size_t sVar4;
  
  if (0xfffd < datalen) {
    cinfo->err->msg_code = 0xb;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_marker(j_compress_ptr cinfo, JPEG_MARKER mark)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar2 = cinfo->dest;
  pJVar3 = pjVar2->next_output_byte;
  pjVar2->next_output_byte = pJVar3 + 1;
  *pJVar3 = 0xff;
  sVar4 = pjVar2->free_in_buffer - 1;
  pjVar2->free_in_buffer = sVar4;
  if ((sVar4 == 0) && (bVar1 = (*pjVar2->empty_output_buffer)(cinfo), bVar1 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar2 = cinfo->dest;
  pJVar3 = pjVar2->next_output_byte;
  pjVar2->next_output_byte = pJVar3 + 1;
  *pJVar3 = (JOCTET)marker;
  sVar4 = pjVar2->free_in_buffer - 1;
  pjVar2->free_in_buffer = sVar4;
  if ((sVar4 == 0) && (bVar1 = (*pjVar2->empty_output_buffer)(cinfo), bVar1 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_2bytes(j_compress_ptr cinfo, int value)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar2 = cinfo->dest;
  pJVar3 = pjVar2->next_output_byte;
  pjVar2->next_output_byte = pJVar3 + 1;
  *pJVar3 = (JOCTET)(datalen + 2 >> 8);
  sVar4 = pjVar2->free_in_buffer - 1;
  pjVar2->free_in_buffer = sVar4;
  if ((sVar4 == 0) && (bVar1 = (*pjVar2->empty_output_buffer)(cinfo), bVar1 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar2 = cinfo->dest;
  pJVar3 = pjVar2->next_output_byte;
  pjVar2->next_output_byte = pJVar3 + 1;
  *pJVar3 = (JOCTET)(datalen + 2);
  sVar4 = pjVar2->free_in_buffer - 1;
  pjVar2->free_in_buffer = sVar4;
  if ((sVar4 == 0) && (bVar1 = (*pjVar2->empty_output_buffer)(cinfo), bVar1 == '\0')) {
    cinfo->err->msg_code = 0x18;
                    /* WARNING: Could not recover jumptable at 0x00667b78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6679dc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfffd, 4), (register, 0x4010, 4)` | Unsigned integer less-than (<) |
| 1 | `0x6679e4` | **CBRANCH** | `` | `(ram, 0x667a04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6679e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000079, 8)` | Load value from memory address |
| 3 | `0x6679e8` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6679f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb, 4)` | Store value to memory address |
| 5 | `0x6679f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6679f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000081, 8)` | Load value from memory address |
| 7 | `0x6679f8` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6679fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 9 | `0x6679fc` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x667a00` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001dd, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x667a00` | **CAST** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x667a04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x667a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x667a0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000091, 8)` | Load value from memory address |
| 15 | `0x667a0c` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x667a10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x667a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 18 | `0x667a14` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x667a18` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1)` | Store value to memory address |
| 20 | `0x667a1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x667a1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x667a20` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 23 | `0x667a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 24 | `0x667a24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x667a28` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x667a28` | **CBRANCH** | `` | `(ram, 0x667a5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x667a2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x667a2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x667a34` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x667a3c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x667a3c` | **CBRANCH** | `` | `(ram, 0x667a5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x667a40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b9, 8)` | Load value from memory address |
| 33 | `0x667a40` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x667a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 35 | `0x667a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x667a50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8)` | Load value from memory address |
| 37 | `0x667a50` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x667a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 39 | `0x667a54` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x667a58` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001e5, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x667a58` | **CAST** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 42 | `0x667a5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x667a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x667a60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8)` | Load value from memory address |
| 45 | `0x667a60` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x667a64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x667a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 48 | `0x667a68` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x667a6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 50 | `0x667a6c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x667a70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x667a70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x667a74` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 54 | `0x667a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 55 | `0x667a78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x667a7c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 57 | `0x667a7c` | **CBRANCH** | `` | `(ram, 0x667ab0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 58 | `0x667a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x667a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x667a88` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x667a90` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 62 | `0x667a90` | **CBRANCH** | `` | `(ram, 0x667ab0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x667a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 64 | `0x667a94` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x667aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 66 | `0x667aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x667aa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 68 | `0x667aa4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x667aa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8)` | Load value from memory address |
| 70 | `0x667aa8` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x667aac` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001ed, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x667aac` | **CAST** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x667ab0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x667ab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x667ab4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer addition |
| 76 | `0x667abc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 77 | `0x667abc` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x667ac0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x667ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 80 | `0x667ac4` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x667ac8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 82 | `0x667ac8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100001d9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x667ac8` | **INT_RIGHT** | `(unique, 0x100001d9, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x667acc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x667acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x667ad0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 87 | `0x667ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 88 | `0x667ad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x667ad8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 90 | `0x667ad8` | **CBRANCH** | `` | `(ram, 0x667b0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 91 | `0x667adc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x667adc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x667ae4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 94 | `0x667aec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x667aec` | **CBRANCH** | `` | `(ram, 0x667b0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 96 | `0x667af0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 97 | `0x667af0` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x667afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 99 | `0x667afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x667b00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 101 | `0x667b00` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x667b04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 103 | `0x667b04` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x667b08` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001f5, 8)` | Indirect (virtual/computed) function call |
| 105 | `0x667b08` | **CAST** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 106 | `0x667b0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x667b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x667b10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 109 | `0x667b10` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x667b14` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x667b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 112 | `0x667b18` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x667b1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 114 | `0x667b1c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x667b20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x667b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x667b24` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 118 | `0x667b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 119 | `0x667b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x667b2c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 121 | `0x667b2c` | **CBRANCH** | `` | `(ram, 0x667b44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 122 | `0x667b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x667b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x667b38` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 125 | `0x667b40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 126 | `0x667b40` | **CBRANCH** | `` | `(ram, 0x667b54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x667b50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 128 | `0x667b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 129 | `0x667b54` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x667b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 131 | `0x667b60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x667b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 133 | `0x667b64` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x667b70` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8)` | Load value from memory address |
| 135 | `0x667b70` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x667b78` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x100001fd, 8)` | Indirect (virtual/computed) function call |
| 137 | `0x667b78` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 138 | `0x667b78` | **CAST** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar4 | (register, 0x4048, 8) | ? | — | 73 | 76 | 3 |
| sVar4 | (register, 0x4048, 8) | ? | — | 121 | 124 | 3 |
| sVar4 | (register, 0x4048, 8) | ? | — | 178 | 181 | 3 |
| sVar4 | (register, 0x4048, 8) | ? | — | 226 | 229 | 3 |
| marker | (register, 0x4008, 4) | ? | — | 335 | 335 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 83 | 86 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 131 | 134 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 188 | 191 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 236 | 239 | 3 |
| cinfo | (register, 0x4000, 8) | ? | — | 83 | 753 | 670 |
| pjVar2 | (register, 0x4040, 8) | ? | — | 53 | 711 | 658 |
| pjVar2 | (register, 0x4040, 8) | ? | — | 104 | 719 | 615 |
| pjVar2 | (register, 0x4040, 8) | ? | — | 152 | 727 | 575 |
| pjVar2 | (register, 0x4040, 8) | ? | — | 209 | 735 | 526 |
| datalen | (register, 0x4010, 4) | ? | — | 27 | 156 | 129 |
| pJVar3 | (register, 0x4048, 8) | ? | — | 58 | 70 | 12 |
| pJVar3 | (register, 0x4048, 8) | ? | — | 106 | 118 | 12 |
| pJVar3 | (register, 0x4048, 8) | ? | — | 163 | 175 | 12 |
| pJVar3 | (register, 0x4048, 8) | ? | — | 211 | 223 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| marker | int | 1 |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| datalen | uint | 1 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 82

## Decompiler AST

Nodes: 294 | Edges: 293

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6679c0 | — |
| block_1 | BlockNode | B1 | 0x6679e8 | — |
| block_2 | BlockNode | B2 | 0x667a04 | — |
| block_3 | BlockNode | B3 | 0x667a2c | — |
| block_4 | BlockNode | B4 | 0x667a40 | — |
| block_5 | BlockNode | B5 | 0x667a5c | — |
| block_6 | BlockNode | B6 | 0x667a80 | — |
| block_7 | BlockNode | B7 | 0x667a94 | — |
| block_8 | BlockNode | B8 | 0x667ab0 | — |
| block_9 | BlockNode | B9 | 0x667adc | — |
| block_10 | BlockNode | B10 | 0x667af0 | — |
| block_11 | BlockNode | B11 | 0x667b0c | — |
| block_12 | BlockNode | B12 | 0x667b30 | — |
| block_13 | BlockNode | B13 | 0x667b54 | — |
| block_14 | BlockNode | B14 | 0x667b44 | — |
| stmt_0 | StmtNode | assignment | 0x6679dc | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (const, 0xfffd, 4), (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6679e4 | 1 |
| expr_3 | ExprNode | None (ram, 0x667a04, 1), (register, 0x105, 1) | — | — |
| stmt_4 | StmtNode | load | 0x6679e8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000079, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6679e8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6679f4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6679f4 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_12 | StmtNode | load | 0x6679f8 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000081, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6679f8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6679fc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6679fc | 9 |
| expr_19 | ExprNode | (unique, 0x10000191, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x667a00 | 10 |
| expr_21 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001dd, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x667a00 | 11 |
| expr_23 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x667a04 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x667a04 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | load | 0x667a0c | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000091, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x667a0c | 15 |
| expr_31 | ExprNode | (unique, 0x10000091, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x667a10 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | store | 0x667a14 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x667a14 | 18 |
| expr_37 | ExprNode | (unique, 0x10000099, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | store | 0x667a18 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | — | — |
| stmt_40 | StmtNode | load | 0x667a1c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x667a1c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x667a20 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | store | 0x667a24 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x667a24 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x667a28 | 25 |
| expr_51 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x667a28 | 26 |
| expr_53 | ExprNode | None (ram, 0x667a5c, 1), (unique, 0x31400, 1) | — | — |
| stmt_54 | StmtNode | load | 0x667a2c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x667a2c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | call | 0x667a34 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x667a3c | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x667a3c | 31 |
| expr_63 | ExprNode | None (ram, 0x667a5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | load | 0x667a40 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b9, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x667a40 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | store | 0x667a4c | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x667a4c | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_72 | StmtNode | load | 0x667a50 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x667a50 | 37 |
| expr_75 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x667a54 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x667a54 | 39 |
| expr_79 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x667a58 | 40 |
| expr_81 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001e5, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x667a58 | 41 |
| expr_83 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | load | 0x667a5c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x667a5c | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_88 | StmtNode | load | 0x667a60 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000d1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x667a60 | 45 |
| expr_91 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x667a64 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | store | 0x667a68 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x667a68 | 48 |
| expr_97 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | store | 0x667a6c | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x667a6c | 50 |
| expr_101 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | load | 0x667a70 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x667a70 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x667a74 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | store | 0x667a78 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x667a78 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x667a7c | 56 |
| expr_113 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x667a7c | 57 |
| expr_115 | ExprNode | None (ram, 0x667ab0, 1), (unique, 0x31400, 1) | — | — |
| stmt_116 | StmtNode | load | 0x667a80 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x667a80 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | call | 0x667a88 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x667a90 | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x667a90 | 62 |
| expr_125 | ExprNode | None (ram, 0x667ab0, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | load | 0x667a94 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x667a94 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | store | 0x667aa0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x667aa0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | load | 0x667aa4 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x667aa4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x667aa8 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b1, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x667aa8 | 70 |
| expr_141 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | call | 0x667aac | 71 |
| expr_143 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001ed, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x667aac | 72 |
| expr_145 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | load | 0x667ab0 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x667ab0 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x667ab4 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_152 | StmtNode | load | 0x667abc | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x667abc | 77 |
| expr_155 | ExprNode | (unique, 0x10000111, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x667ac0 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | store | 0x667ac4 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x667ac4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000119, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | store | 0x667ac8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x667ac8 | 82 |
| expr_165 | ExprNode | (unique, 0x74700, 1) (unique, 0x100001d9, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x667ac8 | 83 |
| expr_167 | ExprNode | (unique, 0x100001d9, 4) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_168 | StmtNode | load | 0x667acc | 84 |
| expr_169 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x667acc | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x667ad0 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | store | 0x667ad4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x667ad4 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x667ad8 | 89 |
| expr_179 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x667ad8 | 90 |
| expr_181 | ExprNode | None (ram, 0x667b0c, 1), (unique, 0x31400, 1) | — | — |
| stmt_182 | StmtNode | load | 0x667adc | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x667adc | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | call | 0x667ae4 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x667aec | 94 |
| expr_189 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x667aec | 95 |
| expr_191 | ExprNode | None (ram, 0x667b0c, 1), (unique, 0x31300, 1) | — | — |
| stmt_192 | StmtNode | load | 0x667af0 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x667af0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | store | 0x667afc | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x667afc | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_200 | StmtNode | load | 0x667b00 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x667b00 | 101 |
| expr_203 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x667b04 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x667b04 | 103 |
| expr_207 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | call | 0x667b08 | 104 |
| expr_209 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001f5, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x667b08 | 105 |
| expr_211 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | load | 0x667b0c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x667b0c | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_216 | StmtNode | load | 0x667b10 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x667b10 | 109 |
| expr_219 | ExprNode | (unique, 0x10000151, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x667b14 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | store | 0x667b18 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x667b18 | 112 |
| expr_225 | ExprNode | (unique, 0x10000159, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | store | 0x667b1c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x667b1c | 114 |
| expr_229 | ExprNode | (unique, 0x74700, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | load | 0x667b20 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x667b20 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x667b24 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | store | 0x667b28 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x667b28 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x667b2c | 120 |
| expr_241 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x667b2c | 121 |
| expr_243 | ExprNode | None (ram, 0x667b44, 1), (unique, 0x31400, 1) | — | — |
| stmt_244 | StmtNode | load | 0x667b30 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x667b30 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | call | 0x667b38 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x667b40 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x667b40 | 126 |
| expr_253 | ExprNode | None (ram, 0x667b54, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | return | 0x667b50 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x667b54 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x667b54 | 129 |
| expr_259 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | store | 0x667b60 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x667b60 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | load | 0x667b64 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x667b64 | 133 |
| expr_267 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | load | 0x667b70 | 134 |
| expr_269 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x100001d1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x667b70 | 135 |
| expr_271 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | call | 0x667b78 | 136 |
| expr_273 | ExprNode | None (register, 0x4008, 8), (unique, 0x100001fd, 8) | — | — |
| stmt_274 | StmtNode | return | 0x667b78 | 137 |
| expr_275 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x667b78 | 138 |
| expr_277 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6679dc | (register, 0x105, 1) = int_less((const, 0xfffd, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (const, 0xfffd, 4), (register, 0x4010, 4) | inferred |
| 1 | 0x6679e4 | if ((register, 0x105, 1)) goto (ram, 0x667a04, 1) |  | (ram, 0x667a04, 1), (register, 0x105, 1) | inferred |
| 2 | 0x6679e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000079, 8) | exact |
| 3 | 0x6679e8 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6679f4 | *((unique, 0xc000, 8)) = (const, 0xb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xb, 4) | exact |
| 5 | 0x6679f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 6 | 0x6679f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000081, 8) | exact |
| 7 | 0x6679f8 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x6679fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 9 | 0x6679fc | (unique, 0x10000191, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x667a00 | (register, 0x4040, 8)((unique, 0x100001dd, 8)) |  | (register, 0x4040, 8), (unique, 0x100001dd, 8) | inferred |
| 11 | 0x667a00 | (unique, 0x100001dd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x667a04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x667a04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x667a0c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000091, 8) | exact |
| 15 | 0x667a0c | (unique, 0x10000091, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x667a10 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 17 | 0x667a14 | *((unique, 0x10000099, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (unique, 0x23700, 8) | exact |
| 18 | 0x667a14 | (unique, 0x10000099, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x667a18 | *((register, 0x4048, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | exact |
| 20 | 0x667a1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x667a1c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 22 | 0x667a20 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 23 | 0x667a24 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 24 | 0x667a24 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 25 | 0x667a28 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x667a28 | if ((unique, 0x31400, 1)) goto (ram, 0x667a5c, 1) |  | (ram, 0x667a5c, 1), (unique, 0x31400, 1) | inferred |
| 27 | 0x667a2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x667a2c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 29 | 0x667a34 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 30 | 0x667a3c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 31 | 0x667a3c | if ((unique, 0x31300, 1)) goto (ram, 0x667a5c, 1) |  | (ram, 0x667a5c, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x667a40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b9, 8) | exact |
| 33 | 0x667a40 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x667a4c | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 35 | 0x667a4c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 36 | 0x667a50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c1, 8) | exact |
| 37 | 0x667a50 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 38 | 0x667a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 39 | 0x667a54 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x667a58 | (register, 0x4040, 8)((unique, 0x100001e5, 8)) |  | (register, 0x4040, 8), (unique, 0x100001e5, 8) | inferred |
| 41 | 0x667a58 | (unique, 0x100001e5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8) | inferred |
| 42 | 0x667a5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x667a5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 44 | 0x667a60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000d1, 8) | exact |
| 45 | 0x667a60 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x667a64 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 47 | 0x667a68 | *((unique, 0x100000d9, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d9, 8), (unique, 0x23700, 8) | exact |
| 48 | 0x667a68 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x667a6c | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 50 | 0x667a6c | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 51 | 0x667a70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x667a70 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 53 | 0x667a74 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 54 | 0x667a78 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 55 | 0x667a78 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 56 | 0x667a7c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 57 | 0x667a7c | if ((unique, 0x31400, 1)) goto (ram, 0x667ab0, 1) |  | (ram, 0x667ab0, 1), (unique, 0x31400, 1) | inferred |
| 58 | 0x667a80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x667a80 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 60 | 0x667a88 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 61 | 0x667a90 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 62 | 0x667a90 | if ((unique, 0x31300, 1)) goto (ram, 0x667ab0, 1) |  | (ram, 0x667ab0, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x667a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 64 | 0x667a94 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x667aa0 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 66 | 0x667aa0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 67 | 0x667aa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 68 | 0x667aa4 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x667aa8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b1, 8) | exact |
| 70 | 0x667aa8 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x667aac | (register, 0x4040, 8)((unique, 0x100001ed, 8)) |  | (register, 0x4040, 8), (unique, 0x100001ed, 8) | inferred |
| 72 | 0x667aac | (unique, 0x100001ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x667ab0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x667ab0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 75 | 0x667ab4 | (unique, 0x22f00, 4) = (register, 0x4010, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4010, 4), (const, 0x2, 4) | exact |
| 76 | 0x667abc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 77 | 0x667abc | (unique, 0x10000111, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x667ac0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 79 | 0x667ac4 | *((unique, 0x10000119, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (unique, 0x23700, 8) | exact |
| 80 | 0x667ac4 | (unique, 0x10000119, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x667ac8 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 82 | 0x667ac8 | (unique, 0x74700, 1) = subpiece((unique, 0x100001d9, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100001d9, 4), (const, 0x0, 4) | inferred |
| 83 | 0x667ac8 | (unique, 0x100001d9, 4) = int_right((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x100001d9, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 84 | 0x667acc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x667acc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 86 | 0x667ad0 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 87 | 0x667ad4 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 88 | 0x667ad4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 89 | 0x667ad8 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 90 | 0x667ad8 | if ((unique, 0x31400, 1)) goto (ram, 0x667b0c, 1) |  | (ram, 0x667b0c, 1), (unique, 0x31400, 1) | inferred |
| 91 | 0x667adc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x667adc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 93 | 0x667ae4 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 94 | 0x667aec | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 95 | 0x667aec | if ((unique, 0x31300, 1)) goto (ram, 0x667b0c, 1) |  | (ram, 0x667b0c, 1), (unique, 0x31300, 1) | inferred |
| 96 | 0x667af0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 97 | 0x667af0 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x667afc | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 99 | 0x667afc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 100 | 0x667b00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 101 | 0x667b00 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x667b04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 103 | 0x667b04 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x667b08 | (register, 0x4040, 8)((unique, 0x100001f5, 8)) |  | (register, 0x4040, 8), (unique, 0x100001f5, 8) | inferred |
| 105 | 0x667b08 | (unique, 0x100001f5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x667b0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x667b0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 108 | 0x667b10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 109 | 0x667b10 | (unique, 0x10000151, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 110 | 0x667b14 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 111 | 0x667b18 | *((unique, 0x10000159, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (unique, 0x23700, 8) | exact |
| 112 | 0x667b18 | (unique, 0x10000159, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x667b1c | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 114 | 0x667b1c | (unique, 0x74700, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 115 | 0x667b20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x667b20 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 117 | 0x667b24 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 118 | 0x667b28 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 119 | 0x667b28 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 120 | 0x667b2c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 121 | 0x667b2c | if ((unique, 0x31400, 1)) goto (ram, 0x667b44, 1) |  | (ram, 0x667b44, 1), (unique, 0x31400, 1) | inferred |
| 122 | 0x667b30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x667b30 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 124 | 0x667b38 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x667b40 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 126 | 0x667b40 | if ((unique, 0x31500, 1)) goto (ram, 0x667b54, 1) |  | (ram, 0x667b54, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x667b50 | return  |  | (const, 0x0, 8) | inferred |
| 128 | 0x667b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 129 | 0x667b54 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x667b60 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 131 | 0x667b60 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 132 | 0x667b64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 133 | 0x667b64 | (unique, 0x10000181, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x667b70 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100001d1, 8) | exact |
| 135 | 0x667b70 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 136 | 0x667b78 | (register, 0x4008, 8)((unique, 0x100001fd, 8)) |  | (register, 0x4008, 8), (unique, 0x100001fd, 8) | inferred |
| 137 | 0x667b78 | return  |  | (const, 0x1, 4) | inferred |
| 138 | 0x667b78 | (unique, 0x100001fd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6679c0\n0x6679e4"]
    BB1["Block 1\n0x6679e8\n0x667a00"]
    BB2["Block 2\n0x667a04\n0x667a28"]
    BB3["Block 3\n0x667a2c\n0x667a3c"]
    BB4["Block 4\n0x667a40\n0x667a58"]
    BB5["Block 5\n0x667a5c\n0x667a7c"]
    BB6["Block 6\n0x667a80\n0x667a90"]
    BB7["Block 7\n0x667a94\n0x667aac"]
    BB8["Block 8\n0x667ab0\n0x667ad8"]
    BB9["Block 9\n0x667adc\n0x667aec"]
    BB10["Block 10\n0x667af0\n0x667b08"]
    BB11["Block 11\n0x667b0c\n0x667b2c"]
    BB12["Block 12\n0x667b30\n0x667b40"]
    BB13["Block 13\n0x667b54\n0x667b78"]
    BB14["Block 14\n0x667b44\n0x667b50"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6679c0 | 0x6679e4 | 0 | 2 |
| 1 | 0x6679e8 | 0x667a00 | 1 | 1 |
| 2 | 0x667a04 | 0x667a28 | 2 | 2 |
| 3 | 0x667a2c | 0x667a3c | 1 | 2 |
| 4 | 0x667a40 | 0x667a58 | 1 | 1 |
| 5 | 0x667a5c | 0x667a7c | 3 | 2 |
| 6 | 0x667a80 | 0x667a90 | 1 | 2 |
| 7 | 0x667a94 | 0x667aac | 1 | 1 |
| 8 | 0x667ab0 | 0x667ad8 | 3 | 2 |
| 9 | 0x667adc | 0x667aec | 1 | 2 |
| 10 | 0x667af0 | 0x667b08 | 1 | 1 |
| 11 | 0x667b0c | 0x667b2c | 3 | 2 |
| 12 | 0x667b30 | 0x667b40 | 1 | 2 |
| 13 | 0x667b54 | 0x667b78 | 1 | 0 |
| 14 | 0x667b44 | 0x667b50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6679c0\n0x6679e7"]
    BB1["Block 1\n0x6679e8\n0x667a03"]
    BB2["Block 2\n0x667a04\n0x667a2b"]
    BB3["Block 3\n0x667a2c\n0x667a3f"]
    BB4["Block 4\n0x667a40\n0x667a5b"]
    BB5["Block 5\n0x667a5c\n0x667a7f"]
    BB6["Block 6\n0x667a80\n0x667a93"]
    BB7["Block 7\n0x667a94\n0x667aaf"]
    BB8["Block 8\n0x667ab0\n0x667adb"]
    BB9["Block 9\n0x667adc\n0x667aef"]
    BB10["Block 10\n0x667af0\n0x667b0b"]
    BB11["Block 11\n0x667b0c\n0x667b2f"]
    BB12["Block 12\n0x667b30\n0x667b43"]
    BB13["Block 13\n0x667b44\n0x667b53"]
    BB14["Block 14\n0x667b54\n0x667b7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6679c0 | 0x6679e7 | 10 |
| 1 | 0x6679e8 | 0x667a03 | 7 |
| 2 | 0x667a04 | 0x667a2b | 10 |
| 3 | 0x667a2c | 0x667a3f | 5 |
| 4 | 0x667a40 | 0x667a5b | 7 |
| 5 | 0x667a5c | 0x667a7f | 9 |
| 6 | 0x667a80 | 0x667a93 | 5 |
| 7 | 0x667a94 | 0x667aaf | 7 |
| 8 | 0x667ab0 | 0x667adb | 11 |
| 9 | 0x667adc | 0x667aef | 5 |
| 10 | 0x667af0 | 0x667b0b | 7 |
| 11 | 0x667b0c | 0x667b2f | 9 |
| 12 | 0x667b30 | 0x667b43 | 5 |
| 13 | 0x667b44 | 0x667b53 | 4 |
| 14 | 0x667b54 | 0x667b7b | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | marker | int |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | datalen | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100000d9, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    write_marker_header["write_marker_header"]
    None_callee[""]
    write_marker_header --->|"indirect"| None_callee
    None_callee[""]
    write_marker_header --->|"indirect"| None_callee
    None_callee[""]
    write_marker_header --->|"indirect"| None_callee
    None_callee[""]
    write_marker_header --->|"indirect"| None_callee
    None_callee[""]
    write_marker_header --->|"indirect"| None_callee
    None_callee[""]
    write_marker_header --->|"indirect"| None_callee
    None_callee[""]
    write_marker_header --->|"indirect"| None_callee
    None_callee[""]
    write_marker_header --->|"indirect"| None_callee
    None_callee[""]
    write_marker_header --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667a00` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667a34` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667a58` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667a88` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667aac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667ae4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667b08` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667b38` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x667b78` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b8e8` | — | — | INDIRECTION | No | Yes |
| `0x8dd450` | — | — | DATA | No | Yes |
| `0x666178` | jinit_marker_writer | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | write_marker_header | — | WRITE | Yes | Yes |
