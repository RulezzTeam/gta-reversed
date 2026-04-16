# Function: `png_image_read_header`

| Property | Value |
| -------- | ----- |
| **Address** | `0x395a80` |
| **Signature** | `int png_image_read_header(png_voidp argument)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x395a80` .. `0x395b77` |

## Function Metadata

**Comment:**

pngread.c:1401
DWARF DIE: 176a4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x395a80
 * Signature: int png_image_read_header(png_voidp argument)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_benign_errors @ 0x32af10 | (global)
 * CALLEE: png_read_info @ 0x394478 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: uint | uint
 * TYPE: typedef png_voidp void * | typedef png_voidp void
 * TYPE: byte | byte
 */

/* pngread.c:1401
   DWARF DIE: 176a4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_image_read_header(png_voidp argument)

{
  uint uVar1;
  png_structrp png_ptr;
  png_inforp info_ptr;
  byte bVar2;
  uint uVar3;
  
                    /* Unresolved local var: png_imagep image@[???]
                       Unresolved local var: png_structrp png_ptr@[???]
                       Unresolved local var: png_inforp info_ptr@[???] */
  png_ptr = (png_structrp)**(undefined8 **)argument;
  info_ptr = (png_inforp)(*(undefined8 **)argument)[1];
  png_set_benign_errors(png_ptr,1);
  png_read_info(png_ptr,info_ptr);
  *(png_uint_32 *)((long)argument + 0xc) = png_ptr->width;
  *(png_uint_32 *)((long)argument + 0x10) = png_ptr->height;
                    /* Begin: lexical_block_0
                       Unresolved local var: png_uint_32 format@[???]
                       Begin: inline png_uint_32 png_image_format(png_structrp png_ptr) */
  bVar2 = png_ptr->color_type;
  if ((bVar2 >> 2 & 1) == 0) {
    uVar3 = (uint)(png_ptr->num_trans != 0) | bVar2 & 2;
  }
  else {
    uVar3 = bVar2 & 2 | 1;
  }
  uVar1 = uVar3 | 4;
  if (png_ptr->bit_depth != '\x10') {
    uVar1 = uVar3;
  }
  *(uint *)((long)argument + 0x14) = uVar1 | (bVar2 & 1) << 3;
  if (((uVar1 >> 1 & 1) != 0) && (((png_ptr->colorspace).flags & 0x8042) == 2)) {
    *(uint *)((long)argument + 0x18) = *(uint *)((long)argument + 0x18) | 1;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: png_uint_32 cmap_entries@[???] */
  if (png_ptr->color_type == '\x03') {
    uVar3 = (uint)png_ptr->num_palette;
  }
  else if (png_ptr->color_type == '\0') {
    uVar3 = 1 << (ulong)(png_ptr->bit_depth & 0x1f);
  }
  else {
    uVar3 = 0x100;
  }
  if (0xff < uVar3) {
    uVar3 = 0x100;
  }
  *(uint *)((long)argument + 0x1c) = uVar3;
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x395a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000009c, 8)` | Load value from memory address |
| 1 | `0x395a94` | **CAST** | `(unique, 0x1000009c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x395a9c` | **LOAD** | `(unique, 0x100000a4, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3 | `0x395a9c` | **LOAD** | `(unique, 0x100000ac, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 4 | `0x395a9c` | **PTRADD** | `(unique, 0x48500, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x395a9c` | **CAST** | `(unique, 0x48400, 8)` | `(unique, 0x100000a4, 8)` | Type cast without changing bit representation |
| 6 | `0x395a9c` | **CAST** | `(unique, 0x48700, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 7 | `0x395aa4` | **CALL** | `` | `(ram, 0x32af10, 8), (unique, 0x48400, 8), (const, 0x1, 4)` | Direct function call |
| 8 | `0x395ab0` | **CALL** | `` | `(ram, 0x394478, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)` | Direct function call |
| 9 | `0x395ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x395ab4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x230, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x395ab8` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0xc, 8)` | Integer addition |
| 12 | `0x395ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 13 | `0x395ab8` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 14 | `0x395ab8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 15 | `0x395abc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x395abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x48400, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x395ac0` | **INT_ADD** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000c4, 8), (const, 0x10, 8)` | Integer addition |
| 18 | `0x395ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x395ac0` | **CAST** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x395ac0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8)` | Type cast without changing bit representation |
| 21 | `0x395ac4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 22 | `0x395ac4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x395ac8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Bitwise AND |
| 24 | `0x395ac8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x395acc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000013, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x395acc` | **CBRANCH** | `` | `(ram, 0x395ae4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x395acc` | **INT_RIGHT** | `(unique, 0x10000012, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x395acc` | **INT_AND** | `(unique, 0x10000013, 1)` | `(unique, 0x10000012, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x395ad0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x395ad0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x298, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x395ad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 32 | `0x395adc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4050, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 33 | `0x395adc` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x395ae0` | **BRANCH** | `` | `(ram, 0x395ae8, 1)` | Unconditional jump to target address |
| 35 | `0x395ae4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Bitwise OR |
| 36 | `0x395ae8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x395ae8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x5a100, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x395ae8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x395aec` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Bitwise OR |
| 40 | `0x395af0` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000002c, 4), (const, 0x3, 4)` | Left bit shift |
| 41 | `0x395af0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x395af0` | **INT_AND** | `(unique, 0x1000002c, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 43 | `0x395af4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 44 | `0x395af8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x395af8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x395af8` | **COPY** | `(unique, 0x10000094, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 47 | `0x395af8` | **COPY** | `(unique, 0x10000098, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 48 | `0x395afc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x3b200, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 49 | `0x395b00` | **INT_ADD** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x14, 8)` | Integer addition |
| 50 | `0x395b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 51 | `0x395b00` | **CAST** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 52 | `0x395b00` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000dc, 8)` | Type cast without changing bit representation |
| 53 | `0x395b04` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 54 | `0x395b04` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 55 | `0x395b04` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x395b04` | **CBRANCH** | `` | `(ram, 0x395b28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x395b08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 58 | `0x395b08` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(unique, 0x48400, 8), (const, 0x4d0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x395b08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000064, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x395b10` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0x8042, 2)` | Bitwise AND |
| 61 | `0x395b14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 62 | `0x395b18` | **CBRANCH** | `` | `(ram, 0x395b28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x395b1c` | **INT_ADD** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x18, 8)` | Integer addition |
| 64 | `0x395b1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x395b1c` | **CAST** | `(unique, 0x100000e4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 66 | `0x395b1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ec, 8)` | Type cast without changing bit representation |
| 67 | `0x395b20` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Bitwise OR |
| 68 | `0x395b24` | **INT_ADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x18, 8)` | Integer addition |
| 69 | `0x395b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 70 | `0x395b24` | **CAST** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x395b24` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 72 | `0x395b28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 73 | `0x395b28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x29f, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x395b2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 75 | `0x395b30` | **CBRANCH** | `` | `(ram, 0x395b48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x395b34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 77 | `0x395b34` | **CBRANCH** | `` | `(ram, 0x395b50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 78 | `0x395b38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x395b38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x48400, 8), (const, 0x2a0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x395b40` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 81 | `0x395b40` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x395b40` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 83 | `0x395b40` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x395b44` | **BRANCH** | `` | `(ram, 0x395b54, 1)` | Unconditional jump to target address |
| 85 | `0x395b48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 86 | `0x395b48` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 87 | `0x395b48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x290, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x395b4c` | **BRANCH** | `` | `(ram, 0x395b54, 1)` | Unconditional jump to target address |
| 89 | `0x395b50` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 90 | `0x395b54` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xff, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 91 | `0x395b54` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4f200, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x395b5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 93 | `0x395b5c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x395b5c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 95 | `0x395b60` | **INT_ADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x1c, 8)` | Integer addition |
| 96 | `0x395b60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 97 | `0x395b60` | **CAST** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 98 | `0x395b60` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 99 | `0x395b74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 100 | `0x395b74` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (unique, 0x48400, 8) | ? | — | 34 | 389 | 355 |
| info_ptr | (unique, 0x48700, 8) | ? | — | 38 | 390 | 352 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 104 | 224 | 120 |
| uVar1 | (unique, 0x10000094, 4) | ? | — | 224 | 386 | 162 |
| uVar1 | (unique, 0x10000098, 4) | ? | — | 224 | 387 | 163 |
| argument | (register, 0x4000, 8) | ? | — | 388 | 401 | 13 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 50 | 333 | 283 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 180 | 223 | 43 |
| uVar3 | (unique, 0x4f200, 4) | ? | — | 160 | 352 | 192 |
| uVar3 | (unique, 0x59b00, 4) | ? | — | 204 | 337 | 133 |
| uVar3 | (unique, 0x5a100, 4) | ? | — | 74 | 337 | 263 |
| uVar3 | (register, 0x4040, 4) | ? | — | 164 | 352 | 188 |
| uVar3 | (register, 0x4040, 4) | ? | — | 352 | 353 | 1 |
| uVar3 | (register, 0x4040, 4) | ? | — | 202 | 352 | 150 |
| uVar3 | (register, 0x4048, 4) | ? | — | 80 | 387 | 307 |
| uVar3 | (register, 0x4048, 4) | ? | — | 223 | 310 | 87 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| argument | typedef png_voidp void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x395af8 | INT_OR@0x395afc, INT_RIGHT@0x395b04 |
| uVar3 | (unique, 0x3b200, 4) | 0x395b5c | STORE@0x395b60 |
| uVar3 | (register, 0x4040, 4) | 0x395b54 | INT_LESS@0x395b54, MULTIEQUAL@0x395b5c |
| uVar3 | (register, 0x4048, 4) | 0x395ae8 | INT_OR@0x395aec, COPY@0x395af8 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 52

## Decompiler AST

Nodes: 219 | Edges: 218

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x395a80 | — |
| block_1 | BlockNode | B1 | 0x395ae4 | — |
| block_2 | BlockNode | B2 | 0x395ad0 | — |
| block_3 | BlockNode | B3 | 0x395ae8 | — |
| block_4 | BlockNode | B4 | 0x395af8 | — |
| block_5 | BlockNode | B5 | 0x395af8 | — |
| block_6 | BlockNode | B6 | 0x395b08 | — |
| block_7 | BlockNode | B7 | 0x395b1c | — |
| block_8 | BlockNode | B8 | 0x395b28 | — |
| block_9 | BlockNode | B9 | 0x395b48 | — |
| block_10 | BlockNode | B10 | 0x395b34 | — |
| block_11 | BlockNode | B11 | 0x395b50 | — |
| block_12 | BlockNode | B12 | 0x395b38 | — |
| block_13 | BlockNode | B13 | 0x395b54 | — |
| block_14 | BlockNode | B14 | 0x395b5c | — |
| block_15 | BlockNode | B15 | 0x395b5c | — |
| stmt_0 | StmtNode | load | 0x395a94 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000009c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x395a94 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | load | 0x395a9c | 2 |
| expr_5 | ExprNode | (unique, 0x100000a4, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_6 | StmtNode | load | 0x395a9c | 3 |
| expr_7 | ExprNode | (unique, 0x100000ac, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x395a9c | 4 |
| expr_9 | ExprNode | (unique, 0x48500, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x395a9c | 5 |
| expr_11 | ExprNode | (unique, 0x48400, 8) (unique, 0x100000a4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x395a9c | 6 |
| expr_13 | ExprNode | (unique, 0x48700, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_14 | StmtNode | call | 0x395aa4 | 7 |
| expr_15 | ExprNode | None (ram, 0x32af10, 8), (unique, 0x48400, 8), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | call | 0x395ab0 | 8 |
| expr_17 | ExprNode | None (ram, 0x394478, 8), (unique, 0x48400, 8), (unique, 0x48700, 8) | — | — |
| stmt_18 | StmtNode | load | 0x395ab4 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x395ab4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x230, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x395ab8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | store | 0x395ab8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x395ab8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x395ab8 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_30 | StmtNode | load | 0x395abc | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x395abc | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (unique, 0x48400, 8), (const, 0x234, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x395ac0 | 17 |
| expr_35 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000c4, 8), (const, 0x10, 8) | — | — |
| stmt_36 | StmtNode | store | 0x395ac0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x395ac0 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x395ac0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8) | — | — |
| stmt_42 | StmtNode | load | 0x395ac4 | 21 |
| expr_43 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x395ac4 | 22 |
| expr_45 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x29f, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x395ac8 | 23 |
| expr_47 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x395ac8 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x395acc | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000013, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x395acc | 26 |
| expr_53 | ExprNode | None (ram, 0x395ae4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x395acc | 27 |
| expr_55 | ExprNode | (unique, 0x10000012, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x395acc | 28 |
| expr_57 | ExprNode | (unique, 0x10000013, 1) (unique, 0x10000012, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | load | 0x395ad0 | 29 |
| expr_59 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x395ad0 | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x298, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x395ad4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x395adc | 32 |
| expr_65 | ExprNode | (unique, 0x5a100, 4) (register, 0x4050, 4), (unique, 0x24300, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x395adc | 33 |
| expr_67 | ExprNode | (register, 0x4050, 4) (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x395ae0 | 34 |
| expr_69 | ExprNode | None (ram, 0x395ae8, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x395ae4 | 35 |
| expr_71 | ExprNode | (unique, 0x59b00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | load | 0x395ae8 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x395ae8 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 4) (unique, 0x5a100, 4), (unique, 0x59b00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x395ae8 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x2a0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x395aec | 39 |
| expr_79 | ExprNode | (unique, 0x59b00, 4) (register, 0x4048, 4), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x395af0 | 40 |
| expr_81 | ExprNode | (unique, 0x7f400, 4) (unique, 0x1000002c, 4), (const, 0x3, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x395af0 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x395af0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000002c, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x395af4 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x395af8 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x395af8 | 45 |
| expr_91 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000094, 4), (unique, 0x10000098, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x395af8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000094, 4) (unique, 0x59b00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x395af8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000098, 4) (register, 0x4048, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x395afc | 48 |
| expr_97 | ExprNode | (unique, 0x5a100, 4) (unique, 0x3b200, 4), (unique, 0x7f400, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x395b00 | 49 |
| expr_99 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x14, 8) | — | — |
| stmt_100 | StmtNode | store | 0x395b00 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x395b00 | 51 |
| expr_103 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x395b00 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000dc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x395b04 | 53 |
| expr_107 | ExprNode | (unique, 0x30900, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x395b04 | 54 |
| expr_109 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x395b04 | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x395b04 | 56 |
| expr_113 | ExprNode | None (ram, 0x395b28, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | load | 0x395b08 | 57 |
| expr_115 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x395b08 | 58 |
| expr_117 | ExprNode | (unique, 0x10000064, 8) (unique, 0x48400, 8), (const, 0x4d0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x395b08 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000064, 8), (const, 0x4a, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x395b10 | 60 |
| expr_121 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0x8042, 2) | — | — |
| stmt_122 | StmtNode | assignment | 0x395b14 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 2), (const, 0x2, 2) | — | — |
| stmt_124 | StmtNode | branch | 0x395b18 | 62 |
| expr_125 | ExprNode | None (ram, 0x395b28, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x395b1c | 63 |
| expr_127 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | load | 0x395b1c | 64 |
| expr_129 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x395b1c | 65 |
| expr_131 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x395b1c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ec, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x395b20 | 67 |
| expr_135 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x395b24 | 68 |
| expr_137 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | store | 0x395b24 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x395b24 | 70 |
| expr_141 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x395b24 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_144 | StmtNode | load | 0x395b28 | 72 |
| expr_145 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x395b28 | 73 |
| expr_147 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x29f, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x395b2c | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x395b30 | 75 |
| expr_151 | ExprNode | None (ram, 0x395b48, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x395b34 | 76 |
| expr_153 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x395b34 | 77 |
| expr_155 | ExprNode | None (ram, 0x395b50, 1), (unique, 0x31300, 1) | — | — |
| stmt_156 | StmtNode | load | 0x395b38 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x395b38 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (unique, 0x48400, 8), (const, 0x2a0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x395b40 | 80 |
| expr_161 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x395b40 | 81 |
| expr_163 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x395b40 | 82 |
| expr_165 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x395b40 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x395b44 | 84 |
| expr_169 | ExprNode | None (ram, 0x395b54, 1) | — | — |
| stmt_170 | StmtNode | load | 0x395b48 | 85 |
| expr_171 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x395b48 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x395b48 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x290, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x395b4c | 88 |
| expr_177 | ExprNode | None (ram, 0x395b54, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x395b50 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 4) (const, 0x100, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x395b54 | 90 |
| expr_181 | ExprNode | (register, 0x105, 1) (const, 0xff, 4), (register, 0x4040, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x395b54 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 4) (unique, 0x4f200, 4), (register, 0x4040, 4), (register,... | — | — |
| stmt_184 | StmtNode | branch | 0x395b5c | 92 |
| expr_185 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x395b5c | 93 |
| expr_187 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x395b5c | 94 |
| expr_189 | ExprNode | (register, 0x4048, 4) (const, 0x100, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x395b60 | 95 |
| expr_191 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x1c, 8) | — | — |
| stmt_192 | StmtNode | store | 0x395b60 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x395b60 | 97 |
| expr_195 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x395b60 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_198 | StmtNode | return | 0x395b74 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x395b74 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x395a94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000009c, 8) | exact |
| 1 | 0x395a94 | (unique, 0x1000009c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000009c, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x395a9c | (unique, 0x100000a4, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000a4, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 3 | 0x395a9c | (unique, 0x100000ac, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000ac, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 4 | 0x395a9c | (unique, 0x48500, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 5 | 0x395a9c | (unique, 0x48400, 8) = cast((unique, 0x100000a4, 8)) | (unique, 0x48400, 8) | (unique, 0x100000a4, 8) | inferred |
| 6 | 0x395a9c | (unique, 0x48700, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0x48700, 8) | (unique, 0x100000ac, 8) | inferred |
| 7 | 0x395aa4 | (ram, 0x32af10, 8)((unique, 0x48400, 8), (const, 0x1, 4)) |  | (ram, 0x32af10, 8), (unique, 0x48400, 8), (const, 0x1, 4) | inferred |
| 8 | 0x395ab0 | (ram, 0x394478, 8)((unique, 0x48400, 8), (unique, 0x48700, 8)) |  | (ram, 0x394478, 8), (unique, 0x48400, 8), (unique, 0x48700, 8) | inferred |
| 9 | 0x395ab4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x395ab4 | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x230, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x230, 8) | inferred |
| 11 | 0x395ab8 | (unique, 0x100000bc, 8) = (unique, 0x100000b4, 8) + (const, 0xc, 8) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0xc, 8) | exact |
| 12 | 0x395ab8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 13 | 0x395ab8 | (unique, 0x100000b4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b4, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x395ab8 | (unique, 0xc000, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8) | inferred |
| 15 | 0x395abc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x395abc | (unique, 0xc000, 8) = ptrsub((unique, 0x48400, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (unique, 0x48400, 8), (const, 0x234, 8) | inferred |
| 17 | 0x395ac0 | (unique, 0x100000cc, 8) = (unique, 0x100000c4, 8) + (const, 0x10, 8) | (unique, 0x100000cc, 8) | (unique, 0x100000c4, 8), (const, 0x10, 8) | exact |
| 18 | 0x395ac0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x395ac0 | (unique, 0x100000c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x395ac0 | (unique, 0xc000, 8) = cast((unique, 0x100000cc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8) | inferred |
| 21 | 0x395ac4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 22 | 0x395ac4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x29f, 8) | inferred |
| 23 | 0x395ac8 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 24 | 0x395ac8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 25 | 0x395acc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000013, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000013, 1), (const, 0x0, 1) | inferred |
| 26 | 0x395acc | if ((unique, 0x30c00, 1)) goto (ram, 0x395ae4, 1) |  | (ram, 0x395ae4, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x395acc | (unique, 0x10000012, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000012, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 28 | 0x395acc | (unique, 0x10000013, 1) = int_and((unique, 0x10000012, 1), (const, 0x1, 1)) | (unique, 0x10000013, 1) | (unique, 0x10000012, 1), (const, 0x1, 1) | inferred |
| 29 | 0x395ad0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x395ad0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x298, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x298, 8) | inferred |
| 31 | 0x395ad4 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 32 | 0x395adc | (unique, 0x5a100, 4) = int_or((register, 0x4050, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (register, 0x4050, 4), (unique, 0x24300, 4) | inferred |
| 33 | 0x395adc | (register, 0x4050, 4) = int_zext((register, 0x108, 1)) | (register, 0x4050, 4) | (register, 0x108, 1) | inferred |
| 34 | 0x395ae0 | branch((ram, 0x395ae8, 1)) |  | (ram, 0x395ae8, 1) | inferred |
| 35 | 0x395ae4 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 36 | 0x395ae8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x395ae8 | (register, 0x4048, 4) = phi((unique, 0x5a100, 4), (unique, 0x59b00, 4)) | (register, 0x4048, 4) | (unique, 0x5a100, 4), (unique, 0x59b00, 4) | inferred |
| 38 | 0x395ae8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x2a0, 8) | inferred |
| 39 | 0x395aec | (unique, 0x59b00, 4) = int_or((register, 0x4048, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (register, 0x4048, 4), (const, 0x4, 4) | inferred |
| 40 | 0x395af0 | (unique, 0x7f400, 4) = int_left((unique, 0x1000002c, 4), (const, 0x3, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000002c, 4), (const, 0x3, 4) | inferred |
| 41 | 0x395af0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x395af0 | (unique, 0x1000002c, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x1000002c, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 43 | 0x395af4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 44 | 0x395af8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x395af8 | (unique, 0x3b200, 4) = phi((unique, 0x10000094, 4), (unique, 0x10000098, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000094, 4), (unique, 0x10000098, 4) | inferred |
| 46 | 0x395af8 | (unique, 0x10000094, 4) = copy((unique, 0x59b00, 4)) | (unique, 0x10000094, 4) | (unique, 0x59b00, 4) | inferred |
| 47 | 0x395af8 | (unique, 0x10000098, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000098, 4) | (register, 0x4048, 4) | inferred |
| 48 | 0x395afc | (unique, 0x5a100, 4) = int_or((unique, 0x3b200, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x3b200, 4), (unique, 0x7f400, 4) | inferred |
| 49 | 0x395b00 | (unique, 0x100000dc, 8) = (unique, 0x100000d4, 8) + (const, 0x14, 8) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x14, 8) | exact |
| 50 | 0x395b00 | *((unique, 0xc000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x5a100, 4) | exact |
| 51 | 0x395b00 | (unique, 0x100000d4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8) | inferred |
| 52 | 0x395b00 | (unique, 0xc000, 8) = cast((unique, 0x100000dc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000dc, 8) | inferred |
| 53 | 0x395b04 | (unique, 0x30900, 4) = int_right((unique, 0x3b200, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | inferred |
| 54 | 0x395b04 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 55 | 0x395b04 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x395b04 | if ((unique, 0x30c00, 1)) goto (ram, 0x395b28, 1) |  | (ram, 0x395b28, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x395b08 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 58 | 0x395b08 | (unique, 0x10000064, 8) = ptrsub((unique, 0x48400, 8), (const, 0x4d0, 8)) | (unique, 0x10000064, 8) | (unique, 0x48400, 8), (const, 0x4d0, 8) | inferred |
| 59 | 0x395b08 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000064, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000064, 8), (const, 0x4a, 8) | inferred |
| 60 | 0x395b10 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0x8042, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0x8042, 2) | inferred |
| 61 | 0x395b14 | (register, 0x108, 1) = int_equal((unique, 0x24900, 2), (const, 0x2, 2)) | (register, 0x108, 1) | (unique, 0x24900, 2), (const, 0x2, 2) | inferred |
| 62 | 0x395b18 | if ((register, 0x108, 1)) goto (ram, 0x395b28, 1) |  | (ram, 0x395b28, 1), (register, 0x108, 1) | inferred |
| 63 | 0x395b1c | (unique, 0x100000ec, 8) = (unique, 0x100000e4, 8) + (const, 0x18, 8) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x18, 8) | exact |
| 64 | 0x395b1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x395b1c | (unique, 0x100000e4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e4, 8) | (register, 0x4000, 8) | inferred |
| 66 | 0x395b1c | (unique, 0xc000, 8) = cast((unique, 0x100000ec, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ec, 8) | inferred |
| 67 | 0x395b20 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 68 | 0x395b24 | (unique, 0x100000fc, 8) = (unique, 0x100000f4, 8) + (const, 0x18, 8) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x18, 8) | exact |
| 69 | 0x395b24 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 70 | 0x395b24 | (unique, 0x100000f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x395b24 | (unique, 0xc000, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000fc, 8) | inferred |
| 72 | 0x395b28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 73 | 0x395b28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x29f, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x29f, 8) | inferred |
| 74 | 0x395b2c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 75 | 0x395b30 | if ((register, 0x108, 1)) goto (ram, 0x395b48, 1) |  | (ram, 0x395b48, 1), (register, 0x108, 1) | inferred |
| 76 | 0x395b34 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 77 | 0x395b34 | if ((unique, 0x31300, 1)) goto (ram, 0x395b50, 1) |  | (ram, 0x395b50, 1), (unique, 0x31300, 1) | inferred |
| 78 | 0x395b38 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x395b38 | (unique, 0xbc00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x2a0, 8)) | (unique, 0xbc00, 8) | (unique, 0x48400, 8), (const, 0x2a0, 8) | inferred |
| 80 | 0x395b40 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 81 | 0x395b40 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 82 | 0x395b40 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 83 | 0x395b40 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 84 | 0x395b44 | branch((ram, 0x395b54, 1)) |  | (ram, 0x395b54, 1) | inferred |
| 85 | 0x395b48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 86 | 0x395b48 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 87 | 0x395b48 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x290, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x290, 8) | inferred |
| 88 | 0x395b4c | branch((ram, 0x395b54, 1)) |  | (ram, 0x395b54, 1) | inferred |
| 89 | 0x395b50 | (register, 0x4040, 4) = copy((const, 0x100, 4)) | (register, 0x4040, 4) | (const, 0x100, 4) | inferred |
| 90 | 0x395b54 | (register, 0x105, 1) = int_less((const, 0xff, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (const, 0xff, 4), (register, 0x4040, 4) | inferred |
| 91 | 0x395b54 | (register, 0x4040, 4) = phi((unique, 0x4f200, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x4f200, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 92 | 0x395b5c | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 93 | 0x395b5c | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 94 | 0x395b5c | (register, 0x4048, 4) = copy((const, 0x100, 4)) | (register, 0x4048, 4) | (const, 0x100, 4) | inferred |
| 95 | 0x395b60 | (unique, 0x1000010c, 8) = (unique, 0x10000104, 8) + (const, 0x1c, 8) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x1c, 8) | exact |
| 96 | 0x395b60 | *((unique, 0xc000, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4) | exact |
| 97 | 0x395b60 | (unique, 0x10000104, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8) | inferred |
| 98 | 0x395b60 | (unique, 0xc000, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010c, 8) | inferred |
| 99 | 0x395b74 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 100 | 0x395b74 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x395a80\n0x395acc"]
    BB1["Block 1\n0x395ae4\n0x395ae4"]
    BB2["Block 2\n0x395ad0\n0x395ae0"]
    BB3["Block 3\n0x395ae8\n0x395af8"]
    BB4["Block 4\n0x395af8\n0x395af8"]
    BB5["Block 5\n0x395af8\n0x395b04"]
    BB6["Block 6\n0x395b08\n0x395b18"]
    BB7["Block 7\n0x395b1c\n0x395b24"]
    BB8["Block 8\n0x395b28\n0x395b30"]
    BB9["Block 9\n0x395b48\n0x395b4c"]
    BB10["Block 10\n0x395b34\n0x395b34"]
    BB11["Block 11\n0x395b50\n0x395b50"]
    BB12["Block 12\n0x395b38\n0x395b44"]
    BB13["Block 13\n0x395b54\n0x395b5c"]
    BB14["Block 14\n0x395b5c\n0x395b5c"]
    BB15["Block 15\n0x395b5c\n0x395b74"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x395a80 | 0x395acc | 0 | 2 |
| 1 | 0x395ae4 | 0x395ae4 | 1 | 1 |
| 2 | 0x395ad0 | 0x395ae0 | 1 | 1 |
| 3 | 0x395ae8 | 0x395af8 | 2 | 2 |
| 4 | 0x395af8 | 0x395af8 | 1 | 1 |
| 5 | 0x395af8 | 0x395b04 | 2 | 2 |
| 6 | 0x395b08 | 0x395b18 | 1 | 2 |
| 7 | 0x395b1c | 0x395b24 | 1 | 1 |
| 8 | 0x395b28 | 0x395b30 | 3 | 2 |
| 9 | 0x395b48 | 0x395b4c | 1 | 1 |
| 10 | 0x395b34 | 0x395b34 | 1 | 2 |
| 11 | 0x395b50 | 0x395b50 | 1 | 1 |
| 12 | 0x395b38 | 0x395b44 | 1 | 1 |
| 13 | 0x395b54 | 0x395b5c | 3 | 2 |
| 14 | 0x395b5c | 0x395b5c | 1 | 1 |
| 15 | 0x395b5c | 0x395b74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x395a80\n0x395acf"]
    BB1["Block 1\n0x395ad0\n0x395ae3"]
    BB2["Block 2\n0x395ae4\n0x395ae7"]
    BB3["Block 3\n0x395ae8\n0x395b07"]
    BB4["Block 4\n0x395b08\n0x395b1b"]
    BB5["Block 5\n0x395b1c\n0x395b27"]
    BB6["Block 6\n0x395b28\n0x395b33"]
    BB7["Block 7\n0x395b34\n0x395b37"]
    BB8["Block 8\n0x395b38\n0x395b47"]
    BB9["Block 9\n0x395b48\n0x395b4f"]
    BB10["Block 10\n0x395b50\n0x395b53"]
    BB11["Block 11\n0x395b54\n0x395b77"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x395a80 | 0x395acf | 20 |
| 1 | 0x395ad0 | 0x395ae3 | 5 |
| 2 | 0x395ae4 | 0x395ae7 | 1 |
| 3 | 0x395ae8 | 0x395b07 | 8 |
| 4 | 0x395b08 | 0x395b1b | 5 |
| 5 | 0x395b1c | 0x395b27 | 3 |
| 6 | 0x395b28 | 0x395b33 | 3 |
| 7 | 0x395b34 | 0x395b37 | 1 |
| 8 | 0x395b38 | 0x395b47 | 4 |
| 9 | 0x395b48 | 0x395b4f | 2 |
| 10 | 0x395b50 | 0x395b53 | 1 |
| 11 | 0x395b54 | 0x395b77 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 8 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | argument | typedef png_voidp void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32af10, 8) |
| call_arg | callee: (ram, 0x394478, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_image_read_header["png_image_read_header"]
    png_set_benign_errors_callee["png_set_benign_errors"]
    png_image_read_header -->|"call"| png_set_benign_errors_callee
    png_read_info_callee["png_read_info"]
    png_image_read_header -->|"call"| png_read_info_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_benign_errors` | `—` | `0x32af10` | `0x395aa4` | No | Yes | png_set_benign_errors |
| `png_read_info` | `—` | `0x394478` | `0x395ab0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86a1a0` | — | — | INDIRECTION | No | Yes |
| `0x894ed0` | — | — | DATA | No | Yes |
| `0x3958d0` | png_image_begin_read_from_stdio | — | PARAM | No | Yes |
| `0x395bcc` | png_image_begin_read_from_file | — | PARAM | No | Yes |
| `0x395cac` | png_image_begin_read_from_memory | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_image_read_header | — | WRITE | Yes | Yes |
