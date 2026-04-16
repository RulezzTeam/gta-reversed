# Function: `png_check_keyword`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4d04` |
| **Signature** | `png_uint_32 png_check_keyword(png_structrp png_ptr, png_const_charp key, png_bytep new_key)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x3a4d04` .. `0x3a4e5f` |

## Function Metadata

**Comment:**

pngset.c:1726
DWARF DIE: 183f3f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4d04
 * Signature: png_uint_32 png_check_keyword(png_structrp png_ptr, png_const_charp key, png_bytep new_key)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_warning @ 0x323ee0 | (global)
 * CALLEE: png_warning_parameter @ 0x322b00 | (global)
 * CALLEE: png_warning_parameter_signed @ 0x32e650 | (global)
 * CALLEE: png_formatted_warning @ 0x31f410 | (global)
 * TYPE: byte * | byte
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 */

/* pngset.c:1726
   DWARF DIE: 183f3f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_uint_32 png_check_keyword(png_structrp png_ptr,png_const_charp key,png_bytep new_key)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  char acStack_130 [256];
  
                    /* Unresolved local var: png_const_charp orig_key@[???]
                       Unresolved local var: int space@[???]
                       Unresolved local var: int bad_character@[???]
                       Unresolved local var: png_uint_32 key_len@[???] */
  if ((key == (png_const_charp)0x0) || (uVar3 = (uint)(byte)*key, *key == 0)) {
    uVar5 = 0;
    *new_key = '\0';
  }
  else {
    uVar5 = 0;
    bVar1 = true;
    pbVar2 = (byte *)(key + 1);
    uVar6 = 0;
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_byte ch@[???] */
      while ((pbVar4 = pbVar2, 0xa0 < uVar3 || ((uVar3 - 0x21 & 0xff) < 0x5e))) {
        bVar1 = false;
        *new_key = (png_byte)uVar3;
LAB_003a4da8:
        uVar5 = uVar5 + 1;
        new_key = new_key + 1;
        uVar7 = uVar6;
        if ((0x4e < uVar5) || (uVar3 = (uint)*pbVar4, uVar3 == 0)) goto LAB_003a4dc0;
        pbVar2 = pbVar4 + 1;
      }
      if (!bVar1) {
        *new_key = ' ';
        if (uVar3 != 0x20) {
          uVar6 = uVar3;
        }
        bVar1 = true;
        goto LAB_003a4da8;
      }
      uVar7 = uVar3;
      if (uVar6 != 0) {
        uVar7 = uVar6;
      }
      uVar3 = (uint)*pbVar4;
      pbVar2 = pbVar4 + 1;
      uVar6 = uVar7;
    } while (uVar3 != 0);
LAB_003a4dc0:
    uVar3 = uVar7;
    if ((uVar5 != 0) && (bVar1)) {
      uVar5 = uVar5 - 1;
      new_key = new_key + -1;
      uVar3 = 0x20;
      if (uVar7 != 0) {
        uVar3 = uVar7;
      }
    }
    *new_key = '\0';
    if (uVar5 != 0) {
      if (*pbVar4 == 0) {
        if (uVar3 != 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: png_warning_parameters p@[DW_OP_breg31(sp): 0] */
          png_warning_parameter((char (*) [32])acStack_130,1,key);
          png_warning_parameter_signed((char (*) [32])acStack_130,2,4,uVar3);
          png_formatted_warning
                    (png_ptr,(char (*) [32])acStack_130,"keyword \"@1\": bad character \'0x@2\'");
        }
      }
      else {
        png_warning(png_ptr,"keyword truncated");
      }
    }
  }
  return uVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4d04` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3a4d04` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3a4d04` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3a4d04` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 4 | `0x3a4d04` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 5 | `0x3a4d04` | **CAST** | `(register, 0x8, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 6 | `0x3a4d20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x3a4d20` | **CBRANCH** | `` | `(ram, 0x3a4e00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3a4d24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 9 | `0x3a4d24` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x100000f7, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x3a4d24` | **CAST** | `(unique, 0x100000f7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 11 | `0x3a4d28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x3a4d28` | **CBRANCH** | `` | `(ram, 0x3a4e00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3a4d30` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x3a4d34` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x3a4d38` | **COPY** | `(unique, 0x10000042, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 16 | `0x3a4d40` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3a4d44` | **BRANCH** | `` | `(ram, 0x3a4d4c, 1)` | Unconditional jump to target address |
| 18 | `0x3a4d44` | **COPY** | `(unique, 0x1000009f, 8)` | `(unique, 0x100000f8, 8)` | Direct copy/assignment of a value |
| 19 | `0x3a4d44` | **COPY** | `(unique, 0x100000bf, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 20 | `0x3a4d44` | **CAST** | `(unique, 0x100000f8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x3a4d48` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3a4d48` | **COPY** | `(unique, 0x100000af, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 23 | `0x3a4d4c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3a4d4c` | **MULTIEQUAL** | `(unique, 0x100000b7, 8)` | `(unique, 0x1000009f, 8), (unique, 0x100000a7, 8), (unique, 0x100000af...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3a4d4c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000c3, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3a4d4c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3a4d4c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3a4d4c` | **MULTIEQUAL** | `(unique, 0x1000003a, 1)` | `(unique, 0x10000042, 1), (unique, 0x1000003a, 1), (unique, 0x1000003e...` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3a4d4c` | **COPY** | `(register, 0x4068, 8)` | `(unique, 0x100000b7, 8)` | Direct copy/assignment of a value |
| 30 | `0x3a4d58` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xa0, 4), (register, 0x4060, 4)` | Unsigned integer less-than (<) |
| 31 | `0x3a4d58` | **CBRANCH** | `` | `(ram, 0x3a4d88, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3a4d5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x21, 4)` | Integer subtraction |
| 33 | `0x3a4d60` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 34 | `0x3a4d68` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x24300, 4), (const, 0x5e, 4)` | Unsigned integer less-than (<) |
| 35 | `0x3a4d68` | **CBRANCH** | `` | `(ram, 0x3a4d88, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3a4d6c` | **CBRANCH** | `` | `(ram, 0x3a4d94, 1), (unique, 0x10000039, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3a4d6c` | **BOOL_NEGATE** | `(unique, 0x10000039, 1)` | `(unique, 0x1000003a, 1)` | Boolean NOT (logical negation) |
| 38 | `0x3a4d70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x3a4d78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3a4d78` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000097, 4), (unique, 0x1000009b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3a4d78` | **COPY** | `(unique, 0x10000097, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 42 | `0x3a4d78` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 43 | `0x3a4d7c` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3a4d7c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 45 | `0x3a4d7c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x3a4d80` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x3a4d80` | **CBRANCH** | `` | `(ram, 0x3a4d4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3a4d80` | **COPY** | `(unique, 0x100000a7, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 49 | `0x3a4d80` | **COPY** | `(unique, 0x100000c3, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 50 | `0x3a4d88` | **COPY** | `(unique, 0x1000003f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 51 | `0x3a4d8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 52 | `0x3a4d8c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x3a4d90` | **BRANCH** | `` | `(ram, 0x3a4da8, 1)` | Unconditional jump to target address |
| 54 | `0x3a4d98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| 55 | `0x3a4d9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x20, 1)` | Store value to memory address |
| 56 | `0x3a4da0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3a4da0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000008f, 4), (unique, 0x10000093, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3a4da0` | **COPY** | `(unique, 0x1000008f, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 59 | `0x3a4da0` | **COPY** | `(unique, 0x10000093, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 60 | `0x3a4da4` | **COPY** | `(unique, 0x10000041, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x3a4da8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 62 | `0x3a4da8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x3b200, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3a4da8` | **MULTIEQUAL** | `(unique, 0x1000003e, 1)` | `(unique, 0x10000041, 1), (unique, 0x1000003f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3a4db0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x3a4db4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x4e, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 66 | `0x3a4db4` | **CBRANCH** | `` | `(ram, 0x3a4dc0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3a4db4` | **COPY** | `(unique, 0x100000c7, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 68 | `0x3a4db8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 69 | `0x3a4db8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 70 | `0x3a4dbc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x3a4dbc` | **CBRANCH** | `` | `(ram, 0x3a4d48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3a4dc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 73 | `0x3a4dc0` | **CBRANCH** | `` | `(ram, 0x3a4ddc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3a4dc0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3a4dc0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100000c7, 4), (unique, 0x100000c7, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3a4dc0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3a4dc0` | **MULTIEQUAL** | `(unique, 0x1000003b, 1)` | `(unique, 0x1000003e, 1), (unique, 0x1000003e, 1), (unique, 0x1000003a...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3a4dc0` | **COPY** | `(unique, 0x100000cf, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 79 | `0x3a4dc4` | **CBRANCH** | `` | `(ram, 0x3a4ddc, 1), (unique, 0x1000003b, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3a4dc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 81 | `0x3a4dd0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer subtraction |
| 82 | `0x3a4dd4` | **PTRADD** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x3a4dd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3a4dd8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 85 | `0x3a4dd8` | **COPY** | `(unique, 0x100000d7, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 86 | `0x3a4dd8` | **COPY** | `(unique, 0x100000db, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 87 | `0x3a4ddc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1)` | Store value to memory address |
| 88 | `0x3a4ddc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3a4ddc` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100000cf, 4), (unique, 0x100000cf, 4), (unique, 0x100000d7...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3a4ddc` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x78c00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3a4de0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 92 | `0x3a4de0` | **CBRANCH** | `` | `(ram, 0x3a4e08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3a4de4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 94 | `0x3a4de8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x3a4de8` | **CBRANCH** | `` | `(ram, 0x3a4e20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3a4df8` | **CALL** | `` | `(ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000067, 8)` | Direct function call |
| 97 | `0x3a4df8` | **COPY** | `(unique, 0x10000067, 8)` | `(const, 0x81794c, 8)` | Direct copy/assignment of a value |
| 98 | `0x3a4dfc` | **BRANCH** | `` | `(ram, 0x3a4e08, 1)` | Unconditional jump to target address |
| 99 | `0x3a4e00` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x3a4e04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1)` | Store value to memory address |
| 101 | `0x3a4e08` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3a4e1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 103 | `0x3a4e1c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 104 | `0x3a4e20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40a8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x3a4e20` | **CBRANCH** | `` | `(ram, 0x3a4e08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3a4e30` | **CALL** | `` | `(ram, 0x322b00, 8), (register, 0x8, 8), (const, 0x1, 4), (register, 0...` | Direct function call |
| 107 | `0x3a4e44` | **CALL** | `` | `(ram, 0x32e650, 8), (register, 0x8, 8), (const, 0x2, 4), (const, 0x4,...` | Direct function call |
| 108 | `0x3a4e58` | **CALL** | `` | `(ram, 0x31f410, 8), (register, 0x4000, 8), (register, 0x8, 8), (uniqu...` | Direct function call |
| 109 | `0x3a4e58` | **COPY** | `(unique, 0x1000006f, 8)` | `(const, 0x81795e, 8)` | Direct copy/assignment of a value |
| 110 | `0x3a4e5c` | **BRANCH** | `` | `(ram, 0x3a4e08, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar4 | (register, 0x4068, 8) | ? | — | 101 | 698 | 597 |
| uVar3 | (unique, 0x100000cf, 4) | ? | — | 596 | 703 | 107 |
| uVar3 | (unique, 0x100000d7, 4) | ? | — | 596 | 705 | 109 |
| uVar3 | (unique, 0x100000db, 4) | ? | — | 596 | 706 | 110 |
| uVar3 | (register, 0x4060, 4) | ? | — | 64 | 693 | 629 |
| uVar3 | (register, 0x4060, 4) | ? | — | 32 | 612 | 580 |
| uVar3 | (register, 0x4060, 4) | ? | — | 103 | 612 | 509 |
| uVar3 | (register, 0x4060, 4) | ? | — | 255 | 612 | 357 |
| uVar3 | (register, 0x40a8, 4) | ? | — | 180 | 596 | 416 |
| pbVar2 | (unique, 0x1000009f, 8) | ? | — | 556 | 695 | 139 |
| pbVar2 | (unique, 0x100000a7, 8) | ? | — | 556 | 696 | 140 |
| pbVar2 | (unique, 0x100000af, 8) | ? | — | 556 | 697 | 141 |
| pbVar2 | (unique, 0x100000b7, 8) | ? | — | 556 | 698 | 142 |
| bVar1 | (unique, 0x1000003a, 1) | ? | — | 620 | 622 | 2 |
| bVar1 | (unique, 0x1000003b, 1) | ? | — | 110 | 622 | 512 |
| bVar1 | (unique, 0x1000003e, 1) | ? | — | 621 | 625 | 4 |
| bVar1 | (unique, 0x1000003f, 1) | ? | — | 625 | 626 | 1 |
| bVar1 | (unique, 0x10000041, 1) | ? | — | 625 | 628 | 3 |
| bVar1 | (unique, 0x10000042, 1) | ? | — | 621 | 629 | 8 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 356 | 700 | 344 |
| uVar7 | (unique, 0x10000097, 4) | ? | — | 356 | 693 | 337 |
| uVar7 | (unique, 0x1000009b, 4) | ? | — | 356 | 694 | 338 |
| uVar7 | (unique, 0x100000c7, 4) | ? | — | 595 | 701 | 106 |
| uVar7 | (register, 0x40a8, 4) | ? | — | 116 | 706 | 590 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 354 | 594 | 240 |
| uVar6 | (unique, 0x1000008f, 4) | ? | — | 354 | 691 | 337 |
| uVar6 | (unique, 0x10000093, 4) | ? | — | 354 | 692 | 338 |
| uVar6 | (unique, 0x100000bf, 4) | ? | — | 593 | 699 | 106 |
| uVar6 | (unique, 0x100000c3, 4) | ? | — | 593 | 700 | 107 |
| uVar6 | (register, 0x40a8, 4) | ? | — | 90 | 694 | 604 |
| uVar6 | (register, 0x40a8, 4) | ? | — | 593 | 701 | 108 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 229 | 602 | 373 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 122 | 603 | 481 |
| uVar5 | (register, 0x4098, 4) | ? | — | 466 | 604 | 138 |
| uVar5 | (register, 0x4098, 4) | ? | — | 133 | 604 | 471 |
| uVar5 | (register, 0x4098, 4) | ? | — | 107 | 603 | 496 |
| uVar5 | (register, 0x4098, 4) | ? | — | 229 | 602 | 373 |
| uVar5 | (register, 0x4098, 4) | ? | — | 600 | 601 | 1 |
| uVar5 | (register, 0x4098, 4) | ? | — | 604 | 605 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 150 | 204 | 54 |
| key | (register, 0x4008, 8) | ? | — | 28 | 186 | 158 |
| new_key | (unique, 0x23700, 8) | ? | — | 246 | 487 | 241 |
| new_key | (register, 0x4010, 8) | ? | — | 132 | 485 | 353 |
| new_key | (register, 0x4010, 8) | ? | — | 124 | 486 | 362 |
| new_key | (register, 0x4010, 8) | ? | — | 124 | 485 | 361 |
| new_key | (register, 0x4010, 8) | ? | — | 220 | 487 | 267 |
| new_key | (register, 0x4010, 8) | ? | — | 276 | 487 | 211 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| key | typedef png_const_charp char * | 1 |
| new_key | typedef png_bytep png_byte * | 6 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x4060, 4) | 0x3a4d4c | INT_LESS@0x3a4d58, INT_SUB@0x3a4d5c, SUBPIECE@0x3a4d8c, INT_NOTEQUAL@0x3a4d98, COPY@0x3... |
| uVar3 | (register, 0x40a8, 4) | 0x3a4ddc | INT_NOTEQUAL@0x3a4e20, CALL@0x3a4e44 |
| pbVar2 | (unique, 0x100000b7, 8) | 0x3a4d4c | COPY@0x3a4d4c |
| bVar1 | (unique, 0x1000003a, 1) | 0x3a4d4c | MULTIEQUAL@0x3a4d4c, BOOL_NEGATE@0x3a4d6c, MULTIEQUAL@0x3a4dc0 |
| bVar1 | (unique, 0x1000003b, 1) | 0x3a4dc0 | CBRANCH@0x3a4dc4 |
| bVar1 | (unique, 0x1000003e, 1) | 0x3a4da8 | MULTIEQUAL@0x3a4d4c, MULTIEQUAL@0x3a4dc0, MULTIEQUAL@0x3a4dc0 |
| uVar7 | (unique, 0x3b200, 4) | 0x3a4d78 | COPY@0x3a4d80, MULTIEQUAL@0x3a4dc0 |
| uVar7 | (register, 0x40a8, 4) | 0x3a4dc0 | COPY@0x3a4dc0, INT_NOTEQUAL@0x3a4dc8, COPY@0x3a4dd8 |
| uVar6 | (unique, 0x3b200, 4) | 0x3a4da0 | MULTIEQUAL@0x3a4da8 |
| uVar6 | (register, 0x40a8, 4) | 0x3a4d4c | COPY@0x3a4da0, MULTIEQUAL@0x3a4da8, INT_NOTEQUAL@0x3a4d70, COPY@0x3a4d78 |
| uVar6 | (register, 0x40a8, 4) | 0x3a4da8 | MULTIEQUAL@0x3a4d4c, COPY@0x3a4db4 |
| uVar5 | (register, 0x4098, 4) | 0x3a4e08 | COPY@0x3a4e1c |
| uVar5 | (register, 0x4098, 4) | 0x3a4ddc | INT_NOTEQUAL@0x3a4de0, MULTIEQUAL@0x3a4e08, MULTIEQUAL@0x3a4e08, MULTIEQUAL@0x3a4e08, M... |
| uVar5 | (register, 0x4098, 4) | 0x3a4dc0 | INT_NOTEQUAL@0x3a4dc0, INT_SUB@0x3a4dd0, MULTIEQUAL@0x3a4ddc, MULTIEQUAL@0x3a4ddc |
| uVar5 | (register, 0x4098, 4) | 0x3a4d4c | MULTIEQUAL@0x3a4d4c, INT_ADD@0x3a4da8, MULTIEQUAL@0x3a4dc0 |
| new_key | (register, 0x4010, 8) | 0x3a4ddc | STORE@0x3a4ddc |
| new_key | (register, 0x4010, 8) | 0x3a4dc0 | PTRADD@0x3a4dd4, MULTIEQUAL@0x3a4ddc, MULTIEQUAL@0x3a4ddc |
| new_key | (register, 0x4010, 8) | 0x3a4d4c | MULTIEQUAL@0x3a4d4c, STORE@0x3a4d8c, STORE@0x3a4d9c, PTRADD@0x3a4db0, MULTIEQUAL@0x3a4dc0 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 143

## Decompiler AST

Nodes: 250 | Edges: 249

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4d04 | — |
| block_1 | BlockNode | B1 | 0x3a4d24 | — |
| block_2 | BlockNode | B2 | 0x3a4e00 | — |
| block_3 | BlockNode | B3 | 0x3a4d2c | — |
| block_4 | BlockNode | B4 | 0x3a4d4c | — |
| block_5 | BlockNode | B5 | 0x3a4d5c | — |
| block_6 | BlockNode | B6 | 0x3a4d88 | — |
| block_7 | BlockNode | B7 | 0x3a4d6c | — |
| block_8 | BlockNode | B8 | 0x3a4d94 | — |
| block_9 | BlockNode | B9 | 0x3a4da0 | — |
| block_10 | BlockNode | B10 | 0x3a4da0 | — |
| block_11 | BlockNode | B11 | 0x3a4da8 | — |
| block_12 | BlockNode | B12 | 0x3a4db8 | — |
| block_13 | BlockNode | B13 | 0x3a4d48 | — |
| block_14 | BlockNode | B14 | 0x3a4d70 | — |
| block_15 | BlockNode | B15 | 0x3a4d78 | — |
| block_16 | BlockNode | B16 | 0x3a4d78 | — |
| block_17 | BlockNode | B17 | 0x3a4dc0 | — |
| block_18 | BlockNode | B18 | 0x3a4dc4 | — |
| block_19 | BlockNode | B19 | 0x3a4dc8 | — |
| block_20 | BlockNode | B20 | 0x3a4dd8 | — |
| block_21 | BlockNode | B21 | 0x3a4ddc | — |
| block_22 | BlockNode | B22 | 0x3a4de4 | — |
| block_23 | BlockNode | B23 | 0x3a4e20 | — |
| block_24 | BlockNode | B24 | 0x3a4e24 | — |
| block_25 | BlockNode | B25 | 0x3a4dec | — |
| block_26 | BlockNode | B26 | 0x3a4e08 | — |
| stmt_0 | StmtNode | assignment | 0x3a4d04 | 0 |
| expr_1 | ExprNode | (unique, 0x100000df, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a4d04 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e7, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a4d04 | 2 |
| expr_5 | ExprNode | (unique, 0x100000ef, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a4d04 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (unique, 0x100000df, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a4d04 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a4d04 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a4d20 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3a4d20 | 7 |
| expr_15 | ExprNode | None (ram, 0x3a4e00, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x3a4d24 | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a4d24 | 9 |
| expr_19 | ExprNode | (register, 0x4060, 4) (unique, 0x100000f7, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a4d24 | 10 |
| expr_21 | ExprNode | (unique, 0x100000f7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a4d28 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3a4d28 | 12 |
| expr_25 | ExprNode | None (ram, 0x3a4e00, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a4d30 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a4d34 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a4d38 | 15 |
| expr_31 | ExprNode | (unique, 0x10000042, 1) (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3a4d40 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3a4d44 | 17 |
| expr_35 | ExprNode | None (ram, 0x3a4d4c, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a4d44 | 18 |
| expr_37 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x100000f8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a4d44 | 19 |
| expr_39 | ExprNode | (unique, 0x100000bf, 4) (register, 0x40a8, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a4d44 | 20 |
| expr_41 | ExprNode | (unique, 0x100000f8, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a4d48 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3a4d48 | 22 |
| expr_45 | ExprNode | (unique, 0x100000af, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a4d4c | 23 |
| expr_47 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (unique, ... | — | — |
| stmt_48 | StmtNode | assignment | 0x3a4d4c | 24 |
| expr_49 | ExprNode | (unique, 0x100000b7, 8) (unique, 0x1000009f, 8), (unique, 0x100000a7, 8), (un... | — | — |
| stmt_50 | StmtNode | assignment | 0x3a4d4c | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 4) (unique, 0x100000bf, 4), (unique, 0x100000c3, 4), (regi... | — | — |
| stmt_52 | StmtNode | assignment | 0x3a4d4c | 26 |
| expr_53 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4), (unique, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x3a4d4c | 27 |
| expr_55 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (register, 0x4060, 4), (register... | — | — |
| stmt_56 | StmtNode | assignment | 0x3a4d4c | 28 |
| expr_57 | ExprNode | (unique, 0x1000003a, 1) (unique, 0x10000042, 1), (unique, 0x1000003a, 1), (un... | — | — |
| stmt_58 | StmtNode | assignment | 0x3a4d4c | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (unique, 0x100000b7, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3a4d58 | 30 |
| expr_61 | ExprNode | (unique, 0x1d00, 1) (const, 0xa0, 4), (register, 0x4060, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3a4d58 | 31 |
| expr_63 | ExprNode | None (ram, 0x3a4d88, 1), (unique, 0x1d00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3a4d5c | 32 |
| expr_65 | ExprNode | (unique, 0x78c00, 4) (register, 0x4060, 4), (const, 0x21, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3a4d60 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 4) (unique, 0x78c00, 4), (const, 0xff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3a4d68 | 34 |
| expr_69 | ExprNode | (unique, 0x2000, 1) (unique, 0x24300, 4), (const, 0x5e, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3a4d68 | 35 |
| expr_71 | ExprNode | None (ram, 0x3a4d88, 1), (unique, 0x2000, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x3a4d6c | 36 |
| expr_73 | ExprNode | None (ram, 0x3a4d94, 1), (unique, 0x10000039, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3a4d6c | 37 |
| expr_75 | ExprNode | (unique, 0x10000039, 1) (unique, 0x1000003a, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3a4d70 | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x3a4d78 | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3a4d78 | 40 |
| expr_81 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000097, 4), (unique, 0x1000009b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3a4d78 | 41 |
| expr_83 | ExprNode | (unique, 0x10000097, 4) (register, 0x4060, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3a4d78 | 42 |
| expr_85 | ExprNode | (unique, 0x1000009b, 4) (register, 0x40a8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3a4d7c | 43 |
| expr_87 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | load | 0x3a4d7c | 44 |
| expr_89 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3a4d7c | 45 |
| expr_91 | ExprNode | (register, 0x4060, 4) (unique, 0x49f00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3a4d80 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3a4d80 | 47 |
| expr_95 | ExprNode | None (ram, 0x3a4d4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3a4d80 | 48 |
| expr_97 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4068, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3a4d80 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c3, 4) (unique, 0x3b200, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3a4d88 | 50 |
| expr_101 | ExprNode | (unique, 0x1000003f, 1) (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | store | 0x3a4d8c | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74700, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3a4d8c | 52 |
| expr_105 | ExprNode | (unique, 0x74700, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x3a4d90 | 53 |
| expr_107 | ExprNode | None (ram, 0x3a4da8, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3a4d98 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (const, 0x20, 4) | — | — |
| stmt_110 | StmtNode | store | 0x3a4d9c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x20, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x3a4da0 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3a4da0 | 57 |
| expr_115 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000008f, 4), (unique, 0x10000093, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3a4da0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000008f, 4) (register, 0x40a8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3a4da0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000093, 4) (register, 0x4060, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3a4da4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000041, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3a4da8 | 61 |
| expr_123 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3a4da8 | 62 |
| expr_125 | ExprNode | (register, 0x40a8, 4) (unique, 0x3b200, 4), (register, 0x40a8, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3a4da8 | 63 |
| expr_127 | ExprNode | (unique, 0x1000003e, 1) (unique, 0x10000041, 1), (unique, 0x1000003f, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3a4db0 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3a4db4 | 65 |
| expr_131 | ExprNode | (unique, 0x1d00, 1) (const, 0x4e, 4), (unique, 0x22f00, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3a4db4 | 66 |
| expr_133 | ExprNode | None (ram, 0x3a4dc0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3a4db4 | 67 |
| expr_135 | ExprNode | (unique, 0x100000c7, 4) (register, 0x40a8, 4) | — | — |
| stmt_136 | StmtNode | load | 0x3a4db8 | 68 |
| expr_137 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3a4db8 | 69 |
| expr_139 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3a4dbc | 70 |
| expr_141 | ExprNode | (unique, 0x31300, 1) (register, 0x4060, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3a4dbc | 71 |
| expr_143 | ExprNode | None (ram, 0x3a4d48, 1), (unique, 0x31300, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3a4dc0 | 72 |
| expr_145 | ExprNode | (unique, 0x31500, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x3a4dc0 | 73 |
| expr_147 | ExprNode | None (ram, 0x3a4ddc, 1), (unique, 0x31500, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3a4dc0 | 74 |
| expr_149 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_150 | StmtNode | assignment | 0x3a4dc0 | 75 |
| expr_151 | ExprNode | (register, 0x40a8, 4) (unique, 0x100000c7, 4), (unique, 0x100000c7, 4), (uniq... | — | — |
| stmt_152 | StmtNode | assignment | 0x3a4dc0 | 76 |
| expr_153 | ExprNode | (register, 0x4098, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, ... | — | — |
| stmt_154 | StmtNode | assignment | 0x3a4dc0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000003b, 1) (unique, 0x1000003e, 1), (unique, 0x1000003e, 1), (un... | — | — |
| stmt_156 | StmtNode | assignment | 0x3a4dc0 | 78 |
| expr_157 | ExprNode | (unique, 0x100000cf, 4) (register, 0x40a8, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3a4dc4 | 79 |
| expr_159 | ExprNode | None (ram, 0x3a4ddc, 1), (unique, 0x1000003b, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3a4dc8 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3a4dd0 | 81 |
| expr_163 | ExprNode | (unique, 0x78c00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3a4dd4 | 82 |
| expr_165 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_166 | StmtNode | branch | 0x3a4dd8 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3a4dd8 | 84 |
| expr_169 | ExprNode | (register, 0x4050, 4) (const, 0x20, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3a4dd8 | 85 |
| expr_171 | ExprNode | (unique, 0x100000d7, 4) (register, 0x4050, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3a4dd8 | 86 |
| expr_173 | ExprNode | (unique, 0x100000db, 4) (register, 0x40a8, 4) | — | — |
| stmt_174 | StmtNode | store | 0x3a4ddc | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3a4ddc | 88 |
| expr_177 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_178 | StmtNode | assignment | 0x3a4ddc | 89 |
| expr_179 | ExprNode | (register, 0x40a8, 4) (unique, 0x100000cf, 4), (unique, 0x100000cf, 4), (uniq... | — | — |
| stmt_180 | StmtNode | assignment | 0x3a4ddc | 90 |
| expr_181 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4), (unique, ... | — | — |
| stmt_182 | StmtNode | assignment | 0x3a4de0 | 91 |
| expr_183 | ExprNode | (unique, 0x31500, 1) (register, 0x4098, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x3a4de0 | 92 |
| expr_185 | ExprNode | None (ram, 0x3a4e08, 1), (unique, 0x31500, 1) | — | — |
| stmt_186 | StmtNode | load | 0x3a4de4 | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3a4de8 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x3a4de8 | 95 |
| expr_191 | ExprNode | None (ram, 0x3a4e20, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | call | 0x3a4df8 | 96 |
| expr_193 | ExprNode | None (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000067, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3a4df8 | 97 |
| expr_195 | ExprNode | (unique, 0x10000067, 8) (const, 0x81794c, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x3a4dfc | 98 |
| expr_197 | ExprNode | None (ram, 0x3a4e08, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3a4e00 | 99 |
| expr_199 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | store | 0x3a4e04 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3a4e08 | 101 |
| expr_203 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4), (register... | — | — |
| stmt_204 | StmtNode | return | 0x3a4e1c | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3a4e1c | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3a4e20 | 104 |
| expr_209 | ExprNode | (unique, 0x31500, 1) (register, 0x40a8, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x3a4e20 | 105 |
| expr_211 | ExprNode | None (ram, 0x3a4e08, 1), (unique, 0x31500, 1) | — | — |
| stmt_212 | StmtNode | call | 0x3a4e30 | 106 |
| expr_213 | ExprNode | None (ram, 0x322b00, 8), (register, 0x8, 8), (const, 0x1, 4), (register, 0x40... | — | — |
| stmt_214 | StmtNode | call | 0x3a4e44 | 107 |
| expr_215 | ExprNode | None (ram, 0x32e650, 8), (register, 0x8, 8), (const, 0x2, 4), (const, 0x4, 4)... | — | — |
| stmt_216 | StmtNode | call | 0x3a4e58 | 108 |
| expr_217 | ExprNode | None (ram, 0x31f410, 8), (register, 0x4000, 8), (register, 0x8, 8), (unique, ... | — | — |
| stmt_218 | StmtNode | assignment | 0x3a4e58 | 109 |
| expr_219 | ExprNode | (unique, 0x1000006f, 8) (const, 0x81795e, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x3a4e5c | 110 |
| expr_221 | ExprNode | None (ram, 0x3a4e08, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4d04 | (unique, 0x100000df, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x100000df, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 1 | 0x3a4d04 | (unique, 0x100000e7, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x100000e7, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 2 | 0x3a4d04 | (unique, 0x100000ef, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x100000ef, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 3 | 0x3a4d04 | (register, 0x8, 8) = cast((unique, 0x100000df, 8)) | (register, 0x8, 8) | (unique, 0x100000df, 8) | inferred |
| 4 | 0x3a4d04 | (register, 0x8, 8) = cast((unique, 0x100000e7, 8)) | (register, 0x8, 8) | (unique, 0x100000e7, 8) | inferred |
| 5 | 0x3a4d04 | (register, 0x8, 8) = cast((unique, 0x100000ef, 8)) | (register, 0x8, 8) | (unique, 0x100000ef, 8) | inferred |
| 6 | 0x3a4d20 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x3a4d20 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4e00, 1) |  | (ram, 0x3a4e00, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x3a4d24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 9 | 0x3a4d24 | (register, 0x4060, 4) = int_zext((unique, 0x100000f7, 1)) | (register, 0x4060, 4) | (unique, 0x100000f7, 1) | inferred |
| 10 | 0x3a4d24 | (unique, 0x100000f7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000f7, 1) | (unique, 0x4a100, 1) | inferred |
| 11 | 0x3a4d28 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x3a4d28 | if ((unique, 0x31500, 1)) goto (ram, 0x3a4e00, 1) |  | (ram, 0x3a4e00, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x3a4d30 | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x3a4d34 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x3a4d38 | (unique, 0x10000042, 1) = copy((const, 0x1, 1)) | (unique, 0x10000042, 1) | (const, 0x1, 1) | inferred |
| 16 | 0x3a4d40 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3a4d44 | branch((ram, 0x3a4d4c, 1)) |  | (ram, 0x3a4d4c, 1) | inferred |
| 18 | 0x3a4d44 | (unique, 0x1000009f, 8) = copy((unique, 0x100000f8, 8)) | (unique, 0x1000009f, 8) | (unique, 0x100000f8, 8) | inferred |
| 19 | 0x3a4d44 | (unique, 0x100000bf, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100000bf, 4) | (register, 0x40a8, 4) | inferred |
| 20 | 0x3a4d44 | (unique, 0x100000f8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100000f8, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x3a4d48 | (unique, 0x23700, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 22 | 0x3a4d48 | (unique, 0x100000af, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100000af, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x3a4d4c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 24 | 0x3a4d4c | (unique, 0x100000b7, 8) = phi((unique, 0x1000009f, 8), (unique, 0x100000a7, 8), (unique, 0x100000af, 8)) | (unique, 0x100000b7, 8) | (unique, 0x1000009f, 8), (unique, 0x100000a7, 8), (unique, 0x100000... | inferred |
| 25 | 0x3a4d4c | (register, 0x40a8, 4) = phi((unique, 0x100000bf, 4), (unique, 0x100000c3, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x100000bf, 4), (unique, 0x100000c3, 4), (register, 0x40a8... | inferred |
| 26 | 0x3a4d4c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 27 | 0x3a4d4c | (register, 0x4060, 4) = phi((register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (register, 0x4060, 4), (register, 0x4060, 4) | inferred |
| 28 | 0x3a4d4c | (unique, 0x1000003a, 1) = phi((unique, 0x10000042, 1), (unique, 0x1000003a, 1), (unique, 0x1000003e, 1)) | (unique, 0x1000003a, 1) | (unique, 0x10000042, 1), (unique, 0x1000003a, 1), (unique, 0x100000... | inferred |
| 29 | 0x3a4d4c | (register, 0x4068, 8) = copy((unique, 0x100000b7, 8)) | (register, 0x4068, 8) | (unique, 0x100000b7, 8) | inferred |
| 30 | 0x3a4d58 | (unique, 0x1d00, 1) = int_less((const, 0xa0, 4), (register, 0x4060, 4)) | (unique, 0x1d00, 1) | (const, 0xa0, 4), (register, 0x4060, 4) | inferred |
| 31 | 0x3a4d58 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a4d88, 1) |  | (ram, 0x3a4d88, 1), (unique, 0x1d00, 1) | inferred |
| 32 | 0x3a4d5c | (unique, 0x78c00, 4) = (register, 0x4060, 4) - (const, 0x21, 4) | (unique, 0x78c00, 4) | (register, 0x4060, 4), (const, 0x21, 4) | exact |
| 33 | 0x3a4d60 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xff, 4) | inferred |
| 34 | 0x3a4d68 | (unique, 0x2000, 1) = int_less((unique, 0x24300, 4), (const, 0x5e, 4)) | (unique, 0x2000, 1) | (unique, 0x24300, 4), (const, 0x5e, 4) | inferred |
| 35 | 0x3a4d68 | if ((unique, 0x2000, 1)) goto (ram, 0x3a4d88, 1) |  | (ram, 0x3a4d88, 1), (unique, 0x2000, 1) | inferred |
| 36 | 0x3a4d6c | if ((unique, 0x10000039, 1)) goto (ram, 0x3a4d94, 1) |  | (ram, 0x3a4d94, 1), (unique, 0x10000039, 1) | inferred |
| 37 | 0x3a4d6c | (unique, 0x10000039, 1) = bool_negate((unique, 0x1000003a, 1)) | (unique, 0x10000039, 1) | (unique, 0x1000003a, 1) | inferred |
| 38 | 0x3a4d70 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 39 | 0x3a4d78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 40 | 0x3a4d78 | (unique, 0x3b200, 4) = phi((unique, 0x10000097, 4), (unique, 0x1000009b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000097, 4), (unique, 0x1000009b, 4) | inferred |
| 41 | 0x3a4d78 | (unique, 0x10000097, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000097, 4) | (register, 0x4060, 4) | inferred |
| 42 | 0x3a4d78 | (unique, 0x1000009b, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000009b, 4) | (register, 0x40a8, 4) | inferred |
| 43 | 0x3a4d7c | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 44 | 0x3a4d7c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 45 | 0x3a4d7c | (register, 0x4060, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4060, 4) | (unique, 0x49f00, 1) | inferred |
| 46 | 0x3a4d80 | (unique, 0x31300, 1) = int_notequal((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 47 | 0x3a4d80 | if ((unique, 0x31300, 1)) goto (ram, 0x3a4d4c, 1) |  | (ram, 0x3a4d4c, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x3a4d80 | (unique, 0x100000a7, 8) = copy((register, 0x4068, 8)) | (unique, 0x100000a7, 8) | (register, 0x4068, 8) | inferred |
| 49 | 0x3a4d80 | (unique, 0x100000c3, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000c3, 4) | (unique, 0x3b200, 4) | inferred |
| 50 | 0x3a4d88 | (unique, 0x1000003f, 1) = copy((const, 0x0, 1)) | (unique, 0x1000003f, 1) | (const, 0x0, 1) | inferred |
| 51 | 0x3a4d8c | *((register, 0x4010, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x74700, 1) | exact |
| 52 | 0x3a4d8c | (unique, 0x74700, 1) = subpiece((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 53 | 0x3a4d90 | branch((ram, 0x3a4da8, 1)) |  | (ram, 0x3a4da8, 1) | inferred |
| 54 | 0x3a4d98 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (const, 0x20, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (const, 0x20, 4) | inferred |
| 55 | 0x3a4d9c | *((register, 0x4010, 8)) = (const, 0x20, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x20, 1) | exact |
| 56 | 0x3a4da0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x3a4da0 | (unique, 0x3b200, 4) = phi((unique, 0x1000008f, 4), (unique, 0x10000093, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000008f, 4), (unique, 0x10000093, 4) | inferred |
| 58 | 0x3a4da0 | (unique, 0x1000008f, 4) = copy((register, 0x40a8, 4)) | (unique, 0x1000008f, 4) | (register, 0x40a8, 4) | inferred |
| 59 | 0x3a4da0 | (unique, 0x10000093, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000093, 4) | (register, 0x4060, 4) | inferred |
| 60 | 0x3a4da4 | (unique, 0x10000041, 1) = copy((const, 0x1, 1)) | (unique, 0x10000041, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x3a4da8 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 62 | 0x3a4da8 | (register, 0x40a8, 4) = phi((unique, 0x3b200, 4), (register, 0x40a8, 4)) | (register, 0x40a8, 4) | (unique, 0x3b200, 4), (register, 0x40a8, 4) | inferred |
| 63 | 0x3a4da8 | (unique, 0x1000003e, 1) = phi((unique, 0x10000041, 1), (unique, 0x1000003f, 1)) | (unique, 0x1000003e, 1) | (unique, 0x10000041, 1), (unique, 0x1000003f, 1) | inferred |
| 64 | 0x3a4db0 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 65 | 0x3a4db4 | (unique, 0x1d00, 1) = int_less((const, 0x4e, 4), (unique, 0x22f00, 4)) | (unique, 0x1d00, 1) | (const, 0x4e, 4), (unique, 0x22f00, 4) | inferred |
| 66 | 0x3a4db4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3a4dc0, 1) |  | (ram, 0x3a4dc0, 1), (unique, 0x1d00, 1) | inferred |
| 67 | 0x3a4db4 | (unique, 0x100000c7, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100000c7, 4) | (register, 0x40a8, 4) | inferred |
| 68 | 0x3a4db8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 69 | 0x3a4db8 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 70 | 0x3a4dbc | (unique, 0x31300, 1) = int_equal((register, 0x4060, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4060, 4), (const, 0x0, 4) | inferred |
| 71 | 0x3a4dbc | if ((unique, 0x31300, 1)) goto (ram, 0x3a4d48, 1) |  | (ram, 0x3a4d48, 1), (unique, 0x31300, 1) | inferred |
| 72 | 0x3a4dc0 | (unique, 0x31500, 1) = int_notequal((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 73 | 0x3a4dc0 | if ((unique, 0x31500, 1)) goto (ram, 0x3a4ddc, 1) |  | (ram, 0x3a4ddc, 1), (unique, 0x31500, 1) | inferred |
| 74 | 0x3a4dc0 | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4010, 8) | inferred |
| 75 | 0x3a4dc0 | (register, 0x40a8, 4) = phi((unique, 0x100000c7, 4), (unique, 0x100000c7, 4), (unique, 0x3b200, 4)) | (register, 0x40a8, 4) | (unique, 0x100000c7, 4), (unique, 0x100000c7, 4), (unique, 0x3b200, 4) | inferred |
| 76 | 0x3a4dc0 | (register, 0x4098, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4), (register, 0x4098, 4) | inferred |
| 77 | 0x3a4dc0 | (unique, 0x1000003b, 1) = phi((unique, 0x1000003e, 1), (unique, 0x1000003e, 1), (unique, 0x1000003a, 1)) | (unique, 0x1000003b, 1) | (unique, 0x1000003e, 1), (unique, 0x1000003e, 1), (unique, 0x100000... | inferred |
| 78 | 0x3a4dc0 | (unique, 0x100000cf, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100000cf, 4) | (register, 0x40a8, 4) | inferred |
| 79 | 0x3a4dc4 | if ((unique, 0x1000003b, 1)) goto (ram, 0x3a4ddc, 1) |  | (ram, 0x3a4ddc, 1), (unique, 0x1000003b, 1) | inferred |
| 80 | 0x3a4dc8 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 81 | 0x3a4dd0 | (unique, 0x78c00, 4) = (register, 0x4098, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 82 | 0x3a4dd4 | (register, 0x4010, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 83 | 0x3a4dd8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x3a4dd8 | (register, 0x4050, 4) = copy((const, 0x20, 4)) | (register, 0x4050, 4) | (const, 0x20, 4) | inferred |
| 85 | 0x3a4dd8 | (unique, 0x100000d7, 4) = copy((register, 0x4050, 4)) | (unique, 0x100000d7, 4) | (register, 0x4050, 4) | inferred |
| 86 | 0x3a4dd8 | (unique, 0x100000db, 4) = copy((register, 0x40a8, 4)) | (unique, 0x100000db, 4) | (register, 0x40a8, 4) | inferred |
| 87 | 0x3a4ddc | *((register, 0x4010, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | exact |
| 88 | 0x3a4ddc | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)... | inferred |
| 89 | 0x3a4ddc | (register, 0x40a8, 4) = phi((unique, 0x100000cf, 4), (unique, 0x100000cf, 4), (unique, 0x100000d7, 4), (unique, 0x100000db, 4)) | (register, 0x40a8, 4) | (unique, 0x100000cf, 4), (unique, 0x100000cf, 4), (unique, 0x100000... | inferred |
| 90 | 0x3a4ddc | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x78c00, 4),... | inferred |
| 91 | 0x3a4de0 | (unique, 0x31500, 1) = int_notequal((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 92 | 0x3a4de0 | if ((unique, 0x31500, 1)) goto (ram, 0x3a4e08, 1) |  | (ram, 0x3a4e08, 1), (unique, 0x31500, 1) | inferred |
| 93 | 0x3a4de4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 94 | 0x3a4de8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 95 | 0x3a4de8 | if ((unique, 0x31500, 1)) goto (ram, 0x3a4e20, 1) |  | (ram, 0x3a4e20, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x3a4df8 | (ram, 0x323ee0, 8)((register, 0x4000, 8), (unique, 0x10000067, 8)) |  | (ram, 0x323ee0, 8), (register, 0x4000, 8), (unique, 0x10000067, 8) | inferred |
| 97 | 0x3a4df8 | (unique, 0x10000067, 8) = copy((const, 0x81794c, 8)) | (unique, 0x10000067, 8) | (const, 0x81794c, 8) | inferred |
| 98 | 0x3a4dfc | branch((ram, 0x3a4e08, 1)) |  | (ram, 0x3a4e08, 1) | inferred |
| 99 | 0x3a4e00 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 100 | 0x3a4e04 | *((register, 0x4010, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | exact |
| 101 | 0x3a4e08 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (register, 0x4098, 4)... | inferred |
| 102 | 0x3a4e1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 103 | 0x3a4e1c | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 104 | 0x3a4e20 | (unique, 0x31500, 1) = int_notequal((register, 0x40a8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40a8, 4), (const, 0x0, 4) | inferred |
| 105 | 0x3a4e20 | if ((unique, 0x31500, 1)) goto (ram, 0x3a4e08, 1) |  | (ram, 0x3a4e08, 1), (unique, 0x31500, 1) | inferred |
| 106 | 0x3a4e30 | (ram, 0x322b00, 8)((register, 0x8, 8), (const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x322b00, 8), (register, 0x8, 8), (const, 0x1, 4), (register,... | inferred |
| 107 | 0x3a4e44 | (ram, 0x32e650, 8)((register, 0x8, 8), (const, 0x2, 4), (const, 0x4, 4), (register, 0x40a8, 4)) |  | (ram, 0x32e650, 8), (register, 0x8, 8), (const, 0x2, 4), (const, 0x... | inferred |
| 108 | 0x3a4e58 | (ram, 0x31f410, 8)((register, 0x4000, 8), (register, 0x8, 8), (unique, 0x1000006f, 8)) |  | (ram, 0x31f410, 8), (register, 0x4000, 8), (register, 0x8, 8), (uni... | inferred |
| 109 | 0x3a4e58 | (unique, 0x1000006f, 8) = copy((const, 0x81795e, 8)) | (unique, 0x1000006f, 8) | (const, 0x81795e, 8) | inferred |
| 110 | 0x3a4e5c | branch((ram, 0x3a4e08, 1)) |  | (ram, 0x3a4e08, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4d04\n0x3a4d20"]
    BB1["Block 1\n0x3a4d24\n0x3a4d28"]
    BB2["Block 2\n0x3a4e00\n0x3a4e04"]
    BB3["Block 3\n0x3a4d2c\n0x3a4d44"]
    BB4["Block 4\n0x3a4d4c\n0x3a4d58"]
    BB5["Block 5\n0x3a4d5c\n0x3a4d68"]
    BB6["Block 6\n0x3a4d88\n0x3a4d90"]
    BB7["Block 7\n0x3a4d6c\n0x3a4d6c"]
    BB8["Block 8\n0x3a4d94\n0x3a4da0"]
    BB9["Block 9\n0x3a4da0\n0x3a4da0"]
    BB10["Block 10\n0x3a4da0\n0x3a4da4"]
    BB11["Block 11\n0x3a4da8\n0x3a4db4"]
    BB12["Block 12\n0x3a4db8\n0x3a4dbc"]
    BB13["Block 13\n0x3a4d48\n0x3a4d48"]
    BB14["Block 14\n0x3a4d70\n0x3a4d78"]
    BB15["Block 15\n0x3a4d78\n0x3a4d78"]
    BB16["Block 16\n0x3a4d78\n0x3a4d80"]
    BB17["Block 17\n0x3a4dc0\n0x3a4dc0"]
    BB18["Block 18\n0x3a4dc4\n0x3a4dc4"]
    BB19["Block 19\n0x3a4dc8\n0x3a4dd8"]
    BB20["Block 20\n0x3a4dd8\n0x3a4dd8"]
    BB21["Block 21\n0x3a4ddc\n0x3a4de0"]
    BB22["Block 22\n0x3a4de4\n0x3a4de8"]
    BB23["Block 23\n0x3a4e20\n0x3a4e20"]
    BB24["Block 24\n0x3a4e24\n0x3a4e5c"]
    BB25["Block 25\n0x3a4dec\n0x3a4dfc"]
    BB26["Block 26\n0x3a4e08\n0x3a4e1c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB26
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"fallthrough"| BB4
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB4
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4d04 | 0x3a4d20 | 0 | 2 |
| 1 | 0x3a4d24 | 0x3a4d28 | 1 | 2 |
| 2 | 0x3a4e00 | 0x3a4e04 | 2 | 1 |
| 3 | 0x3a4d2c | 0x3a4d44 | 1 | 1 |
| 4 | 0x3a4d4c | 0x3a4d58 | 3 | 2 |
| 5 | 0x3a4d5c | 0x3a4d68 | 1 | 2 |
| 6 | 0x3a4d88 | 0x3a4d90 | 2 | 1 |
| 7 | 0x3a4d6c | 0x3a4d6c | 1 | 2 |
| 8 | 0x3a4d94 | 0x3a4da0 | 1 | 2 |
| 9 | 0x3a4da0 | 0x3a4da0 | 1 | 1 |
| 10 | 0x3a4da0 | 0x3a4da4 | 2 | 1 |
| 11 | 0x3a4da8 | 0x3a4db4 | 2 | 2 |
| 12 | 0x3a4db8 | 0x3a4dbc | 1 | 2 |
| 13 | 0x3a4d48 | 0x3a4d48 | 1 | 1 |
| 14 | 0x3a4d70 | 0x3a4d78 | 1 | 2 |
| 15 | 0x3a4d78 | 0x3a4d78 | 1 | 1 |
| 16 | 0x3a4d78 | 0x3a4d80 | 2 | 2 |
| 17 | 0x3a4dc0 | 0x3a4dc0 | 3 | 2 |
| 18 | 0x3a4dc4 | 0x3a4dc4 | 1 | 2 |
| 19 | 0x3a4dc8 | 0x3a4dd8 | 1 | 2 |
| 20 | 0x3a4dd8 | 0x3a4dd8 | 1 | 1 |
| 21 | 0x3a4ddc | 0x3a4de0 | 4 | 2 |
| 22 | 0x3a4de4 | 0x3a4de8 | 1 | 2 |
| 23 | 0x3a4e20 | 0x3a4e20 | 1 | 2 |
| 24 | 0x3a4e24 | 0x3a4e5c | 1 | 1 |
| 25 | 0x3a4dec | 0x3a4dfc | 1 | 1 |
| 26 | 0x3a4e08 | 0x3a4e1c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4d04\n0x3a4d23"]
    BB1["Block 1\n0x3a4d24\n0x3a4d2b"]
    BB2["Block 2\n0x3a4d2c\n0x3a4d47"]
    BB3["Block 3\n0x3a4d48\n0x3a4d4b"]
    BB4["Block 4\n0x3a4d4c\n0x3a4d5b"]
    BB5["Block 5\n0x3a4d5c\n0x3a4d6b"]
    BB6["Block 6\n0x3a4d6c\n0x3a4d6f"]
    BB7["Block 7\n0x3a4d70\n0x3a4d83"]
    BB8["Block 8\n0x3a4d84\n0x3a4d87"]
    BB9["Block 9\n0x3a4d88\n0x3a4d93"]
    BB10["Block 10\n0x3a4d94\n0x3a4da7"]
    BB11["Block 11\n0x3a4da8\n0x3a4db7"]
    BB12["Block 12\n0x3a4db8\n0x3a4dbf"]
    BB13["Block 13\n0x3a4dc0\n0x3a4dc3"]
    BB14["Block 14\n0x3a4dc4\n0x3a4dc7"]
    BB15["Block 15\n0x3a4dc8\n0x3a4ddb"]
    BB16["Block 16\n0x3a4ddc\n0x3a4de3"]
    BB17["Block 17\n0x3a4de4\n0x3a4deb"]
    BB18["Block 18\n0x3a4dec\n0x3a4dff"]
    BB19["Block 19\n0x3a4e00\n0x3a4e07"]
    BB20["Block 20\n0x3a4e08\n0x3a4e1f"]
    BB21["Block 21\n0x3a4e20\n0x3a4e23"]
    BB22["Block 22\n0x3a4e24\n0x3a4e5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"CONDITIONAL JUMP"| BB20
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4d04 | 0x3a4d23 | 8 |
| 1 | 0x3a4d24 | 0x3a4d2b | 2 |
| 2 | 0x3a4d2c | 0x3a4d47 | 7 |
| 3 | 0x3a4d48 | 0x3a4d4b | 1 |
| 4 | 0x3a4d4c | 0x3a4d5b | 4 |
| 5 | 0x3a4d5c | 0x3a4d6b | 4 |
| 6 | 0x3a4d6c | 0x3a4d6f | 1 |
| 7 | 0x3a4d70 | 0x3a4d83 | 5 |
| 8 | 0x3a4d84 | 0x3a4d87 | 1 |
| 9 | 0x3a4d88 | 0x3a4d93 | 3 |
| 10 | 0x3a4d94 | 0x3a4da7 | 5 |
| 11 | 0x3a4da8 | 0x3a4db7 | 4 |
| 12 | 0x3a4db8 | 0x3a4dbf | 2 |
| 13 | 0x3a4dc0 | 0x3a4dc3 | 1 |
| 14 | 0x3a4dc4 | 0x3a4dc7 | 1 |
| 15 | 0x3a4dc8 | 0x3a4ddb | 5 |
| 16 | 0x3a4ddc | 0x3a4de3 | 2 |
| 17 | 0x3a4de4 | 0x3a4deb | 2 |
| 18 | 0x3a4dec | 0x3a4dff | 5 |
| 19 | 0x3a4e00 | 0x3a4e07 | 2 |
| 20 | 0x3a4e08 | 0x3a4e1f | 6 |
| 21 | 0x3a4e20 | 0x3a4e23 | 1 |
| 22 | 0x3a4e24 | 0x3a4e5f | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 7 | 8 |
| 11 | 12 |
| 12 | 13 |
| 7 | 14 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 17 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | key | typedef png_const_charp char * |
| parameter | new_key | typedef png_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x323ee0, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322b00, 8) |
| call_arg | callee: (ram, 0x32e650, 8) |
| call_arg | callee: (ram, 0x31f410, 8) |

## Call Graph

```mermaid
flowchart LR
    png_check_keyword["png_check_keyword"]
    png_check_keyword_caller["png_check_keyword"]
    png_check_keyword_caller --> png_check_keyword
    png_warning_callee["png_warning"]
    png_check_keyword -->|"call"| png_warning_callee
    png_warning_parameter_callee["png_warning_parameter"]
    png_check_keyword -->|"call"| png_warning_parameter_callee
    png_warning_parameter_signed_callee["png_warning_parameter_signed"]
    png_check_keyword -->|"call"| png_warning_parameter_signed_callee
    png_formatted_warning_callee["png_formatted_warning"]
    png_check_keyword -->|"call"| png_formatted_warning_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_check_keyword` | `—` | `0x32c930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_warning` | `—` | `0x323ee0` | `0x3a4df8` | No | Yes | png_warning |
| `png_warning_parameter` | `—` | `0x322b00` | `0x3a4e30` | No | Yes | png_warning_parameter |
| `png_warning_parameter_signed` | `—` | `0x32e650` | `0x3a4e44` | No | Yes | png_warning_parameter_signed |
| `png_formatted_warning` | `—` | `0x31f410` | `0x3a4e58` | No | Yes | png_formatted_warning |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947548` | — | — | DATA | No | Yes |
| `0x32c93c` | png_check_keyword | — | COMPUTED_CALL | Yes | Yes |
| `0x86a5c8` | — | — | INDIRECTION | No | Yes |
| `0x8960d0` | — | — | DATA | No | Yes |
