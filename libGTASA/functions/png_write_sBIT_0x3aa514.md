# Function: `png_write_sBIT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3aa514` |
| **Signature** | `void png_write_sBIT(png_structrp png_ptr, png_const_color_8p sbit, int color_type)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x3aa514` .. `0x3aa6f3` |

## Function Metadata

**Comment:**

pngwutil.c:1265
DWARF DIE: 18e9b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3aa514
 * Signature: void png_write_sBIT(png_structrp png_ptr, png_const_color_8p sbit, int color_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: png_write_data @ 0x32d890 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: byte | byte
 * TYPE: undefined1 | undefined1
 * TYPE: png_byte[4] | png_byte[4
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_color_8p png_color_8 * | typedef png_const_color_8p png_color_8
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngwutil.c:1265
   DWARF DIE: 18e9b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_sBIT(png_structrp png_ptr,png_const_color_8p sbit,int color_type)

{
  png_uint_32 pVar1;
  byte bVar2;
  png_byte pVar3;
  png_byte pVar4;
  long lVar5;
  byte bVar6;
  png_size_t pVar7;
  png_size_t length;
  byte local_44;
  png_byte local_43;
  png_byte local_42;
  png_byte local_40;
  byte local_3f;
  byte local_3e;
  byte local_3d;
  png_byte local_3c [4];
  long local_38;
  
                    /* Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +12]
                       Unresolved local var: png_size_t size@[???] */
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  if (((uint)color_type >> 1 & 1) == 0) {
    bVar6 = sbit->gray;
    if ((bVar6 != 0) && (bVar6 <= png_ptr->usr_bit_depth)) {
      pVar7 = 1;
      local_44 = bVar6;
      if (((uint)color_type >> 2 & 1) != 0) goto LAB_003aa5c8;
LAB_003aa55c:
      length = pVar7;
      if (png_ptr == (png_structrp)0x0) goto LAB_003aa5ec;
LAB_003aa620:
                    /* Begin: inline void png_write_complete_chunk(png_structrp png_ptr, png_uint_32
                       chunk_name, png_const_bytep data, png_size_t length)
                       Begin: inline void png_write_chunk_header(png_structrp png_ptr, png_uint_32
                       chunk_name, png_uint_32 length)
                       Unresolved local var: png_byte[8] buf@[DW_OP_breg31(sp): +16]
                       Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      png_ptr->io_state = 0x22;
      local_40 = '\0';
      local_3f = 0;
      local_3e = 0;
      local_3d = (undefined1)length;
      builtin_memcpy(local_3c,"sBIT",4);
      png_write_data(png_ptr,&local_40,8);
      png_ptr->chunk_name = 0x73424954;
      png_reset_crc(png_ptr);
      png_calculate_crc(png_ptr,local_3c,4);
                    /* Begin: inline void png_write_chunk_data(png_structrp png_ptr, png_const_bytep
                       data, png_size_t length) */
      png_ptr->io_state = 0x42;
      png_write_data(png_ptr,&local_44,length);
      png_calculate_crc(png_ptr,&local_44,length);
                    /* Begin: inline void png_write_chunk_end(png_structrp png_ptr)
                       Unresolved local var: png_byte[4] buf@[DW_OP_breg31(sp): +16] */
      pVar1 = png_ptr->crc;
      png_ptr->io_state = 0x82;
                    /* Begin: inline void png_save_uint_32(png_bytep buf, png_uint_32 i) */
      local_40 = (png_byte)(pVar1 >> 0x18);
      local_3f = (undefined1)(pVar1 >> 0x10);
      local_3e = (undefined1)(pVar1 >> 8);
      local_3d = (undefined1)pVar1;
      png_write_data(png_ptr,&local_40,4);
      goto LAB_003aa5ec;
    }
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: png_byte maxbits@[???] */
    if (color_type == 3) {
      bVar6 = 8;
    }
    else {
      bVar6 = png_ptr->usr_bit_depth;
    }
    bVar2 = sbit->red;
    if ((((byte)(bVar2 - 1) < bVar6) && (pVar3 = sbit->green, (byte)(pVar3 - 1) < bVar6)) &&
       (pVar4 = sbit->blue, (byte)(pVar4 - 1) < bVar6)) {
      pVar7 = 3;
      local_44 = bVar2;
      local_43 = pVar3;
      local_42 = pVar4;
      if (((uint)color_type >> 2 & 1) == 0) goto LAB_003aa55c;
LAB_003aa5c8:
      bVar6 = sbit->alpha;
      if ((bVar6 != 0) && (bVar6 <= png_ptr->usr_bit_depth)) {
        length = pVar7 + 1;
        (&local_44)[pVar7] = bVar6;
        goto LAB_003aa620;
      }
    }
  }
  png_warning(png_ptr,"Invalid sBIT depth specified");
LAB_003aa5ec:
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3aa528` | **CALLOTHER** | `(unique, 0x10000048, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3aa52c` | **INT_ADD** | `(unique, 0x100001a5, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3aa52c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3aa52c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a5, 8)` | Type cast without changing bit representation |
| 4 | `0x3aa538` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100001ad, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x3aa538` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 6 | `0x3aa538` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x3aa538` | **CBRANCH** | `` | `(ram, 0x3aa564, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3aa538` | **CAST** | `(unique, 0x100001ad, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 9 | `0x3aa53c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x3aa53c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3aa540` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x3aa540` | **CBRANCH** | `` | `(ram, 0x3aa5dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3aa544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x3aa544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a1, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3aa54c` | **CBRANCH** | `` | `(ram, 0x3aa5dc, 1), (unique, 0x100000af, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3aa54c` | **INT_LESSEQUAL** | `(unique, 0x100000af, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 17 | `0x3aa550` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 18 | `0x3aa558` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100001b8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x3aa558` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 20 | `0x3aa558` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x3aa558` | **CBRANCH** | `` | `(ram, 0x3aa5c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3aa558` | **COPY** | `(unique, 0x10000199, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 23 | `0x3aa558` | **COPY** | `(unique, 0x1000019d, 1)` | `(stack, 0xffffffffffffffbd, 1)` | Direct copy/assignment of a value |
| 24 | `0x3aa558` | **COPY** | `(unique, 0x1000019f, 1)` | `(stack, 0xffffffffffffffbd, 1)` | Direct copy/assignment of a value |
| 25 | `0x3aa558` | **COPY** | `(unique, 0x100001a1, 1)` | `(stack, 0xffffffffffffffbe, 1)` | Direct copy/assignment of a value |
| 26 | `0x3aa558` | **COPY** | `(unique, 0x100001a3, 1)` | `(stack, 0xffffffffffffffbe, 1)` | Direct copy/assignment of a value |
| 27 | `0x3aa558` | **CAST** | `(unique, 0x100001b8, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 28 | `0x3aa55c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 29 | `0x3aa55c` | **CBRANCH** | `` | `(ram, 0x3aa620, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3aa55c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3aa55c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(unique, 0x10000199, 1), (unique, 0x1000019a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3aa55c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(unique, 0x1000019f, 1), (unique, 0x1000019e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3aa55c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 1)` | `(unique, 0x100001a3, 1), (unique, 0x100001a2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3aa55c` | **COPY** | `(unique, 0x10000191, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 35 | `0x3aa564` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 36 | `0x3aa568` | **CBRANCH** | `` | `(ram, 0x3aa574, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3aa56c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 38 | `0x3aa570` | **BRANCH** | `` | `(ram, 0x3aa578, 1)` | Unconditional jump to target address |
| 39 | `0x3aa574` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x3aa574` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a1, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3aa578` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 42 | `0x3aa578` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3aa578` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x3aa580` | **INT_SUB** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer subtraction |
| 45 | `0x3aa584` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100001b1, 1), (register, 0x4040, 1)` | Unsigned integer less-than (<) |
| 46 | `0x3aa584` | **CAST** | `(unique, 0x100001b1, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 47 | `0x3aa588` | **CBRANCH** | `` | `(ram, 0x3aa5dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3aa58c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 49 | `0x3aa58c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3aa594` | **INT_SUB** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer subtraction |
| 51 | `0x3aa598` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100001b2, 1), (register, 0x4040, 1)` | Unsigned integer less-than (<) |
| 52 | `0x3aa598` | **CAST** | `(unique, 0x100001b2, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 53 | `0x3aa59c` | **CBRANCH** | `` | `(ram, 0x3aa5dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3aa5a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x3aa5a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3aa5a8` | **INT_SUB** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer subtraction |
| 57 | `0x3aa5ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100001b3, 1), (register, 0x4040, 1)` | Unsigned integer less-than (<) |
| 58 | `0x3aa5ac` | **CAST** | `(unique, 0x100001b3, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 59 | `0x3aa5b0` | **CBRANCH** | `` | `(ram, 0x3aa5dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3aa5c0` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 61 | `0x3aa5c4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100001b4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x3aa5c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 63 | `0x3aa5c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x3aa5c4` | **CBRANCH** | `` | `(ram, 0x3aa55c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3aa5c4` | **COPY** | `(unique, 0x1000019a, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 66 | `0x3aa5c4` | **COPY** | `(unique, 0x1000019e, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 67 | `0x3aa5c4` | **COPY** | `(unique, 0x100001a2, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 68 | `0x3aa5c4` | **CAST** | `(unique, 0x100001b4, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 69 | `0x3aa5c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x3aa5c8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3aa5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(unique, 0x10000199, 1), (unique, 0x1000019a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3aa5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(unique, 0x1000019d, 1), (unique, 0x1000019e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3aa5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 1)` | `(unique, 0x100001a1, 1), (unique, 0x100001a2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3aa5c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3aa5cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 76 | `0x3aa5cc` | **CBRANCH** | `` | `(ram, 0x3aa5dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3aa5d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x3aa5d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a1, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3aa5d8` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than-or-equal (<=) |
| 80 | `0x3aa5d8` | **CBRANCH** | `` | `(ram, 0x3aa610, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3aa5dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3aa5dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3aa5dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3aa5e8` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000ba, 8)` | Direct function call |
| 85 | `0x3aa5e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3aa5e8` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3aa5e8` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3aa5e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3aa5e8` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3aa5e8` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3aa5e8` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3aa5e8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3aa5e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3aa5e8` | **COPY** | `(unique, 0x100000ba, 8)` | `(const, 0x8185e1, 8)` | Direct copy/assignment of a value |
| 95 | `0x3aa5ec` | **INT_ADD** | `(unique, 0x100001bc, 8)` | `(unique, 0x10000048, 8), (const, 0x28, 8)` | Integer addition |
| 96 | `0x3aa5ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x3aa5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3aa5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3aa5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3aa5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3aa5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc1, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3aa5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc2, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3aa5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc3, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3aa5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3aa5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3aa5ec` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001bc, 8)` | Type cast without changing bit representation |
| 107 | `0x3aa5f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)` | Integer inequality comparison (!=) |
| 108 | `0x3aa5f8` | **CBRANCH** | `` | `(ram, 0x3aa6f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3aa60c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 110 | `0x3aa610` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 111 | `0x3aa618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 112 | `0x3aa618` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3aa618` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3aa618` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3aa618` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000112, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3aa620` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x10000191, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3aa620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3aa620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3aa620` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3aa63c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3aa648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4)` | Store value to memory address |
| 122 | `0x3aa648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3aa64c` | **COPY** | `(stack, 0xffffffffffffffc0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 124 | `0x3aa650` | **COPY** | `(stack, 0xffffffffffffffc1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 125 | `0x3aa654` | **COPY** | `(stack, 0xffffffffffffffc2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 126 | `0x3aa658` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x3aa65c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x3aa660` | **CALLOTHER** | `(unique, 0x10000175, 8)` | `(const, 0x10000000, 4), (const, 0x7f4d482e003aa660, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 129 | `0x3aa660` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x1000017d, 8), (unique, 0x10000175,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 130 | `0x3aa660` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3aa660` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3aa664` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 133 | `0x3aa664` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3aa664` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3aa664` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3aa664` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3aa664` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3aa664` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3aa664` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(unique, 0x74700, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3aa664` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3aa664` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(register, 0x4040, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3aa674` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x73424954, 4)` | Store value to memory address |
| 143 | `0x3aa674` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x3aa678` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 145 | `0x3aa678` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3aa678` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3aa678` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3aa678` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3aa678` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3aa678` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3aa678` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3aa678` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3aa678` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3aa688` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 155 | `0x3aa688` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3aa688` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3aa688` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3aa688` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3aa688` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3aa688` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3aa688` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3aa688` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3aa688` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3aa690` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3aa69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4)` | Store value to memory address |
| 166 | `0x3aa69c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x3aa6a0` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 168 | `0x3aa6a0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3aa6a0` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3aa6a0` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3aa6a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3aa6a0` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3aa6a0` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3aa6a0` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3aa6a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3aa6a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3aa6a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3aa6b0` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 179 | `0x3aa6b0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3aa6b0` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3aa6b0` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3aa6b0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3aa6b0` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3aa6b0` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3aa6b0` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3aa6b0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3aa6b0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3aa6b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 189 | `0x3aa6b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x284, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3aa6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4)` | Store value to memory address |
| 191 | `0x3aa6bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4a4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3aa6c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x3aa6d8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000185, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x3aa6d8` | **INT_RIGHT** | `(unique, 0x10000185, 4)` | `(unique, 0x48f00, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 195 | `0x3aa6dc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000189, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x3aa6dc` | **INT_RIGHT** | `(unique, 0x10000189, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 197 | `0x3aa6e0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000018d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x3aa6e0` | **INT_RIGHT** | `(unique, 0x1000018d, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 199 | `0x3aa6e4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 200 | `0x3aa6e8` | **CALL** | `` | `(ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 201 | `0x3aa6e8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3aa6e8` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3aa6e8` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3aa6e8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(unique, 0x74700, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3aa6e8` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(unique, 0x74700, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3aa6e8` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(unique, 0x74700, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3aa6e8` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(unique, 0x74700, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3aa6e8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3aa6e8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3aa6ec` | **BRANCH** | `` | `(ram, 0x3aa5ec, 1)` | Unconditional jump to target address |
| 211 | `0x3aa6f0` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 212 | `0x3aa6f0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 213 | `0x3aa6f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 1)` | `(stack, 0xffffffffffffffbc, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3aa6f0` | **INDIRECT** | `(stack, 0xffffffffffffffbd, 1)` | `(stack, 0xffffffffffffffbd, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3aa6f0` | **INDIRECT** | `(stack, 0xffffffffffffffbe, 1)` | `(stack, 0xffffffffffffffbe, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3aa6f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 1)` | `(stack, 0xffffffffffffffc0, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3aa6f0` | **INDIRECT** | `(stack, 0xffffffffffffffc1, 1)` | `(stack, 0xffffffffffffffc1, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3aa6f0` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 1)` | `(stack, 0xffffffffffffffc2, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3aa6f0` | **INDIRECT** | `(stack, 0xffffffffffffffc3, 1)` | `(stack, 0xffffffffffffffc3, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3aa6f0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3aa6f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_42 | (unique, 0x100001a1, 1) | ? | — | 921 | 1137 | 216 |
| local_42 | (unique, 0x100001a2, 1) | ? | — | 921 | 1138 | 217 |
| local_42 | (unique, 0x100001a3, 1) | ? | — | 922 | 1139 | 217 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 925 | 1139 | 214 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 922 | 924 | 2 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 920 | 925 | 5 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 912 | 925 | 13 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 912 | 924 | 12 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 919 | 924 | 5 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 920 | 923 | 3 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 913 | 923 | 10 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 913 | 914 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 914 | 915 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 915 | 916 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 916 | 917 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 917 | 918 | 1 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 918 | 924 | 6 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | ? | — | 919 | 919 | 0 |
| local_40 | (unique, 0x74700, 1) | ? | — | 521 | 932 | 411 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 926 | 936 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 926 | 936 | 10 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 933 | 936 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 161 | 927 | 766 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 927 | 928 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 928 | 929 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 929 | 930 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 930 | 931 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 931 | 931 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 932 | 936 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | ? | — | 933 | 933 | 0 |
| local_44 | (unique, 0x10000199, 1) | ? | — | 893 | 1129 | 236 |
| local_44 | (unique, 0x1000019a, 1) | ? | — | 893 | 1130 | 237 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 897 | 897 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 894 | 896 | 2 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 893 | 897 | 4 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 884 | 897 | 13 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 884 | 896 | 12 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 891 | 896 | 5 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 885 | 895 | 10 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 885 | 886 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 886 | 887 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 887 | 888 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 888 | 889 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 889 | 890 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 890 | 896 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | ? | — | 891 | 891 | 0 |
| local_43 | (unique, 0x1000019d, 1) | ? | — | 907 | 1133 | 226 |
| local_43 | (unique, 0x1000019e, 1) | ? | — | 907 | 1134 | 227 |
| local_43 | (unique, 0x1000019f, 1) | ? | — | 908 | 1135 | 227 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 911 | 1135 | 224 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 908 | 910 | 2 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 906 | 911 | 5 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 898 | 911 | 13 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 898 | 910 | 12 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 905 | 910 | 5 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 906 | 909 | 3 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 899 | 909 | 10 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 899 | 900 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 900 | 901 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 901 | 902 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 902 | 903 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 903 | 904 | 1 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 904 | 910 | 6 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | ? | — | 905 | 905 | 0 |
| local_3d | (unique, 0x74700, 1) | ? | — | 524 | 965 | 441 |
| local_3d | (unique, 0x74700, 1) | ? | — | 520 | 960 | 440 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 959 | 969 | 10 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 959 | 969 | 10 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 966 | 969 | 3 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 960 | 961 | 1 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 961 | 962 | 1 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 962 | 963 | 1 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 963 | 964 | 1 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 964 | 964 | 0 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 965 | 969 | 4 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | ? | — | 966 | 966 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 970 | 980 | 10 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 970 | 980 | 10 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 977 | 980 | 3 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 971 | 1124 | 153 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 971 | 972 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 972 | 973 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 973 | 974 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 974 | 975 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 975 | 976 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 976 | 980 | 4 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 977 | 977 | 0 |
| local_3f | (unique, 0x74700, 1) | ? | — | 522 | 943 | 421 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 937 | 947 | 10 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 937 | 947 | 10 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 944 | 947 | 3 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 164 | 938 | 774 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 938 | 939 | 1 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 939 | 940 | 1 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 940 | 941 | 1 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 941 | 942 | 1 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 942 | 942 | 0 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 943 | 947 | 4 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | ? | — | 944 | 944 | 0 |
| local_3e | (unique, 0x74700, 1) | ? | — | 523 | 954 | 431 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 948 | 958 | 10 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 948 | 958 | 10 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 955 | 958 | 3 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 167 | 949 | 782 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 949 | 950 | 1 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 950 | 951 | 1 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 951 | 952 | 1 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 952 | 953 | 1 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 953 | 953 | 0 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 954 | 958 | 4 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | ? | — | 955 | 955 | 0 |
| png_ptr | (register, 0x4000, 8) | ? | — | 66 | 1109 | 1043 |
| sbit | (register, 0x4008, 8) | ? | — | 1089 | 1095 | 6 |
| color_type | (register, 0x4010, 4) | ? | — | 314 | 1147 | 833 |
| local_38 | (register, 0x4040, 8) | ? | — | 28 | 991 | 963 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 981 | 991 | 10 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 77 | 991 | 914 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 982 | 983 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 983 | 984 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 984 | 985 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 985 | 986 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 986 | 987 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 987 | 991 | 4 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 988 | 988 | 0 |
| lVar5 | (unique, 0x10000048, 8) | ? | — | 27 | 411 | 384 |
| pVar4 | (unique, 0x4a100, 1) | ? | — | 358 | 1138 | 780 |
| pVar7 | (register, 0x40a0, 8) | ? | — | 836 | 1128 | 292 |
| pVar7 | (register, 0x40a0, 8) | ? | — | 291 | 1100 | 809 |
| pVar7 | (register, 0x40a0, 8) | ? | — | 57 | 836 | 779 |
| pVar7 | (register, 0x40a0, 8) | ? | — | 385 | 836 | 451 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 392 | 1077 | 685 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 38 | 1129 | 1091 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 258 | 307 | 49 |
| bVar6 | (register, 0x4040, 1) | ? | — | 330 | 1077 | 747 |
| bVar6 | (register, 0x4040, 1) | ? | — | 1077 | 1087 | 10 |
| pVar1 | (unique, 0x48f00, 4) | ? | — | 222 | 1127 | 905 |
| pVar3 | (unique, 0x4a100, 1) | ? | — | 341 | 1134 | 793 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 324 | 1130 | 806 |
| length | (unique, 0x23700, 8) | ? | — | 291 | 837 | 546 |
| length | (unique, 0x10000191, 8) | ? | — | 837 | 1128 | 291 |
| length | (register, 0x40a0, 8) | ? | — | 209 | 837 | 628 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| sbit | typedef png_const_color_8p png_color_8 * | 1 |
| color_type | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_42 | (stack, 0xffffffffffffffbe, 1) | 0x3aa55c | MULTIEQUAL@0x3aa620, MULTIEQUAL@0x3aa5ec |
| local_42 | (stack, 0xffffffffffffffbe, 1) | 0x3aa5c8 | INDIRECT@0x3aa618, MULTIEQUAL@0x3aa5dc, MULTIEQUAL@0x3aa5dc |
| local_42 | (stack, 0xffffffffffffffbe, 1) | 0x3aa5dc | INDIRECT@0x3aa5e8 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | 0x3aa5ec | INDIRECT@0x3aa6f0 |
| local_42 | (stack, 0xffffffffffffffbe, 1) | 0x3aa620 | INDIRECT@0x3aa664 |
| local_40 | (stack, 0xffffffffffffffc0, 1) | 0x3aa5ec | INDIRECT@0x3aa6f0 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x3aa55c | MULTIEQUAL@0x3aa620, MULTIEQUAL@0x3aa5ec |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x3aa5c8 | MULTIEQUAL@0x3aa620, MULTIEQUAL@0x3aa5dc, MULTIEQUAL@0x3aa5dc |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x3aa5dc | INDIRECT@0x3aa5e8 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x3aa5ec | INDIRECT@0x3aa6f0 |
| local_44 | (stack, 0xffffffffffffffbc, 1) | 0x3aa620 | INDIRECT@0x3aa664 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | 0x3aa55c | MULTIEQUAL@0x3aa620, MULTIEQUAL@0x3aa5ec |
| local_43 | (stack, 0xffffffffffffffbd, 1) | 0x3aa5c8 | INDIRECT@0x3aa618, MULTIEQUAL@0x3aa5dc, MULTIEQUAL@0x3aa5dc |
| local_43 | (stack, 0xffffffffffffffbd, 1) | 0x3aa5dc | INDIRECT@0x3aa5e8 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | 0x3aa5ec | INDIRECT@0x3aa6f0 |
| local_43 | (stack, 0xffffffffffffffbd, 1) | 0x3aa620 | INDIRECT@0x3aa664 |
| local_3d | (stack, 0xffffffffffffffc3, 1) | 0x3aa5ec | INDIRECT@0x3aa6f0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | 0x3aa5ec | INDIRECT@0x3aa6f0 |
| local_3f | (stack, 0xffffffffffffffc1, 1) | 0x3aa5ec | INDIRECT@0x3aa6f0 |
| local_3e | (stack, 0xffffffffffffffc2, 1) | 0x3aa5ec | INDIRECT@0x3aa6f0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | 0x3aa5ec | INT_NOTEQUAL@0x3aa5f4, INDIRECT@0x3aa6f0 |
| pVar7 | (register, 0x40a0, 8) | 0x3aa55c | COPY@0x3aa55c |
| pVar7 | (register, 0x40a0, 8) | 0x3aa5c8 | INT_ADD@0x3aa610, PTRADD@0x3aa618 |
| bVar6 | (register, 0x4040, 1) | 0x3aa578 | INT_LESS@0x3aa584, INT_LESS@0x3aa598, INT_LESS@0x3aa5ac |
| length | (register, 0x40a0, 8) | 0x3aa620 | SUBPIECE@0x3aa658, CALL@0x3aa6a0, CALL@0x3aa6b0 |

### SSA Def-Use Graph

Nodes: 141 | Edges: 335

## Decompiler AST

Nodes: 465 | Edges: 464

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3aa514 | — |
| block_1 | BlockNode | B1 | 0x3aa564 | — |
| block_2 | BlockNode | B2 | 0x3aa574 | — |
| block_3 | BlockNode | B3 | 0x3aa56c | — |
| block_4 | BlockNode | B4 | 0x3aa578 | — |
| block_5 | BlockNode | B5 | 0x3aa58c | — |
| block_6 | BlockNode | B6 | 0x3aa5a0 | — |
| block_7 | BlockNode | B7 | 0x3aa5b4 | — |
| block_8 | BlockNode | B8 | 0x3aa53c | — |
| block_9 | BlockNode | B9 | 0x3aa544 | — |
| block_10 | BlockNode | B10 | 0x3aa550 | — |
| block_11 | BlockNode | B11 | 0x3aa55c | — |
| block_12 | BlockNode | B12 | 0x3aa5c8 | — |
| block_13 | BlockNode | B13 | 0x3aa5d0 | — |
| block_14 | BlockNode | B14 | 0x3aa610 | — |
| block_15 | BlockNode | B15 | 0x3aa620 | — |
| block_16 | BlockNode | B16 | 0x3aa5dc | — |
| block_17 | BlockNode | B17 | 0x3aa5ec | — |
| block_18 | BlockNode | B18 | 0x3aa5fc | — |
| block_19 | BlockNode | B19 | 0x3aa6f0 | — |
| stmt_0 | StmtNode | call | 0x3aa528 | 0 |
| expr_1 | ExprNode | (unique, 0x10000048, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3aa52c | 1 |
| expr_3 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3aa52c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3aa52c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a5, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3aa538 | 4 |
| expr_9 | ExprNode | (unique, 0x30900, 4) (unique, 0x100001ad, 4), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3aa538 | 5 |
| expr_11 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3aa538 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3aa538 | 7 |
| expr_15 | ExprNode | None (ram, 0x3aa564, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3aa538 | 8 |
| expr_17 | ExprNode | (unique, 0x100001ad, 4) (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | load | 0x3aa53c | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3aa53c | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x3, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3aa540 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3aa540 | 12 |
| expr_25 | ExprNode | None (ram, 0x3aa5dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | load | 0x3aa544 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3aa544 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a1, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x3aa54c | 15 |
| expr_31 | ExprNode | None (ram, 0x3aa5dc, 1), (unique, 0x100000af, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3aa54c | 16 |
| expr_33 | ExprNode | (unique, 0x100000af, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3aa550 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3aa558 | 18 |
| expr_37 | ExprNode | (unique, 0x30900, 4) (unique, 0x100001b8, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3aa558 | 19 |
| expr_39 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3aa558 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3aa558 | 21 |
| expr_43 | ExprNode | None (ram, 0x3aa5c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3aa558 | 22 |
| expr_45 | ExprNode | (unique, 0x10000199, 1) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3aa558 | 23 |
| expr_47 | ExprNode | (unique, 0x1000019d, 1) (stack, 0xffffffffffffffbd, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3aa558 | 24 |
| expr_49 | ExprNode | (unique, 0x1000019f, 1) (stack, 0xffffffffffffffbd, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3aa558 | 25 |
| expr_51 | ExprNode | (unique, 0x100001a1, 1) (stack, 0xffffffffffffffbe, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3aa558 | 26 |
| expr_53 | ExprNode | (unique, 0x100001a3, 1) (stack, 0xffffffffffffffbe, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3aa558 | 27 |
| expr_55 | ExprNode | (unique, 0x100001b8, 4) (register, 0x4010, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3aa55c | 28 |
| expr_57 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x3aa55c | 29 |
| expr_59 | ExprNode | None (ram, 0x3aa620, 1), (unique, 0x31400, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3aa55c | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3aa55c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffbc, 1) (unique, 0x10000199, 1), (unique, 0x1000019a, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3aa55c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffbd, 1) (unique, 0x1000019f, 1), (unique, 0x1000019e, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3aa55c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffbe, 1) (unique, 0x100001a3, 1), (unique, 0x100001a2, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3aa55c | 34 |
| expr_69 | ExprNode | (unique, 0x10000191, 8) (register, 0x40a0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3aa564 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x3, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3aa568 | 36 |
| expr_73 | ExprNode | None (ram, 0x3aa574, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3aa56c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 1) (const, 0x8, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x3aa570 | 38 |
| expr_77 | ExprNode | None (ram, 0x3aa578, 1) | — | — |
| stmt_78 | StmtNode | load | 0x3aa574 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3aa574 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a1, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3aa578 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3aa578 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3aa578 | 43 |
| expr_87 | ExprNode | (unique, 0x100000da, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3aa580 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3aa584 | 45 |
| expr_91 | ExprNode | (register, 0x105, 1) (unique, 0x100001b1, 1), (register, 0x4040, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3aa584 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b1, 1) (unique, 0x24300, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x3aa588 | 47 |
| expr_95 | ExprNode | None (ram, 0x3aa5dc, 1), (register, 0x105, 1) | — | — |
| stmt_96 | StmtNode | load | 0x3aa58c | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3aa58c | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3aa594 | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3aa598 | 51 |
| expr_103 | ExprNode | (register, 0x105, 1) (unique, 0x100001b2, 1), (register, 0x4040, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3aa598 | 52 |
| expr_105 | ExprNode | (unique, 0x100001b2, 1) (unique, 0x24300, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x3aa59c | 53 |
| expr_107 | ExprNode | None (ram, 0x3aa5dc, 1), (register, 0x105, 1) | — | — |
| stmt_108 | StmtNode | load | 0x3aa5a0 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3aa5a0 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3aa5a8 | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3aa5ac | 57 |
| expr_115 | ExprNode | (register, 0x105, 1) (unique, 0x100001b3, 1), (register, 0x4040, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3aa5ac | 58 |
| expr_117 | ExprNode | (unique, 0x100001b3, 1) (unique, 0x24300, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x3aa5b0 | 59 |
| expr_119 | ExprNode | None (ram, 0x3aa5dc, 1), (register, 0x105, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3aa5c0 | 60 |
| expr_121 | ExprNode | (register, 0x40a0, 8) (const, 0x3, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3aa5c4 | 61 |
| expr_123 | ExprNode | (unique, 0x30900, 4) (unique, 0x100001b4, 4), (const, 0x2, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3aa5c4 | 62 |
| expr_125 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3aa5c4 | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x3aa5c4 | 64 |
| expr_129 | ExprNode | None (ram, 0x3aa55c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3aa5c4 | 65 |
| expr_131 | ExprNode | (unique, 0x1000019a, 1) (unique, 0x4a100, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3aa5c4 | 66 |
| expr_133 | ExprNode | (unique, 0x1000019e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3aa5c4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a2, 1) (unique, 0x4a100, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3aa5c4 | 68 |
| expr_137 | ExprNode | (unique, 0x100001b4, 4) (register, 0x4010, 4) | — | — |
| stmt_138 | StmtNode | load | 0x3aa5c8 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3aa5c8 | 70 |
| expr_141 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3aa5c8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffbc, 1) (unique, 0x10000199, 1), (unique, 0x1000019a, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3aa5c8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffbd, 1) (unique, 0x1000019d, 1), (unique, 0x1000019e, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3aa5c8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffbe, 1) (unique, 0x100001a1, 1), (unique, 0x100001a2, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3aa5c8 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3aa5cc | 75 |
| expr_151 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x3aa5cc | 76 |
| expr_153 | ExprNode | None (ram, 0x3aa5dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_154 | StmtNode | load | 0x3aa5d0 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3aa5d0 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3aa5d8 | 79 |
| expr_159 | ExprNode | (unique, 0x2000, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x3aa5d8 | 80 |
| expr_161 | ExprNode | None (ram, 0x3aa610, 1), (unique, 0x2000, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3aa5dc | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x3aa5dc | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x3aa5dc | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | call | 0x3aa5e8 | 84 |
| expr_169 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000ba, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3aa5e8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x11f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3aa5e8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x11f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3aa5e8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x11f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3aa5e8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x11f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3aa5e8 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0x11f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3aa5e8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x11f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3aa5e8 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0x11f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3aa5e8 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x11f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3aa5e8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0x11f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3aa5e8 | 94 |
| expr_189 | ExprNode | (unique, 0x100000ba, 8) (const, 0x8185e1, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3aa5ec | 95 |
| expr_191 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x10000048, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3aa5ec | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3aa5ec | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x3aa5ec | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x3aa5ec | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x3aa5ec | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x3aa5ec | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x3aa5ec | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x3aa5ec | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x3aa5ec | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x3aa5ec | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x3aa5ec | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3aa5f4 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x3aa5f8 | 108 |
| expr_217 | ExprNode | None (ram, 0x3aa6f0, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | return | 0x3aa60c | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3aa610 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | store | 0x3aa618 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3aa618 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x133, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3aa618 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x133, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3aa618 | 114 |
| expr_229 | ExprNode | (unique, 0x10000112, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3aa618 | 115 |
| expr_231 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000112, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_232 | StmtNode | assignment | 0x3aa620 | 116 |
| expr_233 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000191, 8), (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3aa620 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x3aa620 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x3aa620 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x3aa63c | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_242 | StmtNode | store | 0x3aa648 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3aa648 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3aa64c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc0, 1) (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3aa650 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc1, 1) (const, 0x0, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3aa654 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc2, 1) (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3aa658 | 126 |
| expr_253 | ExprNode | (unique, 0x74700, 1) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3aa65c | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_256 | StmtNode | call | 0x3aa660 | 128 |
| expr_257 | ExprNode | (unique, 0x10000175, 8) (const, 0x10000000, 4), (const, 0x7f4d482e003aa660, 8) | — | — |
| stmt_258 | StmtNode | call | 0x3aa660 | 129 |
| expr_259 | ExprNode | None (const, 0x10000003, 4), (unique, 0x1000017d, 8), (unique, 0x10000175, 8)... | — | — |
| stmt_260 | StmtNode | assignment | 0x3aa660 | 130 |
| expr_261 | ExprNode | (unique, 0x1000017d, 8) (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3aa660 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4), (const, 0x462, 4) | — | — |
| stmt_264 | StmtNode | call | 0x3aa664 | 132 |
| expr_265 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_266 | StmtNode | assignment | 0x3aa664 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xb5, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3aa664 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0xb5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3aa664 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0xb5, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3aa664 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0xb5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3aa664 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0xb5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3aa664 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0xb5, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3aa664 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc3, 1) (unique, 0x74700, 1), (const, 0xb5, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3aa664 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xb5, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3aa664 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffc8, 8) (register, 0x4040, 8), (const, 0xb5, 4) | — | — |
| stmt_284 | StmtNode | store | 0x3aa674 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x73424954, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3aa674 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_288 | StmtNode | call | 0x3aa678 | 144 |
| expr_289 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3aa678 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xbe, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3aa678 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0xbe, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3aa678 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0xbe, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3aa678 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0xbe, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3aa678 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0xbe, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3aa678 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0xbe, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3aa678 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0xbe, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3aa678 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xbe, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3aa678 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xbe, 4) | — | — |
| stmt_308 | StmtNode | call | 0x3aa688 | 154 |
| expr_309 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_310 | StmtNode | assignment | 0x3aa688 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xc3, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3aa688 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0xc3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3aa688 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0xc3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3aa688 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0xc3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3aa688 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0xc3, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3aa688 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0xc3, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3aa688 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0xc3, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3aa688 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc3, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3aa688 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xc3, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3aa690 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_330 | StmtNode | store | 0x3aa69c | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3aa69c | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_334 | StmtNode | call | 0x3aa6a0 | 167 |
| expr_335 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_336 | StmtNode | assignment | 0x3aa6a0 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xd1, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3aa6a0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0xd1, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3aa6a0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0xd1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3aa6a0 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0xd1, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3aa6a0 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0xd1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3aa6a0 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0xd1, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3aa6a0 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0xd1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3aa6a0 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3aa6a0 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xd1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3aa6a4 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_356 | StmtNode | call | 0x3aa6b0 | 178 |
| expr_357 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_358 | StmtNode | assignment | 0x3aa6b0 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xdc, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3aa6b0 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0xdc, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3aa6b0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0xdc, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3aa6b0 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0xdc, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3aa6b0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0xdc, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3aa6b0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0xdc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3aa6b0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0xdc, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3aa6b0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xdc, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3aa6b0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xdc, 4) | — | — |
| stmt_376 | StmtNode | load | 0x3aa6b4 | 188 |
| expr_377 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3aa6b4 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x284, 8) | — | — |
| stmt_380 | StmtNode | store | 0x3aa6bc | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3aa6bc | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4a4, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x3aa6c0 | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x3aa6d8 | 193 |
| expr_387 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000185, 4), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3aa6d8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000185, 4) (unique, 0x48f00, 4), (const, 0x18, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3aa6dc | 195 |
| expr_391 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000189, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3aa6dc | 196 |
| expr_393 | ExprNode | (unique, 0x10000189, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3aa6e0 | 197 |
| expr_395 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000018d, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3aa6e0 | 198 |
| expr_397 | ExprNode | (unique, 0x1000018d, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3aa6e4 | 199 |
| expr_399 | ExprNode | (unique, 0x74700, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | call | 0x3aa6e8 | 200 |
| expr_401 | ExprNode | None (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_402 | StmtNode | assignment | 0x3aa6e8 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0xff, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3aa6e8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0xff, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3aa6e8 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0xff, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3aa6e8 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffc0, 1) (unique, 0x74700, 1), (const, 0xff, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3aa6e8 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffc1, 1) (unique, 0x74700, 1), (const, 0xff, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3aa6e8 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffc2, 1) (unique, 0x74700, 1), (const, 0xff, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3aa6e8 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffc3, 1) (unique, 0x74700, 1), (const, 0xff, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x3aa6e8 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xff, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x3aa6e8 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0xff, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x3aa6ec | 210 |
| expr_421 | ExprNode | None (ram, 0x3aa5ec, 1) | — | — |
| stmt_422 | StmtNode | call | 0x3aa6f0 | 211 |
| expr_423 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_424 | StmtNode | return | 0x3aa6f0 | 212 |
| expr_425 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x3aa6f0 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffbc, 1) (stack, 0xffffffffffffffbc, 1), (const, 0x70, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x3aa6f0 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffbd, 1) (stack, 0xffffffffffffffbd, 1), (const, 0x70, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x3aa6f0 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffbe, 1) (stack, 0xffffffffffffffbe, 1), (const, 0x70, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3aa6f0 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffc0, 1) (stack, 0xffffffffffffffc0, 1), (const, 0x70, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3aa6f0 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffc1, 1) (stack, 0xffffffffffffffc1, 1), (const, 0x70, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x3aa6f0 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffc2, 1) (stack, 0xffffffffffffffc2, 1), (const, 0x70, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x3aa6f0 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffc3, 1) (stack, 0xffffffffffffffc3, 1), (const, 0x70, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x3aa6f0 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x70, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x3aa6f0 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x70, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3aa528 | (unique, 0x10000048, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000048, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3aa52c | (unique, 0x100001a5, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100001a5, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 2 | 0x3aa52c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3aa52c | (unique, 0xc200, 8) = cast((unique, 0x100001a5, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a5, 8) | inferred |
| 4 | 0x3aa538 | (unique, 0x30900, 4) = int_right((unique, 0x100001ad, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x100001ad, 4), (const, 0x1, 4) | inferred |
| 5 | 0x3aa538 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 6 | 0x3aa538 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3aa538 | if ((unique, 0x30c00, 1)) goto (ram, 0x3aa564, 1) |  | (ram, 0x3aa564, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x3aa538 | (unique, 0x100001ad, 4) = cast((register, 0x4010, 4)) | (unique, 0x100001ad, 4) | (register, 0x4010, 4) | inferred |
| 9 | 0x3aa53c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x3aa53c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x3, 8) | inferred |
| 11 | 0x3aa540 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x3aa540 | if ((unique, 0x31500, 1)) goto (ram, 0x3aa5dc, 1) |  | (ram, 0x3aa5dc, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x3aa544 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x3aa544 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a1, 8) | inferred |
| 15 | 0x3aa54c | if ((unique, 0x100000af, 1)) goto (ram, 0x3aa5dc, 1) |  | (ram, 0x3aa5dc, 1), (unique, 0x100000af, 1) | inferred |
| 16 | 0x3aa54c | (unique, 0x100000af, 1) = int_lessequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x100000af, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 17 | 0x3aa550 | (register, 0x40a0, 8) = copy((const, 0x1, 8)) | (register, 0x40a0, 8) | (const, 0x1, 8) | inferred |
| 18 | 0x3aa558 | (unique, 0x30900, 4) = int_right((unique, 0x100001b8, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x100001b8, 4), (const, 0x2, 4) | inferred |
| 19 | 0x3aa558 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 20 | 0x3aa558 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 21 | 0x3aa558 | if ((unique, 0x30c00, 1)) goto (ram, 0x3aa5c8, 1) |  | (ram, 0x3aa5c8, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x3aa558 | (unique, 0x10000199, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x10000199, 1) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x3aa558 | (unique, 0x1000019d, 1) = copy((stack, 0xffffffffffffffbd, 1)) | (unique, 0x1000019d, 1) | (stack, 0xffffffffffffffbd, 1) | inferred |
| 24 | 0x3aa558 | (unique, 0x1000019f, 1) = copy((stack, 0xffffffffffffffbd, 1)) | (unique, 0x1000019f, 1) | (stack, 0xffffffffffffffbd, 1) | inferred |
| 25 | 0x3aa558 | (unique, 0x100001a1, 1) = copy((stack, 0xffffffffffffffbe, 1)) | (unique, 0x100001a1, 1) | (stack, 0xffffffffffffffbe, 1) | inferred |
| 26 | 0x3aa558 | (unique, 0x100001a3, 1) = copy((stack, 0xffffffffffffffbe, 1)) | (unique, 0x100001a3, 1) | (stack, 0xffffffffffffffbe, 1) | inferred |
| 27 | 0x3aa558 | (unique, 0x100001b8, 4) = cast((register, 0x4010, 4)) | (unique, 0x100001b8, 4) | (register, 0x4010, 4) | inferred |
| 28 | 0x3aa55c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x3aa55c | if ((unique, 0x31400, 1)) goto (ram, 0x3aa620, 1) |  | (ram, 0x3aa620, 1), (unique, 0x31400, 1) | inferred |
| 30 | 0x3aa55c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 31 | 0x3aa55c | (stack, 0xffffffffffffffbc, 1) = phi((unique, 0x10000199, 1), (unique, 0x1000019a, 1)) | (stack, 0xffffffffffffffbc, 1) | (unique, 0x10000199, 1), (unique, 0x1000019a, 1) | inferred |
| 32 | 0x3aa55c | (stack, 0xffffffffffffffbd, 1) = phi((unique, 0x1000019f, 1), (unique, 0x1000019e, 1)) | (stack, 0xffffffffffffffbd, 1) | (unique, 0x1000019f, 1), (unique, 0x1000019e, 1) | inferred |
| 33 | 0x3aa55c | (stack, 0xffffffffffffffbe, 1) = phi((unique, 0x100001a3, 1), (unique, 0x100001a2, 1)) | (stack, 0xffffffffffffffbe, 1) | (unique, 0x100001a3, 1), (unique, 0x100001a2, 1) | inferred |
| 34 | 0x3aa55c | (unique, 0x10000191, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000191, 8) | (register, 0x40a0, 8) | inferred |
| 35 | 0x3aa564 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x3, 4) | inferred |
| 36 | 0x3aa568 | if ((register, 0x108, 1)) goto (ram, 0x3aa574, 1) |  | (ram, 0x3aa574, 1), (register, 0x108, 1) | inferred |
| 37 | 0x3aa56c | (register, 0x4040, 1) = copy((const, 0x8, 1)) | (register, 0x4040, 1) | (const, 0x8, 1) | inferred |
| 38 | 0x3aa570 | branch((ram, 0x3aa578, 1)) |  | (ram, 0x3aa578, 1) | inferred |
| 39 | 0x3aa574 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x3aa574 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a1, 8) | inferred |
| 41 | 0x3aa578 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 42 | 0x3aa578 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x4a100, 1) | inferred |
| 43 | 0x3aa578 | (unique, 0x100000da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x3aa580 | (unique, 0x24300, 1) = (unique, 0x4a100, 1) - (const, 0x1, 1) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 45 | 0x3aa584 | (register, 0x105, 1) = int_less((unique, 0x100001b1, 1), (register, 0x4040, 1)) | (register, 0x105, 1) | (unique, 0x100001b1, 1), (register, 0x4040, 1) | inferred |
| 46 | 0x3aa584 | (unique, 0x100001b1, 1) = cast((unique, 0x24300, 1)) | (unique, 0x100001b1, 1) | (unique, 0x24300, 1) | inferred |
| 47 | 0x3aa588 | if ((register, 0x105, 1)) goto (ram, 0x3aa5dc, 1) |  | (ram, 0x3aa5dc, 1), (register, 0x105, 1) | inferred |
| 48 | 0x3aa58c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 49 | 0x3aa58c | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x1, 8) | inferred |
| 50 | 0x3aa594 | (unique, 0x24300, 1) = (unique, 0x4a100, 1) - (const, 0x1, 1) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 51 | 0x3aa598 | (register, 0x105, 1) = int_less((unique, 0x100001b2, 1), (register, 0x4040, 1)) | (register, 0x105, 1) | (unique, 0x100001b2, 1), (register, 0x4040, 1) | inferred |
| 52 | 0x3aa598 | (unique, 0x100001b2, 1) = cast((unique, 0x24300, 1)) | (unique, 0x100001b2, 1) | (unique, 0x24300, 1) | inferred |
| 53 | 0x3aa59c | if ((register, 0x105, 1)) goto (ram, 0x3aa5dc, 1) |  | (ram, 0x3aa5dc, 1), (register, 0x105, 1) | inferred |
| 54 | 0x3aa5a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x3aa5a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 56 | 0x3aa5a8 | (unique, 0x24300, 1) = (unique, 0x4a100, 1) - (const, 0x1, 1) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 57 | 0x3aa5ac | (register, 0x105, 1) = int_less((unique, 0x100001b3, 1), (register, 0x4040, 1)) | (register, 0x105, 1) | (unique, 0x100001b3, 1), (register, 0x4040, 1) | inferred |
| 58 | 0x3aa5ac | (unique, 0x100001b3, 1) = cast((unique, 0x24300, 1)) | (unique, 0x100001b3, 1) | (unique, 0x24300, 1) | inferred |
| 59 | 0x3aa5b0 | if ((register, 0x105, 1)) goto (ram, 0x3aa5dc, 1) |  | (ram, 0x3aa5dc, 1), (register, 0x105, 1) | inferred |
| 60 | 0x3aa5c0 | (register, 0x40a0, 8) = copy((const, 0x3, 8)) | (register, 0x40a0, 8) | (const, 0x3, 8) | inferred |
| 61 | 0x3aa5c4 | (unique, 0x30900, 4) = int_right((unique, 0x100001b4, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x100001b4, 4), (const, 0x2, 4) | inferred |
| 62 | 0x3aa5c4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 63 | 0x3aa5c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 64 | 0x3aa5c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3aa55c, 1) |  | (ram, 0x3aa55c, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x3aa5c4 | (unique, 0x1000019a, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x1000019a, 1) | (unique, 0x4a100, 1) | inferred |
| 66 | 0x3aa5c4 | (unique, 0x1000019e, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x1000019e, 1) | (unique, 0x4a100, 1) | inferred |
| 67 | 0x3aa5c4 | (unique, 0x100001a2, 1) = copy((unique, 0x4a100, 1)) | (unique, 0x100001a2, 1) | (unique, 0x4a100, 1) | inferred |
| 68 | 0x3aa5c4 | (unique, 0x100001b4, 4) = cast((register, 0x4010, 4)) | (unique, 0x100001b4, 4) | (register, 0x4010, 4) | inferred |
| 69 | 0x3aa5c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x3aa5c8 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 71 | 0x3aa5c8 | (stack, 0xffffffffffffffbc, 1) = phi((unique, 0x10000199, 1), (unique, 0x1000019a, 1)) | (stack, 0xffffffffffffffbc, 1) | (unique, 0x10000199, 1), (unique, 0x1000019a, 1) | inferred |
| 72 | 0x3aa5c8 | (stack, 0xffffffffffffffbd, 1) = phi((unique, 0x1000019d, 1), (unique, 0x1000019e, 1)) | (stack, 0xffffffffffffffbd, 1) | (unique, 0x1000019d, 1), (unique, 0x1000019e, 1) | inferred |
| 73 | 0x3aa5c8 | (stack, 0xffffffffffffffbe, 1) = phi((unique, 0x100001a1, 1), (unique, 0x100001a2, 1)) | (stack, 0xffffffffffffffbe, 1) | (unique, 0x100001a1, 1), (unique, 0x100001a2, 1) | inferred |
| 74 | 0x3aa5c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x4, 8) | inferred |
| 75 | 0x3aa5cc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 76 | 0x3aa5cc | if ((unique, 0x31500, 1)) goto (ram, 0x3aa5dc, 1) |  | (ram, 0x3aa5dc, 1), (unique, 0x31500, 1) | inferred |
| 77 | 0x3aa5d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x3aa5d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a1, 8) | inferred |
| 79 | 0x3aa5d8 | (unique, 0x2000, 1) = int_lessequal((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x2000, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 80 | 0x3aa5d8 | if ((unique, 0x2000, 1)) goto (ram, 0x3aa610, 1) |  | (ram, 0x3aa610, 1), (unique, 0x2000, 1) | inferred |
| 81 | 0x3aa5dc | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (st... | inferred |
| 82 | 0x3aa5dc | (stack, 0xffffffffffffffbd, 1) = phi((stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1), (st... | inferred |
| 83 | 0x3aa5dc | (stack, 0xffffffffffffffbe, 1) = phi((stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (st... | inferred |
| 84 | 0x3aa5e8 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x100000ba, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x100000ba, 8) | inferred |
| 85 | 0x3aa5e8 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x11f, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x11f, 4) | inferred |
| 86 | 0x3aa5e8 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x11f, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x11f, 4) | inferred |
| 87 | 0x3aa5e8 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x11f, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x11f, 4) | inferred |
| 88 | 0x3aa5e8 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x11f, 4) | inferred |
| 89 | 0x3aa5e8 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0x11f, 4) | inferred |
| 90 | 0x3aa5e8 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x11f, 4) | inferred |
| 91 | 0x3aa5e8 | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0x11f, 4) | inferred |
| 92 | 0x3aa5e8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x11f, 4) | inferred |
| 93 | 0x3aa5e8 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0x11f, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0x11f, 4) | inferred |
| 94 | 0x3aa5e8 | (unique, 0x100000ba, 8) = copy((const, 0x8185e1, 8)) | (unique, 0x100000ba, 8) | (const, 0x8185e1, 8) | inferred |
| 95 | 0x3aa5ec | (unique, 0x100001bc, 8) = (unique, 0x10000048, 8) + (const, 0x28, 8) | (unique, 0x100001bc, 8) | (unique, 0x10000048, 8), (const, 0x28, 8) | exact |
| 96 | 0x3aa5ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x3aa5ec | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1), (st... | inferred |
| 98 | 0x3aa5ec | (stack, 0xffffffffffffffbd, 1) = phi((stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1), (st... | inferred |
| 99 | 0x3aa5ec | (stack, 0xffffffffffffffbe, 1) = phi((stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1), (st... | inferred |
| 100 | 0x3aa5ec | (stack, 0xffffffffffffffc0, 1) = phi((stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (stack, 0xffffffffffffffc0, 1), (st... | inferred |
| 101 | 0x3aa5ec | (stack, 0xffffffffffffffc1, 1) = phi((stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc1, 1)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (stack, 0xffffffffffffffc1, 1), (st... | inferred |
| 102 | 0x3aa5ec | (stack, 0xffffffffffffffc2, 1) = phi((stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc2, 1)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (stack, 0xffffffffffffffc2, 1), (st... | inferred |
| 103 | 0x3aa5ec | (stack, 0xffffffffffffffc3, 1) = phi((stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc3, 1)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (stack, 0xffffffffffffffc3, 1), (st... | inferred |
| 104 | 0x3aa5ec | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 105 | 0x3aa5ec | (stack, 0xffffffffffffffc8, 8) = phi((stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (stack, 0xffffffffffffffc8, 8), (re... | inferred |
| 106 | 0x3aa5ec | (unique, 0xc200, 8) = cast((unique, 0x100001bc, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bc, 8) | inferred |
| 107 | 0x3aa5f4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffc8, 8) | inferred |
| 108 | 0x3aa5f8 | if ((register, 0x108, 1)) goto (ram, 0x3aa6f0, 1) |  | (ram, 0x3aa6f0, 1), (register, 0x108, 1) | inferred |
| 109 | 0x3aa60c | return  |  | (const, 0x0, 8) | inferred |
| 110 | 0x3aa610 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 111 | 0x3aa618 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 112 | 0x3aa618 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x133, 4) | inferred |
| 113 | 0x3aa618 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x133, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x133, 4) | inferred |
| 114 | 0x3aa618 | (unique, 0x10000112, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x10000112, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 115 | 0x3aa618 | (unique, 0xe300, 8) = ptradd((unique, 0x10000112, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000112, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 116 | 0x3aa620 | (register, 0x40a0, 8) = phi((unique, 0x10000191, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x10000191, 8), (unique, 0x23700, 8) | inferred |
| 117 | 0x3aa620 | (stack, 0xffffffffffffffbc, 1) = phi((stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (stack, 0xffffffffffffffbc, 1) | inferred |
| 118 | 0x3aa620 | (stack, 0xffffffffffffffbd, 1) = phi((stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (stack, 0xffffffffffffffbd, 1) | inferred |
| 119 | 0x3aa620 | (stack, 0xffffffffffffffbe, 1) = phi((stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (stack, 0xffffffffffffffbe, 1) | inferred |
| 120 | 0x3aa63c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 121 | 0x3aa648 | *((unique, 0xc000, 8)) = (const, 0x22, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x22, 4) | exact |
| 122 | 0x3aa648 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 123 | 0x3aa64c | (stack, 0xffffffffffffffc0, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc0, 1) | (const, 0x0, 1) | inferred |
| 124 | 0x3aa650 | (stack, 0xffffffffffffffc1, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc1, 1) | (const, 0x0, 1) | inferred |
| 125 | 0x3aa654 | (stack, 0xffffffffffffffc2, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffffc2, 1) | (const, 0x0, 1) | inferred |
| 126 | 0x3aa658 | (unique, 0x74700, 1) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 127 | 0x3aa65c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 128 | 0x3aa660 | (unique, 0x10000175, 8) = (const, 0x10000000, 4)((const, 0x7f4d482e003aa660, 8)) | (unique, 0x10000175, 8) | (const, 0x10000000, 4), (const, 0x7f4d482e003aa660, 8) | inferred |
| 129 | 0x3aa660 | (const, 0x10000003, 4)((unique, 0x1000017d, 8), (unique, 0x10000175, 8), (const, 0x4, 4)) |  | (const, 0x10000003, 4), (unique, 0x1000017d, 8), (unique, 0x1000017... | inferred |
| 130 | 0x3aa660 | (unique, 0x1000017d, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x1000017d, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 131 | 0x3aa660 | (stack, 0xffffffffffffffc4, 4) = indirect((const, 0x0, 4), (const, 0x462, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4), (const, 0x462, 4) | inferred |
| 132 | 0x3aa664 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x8, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 133 | 0x3aa664 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xb5, 4) | inferred |
| 134 | 0x3aa664 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xb5, 4) | inferred |
| 135 | 0x3aa664 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0xb5, 4) | inferred |
| 136 | 0x3aa664 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0xb5, 4) | inferred |
| 137 | 0x3aa664 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0xb5, 4) | inferred |
| 138 | 0x3aa664 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0xb5, 4) | inferred |
| 139 | 0x3aa664 | (stack, 0xffffffffffffffc3, 1) = indirect((unique, 0x74700, 1), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc3, 1) | (unique, 0x74700, 1), (const, 0xb5, 4) | inferred |
| 140 | 0x3aa664 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xb5, 4) | inferred |
| 141 | 0x3aa664 | (stack, 0xffffffffffffffc8, 8) = indirect((register, 0x4040, 8), (const, 0xb5, 4)) | (stack, 0xffffffffffffffc8, 8) | (register, 0x4040, 8), (const, 0xb5, 4) | inferred |
| 142 | 0x3aa674 | *((unique, 0xc000, 8)) = (const, 0x73424954, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x73424954, 4) | exact |
| 143 | 0x3aa674 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 144 | 0x3aa678 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x3aa678 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xbe, 4) | inferred |
| 146 | 0x3aa678 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xbe, 4) | inferred |
| 147 | 0x3aa678 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0xbe, 4) | inferred |
| 148 | 0x3aa678 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0xbe, 4) | inferred |
| 149 | 0x3aa678 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0xbe, 4) | inferred |
| 150 | 0x3aa678 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0xbe, 4) | inferred |
| 151 | 0x3aa678 | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0xbe, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0xbe, 4) | inferred |
| 152 | 0x3aa678 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xbe, 4) | inferred |
| 153 | 0x3aa678 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xbe, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xbe, 4) | inferred |
| 154 | 0x3aa688 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 155 | 0x3aa688 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xc3, 4) | inferred |
| 156 | 0x3aa688 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xc3, 4) | inferred |
| 157 | 0x3aa688 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0xc3, 4) | inferred |
| 158 | 0x3aa688 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0xc3, 4) | inferred |
| 159 | 0x3aa688 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0xc3, 4) | inferred |
| 160 | 0x3aa688 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0xc3, 4) | inferred |
| 161 | 0x3aa688 | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0xc3, 4) | inferred |
| 162 | 0x3aa688 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc3, 4) | inferred |
| 163 | 0x3aa688 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xc3, 4) | inferred |
| 164 | 0x3aa690 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 165 | 0x3aa69c | *((unique, 0xc000, 8)) = (const, 0x42, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42, 4) | exact |
| 166 | 0x3aa69c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 167 | 0x3aa6a0 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40a0, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 168 | 0x3aa6a0 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xd1, 4) | inferred |
| 169 | 0x3aa6a0 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xd1, 4) | inferred |
| 170 | 0x3aa6a0 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0xd1, 4) | inferred |
| 171 | 0x3aa6a0 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0xd1, 4) | inferred |
| 172 | 0x3aa6a0 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0xd1, 4) | inferred |
| 173 | 0x3aa6a0 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0xd1, 4) | inferred |
| 174 | 0x3aa6a0 | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0xd1, 4) | inferred |
| 175 | 0x3aa6a0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4) | inferred |
| 176 | 0x3aa6a0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xd1, 4) | inferred |
| 177 | 0x3aa6a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 178 | 0x3aa6b0 | (ram, 0x32a910, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x40a0, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 179 | 0x3aa6b0 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xdc, 4) | inferred |
| 180 | 0x3aa6b0 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xdc, 4) | inferred |
| 181 | 0x3aa6b0 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0xdc, 4) | inferred |
| 182 | 0x3aa6b0 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0xdc, 4) | inferred |
| 183 | 0x3aa6b0 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0xdc, 4) | inferred |
| 184 | 0x3aa6b0 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0xdc, 4) | inferred |
| 185 | 0x3aa6b0 | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0xdc, 4) | inferred |
| 186 | 0x3aa6b0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xdc, 4) | inferred |
| 187 | 0x3aa6b0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xdc, 4) | inferred |
| 188 | 0x3aa6b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 189 | 0x3aa6b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x284, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x284, 8) | inferred |
| 190 | 0x3aa6bc | *((unique, 0xc000, 8)) = (const, 0x82, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x82, 4) | exact |
| 191 | 0x3aa6bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4a4, 8) | inferred |
| 192 | 0x3aa6c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 193 | 0x3aa6d8 | (unique, 0x74700, 1) = subpiece((unique, 0x10000185, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000185, 4), (const, 0x0, 4) | inferred |
| 194 | 0x3aa6d8 | (unique, 0x10000185, 4) = int_right((unique, 0x48f00, 4), (const, 0x18, 4)) | (unique, 0x10000185, 4) | (unique, 0x48f00, 4), (const, 0x18, 4) | inferred |
| 195 | 0x3aa6dc | (unique, 0x74700, 1) = subpiece((unique, 0x10000189, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000189, 4), (const, 0x0, 4) | inferred |
| 196 | 0x3aa6dc | (unique, 0x10000189, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x10000189, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 197 | 0x3aa6e0 | (unique, 0x74700, 1) = subpiece((unique, 0x1000018d, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000018d, 4), (const, 0x0, 4) | inferred |
| 198 | 0x3aa6e0 | (unique, 0x1000018d, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000018d, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 199 | 0x3aa6e4 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 200 | 0x3aa6e8 | (ram, 0x32d890, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 8)) |  | (ram, 0x32d890, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 201 | 0x3aa6e8 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0xff, 4) | inferred |
| 202 | 0x3aa6e8 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0xff, 4) | inferred |
| 203 | 0x3aa6e8 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0xff, 4) | inferred |
| 204 | 0x3aa6e8 | (stack, 0xffffffffffffffc0, 1) = indirect((unique, 0x74700, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffc0, 1) | (unique, 0x74700, 1), (const, 0xff, 4) | inferred |
| 205 | 0x3aa6e8 | (stack, 0xffffffffffffffc1, 1) = indirect((unique, 0x74700, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffc1, 1) | (unique, 0x74700, 1), (const, 0xff, 4) | inferred |
| 206 | 0x3aa6e8 | (stack, 0xffffffffffffffc2, 1) = indirect((unique, 0x74700, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffc2, 1) | (unique, 0x74700, 1), (const, 0xff, 4) | inferred |
| 207 | 0x3aa6e8 | (stack, 0xffffffffffffffc3, 1) = indirect((unique, 0x74700, 1), (const, 0xff, 4)) | (stack, 0xffffffffffffffc3, 1) | (unique, 0x74700, 1), (const, 0xff, 4) | inferred |
| 208 | 0x3aa6e8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xff, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xff, 4) | inferred |
| 209 | 0x3aa6e8 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0xff, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0xff, 4) | inferred |
| 210 | 0x3aa6ec | branch((ram, 0x3aa5ec, 1)) |  | (ram, 0x3aa5ec, 1) | inferred |
| 211 | 0x3aa6f0 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 212 | 0x3aa6f0 | return  |  | (const, 0x1, 4) | inferred |
| 213 | 0x3aa6f0 | (stack, 0xffffffffffffffbc, 1) = indirect((stack, 0xffffffffffffffbc, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffbc, 1) | (stack, 0xffffffffffffffbc, 1), (const, 0x70, 4) | inferred |
| 214 | 0x3aa6f0 | (stack, 0xffffffffffffffbd, 1) = indirect((stack, 0xffffffffffffffbd, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffbd, 1) | (stack, 0xffffffffffffffbd, 1), (const, 0x70, 4) | inferred |
| 215 | 0x3aa6f0 | (stack, 0xffffffffffffffbe, 1) = indirect((stack, 0xffffffffffffffbe, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffbe, 1) | (stack, 0xffffffffffffffbe, 1), (const, 0x70, 4) | inferred |
| 216 | 0x3aa6f0 | (stack, 0xffffffffffffffc0, 1) = indirect((stack, 0xffffffffffffffc0, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffc0, 1) | (stack, 0xffffffffffffffc0, 1), (const, 0x70, 4) | inferred |
| 217 | 0x3aa6f0 | (stack, 0xffffffffffffffc1, 1) = indirect((stack, 0xffffffffffffffc1, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffc1, 1) | (stack, 0xffffffffffffffc1, 1), (const, 0x70, 4) | inferred |
| 218 | 0x3aa6f0 | (stack, 0xffffffffffffffc2, 1) = indirect((stack, 0xffffffffffffffc2, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffc2, 1) | (stack, 0xffffffffffffffc2, 1), (const, 0x70, 4) | inferred |
| 219 | 0x3aa6f0 | (stack, 0xffffffffffffffc3, 1) = indirect((stack, 0xffffffffffffffc3, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffffc3, 1) | (stack, 0xffffffffffffffc3, 1), (const, 0x70, 4) | inferred |
| 220 | 0x3aa6f0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x70, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x70, 4) | inferred |
| 221 | 0x3aa6f0 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x70, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -68 | local_44 | undefined1 | local | 0 | 0 | 0 |
| -67 | local_43 | undefined1 | local | 0 | 0 | 0 |
| -66 | local_42 | undefined1 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -63 | local_3f | undefined1 | local | 0 | 0 | 0 |
| -62 | local_3e | undefined1 | local | 0 | 0 | 0 |
| -61 | local_3d | undefined1 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x3aa514\n0x3aa538"]
    BB1["Block 1\n0x3aa564\n0x3aa568"]
    BB2["Block 2\n0x3aa574\n0x3aa574"]
    BB3["Block 3\n0x3aa56c\n0x3aa570"]
    BB4["Block 4\n0x3aa578\n0x3aa588"]
    BB5["Block 5\n0x3aa58c\n0x3aa59c"]
    BB6["Block 6\n0x3aa5a0\n0x3aa5b0"]
    BB7["Block 7\n0x3aa5b4\n0x3aa5c4"]
    BB8["Block 8\n0x3aa53c\n0x3aa540"]
    BB9["Block 9\n0x3aa544\n0x3aa54c"]
    BB10["Block 10\n0x3aa550\n0x3aa558"]
    BB11["Block 11\n0x3aa55c\n0x3aa55c"]
    BB12["Block 12\n0x3aa5c8\n0x3aa5cc"]
    BB13["Block 13\n0x3aa5d0\n0x3aa5d8"]
    BB14["Block 14\n0x3aa610\n0x3aa61c"]
    BB15["Block 15\n0x3aa620\n0x3aa6ec"]
    BB16["Block 16\n0x3aa5dc\n0x3aa5e8"]
    BB17["Block 17\n0x3aa5ec\n0x3aa5f8"]
    BB18["Block 18\n0x3aa5fc\n0x3aa60c"]
    BB19["Block 19\n0x3aa6f0\n0x3aa6f0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3aa514 | 0x3aa538 | 0 | 2 |
| 1 | 0x3aa564 | 0x3aa568 | 1 | 2 |
| 2 | 0x3aa574 | 0x3aa574 | 1 | 1 |
| 3 | 0x3aa56c | 0x3aa570 | 1 | 1 |
| 4 | 0x3aa578 | 0x3aa588 | 2 | 2 |
| 5 | 0x3aa58c | 0x3aa59c | 1 | 2 |
| 6 | 0x3aa5a0 | 0x3aa5b0 | 1 | 2 |
| 7 | 0x3aa5b4 | 0x3aa5c4 | 1 | 2 |
| 8 | 0x3aa53c | 0x3aa540 | 1 | 2 |
| 9 | 0x3aa544 | 0x3aa54c | 1 | 2 |
| 10 | 0x3aa550 | 0x3aa558 | 1 | 2 |
| 11 | 0x3aa55c | 0x3aa55c | 2 | 2 |
| 12 | 0x3aa5c8 | 0x3aa5cc | 2 | 2 |
| 13 | 0x3aa5d0 | 0x3aa5d8 | 1 | 2 |
| 14 | 0x3aa610 | 0x3aa61c | 1 | 1 |
| 15 | 0x3aa620 | 0x3aa6ec | 2 | 1 |
| 16 | 0x3aa5dc | 0x3aa5e8 | 7 | 1 |
| 17 | 0x3aa5ec | 0x3aa5f8 | 3 | 2 |
| 18 | 0x3aa5fc | 0x3aa60c | 1 | 0 |
| 19 | 0x3aa6f0 | 0x3aa6f0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x3aa514\n0x3aa53b"]
    BB1["Block 1\n0x3aa53c\n0x3aa543"]
    BB2["Block 2\n0x3aa544\n0x3aa54f"]
    BB3["Block 3\n0x3aa550\n0x3aa55b"]
    BB4["Block 4\n0x3aa55c\n0x3aa55f"]
    BB5["Block 5\n0x3aa560\n0x3aa563"]
    BB6["Block 6\n0x3aa564\n0x3aa56b"]
    BB7["Block 7\n0x3aa56c\n0x3aa573"]
    BB8["Block 8\n0x3aa574\n0x3aa577"]
    BB9["Block 9\n0x3aa578\n0x3aa58b"]
    BB10["Block 10\n0x3aa58c\n0x3aa59f"]
    BB11["Block 11\n0x3aa5a0\n0x3aa5b3"]
    BB12["Block 12\n0x3aa5b4\n0x3aa5c7"]
    BB13["Block 13\n0x3aa5c8\n0x3aa5cf"]
    BB14["Block 14\n0x3aa5d0\n0x3aa5db"]
    BB15["Block 15\n0x3aa5dc\n0x3aa5eb"]
    BB16["Block 16\n0x3aa5ec\n0x3aa5fb"]
    BB17["Block 17\n0x3aa5fc\n0x3aa60f"]
    BB18["Block 18\n0x3aa610\n0x3aa61f"]
    BB19["Block 19\n0x3aa620\n0x3aa6ef"]
    BB20["Block 20\n0x3aa6f0\n0x3aa6f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB4
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3aa514 | 0x3aa53b | 10 |
| 1 | 0x3aa53c | 0x3aa543 | 2 |
| 2 | 0x3aa544 | 0x3aa54f | 3 |
| 3 | 0x3aa550 | 0x3aa55b | 3 |
| 4 | 0x3aa55c | 0x3aa55f | 1 |
| 5 | 0x3aa560 | 0x3aa563 | 1 |
| 6 | 0x3aa564 | 0x3aa56b | 2 |
| 7 | 0x3aa56c | 0x3aa573 | 2 |
| 8 | 0x3aa574 | 0x3aa577 | 1 |
| 9 | 0x3aa578 | 0x3aa58b | 5 |
| 10 | 0x3aa58c | 0x3aa59f | 5 |
| 11 | 0x3aa5a0 | 0x3aa5b3 | 5 |
| 12 | 0x3aa5b4 | 0x3aa5c7 | 5 |
| 13 | 0x3aa5c8 | 0x3aa5cf | 2 |
| 14 | 0x3aa5d0 | 0x3aa5db | 3 |
| 15 | 0x3aa5dc | 0x3aa5eb | 4 |
| 16 | 0x3aa5ec | 0x3aa5fb | 4 |
| 17 | 0x3aa5fc | 0x3aa60f | 5 |
| 18 | 0x3aa610 | 0x3aa61f | 4 |
| 19 | 0x3aa620 | 0x3aa6ef | 52 |
| 20 | 0x3aa6f0 | 0x3aa6f3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 0 | 11 |
| 0 | 12 |
| 12 | 13 |
| 13 | 14 |
| 0 | 15 |
| 0 | 16 |
| 0 | 17 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | sbit | typedef png_const_color_8p png_color_8 * |
| parameter | color_type | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000003, 4) |
| call_arg | callee: (ram, 0x32d890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32aa50, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d890, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_sBIT["png_write_sBIT"]
    png_write_sBIT_caller["png_write_sBIT"]
    png_write_sBIT_caller --> png_write_sBIT
    None_callee[""]
    png_write_sBIT -->|"call"| None_callee
    png_warning_callee["png_warning"]
    png_write_sBIT -->|"call"| png_warning_callee
    None_callee[""]
    png_write_sBIT -->|"call"| None_callee
    None_callee[""]
    png_write_sBIT -->|"call"| None_callee
    png_write_data_callee["png_write_data"]
    png_write_sBIT -->|"call"| png_write_data_callee
    png_reset_crc_callee["png_reset_crc"]
    png_write_sBIT -->|"call"| png_reset_crc_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_sBIT -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_sBIT -->|"call"| png_write_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_write_sBIT -->|"call"| png_calculate_crc_callee
    png_write_data_callee["png_write_data"]
    png_write_sBIT -->|"call"| png_write_data_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    png_write_sBIT -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_sBIT` | `—` | `0x330be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3aa528` | No | No |  |
| `png_warning` | `—` | `0x323ee0` | `0x3aa5e8` | No | Yes | png_warning |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x3aa660` | No | No |  |
| `(const, 0x10000003, 4)` | `—` | `(const, 0x10000003, 4)` | `0x3aa660` | No | No |  |
| `png_write_data` | `—` | `0x32d890` | `0x3aa664` | No | Yes | png_write_data |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3aa678` | No | Yes | png_reset_crc |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aa688` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aa6a0` | No | Yes | png_write_data |
| `png_calculate_crc` | `—` | `0x32a910` | `0x3aa6b0` | No | Yes | png_calculate_crc |
| `png_write_data` | `—` | `0x32d890` | `0x3aa6e8` | No | Yes | png_write_data |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3aa6f0` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9496a0` | — | — | DATA | No | Yes |
| `0x330bec` | png_write_sBIT | — | COMPUTED_CALL | Yes | Yes |
| `0x86a880` | — | — | INDIRECTION | No | Yes |
| `0x896b78` | — | — | DATA | No | Yes |
