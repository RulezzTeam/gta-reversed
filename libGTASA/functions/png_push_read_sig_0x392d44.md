# Function: `png_push_read_sig`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392d44` |
| **Signature** | `void png_push_read_sig(png_structrp png_ptr, png_inforp info_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x392d44` .. `0x392ea7` |

## Function Metadata

**Comment:**

pngpread.c:134
DWARF DIE: 17459d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392d44
 * Signature: void png_push_read_sig(png_structrp png_ptr, png_inforp info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_sig_cmp @ 0x31a9d0 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: ulong | ulong
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: byte | byte
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: png_byte * | png_byte
 */

/* pngpread.c:134
   DWARF DIE: 17459d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_push_read_sig(png_structrp png_ptr,png_inforp info_ptr)

{
  png_byte *__dest;
  ulong num_to_check;
  size_t sVar1;
  byte bVar2;
  int iVar3;
  ulong start;
  png_bytep ppVar4;
  png_size_t pVar5;
  ulong uVar6;
  
                    /* Unresolved local var: png_size_t num_checked@[???]
                       Unresolved local var: png_size_t num_to_check@[???] */
  bVar2 = png_ptr->sig_bytes;
  start = (ulong)bVar2;
  pVar5 = png_ptr->buffer_size;
  num_to_check = pVar5;
  if (8 - start <= pVar5) {
    num_to_check = 8 - start;
  }
                    /* Begin: inline void png_push_fill_buffer(png_structp png_ptr, png_bytep
                       buffer, png_size_t length)
                       Unresolved local var: png_bytep ptr@[???] */
  if (png_ptr != (png_structrp)0x0) {
    uVar6 = png_ptr->save_buffer_size;
    __dest = info_ptr->signature + start;
    sVar1 = num_to_check;
    if (uVar6 != 0) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: png_size_t save_size@[???] */
      ppVar4 = png_ptr->save_buffer_ptr;
      if (uVar6 <= num_to_check) {
        sVar1 = uVar6;
      }
      memcpy(__dest,ppVar4,sVar1);
      __dest = __dest + sVar1;
      pVar5 = pVar5 - sVar1;
      png_ptr->buffer_size = pVar5;
      png_ptr->save_buffer_size = uVar6 - sVar1;
      png_ptr->save_buffer_ptr = ppVar4 + sVar1;
      sVar1 = num_to_check - sVar1;
    }
    if ((sVar1 != 0) && (uVar6 = png_ptr->current_buffer_size, uVar6 != 0)) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: png_size_t save_size@[???] */
      ppVar4 = png_ptr->current_buffer_ptr;
      if (uVar6 <= sVar1) {
        sVar1 = uVar6;
      }
      memcpy(__dest,ppVar4,sVar1);
      png_ptr->buffer_size = pVar5 - sVar1;
      png_ptr->current_buffer_size = uVar6 - sVar1;
      png_ptr->current_buffer_ptr = ppVar4 + sVar1;
    }
  }
  png_ptr->sig_bytes = (char)num_to_check + bVar2;
  iVar3 = png_sig_cmp(info_ptr->signature,start,num_to_check);
  if (iVar3 == 0) {
    if (7 < png_ptr->sig_bytes) {
      png_ptr->process_mode = 1;
    }
    return;
  }
  if ((bVar2 < 4) && (iVar3 = png_sig_cmp(info_ptr->signature,start,num_to_check - 4), iVar3 != 0))
  {
                    /* WARNING: Subroutine does not return */
    png_error(png_ptr,"Not a PNG file");
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"PNG file corrupted by ASCII conversion");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392d64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x392d64` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x392d64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a5, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x392d68` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x392d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x392d74` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0x8, 8), (register, 0x40a0, 8)` | Integer subtraction |
| 6 | `0x392d78` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x40d0, 8)` | Unsigned integer less-than-or-equal (<=) |
| 7 | `0x392d7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x392d7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000172, 8), (unique, 0x1000017a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x392d7c` | **COPY** | `(unique, 0x10000172, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 10 | `0x392d7c` | **COPY** | `(unique, 0x1000017a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 11 | `0x392d80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x392d80` | **CBRANCH** | `` | `(ram, 0x392e1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x392d84` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x392d84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x392d8c` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x392d8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000d8, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x392d90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x392d90` | **CBRANCH** | `` | `(ram, 0x392e14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x392d90` | **COPY** | `(unique, 0x1000018a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 20 | `0x392d94` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x392d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x360, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x392d9c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x40d8, 8), (unique, 0x3b500, 8)` | Unsigned integer less-than-or-equal (<=) |
| 23 | `0x392d9c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x392d9c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000162, 8), (unique, 0x1000016a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x392d9c` | **COPY** | `(unique, 0x10000162, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 26 | `0x392d9c` | **COPY** | `(unique, 0x1000016a, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 27 | `0x392dac` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40c0, 8), (uni...` | Direct function call |
| 28 | `0x392db0` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 29 | `0x392db4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x392db8` | **INT_SUB** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 31 | `0x392dbc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40d8, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 32 | `0x392dc0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x392dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d0, 8)` | Store value to memory address |
| 34 | `0x392dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x392dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 36 | `0x392dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x392dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 38 | `0x392dcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x360, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x392dd0` | **COPY** | `(unique, 0x10000182, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 40 | `0x392dd4` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x392dd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x392dd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x392dd8` | **CBRANCH** | `` | `(ram, 0x392e1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x392ddc` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x392ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x370, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x392de0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x40d8, 8), (unique, 0x10000096, 8)` | Unsigned integer less-than-or-equal (<=) |
| 47 | `0x392de4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 48 | `0x392de4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000152, 8), (unique, 0x1000015a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x392de4` | **COPY** | `(unique, 0x10000152, 8)` | `(unique, 0x10000096, 8)` | Direct copy/assignment of a value |
| 50 | `0x392de4` | **COPY** | `(unique, 0x1000015a, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 51 | `0x392df4` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000008d, 8), (register, 0x40c0, 8), (...` | Direct function call |
| 52 | `0x392df8` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x10000085, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 53 | `0x392dfc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40d8, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 54 | `0x392e00` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x392e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 56 | `0x392e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x392e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 58 | `0x392e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x392e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 60 | `0x392e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x370, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x392e10` | **BRANCH** | `` | `(ram, 0x392e1c, 1)` | Unconditional jump to target address |
| 62 | `0x392e18` | **INT_NOTEQUAL** | `(unique, 0x10000095, 1)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x392e18` | **CBRANCH** | `` | `(ram, 0x392dd4, 1), (unique, 0x10000095, 1)` | Conditional branch based on boolean condition |
| 64 | `0x392e18` | **MULTIEQUAL** | `(unique, 0x10000085, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x392e18` | **MULTIEQUAL** | `(unique, 0x1000008d, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x392e18` | **MULTIEQUAL** | `(unique, 0x10000096, 8)` | `(unique, 0x10000182, 8), (unique, 0x1000018a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x392e1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x392e20` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x1000007a, 1), (unique, 0x4a100, 1)` | Integer addition |
| 69 | `0x392e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 70 | `0x392e30` | **SUBPIECE** | `(unique, 0x1000007a, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 71 | `0x392e30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a5, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x392e34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9d0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (uni...` | Direct function call |
| 73 | `0x392e38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 74 | `0x392e38` | **CBRANCH** | `` | `(ram, 0x392e6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 75 | `0x392e3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 76 | `0x392e3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a5, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x392e40` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 78 | `0x392e44` | **CBRANCH** | `` | `(ram, 0x392e50, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 79 | `0x392e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 80 | `0x392e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3a8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x392e68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 82 | `0x392e70` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 83 | `0x392e70` | **CBRANCH** | `` | `(ram, 0x392e88, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x392e74` | **INT_SUB** | `(register, 0x4010, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8)` | Integer subtraction |
| 85 | `0x392e80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a9d0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (reg...` | Direct function call |
| 86 | `0x392e84` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x392e84` | **CBRANCH** | `` | `(ram, 0x392e98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x392e94` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000a8, 8)` | Direct function call |
| 89 | `0x392e94` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 90 | `0x392e94` | **COPY** | `(unique, 0x100000a8, 8)` | `(const, 0x815e45, 8)` | Direct copy/assignment of a value |
| 91 | `0x392ea4` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000a0, 8)` | Direct function call |
| 92 | `0x392ea4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 93 | `0x392ea4` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0x815e36, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar5 | (unique, 0x10000085, 8) | ? | — | 155 | 628 | 473 |
| pVar5 | (register, 0x40d0, 8) | ? | — | 113 | 628 | 515 |
| pVar5 | (register, 0x40d0, 8) | ? | — | 45 | 662 | 617 |
| uVar6 | (register, 0x40d8, 8) | ? | — | 66 | 661 | 595 |
| uVar6 | (register, 0x40d8, 8) | ? | — | 131 | 659 | 528 |
| start | (register, 0x40a0, 8) | ? | — | 43 | 642 | 599 |
| ppVar4 | (register, 0x40c0, 8) | ? | — | 84 | 118 | 34 |
| ppVar4 | (register, 0x40c0, 8) | ? | — | 135 | 160 | 25 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 42 | 259 | 217 |
| png_ptr | (register, 0x4000, 8) | ? | — | 63 | 655 | 592 |
| iVar3 | (register, 0x4000, 4) | ? | — | 192 | 193 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 265 | 266 | 1 |
| info_ptr | (register, 0x4008, 8) | ? | — | 641 | 652 | 11 |
| num_to_check | (unique, 0x3b500, 8) | ? | — | 95 | 665 | 570 |
| num_to_check | (unique, 0x10000172, 8) | ? | — | 336 | 662 | 326 |
| num_to_check | (unique, 0x1000017a, 8) | ? | — | 336 | 663 | 327 |
| sVar1 | (unique, 0x3b500, 8) | ? | — | 154 | 332 | 178 |
| sVar1 | (unique, 0x3b500, 8) | ? | — | 104 | 334 | 230 |
| sVar1 | (unique, 0x10000096, 8) | ? | — | 136 | 658 | 522 |
| sVar1 | (unique, 0x10000152, 8) | ? | — | 332 | 658 | 326 |
| sVar1 | (unique, 0x1000015a, 8) | ? | — | 332 | 659 | 327 |
| sVar1 | (unique, 0x10000162, 8) | ? | — | 334 | 660 | 326 |
| sVar1 | (unique, 0x1000016a, 8) | ? | — | 334 | 661 | 327 |
| sVar1 | (unique, 0x10000182, 8) | ? | — | 631 | 664 | 33 |
| sVar1 | (unique, 0x1000018a, 8) | ? | — | 631 | 665 | 34 |
| __dest | (unique, 0x23700, 8) | ? | — | 104 | 642 | 538 |
| __dest | (unique, 0x24100, 8) | ? | — | 109 | 629 | 520 |
| __dest | (unique, 0x1000008d, 8) | ? | — | 154 | 629 | 475 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar5 | (unique, 0x10000085, 8) | 0x392e18 | INT_SUB@0x392df8 |
| num_to_check | (unique, 0x3b500, 8) | 0x392d7c | COPY@0x392d90, INT_LESSEQUAL@0x392d9c, COPY@0x392d9c, INT_SUB@0x392db0, SUBPIECE@0x392e... |
| sVar1 | (unique, 0x3b500, 8) | 0x392de4 | CALL@0x392df4, INT_SUB@0x392df8, INT_SUB@0x392dfc, PTRADD@0x392e00 |
| sVar1 | (unique, 0x3b500, 8) | 0x392d9c | CALL@0x392dac, INT_SUB@0x392db0, PTRADD@0x392db4, INT_SUB@0x392db8, INT_SUB@0x392dbc, P... |
| sVar1 | (unique, 0x10000096, 8) | 0x392e18 | INT_NOTEQUAL@0x392e18, INT_LESSEQUAL@0x392de0, COPY@0x392de4 |
| __dest | (unique, 0x1000008d, 8) | 0x392e18 | CALL@0x392df4 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 107

## Decompiler AST

Nodes: 209 | Edges: 208

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392d44 | — |
| block_1 | BlockNode | B1 | 0x392d7c | — |
| block_2 | BlockNode | B2 | 0x392d7c | — |
| block_3 | BlockNode | B3 | 0x392d84 | — |
| block_4 | BlockNode | B4 | 0x392d94 | — |
| block_5 | BlockNode | B5 | 0x392d9c | — |
| block_6 | BlockNode | B6 | 0x392d9c | — |
| block_7 | BlockNode | B7 | 0x392e18 | — |
| block_8 | BlockNode | B8 | 0x392dd4 | — |
| block_9 | BlockNode | B9 | 0x392ddc | — |
| block_10 | BlockNode | B10 | 0x392de4 | — |
| block_11 | BlockNode | B11 | 0x392de4 | — |
| block_12 | BlockNode | B12 | 0x392e1c | — |
| block_13 | BlockNode | B13 | 0x392e6c | — |
| block_14 | BlockNode | B14 | 0x392e74 | — |
| block_15 | BlockNode | B15 | 0x392e98 | — |
| block_16 | BlockNode | B16 | 0x392e88 | — |
| block_17 | BlockNode | B17 | 0x392e3c | — |
| block_18 | BlockNode | B18 | 0x392e48 | — |
| block_19 | BlockNode | B19 | 0x392e50 | — |
| stmt_0 | StmtNode | load | 0x392d64 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x392d64 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (unique, 0x4a100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x392d64 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a5, 8) | — | — |
| stmt_6 | StmtNode | load | 0x392d68 | 3 |
| expr_7 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x392d68 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x392d74 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x8, 8), (register, 0x40a0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x392d78 | 6 |
| expr_13 | ExprNode | (register, 0x105, 1) (register, 0x4040, 8), (register, 0x40d0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x392d7c | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x392d7c | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000172, 8), (unique, 0x1000017a, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x392d7c | 9 |
| expr_19 | ExprNode | (unique, 0x10000172, 8) (register, 0x40d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x392d7c | 10 |
| expr_21 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x392d80 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x392d80 | 12 |
| expr_25 | ExprNode | None (ram, 0x392e1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x392d84 | 13 |
| expr_27 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x392d84 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x392d8c | 15 |
| expr_31 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x392d8c | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d8, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x392d90 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x392d90 | 18 |
| expr_37 | ExprNode | None (ram, 0x392e14, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x392d90 | 19 |
| expr_39 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x3b500, 8) | — | — |
| stmt_40 | StmtNode | load | 0x392d94 | 20 |
| expr_41 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x392d94 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x360, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x392d9c | 22 |
| expr_45 | ExprNode | (unique, 0x3600, 1) (register, 0x40d8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x392d9c | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x392d9c | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000162, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x392d9c | 25 |
| expr_51 | ExprNode | (unique, 0x10000162, 8) (unique, 0x3b500, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x392d9c | 26 |
| expr_53 | ExprNode | (unique, 0x1000016a, 8) (register, 0x40d8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x392dac | 27 |
| expr_55 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40c0, 8), (unique... | — | — |
| stmt_56 | StmtNode | assignment | 0x392db0 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x392db4 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x392db8 | 30 |
| expr_61 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x392dbc | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (register, 0x40d8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x392dc0 | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (register, 0x40c0, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_66 | StmtNode | store | 0x392dc4 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x392dc4 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_70 | StmtNode | store | 0x392dc8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x392dc8 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_74 | StmtNode | store | 0x392dcc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x392dcc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x360, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x392dd0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000182, 8) (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | load | 0x392dd4 | 40 |
| expr_81 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x392dd4 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x392dd8 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x392dd8 | 43 |
| expr_87 | ExprNode | None (ram, 0x392e1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | load | 0x392ddc | 44 |
| expr_89 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x392ddc | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x370, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x392de0 | 46 |
| expr_93 | ExprNode | (register, 0x105, 1) (register, 0x40d8, 8), (unique, 0x10000096, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x392de4 | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x392de4 | 48 |
| expr_97 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000152, 8), (unique, 0x1000015a, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x392de4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000152, 8) (unique, 0x10000096, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x392de4 | 50 |
| expr_101 | ExprNode | (unique, 0x1000015a, 8) (register, 0x40d8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x392df4 | 51 |
| expr_103 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x1000008d, 8), (register, 0x40c0, 8), (uni... | — | — |
| stmt_104 | StmtNode | assignment | 0x392df8 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x10000085, 8), (unique, 0x3b500, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x392dfc | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (register, 0x40d8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x392e00 | 54 |
| expr_109 | ExprNode | (unique, 0x24100, 8) (register, 0x40c0, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_110 | StmtNode | store | 0x392e04 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x392e04 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_114 | StmtNode | store | 0x392e08 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x392e08 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_118 | StmtNode | store | 0x392e0c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x392e0c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x370, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x392e10 | 61 |
| expr_123 | ExprNode | None (ram, 0x392e1c, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x392e18 | 62 |
| expr_125 | ExprNode | (unique, 0x10000095, 1) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x392e18 | 63 |
| expr_127 | ExprNode | None (ram, 0x392dd4, 1), (unique, 0x10000095, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x392e18 | 64 |
| expr_129 | ExprNode | (unique, 0x10000085, 8) (register, 0x40d0, 8), (register, 0x40d0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x392e18 | 65 |
| expr_131 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x24100, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x392e18 | 66 |
| expr_133 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000182, 8), (unique, 0x1000018a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x392e1c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x2c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x392e20 | 68 |
| expr_137 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000007a, 1), (unique, 0x4a100, 1) | — | — |
| stmt_138 | StmtNode | store | 0x392e30 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x392e30 | 70 |
| expr_141 | ExprNode | (unique, 0x1000007a, 1) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x392e30 | 71 |
| expr_143 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a5, 8) | — | — |
| stmt_144 | StmtNode | call | 0x392e34 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9d0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_146 | StmtNode | assignment | 0x392e38 | 73 |
| expr_147 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x392e38 | 74 |
| expr_149 | ExprNode | None (ram, 0x392e6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_150 | StmtNode | load | 0x392e3c | 75 |
| expr_151 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x392e3c | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a5, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x392e40 | 77 |
| expr_155 | ExprNode | (register, 0x105, 1) (const, 0x7, 1), (unique, 0x4a100, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x392e44 | 78 |
| expr_157 | ExprNode | None (ram, 0x392e50, 1), (register, 0x105, 1) | — | — |
| stmt_158 | StmtNode | store | 0x392e4c | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x392e4c | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3a8, 8) | — | — |
| stmt_162 | StmtNode | return | 0x392e68 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x392e70 | 82 |
| expr_165 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x392e70 | 83 |
| expr_167 | ExprNode | None (ram, 0x392e88, 1), (unique, 0x1d00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x392e74 | 84 |
| expr_169 | ExprNode | (register, 0x4010, 8) (unique, 0x3b500, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | call | 0x392e80 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 4) (ram, 0x31a9d0, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_172 | StmtNode | assignment | 0x392e84 | 86 |
| expr_173 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x392e84 | 87 |
| expr_175 | ExprNode | None (ram, 0x392e98, 1), (unique, 0x31300, 1) | — | — |
| stmt_176 | StmtNode | call | 0x392e94 | 88 |
| expr_177 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000a8, 8) | — | — |
| stmt_178 | StmtNode | return | 0x392e94 | 89 |
| expr_179 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x392e94 | 90 |
| expr_181 | ExprNode | (unique, 0x100000a8, 8) (const, 0x815e45, 8) | — | — |
| stmt_182 | StmtNode | call | 0x392ea4 | 91 |
| expr_183 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000a0, 8) | — | — |
| stmt_184 | StmtNode | return | 0x392ea4 | 92 |
| expr_185 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x392ea4 | 93 |
| expr_187 | ExprNode | (unique, 0x100000a0, 8) (const, 0x815e36, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392d64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x392d64 | (register, 0x40a0, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40a0, 8) | (unique, 0x4a100, 1) | inferred |
| 2 | 0x392d64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a5, 8) | inferred |
| 3 | 0x392d68 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x392d68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 5 | 0x392d74 | (register, 0x4040, 8) = (const, 0x8, 8) - (register, 0x40a0, 8) | (register, 0x4040, 8) | (const, 0x8, 8), (register, 0x40a0, 8) | exact |
| 6 | 0x392d78 | (register, 0x105, 1) = int_lessequal((register, 0x4040, 8), (register, 0x40d0, 8)) | (register, 0x105, 1) | (register, 0x4040, 8), (register, 0x40d0, 8) | inferred |
| 7 | 0x392d7c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 8 | 0x392d7c | (unique, 0x3b500, 8) = phi((unique, 0x10000172, 8), (unique, 0x1000017a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000172, 8), (unique, 0x1000017a, 8) | inferred |
| 9 | 0x392d7c | (unique, 0x10000172, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000172, 8) | (register, 0x40d0, 8) | inferred |
| 10 | 0x392d7c | (unique, 0x1000017a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000017a, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x392d80 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x392d80 | if ((unique, 0x31600, 1)) goto (ram, 0x392e1c, 1) |  | (ram, 0x392e1c, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x392d84 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x392d84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 15 | 0x392d8c | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x392d8c | (unique, 0x23700, 8) = ptradd((unique, 0x100000d8, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d8, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 17 | 0x392d90 | (unique, 0x31600, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x392d90 | if ((unique, 0x31600, 1)) goto (ram, 0x392e14, 1) |  | (ram, 0x392e14, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x392d90 | (unique, 0x1000018a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000018a, 8) | (unique, 0x3b500, 8) | inferred |
| 20 | 0x392d94 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x392d94 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x360, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x360, 8) | inferred |
| 22 | 0x392d9c | (unique, 0x3600, 1) = int_lessequal((register, 0x40d8, 8), (unique, 0x3b500, 8)) | (unique, 0x3600, 1) | (register, 0x40d8, 8), (unique, 0x3b500, 8) | inferred |
| 23 | 0x392d9c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 24 | 0x392d9c | (unique, 0x3b500, 8) = phi((unique, 0x10000162, 8), (unique, 0x1000016a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000162, 8), (unique, 0x1000016a, 8) | inferred |
| 25 | 0x392d9c | (unique, 0x10000162, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000162, 8) | (unique, 0x3b500, 8) | inferred |
| 26 | 0x392d9c | (unique, 0x1000016a, 8) = copy((register, 0x40d8, 8)) | (unique, 0x1000016a, 8) | (register, 0x40d8, 8) | inferred |
| 27 | 0x392dac | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x40c0, 8), (unique, 0x3b500, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40c0, 8), (u... | inferred |
| 28 | 0x392db0 | (register, 0x4040, 8) = (unique, 0x3b500, 8) - (unique, 0x3b500, 8) | (register, 0x4040, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8) | exact |
| 29 | 0x392db4 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 30 | 0x392db8 | (register, 0x40d0, 8) = (register, 0x40d0, 8) - (unique, 0x3b500, 8) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x3b500, 8) | exact |
| 31 | 0x392dbc | (register, 0x4048, 8) = (register, 0x40d8, 8) - (unique, 0x3b500, 8) | (register, 0x4048, 8) | (register, 0x40d8, 8), (unique, 0x3b500, 8) | exact |
| 32 | 0x392dc0 | (unique, 0x24100, 8) = ptradd((register, 0x40c0, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 33 | 0x392dc4 | *((unique, 0xc200, 8)) = (register, 0x40d0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40d0, 8) | exact |
| 34 | 0x392dc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 35 | 0x392dc8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 36 | 0x392dc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 37 | 0x392dcc | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 38 | 0x392dcc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x360, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x360, 8) | inferred |
| 39 | 0x392dd0 | (unique, 0x10000182, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000182, 8) | (register, 0x4040, 8) | inferred |
| 40 | 0x392dd4 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x392dd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 42 | 0x392dd8 | (unique, 0x31600, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 43 | 0x392dd8 | if ((unique, 0x31600, 1)) goto (ram, 0x392e1c, 1) |  | (ram, 0x392e1c, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x392ddc | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x392ddc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x370, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x370, 8) | inferred |
| 46 | 0x392de0 | (register, 0x105, 1) = int_lessequal((register, 0x40d8, 8), (unique, 0x10000096, 8)) | (register, 0x105, 1) | (register, 0x40d8, 8), (unique, 0x10000096, 8) | inferred |
| 47 | 0x392de4 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 48 | 0x392de4 | (unique, 0x3b500, 8) = phi((unique, 0x10000152, 8), (unique, 0x1000015a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000152, 8), (unique, 0x1000015a, 8) | inferred |
| 49 | 0x392de4 | (unique, 0x10000152, 8) = copy((unique, 0x10000096, 8)) | (unique, 0x10000152, 8) | (unique, 0x10000096, 8) | inferred |
| 50 | 0x392de4 | (unique, 0x1000015a, 8) = copy((register, 0x40d8, 8)) | (unique, 0x1000015a, 8) | (register, 0x40d8, 8) | inferred |
| 51 | 0x392df4 | (ram, 0x31bd80, 8)((unique, 0x1000008d, 8), (register, 0x40c0, 8), (unique, 0x3b500, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x1000008d, 8), (register, 0x40c0, 8),... | inferred |
| 52 | 0x392df8 | (register, 0x4040, 8) = (unique, 0x10000085, 8) - (unique, 0x3b500, 8) | (register, 0x4040, 8) | (unique, 0x10000085, 8), (unique, 0x3b500, 8) | exact |
| 53 | 0x392dfc | (register, 0x4048, 8) = (register, 0x40d8, 8) - (unique, 0x3b500, 8) | (register, 0x4048, 8) | (register, 0x40d8, 8), (unique, 0x3b500, 8) | exact |
| 54 | 0x392e00 | (unique, 0x24100, 8) = ptradd((register, 0x40c0, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40c0, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 55 | 0x392e04 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 56 | 0x392e04 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 57 | 0x392e08 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 58 | 0x392e08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 59 | 0x392e0c | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 60 | 0x392e0c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x370, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x370, 8) | inferred |
| 61 | 0x392e10 | branch((ram, 0x392e1c, 1)) |  | (ram, 0x392e1c, 1) | inferred |
| 62 | 0x392e18 | (unique, 0x10000095, 1) = int_notequal((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x10000095, 1) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 63 | 0x392e18 | if ((unique, 0x10000095, 1)) goto (ram, 0x392dd4, 1) |  | (ram, 0x392dd4, 1), (unique, 0x10000095, 1) | inferred |
| 64 | 0x392e18 | (unique, 0x10000085, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (unique, 0x10000085, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 65 | 0x392e18 | (unique, 0x1000008d, 8) = phi((unique, 0x24100, 8), (unique, 0x23700, 8)) | (unique, 0x1000008d, 8) | (unique, 0x24100, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x392e18 | (unique, 0x10000096, 8) = phi((unique, 0x10000182, 8), (unique, 0x1000018a, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000182, 8), (unique, 0x1000018a, 8) | inferred |
| 67 | 0x392e1c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x2c, 8) | inferred |
| 68 | 0x392e20 | (unique, 0x74700, 1) = (unique, 0x1000007a, 1) + (unique, 0x4a100, 1) | (unique, 0x74700, 1) | (unique, 0x1000007a, 1), (unique, 0x4a100, 1) | exact |
| 69 | 0x392e30 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 70 | 0x392e30 | (unique, 0x1000007a, 1) = subpiece((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x1000007a, 1) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 71 | 0x392e30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a5, 8) | inferred |
| 72 | 0x392e34 | (register, 0x4000, 4) = (ram, 0x31a9d0, 8)((unique, 0x23700, 8), (register, 0x40a0, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x31a9d0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (u... | inferred |
| 73 | 0x392e38 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 74 | 0x392e38 | if ((unique, 0x31300, 1)) goto (ram, 0x392e6c, 1) |  | (ram, 0x392e6c, 1), (unique, 0x31300, 1) | inferred |
| 75 | 0x392e3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 76 | 0x392e3c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a5, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a5, 8) | inferred |
| 77 | 0x392e40 | (register, 0x105, 1) = int_less((const, 0x7, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x7, 1), (unique, 0x4a100, 1) | inferred |
| 78 | 0x392e44 | if ((register, 0x105, 1)) goto (ram, 0x392e50, 1) |  | (ram, 0x392e50, 1), (register, 0x105, 1) | inferred |
| 79 | 0x392e4c | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 80 | 0x392e4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3a8, 8) | inferred |
| 81 | 0x392e68 | return  |  | (const, 0x0, 8) | inferred |
| 82 | 0x392e70 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 83 | 0x392e70 | if ((unique, 0x1d00, 1)) goto (ram, 0x392e88, 1) |  | (ram, 0x392e88, 1), (unique, 0x1d00, 1) | inferred |
| 84 | 0x392e74 | (register, 0x4010, 8) = (unique, 0x3b500, 8) - (const, 0x4, 8) | (register, 0x4010, 8) | (unique, 0x3b500, 8), (const, 0x4, 8) | exact |
| 85 | 0x392e80 | (register, 0x4000, 4) = (ram, 0x31a9d0, 8)((unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x31a9d0, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (r... | inferred |
| 86 | 0x392e84 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 87 | 0x392e84 | if ((unique, 0x31300, 1)) goto (ram, 0x392e98, 1) |  | (ram, 0x392e98, 1), (unique, 0x31300, 1) | inferred |
| 88 | 0x392e94 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000a8, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000a8, 8) | inferred |
| 89 | 0x392e94 | return  |  | (const, 0x1, 4) | inferred |
| 90 | 0x392e94 | (unique, 0x100000a8, 8) = copy((const, 0x815e45, 8)) | (unique, 0x100000a8, 8) | (const, 0x815e45, 8) | inferred |
| 91 | 0x392ea4 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x100000a0, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x100000a0, 8) | inferred |
| 92 | 0x392ea4 | return  |  | (const, 0x1, 4) | inferred |
| 93 | 0x392ea4 | (unique, 0x100000a0, 8) = copy((const, 0x815e36, 8)) | (unique, 0x100000a0, 8) | (const, 0x815e36, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x392d44\n0x392d7c"]
    BB1["Block 1\n0x392d7c\n0x392d7c"]
    BB2["Block 2\n0x392d7c\n0x392d80"]
    BB3["Block 3\n0x392d84\n0x392d90"]
    BB4["Block 4\n0x392d94\n0x392d9c"]
    BB5["Block 5\n0x392d9c\n0x392d9c"]
    BB6["Block 6\n0x392d9c\n0x392dd0"]
    BB7["Block 7\n0x392e18\n0x392e18"]
    BB8["Block 8\n0x392dd4\n0x392dd8"]
    BB9["Block 9\n0x392ddc\n0x392de4"]
    BB10["Block 10\n0x392de4\n0x392de4"]
    BB11["Block 11\n0x392de4\n0x392e10"]
    BB12["Block 12\n0x392e1c\n0x392e38"]
    BB13["Block 13\n0x392e6c\n0x392e70"]
    BB14["Block 14\n0x392e74\n0x392e84"]
    BB15["Block 15\n0x392e98\n0x392ea4"]
    BB16["Block 16\n0x392e88\n0x392e94"]
    BB17["Block 17\n0x392e3c\n0x392e44"]
    BB18["Block 18\n0x392e48\n0x392e4c"]
    BB19["Block 19\n0x392e50\n0x392e68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392d44 | 0x392d7c | 0 | 2 |
| 1 | 0x392d7c | 0x392d7c | 1 | 1 |
| 2 | 0x392d7c | 0x392d80 | 2 | 2 |
| 3 | 0x392d84 | 0x392d90 | 1 | 2 |
| 4 | 0x392d94 | 0x392d9c | 1 | 2 |
| 5 | 0x392d9c | 0x392d9c | 1 | 1 |
| 6 | 0x392d9c | 0x392dd0 | 2 | 1 |
| 7 | 0x392e18 | 0x392e18 | 2 | 2 |
| 8 | 0x392dd4 | 0x392dd8 | 1 | 2 |
| 9 | 0x392ddc | 0x392de4 | 1 | 2 |
| 10 | 0x392de4 | 0x392de4 | 1 | 1 |
| 11 | 0x392de4 | 0x392e10 | 2 | 1 |
| 12 | 0x392e1c | 0x392e38 | 4 | 2 |
| 13 | 0x392e6c | 0x392e70 | 1 | 2 |
| 14 | 0x392e74 | 0x392e84 | 1 | 2 |
| 15 | 0x392e98 | 0x392ea4 | 1 | 0 |
| 16 | 0x392e88 | 0x392e94 | 2 | 0 |
| 17 | 0x392e3c | 0x392e44 | 1 | 2 |
| 18 | 0x392e48 | 0x392e4c | 1 | 1 |
| 19 | 0x392e50 | 0x392e68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x392d44\n0x392d83"]
    BB1["Block 1\n0x392d84\n0x392d93"]
    BB2["Block 2\n0x392d94\n0x392dd3"]
    BB3["Block 3\n0x392dd4\n0x392ddb"]
    BB4["Block 4\n0x392ddc\n0x392e13"]
    BB5["Block 5\n0x392e14\n0x392e1b"]
    BB6["Block 6\n0x392e1c\n0x392e3b"]
    BB7["Block 7\n0x392e3c\n0x392e47"]
    BB8["Block 8\n0x392e48\n0x392e4f"]
    BB9["Block 9\n0x392e50\n0x392e6b"]
    BB10["Block 10\n0x392e6c\n0x392e73"]
    BB11["Block 11\n0x392e74\n0x392e87"]
    BB12["Block 12\n0x392e88\n0x392e97"]
    BB13["Block 13\n0x392e98\n0x392ea7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392d44 | 0x392d83 | 16 |
| 1 | 0x392d84 | 0x392d93 | 4 |
| 2 | 0x392d94 | 0x392dd3 | 16 |
| 3 | 0x392dd4 | 0x392ddb | 2 |
| 4 | 0x392ddc | 0x392e13 | 14 |
| 5 | 0x392e14 | 0x392e1b | 2 |
| 6 | 0x392e1c | 0x392e3b | 8 |
| 7 | 0x392e3c | 0x392e47 | 3 |
| 8 | 0x392e48 | 0x392e4f | 2 |
| 9 | 0x392e50 | 0x392e6b | 7 |
| 10 | 0x392e6c | 0x392e73 | 2 |
| 11 | 0x392e74 | 0x392e87 | 5 |
| 12 | 0x392e88 | 0x392e97 | 4 |
| 13 | 0x392e98 | 0x392ea7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 7 | 8 |
| 8 | 9 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 12 | 17 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | info_ptr | typedef png_inforp png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a9d0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31a9d0, 8) |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_push_read_sig["png_push_read_sig"]
    png_process_some_data_caller["png_process_some_data"]
    png_process_some_data_caller --> png_push_read_sig
    png_process_data_caller["png_process_data"]
    png_process_data_caller --> png_push_read_sig
    memcpy_callee["memcpy"]
    png_push_read_sig -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    png_push_read_sig -->|"call"| memcpy_callee
    png_sig_cmp_callee["png_sig_cmp"]
    png_push_read_sig -->|"call"| png_sig_cmp_callee
    png_sig_cmp_callee["png_sig_cmp"]
    png_push_read_sig -->|"call"| png_sig_cmp_callee
    png_error_callee["png_error"]
    png_push_read_sig -->|"call"| png_error_callee
    png_error_callee["png_error"]
    png_push_read_sig -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_process_some_data` | `—` | `0x392b18` |
| `png_process_data` | `—` | `0x392a58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x392dac` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x392df4` | No | Yes | memcpy |
| `png_sig_cmp` | `—` | `0x31a9d0` | `0x392e34` | No | Yes | png_sig_cmp |
| `png_sig_cmp` | `—` | `0x31a9d0` | `0x392e80` | No | Yes | png_sig_cmp |
| `png_error` | `—` | `0x32b3a0` | `0x392e94` | No | Yes | png_error |
| `png_error` | `—` | `0x32b3a0` | `0x392ea4` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a0c8` | — | — | INDIRECTION | No | Yes |
| `0x894b40` | — | — | DATA | No | Yes |
| `0x392ab0` | png_process_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392b34` | png_process_some_data | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | png_push_read_sig | — | WRITE | Yes | Yes |
