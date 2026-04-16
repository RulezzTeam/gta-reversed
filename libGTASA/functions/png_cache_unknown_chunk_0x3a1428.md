# Function: `png_cache_unknown_chunk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a1428` |
| **Signature** | `int png_cache_unknown_chunk(png_structrp png_ptr, png_uint_32 length)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x3a1428` .. `0x3a154b` |

## Function Metadata

**Comment:**

pngrutil.c:2846
DWARF DIE: 181021
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a1428
 * Signature: int png_cache_unknown_chunk(png_structrp png_ptr, png_uint_32 length)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_free @ 0x32cd20 | (global)
 * CALLEE: png_crc_finish @ 0x39e2b8 | (global)
 * CALLEE: png_chunk_benign_error @ 0x3210d0 | (global)
 * CALLEE: png_malloc_warn @ 0x325120 | (global)
 * CALLEE: png_read_data @ 0x31cf50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: png_byte * | png_byte
 * TYPE: ulong | ulong
 */

/* pngrutil.c:2846
   DWARF DIE: 181021
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_cache_unknown_chunk(png_structrp png_ptr,png_uint_32 length)

{
  png_uint_32 pVar1;
  png_uint_32 pVar2;
  png_byte *ppVar3;
  ulong size;
  
                    /* Unresolved local var: png_alloc_size_t limit@[???] */
  ppVar3 = (png_ptr->unknown_chunk).data;
  size = (ulong)length;
  if (ppVar3 != (png_byte *)0x0) {
    png_free(png_ptr,ppVar3);
    (png_ptr->unknown_chunk).data = (png_byte *)0x0;
  }
  if ((png_ptr->user_chunk_malloc_max + 1 < 2) || (size <= png_ptr->user_chunk_malloc_max)) {
    pVar1 = png_ptr->chunk_name;
    pVar2 = png_ptr->mode;
    (png_ptr->unknown_chunk).name[4] = '\0';
    (png_ptr->unknown_chunk).size = size;
    (png_ptr->unknown_chunk).name[3] = (png_byte)pVar1;
    (png_ptr->unknown_chunk).name[0] = (png_byte)(pVar1 >> 0x18);
    (png_ptr->unknown_chunk).name[1] = (png_byte)(pVar1 >> 0x10);
    (png_ptr->unknown_chunk).name[2] = (png_byte)(pVar1 >> 8);
    (png_ptr->unknown_chunk).location = (png_byte)pVar2;
    if (length == 0) {
      ppVar3 = (png_bytep)0x0;
      (png_ptr->unknown_chunk).data = (png_byte *)0x0;
      goto LAB_003a14f8;
    }
    ppVar3 = png_malloc_warn(png_ptr,size);
    (png_ptr->unknown_chunk).data = ppVar3;
  }
  else {
    ppVar3 = (png_byte *)0x0;
  }
  if ((length != 0) && (ppVar3 == (png_byte *)0x0)) {
    png_crc_finish(png_ptr,length);
    png_chunk_benign_error(png_ptr,"unknown chunk exceeds memory limits");
    return 0;
  }
LAB_003a14f8:
  if (length != 0) {
                    /* Begin: inline void png_crc_read(png_structrp png_ptr, png_bytep buf,
                       png_uint_32 length) */
    png_read_data(png_ptr,ppVar3,size);
    png_calculate_crc(png_ptr,ppVar3,size);
  }
  png_crc_finish(png_ptr,0);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a143c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3a143c` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a143c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3a1440` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x3a1444` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3a1444` | **CBRANCH** | `` | `(ram, 0x3a1458, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a1450` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4040, 8)` | Direct function call |
| 7 | `0x3a1454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x3a1454` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3a1454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3a1458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x3a1458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x460, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3a145c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x3a1464` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 14 | `0x3a1464` | **CBRANCH** | `` | `(ram, 0x3a1470, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3a1474` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x40a0, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 16 | `0x3a1478` | **CBRANCH** | `` | `(ram, 0x3a14ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3a147c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x3a1480` | **INT_NOTEQUAL** | `(unique, 0x10000053, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x3a1480` | **CBRANCH** | `` | `(ram, 0x3a14f8, 1), (unique, 0x10000053, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3a1480` | **MULTIEQUAL** | `(unique, 0x1000004b, 8)` | `(register, 0x40b0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3a1484` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x3a1484` | **CBRANCH** | `` | `(ram, 0x3a14f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3a1490` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 24 | `0x3a14a0` | **CALL** | `` | `(ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x10000055, 8)` | Direct function call |
| 25 | `0x3a14a0` | **COPY** | `(unique, 0x10000055, 8)` | `(const, 0x81725a, 8)` | Direct copy/assignment of a value |
| 26 | `0x3a14ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x3a14ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3a14b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x3a14b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3a14b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x3a14b4` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3a14b4` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3a14b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000136, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x3a14b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 35 | `0x3a14b8` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3a14b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a5, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x3a14c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 38 | `0x3a14c8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x3a14c8` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3a14c8` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3a14c8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014e, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x3a14cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 43 | `0x3a14cc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000197, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x3a14cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3a14cc` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3a14cc` | **INT_RIGHT** | `(unique, 0x10000197, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x3a14d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 48 | `0x3a14d0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000019b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x3a14d0` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3a14d0` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3a14d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x3a14d0` | **INT_RIGHT** | `(unique, 0x1000019b, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x3a14d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 54 | `0x3a14d4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000019f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x3a14d4` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3a14d4` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3a14d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016e, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3a14d4` | **INT_RIGHT** | `(unique, 0x1000019f, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x3a14d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 60 | `0x3a14d8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x3a14d8` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3a14d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3a14dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x3a14dc` | **CBRANCH** | `` | `(ram, 0x3a153c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3a14e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 66 | `0x3a14f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 67 | `0x3a14f0` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3a14f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000105, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3a14f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x3a14f8` | **CBRANCH** | `` | `(ram, 0x3a151c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3a14f8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000004b, 8), (unique, 0x1000004b, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3a1508` | **CALL** | `` | `(ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 73 | `0x3a1518` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 74 | `0x3a1524` | **CALL** | `` | `(ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 75 | `0x3a1538` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x3a1538` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 77 | `0x3a1538` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x3a1538` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 79 | `0x3a153c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 80 | `0x3a1540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 81 | `0x3a1540` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4000, 8), (const, 0x468, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3a1540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3a1548` | **BRANCH** | `` | `(ram, 0x3a14f8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 63 | 636 | 573 |
| pVar2 | (unique, 0x48f00, 4) | ? | — | 66 | 242 | 176 |
| png_ptr | (register, 0x4000, 8) | ? | — | 34 | 613 | 579 |
| length | (register, 0x4008, 4) | ? | — | 28 | 183 | 155 |
| ppVar3 | (unique, 0x1000004b, 8) | ? | — | 145 | 586 | 441 |
| ppVar3 | (register, 0x4000, 8) | ? | — | 100 | 586 | 486 |
| ppVar3 | (register, 0x4040, 8) | ? | — | 27 | 34 | 7 |
| ppVar3 | (register, 0x40b0, 8) | ? | — | 112 | 489 | 377 |
| ppVar3 | (register, 0x40b0, 8) | ? | — | 165 | 489 | 324 |
| ppVar3 | (register, 0x40b0, 8) | ? | — | 182 | 586 | 404 |
| size | (register, 0x40a0, 8) | ? | — | 28 | 172 | 144 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| length | typedef png_uint_32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppVar3 | (unique, 0x1000004b, 8) | 0x3a1480 | INT_EQUAL@0x3a1484, MULTIEQUAL@0x3a14f8, MULTIEQUAL@0x3a14f8 |
| ppVar3 | (register, 0x40b0, 8) | 0x3a14f8 | CALL@0x3a1508, CALL@0x3a1518 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 56

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a1428 | — |
| block_1 | BlockNode | B1 | 0x3a1448 | — |
| block_2 | BlockNode | B2 | 0x3a1458 | — |
| block_3 | BlockNode | B3 | 0x3a1470 | — |
| block_4 | BlockNode | B4 | 0x3a14ac | — |
| block_5 | BlockNode | B5 | 0x3a14e0 | — |
| block_6 | BlockNode | B6 | 0x3a153c | — |
| block_7 | BlockNode | B7 | 0x3a147c | — |
| block_8 | BlockNode | B8 | 0x3a1480 | — |
| block_9 | BlockNode | B9 | 0x3a1484 | — |
| block_10 | BlockNode | B10 | 0x3a1488 | — |
| block_11 | BlockNode | B11 | 0x3a14f8 | — |
| block_12 | BlockNode | B12 | 0x3a14fc | — |
| block_13 | BlockNode | B13 | 0x3a151c | — |
| stmt_0 | StmtNode | load | 0x3a143c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a143c | 1 |
| expr_3 | ExprNode | (unique, 0x1000005d, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a143c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005d, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a1440 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a1444 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3a1444 | 5 |
| expr_11 | ExprNode | None (ram, 0x3a1458, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x3a1450 | 6 |
| expr_13 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | store | 0x3a1454 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a1454 | 8 |
| expr_17 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a1454 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006d, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3a1458 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a1458 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x460, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a145c | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a1464 | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23700, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3a1464 | 14 |
| expr_29 | ExprNode | None (ram, 0x3a1470, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a1474 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (register, 0x40a0, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3a1478 | 16 |
| expr_33 | ExprNode | None (ram, 0x3a14ac, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a147c | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a1480 | 18 |
| expr_37 | ExprNode | (unique, 0x10000053, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3a1480 | 19 |
| expr_39 | ExprNode | None (ram, 0x3a14f8, 1), (unique, 0x10000053, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a1480 | 20 |
| expr_41 | ExprNode | (unique, 0x1000004b, 8) (register, 0x40b0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a1484 | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3a1484 | 22 |
| expr_45 | ExprNode | None (ram, 0x3a14f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | call | 0x3a1490 | 23 |
| expr_47 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_48 | StmtNode | call | 0x3a14a0 | 24 |
| expr_49 | ExprNode | None (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x10000055, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a14a0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000055, 8) (const, 0x81725a, 8) | — | — |
| stmt_52 | StmtNode | load | 0x3a14ac | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a14ac | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_56 | StmtNode | load | 0x3a14b0 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a14b0 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3a14b4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a14b4 | 31 |
| expr_63 | ExprNode | (unique, 0x10000095, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a14b4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a14b4 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000136, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | store | 0x3a14b8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a14b8 | 35 |
| expr_71 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3a14b8 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a5, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | store | 0x3a14c8 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a14c8 | 38 |
| expr_77 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3a14c8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a14c8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a14c8 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014e, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | store | 0x3a14cc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cd, 8), (unique, 0x74700, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a14cc | 43 |
| expr_87 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000197, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a14cc | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a14cc | 45 |
| expr_91 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a14cc | 46 |
| expr_93 | ExprNode | (unique, 0x10000197, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_94 | StmtNode | store | 0x3a14d0 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a14d0 | 48 |
| expr_97 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000019b, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a14d0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a14d0 | 50 |
| expr_101 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x100000d5, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a14d0 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a14d0 | 52 |
| expr_105 | ExprNode | (unique, 0x1000019b, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_106 | StmtNode | store | 0x3a14d4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a14d4 | 54 |
| expr_109 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000019f, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3a14d4 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3a14d4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a14d4 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016e, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a14d4 | 58 |
| expr_117 | ExprNode | (unique, 0x1000019f, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_118 | StmtNode | store | 0x3a14d8 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a14d8 | 60 |
| expr_121 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a14d8 | 61 |
| expr_123 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a14d8 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f5, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a14dc | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x3a14dc | 64 |
| expr_129 | ExprNode | None (ram, 0x3a153c, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | call | 0x3a14e8 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_132 | StmtNode | store | 0x3a14f0 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a14f0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3a14f0 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000105, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a14f8 | 69 |
| expr_139 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3a14f8 | 70 |
| expr_141 | ExprNode | None (ram, 0x3a151c, 1), (unique, 0x31500, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3a14f8 | 71 |
| expr_143 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000004b, 8), (unique, 0x1000004b, 8), (regi... | — | — |
| stmt_144 | StmtNode | call | 0x3a1508 | 72 |
| expr_145 | ExprNode | None (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_146 | StmtNode | call | 0x3a1518 | 73 |
| expr_147 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_148 | StmtNode | call | 0x3a1524 | 74 |
| expr_149 | ExprNode | None (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | return | 0x3a1538 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a1538 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a1538 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | return | 0x3a1538 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a153c | 79 |
| expr_159 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | store | 0x3a1540 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a1540 | 81 |
| expr_163 | ExprNode | (unique, 0x10000115, 8) (register, 0x4000, 8), (const, 0x468, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a1540 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x3a1548 | 83 |
| expr_167 | ExprNode | None (ram, 0x3a14f8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a143c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3a143c | (unique, 0x1000005d, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0x1000005d, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 2 | 0x3a143c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005d, 8), (const, 0x8, 8) | inferred |
| 3 | 0x3a1440 | (register, 0x40a0, 8) = int_zext((register, 0x4008, 4)) | (register, 0x40a0, 8) | (register, 0x4008, 4) | inferred |
| 4 | 0x3a1444 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3a1444 | if ((unique, 0x31600, 1)) goto (ram, 0x3a1458, 1) |  | (ram, 0x3a1458, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3a1450 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4040, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 7 | 0x3a1454 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 8 | 0x3a1454 | (unique, 0x1000006d, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0x1000006d, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 9 | 0x3a1454 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006d, 8), (const, 0x8, 8) | inferred |
| 10 | 0x3a1458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x3a1458 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x460, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x460, 8) | inferred |
| 12 | 0x3a145c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 13 | 0x3a1464 | (unique, 0x1d00, 1) = int_less((unique, 0x23700, 8), (const, 0x2, 8)) | (unique, 0x1d00, 1) | (unique, 0x23700, 8), (const, 0x2, 8) | inferred |
| 14 | 0x3a1464 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a1470, 1) |  | (ram, 0x3a1470, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x3a1474 | (register, 0x105, 1) = int_lessequal((register, 0x40a0, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (register, 0x40a0, 8), (register, 0x4040, 8) | inferred |
| 16 | 0x3a1478 | if ((register, 0x105, 1)) goto (ram, 0x3a14ac, 1) |  | (ram, 0x3a14ac, 1), (register, 0x105, 1) | inferred |
| 17 | 0x3a147c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x3a1480 | (unique, 0x10000053, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x10000053, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 19 | 0x3a1480 | if ((unique, 0x10000053, 1)) goto (ram, 0x3a14f8, 1) |  | (ram, 0x3a14f8, 1), (unique, 0x10000053, 1) | inferred |
| 20 | 0x3a1480 | (unique, 0x1000004b, 8) = phi((register, 0x40b0, 8), (register, 0x4000, 8)) | (unique, 0x1000004b, 8) | (register, 0x40b0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x3a1484 | (unique, 0x31400, 1) = int_equal((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 22 | 0x3a1484 | if ((unique, 0x31400, 1)) goto (ram, 0x3a14f8, 1) |  | (ram, 0x3a14f8, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x3a1490 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 24 | 0x3a14a0 | (ram, 0x3210d0, 8)((register, 0x4000, 8), (unique, 0x10000055, 8)) |  | (ram, 0x3210d0, 8), (register, 0x4000, 8), (unique, 0x10000055, 8) | inferred |
| 25 | 0x3a14a0 | (unique, 0x10000055, 8) = copy((const, 0x81725a, 8)) | (unique, 0x10000055, 8) | (const, 0x81725a, 8) | inferred |
| 26 | 0x3a14ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x3a14ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 28 | 0x3a14b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x3a14b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 30 | 0x3a14b4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 31 | 0x3a14b4 | (unique, 0x10000095, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0x10000095, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 32 | 0x3a14b4 | (unique, 0x10000136, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3a14b4 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000136, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000136, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3a14b8 | *((unique, 0xc200, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a0, 8) | exact |
| 35 | 0x3a14b8 | (unique, 0x100000a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0x100000a5, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 36 | 0x3a14b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a5, 8), (const, 0x10, 8) | inferred |
| 37 | 0x3a14c8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 38 | 0x3a14c8 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 39 | 0x3a14c8 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 40 | 0x3a14c8 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3a14c8 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000014e, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014e, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 42 | 0x3a14cc | *((unique, 0x100000cd, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100000cd, 8), (unique, 0x74700, 1) | exact |
| 43 | 0x3a14cc | (unique, 0x74700, 1) = subpiece((unique, 0x10000197, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000197, 4), (const, 0x0, 4) | inferred |
| 44 | 0x3a14cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 45 | 0x3a14cc | (unique, 0x100000cd, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3a14cc | (unique, 0x10000197, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000197, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 47 | 0x3a14d0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 48 | 0x3a14d0 | (unique, 0x74700, 1) = subpiece((unique, 0x1000019b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000019b, 4), (const, 0x0, 4) | inferred |
| 49 | 0x3a14d0 | (unique, 0x100000d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0x100000d5, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 50 | 0x3a14d0 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x100000d5, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8) | inferred |
| 51 | 0x3a14d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000015e, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 52 | 0x3a14d0 | (unique, 0x1000019b, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x1000019b, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 53 | 0x3a14d4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 54 | 0x3a14d4 | (unique, 0x74700, 1) = subpiece((unique, 0x1000019f, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000019f, 4), (const, 0x0, 4) | inferred |
| 55 | 0x3a14d4 | (unique, 0x100000e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0x100000e5, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 56 | 0x3a14d4 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3a14d4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000016e, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016e, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 58 | 0x3a14d4 | (unique, 0x1000019f, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000019f, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 59 | 0x3a14d8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 60 | 0x3a14d8 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x3a14d8 | (unique, 0x100000f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0x100000f5, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 62 | 0x3a14d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f5, 8), (const, 0x18, 8) | inferred |
| 63 | 0x3a14dc | (unique, 0x31500, 1) = int_equal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 64 | 0x3a14dc | if ((unique, 0x31500, 1)) goto (ram, 0x3a153c, 1) |  | (ram, 0x3a153c, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x3a14e8 | (register, 0x4000, 8) = (ram, 0x325120, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x325120, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 66 | 0x3a14f0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 67 | 0x3a14f0 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 68 | 0x3a14f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000105, 8), (const, 0x8, 8) | inferred |
| 69 | 0x3a14f8 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 70 | 0x3a14f8 | if ((unique, 0x31500, 1)) goto (ram, 0x3a151c, 1) |  | (ram, 0x3a151c, 1), (unique, 0x31500, 1) | inferred |
| 71 | 0x3a14f8 | (register, 0x40b0, 8) = phi((unique, 0x1000004b, 8), (unique, 0x1000004b, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (unique, 0x1000004b, 8), (unique, 0x1000004b, 8), (register, 0x40b0... | inferred |
| 72 | 0x3a1508 | (ram, 0x31cf50, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40a0, 8)) |  | (ram, 0x31cf50, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 73 | 0x3a1518 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x40a0, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 74 | 0x3a1524 | (ram, 0x39e2b8, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x39e2b8, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 75 | 0x3a1538 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x3a1538 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 77 | 0x3a1538 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x3a1538 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 79 | 0x3a153c | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 80 | 0x3a1540 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 81 | 0x3a1540 | (unique, 0x10000115, 8) = ptrsub((register, 0x4000, 8), (const, 0x468, 8)) | (unique, 0x10000115, 8) | (register, 0x4000, 8), (const, 0x468, 8) | inferred |
| 82 | 0x3a1540 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8), (const, 0x8, 8) | inferred |
| 83 | 0x3a1548 | branch((ram, 0x3a14f8, 1)) |  | (ram, 0x3a14f8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x3a1428\n0x3a1444"]
    BB1["Block 1\n0x3a1448\n0x3a1454"]
    BB2["Block 2\n0x3a1458\n0x3a1464"]
    BB3["Block 3\n0x3a1470\n0x3a1478"]
    BB4["Block 4\n0x3a14ac\n0x3a14dc"]
    BB5["Block 5\n0x3a14e0\n0x3a14f4"]
    BB6["Block 6\n0x3a153c\n0x3a1548"]
    BB7["Block 7\n0x3a147c\n0x3a1480"]
    BB8["Block 8\n0x3a1480\n0x3a1480"]
    BB9["Block 9\n0x3a1484\n0x3a1484"]
    BB10["Block 10\n0x3a1488\n0x3a1538"]
    BB11["Block 11\n0x3a14f8\n0x3a14f8"]
    BB12["Block 12\n0x3a14fc\n0x3a1518"]
    BB13["Block 13\n0x3a151c\n0x3a1538"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a1428 | 0x3a1444 | 0 | 2 |
| 1 | 0x3a1448 | 0x3a1454 | 1 | 1 |
| 2 | 0x3a1458 | 0x3a1464 | 2 | 2 |
| 3 | 0x3a1470 | 0x3a1478 | 1 | 2 |
| 4 | 0x3a14ac | 0x3a14dc | 2 | 2 |
| 5 | 0x3a14e0 | 0x3a14f4 | 1 | 1 |
| 6 | 0x3a153c | 0x3a1548 | 1 | 1 |
| 7 | 0x3a147c | 0x3a1480 | 1 | 1 |
| 8 | 0x3a1480 | 0x3a1480 | 2 | 2 |
| 9 | 0x3a1484 | 0x3a1484 | 1 | 2 |
| 10 | 0x3a1488 | 0x3a1538 | 1 | 0 |
| 11 | 0x3a14f8 | 0x3a14f8 | 3 | 2 |
| 12 | 0x3a14fc | 0x3a1518 | 1 | 1 |
| 13 | 0x3a151c | 0x3a1538 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x3a1428\n0x3a1447"]
    BB1["Block 1\n0x3a1448\n0x3a1457"]
    BB2["Block 2\n0x3a1458\n0x3a1467"]
    BB3["Block 3\n0x3a1468\n0x3a146f"]
    BB4["Block 4\n0x3a1470\n0x3a147b"]
    BB5["Block 5\n0x3a147c\n0x3a1483"]
    BB6["Block 6\n0x3a1484\n0x3a1487"]
    BB7["Block 7\n0x3a1488\n0x3a14ab"]
    BB8["Block 8\n0x3a14ac\n0x3a14df"]
    BB9["Block 9\n0x3a14e0\n0x3a14f7"]
    BB10["Block 10\n0x3a14f8\n0x3a14fb"]
    BB11["Block 11\n0x3a14fc\n0x3a151b"]
    BB12["Block 12\n0x3a151c\n0x3a152b"]
    BB13["Block 13\n0x3a152c\n0x3a153b"]
    BB14["Block 14\n0x3a153c\n0x3a1547"]
    BB15["Block 15\n0x3a1548\n0x3a154b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB14 -->|"CONDITIONAL JUMP"| BB6
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a1428 | 0x3a1447 | 8 |
| 1 | 0x3a1448 | 0x3a1457 | 4 |
| 2 | 0x3a1458 | 0x3a1467 | 4 |
| 3 | 0x3a1468 | 0x3a146f | 2 |
| 4 | 0x3a1470 | 0x3a147b | 3 |
| 5 | 0x3a147c | 0x3a1483 | 2 |
| 6 | 0x3a1484 | 0x3a1487 | 1 |
| 7 | 0x3a1488 | 0x3a14ab | 9 |
| 8 | 0x3a14ac | 0x3a14df | 13 |
| 9 | 0x3a14e0 | 0x3a14f7 | 6 |
| 10 | 0x3a14f8 | 0x3a14fb | 1 |
| 11 | 0x3a14fc | 0x3a151b | 8 |
| 12 | 0x3a151c | 0x3a152b | 4 |
| 13 | 0x3a152c | 0x3a153b | 4 |
| 14 | 0x3a153c | 0x3a1547 | 3 |
| 15 | 0x3a1548 | 0x3a154b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 2 | 11 |
| 11 | 12 |
| 11 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | length | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| call_arg | callee: (ram, 0x3210d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000cd, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x325120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31cf50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x39e2b8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    png_cache_unknown_chunk["png_cache_unknown_chunk"]
    png_handle_unknown_caller["png_handle_unknown"]
    png_handle_unknown_caller --> png_cache_unknown_chunk
    png_free_callee["png_free"]
    png_cache_unknown_chunk -->|"call"| png_free_callee
    png_crc_finish_callee["png_crc_finish"]
    png_cache_unknown_chunk -->|"call"| png_crc_finish_callee
    png_chunk_benign_error_callee["png_chunk_benign_error"]
    png_cache_unknown_chunk -->|"call"| png_chunk_benign_error_callee
    png_malloc_warn_callee["png_malloc_warn"]
    png_cache_unknown_chunk -->|"call"| png_malloc_warn_callee
    png_read_data_callee["png_read_data"]
    png_cache_unknown_chunk -->|"call"| png_read_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_cache_unknown_chunk -->|"call"| png_calculate_crc_callee
    png_crc_finish_callee["png_crc_finish"]
    png_cache_unknown_chunk -->|"call"| png_crc_finish_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_handle_unknown` | `—` | `0x3a1274` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_free` | `—` | `0x32cd20` | `0x3a1450` | No | Yes | png_free |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a1490` | No | No |  |
| `png_chunk_benign_error` | `—` | `0x3210d0` | `0x3a14a0` | No | Yes | png_chunk_benign_error |
| `png_malloc_warn` | `—` | `0x325120` | `0x3a14e8` | No | Yes | png_malloc_warn |
| `png_read_data` | `—` | `0x31cf50` | `0x3a1508` | No | Yes | png_read_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3a1518` | No | Yes | png_calculate_crc |
| `png_crc_finish` | `—` | `0x39e2b8` | `0x3a1524` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a418` | — | — | INDIRECTION | No | Yes |
| `0x8959a0` | — | — | DATA | No | Yes |
| `0x3a12a0` | png_handle_unknown | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3a1368` | png_handle_unknown | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_cache_unknown_chunk | — | WRITE | Yes | Yes |
