# Function: `png_set_filter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a6768` |
| **Signature** | `void png_set_filter(png_structrp png_ptr, int method, int filters)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x3a6768` .. `0x3a690f` |

## Function Metadata

**Comment:**

pngwrite.c:1000
DWARF DIE: 188d24
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a6768
 * Signature: void png_set_filter(png_structrp png_ptr, int method, int filters)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_app_error @ 0x3278e0 | (global)
 * CALLEE: png_app_warning @ 0x321e90 | (global)
 * CALLEE: png_malloc @ 0x31b8e0 | (global)
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: uint | uint
 * TYPE: typedef png_byte uchar | typedef png_byte uchar
 * TYPE: ulong | ulong
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngwrite.c:1000
   DWARF DIE: 188d24
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_set_filter(png_structrp png_ptr,int method,int filters)

{
  uint uVar1;
  png_bytep ppVar2;
  png_byte pVar3;
  png_byte pVar4;
  png_uint_32 pVar5;
  ulong uVar6;
  uint uVar7;
  
  pVar3 = (png_byte)filters;
  if (png_ptr != (png_structrp)0x0) {
    if ((method != 0) &&
       (((uint)(method == 0x40) & ((byte)png_ptr->mng_features_permitted & 4) >> 2) == 0)) {
                    /* WARNING: Subroutine does not return */
      png_error(png_ptr,"Unknown custom filter method");
    }
    pVar4 = '\b';
    switch(filters & 0xff) {
    case 1:
      pVar4 = '\x10';
      break;
    case 2:
      pVar4 = ' ';
      break;
    case 3:
      pVar4 = '@';
      break;
    case 4:
      pVar4 = 0x80;
      break;
    case 5:
    case 6:
    case 7:
      png_app_error(png_ptr,"Unknown row filter for method 0");
      pVar4 = '\b';
    }
    png_ptr->do_filter = pVar4;
    if (png_ptr->row_buf != (png_bytep)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int num_filters@[???]
                       Unresolved local var: png_alloc_size_t buf_size@[???] */
      pVar5 = png_ptr->width;
      uVar1 = filters & 0xffffff1f;
      if (png_ptr->height != 1) {
        uVar1 = filters;
      }
      uVar7 = uVar1 & 0xffffff2f;
      if (pVar5 != 1) {
        uVar7 = uVar1;
      }
      if (((uVar7 & 0xe0) != 0) && (png_ptr->prev_row == (png_bytep)0x0)) {
        png_app_warning(png_ptr,"png_set_filter: UP/AVG/PAETH cannot be added after start");
        pVar5 = png_ptr->width;
        uVar7 = uVar7 & 0xffffff1f;
      }
      pVar3 = (png_byte)uVar7;
      uVar6 = (ulong)png_ptr->usr_bit_depth * (ulong)png_ptr->usr_channels;
      if ((uint)uVar6 < 8) {
        uVar6 = uVar6 * pVar5 + 7 >> 3;
      }
      else {
        uVar6 = (uVar6 >> 3) * (ulong)pVar5;
      }
      if (png_ptr->try_row == (png_bytep)0x0) {
        ppVar2 = png_malloc(png_ptr,uVar6 + 1);
        png_ptr->try_row = ppVar2;
      }
      if ((1 < (uVar7 >> 4 & 1) + (uVar7 >> 5 & 1) + (uVar7 >> 6 & 1) + (uVar7 >> 7 & 1)) &&
         (png_ptr->tst_row == (png_bytep)0x0)) {
        ppVar2 = png_malloc(png_ptr,uVar6 + 1);
        png_ptr->tst_row = ppVar2;
      }
    }
    png_ptr->do_filter = pVar3;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a6768` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x3a6780` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3a6780` | **CBRANCH** | `` | `(ram, 0x3a68f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3a6784` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x40, 4)` | Integer equality comparison (==) |
| 4 | `0x3a678c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x3a678c` | **CBRANCH** | `` | `(ram, 0x3a67a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3a6790` | **LOAD** | `(unique, 0x100000df, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x3a6790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x410, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3a6790` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000df, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x3a6794` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Bitwise AND |
| 10 | `0x3a6794` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x3a6798` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x3a6798` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4040, 4), (unique, 0x7f00, 4)` | Bitwise AND |
| 13 | `0x3a6798` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3a679c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x3a679c` | **CBRANCH** | `` | `(ram, 0x3a6900, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3a67a0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0xff, 4)` | Bitwise AND |
| 17 | `0x3a67bc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 18 | `0x3a67c0` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 19 | `0x3a67d0` | **CALL** | `` | `(ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000057, 8)` | Direct function call |
| 20 | `0x3a67d0` | **COPY** | `(unique, 0x10000057, 8)` | `(const, 0x817f84, 8)` | Direct copy/assignment of a value |
| 21 | `0x3a67d4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 22 | `0x3a67d8` | **BRANCH** | `` | `(ram, 0x3a6800, 1)` | Unconditional jump to target address |
| 23 | `0x3a67e4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 24 | `0x3a67e8` | **BRANCH** | `` | `(ram, 0x3a6800, 1)` | Unconditional jump to target address |
| 25 | `0x3a67ec` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 26 | `0x3a67f0` | **BRANCH** | `` | `(ram, 0x3a6800, 1)` | Unconditional jump to target address |
| 27 | `0x3a67f4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| 28 | `0x3a67f8` | **BRANCH** | `` | `(ram, 0x3a6800, 1)` | Unconditional jump to target address |
| 29 | `0x3a67fc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x80, 1)` | Direct copy/assignment of a value |
| 30 | `0x3a6800` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x3a6800` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3a6800` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x260, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3a6804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 34 | `0x3a6804` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29e, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3a6808` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x3a6808` | **CBRANCH** | `` | `(ram, 0x3a68ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3a680c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x3a680c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3a6810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x3a6810` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3a6814` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0xffffff1f, 4)` | Bitwise AND |
| 42 | `0x3a681c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 43 | `0x3a6820` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3a6820` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000eb, 4), (unique, 0x100000ef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3a6820` | **COPY** | `(unique, 0x100000eb, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 46 | `0x3a6820` | **COPY** | `(unique, 0x100000ef, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 47 | `0x3a6824` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x3b200, 4), (const, 0xffffff2f, 4)` | Bitwise AND |
| 48 | `0x3a6828` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 49 | `0x3a682c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3a682c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000e3, 4), (unique, 0x100000e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3a682c` | **COPY** | `(unique, 0x100000e3, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 52 | `0x3a682c` | **COPY** | `(unique, 0x100000e7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 53 | `0x3a6830` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xe0, 4)` | Bitwise AND |
| 54 | `0x3a6834` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 55 | `0x3a6834` | **CBRANCH** | `` | `(ram, 0x3a6858, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3a6838` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x3a6838` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x258, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3a683c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x3a683c` | **CBRANCH** | `` | `(ram, 0x3a6858, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3a684c` | **CALL** | `` | `(ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x1000005f, 8)` | Direct function call |
| 61 | `0x3a684c` | **COPY** | `(unique, 0x1000005f, 8)` | `(const, 0x817fa4, 8)` | Direct copy/assignment of a value |
| 62 | `0x3a6850` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x3a6850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3a6854` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xffffff1f, 4)` | Bitwise AND |
| 65 | `0x3a6858` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x3a6858` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x3a6858` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3a6858` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3a6858` | **SUBPIECE** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x3a6858` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a1, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x3a685c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 72 | `0x3a685c` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x3a685c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2a4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3a6860` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40a0, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x3a6860` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 76 | `0x3a6864` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40a0, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x3a6864` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 78 | `0x3a6868` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x81f00, 4), (unique, 0x81f00, 4)` | Integer addition |
| 79 | `0x3a686c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40a0, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x3a686c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 81 | `0x3a6870` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer multiplication |
| 82 | `0x3a6874` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x81f00, 4)` | Integer addition |
| 83 | `0x3a6878` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(register, 0x40a0, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x3a6878` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 85 | `0x3a687c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4058, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 86 | `0x3a687c` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x3a6880` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x3a6884` | **CBRANCH** | `` | `(ram, 0x3a6894, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3a6888` | **INT_RIGHT** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 90 | `0x3a688c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer multiplication |
| 91 | `0x3a6890` | **BRANCH** | `` | `(ram, 0x3a68a0, 1)` | Unconditional jump to target address |
| 92 | `0x3a6898` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer multiplication |
| 93 | `0x3a6898` | **INT_ADD** | `(register, 0x4040, 8)` | `(unique, 0x51700, 8), (const, 0x7, 8)` | Integer addition |
| 94 | `0x3a689c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Unsigned (logical) right bit shift |
| 95 | `0x3a68a0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x3a68a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3a68a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3a68a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x81f00, 4)` | Integer addition |
| 99 | `0x3a68a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 100 | `0x3a68ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x3a68ac` | **CBRANCH** | `` | `(ram, 0x3a68d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3a68b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x3a68b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3a68bc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 105 | `0x3a68bc` | **CBRANCH** | `` | `(ram, 0x3a68ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3a68c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 107 | `0x3a68cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 108 | `0x3a68cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x3a68d0` | **BRANCH** | `` | `(ram, 0x3a68ec, 1)` | Unconditional jump to target address |
| 110 | `0x3a68dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 111 | `0x3a68e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 112 | `0x3a68e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x268, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3a68e4` | **INT_LESS** | `(unique, 0x10000055, 1)` | `(const, 0x1, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 114 | `0x3a68e8` | **CBRANCH** | `` | `(ram, 0x3a68b8, 1), (unique, 0x10000055, 1)` | Conditional branch based on boolean condition |
| 115 | `0x3a68ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40a0, 1)` | Store value to memory address |
| 116 | `0x3a68ec` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x4010, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3a68ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29e, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3a68fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 119 | `0x3a690c` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000067, 8)` | Direct function call |
| 120 | `0x3a690c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 121 | `0x3a690c` | **COPY** | `(unique, 0x10000067, 8)` | `(const, 0x817fdd, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 27 | 842 | 815 |
| method | (register, 0x4008, 4) | ? | — | 34 | 40 | 6 |
| filters | (register, 0x4010, 4) | ? | — | 52 | 847 | 795 |
| ppVar2 | (register, 0x4000, 8) | ? | — | 300 | 302 | 2 |
| ppVar2 | (register, 0x4000, 8) | ? | — | 269 | 271 | 2 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 123 | 845 | 722 |
| uVar1 | (unique, 0x100000eb, 4) | ? | — | 429 | 846 | 417 |
| uVar1 | (unique, 0x100000ef, 4) | ? | — | 429 | 847 | 418 |
| pVar4 | (register, 0x4040, 1) | ? | — | 97 | 813 | 716 |
| pVar4 | (register, 0x4040, 1) | ? | — | 806 | 813 | 7 |
| pVar4 | (register, 0x4040, 1) | ? | — | 808 | 813 | 5 |
| pVar4 | (register, 0x4040, 1) | ? | — | 809 | 813 | 4 |
| pVar4 | (register, 0x4040, 1) | ? | — | 810 | 813 | 3 |
| pVar4 | (register, 0x4040, 1) | ? | — | 811 | 813 | 2 |
| pVar4 | (register, 0x4040, 1) | ? | — | 812 | 813 | 1 |
| pVar3 | (register, 0x4010, 1) | ? | — | 821 | 823 | 2 |
| pVar3 | (register, 0x40a0, 1) | ? | — | 275 | 823 | 548 |
| pVar3 | (register, 0x40a0, 1) | ? | — | 822 | 823 | 1 |
| uVar6 | (register, 0x4040, 8) | ? | — | 244 | 601 | 357 |
| uVar6 | (register, 0x4040, 8) | ? | — | 230 | 601 | 371 |
| uVar6 | (register, 0x4040, 8) | ? | — | 318 | 601 | 283 |
| uVar6 | (register, 0x4058, 8) | ? | — | 200 | 650 | 450 |
| pVar5 | (unique, 0x48f00, 4) | ? | — | 104 | 720 | 616 |
| pVar5 | (unique, 0x48f00, 4) | ? | — | 159 | 720 | 561 |
| pVar5 | (register, 0x4040, 4) | ? | — | 226 | 720 | 494 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 161 | 743 | 582 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 139 | 743 | 604 |
| uVar7 | (unique, 0x100000e3, 4) | ? | — | 427 | 844 | 417 |
| uVar7 | (unique, 0x100000e7, 4) | ? | — | 427 | 845 | 418 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 170 | 822 | 652 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| method | int | 1 |
| filters | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x3a6820 | INT_AND@0x3a6824, COPY@0x3a682c |
| pVar4 | (register, 0x4040, 1) | 0x3a6800 | STORE@0x3a6804 |
| pVar3 | (register, 0x40a0, 1) | 0x3a68ec | STORE@0x3a68ec |
| uVar6 | (register, 0x4040, 8) | 0x3a68a0 | INT_ADD@0x3a68a8 |
| pVar5 | (register, 0x4040, 4) | 0x3a6858 | INT_ZEXT@0x3a6880 |
| uVar7 | (unique, 0x3b200, 4) | 0x3a682c | INT_AND@0x3a6830, INT_AND@0x3a6854, MULTIEQUAL@0x3a6858, MULTIEQUAL@0x3a6858 |
| uVar7 | (register, 0x40a0, 4) | 0x3a6858 | SUBPIECE@0x3a6858, INT_RIGHT@0x3a6860, INT_RIGHT@0x3a6864, INT_RIGHT@0x3a686c, INT_RIGH... |

### SSA Def-Use Graph

Nodes: 30 | Edges: 94

## Decompiler AST

Nodes: 273 | Edges: 272

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a6768 | — |
| block_1 | BlockNode | B1 | 0x3a6784 | — |
| block_2 | BlockNode | B2 | 0x3a6790 | — |
| block_3 | BlockNode | B3 | 0x3a6900 | — |
| block_4 | BlockNode | B4 | 0x3a67a0 | — |
| block_5 | BlockNode | B5 | 0x3a67c4 | — |
| block_6 | BlockNode | B6 | 0x3a67fc | — |
| block_7 | BlockNode | B7 | 0x3a67f4 | — |
| block_8 | BlockNode | B8 | 0x3a67ec | — |
| block_9 | BlockNode | B9 | 0x3a67e4 | — |
| block_10 | BlockNode | B10 | 0x3a6800 | — |
| block_11 | BlockNode | B11 | 0x3a680c | — |
| block_12 | BlockNode | B12 | 0x3a6820 | — |
| block_13 | BlockNode | B13 | 0x3a6820 | — |
| block_14 | BlockNode | B14 | 0x3a682c | — |
| block_15 | BlockNode | B15 | 0x3a682c | — |
| block_16 | BlockNode | B16 | 0x3a6838 | — |
| block_17 | BlockNode | B17 | 0x3a6840 | — |
| block_18 | BlockNode | B18 | 0x3a6858 | — |
| block_19 | BlockNode | B19 | 0x3a6894 | — |
| block_20 | BlockNode | B20 | 0x3a6888 | — |
| block_21 | BlockNode | B21 | 0x3a68a0 | — |
| block_22 | BlockNode | B22 | 0x3a68d4 | — |
| block_23 | BlockNode | B23 | 0x3a68e8 | — |
| block_24 | BlockNode | B24 | 0x3a68b8 | — |
| block_25 | BlockNode | B25 | 0x3a68c0 | — |
| block_26 | BlockNode | B26 | 0x3a68ec | — |
| block_27 | BlockNode | B27 | 0x3a68f0 | — |
| stmt_0 | StmtNode | assignment | 0x3a6768 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a6780 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3a6780 | 2 |
| expr_5 | ExprNode | None (ram, 0x3a68f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a6784 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x40, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a678c | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3a678c | 5 |
| expr_11 | ExprNode | None (ram, 0x3a67a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3a6790 | 6 |
| expr_13 | ExprNode | (unique, 0x100000df, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a6790 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x410, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a6790 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000df, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a6794 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0x4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a6794 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a6798 | 11 |
| expr_23 | ExprNode | (unique, 0x7f00, 4) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a6798 | 12 |
| expr_25 | ExprNode | (unique, 0x24900, 4) (register, 0x4040, 4), (unique, 0x7f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a6798 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a679c | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3a679c | 15 |
| expr_31 | ExprNode | None (ram, 0x3a6900, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a67a0 | 16 |
| expr_33 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0xff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3a67bc | 17 |
| expr_35 | ExprNode | (register, 0x4040, 1) (const, 0x8, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x3a67c0 | 18 |
| expr_37 | ExprNode | None (unique, 0x24300, 4) | — | — |
| stmt_38 | StmtNode | call | 0x3a67d0 | 19 |
| expr_39 | ExprNode | None (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000057, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a67d0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000057, 8) (const, 0x817f84, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a67d4 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 1) (const, 0x8, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x3a67d8 | 22 |
| expr_45 | ExprNode | None (ram, 0x3a6800, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a67e4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 1) (const, 0x10, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x3a67e8 | 24 |
| expr_49 | ExprNode | None (ram, 0x3a6800, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a67ec | 25 |
| expr_51 | ExprNode | (register, 0x4040, 1) (const, 0x20, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x3a67f0 | 26 |
| expr_53 | ExprNode | None (ram, 0x3a6800, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3a67f4 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 1) (const, 0x40, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x3a67f8 | 28 |
| expr_57 | ExprNode | None (ram, 0x3a6800, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3a67fc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 1) (const, 0x80, 1) | — | — |
| stmt_60 | StmtNode | load | 0x3a6800 | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3a6800 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1), (register... | — | — |
| stmt_64 | StmtNode | assignment | 0x3a6800 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x260, 8) | — | — |
| stmt_66 | StmtNode | store | 0x3a6804 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a6804 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29e, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3a6808 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3a6808 | 36 |
| expr_73 | ExprNode | None (ram, 0x3a68ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | load | 0x3a680c | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a680c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3a6810 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a6810 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a6814 | 41 |
| expr_83 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0xffffff1f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a681c | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3a6820 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3a6820 | 44 |
| expr_89 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000eb, 4), (unique, 0x100000ef, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a6820 | 45 |
| expr_91 | ExprNode | (unique, 0x100000eb, 4) (unique, 0x24300, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a6820 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ef, 4) (register, 0x4010, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3a6824 | 47 |
| expr_95 | ExprNode | (unique, 0x24900, 4) (unique, 0x3b200, 4), (const, 0xffffff2f, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a6828 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x3a682c | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a682c | 50 |
| expr_101 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000e3, 4), (unique, 0x100000e7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3a682c | 51 |
| expr_103 | ExprNode | (unique, 0x100000e3, 4) (unique, 0x24900, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a682c | 52 |
| expr_105 | ExprNode | (unique, 0x100000e7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3a6830 | 53 |
| expr_107 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xe0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a6834 | 54 |
| expr_109 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x3a6834 | 55 |
| expr_111 | ExprNode | None (ram, 0x3a6858, 1), (unique, 0x31500, 1) | — | — |
| stmt_112 | StmtNode | load | 0x3a6838 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a6838 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x258, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a683c | 58 |
| expr_117 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x3a683c | 59 |
| expr_119 | ExprNode | None (ram, 0x3a6858, 1), (unique, 0x31400, 1) | — | — |
| stmt_120 | StmtNode | call | 0x3a684c | 60 |
| expr_121 | ExprNode | None (ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x1000005f, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a684c | 61 |
| expr_123 | ExprNode | (unique, 0x1000005f, 8) (const, 0x817fa4, 8) | — | — |
| stmt_124 | StmtNode | load | 0x3a6850 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a6850 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x230, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a6854 | 64 |
| expr_129 | ExprNode | (unique, 0x24300, 4) (unique, 0x3b200, 4), (const, 0xffffff1f, 4) | — | — |
| stmt_130 | StmtNode | load | 0x3a6858 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3a6858 | 66 |
| expr_133 | ExprNode | (register, 0x4058, 8) (unique, 0x4a100, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a6858 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_136 | StmtNode | assignment | 0x3a6858 | 68 |
| expr_137 | ExprNode | (register, 0x40a0, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x3a6858 | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a6858 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a1, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3a685c | 71 |
| expr_143 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a685c | 72 |
| expr_145 | ExprNode | (register, 0x4060, 8) (unique, 0x4a100, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3a685c | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2a4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a6860 | 74 |
| expr_149 | ExprNode | (unique, 0x81900, 4) (register, 0x40a0, 4), (const, 0x4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3a6860 | 75 |
| expr_151 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3a6864 | 76 |
| expr_153 | ExprNode | (unique, 0x81900, 4) (register, 0x40a0, 4), (const, 0x5, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3a6864 | 77 |
| expr_155 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3a6868 | 78 |
| expr_157 | ExprNode | (unique, 0x23d00, 4) (unique, 0x81f00, 4), (unique, 0x81f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3a686c | 79 |
| expr_159 | ExprNode | (unique, 0x81900, 4) (register, 0x40a0, 4), (const, 0x6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a686c | 80 |
| expr_161 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a6870 | 81 |
| expr_163 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4060, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a6874 | 82 |
| expr_165 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x81f00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3a6878 | 83 |
| expr_167 | ExprNode | (unique, 0x81900, 4) (register, 0x40a0, 4), (const, 0x7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a6878 | 84 |
| expr_169 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a687c | 85 |
| expr_171 | ExprNode | (register, 0x105, 1) (register, 0x4058, 4), (const, 0x8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a687c | 86 |
| expr_173 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3a6880 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x3a6884 | 88 |
| expr_177 | ExprNode | None (ram, 0x3a6894, 1), (register, 0x105, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3a6888 | 89 |
| expr_179 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x3, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3a688c | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x3a6890 | 91 |
| expr_183 | ExprNode | None (ram, 0x3a68a0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3a6898 | 92 |
| expr_185 | ExprNode | (unique, 0x51700, 8) (register, 0x4058, 8), (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3a6898 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (unique, 0x51700, 8), (const, 0x7, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a689c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_190 | StmtNode | load | 0x3a68a0 | 95 |
| expr_191 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3a68a0 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a68a0 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x268, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3a68a4 | 98 |
| expr_197 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x81f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a68a8 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3a68ac | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x3a68ac | 101 |
| expr_203 | ExprNode | None (ram, 0x3a68d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | load | 0x3a68b8 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a68b8 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x270, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a68bc | 104 |
| expr_209 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x3a68bc | 105 |
| expr_211 | ExprNode | None (ram, 0x3a68ec, 1), (unique, 0x31400, 1) | — | — |
| stmt_212 | StmtNode | call | 0x3a68c8 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_214 | StmtNode | store | 0x3a68cc | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3a68cc | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x270, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x3a68d0 | 109 |
| expr_219 | ExprNode | None (ram, 0x3a68ec, 1) | — | — |
| stmt_220 | StmtNode | call | 0x3a68dc | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_222 | StmtNode | store | 0x3a68e0 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3a68e0 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x268, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3a68e4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000055, 1) (const, 0x1, 4), (unique, 0x23d00, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x3a68e8 | 114 |
| expr_229 | ExprNode | None (ram, 0x3a68b8, 1), (unique, 0x10000055, 1) | — | — |
| stmt_230 | StmtNode | store | 0x3a68ec | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40a0, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3a68ec | 116 |
| expr_233 | ExprNode | (register, 0x40a0, 1) (register, 0x4010, 1), (register, 0x40a0, 1), (register... | — | — |
| stmt_234 | StmtNode | assignment | 0x3a68ec | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29e, 8) | — | — |
| stmt_236 | StmtNode | return | 0x3a68fc | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | call | 0x3a690c | 119 |
| expr_239 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000067, 8) | — | — |
| stmt_240 | StmtNode | return | 0x3a690c | 120 |
| expr_241 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3a690c | 121 |
| expr_243 | ExprNode | (unique, 0x10000067, 8) (const, 0x817fdd, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a6768 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x3a6780 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3a6780 | if ((unique, 0x31600, 1)) goto (ram, 0x3a68f0, 1) |  | (ram, 0x3a68f0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3a6784 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x40, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x40, 4) | inferred |
| 4 | 0x3a678c | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3a678c | if ((unique, 0x31500, 1)) goto (ram, 0x3a67a0, 1) |  | (ram, 0x3a67a0, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3a6790 | (unique, 0x100000df, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000df, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x3a6790 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x410, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x410, 8) | inferred |
| 8 | 0x3a6790 | (unique, 0x4a100, 1) = subpiece((unique, 0x100000df, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000df, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3a6794 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0x4, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0x4, 4) | inferred |
| 10 | 0x3a6794 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x3a6798 | (unique, 0x7f00, 4) = int_right((unique, 0x24300, 4), (const, 0x2, 4)) | (unique, 0x7f00, 4) | (unique, 0x24300, 4), (const, 0x2, 4) | inferred |
| 12 | 0x3a6798 | (unique, 0x24900, 4) = int_and((register, 0x4040, 4), (unique, 0x7f00, 4)) | (unique, 0x24900, 4) | (register, 0x4040, 4), (unique, 0x7f00, 4) | inferred |
| 13 | 0x3a6798 | (register, 0x4040, 4) = int_zext((register, 0x108, 1)) | (register, 0x4040, 4) | (register, 0x108, 1) | inferred |
| 14 | 0x3a679c | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 15 | 0x3a679c | if ((unique, 0x31500, 1)) goto (ram, 0x3a6900, 1) |  | (ram, 0x3a6900, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x3a67a0 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0xff, 4) | inferred |
| 17 | 0x3a67bc | (register, 0x4040, 1) = copy((const, 0x8, 1)) | (register, 0x4040, 1) | (const, 0x8, 1) | inferred |
| 18 | 0x3a67c0 | goto *((unique, 0x24300, 4)) |  | (unique, 0x24300, 4) | inferred |
| 19 | 0x3a67d0 | (ram, 0x3278e0, 8)((register, 0x4000, 8), (unique, 0x10000057, 8)) |  | (ram, 0x3278e0, 8), (register, 0x4000, 8), (unique, 0x10000057, 8) | inferred |
| 20 | 0x3a67d0 | (unique, 0x10000057, 8) = copy((const, 0x817f84, 8)) | (unique, 0x10000057, 8) | (const, 0x817f84, 8) | inferred |
| 21 | 0x3a67d4 | (register, 0x4040, 1) = copy((const, 0x8, 1)) | (register, 0x4040, 1) | (const, 0x8, 1) | inferred |
| 22 | 0x3a67d8 | branch((ram, 0x3a6800, 1)) |  | (ram, 0x3a6800, 1) | inferred |
| 23 | 0x3a67e4 | (register, 0x4040, 1) = copy((const, 0x10, 1)) | (register, 0x4040, 1) | (const, 0x10, 1) | inferred |
| 24 | 0x3a67e8 | branch((ram, 0x3a6800, 1)) |  | (ram, 0x3a6800, 1) | inferred |
| 25 | 0x3a67ec | (register, 0x4040, 1) = copy((const, 0x20, 1)) | (register, 0x4040, 1) | (const, 0x20, 1) | inferred |
| 26 | 0x3a67f0 | branch((ram, 0x3a6800, 1)) |  | (ram, 0x3a6800, 1) | inferred |
| 27 | 0x3a67f4 | (register, 0x4040, 1) = copy((const, 0x40, 1)) | (register, 0x4040, 1) | (const, 0x40, 1) | inferred |
| 28 | 0x3a67f8 | branch((ram, 0x3a6800, 1)) |  | (ram, 0x3a6800, 1) | inferred |
| 29 | 0x3a67fc | (register, 0x4040, 1) = copy((const, 0x80, 1)) | (register, 0x4040, 1) | (const, 0x80, 1) | inferred |
| 30 | 0x3a6800 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x3a6800 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)... | inferred |
| 32 | 0x3a6800 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x260, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x260, 8) | inferred |
| 33 | 0x3a6804 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 34 | 0x3a6804 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29e, 8) | inferred |
| 35 | 0x3a6808 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3a6808 | if ((unique, 0x31600, 1)) goto (ram, 0x3a68ec, 1) |  | (ram, 0x3a68ec, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x3a680c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x3a680c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 39 | 0x3a6810 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x3a6810 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 41 | 0x3a6814 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0xffffff1f, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0xffffff1f, 4) | inferred |
| 42 | 0x3a681c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 43 | 0x3a6820 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x3a6820 | (unique, 0x3b200, 4) = phi((unique, 0x100000eb, 4), (unique, 0x100000ef, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000eb, 4), (unique, 0x100000ef, 4) | inferred |
| 45 | 0x3a6820 | (unique, 0x100000eb, 4) = copy((unique, 0x24300, 4)) | (unique, 0x100000eb, 4) | (unique, 0x24300, 4) | inferred |
| 46 | 0x3a6820 | (unique, 0x100000ef, 4) = copy((register, 0x4010, 4)) | (unique, 0x100000ef, 4) | (register, 0x4010, 4) | inferred |
| 47 | 0x3a6824 | (unique, 0x24900, 4) = int_and((unique, 0x3b200, 4), (const, 0xffffff2f, 4)) | (unique, 0x24900, 4) | (unique, 0x3b200, 4), (const, 0xffffff2f, 4) | inferred |
| 48 | 0x3a6828 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 49 | 0x3a682c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x3a682c | (unique, 0x3b200, 4) = phi((unique, 0x100000e3, 4), (unique, 0x100000e7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000e3, 4), (unique, 0x100000e7, 4) | inferred |
| 51 | 0x3a682c | (unique, 0x100000e3, 4) = copy((unique, 0x24900, 4)) | (unique, 0x100000e3, 4) | (unique, 0x24900, 4) | inferred |
| 52 | 0x3a682c | (unique, 0x100000e7, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000e7, 4) | (unique, 0x3b200, 4) | inferred |
| 53 | 0x3a6830 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xe0, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xe0, 4) | inferred |
| 54 | 0x3a6834 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 55 | 0x3a6834 | if ((unique, 0x31500, 1)) goto (ram, 0x3a6858, 1) |  | (ram, 0x3a6858, 1), (unique, 0x31500, 1) | inferred |
| 56 | 0x3a6838 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x3a6838 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x258, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x258, 8) | inferred |
| 58 | 0x3a683c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 59 | 0x3a683c | if ((unique, 0x31400, 1)) goto (ram, 0x3a6858, 1) |  | (ram, 0x3a6858, 1), (unique, 0x31400, 1) | inferred |
| 60 | 0x3a684c | (ram, 0x321e90, 8)((register, 0x4000, 8), (unique, 0x1000005f, 8)) |  | (ram, 0x321e90, 8), (register, 0x4000, 8), (unique, 0x1000005f, 8) | inferred |
| 61 | 0x3a684c | (unique, 0x1000005f, 8) = copy((const, 0x817fa4, 8)) | (unique, 0x1000005f, 8) | (const, 0x817fa4, 8) | inferred |
| 62 | 0x3a6850 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x3a6850 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x230, 8) | inferred |
| 64 | 0x3a6854 | (unique, 0x24300, 4) = int_and((unique, 0x3b200, 4), (const, 0xffffff1f, 4)) | (unique, 0x24300, 4) | (unique, 0x3b200, 4), (const, 0xffffff1f, 4) | inferred |
| 65 | 0x3a6858 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x3a6858 | (register, 0x4058, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 8) | (unique, 0x4a100, 1) | inferred |
| 67 | 0x3a6858 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 68 | 0x3a6858 | (register, 0x40a0, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x24300, 4)) | (register, 0x40a0, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x24300, 4) | inferred |
| 69 | 0x3a6858 | (register, 0x40a0, 1) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (register, 0x40a0, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 70 | 0x3a6858 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a1, 8) | inferred |
| 71 | 0x3a685c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 72 | 0x3a685c | (register, 0x4060, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 8) | (unique, 0x4a100, 1) | inferred |
| 73 | 0x3a685c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2a4, 8) | inferred |
| 74 | 0x3a6860 | (unique, 0x81900, 4) = int_right((register, 0x40a0, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (register, 0x40a0, 4), (const, 0x4, 4) | inferred |
| 75 | 0x3a6860 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 76 | 0x3a6864 | (unique, 0x81900, 4) = int_right((register, 0x40a0, 4), (const, 0x5, 4)) | (unique, 0x81900, 4) | (register, 0x40a0, 4), (const, 0x5, 4) | inferred |
| 77 | 0x3a6864 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 78 | 0x3a6868 | (unique, 0x23d00, 4) = (unique, 0x81f00, 4) + (unique, 0x81f00, 4) | (unique, 0x23d00, 4) | (unique, 0x81f00, 4), (unique, 0x81f00, 4) | exact |
| 79 | 0x3a686c | (unique, 0x81900, 4) = int_right((register, 0x40a0, 4), (const, 0x6, 4)) | (unique, 0x81900, 4) | (register, 0x40a0, 4), (const, 0x6, 4) | inferred |
| 80 | 0x3a686c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 81 | 0x3a6870 | (register, 0x4058, 8) = int_mult((register, 0x4058, 8), (register, 0x4060, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4060, 8) | inferred |
| 82 | 0x3a6874 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x81f00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x81f00, 4) | exact |
| 83 | 0x3a6878 | (unique, 0x81900, 4) = int_right((register, 0x40a0, 4), (const, 0x7, 4)) | (unique, 0x81900, 4) | (register, 0x40a0, 4), (const, 0x7, 4) | inferred |
| 84 | 0x3a6878 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 85 | 0x3a687c | (register, 0x105, 1) = int_less((register, 0x4058, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (register, 0x4058, 4), (const, 0x8, 4) | inferred |
| 86 | 0x3a687c | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 87 | 0x3a6880 | (register, 0x4040, 8) = int_zext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 88 | 0x3a6884 | if ((register, 0x105, 1)) goto (ram, 0x3a6894, 1) |  | (ram, 0x3a6894, 1), (register, 0x105, 1) | inferred |
| 89 | 0x3a6888 | (register, 0x4058, 8) = int_right((register, 0x4058, 8), (const, 0x3, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x3, 8) | inferred |
| 90 | 0x3a688c | (register, 0x4040, 8) = int_mult((register, 0x4058, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 91 | 0x3a6890 | branch((ram, 0x3a68a0, 1)) |  | (ram, 0x3a68a0, 1) | inferred |
| 92 | 0x3a6898 | (unique, 0x51700, 8) = int_mult((register, 0x4058, 8), (register, 0x4040, 8)) | (unique, 0x51700, 8) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 93 | 0x3a6898 | (register, 0x4040, 8) = (unique, 0x51700, 8) + (const, 0x7, 8) | (register, 0x4040, 8) | (unique, 0x51700, 8), (const, 0x7, 8) | exact |
| 94 | 0x3a689c | (register, 0x4040, 8) = int_right((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 95 | 0x3a68a0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x3a68a0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 97 | 0x3a68a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x268, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x268, 8) | inferred |
| 98 | 0x3a68a4 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x81f00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x81f00, 4) | exact |
| 99 | 0x3a68a8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 100 | 0x3a68ac | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 101 | 0x3a68ac | if ((unique, 0x31600, 1)) goto (ram, 0x3a68d4, 1) |  | (ram, 0x3a68d4, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x3a68b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x3a68b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x270, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x270, 8) | inferred |
| 104 | 0x3a68bc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x3a68bc | if ((unique, 0x31400, 1)) goto (ram, 0x3a68ec, 1) |  | (ram, 0x3a68ec, 1), (unique, 0x31400, 1) | inferred |
| 106 | 0x3a68c8 | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 107 | 0x3a68cc | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 108 | 0x3a68cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x270, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x270, 8) | inferred |
| 109 | 0x3a68d0 | branch((ram, 0x3a68ec, 1)) |  | (ram, 0x3a68ec, 1) | inferred |
| 110 | 0x3a68dc | (register, 0x4000, 8) = (ram, 0x31b8e0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31b8e0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 111 | 0x3a68e0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 112 | 0x3a68e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x268, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x268, 8) | inferred |
| 113 | 0x3a68e4 | (unique, 0x10000055, 1) = int_less((const, 0x1, 4), (unique, 0x23d00, 4)) | (unique, 0x10000055, 1) | (const, 0x1, 4), (unique, 0x23d00, 4) | inferred |
| 114 | 0x3a68e8 | if ((unique, 0x10000055, 1)) goto (ram, 0x3a68b8, 1) |  | (ram, 0x3a68b8, 1), (unique, 0x10000055, 1) | inferred |
| 115 | 0x3a68ec | *((unique, 0xbc00, 8)) = (register, 0x40a0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x40a0, 1) | exact |
| 116 | 0x3a68ec | (register, 0x40a0, 1) = phi((register, 0x4010, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x4010, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)... | inferred |
| 117 | 0x3a68ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29e, 8) | inferred |
| 118 | 0x3a68fc | return  |  | (const, 0x0, 8) | inferred |
| 119 | 0x3a690c | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x10000067, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x10000067, 8) | inferred |
| 120 | 0x3a690c | return  |  | (const, 0x1, 4) | inferred |
| 121 | 0x3a690c | (unique, 0x10000067, 8) = copy((const, 0x817fdd, 8)) | (unique, 0x10000067, 8) | (const, 0x817fdd, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6768\n0x3a6780"]
    BB1["Block 1\n0x3a6784\n0x3a678c"]
    BB2["Block 2\n0x3a6790\n0x3a679c"]
    BB3["Block 3\n0x3a6900\n0x3a690c"]
    BB4["Block 4\n0x3a67a0\n0x3a67c0"]
    BB5["Block 5\n0x3a67c4\n0x3a67d8"]
    BB6["Block 6\n0x3a67fc\n0x3a67fc"]
    BB7["Block 7\n0x3a67f4\n0x3a67f8"]
    BB8["Block 8\n0x3a67ec\n0x3a67f0"]
    BB9["Block 9\n0x3a67e4\n0x3a67e8"]
    BB10["Block 10\n0x3a6800\n0x3a6808"]
    BB11["Block 11\n0x3a680c\n0x3a6820"]
    BB12["Block 12\n0x3a6820\n0x3a6820"]
    BB13["Block 13\n0x3a6820\n0x3a682c"]
    BB14["Block 14\n0x3a682c\n0x3a682c"]
    BB15["Block 15\n0x3a682c\n0x3a6834"]
    BB16["Block 16\n0x3a6838\n0x3a683c"]
    BB17["Block 17\n0x3a6840\n0x3a6854"]
    BB18["Block 18\n0x3a6858\n0x3a6884"]
    BB19["Block 19\n0x3a6894\n0x3a689c"]
    BB20["Block 20\n0x3a6888\n0x3a6890"]
    BB21["Block 21\n0x3a68a0\n0x3a68ac"]
    BB22["Block 22\n0x3a68d4\n0x3a68e8"]
    BB23["Block 23\n0x3a68e8\n0x3a68e8"]
    BB24["Block 24\n0x3a68b8\n0x3a68bc"]
    BB25["Block 25\n0x3a68c0\n0x3a68d0"]
    BB26["Block 26\n0x3a68ec\n0x3a68ec"]
    BB27["Block 27\n0x3a68f0\n0x3a68fc"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"switch case"| BB10
    BB4 -->|"switch case"| BB9
    BB4 -->|"switch case"| BB8
    BB4 -->|"switch case"| BB7
    BB4 -->|"switch case"| BB6
    BB4 -->|"switch case"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB26
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a6768 | 0x3a6780 | 0 | 2 |
| 1 | 0x3a6784 | 0x3a678c | 1 | 2 |
| 2 | 0x3a6790 | 0x3a679c | 1 | 2 |
| 3 | 0x3a6900 | 0x3a690c | 1 | 0 |
| 4 | 0x3a67a0 | 0x3a67c0 | 2 | 6 |
| 5 | 0x3a67c4 | 0x3a67d8 | 1 | 1 |
| 6 | 0x3a67fc | 0x3a67fc | 1 | 1 |
| 7 | 0x3a67f4 | 0x3a67f8 | 1 | 1 |
| 8 | 0x3a67ec | 0x3a67f0 | 1 | 1 |
| 9 | 0x3a67e4 | 0x3a67e8 | 1 | 1 |
| 10 | 0x3a6800 | 0x3a6808 | 6 | 2 |
| 11 | 0x3a680c | 0x3a6820 | 1 | 2 |
| 12 | 0x3a6820 | 0x3a6820 | 1 | 1 |
| 13 | 0x3a6820 | 0x3a682c | 2 | 2 |
| 14 | 0x3a682c | 0x3a682c | 1 | 1 |
| 15 | 0x3a682c | 0x3a6834 | 2 | 2 |
| 16 | 0x3a6838 | 0x3a683c | 1 | 2 |
| 17 | 0x3a6840 | 0x3a6854 | 1 | 1 |
| 18 | 0x3a6858 | 0x3a6884 | 3 | 2 |
| 19 | 0x3a6894 | 0x3a689c | 1 | 1 |
| 20 | 0x3a6888 | 0x3a6890 | 1 | 1 |
| 21 | 0x3a68a0 | 0x3a68ac | 2 | 2 |
| 22 | 0x3a68d4 | 0x3a68e8 | 1 | 1 |
| 23 | 0x3a68e8 | 0x3a68e8 | 2 | 2 |
| 24 | 0x3a68b8 | 0x3a68bc | 1 | 2 |
| 25 | 0x3a68c0 | 0x3a68d0 | 1 | 1 |
| 26 | 0x3a68ec | 0x3a68ec | 4 | 1 |
| 27 | 0x3a68f0 | 0x3a68fc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6768\n0x3a6783"]
    BB1["Block 1\n0x3a6784\n0x3a678f"]
    BB2["Block 2\n0x3a6790\n0x3a679f"]
    BB3["Block 3\n0x3a67a0\n0x3a67ab"]
    BB4["Block 4\n0x3a67ac\n0x3a67bf"]
    BB5["Block 5\n0x3a67c0\n0x3a67c3"]
    BB6["Block 6\n0x3a67c4\n0x3a67db"]
    BB7["Block 7\n0x3a67dc\n0x3a67e3"]
    BB8["Block 8\n0x3a67e4\n0x3a67eb"]
    BB9["Block 9\n0x3a67ec\n0x3a67f3"]
    BB10["Block 10\n0x3a67f4\n0x3a67fb"]
    BB11["Block 11\n0x3a67fc\n0x3a67ff"]
    BB12["Block 12\n0x3a6800\n0x3a680b"]
    BB13["Block 13\n0x3a680c\n0x3a6837"]
    BB14["Block 14\n0x3a6838\n0x3a683f"]
    BB15["Block 15\n0x3a6840\n0x3a6857"]
    BB16["Block 16\n0x3a6858\n0x3a6887"]
    BB17["Block 17\n0x3a6888\n0x3a6893"]
    BB18["Block 18\n0x3a6894\n0x3a689f"]
    BB19["Block 19\n0x3a68a0\n0x3a68af"]
    BB20["Block 20\n0x3a68b0\n0x3a68b7"]
    BB21["Block 21\n0x3a68b8\n0x3a68bf"]
    BB22["Block 22\n0x3a68c0\n0x3a68d3"]
    BB23["Block 23\n0x3a68d4\n0x3a68eb"]
    BB24["Block 24\n0x3a68ec\n0x3a68ef"]
    BB25["Block 25\n0x3a68f0\n0x3a68ff"]
    BB26["Block 26\n0x3a6900\n0x3a690f"]
    BB0 -->|"CONDITIONAL JUMP"| BB25
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB26
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB12
    BB5 -->|"COMPUTED JUMP"| BB8
    BB5 -->|"COMPUTED JUMP"| BB9
    BB5 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"COMPUTED JUMP"| BB11
    BB5 -->|"COMPUTED JUMP"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB24
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"CONDITIONAL JUMP"| BB21
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a6768 | 0x3a6783 | 7 |
| 1 | 0x3a6784 | 0x3a678f | 3 |
| 2 | 0x3a6790 | 0x3a679f | 4 |
| 3 | 0x3a67a0 | 0x3a67ab | 3 |
| 4 | 0x3a67ac | 0x3a67bf | 5 |
| 5 | 0x3a67c0 | 0x3a67c3 | 1 |
| 6 | 0x3a67c4 | 0x3a67db | 6 |
| 7 | 0x3a67dc | 0x3a67e3 | 2 |
| 8 | 0x3a67e4 | 0x3a67eb | 2 |
| 9 | 0x3a67ec | 0x3a67f3 | 2 |
| 10 | 0x3a67f4 | 0x3a67fb | 2 |
| 11 | 0x3a67fc | 0x3a67ff | 1 |
| 12 | 0x3a6800 | 0x3a680b | 3 |
| 13 | 0x3a680c | 0x3a6837 | 11 |
| 14 | 0x3a6838 | 0x3a683f | 2 |
| 15 | 0x3a6840 | 0x3a6857 | 6 |
| 16 | 0x3a6858 | 0x3a6887 | 12 |
| 17 | 0x3a6888 | 0x3a6893 | 3 |
| 18 | 0x3a6894 | 0x3a689f | 3 |
| 19 | 0x3a68a0 | 0x3a68af | 4 |
| 20 | 0x3a68b0 | 0x3a68b7 | 2 |
| 21 | 0x3a68b8 | 0x3a68bf | 2 |
| 22 | 0x3a68c0 | 0x3a68d3 | 5 |
| 23 | 0x3a68d4 | 0x3a68eb | 6 |
| 24 | 0x3a68ec | 0x3a68ef | 1 |
| 25 | 0x3a68f0 | 0x3a68ff | 4 |
| 26 | 0x3a6900 | 0x3a690f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 9 |
| 4 | 10 |
| 10 | 11 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 4 | — | 6 | 0..5 | 10, 9, 8, 7, 6, 5 | out_edges=6 |
| jump_table_candidate | 4 | 0x3a67c0 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | method | int |
| parameter | filters | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3278e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x321e90, 8) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b8e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_set_filter["png_set_filter"]
    png_image_write_main_caller["png_image_write_main"]
    png_image_write_main_caller --> png_set_filter
    png_app_error_callee["png_app_error"]
    png_set_filter -->|"call"| png_app_error_callee
    png_app_warning_callee["png_app_warning"]
    png_set_filter -->|"call"| png_app_warning_callee
    png_malloc_callee["png_malloc"]
    png_set_filter -->|"call"| png_malloc_callee
    png_malloc_callee["png_malloc"]
    png_set_filter -->|"call"| png_malloc_callee
    png_error_callee["png_error"]
    png_set_filter -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_image_write_main` | `—` | `0x3a7000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_app_error` | `—` | `0x3278e0` | `0x3a67d0` | No | Yes | png_app_error |
| `png_app_warning` | `—` | `0x321e90` | `0x3a684c` | No | Yes | png_app_warning |
| `png_malloc` | `—` | `0x31b8e0` | `0x3a68c8` | No | Yes | png_malloc |
| `png_malloc` | `—` | `0x31b8e0` | `0x3a68dc` | No | Yes | png_malloc |
| `png_error` | `—` | `0x32b3a0` | `0x3a690c` | No | Yes | png_error |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a710` | — | — | INDIRECTION | No | Yes |
| `0x896550` | — | — | DATA | No | Yes |
| `0x3a77c0` | png_image_write_main | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_set_filter | — | WRITE | Yes | Yes |
