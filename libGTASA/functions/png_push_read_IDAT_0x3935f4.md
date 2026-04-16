# Function: `png_push_read_IDAT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3935f4` |
| **Signature** | `void png_push_read_IDAT(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 160 |
| **Body Range** | `0x3935f4` .. `0x393873` |

## Function Metadata

**Comment:**

pngpread.c:534
DWARF DIE: 17478f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3935f4
 * Signature: void png_push_read_IDAT(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: png_get_uint_31 @ 0x31ca40 | (global)
 * CALLEE: png_reset_crc @ 0x32aa50 | (global)
 * CALLEE: png_crc_read @ 0x32d010 | (global)
 * CALLEE: png_calculate_crc @ 0x32a910 | (global)
 * CALLEE: png_process_IDAT_data @ 0x393954 | (global)
 * CALLEE: png_push_save_buffer @ 0x392b84 | (global)
 * CALLEE: png_crc_finish @ 0x31b4f0 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: png_byte * | png_byte
 * TYPE: uint | uint
 * TYPE: typedef png_size_t size_t | typedef png_size_t size_t
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: ulong | ulong
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* pngpread.c:534
   DWARF DIE: 17478f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_push_read_IDAT(png_structrp png_ptr)

{
  png_byte *__dest;
  size_t __n;
  png_uint_32 pVar1;
  size_t __n_00;
  uint uVar2;
  png_bytep ppVar3;
  png_size_t pVar4;
  ulong uVar5;
  uint local_48;
  png_byte apStack_44 [4];
  
  if ((png_ptr->mode & 0x100) == 0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_byte[4] chunk_length@[DW_OP_breg31(sp): +12]
                       Unresolved local var: png_byte[4] chunk_tag@[DW_OP_breg31(sp): +8] */
    pVar4 = png_ptr->buffer_size;
    if (pVar4 < 8) goto LAB_003937f8;
                    /* Begin: inline void png_push_fill_buffer(png_structp png_ptr, png_bytep
                       buffer, png_size_t length)
                       Unresolved local var: png_bytep ptr@[???] */
    uVar5 = png_ptr->save_buffer_size;
    __dest = apStack_44;
    if (uVar5 == 0) {
      __n_00 = 4;
      uVar5 = png_ptr->current_buffer_size;
joined_r0x0039385c:
      if (uVar5 != 0) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: png_size_t save_size@[???] */
        ppVar3 = png_ptr->current_buffer_ptr;
        if (uVar5 <= __n_00) {
          __n_00 = uVar5;
        }
        memcpy(__dest,ppVar3,__n_00);
        png_ptr->buffer_size = pVar4 - __n_00;
        png_ptr->current_buffer_size = uVar5 - __n_00;
        png_ptr->current_buffer_ptr = ppVar3 + __n_00;
      }
    }
    else {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: png_size_t save_size@[???] */
      ppVar3 = png_ptr->save_buffer_ptr;
      __n = uVar5;
      if (3 < uVar5) {
        __n = 4;
      }
      memcpy(apStack_44,ppVar3,__n);
      __n_00 = 4 - __n;
      pVar4 = pVar4 - __n;
      png_ptr->buffer_size = pVar4;
      png_ptr->save_buffer_size = uVar5 - __n;
      png_ptr->save_buffer_ptr = ppVar3 + __n;
      if (__n_00 != 0) {
        __dest = __dest + __n;
        uVar5 = png_ptr->current_buffer_size;
        goto joined_r0x0039385c;
      }
    }
    pVar1 = png_get_uint_31(png_ptr,apStack_44);
    png_ptr->push_length = pVar1;
    png_reset_crc(png_ptr);
    png_crc_read(png_ptr,(png_bytep)&local_48,4);
    uVar2 = (local_48 & 0xff00ff00) >> 8 | (local_48 & 0xff00ff) << 8;
    uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
    png_ptr->chunk_name = uVar2;
    png_ptr->mode = png_ptr->mode | 0x100;
    if (uVar2 != 0x49444154) {
      png_ptr->process_mode = 1;
      if (((byte)png_ptr->flags >> 3 & 1) != 0) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"Not enough compressed data");
    }
    uVar2 = png_ptr->push_length;
    png_ptr->idat_size = uVar2;
  }
  else {
    uVar2 = png_ptr->idat_size;
  }
  if (uVar2 != 0) {
    uVar5 = png_ptr->save_buffer_size;
    if (uVar5 != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: png_uint_32 idat_size@[???]
                       Unresolved local var: png_size_t save_size@[???] */
      pVar4 = (ulong)uVar2;
      if (uVar5 <= uVar2) {
        uVar2 = (uint)uVar5;
        pVar4 = uVar5;
      }
      png_calculate_crc(png_ptr,png_ptr->save_buffer_ptr,pVar4);
      png_process_IDAT_data(png_ptr,png_ptr->save_buffer_ptr,pVar4);
      uVar2 = png_ptr->idat_size - uVar2;
      png_ptr->idat_size = uVar2;
      png_ptr->buffer_size = png_ptr->buffer_size - pVar4;
      png_ptr->save_buffer_size = png_ptr->save_buffer_size - pVar4;
      png_ptr->save_buffer_ptr = png_ptr->save_buffer_ptr + pVar4;
      if (uVar2 == 0) goto LAB_003937ec;
    }
    uVar5 = png_ptr->current_buffer_size;
    if (uVar5 == 0) {
      return;
    }
                    /* Begin: lexical_block_2
                       Unresolved local var: png_uint_32 idat_size@[???]
                       Unresolved local var: png_size_t save_size@[???] */
    pVar4 = (ulong)uVar2;
    if (uVar5 <= uVar2) {
      uVar2 = (uint)uVar5;
      pVar4 = uVar5;
    }
    png_calculate_crc(png_ptr,png_ptr->current_buffer_ptr,pVar4);
    png_process_IDAT_data(png_ptr,png_ptr->current_buffer_ptr,pVar4);
    pVar1 = png_ptr->idat_size - uVar2;
    png_ptr->idat_size = pVar1;
    png_ptr->current_buffer_size = png_ptr->current_buffer_size - pVar4;
    png_ptr->buffer_size = png_ptr->buffer_size - pVar4;
    png_ptr->current_buffer_ptr = png_ptr->current_buffer_ptr + pVar4;
    if (pVar1 != 0) {
      return;
    }
  }
LAB_003937ec:
  if (3 < png_ptr->buffer_size) {
    png_crc_finish(png_ptr,0);
    png_ptr->zowner = 0;
    png_ptr->mode = png_ptr->mode & 0xfffffef7 | 8;
    return;
  }
LAB_003937f8:
  png_push_save_buffer(png_ptr);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x393610` | **LOAD** | `(unique, 0x100002e8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000121, 8)` | Load value from memory address |
| 1 | `0x393610` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x393614` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f8, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x393614` | **CBRANCH** | `` | `(ram, 0x3937e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x393614` | **INT_AND** | `(unique, 0x100000f8, 1)` | `(unique, 0x100002e8, 4), (const, 0x100, 4)` | Bitwise AND |
| 5 | `0x393618` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x393618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x393620` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Unsigned integer less-than (<) |
| 8 | `0x393620` | **CBRANCH** | `` | `(ram, 0x3937f8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x393624` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x393624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x393628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x39362c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x39362c` | **CBRANCH** | `` | `(ram, 0x393854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x393630` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x393630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x360, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x393634` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 8), (register, 0x40c0, 8)` | Unsigned integer less-than (<) |
| 17 | `0x39363c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x39363c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 19 | `0x39363c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000300, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x39363c` | **COPY** | `(unique, 0x10000300, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 21 | `0x393640` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x39364c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (uni...` | Direct function call |
| 23 | `0x39364c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x393650` | **INT_SUB** | `(register, 0x4040, 8)` | `(const, 0x4, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 25 | `0x393654` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 26 | `0x393658` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40c0, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 27 | `0x39365c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x393660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 29 | `0x393660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x393664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 31 | `0x393664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x393668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 33 | `0x393668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x360, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x39366c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x39366c` | **CBRANCH** | `` | `(ram, 0x3936b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x393670` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x23700, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x393674` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x393674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x39367c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x39367c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x370, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x393680` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x100002d9, 8), (unique, 0x100002d1, 8)` | Unsigned integer less-than-or-equal (<=) |
| 42 | `0x393684` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 43 | `0x393684` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002f0, 8), (unique, 0x100002f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x393684` | **COPY** | `(unique, 0x100002f0, 8)` | `(unique, 0x100002d1, 8)` | Direct copy/assignment of a value |
| 45 | `0x393684` | **COPY** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002d9, 8)` | Direct copy/assignment of a value |
| 46 | `0x393694` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x100002c9, 8), (register, 0x40a8, 8), (...` | Direct function call |
| 47 | `0x393694` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100002e2, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x393698` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x100002c1, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 49 | `0x39369c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100002d9, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 50 | `0x3936a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3936a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 52 | `0x3936a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3936a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 54 | `0x3936a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3936ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 56 | `0x3936ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x370, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3936b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x100002e2, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3936b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3936b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ca40, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 60 | `0x3936b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3936bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4)` | Store value to memory address |
| 62 | `0x3936bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3936c4` | **CALL** | `` | `(ram, 0x32aa50, 8), (register, 0x4000, 8)` | Direct function call |
| 64 | `0x3936c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3936c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3936d4` | **CALL** | `` | `(ram, 0x32d010, 8), (register, 0x4000, 8), (unique, 0x10000328, 8), (...` | Direct function call |
| 67 | `0x3936d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3936d4` | **CAST** | `(unique, 0x10000328, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 69 | `0x3936dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x3936dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3936e8` | **INT_AND** | `(unique, 0x5f200, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 72 | `0x3936e8` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x3936e8` | **INT_AND** | `(unique, 0x5f400, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 74 | `0x3936e8` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 75 | `0x3936e8` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 76 | `0x3936e8` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x3936e8` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 78 | `0x3936e8` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 79 | `0x3936ec` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x100, 4)` | Bitwise OR |
| 80 | `0x3936f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (const, 0x49444154, 4)` | Integer inequality comparison (!=) |
| 81 | `0x3936f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4)` | Store value to memory address |
| 82 | `0x3936f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x250, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3936f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 84 | `0x3936f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3936fc` | **CBRANCH** | `` | `(ram, 0x39382c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x393700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x393700` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x380, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x393704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 89 | `0x393704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x280, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x39370c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x39370c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x393710` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 93 | `0x393710` | **CBRANCH** | `` | `(ram, 0x393778, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x393714` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x10000114, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x393718` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x393718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x360, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x393720` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Unsigned integer less-than-or-equal (<=) |
| 98 | `0x393720` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x393720` | **COPY** | `(unique, 0x10000308, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 100 | `0x39372c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000114, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x39372c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x39372c` | **MULTIEQUAL** | `(unique, 0x100000fb, 8)` | `(unique, 0x10000308, 8), (unique, 0x10000310, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x39372c` | **COPY** | `(unique, 0x10000310, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 104 | `0x393730` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 105 | `0x393734` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x393734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x360, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x393740` | **CALL** | `` | `(ram, 0x393954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 108 | `0x393744` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x393744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x280, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x393748` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x393748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x39374c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x39374c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x393750` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x393750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x360, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x393754` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 117 | `0x393758` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x100000fb, 8)` | Integer subtraction |
| 118 | `0x39375c` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x100000fb, 8)` | Integer subtraction |
| 119 | `0x393760` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (unique, 0x100000fb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x393764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 121 | `0x393764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x280, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x393768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 123 | `0x393768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x39376c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 125 | `0x39376c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x388, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x393770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 127 | `0x393770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x360, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x393774` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 129 | `0x393774` | **CBRANCH** | `` | `(ram, 0x3937ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 130 | `0x393778` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x393778` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000114, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x393778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x39377c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 134 | `0x39377c` | **CBRANCH** | `` | `(ram, 0x39383c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x393780` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 136 | `0x393784` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x393784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x370, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x39378c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Unsigned integer less-than-or-equal (<=) |
| 139 | `0x39378c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 140 | `0x39378c` | **COPY** | `(unique, 0x10000318, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 141 | `0x393798` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x393798` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 143 | `0x393798` | **MULTIEQUAL** | `(unique, 0x10000103, 8)` | `(unique, 0x10000318, 8), (unique, 0x10000320, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x393798` | **COPY** | `(unique, 0x10000320, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 145 | `0x39379c` | **CALL** | `` | `(ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 146 | `0x3937a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x3937a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x370, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x3937ac` | **CALL** | `` | `(ram, 0x393954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 149 | `0x3937b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x3937b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x280, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x3937b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3937bc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 153 | `0x3937c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 154 | `0x3937c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x280, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3937c4` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 156 | `0x3937c4` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 157 | `0x3937c4` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x3937c8` | **INT_SUB** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (unique, 0x10000103, 8)` | Integer subtraction |
| 159 | `0x3937c8` | **INT_SUB** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (unique, 0x10000103, 8)` | Integer subtraction |
| 160 | `0x3937cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000074, 8), (register, 0x5008, 8)` | Store value to memory address |
| 161 | `0x3937cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8)` | Store value to memory address |
| 162 | `0x3937cc` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x3937d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x3937d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x370, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3937d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (unique, 0x10000103, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x3937d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 167 | `0x3937d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x370, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x3937dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 169 | `0x3937dc` | **CBRANCH** | `` | `(ram, 0x39383c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 170 | `0x3937e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x3937e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x280, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3937e8` | **INT_NOTEQUAL** | `(unique, 0x10000118, 1)` | `(unique, 0x10000114, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 173 | `0x3937e8` | **CBRANCH** | `` | `(ram, 0x39370c, 1), (unique, 0x10000118, 1)` | Conditional branch based on boolean condition |
| 174 | `0x3937e8` | **MULTIEQUAL** | `(unique, 0x10000114, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3937ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x3937ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x398, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x3937f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 178 | `0x3937f4` | **CBRANCH** | `` | `(ram, 0x393804, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3937fc` | **CALL** | `` | `(ram, 0x392b84, 8), (register, 0x4000, 8)` | Direct function call |
| 180 | `0x39380c` | **CALL** | `` | `(ram, 0x31b4f0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 181 | `0x393810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x393810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x393818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 184 | `0x393818` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x39381c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffef7, 4)` | Bitwise AND |
| 186 | `0x393820` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24900, 4), (const, 0x8, 4)` | Bitwise OR |
| 187 | `0x393824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 188 | `0x393824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x39382c` | **LOAD** | `(unique, 0x100002ec, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 190 | `0x39382c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x168, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x39382c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002ec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 192 | `0x393834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 193 | `0x393834` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3a8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x393838` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000fa, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 195 | `0x393838` | **CBRANCH** | `` | `(ram, 0x393864, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 196 | `0x393838` | **INT_RIGHT** | `(unique, 0x100000f9, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 197 | `0x393838` | **INT_AND** | `(unique, 0x100000fa, 1)` | `(unique, 0x100000f9, 1), (const, 0x1, 1)` | Bitwise AND |
| 198 | `0x393850` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 199 | `0x393850` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 200 | `0x393850` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 201 | `0x393850` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 202 | `0x393850` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 203 | `0x393854` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 204 | `0x393858` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x393858` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3a0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x39385c` | **INT_NOTEQUAL** | `(unique, 0x100002e1, 1)` | `(unique, 0x100002d9, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 207 | `0x39385c` | **CBRANCH** | `` | `(ram, 0x39367c, 1), (unique, 0x100002e1, 1)` | Conditional branch based on boolean condition |
| 208 | `0x39385c` | **MULTIEQUAL** | `(unique, 0x100002c1, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x39385c` | **MULTIEQUAL** | `(unique, 0x100002c9, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x39385c` | **MULTIEQUAL** | `(unique, 0x100002d1, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x39385c` | **MULTIEQUAL** | `(unique, 0x100002d9, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x39385c` | **MULTIEQUAL** | `(unique, 0x100002e2, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x393870` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000119, 8)` | Direct function call |
| 214 | `0x393870` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 215 | `0x393870` | **COPY** | `(unique, 0x10000119, 8)` | `(const, 0x815f0a, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (unique, 0x23700, 8) | ? | — | 119 | 1542 | 1423 |
| __dest | (unique, 0x24100, 8) | ? | — | 119 | 1542 | 1423 |
| __dest | (unique, 0x100002c9, 8) | ? | — | 147 | 1542 | 1395 |
| local_48 | (unique, 0x100002e2, 4) | ? | — | 1307 | 1546 | 239 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1306 | 1546 | 240 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1306 | 1546 | 240 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1307 | 1320 | 13 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1308 | 1320 | 12 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1308 | 1309 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 1309 | 1310 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 200 | 1310 | 1110 |
| pVar4 | (unique, 0x100000fb, 8) | ? | — | 264 | 1285 | 1021 |
| pVar4 | (unique, 0x10000103, 8) | ? | — | 332 | 1286 | 954 |
| pVar4 | (unique, 0x100002c1, 8) | ? | — | 148 | 1541 | 1393 |
| pVar4 | (unique, 0x10000308, 8) | ? | — | 1285 | 1557 | 272 |
| pVar4 | (unique, 0x10000310, 8) | ? | — | 1285 | 1558 | 273 |
| pVar4 | (unique, 0x10000318, 8) | ? | — | 1286 | 1559 | 273 |
| pVar4 | (unique, 0x10000320, 8) | ? | — | 1286 | 1560 | 274 |
| pVar4 | (register, 0x40b8, 8) | ? | — | 44 | 1541 | 1497 |
| pVar4 | (register, 0x40b8, 8) | ? | — | 99 | 1541 | 1442 |
| ppVar3 | (register, 0x40a8, 8) | ? | — | 128 | 153 | 25 |
| ppVar3 | (register, 0x40b0, 8) | ? | — | 70 | 104 | 34 |
| uVar5 | (unique, 0x100002d9, 8) | ? | — | 129 | 1555 | 1426 |
| uVar5 | (register, 0x4048, 8) | ? | — | 234 | 1558 | 1324 |
| uVar5 | (register, 0x4048, 8) | ? | — | 302 | 1560 | 1258 |
| uVar5 | (register, 0x40c0, 8) | ? | — | 59 | 1556 | 1497 |
| uVar5 | (register, 0x40c0, 8) | ? | — | 474 | 1544 | 1070 |
| uVar5 | (register, 0x40c0, 8) | ? | — | 124 | 1544 | 1420 |
| pVar1 | (unique, 0x79a00, 4) | ? | — | 353 | 378 | 25 |
| pVar1 | (register, 0x4000, 4) | ? | — | 172 | 174 | 2 |
| png_ptr | (register, 0x4000, 8) | ? | — | 172 | 1540 | 1368 |
| __n | (unique, 0x3b500, 8) | ? | — | 97 | 647 | 550 |
| __n | (unique, 0x3b500, 8) | ? | — | 85 | 647 | 562 |
| __n | (unique, 0x10000300, 8) | ? | — | 647 | 1556 | 909 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 353 | 636 | 283 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 280 | 639 | 359 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 479 | 1486 | 1007 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 227 | 1486 | 1259 |
| uVar2 | (unique, 0x5f100, 4) | ? | — | 204 | 206 | 2 |
| uVar2 | (unique, 0x5f100, 4) | ? | — | 207 | 221 | 14 |
| uVar2 | (unique, 0x79a00, 4) | ? | — | 280 | 1260 | 980 |
| uVar2 | (unique, 0x10000114, 4) | ? | — | 237 | 1486 | 1249 |
| uVar2 | (register, 0x4040, 4) | ? | — | 305 | 1260 | 955 |
| uVar2 | (register, 0x4048, 4) | ? | — | 636 | 980 | 344 |
| uVar2 | (register, 0x4048, 4) | ? | — | 639 | 979 | 340 |
| __n_00 | (unique, 0x3b500, 8) | ? | — | 147 | 645 | 498 |
| __n_00 | (unique, 0x100002d1, 8) | ? | — | 129 | 1554 | 1425 |
| __n_00 | (unique, 0x100002f0, 8) | ? | — | 645 | 1554 | 909 |
| __n_00 | (unique, 0x100002f8, 8) | ? | — | 645 | 1555 | 910 |
| __n_00 | (register, 0x4040, 8) | ? | — | 472 | 1543 | 1071 |
| __n_00 | (register, 0x4040, 8) | ? | — | 98 | 1543 | 1445 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __dest | (unique, 0x100002c9, 8) | 0x39385c | CALL@0x393694 |
| local_48 | (unique, 0x100002e2, 4) | 0x39385c | INDIRECT@0x393694, MULTIEQUAL@0x3936b0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | 0x3936b0 | INDIRECT@0x3936b8 |
| pVar4 | (unique, 0x100000fb, 8) | 0x39372c | CALL@0x393730, CALL@0x393740, INT_SUB@0x393758, INT_SUB@0x39375c, PTRADD@0x393760 |
| pVar4 | (unique, 0x10000103, 8) | 0x393798 | CALL@0x39379c, CALL@0x3937ac, INT_SUB@0x3937c8, INT_SUB@0x3937c8, PTRADD@0x3937d4 |
| pVar4 | (unique, 0x100002c1, 8) | 0x39385c | INT_SUB@0x393698 |
| uVar5 | (unique, 0x100002d9, 8) | 0x39385c | INT_NOTEQUAL@0x39385c, INT_LESSEQUAL@0x393680, COPY@0x393684, INT_SUB@0x39369c |
| __n | (unique, 0x3b500, 8) | 0x39363c | CALL@0x39364c, INT_SUB@0x393650, INT_SUB@0x393654, INT_SUB@0x393658, PTRADD@0x39365c, P... |
| uVar2 | (unique, 0x3b200, 4) | 0x393798 | INT_SUB@0x3937bc |
| uVar2 | (unique, 0x3b200, 4) | 0x39372c | INT_SUB@0x393754 |
| uVar2 | (unique, 0x10000114, 4) | 0x3937e8 | INT_NOTEQUAL@0x3937e8, INT_ZEXT@0x393714, MULTIEQUAL@0x39372c, MULTIEQUAL@0x393778 |
| uVar2 | (register, 0x4040, 4) | 0x393778 | INT_ZEXT@0x393780, MULTIEQUAL@0x393798 |
| __n_00 | (unique, 0x3b500, 8) | 0x393684 | CALL@0x393694, INT_SUB@0x393698, INT_SUB@0x39369c, PTRADD@0x3936a0 |
| __n_00 | (unique, 0x100002d1, 8) | 0x39385c | INT_LESSEQUAL@0x393680, COPY@0x393684 |

### SSA Def-Use Graph

Nodes: 51 | Edges: 206

## Decompiler AST

Nodes: 465 | Edges: 464

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3935f4 | — |
| block_1 | BlockNode | B1 | 0x3937e4 | — |
| block_2 | BlockNode | B2 | 0x393618 | — |
| block_3 | BlockNode | B3 | 0x393624 | — |
| block_4 | BlockNode | B4 | 0x393854 | — |
| block_5 | BlockNode | B5 | 0x393630 | — |
| block_6 | BlockNode | B6 | 0x39363c | — |
| block_7 | BlockNode | B7 | 0x39363c | — |
| block_8 | BlockNode | B8 | 0x393670 | — |
| block_9 | BlockNode | B9 | 0x39385c | — |
| block_10 | BlockNode | B10 | 0x39367c | — |
| block_11 | BlockNode | B11 | 0x393684 | — |
| block_12 | BlockNode | B12 | 0x393684 | — |
| block_13 | BlockNode | B13 | 0x3936b0 | — |
| block_14 | BlockNode | B14 | 0x39382c | — |
| block_15 | BlockNode | B15 | 0x393864 | — |
| block_16 | BlockNode | B16 | 0x39383c | — |
| block_17 | BlockNode | B17 | 0x393700 | — |
| block_18 | BlockNode | B18 | 0x3937e8 | — |
| block_19 | BlockNode | B19 | 0x39370c | — |
| block_20 | BlockNode | B20 | 0x393714 | — |
| block_21 | BlockNode | B21 | 0x393720 | — |
| block_22 | BlockNode | B22 | 0x39372c | — |
| block_23 | BlockNode | B23 | 0x393778 | — |
| block_24 | BlockNode | B24 | 0x39383c | — |
| block_25 | BlockNode | B25 | 0x393780 | — |
| block_26 | BlockNode | B26 | 0x39378c | — |
| block_27 | BlockNode | B27 | 0x393798 | — |
| block_28 | BlockNode | B28 | 0x39383c | — |
| block_29 | BlockNode | B29 | 0x3937ec | — |
| block_30 | BlockNode | B30 | 0x393804 | — |
| block_31 | BlockNode | B31 | 0x3937f8 | — |
| stmt_0 | StmtNode | load | 0x393610 | 0 |
| expr_1 | ExprNode | (unique, 0x100002e8, 4) (const, 0x1b1, 4), (unique, 0x10000121, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x393610 | 1 |
| expr_3 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x393614 | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f8, 1), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x393614 | 3 |
| expr_7 | ExprNode | None (ram, 0x3937e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x393614 | 4 |
| expr_9 | ExprNode | (unique, 0x100000f8, 1) (unique, 0x100002e8, 4), (const, 0x100, 4) | — | — |
| stmt_10 | StmtNode | load | 0x393618 | 5 |
| expr_11 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x393618 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x393620 | 7 |
| expr_15 | ExprNode | (unique, 0x2000, 1) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x393620 | 8 |
| expr_17 | ExprNode | None (ram, 0x3937f8, 1), (unique, 0x2000, 1) | — | — |
| stmt_18 | StmtNode | load | 0x393624 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x393624 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x393628 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x39362c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x39362c | 13 |
| expr_27 | ExprNode | None (ram, 0x393854, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x393630 | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x393630 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x360, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x393634 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (const, 0x3, 8), (register, 0x40c0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x39363c | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x39363c | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x39363c | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000300, 8), (unique, 0x3b500, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x39363c | 20 |
| expr_41 | ExprNode | (unique, 0x10000300, 8) (register, 0x40c0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x393640 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_44 | StmtNode | call | 0x39364c | 22 |
| expr_45 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (unique... | — | — |
| stmt_46 | StmtNode | assignment | 0x39364c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x61, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x393650 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8), (unique, 0x3b500, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x393654 | 25 |
| expr_51 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x3b500, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x393658 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (register, 0x40c0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x39365c | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_56 | StmtNode | store | 0x393660 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x393660 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_60 | StmtNode | store | 0x393664 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x393664 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_64 | StmtNode | store | 0x393668 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x393668 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x360, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x39366c | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x39366c | 35 |
| expr_71 | ExprNode | None (ram, 0x3936b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x393670 | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (unique, 0x23700, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | load | 0x393674 | 37 |
| expr_75 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x393674 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x39367c | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x39367c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x370, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x393680 | 41 |
| expr_83 | ExprNode | (register, 0x105, 1) (unique, 0x100002d9, 8), (unique, 0x100002d1, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x393684 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x393684 | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002f0, 8), (unique, 0x100002f8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x393684 | 44 |
| expr_89 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x100002d1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x393684 | 45 |
| expr_91 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002d9, 8) | — | — |
| stmt_92 | StmtNode | call | 0x393694 | 46 |
| expr_93 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x100002c9, 8), (register, 0x40a8, 8), (uni... | — | — |
| stmt_94 | StmtNode | assignment | 0x393694 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100002e2, 4), (const, 0x93, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x393698 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x100002c1, 8), (unique, 0x3b500, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x39369c | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (unique, 0x100002d9, 8), (unique, 0x3b500, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3936a0 | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (unique, 0x3b500, 8), (const, 0x1... | — | — |
| stmt_102 | StmtNode | store | 0x3936a4 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3936a4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_106 | StmtNode | store | 0x3936a8 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3936a8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_110 | StmtNode | store | 0x3936ac | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3936ac | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x370, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3936b0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (unique, 0x100... | — | — |
| stmt_116 | StmtNode | assignment | 0x3936b0 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_118 | StmtNode | call | 0x3936b8 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (ram, 0x31ca40, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_120 | StmtNode | assignment | 0x3936b8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xac, 4) | — | — |
| stmt_122 | StmtNode | store | 0x3936bc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3936bc | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x380, 8) | — | — |
| stmt_126 | StmtNode | call | 0x3936c4 | 63 |
| expr_127 | ExprNode | None (ram, 0x32aa50, 8), (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3936c4 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3936c8 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x3936d4 | 66 |
| expr_133 | ExprNode | None (ram, 0x32d010, 8), (register, 0x4000, 8), (unique, 0x10000328, 8), (con... | — | — |
| stmt_134 | StmtNode | assignment | 0x3936d4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3936d4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000328, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3936dc | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3936dc | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3936e8 | 71 |
| expr_143 | ExprNode | (unique, 0x5f200, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3936e8 | 72 |
| expr_145 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3936e8 | 73 |
| expr_147 | ExprNode | (unique, 0x5f400, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xff00ff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3936e8 | 74 |
| expr_149 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3936e8 | 75 |
| expr_151 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3936e8 | 76 |
| expr_153 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3936e8 | 77 |
| expr_155 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3936e8 | 78 |
| expr_157 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3936ec | 79 |
| expr_159 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x100, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3936f0 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (const, 0x49444154, 4) | — | — |
| stmt_162 | StmtNode | store | 0x3936f4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3936f4 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x250, 8) | — | — |
| stmt_166 | StmtNode | store | 0x3936f8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3936f8 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x3936fc | 85 |
| expr_171 | ExprNode | None (ram, 0x39382c, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x393700 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x393700 | 87 |
| expr_175 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x380, 8) | — | — |
| stmt_176 | StmtNode | store | 0x393704 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x393704 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x280, 8) | — | — |
| stmt_180 | StmtNode | load | 0x39370c | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x39370c | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x393710 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x393710 | 93 |
| expr_187 | ExprNode | None (ram, 0x393778, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x393714 | 94 |
| expr_189 | ExprNode | (register, 0x4050, 8) (unique, 0x10000114, 4) | — | — |
| stmt_190 | StmtNode | load | 0x393718 | 95 |
| expr_191 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x393718 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x360, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x393720 | 97 |
| expr_195 | ExprNode | (unique, 0x3600, 1) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x393720 | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x393720 | 99 |
| expr_199 | ExprNode | (unique, 0x10000308, 8) (register, 0x4050, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x39372c | 100 |
| expr_201 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000114, 4), (register, 0x4048, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x39372c | 101 |
| expr_203 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x39372c | 102 |
| expr_205 | ExprNode | (unique, 0x100000fb, 8) (unique, 0x10000308, 8), (unique, 0x10000310, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x39372c | 103 |
| expr_207 | ExprNode | (unique, 0x10000310, 8) (register, 0x4048, 8) | — | — |
| stmt_208 | StmtNode | call | 0x393730 | 104 |
| expr_209 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_210 | StmtNode | load | 0x393734 | 105 |
| expr_211 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x393734 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x360, 8) | — | — |
| stmt_214 | StmtNode | call | 0x393740 | 107 |
| expr_215 | ExprNode | None (ram, 0x393954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_216 | StmtNode | load | 0x393744 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x393744 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x280, 8) | — | — |
| stmt_220 | StmtNode | load | 0x393748 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x393748 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_224 | StmtNode | load | 0x39374c | 112 |
| expr_225 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x39374c | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_228 | StmtNode | load | 0x393750 | 114 |
| expr_229 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x393750 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x360, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x393754 | 116 |
| expr_233 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x393758 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x39375c | 118 |
| expr_237 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x100000fb, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x393760 | 119 |
| expr_239 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (unique, 0x100000fb, 8), (const, ... | — | — |
| stmt_240 | StmtNode | store | 0x393764 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x393764 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x280, 8) | — | — |
| stmt_244 | StmtNode | store | 0x393768 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x393768 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_248 | StmtNode | store | 0x39376c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x39376c | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x388, 8) | — | — |
| stmt_252 | StmtNode | store | 0x393770 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x393770 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x360, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x393774 | 128 |
| expr_257 | ExprNode | (unique, 0x31500, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x393774 | 129 |
| expr_259 | ExprNode | None (ram, 0x3937ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_260 | StmtNode | load | 0x393778 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x393778 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 4) (unique, 0x10000114, 4), (unique, 0x79a00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x393778 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x39377c | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x39377c | 134 |
| expr_269 | ExprNode | None (ram, 0x39383c, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x393780 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_272 | StmtNode | load | 0x393784 | 136 |
| expr_273 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x393784 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x370, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x39378c | 138 |
| expr_277 | ExprNode | (unique, 0x3600, 1) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x39378c | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x39378c | 140 |
| expr_281 | ExprNode | (unique, 0x10000318, 8) (register, 0x4050, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x393798 | 141 |
| expr_283 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x393798 | 142 |
| expr_285 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x393798 | 143 |
| expr_287 | ExprNode | (unique, 0x10000103, 8) (unique, 0x10000318, 8), (unique, 0x10000320, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x393798 | 144 |
| expr_289 | ExprNode | (unique, 0x10000320, 8) (register, 0x4048, 8) | — | — |
| stmt_290 | StmtNode | call | 0x39379c | 145 |
| expr_291 | ExprNode | None (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_292 | StmtNode | load | 0x3937a0 | 146 |
| expr_293 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3937a0 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x370, 8) | — | — |
| stmt_296 | StmtNode | call | 0x3937ac | 148 |
| expr_297 | ExprNode | None (ram, 0x393954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_298 | StmtNode | load | 0x3937b0 | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3937b0 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x280, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3937b4 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3937bc | 152 |
| expr_305 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_306 | StmtNode | store | 0x3937c0 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3937c0 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x280, 8) | — | — |
| stmt_310 | StmtNode | load | 0x3937c4 | 155 |
| expr_311 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_312 | StmtNode | load | 0x3937c4 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x3937c4 | 157 |
| expr_315 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x3937c8 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (unique, 0x10000103, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3937c8 | 159 |
| expr_319 | ExprNode | (register, 0x5008, 8) (register, 0x5008, 8), (unique, 0x10000103, 8) | — | — |
| stmt_320 | StmtNode | store | 0x3937cc | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000074, 8), (register, 0x5008, 8) | — | — |
| stmt_322 | StmtNode | store | 0x3937cc | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3937cc | 162 |
| expr_325 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_326 | StmtNode | load | 0x3937d0 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3937d0 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x370, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3937d4 | 165 |
| expr_331 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (unique, 0x10000103, 8), (const, ... | — | — |
| stmt_332 | StmtNode | store | 0x3937d8 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3937d8 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x370, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3937dc | 168 |
| expr_337 | ExprNode | (unique, 0x31300, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x3937dc | 169 |
| expr_339 | ExprNode | None (ram, 0x39383c, 1), (unique, 0x31300, 1) | — | — |
| stmt_340 | StmtNode | load | 0x3937e4 | 170 |
| expr_341 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3937e4 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x280, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3937e8 | 172 |
| expr_345 | ExprNode | (unique, 0x10000118, 1) (unique, 0x10000114, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x3937e8 | 173 |
| expr_347 | ExprNode | None (ram, 0x39370c, 1), (unique, 0x10000118, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3937e8 | 174 |
| expr_349 | ExprNode | (unique, 0x10000114, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_350 | StmtNode | load | 0x3937ec | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3937ec | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x398, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3937f4 | 177 |
| expr_355 | ExprNode | (unique, 0x1d00, 1) (const, 0x3, 8), (register, 0x4040, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x3937f4 | 178 |
| expr_357 | ExprNode | None (ram, 0x393804, 1), (unique, 0x1d00, 1) | — | — |
| stmt_358 | StmtNode | call | 0x3937fc | 179 |
| expr_359 | ExprNode | None (ram, 0x392b84, 8), (register, 0x4000, 8) | — | — |
| stmt_360 | StmtNode | call | 0x39380c | 180 |
| expr_361 | ExprNode | None (ram, 0x31b4f0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | load | 0x393810 | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x393810 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_366 | StmtNode | store | 0x393818 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x393818 | 184 |
| expr_369 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x170, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x39381c | 185 |
| expr_371 | ExprNode | (unique, 0x24900, 4) (unique, 0x48f00, 4), (const, 0xfffffef7, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x393820 | 186 |
| expr_373 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24900, 4), (const, 0x8, 4) | — | — |
| stmt_374 | StmtNode | store | 0x393824 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x393824 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_378 | StmtNode | load | 0x39382c | 189 |
| expr_379 | ExprNode | (unique, 0x100002ec, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x39382c | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x168, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x39382c | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002ec, 4), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | store | 0x393834 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x393834 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3a8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x393838 | 194 |
| expr_389 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000fa, 1), (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x393838 | 195 |
| expr_391 | ExprNode | None (ram, 0x393864, 1), (unique, 0x30c00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x393838 | 196 |
| expr_393 | ExprNode | (unique, 0x100000f9, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x393838 | 197 |
| expr_395 | ExprNode | (unique, 0x100000fa, 1) (unique, 0x100000f9, 1), (const, 0x1, 1) | — | — |
| stmt_396 | StmtNode | return | 0x393850 | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | return | 0x393850 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | return | 0x393850 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | return | 0x393850 | 201 |
| expr_403 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | return | 0x393850 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x393854 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | load | 0x393858 | 204 |
| expr_409 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x393858 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3a0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x39385c | 206 |
| expr_413 | ExprNode | (unique, 0x100002e1, 1) (unique, 0x100002d9, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x39385c | 207 |
| expr_415 | ExprNode | None (ram, 0x39367c, 1), (unique, 0x100002e1, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x39385c | 208 |
| expr_417 | ExprNode | (unique, 0x100002c1, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x39385c | 209 |
| expr_419 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x23700, 8), (unique, 0x24100, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x39385c | 210 |
| expr_421 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x39385c | 211 |
| expr_423 | ExprNode | (unique, 0x100002d9, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x39385c | 212 |
| expr_425 | ExprNode | (unique, 0x100002e2, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_426 | StmtNode | call | 0x393870 | 213 |
| expr_427 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000119, 8) | — | — |
| stmt_428 | StmtNode | return | 0x393870 | 214 |
| expr_429 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x393870 | 215 |
| expr_431 | ExprNode | (unique, 0x10000119, 8) (const, 0x815f0a, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x393610 | (unique, 0x100002e8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002e8, 4) | (const, 0x1b1, 4), (unique, 0x10000121, 8) | exact |
| 1 | 0x393610 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 2 | 0x393614 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f8, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x100000f8, 1), (const, 0x0, 4) | inferred |
| 3 | 0x393614 | if ((unique, 0x30c00, 1)) goto (ram, 0x3937e4, 1) |  | (ram, 0x3937e4, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x393614 | (unique, 0x100000f8, 1) = int_and((unique, 0x100002e8, 4), (const, 0x100, 4)) | (unique, 0x100000f8, 1) | (unique, 0x100002e8, 4), (const, 0x100, 4) | inferred |
| 5 | 0x393618 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x393618 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 7 | 0x393620 | (unique, 0x2000, 1) = int_less((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x2000, 1) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 8 | 0x393620 | if ((unique, 0x2000, 1)) goto (ram, 0x3937f8, 1) |  | (ram, 0x3937f8, 1), (unique, 0x2000, 1) | inferred |
| 9 | 0x393624 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x393624 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 11 | 0x393628 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 12 | 0x39362c | (unique, 0x31600, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 13 | 0x39362c | if ((unique, 0x31600, 1)) goto (ram, 0x393854, 1) |  | (ram, 0x393854, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x393630 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x393630 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x360, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x360, 8) | inferred |
| 16 | 0x393634 | (register, 0x105, 1) = int_less((const, 0x3, 8), (register, 0x40c0, 8)) | (register, 0x105, 1) | (const, 0x3, 8), (register, 0x40c0, 8) | inferred |
| 17 | 0x39363c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 18 | 0x39363c | (unique, 0x3b500, 8) = copy((const, 0x4, 8)) | (unique, 0x3b500, 8) | (const, 0x4, 8) | inferred |
| 19 | 0x39363c | (unique, 0x3b500, 8) = phi((unique, 0x10000300, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000300, 8), (unique, 0x3b500, 8) | inferred |
| 20 | 0x39363c | (unique, 0x10000300, 8) = copy((register, 0x40c0, 8)) | (unique, 0x10000300, 8) | (register, 0x40c0, 8) | inferred |
| 21 | 0x393640 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 22 | 0x39364c | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (register, 0x40b0, 8), (unique, 0x3b500, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (u... | inferred |
| 23 | 0x39364c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x61, 4) | inferred |
| 24 | 0x393650 | (register, 0x4040, 8) = (const, 0x4, 8) - (unique, 0x3b500, 8) | (register, 0x4040, 8) | (const, 0x4, 8), (unique, 0x3b500, 8) | exact |
| 25 | 0x393654 | (register, 0x40b8, 8) = (register, 0x40b8, 8) - (unique, 0x3b500, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x3b500, 8) | exact |
| 26 | 0x393658 | (register, 0x4048, 8) = (register, 0x40c0, 8) - (unique, 0x3b500, 8) | (register, 0x4048, 8) | (register, 0x40c0, 8), (unique, 0x3b500, 8) | exact |
| 27 | 0x39365c | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 28 | 0x393660 | *((unique, 0xc200, 8)) = (register, 0x40b8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b8, 8) | exact |
| 29 | 0x393660 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 30 | 0x393664 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 31 | 0x393664 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 32 | 0x393668 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 33 | 0x393668 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x360, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x360, 8) | inferred |
| 34 | 0x39366c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x39366c | if ((unique, 0x31600, 1)) goto (ram, 0x3936b0, 1) |  | (ram, 0x3936b0, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x393670 | (unique, 0x24100, 8) = ptradd((unique, 0x23700, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x23700, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 37 | 0x393674 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x393674 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 39 | 0x39367c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x39367c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x370, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x370, 8) | inferred |
| 41 | 0x393680 | (register, 0x105, 1) = int_lessequal((unique, 0x100002d9, 8), (unique, 0x100002d1, 8)) | (register, 0x105, 1) | (unique, 0x100002d9, 8), (unique, 0x100002d1, 8) | inferred |
| 42 | 0x393684 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 43 | 0x393684 | (unique, 0x3b500, 8) = phi((unique, 0x100002f0, 8), (unique, 0x100002f8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002f0, 8), (unique, 0x100002f8, 8) | inferred |
| 44 | 0x393684 | (unique, 0x100002f0, 8) = copy((unique, 0x100002d1, 8)) | (unique, 0x100002f0, 8) | (unique, 0x100002d1, 8) | inferred |
| 45 | 0x393684 | (unique, 0x100002f8, 8) = copy((unique, 0x100002d9, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002d9, 8) | inferred |
| 46 | 0x393694 | (ram, 0x31bd80, 8)((unique, 0x100002c9, 8), (register, 0x40a8, 8), (unique, 0x3b500, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x100002c9, 8), (register, 0x40a8, 8),... | inferred |
| 47 | 0x393694 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x100002e2, 4), (const, 0x93, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100002e2, 4), (const, 0x93, 4) | inferred |
| 48 | 0x393698 | (register, 0x4040, 8) = (unique, 0x100002c1, 8) - (unique, 0x3b500, 8) | (register, 0x4040, 8) | (unique, 0x100002c1, 8), (unique, 0x3b500, 8) | exact |
| 49 | 0x39369c | (register, 0x4048, 8) = (unique, 0x100002d9, 8) - (unique, 0x3b500, 8) | (register, 0x4048, 8) | (unique, 0x100002d9, 8), (unique, 0x3b500, 8) | exact |
| 50 | 0x3936a0 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (unique, 0x3b500, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (unique, 0x3b500, 8), (const, 0x1, 8) | inferred |
| 51 | 0x3936a4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 52 | 0x3936a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 53 | 0x3936a8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 54 | 0x3936a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 55 | 0x3936ac | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 56 | 0x3936ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x370, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x370, 8) | inferred |
| 57 | 0x3936b0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (unique, 0x100002e2, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (unique, 0x100002e2, 4), (stack, 0x... | inferred |
| 58 | 0x3936b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 59 | 0x3936b8 | (register, 0x4000, 4) = (ram, 0x31ca40, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31ca40, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x3936b8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xac, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xac, 4) | inferred |
| 61 | 0x3936bc | *((unique, 0xc000, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4000, 4) | exact |
| 62 | 0x3936bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 63 | 0x3936c4 | (ram, 0x32aa50, 8)((register, 0x4000, 8)) |  | (ram, 0x32aa50, 8), (register, 0x4000, 8) | inferred |
| 64 | 0x3936c4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb1, 4) | inferred |
| 65 | 0x3936c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 66 | 0x3936d4 | (ram, 0x32d010, 8)((register, 0x4000, 8), (unique, 0x10000328, 8), (const, 0x4, 4)) |  | (ram, 0x32d010, 8), (register, 0x4000, 8), (unique, 0x10000328, 8),... | inferred |
| 67 | 0x3936d4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xbc, 4) | inferred |
| 68 | 0x3936d4 | (unique, 0x10000328, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000328, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x3936dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x3936dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 71 | 0x3936e8 | (unique, 0x5f200, 4) = int_and((stack, 0xffffffffffffffb8, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xff00ff00, 4) | inferred |
| 72 | 0x3936e8 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 73 | 0x3936e8 | (unique, 0x5f400, 4) = int_and((stack, 0xffffffffffffffb8, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xff00ff, 4) | inferred |
| 74 | 0x3936e8 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 75 | 0x3936e8 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 76 | 0x3936e8 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 77 | 0x3936e8 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 78 | 0x3936e8 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 79 | 0x3936ec | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x100, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x100, 4) | inferred |
| 80 | 0x3936f0 | (register, 0x108, 1) = int_notequal((unique, 0x5f100, 4), (const, 0x49444154, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (const, 0x49444154, 4) | inferred |
| 81 | 0x3936f4 | *((unique, 0xc000, 8)) = (unique, 0x5f100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5f100, 4) | exact |
| 82 | 0x3936f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x250, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x250, 8) | inferred |
| 83 | 0x3936f8 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 84 | 0x3936f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 85 | 0x3936fc | if ((register, 0x108, 1)) goto (ram, 0x39382c, 1) |  | (ram, 0x39382c, 1), (register, 0x108, 1) | inferred |
| 86 | 0x393700 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x393700 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x380, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x380, 8) | inferred |
| 88 | 0x393704 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 89 | 0x393704 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x280, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x280, 8) | inferred |
| 90 | 0x39370c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x39370c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 92 | 0x393710 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 93 | 0x393710 | if ((unique, 0x31600, 1)) goto (ram, 0x393778, 1) |  | (ram, 0x393778, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x393714 | (register, 0x4050, 8) = int_zext((unique, 0x10000114, 4)) | (register, 0x4050, 8) | (unique, 0x10000114, 4) | inferred |
| 95 | 0x393718 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x393718 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x360, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x360, 8) | inferred |
| 97 | 0x393720 | (unique, 0x3600, 1) = int_lessequal((register, 0x4048, 8), (register, 0x4050, 8)) | (unique, 0x3600, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 98 | 0x393720 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 99 | 0x393720 | (unique, 0x10000308, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000308, 8) | (register, 0x4050, 8) | inferred |
| 100 | 0x39372c | (unique, 0x3b200, 4) = phi((unique, 0x10000114, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000114, 4), (register, 0x4048, 4) | inferred |
| 101 | 0x39372c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 102 | 0x39372c | (unique, 0x100000fb, 8) = phi((unique, 0x10000308, 8), (unique, 0x10000310, 8)) | (unique, 0x100000fb, 8) | (unique, 0x10000308, 8), (unique, 0x10000310, 8) | inferred |
| 103 | 0x39372c | (unique, 0x10000310, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000310, 8) | (register, 0x4048, 8) | inferred |
| 104 | 0x393730 | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x100000fb, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 105 | 0x393734 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x393734 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x360, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x360, 8) | inferred |
| 107 | 0x393740 | (ram, 0x393954, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x100000fb, 8)) |  | (ram, 0x393954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 108 | 0x393744 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x393744 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x280, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x280, 8) | inferred |
| 110 | 0x393748 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x393748 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 112 | 0x39374c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x39374c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 114 | 0x393750 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x393750 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x360, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x360, 8) | inferred |
| 116 | 0x393754 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 117 | 0x393758 | (register, 0x4048, 8) = (register, 0x4048, 8) - (unique, 0x100000fb, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x100000fb, 8) | exact |
| 118 | 0x39375c | (register, 0x4050, 8) = (register, 0x4050, 8) - (unique, 0x100000fb, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x100000fb, 8) | exact |
| 119 | 0x393760 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (unique, 0x100000fb, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (unique, 0x100000fb, 8), (const, 0x1, 8) | inferred |
| 120 | 0x393764 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 121 | 0x393764 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x280, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x280, 8) | inferred |
| 122 | 0x393768 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 123 | 0x393768 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 124 | 0x39376c | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 125 | 0x39376c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x388, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x388, 8) | inferred |
| 126 | 0x393770 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 127 | 0x393770 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x360, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x360, 8) | inferred |
| 128 | 0x393774 | (unique, 0x31500, 1) = int_equal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 129 | 0x393774 | if ((unique, 0x31500, 1)) goto (ram, 0x3937ec, 1) |  | (ram, 0x3937ec, 1), (unique, 0x31500, 1) | inferred |
| 130 | 0x393778 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x393778 | (register, 0x4040, 4) = phi((unique, 0x10000114, 4), (unique, 0x79a00, 4)) | (register, 0x4040, 4) | (unique, 0x10000114, 4), (unique, 0x79a00, 4) | inferred |
| 132 | 0x393778 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 133 | 0x39377c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 134 | 0x39377c | if ((unique, 0x31600, 1)) goto (ram, 0x39383c, 1) |  | (ram, 0x39383c, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x393780 | (register, 0x4050, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 136 | 0x393784 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x393784 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x370, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x370, 8) | inferred |
| 138 | 0x39378c | (unique, 0x3600, 1) = int_lessequal((register, 0x4048, 8), (register, 0x4050, 8)) | (unique, 0x3600, 1) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 139 | 0x39378c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 140 | 0x39378c | (unique, 0x10000318, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000318, 8) | (register, 0x4050, 8) | inferred |
| 141 | 0x393798 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 142 | 0x393798 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 143 | 0x393798 | (unique, 0x10000103, 8) = phi((unique, 0x10000318, 8), (unique, 0x10000320, 8)) | (unique, 0x10000103, 8) | (unique, 0x10000318, 8), (unique, 0x10000320, 8) | inferred |
| 144 | 0x393798 | (unique, 0x10000320, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000320, 8) | (register, 0x4048, 8) | inferred |
| 145 | 0x39379c | (ram, 0x32a910, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000103, 8)) |  | (ram, 0x32a910, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 146 | 0x3937a0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x3937a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x370, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x370, 8) | inferred |
| 148 | 0x3937ac | (ram, 0x393954, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000103, 8)) |  | (ram, 0x393954, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 149 | 0x3937b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x3937b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x280, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x280, 8) | inferred |
| 151 | 0x3937b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 152 | 0x3937bc | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x3b200, 4) | exact |
| 153 | 0x3937c0 | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 154 | 0x3937c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x280, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x280, 8) | inferred |
| 155 | 0x3937c4 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 156 | 0x3937c4 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 157 | 0x3937c4 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 158 | 0x3937c8 | (register, 0x5000, 8) = (register, 0x5000, 8) - (unique, 0x10000103, 8) | (register, 0x5000, 8) | (register, 0x5000, 8), (unique, 0x10000103, 8) | exact |
| 159 | 0x3937c8 | (register, 0x5008, 8) = (register, 0x5008, 8) - (unique, 0x10000103, 8) | (register, 0x5008, 8) | (register, 0x5008, 8), (unique, 0x10000103, 8) | exact |
| 160 | 0x3937cc | *((unique, 0x10000074, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000074, 8), (register, 0x5008, 8) | exact |
| 161 | 0x3937cc | *((unique, 0x23700, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 8) | exact |
| 162 | 0x3937cc | (unique, 0x10000074, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 163 | 0x3937d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x3937d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x370, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x370, 8) | inferred |
| 165 | 0x3937d4 | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000103, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (unique, 0x10000103, 8), (const, 0x1, 8) | inferred |
| 166 | 0x3937d8 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 167 | 0x3937d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x370, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x370, 8) | inferred |
| 168 | 0x3937dc | (unique, 0x31300, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 169 | 0x3937dc | if ((unique, 0x31300, 1)) goto (ram, 0x39383c, 1) |  | (ram, 0x39383c, 1), (unique, 0x31300, 1) | inferred |
| 170 | 0x3937e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x3937e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x280, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x280, 8) | inferred |
| 172 | 0x3937e8 | (unique, 0x10000118, 1) = int_notequal((unique, 0x10000114, 4), (const, 0x0, 4)) | (unique, 0x10000118, 1) | (unique, 0x10000114, 4), (const, 0x0, 4) | inferred |
| 173 | 0x3937e8 | if ((unique, 0x10000118, 1)) goto (ram, 0x39370c, 1) |  | (ram, 0x39370c, 1), (unique, 0x10000118, 1) | inferred |
| 174 | 0x3937e8 | (unique, 0x10000114, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000114, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 175 | 0x3937ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x3937ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x398, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x398, 8) | inferred |
| 177 | 0x3937f4 | (unique, 0x1d00, 1) = int_less((const, 0x3, 8), (register, 0x4040, 8)) | (unique, 0x1d00, 1) | (const, 0x3, 8), (register, 0x4040, 8) | inferred |
| 178 | 0x3937f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x393804, 1) |  | (ram, 0x393804, 1), (unique, 0x1d00, 1) | inferred |
| 179 | 0x3937fc | (ram, 0x392b84, 8)((register, 0x4000, 8)) |  | (ram, 0x392b84, 8), (register, 0x4000, 8) | inferred |
| 180 | 0x39380c | (ram, 0x31b4f0, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x31b4f0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 181 | 0x393810 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x393810 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 183 | 0x393818 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 184 | 0x393818 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 185 | 0x39381c | (unique, 0x24900, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffef7, 4)) | (unique, 0x24900, 4) | (unique, 0x48f00, 4), (const, 0xfffffef7, 4) | inferred |
| 186 | 0x393820 | (unique, 0x59b00, 4) = int_or((unique, 0x24900, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x24900, 4), (const, 0x8, 4) | inferred |
| 187 | 0x393824 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 188 | 0x393824 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 189 | 0x39382c | (unique, 0x100002ec, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002ec, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 190 | 0x39382c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x168, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x168, 8) | inferred |
| 191 | 0x39382c | (unique, 0x4a100, 1) = subpiece((unique, 0x100002ec, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002ec, 4), (const, 0x0, 4) | inferred |
| 192 | 0x393834 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 193 | 0x393834 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3a8, 8) | inferred |
| 194 | 0x393838 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000fa, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000fa, 1), (const, 0x0, 1) | inferred |
| 195 | 0x393838 | if ((unique, 0x30c00, 1)) goto (ram, 0x393864, 1) |  | (ram, 0x393864, 1), (unique, 0x30c00, 1) | inferred |
| 196 | 0x393838 | (unique, 0x100000f9, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100000f9, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 197 | 0x393838 | (unique, 0x100000fa, 1) = int_and((unique, 0x100000f9, 1), (const, 0x1, 1)) | (unique, 0x100000fa, 1) | (unique, 0x100000f9, 1), (const, 0x1, 1) | inferred |
| 198 | 0x393850 | return  |  | (const, 0x0, 8) | inferred |
| 199 | 0x393850 | return  |  | (const, 0x0, 8) | inferred |
| 200 | 0x393850 | return  |  | (const, 0x0, 8) | inferred |
| 201 | 0x393850 | return  |  | (const, 0x0, 8) | inferred |
| 202 | 0x393850 | return  |  | (const, 0x0, 8) | inferred |
| 203 | 0x393854 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 204 | 0x393858 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x393858 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3a0, 8) | inferred |
| 206 | 0x39385c | (unique, 0x100002e1, 1) = int_notequal((unique, 0x100002d9, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 1) | (unique, 0x100002d9, 8), (const, 0x0, 8) | inferred |
| 207 | 0x39385c | if ((unique, 0x100002e1, 1)) goto (ram, 0x39367c, 1) |  | (ram, 0x39367c, 1), (unique, 0x100002e1, 1) | inferred |
| 208 | 0x39385c | (unique, 0x100002c1, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x100002c1, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 209 | 0x39385c | (unique, 0x100002c9, 8) = phi((unique, 0x23700, 8), (unique, 0x24100, 8)) | (unique, 0x100002c9, 8) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 210 | 0x39385c | (unique, 0x100002d1, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x100002d1, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 211 | 0x39385c | (unique, 0x100002d9, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (unique, 0x100002d9, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 212 | 0x39385c | (unique, 0x100002e2, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (unique, 0x100002e2, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 213 | 0x393870 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000119, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000119, 8) | inferred |
| 214 | 0x393870 | return  |  | (const, 0x1, 4) | inferred |
| 215 | 0x393870 | (unique, 0x10000119, 8) = copy((const, 0x815f0a, 8)) | (unique, 0x10000119, 8) | (const, 0x815f0a, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x3935f4\n0x393614"]
    BB1["Block 1\n0x3937e4\n0x3937e8"]
    BB2["Block 2\n0x393618\n0x393620"]
    BB3["Block 3\n0x393624\n0x39362c"]
    BB4["Block 4\n0x393854\n0x39385c"]
    BB5["Block 5\n0x393630\n0x39363c"]
    BB6["Block 6\n0x39363c\n0x39363c"]
    BB7["Block 7\n0x39363c\n0x39366c"]
    BB8["Block 8\n0x393670\n0x393678"]
    BB9["Block 9\n0x39385c\n0x39385c"]
    BB10["Block 10\n0x39367c\n0x393684"]
    BB11["Block 11\n0x393684\n0x393684"]
    BB12["Block 12\n0x393684\n0x3936ac"]
    BB13["Block 13\n0x3936b0\n0x3936fc"]
    BB14["Block 14\n0x39382c\n0x393838"]
    BB15["Block 15\n0x393864\n0x393870"]
    BB16["Block 16\n0x39383c\n0x393850"]
    BB17["Block 17\n0x393700\n0x393708"]
    BB18["Block 18\n0x3937e8\n0x3937e8"]
    BB19["Block 19\n0x39370c\n0x393710"]
    BB20["Block 20\n0x393714\n0x393720"]
    BB21["Block 21\n0x393720\n0x39372c"]
    BB22["Block 22\n0x39372c\n0x393774"]
    BB23["Block 23\n0x393778\n0x39377c"]
    BB24["Block 24\n0x39383c\n0x393850"]
    BB25["Block 25\n0x393780\n0x39378c"]
    BB26["Block 26\n0x39378c\n0x393798"]
    BB27["Block 27\n0x393798\n0x3937dc"]
    BB28["Block 28\n0x39383c\n0x393850"]
    BB29["Block 29\n0x3937ec\n0x3937f4"]
    BB30["Block 30\n0x393804\n0x393850"]
    BB31["Block 31\n0x3937f8\n0x393850"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB18
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB31
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB28
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB29
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3935f4 | 0x393614 | 0 | 2 |
| 1 | 0x3937e4 | 0x3937e8 | 1 | 1 |
| 2 | 0x393618 | 0x393620 | 1 | 2 |
| 3 | 0x393624 | 0x39362c | 1 | 2 |
| 4 | 0x393854 | 0x39385c | 1 | 1 |
| 5 | 0x393630 | 0x39363c | 1 | 2 |
| 6 | 0x39363c | 0x39363c | 1 | 1 |
| 7 | 0x39363c | 0x39366c | 2 | 2 |
| 8 | 0x393670 | 0x393678 | 1 | 1 |
| 9 | 0x39385c | 0x39385c | 2 | 2 |
| 10 | 0x39367c | 0x393684 | 1 | 2 |
| 11 | 0x393684 | 0x393684 | 1 | 1 |
| 12 | 0x393684 | 0x3936ac | 2 | 1 |
| 13 | 0x3936b0 | 0x3936fc | 3 | 2 |
| 14 | 0x39382c | 0x393838 | 1 | 2 |
| 15 | 0x393864 | 0x393870 | 1 | 0 |
| 16 | 0x39383c | 0x393850 | 1 | 0 |
| 17 | 0x393700 | 0x393708 | 1 | 1 |
| 18 | 0x3937e8 | 0x3937e8 | 2 | 2 |
| 19 | 0x39370c | 0x393710 | 1 | 2 |
| 20 | 0x393714 | 0x393720 | 1 | 2 |
| 21 | 0x393720 | 0x39372c | 1 | 1 |
| 22 | 0x39372c | 0x393774 | 2 | 2 |
| 23 | 0x393778 | 0x39377c | 2 | 2 |
| 24 | 0x39383c | 0x393850 | 1 | 0 |
| 25 | 0x393780 | 0x39378c | 1 | 2 |
| 26 | 0x39378c | 0x393798 | 1 | 1 |
| 27 | 0x393798 | 0x3937dc | 2 | 2 |
| 28 | 0x39383c | 0x393850 | 1 | 0 |
| 29 | 0x3937ec | 0x3937f4 | 3 | 2 |
| 30 | 0x393804 | 0x393850 | 1 | 0 |
| 31 | 0x3937f8 | 0x393850 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x3935f4\n0x393617"]
    BB1["Block 1\n0x393618\n0x393623"]
    BB2["Block 2\n0x393624\n0x39362f"]
    BB3["Block 3\n0x393630\n0x39366f"]
    BB4["Block 4\n0x393670\n0x39367b"]
    BB5["Block 5\n0x39367c\n0x3936af"]
    BB6["Block 6\n0x3936b0\n0x3936ff"]
    BB7["Block 7\n0x393700\n0x39370b"]
    BB8["Block 8\n0x39370c\n0x393713"]
    BB9["Block 9\n0x393714\n0x393777"]
    BB10["Block 10\n0x393778\n0x39377f"]
    BB11["Block 11\n0x393780\n0x3937df"]
    BB12["Block 12\n0x3937e0\n0x3937e3"]
    BB13["Block 13\n0x3937e4\n0x3937eb"]
    BB14["Block 14\n0x3937ec\n0x3937f7"]
    BB15["Block 15\n0x3937f8\n0x393803"]
    BB16["Block 16\n0x393804\n0x39382b"]
    BB17["Block 17\n0x39382c\n0x39383b"]
    BB18["Block 18\n0x39383c\n0x393853"]
    BB19["Block 19\n0x393854\n0x39385f"]
    BB20["Block 20\n0x393860\n0x393863"]
    BB21["Block 21\n0x393864\n0x393873"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"CONDITIONAL JUMP"| BB8
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB5
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3935f4 | 0x393617 | 9 |
| 1 | 0x393618 | 0x393623 | 3 |
| 2 | 0x393624 | 0x39362f | 3 |
| 3 | 0x393630 | 0x39366f | 16 |
| 4 | 0x393670 | 0x39367b | 3 |
| 5 | 0x39367c | 0x3936af | 13 |
| 6 | 0x3936b0 | 0x3936ff | 20 |
| 7 | 0x393700 | 0x39370b | 3 |
| 8 | 0x39370c | 0x393713 | 2 |
| 9 | 0x393714 | 0x393777 | 25 |
| 10 | 0x393778 | 0x39377f | 2 |
| 11 | 0x393780 | 0x3937df | 24 |
| 12 | 0x3937e0 | 0x3937e3 | 1 |
| 13 | 0x3937e4 | 0x3937eb | 2 |
| 14 | 0x3937ec | 0x3937f7 | 3 |
| 15 | 0x3937f8 | 0x393803 | 3 |
| 16 | 0x393804 | 0x39382b | 10 |
| 17 | 0x39382c | 0x39383b | 4 |
| 18 | 0x39383c | 0x393853 | 6 |
| 19 | 0x393854 | 0x39385f | 3 |
| 20 | 0x393860 | 0x393863 | 1 |
| 21 | 0x393864 | 0x393873 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 7 | 8 |
| 9 | 10 |
| 13 | 14 |
| 14 | 15 |
| 13 | 17 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 19 | 23 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 18 | 29 |
| 29 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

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
| call_arg | callee: (ram, 0x31ca40, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32aa50, 8) |
| call_arg | callee: (ram, 0x32d010, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x393954, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32a910, 8) |
| call_arg | callee: (ram, 0x393954, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000074, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x392b84, 8) |
| call_arg | callee: (ram, 0x31b4f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    png_push_read_IDAT["png_push_read_IDAT"]
    png_process_some_data_caller["png_process_some_data"]
    png_process_some_data_caller --> png_push_read_IDAT
    png_process_data_caller["png_process_data"]
    png_process_data_caller --> png_push_read_IDAT
    memcpy_callee["memcpy"]
    png_push_read_IDAT -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    png_push_read_IDAT -->|"call"| memcpy_callee
    png_get_uint_31_callee["png_get_uint_31"]
    png_push_read_IDAT -->|"call"| png_get_uint_31_callee
    png_reset_crc_callee["png_reset_crc"]
    png_push_read_IDAT -->|"call"| png_reset_crc_callee
    png_crc_read_callee["png_crc_read"]
    png_push_read_IDAT -->|"call"| png_crc_read_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_push_read_IDAT -->|"call"| png_calculate_crc_callee
    png_process_IDAT_data_callee["png_process_IDAT_data"]
    png_push_read_IDAT -->|"call"| png_process_IDAT_data_callee
    png_calculate_crc_callee["png_calculate_crc"]
    png_push_read_IDAT -->|"call"| png_calculate_crc_callee
    png_process_IDAT_data_callee["png_process_IDAT_data"]
    png_push_read_IDAT -->|"call"| png_process_IDAT_data_callee
    png_push_save_buffer_callee["png_push_save_buffer"]
    png_push_read_IDAT -->|"call"| png_push_save_buffer_callee
    png_crc_finish_callee["png_crc_finish"]
    png_push_read_IDAT -->|"call"| png_crc_finish_callee
    png_error_callee["png_error"]
    png_push_read_IDAT -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_process_some_data` | `—` | `0x392b18` |
| `png_process_data` | `—` | `0x392a58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x39364c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x393694` | No | Yes | memcpy |
| `png_get_uint_31` | `—` | `0x31ca40` | `0x3936b8` | No | Yes | png_get_uint_31 |
| `png_reset_crc` | `—` | `0x32aa50` | `0x3936c4` | No | Yes | png_reset_crc |
| `png_crc_read` | `—` | `0x32d010` | `0x3936d4` | No | Yes | png_crc_read |
| `png_calculate_crc` | `—` | `0x32a910` | `0x393730` | No | Yes | png_calculate_crc |
| `png_process_IDAT_data` | `—` | `0x393954` | `0x393740` | No | No |  |
| `png_calculate_crc` | `—` | `0x32a910` | `0x39379c` | No | Yes | png_calculate_crc |
| `png_process_IDAT_data` | `—` | `0x393954` | `0x3937ac` | No | No |  |
| `png_push_save_buffer` | `—` | `0x392b84` | `0x3937fc` | No | No |  |
| `png_crc_finish` | `—` | `0x31b4f0` | `0x39380c` | No | Yes | png_crc_finish |
| `png_error` | `—` | `0x32b3a0` | `0x393870` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a0d8` | — | — | INDIRECTION | No | Yes |
| `0x894ba0` | — | — | DATA | No | Yes |
| `0x392ac4` | png_process_data | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x392b38` | png_process_some_data | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | png_push_read_IDAT | — | WRITE | Yes | Yes |
