# Function: `jinit_marker_reader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66eb0c` |
| **Signature** | `void jinit_marker_reader(j_decompress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x66eb0c` .. `0x66ebcb` |

## Function Metadata

**Comment:**

JDMARKER.C:1262
DWARF DIE: c8c657
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66eb0c
 * Signature: void jinit_marker_reader(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: jpeg_marker_reader * | jpeg_marker_reader
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 */

/* JDMARKER.C:1262
   DWARF DIE: c8c657
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jinit_marker_reader(j_decompress_ptr cinfo)

{
  jpeg_marker_reader *pjVar1;
  
                    /* Unresolved local var: my_marker_ptr.conflict marker@[???]
                       Unresolved local var: int i@[???] */
  pjVar1 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,0,0x108);
  cinfo->marker = pjVar1;
  pjVar1->reset_marker_reader = reset_marker_reader;
  pjVar1->read_markers = read_markers;
  *(code **)&pjVar1[1].saw_SOI = skip_variable;
  pjVar1[1].read_restart_marker = skip_variable;
  pjVar1[2].reset_marker_reader = skip_variable;
  *(code **)&pjVar1[1].discarded_bytes = skip_variable;
  *(code **)&pjVar1[2].saw_SOI = skip_variable;
  pjVar1[2].read_restart_marker = skip_variable;
  pjVar1[3].reset_marker_reader = skip_variable;
  *(code **)&pjVar1[2].discarded_bytes = skip_variable;
  pjVar1[3].read_restart_marker = skip_variable;
  pjVar1[3].read_markers = skip_variable;
  *(code **)&pjVar1[3].discarded_bytes = skip_variable;
  *(code **)&pjVar1[3].saw_SOI = skip_variable;
  *(undefined8 *)&pjVar1[4].discarded_bytes = 0;
  *(undefined4 *)&pjVar1[5].reset_marker_reader = 0;
  *(undefined4 *)&pjVar1[5].field_0x24 = 0;
  *(undefined4 *)&pjVar1[6].reset_marker_reader = 0;
  pjVar1->read_restart_marker = read_restart_marker;
  pjVar1[2].read_markers = skip_variable;
  *(undefined8 *)((long)&pjVar1[5].read_markers + 4) = 0;
  *(undefined8 *)((long)&pjVar1[5].reset_marker_reader + 4) = 0;
  pjVar1[5].next_restart_num = 0;
  pjVar1[5].discarded_bytes = 0;
  *(undefined8 *)((long)&pjVar1[5].read_restart_marker + 4) = 0;
  pjVar1[1].reset_marker_reader = skip_variable;
  pjVar1[1].read_markers = get_interesting_appn;
  pjVar1[4].read_markers = skip_variable;
  pjVar1[4].reset_marker_reader = get_interesting_appn;
  pjVar1[4].saw_SOI = '\0';
  pjVar1[4].saw_SOF = '\0';
  *(undefined2 *)&pjVar1[4].field_0x1a = 0;
  pjVar1[4].next_restart_num = 0;
  pjVar1[4].read_restart_marker = (jpeg_marker_parser_method)0x0;
                    /* Begin: inline void reset_marker_reader(j_decompress_ptr cinfo)
                       Unresolved local var: my_marker_ptr.conflict marker@[???] */
  pjVar1 = cinfo->marker;
  cinfo->comp_info = (jpeg_component_info *)0x0;
  cinfo->input_scan_number = 0;
  cinfo->unread_marker = 0;
  pjVar1->saw_SOI = '\0';
  pjVar1->saw_SOF = '\0';
  pjVar1->discarded_bytes = 0;
  pjVar1[6].read_markers = (_func_int_j_decompress_ptr *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66eb1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66eb1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66eb28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000101, 8)` | Load value from memory address |
| 3 | `0x66eb28` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x66eb2c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100003a5, 8), (const, 0x0, 4), (con...` | Indirect (virtual/computed) function call |
| 5 | `0x66eb2c` | **CAST** | `(unique, 0x100003a5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x66eb40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 7 | `0x66eb40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x66eb44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000111, 8), (unique, 0x10000059, 8)` | Store value to memory address |
| 9 | `0x66eb44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000061, 8)` | Store value to memory address |
| 10 | `0x66eb44` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0x66ebcc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x66eb44` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(const, 0x0, 8), (const, 0x66ebec, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66eb44` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66eb44` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66eb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ad, 8), (unique, 0x10000071, 8)` | Store value to memory address |
| 15 | `0x66eb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000079, 8)` | Store value to memory address |
| 16 | `0x66eb60` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(const, 0x0, 8), (const, 0x66fa70, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x66eb60` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0x66fa70, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x66eb60` | **PTRADD** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x66eb60` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000121, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x66eb60` | **PTRADD** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x66eb60` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(unique, 0x10000131, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66eb60` | **CAST** | `(unique, 0x100003ad, 8)` | `(unique, 0x10000021, 8)` | Type cast without changing bit representation |
| 23 | `0x66eb64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x10000081, 8)` | Store value to memory address |
| 24 | `0x66eb64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8), (unique, 0x10000089, 8)` | Store value to memory address |
| 25 | `0x66eb64` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(const, 0x0, 8), (const, 0x66fa70, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66eb64` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(const, 0x0, 8), (const, 0x66fa70, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x66eb64` | **PTRADD** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x66eb64` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000141, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66eb64` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x66eb64` | **PTRADD** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x66eb64` | **CAST** | `(unique, 0x100003b5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 32 | `0x66eb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8), (unique, 0x10000091, 8)` | Store value to memory address |
| 33 | `0x66eb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000099, 8)` | Store value to memory address |
| 34 | `0x66eb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x100000a1, 8)` | Store value to memory address |
| 35 | `0x66eb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c5, 8), (unique, 0x100000a9, 8)` | Store value to memory address |
| 36 | `0x66eb68` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(const, 0x0, 8), (const, 0x66fa70, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x66eb68` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(const, 0x0, 8), (const, 0x66fa70, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x66eb68` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(const, 0x0, 8), (const, 0x66fa70, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x66eb68` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(const, 0x0, 8), (const, 0x66fa70, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x66eb68` | **PTRADD** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x66eb68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000161, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x66eb68` | **PTRADD** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x66eb68` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x10000171, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x66eb68` | **PTRADD** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x66eb68` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x10000181, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x66eb68` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x66eb68` | **PTRADD** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x66eb68` | **CAST** | `(unique, 0x100003bd, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 49 | `0x66eb68` | **CAST** | `(unique, 0x100003c5, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 50 | `0x66eb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x100000b1, 8)` | Store value to memory address |
| 51 | `0x66eb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000b9, 8)` | Store value to memory address |
| 52 | `0x66eb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8), (unique, 0x100000c1, 8)` | Store value to memory address |
| 53 | `0x66eb6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8), (unique, 0x100000c9, 8)` | Store value to memory address |
| 54 | `0x66eb6c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0x66fa70, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x66eb6c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(const, 0x0, 8), (const, 0x66fa70, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x66eb6c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0x66fa70, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x66eb6c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0x66fa70, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x66eb6c` | **PTRADD** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x66eb6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x66eb6c` | **PTRADD** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x66eb6c` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x100001b1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x66eb6c` | **PTRADD** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x66eb6c` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x100001c1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x66eb6c` | **PTRADD** | `(unique, 0x100001d1, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x66eb6c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x100001d1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x66eb6c` | **CAST** | `(unique, 0x100003cd, 8)` | `(unique, 0x10000049, 8)` | Type cast without changing bit representation |
| 67 | `0x66eb6c` | **CAST** | `(unique, 0x100003d5, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 68 | `0x66eb80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8), (const, 0x0, 8)` | Store value to memory address |
| 69 | `0x66eb80` | **PTRADD** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x66eb80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e1, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x66eb80` | **CAST** | `(unique, 0x100003dd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 72 | `0x66eb84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x66eb84` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x66eb84` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x66eb84` | **CAST** | `(unique, 0x100003e5, 8)` | `(unique, 0x100001f9, 8)` | Type cast without changing bit representation |
| 76 | `0x66eb88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x66eb88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f5, 8), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x66eb88` | **PTRADD** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x66eb88` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000201, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x66eb88` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x66eb88` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x66eb88` | **CAST** | `(unique, 0x100003ed, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 83 | `0x66eb88` | **CAST** | `(unique, 0x100003f5, 8)` | `(unique, 0x10000219, 8)` | Type cast without changing bit representation |
| 84 | `0x66eb8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000069, 8)` | Store value to memory address |
| 85 | `0x66eb8c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0x66f9b4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x66eb8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x66eb90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d1, 8)` | Store value to memory address |
| 88 | `0x66eb90` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0x66fa70, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x66eb90` | **PTRADD** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x66eb90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000229, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x66eb94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 92 | `0x66eb94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 93 | `0x66eb94` | **PTRADD** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x66eb94` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(unique, 0x10000239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x66eb94` | **INT_ADD** | `(unique, 0x10000405, 8)` | `(unique, 0x100003fd, 8), (const, 0x4, 8)` | Integer addition |
| 96 | `0x66eb94` | **PTRADD** | `(unique, 0x10000251, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x66eb94` | **PTRSUB** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x66eb94` | **INT_ADD** | `(unique, 0x10000415, 8)` | `(unique, 0x1000040d, 8), (const, 0x4, 8)` | Integer addition |
| 99 | `0x66eb94` | **CAST** | `(unique, 0x100003fd, 8)` | `(unique, 0x10000241, 8)` | Type cast without changing bit representation |
| 100 | `0x66eb94` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000405, 8)` | Type cast without changing bit representation |
| 101 | `0x66eb94` | **CAST** | `(unique, 0x1000040d, 8)` | `(unique, 0x10000259, 8)` | Type cast without changing bit representation |
| 102 | `0x66eb94` | **CAST** | `(unique, 0x10000009, 8)` | `(unique, 0x10000415, 8)` | Type cast without changing bit representation |
| 103 | `0x66eb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033d, 8), (const, 0x0, 4)` | Store value to memory address |
| 104 | `0x66eb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 105 | `0x66eb98` | **PTRADD** | `(unique, 0x10000269, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x66eb98` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x10000269, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x66eb98` | **INT_ADD** | `(unique, 0x10000425, 8)` | `(unique, 0x1000041d, 8), (const, 0x4, 8)` | Integer addition |
| 108 | `0x66eb98` | **PTRADD** | `(unique, 0x10000335, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x66eb98` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(unique, 0x10000335, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x66eb98` | **PTRADD** | `(unique, 0x10000345, 8)` | `(register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x66eb98` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x10000345, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x66eb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x66eb98` | **CAST** | `(unique, 0x1000041d, 8)` | `(unique, 0x10000271, 8)` | Type cast without changing bit representation |
| 114 | `0x66eb98` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000425, 8)` | Type cast without changing bit representation |
| 115 | `0x66eb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000299, 8), (unique, 0x100000d9, 8)` | Store value to memory address |
| 116 | `0x66eb9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e9, 8)` | Store value to memory address |
| 117 | `0x66eb9c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0x66fa70, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x66eb9c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0x66fb6c, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x66eb9c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x66eb9c` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x66eb9c` | **PTRADD** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x66eb9c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100002a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x66eba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8), (const, 0x0, 1)` | Store value to memory address |
| 124 | `0x66eba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 125 | `0x66eba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x100000e1, 8)` | Store value to memory address |
| 126 | `0x66eba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8), (unique, 0x100000f1, 8)` | Store value to memory address |
| 127 | `0x66eba0` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0x66fa70, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x66eba0` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0x66fb6c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x66eba0` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x66eba0` | **PTRADD** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x66eba0` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x100002b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x66eba0` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x66eba0` | **PTRADD** | `(unique, 0x100002e1, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x66eba0` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(unique, 0x100002e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x66eba0` | **PTRADD** | `(unique, 0x10000355, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x66eba0` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x10000355, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x66eba0` | **PTRADD** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x66eba0` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000365, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x66eba0` | **PTRADD** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x66eba0` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x10000375, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x66eba0` | **PTRADD** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x66eba0` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x10000385, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x66eba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036d, 8), (const, 0x0, 1)` | Store value to memory address |
| 144 | `0x66eba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042d, 8), (const, 0x0, 2)` | Store value to memory address |
| 145 | `0x66eba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8), (const, 0x0, 4)` | Store value to memory address |
| 146 | `0x66eba0` | **CAST** | `(unique, 0x1000042d, 8)` | `(unique, 0x1000037d, 8)` | Type cast without changing bit representation |
| 147 | `0x66eba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 148 | `0x66eba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x66eba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 150 | `0x66eba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x66ebac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x66ebac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x66ebb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 154 | `0x66ebb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x66ebb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000395, 8), (const, 0x0, 1)` | Store value to memory address |
| 156 | `0x66ebb4` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x66ebb4` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(register, 0x4040, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x66ebb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8), (const, 0x0, 1)` | Store value to memory address |
| 159 | `0x66ebb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x66ebb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x66ebbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 162 | `0x66ebbc` | **PTRADD** | `(unique, 0x10000321, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x66ebbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000321, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x66ebc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pjVar1 | (register, 0x4000, 8) | ? | — | 26 | 325 | 299 |
| pjVar1 | (register, 0x4040, 8) | ? | — | 136 | 331 | 195 |
| cinfo | (register, 0x4000, 8) | ? | — | 242 | 333 | 91 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 48

## Decompiler AST

Nodes: 332 | Edges: 331

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66eb0c | — |
| stmt_0 | StmtNode | load | 0x66eb1c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66eb1c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66eb28 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000101, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66eb28 | 3 |
| expr_7 | ExprNode | (unique, 0x10000101, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x66eb2c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100003a5, 8), (const,... | — | — |
| stmt_10 | StmtNode | assignment | 0x66eb2c | 5 |
| expr_11 | ExprNode | (unique, 0x100003a5, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | store | 0x66eb40 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x66eb40 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_16 | StmtNode | store | 0x66eb44 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000111, 8), (unique, 0x10000059, 8) | — | — |
| stmt_18 | StmtNode | store | 0x66eb44 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000061, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x66eb44 | 10 |
| expr_21 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0x66ebcc, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x66eb44 | 11 |
| expr_23 | ExprNode | (unique, 0x10000061, 8) (const, 0x0, 8), (const, 0x66ebec, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66eb44 | 12 |
| expr_25 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66eb44 | 13 |
| expr_27 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | store | 0x66eb60 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ad, 8), (unique, 0x10000071, 8) | — | — |
| stmt_30 | StmtNode | store | 0x66eb60 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000079, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66eb60 | 16 |
| expr_33 | ExprNode | (unique, 0x10000071, 8) (const, 0x0, 8), (const, 0x66fa70, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66eb60 | 17 |
| expr_35 | ExprNode | (unique, 0x10000079, 8) (const, 0x0, 8), (const, 0x66fa70, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66eb60 | 18 |
| expr_37 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66eb60 | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000121, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66eb60 | 20 |
| expr_41 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x66eb60 | 21 |
| expr_43 | ExprNode | (unique, 0x10000021, 8) (unique, 0x10000131, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66eb60 | 22 |
| expr_45 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x10000021, 8) | — | — |
| stmt_46 | StmtNode | store | 0x66eb64 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x10000081, 8) | — | — |
| stmt_48 | StmtNode | store | 0x66eb64 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b5, 8), (unique, 0x10000089, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66eb64 | 25 |
| expr_51 | ExprNode | (unique, 0x10000081, 8) (const, 0x0, 8), (const, 0x66fa70, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66eb64 | 26 |
| expr_53 | ExprNode | (unique, 0x10000089, 8) (const, 0x0, 8), (const, 0x66fa70, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x66eb64 | 27 |
| expr_55 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66eb64 | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000141, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66eb64 | 29 |
| expr_59 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x66eb64 | 30 |
| expr_61 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66eb64 | 31 |
| expr_63 | ExprNode | (unique, 0x100003b5, 8) (unique, 0xcb00, 8) | — | — |
| stmt_64 | StmtNode | store | 0x66eb68 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bd, 8), (unique, 0x10000091, 8) | — | — |
| stmt_66 | StmtNode | store | 0x66eb68 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000099, 8) | — | — |
| stmt_68 | StmtNode | store | 0x66eb68 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x100000a1, 8) | — | — |
| stmt_70 | StmtNode | store | 0x66eb68 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c5, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66eb68 | 36 |
| expr_73 | ExprNode | (unique, 0x10000091, 8) (const, 0x0, 8), (const, 0x66fa70, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66eb68 | 37 |
| expr_75 | ExprNode | (unique, 0x10000099, 8) (const, 0x0, 8), (const, 0x66fa70, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x66eb68 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a1, 8) (const, 0x0, 8), (const, 0x66fa70, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66eb68 | 39 |
| expr_79 | ExprNode | (unique, 0x100000a9, 8) (const, 0x0, 8), (const, 0x66fa70, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66eb68 | 40 |
| expr_81 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66eb68 | 41 |
| expr_83 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000161, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66eb68 | 42 |
| expr_85 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x66eb68 | 43 |
| expr_87 | ExprNode | (unique, 0x282300, 8) (unique, 0x10000171, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66eb68 | 44 |
| expr_89 | ExprNode | (unique, 0x10000181, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66eb68 | 45 |
| expr_91 | ExprNode | (unique, 0x10000031, 8) (unique, 0x10000181, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66eb68 | 46 |
| expr_93 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66eb68 | 47 |
| expr_95 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x66eb68 | 48 |
| expr_97 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x10000031, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66eb68 | 49 |
| expr_99 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x282300, 8) | — | — |
| stmt_100 | StmtNode | store | 0x66eb6c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x100000b1, 8) | — | — |
| stmt_102 | StmtNode | store | 0x66eb6c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000b9, 8) | — | — |
| stmt_104 | StmtNode | store | 0x66eb6c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cd, 8), (unique, 0x100000c1, 8) | — | — |
| stmt_106 | StmtNode | store | 0x66eb6c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d5, 8), (unique, 0x100000c9, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x66eb6c | 54 |
| expr_109 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0x66fa70, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x66eb6c | 55 |
| expr_111 | ExprNode | (unique, 0x100000b9, 8) (const, 0x0, 8), (const, 0x66fa70, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66eb6c | 56 |
| expr_113 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0x66fa70, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66eb6c | 57 |
| expr_115 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0x66fa70, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66eb6c | 58 |
| expr_117 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66eb6c | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001a1, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x66eb6c | 60 |
| expr_121 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x66eb6c | 61 |
| expr_123 | ExprNode | (unique, 0x282300, 8) (unique, 0x100001b1, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66eb6c | 62 |
| expr_125 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x66eb6c | 63 |
| expr_127 | ExprNode | (unique, 0x10000041, 8) (unique, 0x100001c1, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66eb6c | 64 |
| expr_129 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x66eb6c | 65 |
| expr_131 | ExprNode | (unique, 0x10000049, 8) (unique, 0x100001d1, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66eb6c | 66 |
| expr_133 | ExprNode | (unique, 0x100003cd, 8) (unique, 0x10000049, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66eb6c | 67 |
| expr_135 | ExprNode | (unique, 0x100003d5, 8) (unique, 0x282300, 8) | — | — |
| stmt_136 | StmtNode | store | 0x66eb80 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66eb80 | 69 |
| expr_139 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66eb80 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e1, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66eb80 | 71 |
| expr_143 | ExprNode | (unique, 0x100003dd, 8) (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | store | 0x66eb84 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e5, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x66eb84 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x66eb84 | 74 |
| expr_149 | ExprNode | (unique, 0x100001f9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66eb84 | 75 |
| expr_151 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x100001f9, 8) | — | — |
| stmt_152 | StmtNode | store | 0x66eb88 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ed, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | store | 0x66eb88 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f5, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x66eb88 | 78 |
| expr_157 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66eb88 | 79 |
| expr_159 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000201, 8), (const, 0x24, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x66eb88 | 80 |
| expr_161 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x66eb88 | 81 |
| expr_163 | ExprNode | (unique, 0x10000219, 8) (unique, 0x73e00, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x66eb88 | 82 |
| expr_165 | ExprNode | (unique, 0x100003ed, 8) (unique, 0xef00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66eb88 | 83 |
| expr_167 | ExprNode | (unique, 0x100003f5, 8) (unique, 0x10000219, 8) | — | — |
| stmt_168 | StmtNode | store | 0x66eb8c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000069, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x66eb8c | 85 |
| expr_171 | ExprNode | (unique, 0x10000069, 8) (const, 0x0, 8), (const, 0x66f9b4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x66eb8c | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | store | 0x66eb90 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66eb90 | 88 |
| expr_177 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0x66fa70, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66eb90 | 89 |
| expr_179 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x66eb90 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000229, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | store | 0x66eb94 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x66eb94 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x66eb94 | 93 |
| expr_187 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x66eb94 | 94 |
| expr_189 | ExprNode | (unique, 0x10000241, 8) (unique, 0x10000239, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x66eb94 | 95 |
| expr_191 | ExprNode | (unique, 0x10000405, 8) (unique, 0x100003fd, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x66eb94 | 96 |
| expr_193 | ExprNode | (unique, 0x10000251, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x66eb94 | 97 |
| expr_195 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x66eb94 | 98 |
| expr_197 | ExprNode | (unique, 0x10000415, 8) (unique, 0x1000040d, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x66eb94 | 99 |
| expr_199 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x10000241, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x66eb94 | 100 |
| expr_201 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000405, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x66eb94 | 101 |
| expr_203 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x10000259, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x66eb94 | 102 |
| expr_205 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000415, 8) | — | — |
| stmt_206 | StmtNode | store | 0x66eb98 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033d, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | store | 0x66eb98 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x66eb98 | 105 |
| expr_211 | ExprNode | (unique, 0x10000269, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x66eb98 | 106 |
| expr_213 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000269, 8), (const, 0x10, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x66eb98 | 107 |
| expr_215 | ExprNode | (unique, 0x10000425, 8) (unique, 0x1000041d, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x66eb98 | 108 |
| expr_217 | ExprNode | (unique, 0x10000335, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x66eb98 | 109 |
| expr_219 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x10000335, 8), (const, 0x1c, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x66eb98 | 110 |
| expr_221 | ExprNode | (unique, 0x10000345, 8) (register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x66eb98 | 111 |
| expr_223 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x10000345, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | store | 0x66eb98 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034d, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x66eb98 | 113 |
| expr_227 | ExprNode | (unique, 0x1000041d, 8) (unique, 0x10000271, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x66eb98 | 114 |
| expr_229 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000425, 8) | — | — |
| stmt_230 | StmtNode | store | 0x66eb9c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000299, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_232 | StmtNode | store | 0x66eb9c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e9, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x66eb9c | 117 |
| expr_235 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0x66fa70, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x66eb9c | 118 |
| expr_237 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0x66fb6c, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x66eb9c | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x66eb9c | 120 |
| expr_241 | ExprNode | (unique, 0x10000299, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x66eb9c | 121 |
| expr_243 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x66eb9c | 122 |
| expr_245 | ExprNode | (unique, 0x74100, 8) (unique, 0x100002a1, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | store | 0x66eba0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035d, 8), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | store | 0x66eba0 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | store | 0x66eba0 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_252 | StmtNode | store | 0x66eba0 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d9, 8), (unique, 0x100000f1, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x66eba0 | 127 |
| expr_255 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0x66fa70, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x66eba0 | 128 |
| expr_257 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0x66fb6c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x66eba0 | 129 |
| expr_259 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x66eba0 | 130 |
| expr_261 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x66eba0 | 131 |
| expr_263 | ExprNode | (unique, 0x282300, 8) (unique, 0x100002b9, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x66eba0 | 132 |
| expr_265 | ExprNode | (unique, 0x100002d9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x66eba0 | 133 |
| expr_267 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x66eba0 | 134 |
| expr_269 | ExprNode | (unique, 0x10000051, 8) (unique, 0x100002e1, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x66eba0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000355, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x66eba0 | 136 |
| expr_273 | ExprNode | (unique, 0x1000035d, 8) (unique, 0x10000355, 8), (const, 0x18, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x66eba0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000365, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x66eba0 | 138 |
| expr_277 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000365, 8), (const, 0x19, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x66eba0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000375, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x66eba0 | 140 |
| expr_281 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x10000375, 8), (const, 0x1a, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x66eba0 | 141 |
| expr_283 | ExprNode | (unique, 0x10000385, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x66eba0 | 142 |
| expr_285 | ExprNode | (unique, 0x1000038d, 8) (unique, 0x10000385, 8), (const, 0x1c, 8) | — | — |
| stmt_286 | StmtNode | store | 0x66eba0 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036d, 8), (const, 0x0, 1) | — | — |
| stmt_288 | StmtNode | store | 0x66eba0 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042d, 8), (const, 0x0, 2) | — | — |
| stmt_290 | StmtNode | store | 0x66eba0 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038d, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x66eba0 | 146 |
| expr_293 | ExprNode | (unique, 0x1000042d, 8) (unique, 0x1000037d, 8) | — | — |
| stmt_294 | StmtNode | load | 0x66eba4 | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x66eba4 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_298 | StmtNode | store | 0x66eba8 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x66eba8 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_302 | StmtNode | store | 0x66ebac | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x66ebac | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_306 | StmtNode | store | 0x66ebb0 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x66ebb0 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1fc, 8) | — | — |
| stmt_310 | StmtNode | store | 0x66ebb4 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000395, 8), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x66ebb4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000395, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x66ebb4 | 157 |
| expr_315 | ExprNode | (unique, 0x1000039d, 8) (register, 0x4040, 8), (const, 0x19, 8) | — | — |
| stmt_316 | StmtNode | store | 0x66ebb4 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039d, 8), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | store | 0x66ebb8 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x66ebb8 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_322 | StmtNode | store | 0x66ebbc | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x66ebbc | 162 |
| expr_325 | ExprNode | (unique, 0x10000321, 8) (register, 0x4040, 8), (const, 0x6, 8), (const, 0x28, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x66ebbc | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000321, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | return | 0x66ebc8 | 164 |
| expr_329 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66eb1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66eb1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 2 | 0x66eb28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000101, 8) | exact |
| 3 | 0x66eb28 | (unique, 0x10000101, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x66eb2c | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100003a5, 8), (const, 0x0, 4), (const, 0x108, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100003a5, 8), (const, 0x0, 4), (c... | inferred |
| 5 | 0x66eb2c | (unique, 0x100003a5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003a5, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x66eb40 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 7 | 0x66eb40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 8 | 0x66eb44 | *((unique, 0x10000111, 8)) = (unique, 0x10000059, 8) |  | (const, 0x1b1, 4), (unique, 0x10000111, 8), (unique, 0x10000059, 8) | exact |
| 9 | 0x66eb44 | *((unique, 0x74100, 8)) = (unique, 0x10000061, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x10000061, 8) | exact |
| 10 | 0x66eb44 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0x66ebcc, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0x66ebcc, 8) | inferred |
| 11 | 0x66eb44 | (unique, 0x10000061, 8) = ptrsub((const, 0x0, 8), (const, 0x66ebec, 8)) | (unique, 0x10000061, 8) | (const, 0x0, 8), (const, 0x66ebec, 8) | inferred |
| 12 | 0x66eb44 | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x66eb44 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 14 | 0x66eb60 | *((unique, 0x100003ad, 8)) = (unique, 0x10000071, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ad, 8), (unique, 0x10000071, 8) | exact |
| 15 | 0x66eb60 | *((unique, 0xcb00, 8)) = (unique, 0x10000079, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000079, 8) | exact |
| 16 | 0x66eb60 | (unique, 0x10000071, 8) = ptrsub((const, 0x0, 8), (const, 0x66fa70, 8)) | (unique, 0x10000071, 8) | (const, 0x0, 8), (const, 0x66fa70, 8) | inferred |
| 17 | 0x66eb60 | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0x66fa70, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0x66fa70, 8) | inferred |
| 18 | 0x66eb60 | (unique, 0x10000121, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 19 | 0x66eb60 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x10, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000121, 8), (const, 0x10, 8) | inferred |
| 20 | 0x66eb60 | (unique, 0x10000131, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 21 | 0x66eb60 | (unique, 0x10000021, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x18, 8)) | (unique, 0x10000021, 8) | (unique, 0x10000131, 8), (const, 0x18, 8) | inferred |
| 22 | 0x66eb60 | (unique, 0x100003ad, 8) = cast((unique, 0x10000021, 8)) | (unique, 0x100003ad, 8) | (unique, 0x10000021, 8) | inferred |
| 23 | 0x66eb64 | *((unique, 0x10000151, 8)) = (unique, 0x10000081, 8) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x10000081, 8) | exact |
| 24 | 0x66eb64 | *((unique, 0x100003b5, 8)) = (unique, 0x10000089, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b5, 8), (unique, 0x10000089, 8) | exact |
| 25 | 0x66eb64 | (unique, 0x10000081, 8) = ptrsub((const, 0x0, 8), (const, 0x66fa70, 8)) | (unique, 0x10000081, 8) | (const, 0x0, 8), (const, 0x66fa70, 8) | inferred |
| 26 | 0x66eb64 | (unique, 0x10000089, 8) = ptrsub((const, 0x0, 8), (const, 0x66fa70, 8)) | (unique, 0x10000089, 8) | (const, 0x0, 8), (const, 0x66fa70, 8) | inferred |
| 27 | 0x66eb64 | (unique, 0x10000141, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 28 | 0x66eb64 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x20, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000141, 8), (const, 0x20, 8) | inferred |
| 29 | 0x66eb64 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 30 | 0x66eb64 | (unique, 0x10000029, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 31 | 0x66eb64 | (unique, 0x100003b5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003b5, 8) | (unique, 0xcb00, 8) | inferred |
| 32 | 0x66eb68 | *((unique, 0x100003bd, 8)) = (unique, 0x10000091, 8) |  | (const, 0x1b1, 4), (unique, 0x100003bd, 8), (unique, 0x10000091, 8) | exact |
| 33 | 0x66eb68 | *((unique, 0xef00, 8)) = (unique, 0x10000099, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000099, 8) | exact |
| 34 | 0x66eb68 | *((unique, 0x10000191, 8)) = (unique, 0x100000a1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x100000a1, 8) | exact |
| 35 | 0x66eb68 | *((unique, 0x100003c5, 8)) = (unique, 0x100000a9, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c5, 8), (unique, 0x100000a9, 8) | exact |
| 36 | 0x66eb68 | (unique, 0x10000091, 8) = ptrsub((const, 0x0, 8), (const, 0x66fa70, 8)) | (unique, 0x10000091, 8) | (const, 0x0, 8), (const, 0x66fa70, 8) | inferred |
| 37 | 0x66eb68 | (unique, 0x10000099, 8) = ptrsub((const, 0x0, 8), (const, 0x66fa70, 8)) | (unique, 0x10000099, 8) | (const, 0x0, 8), (const, 0x66fa70, 8) | inferred |
| 38 | 0x66eb68 | (unique, 0x100000a1, 8) = ptrsub((const, 0x0, 8), (const, 0x66fa70, 8)) | (unique, 0x100000a1, 8) | (const, 0x0, 8), (const, 0x66fa70, 8) | inferred |
| 39 | 0x66eb68 | (unique, 0x100000a9, 8) = ptrsub((const, 0x0, 8), (const, 0x66fa70, 8)) | (unique, 0x100000a9, 8) | (const, 0x0, 8), (const, 0x66fa70, 8) | inferred |
| 40 | 0x66eb68 | (unique, 0x10000161, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 41 | 0x66eb68 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000161, 8), (const, 0x10, 8) | inferred |
| 42 | 0x66eb68 | (unique, 0x10000171, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 43 | 0x66eb68 | (unique, 0x282300, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x20, 8)) | (unique, 0x282300, 8) | (unique, 0x10000171, 8), (const, 0x20, 8) | inferred |
| 44 | 0x66eb68 | (unique, 0x10000181, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 45 | 0x66eb68 | (unique, 0x10000031, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x18, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000181, 8), (const, 0x18, 8) | inferred |
| 46 | 0x66eb68 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 47 | 0x66eb68 | (unique, 0x10000039, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 48 | 0x66eb68 | (unique, 0x100003bd, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x100003bd, 8) | (unique, 0x10000031, 8) | inferred |
| 49 | 0x66eb68 | (unique, 0x100003c5, 8) = cast((unique, 0x282300, 8)) | (unique, 0x100003c5, 8) | (unique, 0x282300, 8) | inferred |
| 50 | 0x66eb6c | *((unique, 0x10000041, 8)) = (unique, 0x100000b1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x100000b1, 8) | exact |
| 51 | 0x66eb6c | *((unique, 0xef00, 8)) = (unique, 0x100000b9, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000b9, 8) | exact |
| 52 | 0x66eb6c | *((unique, 0x100003cd, 8)) = (unique, 0x100000c1, 8) |  | (const, 0x1b1, 4), (unique, 0x100003cd, 8), (unique, 0x100000c1, 8) | exact |
| 53 | 0x66eb6c | *((unique, 0x100003d5, 8)) = (unique, 0x100000c9, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d5, 8), (unique, 0x100000c9, 8) | exact |
| 54 | 0x66eb6c | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0x66fa70, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0x66fa70, 8) | inferred |
| 55 | 0x66eb6c | (unique, 0x100000b9, 8) = ptrsub((const, 0x0, 8), (const, 0x66fa70, 8)) | (unique, 0x100000b9, 8) | (const, 0x0, 8), (const, 0x66fa70, 8) | inferred |
| 56 | 0x66eb6c | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0x66fa70, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0x66fa70, 8) | inferred |
| 57 | 0x66eb6c | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0x66fa70, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0x66fa70, 8) | inferred |
| 58 | 0x66eb6c | (unique, 0x100001a1, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 59 | 0x66eb6c | (unique, 0xef00, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100001a1, 8), (const, 0x8, 8) | inferred |
| 60 | 0x66eb6c | (unique, 0x100001b1, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 61 | 0x66eb6c | (unique, 0x282300, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x18, 8)) | (unique, 0x282300, 8) | (unique, 0x100001b1, 8), (const, 0x18, 8) | inferred |
| 62 | 0x66eb6c | (unique, 0x100001c1, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 63 | 0x66eb6c | (unique, 0x10000041, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x10, 8)) | (unique, 0x10000041, 8) | (unique, 0x100001c1, 8), (const, 0x10, 8) | inferred |
| 64 | 0x66eb6c | (unique, 0x100001d1, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8)) | (unique, 0x100001d1, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x28, 8) | inferred |
| 65 | 0x66eb6c | (unique, 0x10000049, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x20, 8)) | (unique, 0x10000049, 8) | (unique, 0x100001d1, 8), (const, 0x20, 8) | inferred |
| 66 | 0x66eb6c | (unique, 0x100003cd, 8) = cast((unique, 0x10000049, 8)) | (unique, 0x100003cd, 8) | (unique, 0x10000049, 8) | inferred |
| 67 | 0x66eb6c | (unique, 0x100003d5, 8) = cast((unique, 0x282300, 8)) | (unique, 0x100003d5, 8) | (unique, 0x282300, 8) | inferred |
| 68 | 0x66eb80 | *((unique, 0x100003dd, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003dd, 8), (const, 0x0, 8) | exact |
| 69 | 0x66eb80 | (unique, 0x100001e1, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 70 | 0x66eb80 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e1, 8), (const, 0x20, 8) | inferred |
| 71 | 0x66eb80 | (unique, 0x100003dd, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003dd, 8) | (unique, 0xc200, 8) | inferred |
| 72 | 0x66eb84 | *((unique, 0x100003e5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003e5, 8), (const, 0x0, 4) | exact |
| 73 | 0x66eb84 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 74 | 0x66eb84 | (unique, 0x100001f9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x66eb84 | (unique, 0x100003e5, 8) = cast((unique, 0x100001f9, 8)) | (unique, 0x100003e5, 8) | (unique, 0x100001f9, 8) | inferred |
| 76 | 0x66eb88 | *((unique, 0x100003ed, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ed, 8), (const, 0x0, 4) | exact |
| 77 | 0x66eb88 | *((unique, 0x100003f5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f5, 8), (const, 0x0, 4) | exact |
| 78 | 0x66eb88 | (unique, 0x10000201, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 79 | 0x66eb88 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (unique, 0x10000201, 8), (const, 0x24, 8) | inferred |
| 80 | 0x66eb88 | (unique, 0x73e00, 8) = ptradd((register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x6, 8), (const, 0x28, 8) | inferred |
| 81 | 0x66eb88 | (unique, 0x10000219, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 82 | 0x66eb88 | (unique, 0x100003ed, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100003ed, 8) | (unique, 0xef00, 8) | inferred |
| 83 | 0x66eb88 | (unique, 0x100003f5, 8) = cast((unique, 0x10000219, 8)) | (unique, 0x100003f5, 8) | (unique, 0x10000219, 8) | inferred |
| 84 | 0x66eb8c | *((unique, 0xc200, 8)) = (unique, 0x10000069, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000069, 8) | exact |
| 85 | 0x66eb8c | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0x66f9b4, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0x66f9b4, 8) | inferred |
| 86 | 0x66eb8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 87 | 0x66eb90 | *((unique, 0xc200, 8)) = (unique, 0x100000d1, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d1, 8) | exact |
| 88 | 0x66eb90 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0x66fa70, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0x66fa70, 8) | inferred |
| 89 | 0x66eb90 | (unique, 0x10000229, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x28, 8) | inferred |
| 90 | 0x66eb90 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000229, 8), (const, 0x8, 8) | inferred |
| 91 | 0x66eb94 | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 92 | 0x66eb94 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 93 | 0x66eb94 | (unique, 0x10000239, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 94 | 0x66eb94 | (unique, 0x10000241, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (unique, 0x10000239, 8), (const, 0x0, 8) | inferred |
| 95 | 0x66eb94 | (unique, 0x10000405, 8) = (unique, 0x100003fd, 8) + (const, 0x4, 8) | (unique, 0x10000405, 8) | (unique, 0x100003fd, 8), (const, 0x4, 8) | exact |
| 96 | 0x66eb94 | (unique, 0x10000251, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0x10000251, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 97 | 0x66eb94 | (unique, 0x10000259, 8) = ptrsub((unique, 0x10000251, 8), (const, 0x8, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x8, 8) | inferred |
| 98 | 0x66eb94 | (unique, 0x10000415, 8) = (unique, 0x1000040d, 8) + (const, 0x4, 8) | (unique, 0x10000415, 8) | (unique, 0x1000040d, 8), (const, 0x4, 8) | exact |
| 99 | 0x66eb94 | (unique, 0x100003fd, 8) = cast((unique, 0x10000241, 8)) | (unique, 0x100003fd, 8) | (unique, 0x10000241, 8) | inferred |
| 100 | 0x66eb94 | (unique, 0xcb00, 8) = cast((unique, 0x10000405, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000405, 8) | inferred |
| 101 | 0x66eb94 | (unique, 0x1000040d, 8) = cast((unique, 0x10000259, 8)) | (unique, 0x1000040d, 8) | (unique, 0x10000259, 8) | inferred |
| 102 | 0x66eb94 | (unique, 0x10000009, 8) = cast((unique, 0x10000415, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000415, 8) | inferred |
| 103 | 0x66eb98 | *((unique, 0x1000033d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000033d, 8), (const, 0x0, 4) | exact |
| 104 | 0x66eb98 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 105 | 0x66eb98 | (unique, 0x10000269, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0x10000269, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 106 | 0x66eb98 | (unique, 0x10000271, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x10, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000269, 8), (const, 0x10, 8) | inferred |
| 107 | 0x66eb98 | (unique, 0x10000425, 8) = (unique, 0x1000041d, 8) + (const, 0x4, 8) | (unique, 0x10000425, 8) | (unique, 0x1000041d, 8), (const, 0x4, 8) | exact |
| 108 | 0x66eb98 | (unique, 0x10000335, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0x10000335, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 109 | 0x66eb98 | (unique, 0x1000033d, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x1c, 8)) | (unique, 0x1000033d, 8) | (unique, 0x10000335, 8), (const, 0x1c, 8) | inferred |
| 110 | 0x66eb98 | (unique, 0x10000345, 8) = ptradd((register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8)) | (unique, 0x10000345, 8) | (register, 0x4000, 8), (const, 0x5, 8), (const, 0x28, 8) | inferred |
| 111 | 0x66eb98 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x20, 8)) | (unique, 0x1000034d, 8) | (unique, 0x10000345, 8), (const, 0x20, 8) | inferred |
| 112 | 0x66eb98 | *((unique, 0x1000034d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000034d, 8), (const, 0x0, 4) | exact |
| 113 | 0x66eb98 | (unique, 0x1000041d, 8) = cast((unique, 0x10000271, 8)) | (unique, 0x1000041d, 8) | (unique, 0x10000271, 8) | inferred |
| 114 | 0x66eb98 | (unique, 0xcb00, 8) = cast((unique, 0x10000425, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000425, 8) | inferred |
| 115 | 0x66eb9c | *((unique, 0x10000299, 8)) = (unique, 0x100000d9, 8) |  | (const, 0x1b1, 4), (unique, 0x10000299, 8), (unique, 0x100000d9, 8) | exact |
| 116 | 0x66eb9c | *((unique, 0x74100, 8)) = (unique, 0x100000e9, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x100000e9, 8) | exact |
| 117 | 0x66eb9c | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0x66fa70, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0x66fa70, 8) | inferred |
| 118 | 0x66eb9c | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0x66fb6c, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0x66fb6c, 8) | inferred |
| 119 | 0x66eb9c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 120 | 0x66eb9c | (unique, 0x10000299, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 121 | 0x66eb9c | (unique, 0x100002a1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 122 | 0x66eb9c | (unique, 0x74100, 8) = ptrsub((unique, 0x100002a1, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100002a1, 8), (const, 0x8, 8) | inferred |
| 123 | 0x66eba0 | *((unique, 0x1000035d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000035d, 8), (const, 0x0, 1) | exact |
| 124 | 0x66eba0 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 125 | 0x66eba0 | *((unique, 0x10000051, 8)) = (unique, 0x100000e1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000051, 8), (unique, 0x100000e1, 8) | exact |
| 126 | 0x66eba0 | *((unique, 0x100002d9, 8)) = (unique, 0x100000f1, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d9, 8), (unique, 0x100000f1, 8) | exact |
| 127 | 0x66eba0 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0x66fa70, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0x66fa70, 8) | inferred |
| 128 | 0x66eba0 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0x66fb6c, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0x66fb6c, 8) | inferred |
| 129 | 0x66eba0 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 130 | 0x66eba0 | (unique, 0x100002b9, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 131 | 0x66eba0 | (unique, 0x282300, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x10, 8)) | (unique, 0x282300, 8) | (unique, 0x100002b9, 8), (const, 0x10, 8) | inferred |
| 132 | 0x66eba0 | (unique, 0x100002d9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 133 | 0x66eba0 | (unique, 0x100002e1, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0x100002e1, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 134 | 0x66eba0 | (unique, 0x10000051, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x8, 8)) | (unique, 0x10000051, 8) | (unique, 0x100002e1, 8), (const, 0x8, 8) | inferred |
| 135 | 0x66eba0 | (unique, 0x10000355, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0x10000355, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 136 | 0x66eba0 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x18, 8)) | (unique, 0x1000035d, 8) | (unique, 0x10000355, 8), (const, 0x18, 8) | inferred |
| 137 | 0x66eba0 | (unique, 0x10000365, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 138 | 0x66eba0 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x19, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000365, 8), (const, 0x19, 8) | inferred |
| 139 | 0x66eba0 | (unique, 0x10000375, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0x10000375, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 140 | 0x66eba0 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x10000375, 8), (const, 0x1a, 8)) | (unique, 0x1000037d, 8) | (unique, 0x10000375, 8), (const, 0x1a, 8) | inferred |
| 141 | 0x66eba0 | (unique, 0x10000385, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x28, 8) | inferred |
| 142 | 0x66eba0 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x10000385, 8), (const, 0x1c, 8)) | (unique, 0x1000038d, 8) | (unique, 0x10000385, 8), (const, 0x1c, 8) | inferred |
| 143 | 0x66eba0 | *((unique, 0x1000036d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000036d, 8), (const, 0x0, 1) | exact |
| 144 | 0x66eba0 | *((unique, 0x1000042d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000042d, 8), (const, 0x0, 2) | exact |
| 145 | 0x66eba0 | *((unique, 0x1000038d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038d, 8), (const, 0x0, 4) | exact |
| 146 | 0x66eba0 | (unique, 0x1000042d, 8) = cast((unique, 0x1000037d, 8)) | (unique, 0x1000042d, 8) | (unique, 0x1000037d, 8) | inferred |
| 147 | 0x66eba4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 148 | 0x66eba4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 149 | 0x66eba8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 150 | 0x66eba8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 151 | 0x66ebac | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 152 | 0x66ebac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 153 | 0x66ebb0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 154 | 0x66ebb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 155 | 0x66ebb4 | *((unique, 0x10000395, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000395, 8), (const, 0x0, 1) | exact |
| 156 | 0x66ebb4 | (unique, 0x10000395, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000395, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 157 | 0x66ebb4 | (unique, 0x1000039d, 8) = ptrsub((register, 0x4040, 8), (const, 0x19, 8)) | (unique, 0x1000039d, 8) | (register, 0x4040, 8), (const, 0x19, 8) | inferred |
| 158 | 0x66ebb4 | *((unique, 0x1000039d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000039d, 8), (const, 0x0, 1) | exact |
| 159 | 0x66ebb8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 160 | 0x66ebb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 161 | 0x66ebbc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 162 | 0x66ebbc | (unique, 0x10000321, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x28, 8)) | (unique, 0x10000321, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x28, 8) | inferred |
| 163 | 0x66ebbc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000321, 8), (const, 0x8, 8) | inferred |
| 164 | 0x66ebc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x66eb0c\n0x66ebc8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66eb0c | 0x66ebc8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x66eb0c\n0x66ebcb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66eb0c | 0x66ebcb | 48 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000111, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100003ad, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (unique, 0x100003b5, 8) |
| global_write | addr: (unique, 0x100003bd, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000191, 8) |
| global_write | addr: (unique, 0x100003c5, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100003cd, 8) |
| global_write | addr: (unique, 0x100003d5, 8) |
| global_write | addr: (unique, 0x100003dd, 8) |
| global_write | addr: (unique, 0x100003e5, 8) |
| global_write | addr: (unique, 0x100003ed, 8) |
| global_write | addr: (unique, 0x100003f5, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000033d, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x1000034d, 8) |
| global_write | addr: (unique, 0x10000299, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000035d, 8) |

## Call Graph

```mermaid
flowchart LR
    jinit_marker_reader["jinit_marker_reader"]
    jinit_marker_reader_caller["jinit_marker_reader"]
    jinit_marker_reader_caller --> jinit_marker_reader
    None_callee[""]
    jinit_marker_reader --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jinit_marker_reader` | `—` | `0x325780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66eb2c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943c70` | — | — | DATA | No | Yes |
| `0x32578c` | jinit_marker_reader | — | COMPUTED_CALL | Yes | Yes |
| `0x87bba0` | — | — | INDIRECTION | No | Yes |
| `0x8de060` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | jinit_marker_reader | — | WRITE | Yes | Yes |
