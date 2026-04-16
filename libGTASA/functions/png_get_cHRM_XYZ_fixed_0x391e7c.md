# Function: `png_get_cHRM_XYZ_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x391e7c` |
| **Signature** | `png_uint_32 png_get_cHRM_XYZ_fixed(png_const_structrp png_ptr, png_const_inforp info_ptr, png_fixed_point * int_red_X, png_fixed_point * int_red_Y, png_fixed_point * int_red_Z, png_fixed_point * int_green_X, png_fixed_point * int_green_Y, png_fixed_point * int_green_Z, png_fixed_point * int_blue_X, png_fixed_point * int_blue_Y, png_fixed_point * int_blue_Z)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x391e7c` .. `0x391f1b` |

## Function Metadata

**Comment:**

pngget.c:604
DWARF DIE: 17090a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x391e7c
 * Signature: png_uint_32 png_get_cHRM_XYZ_fixed(png_const_structrp png_ptr, png_const_inforp info_ptr, png_fixed_point * int_red_X, png_fixed_point * int_red_Y, png_fixed_point * int_red_Z, png_fixed_point * int_green_X, png_fixed_point * int_green_Y, png_fixed_point * int_green_Z, png_fixed_point * int_blue_X, png_fixed_point * int_blue_Y, png_fixed_point * int_blue_Z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: png_fixed_point * | png_fixed_point
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_inforp png_info * | typedef png_const_inforp png_info
 */

/* pngget.c:604
   DWARF DIE: 17090a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32
png_get_cHRM_XYZ_fixed
          (png_const_structrp png_ptr,png_const_inforp info_ptr,png_fixed_point *int_red_X,
          png_fixed_point *int_red_Y,png_fixed_point *int_red_Z,png_fixed_point *int_green_X,
          png_fixed_point *int_green_Y,png_fixed_point *int_green_Z,png_fixed_point *int_blue_X,
          png_fixed_point *int_blue_Y,png_fixed_point *int_blue_Z)

{
  png_uint_32 pVar1;
  
  pVar1 = 0;
  if ((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_const_inforp)0x0)) {
    if (((byte)(info_ptr->colorspace).flags >> 1 & 1) == 0) {
      return 0;
    }
    if (int_red_X != (png_fixed_point *)0x0) {
      *int_red_X = (info_ptr->colorspace).end_points_XYZ.red_X;
    }
    if (int_red_Y != (png_fixed_point *)0x0) {
      *int_red_Y = (info_ptr->colorspace).end_points_XYZ.red_Y;
    }
    if (int_red_Z != (png_fixed_point *)0x0) {
      *int_red_Z = (info_ptr->colorspace).end_points_XYZ.red_Z;
    }
    if (int_green_X != (png_fixed_point *)0x0) {
      *int_green_X = (info_ptr->colorspace).end_points_XYZ.green_X;
    }
    if (int_green_Y != (png_fixed_point *)0x0) {
      *int_green_Y = (info_ptr->colorspace).end_points_XYZ.green_Y;
    }
    if (int_green_Z != (png_fixed_point *)0x0) {
      *int_green_Z = (info_ptr->colorspace).end_points_XYZ.green_Z;
    }
    if (int_blue_X != (png_fixed_point *)0x0) {
      *int_blue_X = (info_ptr->colorspace).end_points_XYZ.blue_X;
    }
    if (int_blue_Y != (png_fixed_point *)0x0) {
      *int_blue_Y = (info_ptr->colorspace).end_points_XYZ.blue_Y;
    }
    if (int_blue_Z != (png_fixed_point *)0x0) {
      *int_blue_Z = (info_ptr->colorspace).end_points_XYZ.blue_Z;
    }
    pVar1 = 4;
  }
  return pVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x391e80` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x391e84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x391e84` | **CBRANCH** | `` | `(ram, 0x391f18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x391e88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x391e88` | **CBRANCH** | `` | `(ram, 0x391f18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x391e8c` | **LOAD** | `(unique, 0x10000186, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x391e8c` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x391e8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000000e, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x391e8c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000186, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x391e90` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000001, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x391e90` | **CBRANCH** | `` | `(ram, 0x391e9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x391e90` | **INT_RIGHT** | `(unique, 0x10000000, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x391e90` | **INT_AND** | `(unique, 0x10000001, 1)` | `(unique, 0x10000000, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0x391e98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x391e98` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x391e9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x391e9c` | **CBRANCH** | `` | `(ram, 0x391ea8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x391ea0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000002e, 8)` | Load value from memory address |
| 18 | `0x391ea0` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x391ea0` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x391ea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000001e, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x391ea4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 22 | `0x391ea8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x391ea8` | **CBRANCH** | `` | `(ram, 0x391eb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x391eac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x391eac` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x391eac` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000036, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x391eac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x391eb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 29 | `0x391eb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x391eb4` | **CBRANCH** | `` | `(ram, 0x391ec0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x391eb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x391eb8` | **PTRSUB** | `(unique, 0x10000046, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x391eb8` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x10000046, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x391eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x391ebc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x391ec0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x391ec0` | **CBRANCH** | `` | `(ram, 0x391ecc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x391ec4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x391ec4` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x391ec4` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x10000056, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x391ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x391ec8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 43 | `0x391ed0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x391ed0` | **CBRANCH** | `` | `(ram, 0x391edc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x391ed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x391ed4` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x391ed4` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x10000066, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x391ed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x391ed8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 50 | `0x391ee0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x391ee0` | **CBRANCH** | `` | `(ram, 0x391eec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x391ee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x391ee4` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x391ee4` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x10000076, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x391ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000106, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x391ee8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 57 | `0x391ef0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x391ef0` | **CBRANCH** | `` | `(ram, 0x391efc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x391ef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x391ef4` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x391ef4` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x10000086, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x391ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x391ef8` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x0, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 64 | `0x391efc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x391efc` | **CBRANCH** | `` | `(ram, 0x391f08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x391f00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x391f00` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x391f00` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x10000096, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x391f00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000126, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x391f04` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 71 | `0x391f08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0x10, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x391f08` | **CBRANCH** | `` | `(ram, 0x391f14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x391f0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x391f0c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(register, 0x4008, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x391f0c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x100000a6, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x391f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000136, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x391f10` | **STORE** | `` | `(const, 0x1b1, 4), (stack, 0x10, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 78 | `0x391f14` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 79 | `0x391f18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 80 | `0x391f18` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 81 | `0x391f18` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| int_red_Z | (register, 0x4020, 8) | ? | — | 33 | 39 | 6 |
| int_green_X | (register, 0x4028, 8) | ? | — | 40 | 46 | 6 |
| int_green_Y | (register, 0x4030, 8) | ? | — | 49 | 55 | 6 |
| int_green_Z | (register, 0x4038, 8) | ? | — | 58 | 64 | 6 |
| int_blue_X | (stack, 0x0, 8) | ? | — | 67 | 73 | 6 |
| int_blue_Y | (stack, 0x8, 8) | ? | — | 74 | 80 | 6 |
| int_blue_Z | (stack, 0x10, 8) | ? | — | 81 | 87 | 6 |
| pVar1 | (register, 0x4000, 4) | ? | — | 131 | 157 | 26 |
| pVar1 | (register, 0x4000, 4) | ? | — | 156 | 157 | 1 |
| pVar1 | (register, 0x4000, 4) | ? | — | 157 | 158 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 202 | 197 |
| int_red_X | (register, 0x4010, 8) | ? | — | 19 | 25 | 6 |
| int_red_Y | (register, 0x4018, 8) | ? | — | 26 | 32 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| int_red_Z | png_fixed_point * | 1 |
| int_green_X | png_fixed_point * | 1 |
| int_green_Y | png_fixed_point * | 1 |
| int_green_Z | png_fixed_point * | 1 |
| int_blue_X | png_fixed_point * | 1 |
| int_blue_Y | png_fixed_point * | 1 |
| int_blue_Z | png_fixed_point * | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_inforp png_info * | 1 |
| int_red_X | png_fixed_point * | 1 |
| int_red_Y | png_fixed_point * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar1 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar1 | (register, 0x4000, 4) | 0x391f18 | COPY@0x391f18 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 37

## Decompiler AST

Nodes: 189 | Edges: 188

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x391e7c | — |
| block_1 | BlockNode | B1 | 0x391e88 | — |
| block_2 | BlockNode | B2 | 0x391e8c | — |
| block_3 | BlockNode | B3 | 0x391e9c | — |
| block_4 | BlockNode | B4 | 0x391ea0 | — |
| block_5 | BlockNode | B5 | 0x391ea8 | — |
| block_6 | BlockNode | B6 | 0x391eac | — |
| block_7 | BlockNode | B7 | 0x391eb4 | — |
| block_8 | BlockNode | B8 | 0x391eb8 | — |
| block_9 | BlockNode | B9 | 0x391ec0 | — |
| block_10 | BlockNode | B10 | 0x391ec4 | — |
| block_11 | BlockNode | B11 | 0x391ecc | — |
| block_12 | BlockNode | B12 | 0x391ed4 | — |
| block_13 | BlockNode | B13 | 0x391edc | — |
| block_14 | BlockNode | B14 | 0x391ee4 | — |
| block_15 | BlockNode | B15 | 0x391eec | — |
| block_16 | BlockNode | B16 | 0x391ef4 | — |
| block_17 | BlockNode | B17 | 0x391efc | — |
| block_18 | BlockNode | B18 | 0x391f00 | — |
| block_19 | BlockNode | B19 | 0x391f08 | — |
| block_20 | BlockNode | B20 | 0x391f0c | — |
| block_21 | BlockNode | B21 | 0x391f14 | — |
| block_22 | BlockNode | B22 | 0x391f18 | — |
| block_23 | BlockNode | B23 | 0x391e94 | — |
| stmt_0 | StmtNode | assignment | 0x391e80 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x391e84 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x391e84 | 2 |
| expr_5 | ExprNode | None (ram, 0x391f18, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x391e88 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x391e88 | 4 |
| expr_9 | ExprNode | None (ram, 0x391f18, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x391e8c | 5 |
| expr_11 | ExprNode | (unique, 0x10000186, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x391e8c | 6 |
| expr_13 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x391e8c | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000000e, 8), (const, 0x4a, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x391e8c | 8 |
| expr_17 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000186, 2), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x391e90 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000001, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x391e90 | 10 |
| expr_21 | ExprNode | None (ram, 0x391e9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x391e90 | 11 |
| expr_23 | ExprNode | (unique, 0x10000000, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x391e90 | 12 |
| expr_25 | ExprNode | (unique, 0x10000001, 1) (unique, 0x10000000, 1), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | return | 0x391e98 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x391e98 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x391e9c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x391e9c | 16 |
| expr_33 | ExprNode | None (ram, 0x391ea8, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x391ea0 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000002e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x391ea0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x391ea0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x391ea0 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001e, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | store | 0x391ea4 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x391ea8 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x391ea8 | 23 |
| expr_47 | ExprNode | None (ram, 0x391eb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x391eac | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x391eac | 25 |
| expr_51 | ExprNode | (unique, 0x10000036, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x391eac | 26 |
| expr_53 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000036, 8), (const, 0x24, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x391eac | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c6, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | store | 0x391eb0 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x391eb4 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x391eb4 | 30 |
| expr_61 | ExprNode | None (ram, 0x391ec0, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x391eb8 | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x391eb8 | 32 |
| expr_65 | ExprNode | (unique, 0x10000046, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x391eb8 | 33 |
| expr_67 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x10000046, 8), (const, 0x24, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x391eb8 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d6, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | store | 0x391ebc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x391ec0 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x391ec0 | 37 |
| expr_75 | ExprNode | None (ram, 0x391ecc, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x391ec4 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x391ec4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000056, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x391ec4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x10000056, 8), (const, 0x24, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x391ec4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0xc, 8) | — | — |
| stmt_84 | StmtNode | store | 0x391ec8 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x48f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x391ed0 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4030, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x391ed0 | 44 |
| expr_89 | ExprNode | None (ram, 0x391edc, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x391ed4 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x391ed4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000066, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x391ed4 | 47 |
| expr_95 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x10000066, 8), (const, 0x24, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x391ed4 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f6, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | store | 0x391ed8 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x391ee0 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x391ee0 | 51 |
| expr_103 | ExprNode | None (ram, 0x391eec, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x391ee4 | 52 |
| expr_105 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x391ee4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000076, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x391ee4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000106, 8) (unique, 0x10000076, 8), (const, 0x24, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x391ee4 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000106, 8), (const, 0x14, 8) | — | — |
| stmt_112 | StmtNode | store | 0x391ee8 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x391ef0 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (stack, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x391ef0 | 58 |
| expr_117 | ExprNode | None (ram, 0x391efc, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x391ef4 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x391ef4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000086, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x391ef4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000116, 8) (unique, 0x10000086, 8), (const, 0x24, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x391ef4 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | store | 0x391ef8 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (stack, 0x0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x391efc | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (stack, 0x8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x391efc | 65 |
| expr_131 | ExprNode | None (ram, 0x391f08, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x391f00 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x391f00 | 67 |
| expr_135 | ExprNode | (unique, 0x10000096, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x391f00 | 68 |
| expr_137 | ExprNode | (unique, 0x10000126, 8) (unique, 0x10000096, 8), (const, 0x24, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x391f00 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000126, 8), (const, 0x1c, 8) | — | — |
| stmt_140 | StmtNode | store | 0x391f04 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (stack, 0x8, 8), (unique, 0x48f00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x391f08 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (stack, 0x10, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x391f08 | 72 |
| expr_145 | ExprNode | None (ram, 0x391f14, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x391f0c | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x391f0c | 74 |
| expr_149 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4008, 8), (const, 0x34, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x391f0c | 75 |
| expr_151 | ExprNode | (unique, 0x10000136, 8) (unique, 0x100000a6, 8), (const, 0x24, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x391f0c | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000136, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | store | 0x391f10 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (stack, 0x10, 8), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x391f14 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (const, 0x4, 4) | — | — |
| stmt_158 | StmtNode | return | 0x391f18 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x391f18 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x391f18 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x391e80 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x391e84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x391e84 | if ((unique, 0x31600, 1)) goto (ram, 0x391f18, 1) |  | (ram, 0x391f18, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x391e88 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x391e88 | if ((unique, 0x31600, 1)) goto (ram, 0x391f18, 1) |  | (ram, 0x391f18, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x391e8c | (unique, 0x10000186, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000186, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x391e8c | (unique, 0x1000000e, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000000e, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 7 | 0x391e8c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x4a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000000e, 8), (const, 0x4a, 8) | inferred |
| 8 | 0x391e8c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000186, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000186, 2), (const, 0x0, 4) | inferred |
| 9 | 0x391e90 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000001, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000001, 1), (const, 0x0, 1) | inferred |
| 10 | 0x391e90 | if ((unique, 0x30c00, 1)) goto (ram, 0x391e9c, 1) |  | (ram, 0x391e9c, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x391e90 | (unique, 0x10000000, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000000, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 12 | 0x391e90 | (unique, 0x10000001, 1) = int_and((unique, 0x10000000, 1), (const, 0x1, 1)) | (unique, 0x10000001, 1) | (unique, 0x10000000, 1), (const, 0x1, 1) | inferred |
| 13 | 0x391e98 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x391e98 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x391e9c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x391e9c | if ((unique, 0x31600, 1)) goto (ram, 0x391ea8, 1) |  | (ram, 0x391ea8, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x391ea0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000002e, 8) | exact |
| 18 | 0x391ea0 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x1000001e, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 19 | 0x391ea0 | (unique, 0x1000002e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000002e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x391ea0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000001e, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001e, 8), (const, 0x24, 8) | inferred |
| 21 | 0x391ea4 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 22 | 0x391ea8 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 23 | 0x391ea8 | if ((unique, 0x31600, 1)) goto (ram, 0x391eb4, 1) |  | (ram, 0x391eb4, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x391eac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x391eac | (unique, 0x10000036, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000036, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 26 | 0x391eac | (unique, 0x100000c6, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x24, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000036, 8), (const, 0x24, 8) | inferred |
| 27 | 0x391eac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c6, 8), (const, 0x4, 8) | inferred |
| 28 | 0x391eb0 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 29 | 0x391eb4 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 30 | 0x391eb4 | if ((unique, 0x31600, 1)) goto (ram, 0x391ec0, 1) |  | (ram, 0x391ec0, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x391eb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x391eb8 | (unique, 0x10000046, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000046, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 33 | 0x391eb8 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x10000046, 8), (const, 0x24, 8)) | (unique, 0x100000d6, 8) | (unique, 0x10000046, 8), (const, 0x24, 8) | inferred |
| 34 | 0x391eb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8), (const, 0x8, 8) | inferred |
| 35 | 0x391ebc | *((register, 0x4020, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x391ec0 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 37 | 0x391ec0 | if ((unique, 0x31600, 1)) goto (ram, 0x391ecc, 1) |  | (ram, 0x391ecc, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x391ec4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x391ec4 | (unique, 0x10000056, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000056, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 40 | 0x391ec4 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x24, 8)) | (unique, 0x100000e6, 8) | (unique, 0x10000056, 8), (const, 0x24, 8) | inferred |
| 41 | 0x391ec4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0xc, 8) | inferred |
| 42 | 0x391ec8 | *((register, 0x4028, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x48f00, 4) | exact |
| 43 | 0x391ed0 | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 44 | 0x391ed0 | if ((unique, 0x31600, 1)) goto (ram, 0x391edc, 1) |  | (ram, 0x391edc, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x391ed4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x391ed4 | (unique, 0x10000066, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000066, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 47 | 0x391ed4 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x24, 8)) | (unique, 0x100000f6, 8) | (unique, 0x10000066, 8), (const, 0x24, 8) | inferred |
| 48 | 0x391ed4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f6, 8), (const, 0x10, 8) | inferred |
| 49 | 0x391ed8 | *((register, 0x4030, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4030, 8), (unique, 0x48f00, 4) | exact |
| 50 | 0x391ee0 | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 51 | 0x391ee0 | if ((unique, 0x31600, 1)) goto (ram, 0x391eec, 1) |  | (ram, 0x391eec, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x391ee4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x391ee4 | (unique, 0x10000076, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000076, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 54 | 0x391ee4 | (unique, 0x10000106, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x24, 8)) | (unique, 0x10000106, 8) | (unique, 0x10000076, 8), (const, 0x24, 8) | inferred |
| 55 | 0x391ee4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000106, 8), (const, 0x14, 8) | inferred |
| 56 | 0x391ee8 | *((register, 0x4038, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4038, 8), (unique, 0x48f00, 4) | exact |
| 57 | 0x391ef0 | (unique, 0x31600, 1) = int_notequal((stack, 0x0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x0, 8), (const, 0x0, 8) | inferred |
| 58 | 0x391ef0 | if ((unique, 0x31600, 1)) goto (ram, 0x391efc, 1) |  | (ram, 0x391efc, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x391ef4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x391ef4 | (unique, 0x10000086, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000086, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 61 | 0x391ef4 | (unique, 0x10000116, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x24, 8)) | (unique, 0x10000116, 8) | (unique, 0x10000086, 8), (const, 0x24, 8) | inferred |
| 62 | 0x391ef4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x18, 8) | inferred |
| 63 | 0x391ef8 | *((stack, 0x0, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (stack, 0x0, 8), (unique, 0x48f00, 4) | exact |
| 64 | 0x391efc | (unique, 0x31600, 1) = int_notequal((stack, 0x8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x391efc | if ((unique, 0x31600, 1)) goto (ram, 0x391f08, 1) |  | (ram, 0x391f08, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x391f00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x391f00 | (unique, 0x10000096, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x10000096, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 68 | 0x391f00 | (unique, 0x10000126, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x24, 8)) | (unique, 0x10000126, 8) | (unique, 0x10000096, 8), (const, 0x24, 8) | inferred |
| 69 | 0x391f00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000126, 8), (const, 0x1c, 8) | inferred |
| 70 | 0x391f04 | *((stack, 0x8, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (stack, 0x8, 8), (unique, 0x48f00, 4) | exact |
| 71 | 0x391f08 | (unique, 0x31600, 1) = int_notequal((stack, 0x10, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0x10, 8), (const, 0x0, 8) | inferred |
| 72 | 0x391f08 | if ((unique, 0x31600, 1)) goto (ram, 0x391f14, 1) |  | (ram, 0x391f14, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x391f0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x391f0c | (unique, 0x100000a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x34, 8)) | (unique, 0x100000a6, 8) | (register, 0x4008, 8), (const, 0x34, 8) | inferred |
| 75 | 0x391f0c | (unique, 0x10000136, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x24, 8)) | (unique, 0x10000136, 8) | (unique, 0x100000a6, 8), (const, 0x24, 8) | inferred |
| 76 | 0x391f0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000136, 8), (const, 0x20, 8) | inferred |
| 77 | 0x391f10 | *((stack, 0x10, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (stack, 0x10, 8), (unique, 0x48f00, 4) | exact |
| 78 | 0x391f14 | (register, 0x4000, 4) = copy((const, 0x4, 4)) | (register, 0x4000, 4) | (const, 0x4, 4) | inferred |
| 79 | 0x391f18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 80 | 0x391f18 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 81 | 0x391f18 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | int_blue_X | png_fixed_point * | parameter | 0 | 0 | 0 |
| 8 | int_blue_Y | png_fixed_point * | parameter | 0 | 0 | 0 |
| 16 | int_blue_Z | png_fixed_point * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x391e7c\n0x391e84"]
    BB1["Block 1\n0x391e88\n0x391e88"]
    BB2["Block 2\n0x391e8c\n0x391e90"]
    BB3["Block 3\n0x391e9c\n0x391e9c"]
    BB4["Block 4\n0x391ea0\n0x391ea4"]
    BB5["Block 5\n0x391ea8\n0x391ea8"]
    BB6["Block 6\n0x391eac\n0x391eb0"]
    BB7["Block 7\n0x391eb4\n0x391eb4"]
    BB8["Block 8\n0x391eb8\n0x391ebc"]
    BB9["Block 9\n0x391ec0\n0x391ec0"]
    BB10["Block 10\n0x391ec4\n0x391ec8"]
    BB11["Block 11\n0x391ecc\n0x391ed0"]
    BB12["Block 12\n0x391ed4\n0x391ed8"]
    BB13["Block 13\n0x391edc\n0x391ee0"]
    BB14["Block 14\n0x391ee4\n0x391ee8"]
    BB15["Block 15\n0x391eec\n0x391ef0"]
    BB16["Block 16\n0x391ef4\n0x391ef8"]
    BB17["Block 17\n0x391efc\n0x391efc"]
    BB18["Block 18\n0x391f00\n0x391f04"]
    BB19["Block 19\n0x391f08\n0x391f08"]
    BB20["Block 20\n0x391f0c\n0x391f10"]
    BB21["Block 21\n0x391f14\n0x391f14"]
    BB22["Block 22\n0x391f18\n0x391f18"]
    BB23["Block 23\n0x391e94\n0x391e98"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB23
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x391e7c | 0x391e84 | 0 | 2 |
| 1 | 0x391e88 | 0x391e88 | 1 | 2 |
| 2 | 0x391e8c | 0x391e90 | 1 | 2 |
| 3 | 0x391e9c | 0x391e9c | 1 | 2 |
| 4 | 0x391ea0 | 0x391ea4 | 1 | 1 |
| 5 | 0x391ea8 | 0x391ea8 | 2 | 2 |
| 6 | 0x391eac | 0x391eb0 | 1 | 1 |
| 7 | 0x391eb4 | 0x391eb4 | 2 | 2 |
| 8 | 0x391eb8 | 0x391ebc | 1 | 1 |
| 9 | 0x391ec0 | 0x391ec0 | 2 | 2 |
| 10 | 0x391ec4 | 0x391ec8 | 1 | 1 |
| 11 | 0x391ecc | 0x391ed0 | 2 | 2 |
| 12 | 0x391ed4 | 0x391ed8 | 1 | 1 |
| 13 | 0x391edc | 0x391ee0 | 2 | 2 |
| 14 | 0x391ee4 | 0x391ee8 | 1 | 1 |
| 15 | 0x391eec | 0x391ef0 | 2 | 2 |
| 16 | 0x391ef4 | 0x391ef8 | 1 | 1 |
| 17 | 0x391efc | 0x391efc | 2 | 2 |
| 18 | 0x391f00 | 0x391f04 | 1 | 1 |
| 19 | 0x391f08 | 0x391f08 | 2 | 2 |
| 20 | 0x391f0c | 0x391f10 | 1 | 1 |
| 21 | 0x391f14 | 0x391f14 | 2 | 1 |
| 22 | 0x391f18 | 0x391f18 | 3 | 0 |
| 23 | 0x391e94 | 0x391e98 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x391e7c\n0x391e87"]
    BB1["Block 1\n0x391e88\n0x391e8b"]
    BB2["Block 2\n0x391e8c\n0x391e93"]
    BB3["Block 3\n0x391e94\n0x391e9b"]
    BB4["Block 4\n0x391e9c\n0x391e9f"]
    BB5["Block 5\n0x391ea0\n0x391ea7"]
    BB6["Block 6\n0x391ea8\n0x391eab"]
    BB7["Block 7\n0x391eac\n0x391eb3"]
    BB8["Block 8\n0x391eb4\n0x391eb7"]
    BB9["Block 9\n0x391eb8\n0x391ebf"]
    BB10["Block 10\n0x391ec0\n0x391ec3"]
    BB11["Block 11\n0x391ec4\n0x391ecb"]
    BB12["Block 12\n0x391ecc\n0x391ed3"]
    BB13["Block 13\n0x391ed4\n0x391edb"]
    BB14["Block 14\n0x391edc\n0x391ee3"]
    BB15["Block 15\n0x391ee4\n0x391eeb"]
    BB16["Block 16\n0x391eec\n0x391ef3"]
    BB17["Block 17\n0x391ef4\n0x391efb"]
    BB18["Block 18\n0x391efc\n0x391eff"]
    BB19["Block 19\n0x391f00\n0x391f07"]
    BB20["Block 20\n0x391f08\n0x391f0b"]
    BB21["Block 21\n0x391f0c\n0x391f13"]
    BB22["Block 22\n0x391f14\n0x391f17"]
    BB23["Block 23\n0x391f18\n0x391f1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB23
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x391e7c | 0x391e87 | 3 |
| 1 | 0x391e88 | 0x391e8b | 1 |
| 2 | 0x391e8c | 0x391e93 | 2 |
| 3 | 0x391e94 | 0x391e9b | 2 |
| 4 | 0x391e9c | 0x391e9f | 1 |
| 5 | 0x391ea0 | 0x391ea7 | 2 |
| 6 | 0x391ea8 | 0x391eab | 1 |
| 7 | 0x391eac | 0x391eb3 | 2 |
| 8 | 0x391eb4 | 0x391eb7 | 1 |
| 9 | 0x391eb8 | 0x391ebf | 2 |
| 10 | 0x391ec0 | 0x391ec3 | 1 |
| 11 | 0x391ec4 | 0x391ecb | 2 |
| 12 | 0x391ecc | 0x391ed3 | 2 |
| 13 | 0x391ed4 | 0x391edb | 2 |
| 14 | 0x391edc | 0x391ee3 | 2 |
| 15 | 0x391ee4 | 0x391eeb | 2 |
| 16 | 0x391eec | 0x391ef3 | 2 |
| 17 | 0x391ef4 | 0x391efb | 2 |
| 18 | 0x391efc | 0x391eff | 1 |
| 19 | 0x391f00 | 0x391f07 | 2 |
| 20 | 0x391f08 | 0x391f0b | 1 |
| 21 | 0x391f0c | 0x391f13 | 2 |
| 22 | 0x391f14 | 0x391f17 | 1 |
| 23 | 0x391f18 | 0x391f1b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 0 | 22 |
| 2 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | int_red_Z | png_fixed_point * |
| parameter | int_green_X | png_fixed_point * |
| parameter | int_green_Y | png_fixed_point * |
| parameter | int_green_Z | png_fixed_point * |
| parameter | int_blue_X | png_fixed_point * |
| parameter | int_blue_Y | png_fixed_point * |
| parameter | int_blue_Z | png_fixed_point * |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_const_inforp png_info * |
| parameter | int_red_X | png_fixed_point * |
| parameter | int_red_Y | png_fixed_point * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4030, 8) |
| global_write | addr: (register, 0x4038, 8) |
| global_write | addr: (stack, 0x0, 8) |
| global_write | addr: (stack, 0x8, 8) |
| global_write | addr: (stack, 0x10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869f30` | — | — | INDIRECTION | No | Yes |
| `0x8945f0` | — | — | DATA | No | Yes |
