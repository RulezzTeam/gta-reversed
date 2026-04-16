# Function: `next_marker`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66e9ec` |
| **Signature** | `boolean next_marker(j_decompress_ptr cinfo)` |
| **Return Type** | `typedef boolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x66e9ec` .. `0x66eb0b` |

## Function Metadata

**Comment:**

JDMARKER.C:874
DWARF DIE: c8c5c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66e9ec
 * Signature: boolean next_marker(j_decompress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: byte | byte
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: jpeg_source_mgr * | jpeg_source_mgr
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: uint | uint
 */

/* JDMARKER.C:874
   DWARF DIE: c8c5c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

boolean next_marker(j_decompress_ptr cinfo)

{
  uint uVar1;
  byte bVar2;
  boolean bVar3;
  jpeg_source_mgr *pjVar4;
  byte *pbVar5;
  byte *pbVar6;
  size_t sVar7;
  
                    /* Unresolved local var: jpeg_source_mgr * datasrc@[???]
                       Unresolved local var: JOCTET * next_input_byte@[???]
                       Unresolved local var: size_t bytes_in_buffer@[???]
                       Unresolved local var: int c@[???] */
  pjVar4 = cinfo->src;
  pbVar6 = pjVar4->next_input_byte;
  sVar7 = pjVar4->bytes_in_buffer;
  while( true ) {
    while( true ) {
      if (sVar7 == 0) {
        bVar3 = (*pjVar4->fill_input_buffer)(cinfo);
        if (bVar3 == '\0') {
          return '\0';
        }
        pbVar6 = pjVar4->next_input_byte;
        sVar7 = pjVar4->bytes_in_buffer;
      }
      pbVar5 = pbVar6 + 1;
      sVar7 = sVar7 - 1;
      if (*pbVar6 == 0xff) break;
      cinfo->marker->discarded_bytes = cinfo->marker->discarded_bytes + 1;
      pjVar4->next_input_byte = pbVar5;
      pjVar4->bytes_in_buffer = sVar7;
      pbVar6 = pbVar5;
    }
    do {
      if (sVar7 == 0) {
        bVar3 = (*pjVar4->fill_input_buffer)(cinfo);
        if (bVar3 == '\0') {
          return '\0';
        }
        pbVar5 = pjVar4->next_input_byte;
        sVar7 = pjVar4->bytes_in_buffer;
      }
      pbVar6 = pbVar5 + 1;
      bVar2 = *pbVar5;
      sVar7 = sVar7 - 1;
      pbVar5 = pbVar6;
    } while (bVar2 == 0xff);
    uVar1 = cinfo->marker->discarded_bytes;
    if (bVar2 != 0) break;
    cinfo->marker->discarded_bytes = uVar1 + 2;
    pjVar4->next_input_byte = pbVar6;
    pjVar4->bytes_in_buffer = sVar7;
  }
  if (uVar1 != 0) {
    cinfo->err->msg_code = 0x74;
    (cinfo->err->msg_parm).i[0] = cinfo->marker->discarded_bytes;
    (cinfo->err->msg_parm).i[1] = (uint)bVar2;
    (*cinfo->err->emit_message)((j_common_ptr)cinfo,-1);
    cinfo->marker->discarded_bytes = 0;
  }
  cinfo->unread_marker = (uint)bVar2;
  pjVar4->next_input_byte = pbVar6;
  pjVar4->bytes_in_buffer = sVar7;
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66ea04` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x66ea04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66ea08` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003f, 8)` | Load value from memory address |
| 3 | `0x66ea08` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 4 | `0x66ea08` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x66ea08` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x66ea0c` | **INT_EQUAL** | `(unique, 0x1000017e, 1)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x66ea0c` | **CBRANCH** | `` | `(ram, 0x66ea18, 1), (unique, 0x1000017e, 1)` | Conditional branch based on boolean condition |
| 8 | `0x66ea0c` | **MULTIEQUAL** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000193, 8), (unique, 0x48400, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x66ea0c` | **MULTIEQUAL** | `(unique, 0x10000176, 8)` | `(register, 0x40b0, 8), (unique, 0x48700, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x66ea14` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004f, 8)` | Load value from memory address |
| 11 | `0x66ea14` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 12 | `0x66ea14` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x66ea14` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66ea18` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x66ea18` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 16 | `0x66ea18` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000016e, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x66ea18` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000176, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x66ea1c` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 19 | `0x66ea20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 20 | `0x66ea24` | **CBRANCH** | `` | `(ram, 0x66ea44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x66ea24` | **COPY** | `(unique, 0x10000183, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 22 | `0x66ea28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x66ea28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x66ea2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x66ea2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x66ea30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x66ea34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 28 | `0x66ea34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66ea38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000077, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 30 | `0x66ea38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 31 | `0x66ea38` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x66ea38` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x66ea3c` | **COPY** | `(unique, 0x10000193, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 34 | `0x66ea44` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x66ea44` | **CBRANCH** | `` | `(ram, 0x66ea60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x66ea44` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000183, 8), (unique, 0x1000018b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x66ea44` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x66ea48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x66ea48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x66ea50` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x66ea58` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x66ea58` | **CBRANCH** | `` | `(ram, 0x66eaa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x66ea5c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 44 | `0x66ea5c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 45 | `0x66ea5c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x66ea5c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x66ea60` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x66ea60` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 49 | `0x66ea60` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x66ea60` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x66ea64` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 52 | `0x66ea68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| 53 | `0x66ea6c` | **CBRANCH** | `` | `(ram, 0x66ea44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x66ea6c` | **COPY** | `(unique, 0x1000018b, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 55 | `0x66ea70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x66ea70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x66ea74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x66ea74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x66ea78` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 60 | `0x66ea78` | **CBRANCH** | `` | `(ram, 0x66eab8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x66ea7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer addition |
| 62 | `0x66ea80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 63 | `0x66ea80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x66ea84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 65 | `0x66ea84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 66 | `0x66ea84` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x66ea84` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x66ea8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x66ea8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x66ea94` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 71 | `0x66ea9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x66ea9c` | **CBRANCH** | `` | `(ram, 0x66ea14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x66eab4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 74 | `0x66eab4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 75 | `0x66eab4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0x66eab4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 77 | `0x66eab4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 78 | `0x66eab4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 79 | `0x66eab8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x66eab8` | **CBRANCH** | `` | `(ram, 0x66eafc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x66eab8` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x66eabc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 83 | `0x66eabc` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x66eacc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74, 4)` | Store value to memory address |
| 85 | `0x66eacc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x66ead0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x66ead0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x66ead4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 89 | `0x66ead4` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x66ead8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x66ead8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x66eadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 93 | `0x66eadc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x66eadc` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x66eae0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 96 | `0x66eae0` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x66eae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 98 | `0x66eae4` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x66eae4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001a3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x66eae4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x66eae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 102 | `0x66eae8` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x66eaec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x66eaec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x66eaf0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100001ab, 8), (const, 0xffffffff, 4)` | Indirect (virtual/computed) function call |
| 106 | `0x66eaf0` | **CAST** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 107 | `0x66eaf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x66eaf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x228, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x66eaf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x66eaf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x66eb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 112 | `0x66eb00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1fc, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x66eb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 114 | `0x66eb04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 115 | `0x66eb04` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x66eb04` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x49f00, 1) | ? | — | 140 | 522 | 382 |
| bVar3 | (register, 0x4000, 1) | ? | — | 45 | 48 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 127 | 130 | 3 |
| pjVar4 | (register, 0x40a0, 8) | ? | — | 30 | 642 | 612 |
| pbVar5 | (unique, 0x48400, 8) | ? | — | 133 | 484 | 351 |
| pbVar5 | (unique, 0x10000183, 8) | ? | — | 485 | 667 | 182 |
| pbVar5 | (unique, 0x1000018b, 8) | ? | — | 485 | 668 | 183 |
| pbVar5 | (register, 0x40a8, 8) | ? | — | 139 | 484 | 345 |
| pbVar5 | (register, 0x40a8, 8) | ? | — | 484 | 485 | 1 |
| pbVar5 | (register, 0x40a8, 8) | ? | — | 82 | 669 | 587 |
| pbVar6 | (unique, 0x48400, 8) | ? | — | 76 | 488 | 412 |
| pbVar6 | (unique, 0x48400, 8) | ? | — | 32 | 655 | 623 |
| pbVar6 | (unique, 0x1000016e, 8) | ? | — | 488 | 655 | 167 |
| pbVar6 | (unique, 0x10000193, 8) | ? | — | 655 | 669 | 14 |
| pbVar6 | (register, 0x40a8, 8) | ? | — | 82 | 488 | 406 |
| pbVar6 | (register, 0x40a8, 8) | ? | — | 139 | 668 | 529 |
| sVar7 | (unique, 0x48700, 8) | ? | — | 78 | 494 | 416 |
| sVar7 | (unique, 0x48700, 8) | ? | — | 135 | 490 | 355 |
| sVar7 | (unique, 0x48700, 8) | ? | — | 34 | 656 | 622 |
| sVar7 | (unique, 0x10000176, 8) | ? | — | 37 | 656 | 619 |
| sVar7 | (register, 0x40b0, 8) | ? | — | 85 | 494 | 409 |
| sVar7 | (register, 0x40b0, 8) | ? | — | 142 | 490 | 348 |
| sVar7 | (register, 0x40b0, 8) | ? | — | 120 | 491 | 371 |
| sVar7 | (register, 0x40b0, 8) | ? | — | 85 | 656 | 571 |
| sVar7 | (register, 0x40b0, 8) | ? | — | 142 | 656 | 514 |
| cinfo | (register, 0x4000, 8) | ? | — | 45 | 672 | 627 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 157 | 178 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | typedef boolean uchar | (register, 0x4000, 1) |
| bVar3 | typedef boolean uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar5 | (register, 0x40a8, 8) | 0x66ea60 | PTRADD@0x66ea60, LOAD@0x66ea60 |
| pbVar5 | (register, 0x40a8, 8) | 0x66ea44 | MULTIEQUAL@0x66ea60 |
| pbVar6 | (unique, 0x1000016e, 8) | 0x66ea0c | MULTIEQUAL@0x66ea18 |
| pbVar6 | (register, 0x40a8, 8) | 0x66ea18 | PTRADD@0x66ea18, LOAD@0x66ea18 |
| sVar7 | (unique, 0x10000176, 8) | 0x66ea0c | INT_EQUAL@0x66ea0c, MULTIEQUAL@0x66ea18 |
| sVar7 | (register, 0x40b0, 8) | 0x66ea18 | INT_SUB@0x66ea1c |
| sVar7 | (register, 0x40b0, 8) | 0x66ea60 | INT_SUB@0x66ea64 |
| sVar7 | (register, 0x40b0, 8) | 0x66ea44 | INT_EQUAL@0x66ea44, MULTIEQUAL@0x66ea60 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 95

## Decompiler AST

Nodes: 252 | Edges: 251

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66e9ec | — |
| block_1 | BlockNode | B1 | 0x66ea0c | — |
| block_2 | BlockNode | B2 | 0x66ea8c | — |
| block_3 | BlockNode | B3 | 0x66eaa0 | — |
| block_4 | BlockNode | B4 | 0x66ea14 | — |
| block_5 | BlockNode | B5 | 0x66ea18 | — |
| block_6 | BlockNode | B6 | 0x66ea28 | — |
| block_7 | BlockNode | B7 | 0x66ea44 | — |
| block_8 | BlockNode | B8 | 0x66ea48 | — |
| block_9 | BlockNode | B9 | 0x66eaa0 | — |
| block_10 | BlockNode | B10 | 0x66ea5c | — |
| block_11 | BlockNode | B11 | 0x66ea60 | — |
| block_12 | BlockNode | B12 | 0x66ea70 | — |
| block_13 | BlockNode | B13 | 0x66eab8 | — |
| block_14 | BlockNode | B14 | 0x66eabc | — |
| block_15 | BlockNode | B15 | 0x66eaa4 | — |
| block_16 | BlockNode | B16 | 0x66ea7c | — |
| stmt_0 | StmtNode | load | 0x66ea04 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x66ea04 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66ea08 | 2 |
| expr_5 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000003f, 8) | — | — |
| stmt_6 | StmtNode | load | 0x66ea08 | 3 |
| expr_7 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x66ea08 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66ea08 | 5 |
| expr_11 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x66ea0c | 6 |
| expr_13 | ExprNode | (unique, 0x1000017e, 1) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x66ea0c | 7 |
| expr_15 | ExprNode | None (ram, 0x66ea18, 1), (unique, 0x1000017e, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x66ea0c | 8 |
| expr_17 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000193, 8), (unique, 0x48400, 8), (regis... | — | — |
| stmt_18 | StmtNode | assignment | 0x66ea0c | 9 |
| expr_19 | ExprNode | (unique, 0x10000176, 8) (register, 0x40b0, 8), (unique, 0x48700, 8), (registe... | — | — |
| stmt_20 | StmtNode | load | 0x66ea14 | 10 |
| expr_21 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000004f, 8) | — | — |
| stmt_22 | StmtNode | load | 0x66ea14 | 11 |
| expr_23 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66ea14 | 12 |
| expr_25 | ExprNode | (unique, 0x1000004f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66ea14 | 13 |
| expr_27 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x66ea18 | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | load | 0x66ea18 | 15 |
| expr_31 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66ea18 | 16 |
| expr_33 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000016e, 8), (unique, 0x48400, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x66ea18 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000176, 8), (unique, 0x48700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66ea1c | 18 |
| expr_37 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x66ea20 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0xff, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x66ea24 | 20 |
| expr_41 | ExprNode | None (ram, 0x66ea44, 1), (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x66ea24 | 21 |
| expr_43 | ExprNode | (unique, 0x10000183, 8) (register, 0x40a8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x66ea28 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x66ea28 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_48 | StmtNode | load | 0x66ea2c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66ea2c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x66ea30 | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | store | 0x66ea34 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x66ea34 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | store | 0x66ea38 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000077, 8), (register, 0x40a8, 8) | — | — |
| stmt_60 | StmtNode | store | 0x66ea38 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66ea38 | 31 |
| expr_63 | ExprNode | (unique, 0x10000077, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66ea38 | 32 |
| expr_65 | ExprNode | (unique, 0x74100, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66ea3c | 33 |
| expr_67 | ExprNode | (unique, 0x10000193, 8) (register, 0x40a8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66ea44 | 34 |
| expr_69 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x66ea44 | 35 |
| expr_71 | ExprNode | None (ram, 0x66ea60, 1), (unique, 0x31400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x66ea44 | 36 |
| expr_73 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000183, 8), (unique, 0x1000018b, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66ea44 | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x66ea48 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66ea48 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | call | 0x66ea50 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x66ea58 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x66ea58 | 42 |
| expr_85 | ExprNode | None (ram, 0x66eaa0, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | load | 0x66ea5c | 43 |
| expr_87 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_88 | StmtNode | load | 0x66ea5c | 44 |
| expr_89 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x66ea5c | 45 |
| expr_91 | ExprNode | (unique, 0x1000008f, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x66ea5c | 46 |
| expr_93 | ExprNode | (unique, 0x48500, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66ea60 | 47 |
| expr_95 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | load | 0x66ea60 | 48 |
| expr_97 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66ea60 | 49 |
| expr_99 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x48400, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x66ea60 | 50 |
| expr_101 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x48700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66ea64 | 51 |
| expr_103 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x66ea68 | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0xff, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x66ea6c | 53 |
| expr_107 | ExprNode | None (ram, 0x66ea44, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x66ea6c | 54 |
| expr_109 | ExprNode | (unique, 0x1000018b, 8) (register, 0x40a8, 8) | — | — |
| stmt_110 | StmtNode | load | 0x66ea70 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x66ea70 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_114 | StmtNode | load | 0x66ea74 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66ea74 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66ea78 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x66ea78 | 60 |
| expr_121 | ExprNode | None (ram, 0x66eab8, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x66ea7c | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | store | 0x66ea80 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x66ea80 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | store | 0x66ea84 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b7, 8), (register, 0x40a8, 8) | — | — |
| stmt_130 | StmtNode | store | 0x66ea84 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x66ea84 | 66 |
| expr_133 | ExprNode | (unique, 0x100000b7, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66ea84 | 67 |
| expr_135 | ExprNode | (unique, 0x74100, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x66ea8c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x66ea8c | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | call | 0x66ea94 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66ea9c | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x66ea9c | 72 |
| expr_145 | ExprNode | None (ram, 0x66ea14, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | return | 0x66eab4 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x66eab4 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x66eab4 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | return | 0x66eab4 | 76 |
| expr_153 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x66eab4 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | return | 0x66eab4 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x66eab8 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x66eab8 | 80 |
| expr_161 | ExprNode | None (ram, 0x66eafc, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x66eab8 | 81 |
| expr_163 | ExprNode | (register, 0x40b8, 4) (unique, 0x49f00, 1) | — | — |
| stmt_164 | StmtNode | load | 0x66eabc | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66eabc | 83 |
| expr_167 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | store | 0x66eacc | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x66eacc | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | load | 0x66ead0 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x66ead0 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_176 | StmtNode | load | 0x66ead4 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000df, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x66ead4 | 89 |
| expr_179 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | load | 0x66ead8 | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x66ead8 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | store | 0x66eadc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019b, 8), (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x66eadc | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x2c, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x66eadc | 94 |
| expr_189 | ExprNode | (unique, 0x1000019b, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | load | 0x66eae0 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x66eae0 | 96 |
| expr_193 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | store | 0x66eae4 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x66eae4 | 98 |
| expr_197 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x66eae4 | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a3, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x66eae4 | 100 |
| expr_201 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000014c, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | load | 0x66eae8 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x66eae8 | 102 |
| expr_205 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x66eaec | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x66eaec | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x66eaf0 | 105 |
| expr_211 | ExprNode | None (register, 0x4040, 8), (unique, 0x100001ab, 8), (const, 0xffffffff, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x66eaf0 | 106 |
| expr_213 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | load | 0x66eaf4 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x66eaf4 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x228, 8) | — | — |
| stmt_218 | StmtNode | store | 0x66eaf8 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x66eaf8 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_222 | StmtNode | store | 0x66eb00 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x66eb00 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1fc, 8) | — | — |
| stmt_226 | StmtNode | store | 0x66eb04 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (register, 0x40a8, 8) | — | — |
| stmt_228 | StmtNode | store | 0x66eb04 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x66eb04 | 115 |
| expr_231 | ExprNode | (unique, 0x10000117, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x66eb04 | 116 |
| expr_233 | ExprNode | (unique, 0x74100, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66ea04 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x66ea04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x66ea08 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000003f, 8) | exact |
| 3 | 0x66ea08 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 4 | 0x66ea08 | (unique, 0x1000003f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x66ea08 | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 6 | 0x66ea0c | (unique, 0x1000017e, 1) = int_equal((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 1) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 7 | 0x66ea0c | if ((unique, 0x1000017e, 1)) goto (ram, 0x66ea18, 1) |  | (ram, 0x66ea18, 1), (unique, 0x1000017e, 1) | inferred |
| 8 | 0x66ea0c | (unique, 0x1000016e, 8) = phi((unique, 0x10000193, 8), (unique, 0x48400, 8), (register, 0x40a8, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000193, 8), (unique, 0x48400, 8), (register, 0x40a8, 8) | inferred |
| 9 | 0x66ea0c | (unique, 0x10000176, 8) = phi((register, 0x40b0, 8), (unique, 0x48700, 8), (register, 0x40b0, 8)) | (unique, 0x10000176, 8) | (register, 0x40b0, 8), (unique, 0x48700, 8), (register, 0x40b0, 8) | inferred |
| 10 | 0x66ea14 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000004f, 8) | exact |
| 11 | 0x66ea14 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 12 | 0x66ea14 | (unique, 0x1000004f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x66ea14 | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 14 | 0x66ea18 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 15 | 0x66ea18 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 16 | 0x66ea18 | (register, 0x40a8, 8) = phi((unique, 0x1000016e, 8), (unique, 0x48400, 8)) | (register, 0x40a8, 8) | (unique, 0x1000016e, 8), (unique, 0x48400, 8) | inferred |
| 17 | 0x66ea18 | (register, 0x40b0, 8) = phi((unique, 0x10000176, 8), (unique, 0x48700, 8)) | (register, 0x40b0, 8) | (unique, 0x10000176, 8), (unique, 0x48700, 8) | inferred |
| 18 | 0x66ea1c | (register, 0x40b0, 8) = (register, 0x40b0, 8) - (const, 0x1, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 19 | 0x66ea20 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0xff, 1) | inferred |
| 20 | 0x66ea24 | if ((register, 0x108, 1)) goto (ram, 0x66ea44, 1) |  | (ram, 0x66ea44, 1), (register, 0x108, 1) | inferred |
| 21 | 0x66ea24 | (unique, 0x10000183, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000183, 8) | (register, 0x40a8, 8) | inferred |
| 22 | 0x66ea28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x66ea28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 24 | 0x66ea2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x66ea2c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 26 | 0x66ea30 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 27 | 0x66ea34 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 28 | 0x66ea34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 29 | 0x66ea38 | *((unique, 0x10000077, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000077, 8), (register, 0x40a8, 8) | exact |
| 30 | 0x66ea38 | *((unique, 0x74100, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8) | exact |
| 31 | 0x66ea38 | (unique, 0x10000077, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x66ea38 | (unique, 0x74100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 33 | 0x66ea3c | (unique, 0x10000193, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000193, 8) | (register, 0x40a8, 8) | inferred |
| 34 | 0x66ea44 | (unique, 0x31400, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x66ea44 | if ((unique, 0x31400, 1)) goto (ram, 0x66ea60, 1) |  | (ram, 0x66ea60, 1), (unique, 0x31400, 1) | inferred |
| 36 | 0x66ea44 | (register, 0x40a8, 8) = phi((unique, 0x10000183, 8), (unique, 0x1000018b, 8)) | (register, 0x40a8, 8) | (unique, 0x10000183, 8), (unique, 0x1000018b, 8) | inferred |
| 37 | 0x66ea44 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 38 | 0x66ea48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x66ea48 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 40 | 0x66ea50 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x66ea58 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 42 | 0x66ea58 | if ((unique, 0x31500, 1)) goto (ram, 0x66eaa0, 1) |  | (ram, 0x66eaa0, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x66ea5c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 44 | 0x66ea5c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 45 | 0x66ea5c | (unique, 0x1000008f, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x66ea5c | (unique, 0x48500, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 47 | 0x66ea60 | (register, 0x40a8, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 48 | 0x66ea60 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 49 | 0x66ea60 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x48400, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x48400, 8) | inferred |
| 50 | 0x66ea60 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x48700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x48700, 8) | inferred |
| 51 | 0x66ea64 | (register, 0x40b0, 8) = (register, 0x40b0, 8) - (const, 0x1, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 52 | 0x66ea68 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0xff, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0xff, 1) | inferred |
| 53 | 0x66ea6c | if ((register, 0x108, 1)) goto (ram, 0x66ea44, 1) |  | (ram, 0x66ea44, 1), (register, 0x108, 1) | inferred |
| 54 | 0x66ea6c | (unique, 0x1000018b, 8) = copy((register, 0x40a8, 8)) | (unique, 0x1000018b, 8) | (register, 0x40a8, 8) | inferred |
| 55 | 0x66ea70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x66ea70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 57 | 0x66ea74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x66ea74 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 59 | 0x66ea78 | (unique, 0x31300, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 60 | 0x66ea78 | if ((unique, 0x31300, 1)) goto (ram, 0x66eab8, 1) |  | (ram, 0x66eab8, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x66ea7c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | exact |
| 62 | 0x66ea80 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 63 | 0x66ea80 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 64 | 0x66ea84 | *((unique, 0x100000b7, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b7, 8), (register, 0x40a8, 8) | exact |
| 65 | 0x66ea84 | *((unique, 0x74100, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8) | exact |
| 66 | 0x66ea84 | (unique, 0x100000b7, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 67 | 0x66ea84 | (unique, 0x74100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 68 | 0x66ea8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x66ea8c | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 70 | 0x66ea94 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x66ea9c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 72 | 0x66ea9c | if ((unique, 0x31300, 1)) goto (ram, 0x66ea14, 1) |  | (ram, 0x66ea14, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x66eab4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 74 | 0x66eab4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 75 | 0x66eab4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 76 | 0x66eab4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 77 | 0x66eab4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 78 | 0x66eab4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 79 | 0x66eab8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 80 | 0x66eab8 | if ((unique, 0x31500, 1)) goto (ram, 0x66eafc, 1) |  | (ram, 0x66eafc, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x66eab8 | (register, 0x40b8, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x40b8, 4) | (unique, 0x49f00, 1) | inferred |
| 82 | 0x66eabc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 83 | 0x66eabc | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x66eacc | *((unique, 0xc000, 8)) = (const, 0x74, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x74, 4) | exact |
| 85 | 0x66eacc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 86 | 0x66ead0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x66ead0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 88 | 0x66ead4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 89 | 0x66ead4 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x66ead8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x66ead8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 92 | 0x66eadc | *((unique, 0x1000019b, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000019b, 8), (unique, 0x48f00, 4) | exact |
| 93 | 0x66eadc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x2c, 8) | inferred |
| 94 | 0x66eadc | (unique, 0x1000019b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x1000019b, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 95 | 0x66eae0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 96 | 0x66eae0 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x66eae4 | *((unique, 0xc000, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4) | exact |
| 98 | 0x66eae4 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0x1000014c, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 99 | 0x66eae4 | (unique, 0xc000, 8) = ptradd((unique, 0x100001a3, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a3, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 100 | 0x66eae4 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 4)) | (unique, 0x100001a3, 8) | (unique, 0x1000014c, 8), (const, 0x0, 4) | inferred |
| 101 | 0x66eae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 102 | 0x66eae8 | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x66eaec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x66eaec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 105 | 0x66eaf0 | (register, 0x4040, 8)((unique, 0x100001ab, 8), (const, 0xffffffff, 4)) |  | (register, 0x4040, 8), (unique, 0x100001ab, 8), (const, 0xffffffff, 4) | inferred |
| 106 | 0x66eaf0 | (unique, 0x100001ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8) | inferred |
| 107 | 0x66eaf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x66eaf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x228, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x228, 8) | inferred |
| 109 | 0x66eaf8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 110 | 0x66eaf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 111 | 0x66eb00 | *((unique, 0xc000, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40b8, 4) | exact |
| 112 | 0x66eb00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1fc, 8) | inferred |
| 113 | 0x66eb04 | *((unique, 0x10000117, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (register, 0x40a8, 8) | exact |
| 114 | 0x66eb04 | *((unique, 0x74100, 8)) = (register, 0x40b0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8) | exact |
| 115 | 0x66eb04 | (unique, 0x10000117, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 116 | 0x66eb04 | (unique, 0x74100, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x66e9ec\n0x66ea0c"]
    BB1["Block 1\n0x66ea0c\n0x66ea0c"]
    BB2["Block 2\n0x66ea8c\n0x66ea9c"]
    BB3["Block 3\n0x66eaa0\n0x66eab4"]
    BB4["Block 4\n0x66ea14\n0x66ea14"]
    BB5["Block 5\n0x66ea18\n0x66ea24"]
    BB6["Block 6\n0x66ea28\n0x66ea3c"]
    BB7["Block 7\n0x66ea44\n0x66ea44"]
    BB8["Block 8\n0x66ea48\n0x66ea58"]
    BB9["Block 9\n0x66eaa0\n0x66eab4"]
    BB10["Block 10\n0x66ea5c\n0x66ea5c"]
    BB11["Block 11\n0x66ea60\n0x66ea6c"]
    BB12["Block 12\n0x66ea70\n0x66ea78"]
    BB13["Block 13\n0x66eab8\n0x66eab8"]
    BB14["Block 14\n0x66eabc\n0x66eaf8"]
    BB15["Block 15\n0x66eaa4\n0x66eb08"]
    BB16["Block 16\n0x66ea7c\n0x66ea88"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB9
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB1
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66e9ec | 0x66ea0c | 0 | 1 |
| 1 | 0x66ea0c | 0x66ea0c | 3 | 2 |
| 2 | 0x66ea8c | 0x66ea9c | 1 | 2 |
| 3 | 0x66eaa0 | 0x66eab4 | 1 | 0 |
| 4 | 0x66ea14 | 0x66ea14 | 1 | 1 |
| 5 | 0x66ea18 | 0x66ea24 | 2 | 2 |
| 6 | 0x66ea28 | 0x66ea3c | 1 | 1 |
| 7 | 0x66ea44 | 0x66ea44 | 2 | 2 |
| 8 | 0x66ea48 | 0x66ea58 | 1 | 2 |
| 9 | 0x66eaa0 | 0x66eab4 | 1 | 0 |
| 10 | 0x66ea5c | 0x66ea5c | 1 | 1 |
| 11 | 0x66ea60 | 0x66ea6c | 2 | 2 |
| 12 | 0x66ea70 | 0x66ea78 | 1 | 2 |
| 13 | 0x66eab8 | 0x66eab8 | 1 | 2 |
| 14 | 0x66eabc | 0x66eaf8 | 1 | 1 |
| 15 | 0x66eaa4 | 0x66eb08 | 2 | 0 |
| 16 | 0x66ea7c | 0x66ea88 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x66e9ec\n0x66ea0f"]
    BB1["Block 1\n0x66ea10\n0x66ea13"]
    BB2["Block 2\n0x66ea14\n0x66ea17"]
    BB3["Block 3\n0x66ea18\n0x66ea27"]
    BB4["Block 4\n0x66ea28\n0x66ea3f"]
    BB5["Block 5\n0x66ea40\n0x66ea43"]
    BB6["Block 6\n0x66ea44\n0x66ea47"]
    BB7["Block 7\n0x66ea48\n0x66ea5b"]
    BB8["Block 8\n0x66ea5c\n0x66ea5f"]
    BB9["Block 9\n0x66ea60\n0x66ea6f"]
    BB10["Block 10\n0x66ea70\n0x66ea7b"]
    BB11["Block 11\n0x66ea7c\n0x66ea8b"]
    BB12["Block 12\n0x66ea8c\n0x66ea9f"]
    BB13["Block 13\n0x66eaa0\n0x66eaa3"]
    BB14["Block 14\n0x66eaa4\n0x66eab7"]
    BB15["Block 15\n0x66eab8\n0x66eabb"]
    BB16["Block 16\n0x66eabc\n0x66eafb"]
    BB17["Block 17\n0x66eafc\n0x66eb0b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB3
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB2
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66e9ec | 0x66ea0f | 9 |
| 1 | 0x66ea10 | 0x66ea13 | 1 |
| 2 | 0x66ea14 | 0x66ea17 | 1 |
| 3 | 0x66ea18 | 0x66ea27 | 4 |
| 4 | 0x66ea28 | 0x66ea3f | 6 |
| 5 | 0x66ea40 | 0x66ea43 | 1 |
| 6 | 0x66ea44 | 0x66ea47 | 1 |
| 7 | 0x66ea48 | 0x66ea5b | 5 |
| 8 | 0x66ea5c | 0x66ea5f | 1 |
| 9 | 0x66ea60 | 0x66ea6f | 4 |
| 10 | 0x66ea70 | 0x66ea7b | 3 |
| 11 | 0x66ea7c | 0x66ea8b | 4 |
| 12 | 0x66ea8c | 0x66ea9f | 5 |
| 13 | 0x66eaa0 | 0x66eaa3 | 1 |
| 14 | 0x66eaa4 | 0x66eab7 | 5 |
| 15 | 0x66eab8 | 0x66eabb | 1 |
| 16 | 0x66eabc | 0x66eafb | 16 |
| 17 | 0x66eafc | 0x66eb0b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 1 | 9 |
| 8 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000077, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000b7, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000019b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (unique, 0x74100, 8) |

## Call Graph

```mermaid
flowchart LR
    next_marker["next_marker"]
    jpeg_resync_to_restart_caller["jpeg_resync_to_restart"]
    jpeg_resync_to_restart_caller --> next_marker
    read_markers_caller["read_markers"]
    read_markers_caller --> next_marker
    read_restart_marker_caller["read_restart_marker"]
    read_restart_marker_caller --> next_marker
    None_callee[""]
    next_marker --->|"indirect"| None_callee
    None_callee[""]
    next_marker --->|"indirect"| None_callee
    None_callee[""]
    next_marker --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `jpeg_resync_to_restart` | `—` | `0x66e880` |
| `read_markers` | `—` | `0x66ebec` |
| `read_restart_marker` | `—` | `0x66f9b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ea50` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ea94` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66eaf0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87bb98` | — | — | INDIRECTION | No | Yes |
| `0x8de038` | — | — | DATA | No | Yes |
| `0x66e9b4` | jpeg_resync_to_restart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f154` | read_markers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f9d0` | read_restart_marker | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | next_marker | — | WRITE | Yes | Yes |
