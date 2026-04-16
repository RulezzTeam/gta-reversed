# Function: `png_destroy_gamma_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38f284` |
| **Signature** | `void png_destroy_gamma_table(png_structrp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x38f284` .. `0x38f3cf` |

## Function Metadata

**Comment:**

png.c:4142
DWARF DIE: 16bb53
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38f284
 * Signature: void png_destroy_gamma_table(png_structrp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_free @ 0x32cd20 | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: long | long
 * TYPE: typedef png_uint_16pp png_uint_16 * * | typedef png_uint_16pp png_uint_16
 * TYPE: uint | uint
 */

/* png.c:4142
   DWARF DIE: 16bb53
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_destroy_gamma_table(png_structrp png_ptr)

{
  uint uVar1;
  png_uint_16pp pppVar2;
  long lVar3;
  
  png_free(png_ptr,png_ptr->gamma_table);
  pppVar2 = png_ptr->gamma_16_table;
  png_ptr->gamma_table = (png_bytep)0x0;
  if (pppVar2 != (png_uint_16pp)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Unresolved local var: int istop@[???] */
    uVar1 = 8 - png_ptr->gamma_shift;
    if (uVar1 != 0x1f) {
      lVar3 = 0;
      do {
        png_free(png_ptr,pppVar2[lVar3]);
        pppVar2 = png_ptr->gamma_16_table;
        lVar3 = lVar3 + 1;
      } while (lVar3 < 1 << (ulong)(uVar1 & 0x1f));
    }
    png_free(png_ptr,pppVar2);
    png_ptr->gamma_16_table = (png_uint_16pp)0x0;
  }
  png_free(png_ptr,png_ptr->gamma_from_1);
  png_ptr->gamma_from_1 = (png_bytep)0x0;
  png_free(png_ptr,png_ptr->gamma_to_1);
  pppVar2 = png_ptr->gamma_16_from_1;
  png_ptr->gamma_to_1 = (png_bytep)0x0;
  if (pppVar2 != (png_uint_16pp)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int i@[???]
                       Unresolved local var: int istop@[???] */
    uVar1 = 8 - png_ptr->gamma_shift;
    if (uVar1 != 0x1f) {
      lVar3 = 0;
      do {
        png_free(png_ptr,pppVar2[lVar3]);
        pppVar2 = png_ptr->gamma_16_from_1;
        lVar3 = lVar3 + 1;
      } while (lVar3 < 1 << (ulong)(uVar1 & 0x1f));
    }
    png_free(png_ptr,pppVar2);
    png_ptr->gamma_16_from_1 = (png_uint_16pp)0x0;
  }
  pppVar2 = png_ptr->gamma_16_to_1;
  if (pppVar2 != (png_uint_16pp)0x0) {
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???]
                       Unresolved local var: int istop@[???] */
    uVar1 = 8 - png_ptr->gamma_shift;
    if (uVar1 != 0x1f) {
      lVar3 = 0;
      do {
        png_free(png_ptr,pppVar2[lVar3]);
        pppVar2 = png_ptr->gamma_16_to_1;
        lVar3 = lVar3 + 1;
      } while (lVar3 < 1 << (ulong)(uVar1 & 0x1f));
    }
    png_free(png_ptr,pppVar2);
    png_ptr->gamma_16_to_1 = (png_uint_16pp)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38f298` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x38f298` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38f29c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 3 | `0x38f2a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x38f2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x38f2a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x38f2a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x38f2a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x38f2a8` | **CBRANCH** | `` | `(ram, 0x38f2f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x38f2ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x38f2ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2d8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x38f2b4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x8, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 12 | `0x38f2b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Integer inequality comparison (!=) |
| 13 | `0x38f2bc` | **CBRANCH** | `` | `(ram, 0x38f2ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x38f2c4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 15 | `0x38f2c4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x38f2c4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 17 | `0x38f2c8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x38f2cc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x38f2d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x38f2d0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x38f2d0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x38f2d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x38f2d8` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x38f2dc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x38f2dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x38f2e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x38f2e8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 28 | `0x38f2e8` | **CBRANCH** | `` | `(ram, 0x38f2d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x38f2ec` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x38f2f0` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 31 | `0x38f2f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 32 | `0x38f2f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2e8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x38f2f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x38f2f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x38f300` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 36 | `0x38f304` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x38f304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x38f30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x38f30c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x38f310` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 41 | `0x38f314` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x38f314` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x38f318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 44 | `0x38f318` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2f8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x38f31c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x38f31c` | **CBRANCH** | `` | `(ram, 0x38f36c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x38f320` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x38f320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2d8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x38f328` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x8, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 50 | `0x38f32c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Integer inequality comparison (!=) |
| 51 | `0x38f330` | **CBRANCH** | `` | `(ram, 0x38f360, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x38f338` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 53 | `0x38f338` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x38f338` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 55 | `0x38f33c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 56 | `0x38f340` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x38f344` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x38f344` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x38f344` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x38f344` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x38f34c` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 62 | `0x38f350` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x38f350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x38f354` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x38f35c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 66 | `0x38f35c` | **CBRANCH** | `` | `(ram, 0x38f344, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x38f360` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x38f364` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 69 | `0x38f368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 70 | `0x38f368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x38f36c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x38f36c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x38f370` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x38f370` | **CBRANCH** | `` | `(ram, 0x38f3c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x38f374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 76 | `0x38f374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2d8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x38f37c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x8, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 78 | `0x38f380` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Integer inequality comparison (!=) |
| 79 | `0x38f384` | **CBRANCH** | `` | `(ram, 0x38f3b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x38f38c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x79a00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 81 | `0x38f38c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x38f38c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 83 | `0x38f390` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 84 | `0x38f394` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 85 | `0x38f398` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x38f398` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x38f398` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x38f398` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x38f3a0` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 90 | `0x38f3a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x38f3a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x38f3a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 93 | `0x38f3b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 94 | `0x38f3b0` | **CBRANCH** | `` | `(ram, 0x38f398, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x38f3b4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x38f3b8` | **CALL** | `` | `(ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 97 | `0x38f3bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 98 | `0x38f3bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x308, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x38f3cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 26 | 791 | 765 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 71 | 640 | 569 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 149 | 637 | 488 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 211 | 634 | 423 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 71 | 775 | 704 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 56 | 640 | 584 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 149 | 784 | 635 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 134 | 637 | 503 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 211 | 789 | 578 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 196 | 634 | 438 |
| pppVar2 | (register, 0x4008, 8) | ? | — | 571 | 775 | 204 |
| pppVar2 | (register, 0x4008, 8) | ? | — | 88 | 570 | 482 |
| pppVar2 | (register, 0x4008, 8) | ? | — | 28 | 571 | 543 |
| pppVar2 | (register, 0x4008, 8) | ? | — | 67 | 571 | 504 |
| pppVar2 | (register, 0x4008, 8) | ? | — | 568 | 784 | 216 |
| pppVar2 | (register, 0x4008, 8) | ? | — | 166 | 567 | 401 |
| pppVar2 | (register, 0x4008, 8) | ? | — | 106 | 568 | 462 |
| pppVar2 | (register, 0x4008, 8) | ? | — | 145 | 568 | 423 |
| pppVar2 | (register, 0x4008, 8) | ? | — | 565 | 789 | 224 |
| pppVar2 | (register, 0x4008, 8) | ? | — | 228 | 564 | 336 |
| pppVar2 | (register, 0x4008, 8) | ? | — | 171 | 565 | 394 |
| pppVar2 | (register, 0x4008, 8) | ? | — | 207 | 565 | 358 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 38 | 52 | 14 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 116 | 130 | 14 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 178 | 192 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x40a0, 8) | 0x38f2d0 | PTRADD@0x38f2d0, INT_ADD@0x38f2e0 |
| lVar3 | (register, 0x40a0, 8) | 0x38f344 | PTRADD@0x38f344, INT_ADD@0x38f354 |
| lVar3 | (register, 0x40a0, 8) | 0x38f398 | PTRADD@0x38f398, INT_ADD@0x38f3a8 |
| pppVar2 | (register, 0x4008, 8) | 0x38f2d0 | PTRADD@0x38f2d0 |
| pppVar2 | (register, 0x4008, 8) | 0x38f2ec | CALL@0x38f2f0 |
| pppVar2 | (register, 0x4008, 8) | 0x38f344 | PTRADD@0x38f344 |
| pppVar2 | (register, 0x4008, 8) | 0x38f360 | CALL@0x38f364 |
| pppVar2 | (register, 0x4008, 8) | 0x38f398 | PTRADD@0x38f398 |
| pppVar2 | (register, 0x4008, 8) | 0x38f3b4 | CALL@0x38f3b8 |

### SSA Def-Use Graph

Nodes: 25 | Edges: 93

## Decompiler AST

Nodes: 217 | Edges: 216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38f284 | — |
| block_1 | BlockNode | B1 | 0x38f2ac | — |
| block_2 | BlockNode | B2 | 0x38f2c0 | — |
| block_3 | BlockNode | B3 | 0x38f2d0 | — |
| block_4 | BlockNode | B4 | 0x38f2ec | — |
| block_5 | BlockNode | B5 | 0x38f2f8 | — |
| block_6 | BlockNode | B6 | 0x38f320 | — |
| block_7 | BlockNode | B7 | 0x38f334 | — |
| block_8 | BlockNode | B8 | 0x38f344 | — |
| block_9 | BlockNode | B9 | 0x38f360 | — |
| block_10 | BlockNode | B10 | 0x38f36c | — |
| block_11 | BlockNode | B11 | 0x38f374 | — |
| block_12 | BlockNode | B12 | 0x38f388 | — |
| block_13 | BlockNode | B13 | 0x38f398 | — |
| block_14 | BlockNode | B14 | 0x38f3b4 | — |
| block_15 | BlockNode | B15 | 0x38f3c0 | — |
| stmt_0 | StmtNode | load | 0x38f298 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38f298 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2e0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x38f29c | 2 |
| expr_5 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | load | 0x38f2a0 | 3 |
| expr_7 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x38f2a0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2e8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x38f2a4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x38f2a4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2e0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x38f2a8 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x38f2a8 | 8 |
| expr_17 | ExprNode | None (ram, 0x38f2f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x38f2ac | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38f2ac | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2d8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x38f2b4 | 11 |
| expr_23 | ExprNode | (unique, 0x79a00, 4) (const, 0x8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38f2b8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x38f2bc | 13 |
| expr_27 | ExprNode | None (ram, 0x38f2ec, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x38f2c4 | 14 |
| expr_29 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x38f2c4 | 15 |
| expr_31 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x38f2c4 | 16 |
| expr_33 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38f2c8 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38f2cc | 18 |
| expr_37 | ExprNode | (register, 0x40a8, 8) (unique, 0x4f200, 4) | — | — |
| stmt_38 | StmtNode | load | 0x38f2d0 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38f2d0 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x38f2d0 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x38f2d0 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x8... | — | — |
| stmt_46 | StmtNode | call | 0x38f2d8 | 23 |
| expr_47 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | load | 0x38f2dc | 24 |
| expr_49 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38f2dc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2e8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x38f2e0 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x38f2e8 | 27 |
| expr_55 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x38f2e8 | 28 |
| expr_57 | ExprNode | None (ram, 0x38f2d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x38f2ec | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | call | 0x38f2f0 | 30 |
| expr_61 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_62 | StmtNode | store | 0x38f2f4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38f2f4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2e8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x38f2f8 | 33 |
| expr_67 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x38f2f8 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2f0, 8) | — | — |
| stmt_70 | StmtNode | call | 0x38f300 | 35 |
| expr_71 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_72 | StmtNode | load | 0x38f304 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x38f304 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2f8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x38f30c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x38f30c | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2f0, 8) | — | — |
| stmt_80 | StmtNode | call | 0x38f310 | 40 |
| expr_81 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | load | 0x38f314 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x38f314 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_86 | StmtNode | store | 0x38f318 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38f318 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2f8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x38f31c | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x38f31c | 46 |
| expr_93 | ExprNode | None (ram, 0x38f36c, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x38f320 | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x38f320 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2d8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x38f328 | 49 |
| expr_99 | ExprNode | (unique, 0x79a00, 4) (const, 0x8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x38f32c | 50 |
| expr_101 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x38f330 | 51 |
| expr_103 | ExprNode | None (ram, 0x38f360, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x38f338 | 52 |
| expr_105 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38f338 | 53 |
| expr_107 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x38f338 | 54 |
| expr_109 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x38f33c | 55 |
| expr_111 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x38f340 | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 8) (unique, 0x4f200, 4) | — | — |
| stmt_114 | StmtNode | load | 0x38f344 | 57 |
| expr_115 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x38f344 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x38f344 | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x38f344 | 60 |
| expr_121 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x8... | — | — |
| stmt_122 | StmtNode | call | 0x38f34c | 61 |
| expr_123 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_124 | StmtNode | load | 0x38f350 | 62 |
| expr_125 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x38f350 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x38f354 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x38f35c | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x38f35c | 66 |
| expr_133 | ExprNode | None (ram, 0x38f344, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x38f360 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | call | 0x38f364 | 68 |
| expr_137 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | store | 0x38f368 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x38f368 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_142 | StmtNode | load | 0x38f36c | 71 |
| expr_143 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x38f36c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x308, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x38f370 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x38f370 | 74 |
| expr_149 | ExprNode | None (ram, 0x38f3c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | load | 0x38f374 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x38f374 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2d8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x38f37c | 77 |
| expr_155 | ExprNode | (unique, 0x79a00, 4) (const, 0x8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x38f380 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x38f384 | 79 |
| expr_159 | ExprNode | None (ram, 0x38f3b4, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x38f38c | 80 |
| expr_161 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x79a00, 4), (const, 0x1f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x38f38c | 81 |
| expr_163 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x38f38c | 82 |
| expr_165 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x38f390 | 83 |
| expr_167 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x38f394 | 84 |
| expr_169 | ExprNode | (register, 0x40a8, 8) (unique, 0x4f200, 4) | — | — |
| stmt_170 | StmtNode | load | 0x38f398 | 85 |
| expr_171 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x38f398 | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x38f398 | 87 |
| expr_175 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x38f398 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x8... | — | — |
| stmt_178 | StmtNode | call | 0x38f3a0 | 89 |
| expr_179 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | load | 0x38f3a4 | 90 |
| expr_181 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x38f3a4 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x308, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x38f3a8 | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x38f3b0 | 93 |
| expr_187 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x38f3b0 | 94 |
| expr_189 | ExprNode | None (ram, 0x38f398, 1), (unique, 0x2400, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x38f3b4 | 95 |
| expr_191 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_192 | StmtNode | call | 0x38f3b8 | 96 |
| expr_193 | ExprNode | None (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | store | 0x38f3bc | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x38f3bc | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x308, 8) | — | — |
| stmt_198 | StmtNode | return | 0x38f3cc | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38f298 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x38f298 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2e0, 8) | inferred |
| 2 | 0x38f29c | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x38f2a0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x38f2a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2e8, 8) | inferred |
| 5 | 0x38f2a4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x38f2a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2e0, 8) | inferred |
| 7 | 0x38f2a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x38f2a8 | if ((unique, 0x31600, 1)) goto (ram, 0x38f2f8, 1) |  | (ram, 0x38f2f8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x38f2ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x38f2ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2d8, 8) | inferred |
| 11 | 0x38f2b4 | (unique, 0x79a00, 4) = (const, 0x8, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x8, 4), (unique, 0x48f00, 4) | exact |
| 12 | 0x38f2b8 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 13 | 0x38f2bc | if ((register, 0x108, 1)) goto (ram, 0x38f2ec, 1) |  | (ram, 0x38f2ec, 1), (register, 0x108, 1) | inferred |
| 14 | 0x38f2c4 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 15 | 0x38f2c4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 16 | 0x38f2c4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 17 | 0x38f2c8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x38f2cc | (register, 0x40a8, 8) = int_sext((unique, 0x4f200, 4)) | (register, 0x40a8, 8) | (unique, 0x4f200, 4) | inferred |
| 19 | 0x38f2d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x38f2d0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x38f2d0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x38f2d0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 23 | 0x38f2d8 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x38f2dc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x38f2dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2e8, 8) | inferred |
| 26 | 0x38f2e0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 27 | 0x38f2e8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 28 | 0x38f2e8 | if ((unique, 0x2400, 1)) goto (ram, 0x38f2d0, 1) |  | (ram, 0x38f2d0, 1), (unique, 0x2400, 1) | inferred |
| 29 | 0x38f2ec | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x38f2f0 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x38f2f4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 32 | 0x38f2f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2e8, 8) | inferred |
| 33 | 0x38f2f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x38f2f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 35 | 0x38f300 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 36 | 0x38f304 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x38f304 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2f8, 8) | inferred |
| 38 | 0x38f30c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 39 | 0x38f30c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2f0, 8) | inferred |
| 40 | 0x38f310 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 41 | 0x38f314 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x38f314 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 43 | 0x38f318 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 44 | 0x38f318 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2f8, 8) | inferred |
| 45 | 0x38f31c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x38f31c | if ((unique, 0x31600, 1)) goto (ram, 0x38f36c, 1) |  | (ram, 0x38f36c, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x38f320 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x38f320 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2d8, 8) | inferred |
| 49 | 0x38f328 | (unique, 0x79a00, 4) = (const, 0x8, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x8, 4), (unique, 0x48f00, 4) | exact |
| 50 | 0x38f32c | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 51 | 0x38f330 | if ((register, 0x108, 1)) goto (ram, 0x38f360, 1) |  | (ram, 0x38f360, 1), (register, 0x108, 1) | inferred |
| 52 | 0x38f338 | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 53 | 0x38f338 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 54 | 0x38f338 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 55 | 0x38f33c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 56 | 0x38f340 | (register, 0x40a8, 8) = int_sext((unique, 0x4f200, 4)) | (register, 0x40a8, 8) | (unique, 0x4f200, 4) | inferred |
| 57 | 0x38f344 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x38f344 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 59 | 0x38f344 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 60 | 0x38f344 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 61 | 0x38f34c | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 62 | 0x38f350 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x38f350 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 64 | 0x38f354 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 65 | 0x38f35c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 66 | 0x38f35c | if ((unique, 0x2400, 1)) goto (ram, 0x38f344, 1) |  | (ram, 0x38f344, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x38f360 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 68 | 0x38f364 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 69 | 0x38f368 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 70 | 0x38f368 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 71 | 0x38f36c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x38f36c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x308, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x308, 8) | inferred |
| 73 | 0x38f370 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x38f370 | if ((unique, 0x31600, 1)) goto (ram, 0x38f3c0, 1) |  | (ram, 0x38f3c0, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x38f374 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 76 | 0x38f374 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2d8, 8) | inferred |
| 77 | 0x38f37c | (unique, 0x79a00, 4) = (const, 0x8, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (const, 0x8, 4), (unique, 0x48f00, 4) | exact |
| 78 | 0x38f380 | (register, 0x108, 1) = int_notequal((unique, 0x79a00, 4), (const, 0x1f, 4)) | (register, 0x108, 1) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 79 | 0x38f384 | if ((register, 0x108, 1)) goto (ram, 0x38f3b4, 1) |  | (ram, 0x38f3b4, 1), (register, 0x108, 1) | inferred |
| 80 | 0x38f38c | (unique, 0x4ee00, 4) = int_and((unique, 0x79a00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x79a00, 4), (const, 0x1f, 4) | inferred |
| 81 | 0x38f38c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 82 | 0x38f38c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 83 | 0x38f390 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 84 | 0x38f394 | (register, 0x40a8, 8) = int_sext((unique, 0x4f200, 4)) | (register, 0x40a8, 8) | (unique, 0x4f200, 4) | inferred |
| 85 | 0x38f398 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x38f398 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 87 | 0x38f398 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x38f398 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 89 | 0x38f3a0 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 90 | 0x38f3a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x38f3a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x308, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x308, 8) | inferred |
| 92 | 0x38f3a8 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 93 | 0x38f3b0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 94 | 0x38f3b0 | if ((unique, 0x2400, 1)) goto (ram, 0x38f398, 1) |  | (ram, 0x38f398, 1), (unique, 0x2400, 1) | inferred |
| 95 | 0x38f3b4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 96 | 0x38f3b8 | (ram, 0x32cd20, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x32cd20, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 97 | 0x38f3bc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 98 | 0x38f3bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x308, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x308, 8) | inferred |
| 99 | 0x38f3cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x38f284\n0x38f2a8"]
    BB1["Block 1\n0x38f2ac\n0x38f2bc"]
    BB2["Block 2\n0x38f2c0\n0x38f2cc"]
    BB3["Block 3\n0x38f2d0\n0x38f2e8"]
    BB4["Block 4\n0x38f2ec\n0x38f2f4"]
    BB5["Block 5\n0x38f2f8\n0x38f31c"]
    BB6["Block 6\n0x38f320\n0x38f330"]
    BB7["Block 7\n0x38f334\n0x38f340"]
    BB8["Block 8\n0x38f344\n0x38f35c"]
    BB9["Block 9\n0x38f360\n0x38f368"]
    BB10["Block 10\n0x38f36c\n0x38f370"]
    BB11["Block 11\n0x38f374\n0x38f384"]
    BB12["Block 12\n0x38f388\n0x38f394"]
    BB13["Block 13\n0x38f398\n0x38f3b0"]
    BB14["Block 14\n0x38f3b4\n0x38f3bc"]
    BB15["Block 15\n0x38f3c0\n0x38f3cc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38f284 | 0x38f2a8 | 0 | 2 |
| 1 | 0x38f2ac | 0x38f2bc | 1 | 2 |
| 2 | 0x38f2c0 | 0x38f2cc | 1 | 1 |
| 3 | 0x38f2d0 | 0x38f2e8 | 2 | 2 |
| 4 | 0x38f2ec | 0x38f2f4 | 2 | 1 |
| 5 | 0x38f2f8 | 0x38f31c | 2 | 2 |
| 6 | 0x38f320 | 0x38f330 | 1 | 2 |
| 7 | 0x38f334 | 0x38f340 | 1 | 1 |
| 8 | 0x38f344 | 0x38f35c | 2 | 2 |
| 9 | 0x38f360 | 0x38f368 | 2 | 1 |
| 10 | 0x38f36c | 0x38f370 | 2 | 2 |
| 11 | 0x38f374 | 0x38f384 | 1 | 2 |
| 12 | 0x38f388 | 0x38f394 | 1 | 1 |
| 13 | 0x38f398 | 0x38f3b0 | 2 | 2 |
| 14 | 0x38f3b4 | 0x38f3bc | 2 | 1 |
| 15 | 0x38f3c0 | 0x38f3cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x38f284\n0x38f2ab"]
    BB1["Block 1\n0x38f2ac\n0x38f2bf"]
    BB2["Block 2\n0x38f2c0\n0x38f2cf"]
    BB3["Block 3\n0x38f2d0\n0x38f2eb"]
    BB4["Block 4\n0x38f2ec\n0x38f2f7"]
    BB5["Block 5\n0x38f2f8\n0x38f31f"]
    BB6["Block 6\n0x38f320\n0x38f333"]
    BB7["Block 7\n0x38f334\n0x38f343"]
    BB8["Block 8\n0x38f344\n0x38f35f"]
    BB9["Block 9\n0x38f360\n0x38f36b"]
    BB10["Block 10\n0x38f36c\n0x38f373"]
    BB11["Block 11\n0x38f374\n0x38f387"]
    BB12["Block 12\n0x38f388\n0x38f397"]
    BB13["Block 13\n0x38f398\n0x38f3b3"]
    BB14["Block 14\n0x38f3b4\n0x38f3bf"]
    BB15["Block 15\n0x38f3c0\n0x38f3cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38f284 | 0x38f2ab | 10 |
| 1 | 0x38f2ac | 0x38f2bf | 5 |
| 2 | 0x38f2c0 | 0x38f2cf | 4 |
| 3 | 0x38f2d0 | 0x38f2eb | 7 |
| 4 | 0x38f2ec | 0x38f2f7 | 3 |
| 5 | 0x38f2f8 | 0x38f31f | 10 |
| 6 | 0x38f320 | 0x38f333 | 5 |
| 7 | 0x38f334 | 0x38f343 | 4 |
| 8 | 0x38f344 | 0x38f35f | 7 |
| 9 | 0x38f360 | 0x38f36b | 3 |
| 10 | 0x38f36c | 0x38f373 | 2 |
| 11 | 0x38f374 | 0x38f387 | 5 |
| 12 | 0x38f388 | 0x38f397 | 4 |
| 13 | 0x38f398 | 0x38f3b3 | 7 |
| 14 | 0x38f3b4 | 0x38f3bf | 3 |
| 15 | 0x38f3c0 | 0x38f3cf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 10 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| call_arg | callee: (ram, 0x32cd20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_destroy_gamma_table["png_destroy_gamma_table"]
    png_build_gamma_table_caller["png_build_gamma_table"]
    png_build_gamma_table_caller --> png_destroy_gamma_table
    png_destroy_gamma_table_caller["png_destroy_gamma_table"]
    png_destroy_gamma_table_caller --> png_destroy_gamma_table
    png_free_callee["png_free"]
    png_destroy_gamma_table -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_gamma_table -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_gamma_table -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_gamma_table -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_gamma_table -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_gamma_table -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_gamma_table -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_gamma_table -->|"call"| png_free_callee
    png_free_callee["png_free"]
    png_destroy_gamma_table -->|"call"| png_free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_build_gamma_table` | `—` | `0x38f3d0` |
| `png_destroy_gamma_table` | `—` | `0x3225b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_free` | `—` | `0x32cd20` | `0x38f29c` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38f2d8` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38f2f0` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38f300` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38f310` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38f34c` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38f364` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38f3a0` | No | Yes | png_free |
| `png_free` | `—` | `0x32cd20` | `0x38f3b8` | No | Yes | png_free |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942388` | — | — | DATA | No | Yes |
| `0x3225bc` | png_destroy_gamma_table | — | COMPUTED_CALL | Yes | Yes |
| `0x869d28` | — | — | INDIRECTION | No | Yes |
| `0x893eb0` | — | — | DATA | No | Yes |
| `0x38f42c` | png_build_gamma_table | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | png_destroy_gamma_table | — | WRITE | Yes | Yes |
