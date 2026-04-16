# Function: `png_icc_check_tag_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38dd60` |
| **Signature** | `int png_icc_check_tag_table(png_const_structrp png_ptr, png_colorspacerp colorspace, png_const_charp name, png_uint_32 profile_length, png_const_bytep profile)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x38dd60` .. `0x38de57` |

## Function Metadata

**Comment:**

png.c:2203
DWARF DIE: 16aff9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38dd60
 * Signature: int png_icc_check_tag_table(png_const_structrp png_ptr, png_colorspacerp colorspace, png_const_charp name, png_uint_32 profile_length, png_const_bytep profile)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_icc_profile_error @ 0x38d664 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_colorspacerp png_colorspace * | typedef png_colorspacerp png_colorspace
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: uint | uint
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 */

/* png.c:2203
   DWARF DIE: 16aff9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_icc_check_tag_table
              (png_const_structrp png_ptr,png_colorspacerp colorspace,png_const_charp name,
              png_uint_32 profile_length,png_const_bytep profile)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  
                    /* Unresolved local var: png_uint_32 itag@[???]
                       Unresolved local var: png_uint_32 tag_count@[???]
                       Unresolved local var: png_const_bytep tag@[???] */
  uVar2 = (*(uint *)(profile + 0x80) & 0xff00ff00) >> 8 |
          (*(uint *)(profile + 0x80) & 0xff00ff) << 8;
  uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
  if (uVar2 != 0) {
    uVar5 = 0;
    puVar6 = (uint *)(profile + 0x84);
    do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: png_uint_32 tag_start@[???]
                       Unresolved local var: png_uint_32 tag_id@[???]
                       Unresolved local var: png_uint_32 tag_length@[???] */
      uVar1 = (uint)(byte)puVar6[1] << 0x18 | (uint)*(byte *)((long)puVar6 + 5) << 0x10 |
              (uint)*(byte *)((long)puVar6 + 6) << 8 | (uint)*(byte *)((long)puVar6 + 7);
      uVar3 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
      uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
      if ((profile_length < uVar1) ||
         (uVar4 = (puVar6[2] & 0xff00ff00) >> 8 | (puVar6[2] & 0xff00ff) << 8,
         profile_length - uVar1 < (uVar4 >> 0x10 | uVar4 << 0x10))) {
        png_icc_profile_error
                  (png_ptr,colorspace,name,(ulong)uVar3,"ICC profile tag outside profile");
        return 0;
      }
      if ((*(byte *)((long)puVar6 + 7) & 3) != 0) {
        png_icc_profile_error
                  (png_ptr,(png_colorspacerp)0x0,name,(ulong)uVar3,
                   "ICC profile tag start not a multiple of 4");
      }
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 3;
    } while (uVar5 < uVar2);
  }
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38dd78` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1 | `0x38dd78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000075, 8)` | Load value from memory address |
| 2 | `0x38dd78` | **CAST** | `(unique, 0x10000075, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3 | `0x38dd88` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 4 | `0x38dd88` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x38dd88` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 6 | `0x38dd88` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 7 | `0x38dd88` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 8 | `0x38dd88` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x38dd88` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 10 | `0x38dd88` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 11 | `0x38dd90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x5f100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x38dd90` | **CBRANCH** | `` | `(ram, 0x38de18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x38dd98` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x38dd9c` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(register, 0x4020, 8), (const, 0x84, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x38dd9c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000007d, 8)` | Type cast without changing bit representation |
| 16 | `0x38dda4` | **LOAD** | `(unique, 0x10000071, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x38dda4` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x38dda4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x38dda4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x38dda4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000071, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x38dda8` | **INT_ADD** | `(unique, 0x1000008d, 8)` | `(unique, 0x10000085, 8), (const, 0x5, 8)` | Integer addition |
| 22 | `0x38dda8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x38dda8` | **CAST** | `(unique, 0x10000085, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 24 | `0x38dda8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 25 | `0x38ddac` | **INT_ADD** | `(unique, 0x1000009d, 8)` | `(unique, 0x10000095, 8), (const, 0x6, 8)` | Integer addition |
| 26 | `0x38ddac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 27 | `0x38ddac` | **CAST** | `(unique, 0x10000095, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 28 | `0x38ddac` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009d, 8)` | Type cast without changing bit representation |
| 29 | `0x38ddb0` | **INT_ADD** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x7, 8)` | Integer addition |
| 30 | `0x38ddb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x38ddb0` | **CAST** | `(unique, 0x100000a5, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 32 | `0x38ddb0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ad, 8)` | Type cast without changing bit representation |
| 33 | `0x38ddb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 34 | `0x38ddb8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x18, 4)` | Left bit shift |
| 35 | `0x38ddb8` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x38ddbc` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4058, 4), (const, 0x10, 4)` | Left bit shift |
| 37 | `0x38ddbc` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 38 | `0x38ddbc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x38ddc0` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4060, 4), (const, 0x8, 4)` | Left bit shift |
| 40 | `0x38ddc0` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28800, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 41 | `0x38ddc0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x38ddc4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x28800, 4), (register, 0x4048, 4)` | Bitwise OR |
| 43 | `0x38ddc4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x38ddcc` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 45 | `0x38ddcc` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x38ddcc` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 47 | `0x38ddcc` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 48 | `0x38ddcc` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 49 | `0x38ddcc` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x38ddcc` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 51 | `0x38ddcc` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 52 | `0x38ddd0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (unique, 0x5a100, 4)` | Unsigned integer less-than (<) |
| 53 | `0x38ddd0` | **CBRANCH** | `` | `(ram, 0x38de20, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x38ddd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x38ddd4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x38ddd8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4018, 4), (unique, 0x5a100, 4)` | Integer subtraction |
| 57 | `0x38dddc` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 58 | `0x38dddc` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x38dddc` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 60 | `0x38dddc` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 61 | `0x38dddc` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 62 | `0x38dddc` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x38dddc` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 64 | `0x38dddc` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 65 | `0x38dde4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x79a00, 4), (unique, 0x5f100, 4)` | Unsigned integer less-than (<) |
| 66 | `0x38dde4` | **CBRANCH** | `` | `(ram, 0x38de20, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x38dde8` | **INT_AND** | `(unique, 0x10000046, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Bitwise AND |
| 68 | `0x38ddec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000046, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x38ddec` | **CBRANCH** | `` | `(ram, 0x38de08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x38ddf0` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x5f100, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x38de04` | **CALL** | `` | `(ram, 0x38d664, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 72 | `0x38de04` | **COPY** | `(unique, 0x10000051, 8)` | `(const, 0x815857, 8)` | Direct copy/assignment of a value |
| 73 | `0x38de08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x38de0c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x5f100, 4)` | Unsigned integer less-than (<) |
| 75 | `0x38de10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x38de14` | **CBRANCH** | `` | `(ram, 0x38dda4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 77 | `0x38de24` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x5f100, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x38de38` | **CALL** | `` | `(ram, 0x38d664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 79 | `0x38de38` | **COPY** | `(unique, 0x10000049, 8)` | `(const, 0x815837, 8)` | Direct copy/assignment of a value |
| 80 | `0x38de54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 81 | `0x38de54` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 82 | `0x38de54` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x38de54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 185 | 259 | 74 |
| colorspace | (register, 0x4008, 8) | ? | — | 259 | 259 | 0 |
| name | (register, 0x4010, 8) | ? | — | 185 | 259 | 74 |
| profile_length | (register, 0x4018, 4) | ? | — | 146 | 151 | 5 |
| uVar4 | (unique, 0x5f100, 4) | ? | — | 158 | 160 | 2 |
| profile | (register, 0x4020, 8) | ? | — | 37 | 62 | 25 |
| uVar3 | (unique, 0x5f100, 4) | ? | — | 140 | 142 | 2 |
| uVar3 | (unique, 0x5f100, 4) | ? | — | 143 | 247 | 104 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 584 | 695 | 111 |
| puVar6 | (unique, 0x23700, 8) | ? | — | 584 | 692 | 108 |
| puVar6 | (register, 0x40d0, 8) | ? | — | 86 | 700 | 614 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 189 | 594 | 405 |
| uVar5 | (register, 0x40c8, 4) | ? | — | 189 | 594 | 405 |
| uVar5 | (register, 0x40c8, 4) | ? | — | 593 | 594 | 1 |
| uVar2 | (unique, 0x5f100, 4) | ? | — | 48 | 50 | 2 |
| uVar2 | (unique, 0x5f100, 4) | ? | — | 51 | 193 | 142 |
| uVar1 | (unique, 0x5a100, 4) | ? | — | 124 | 151 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| colorspace | typedef png_colorspacerp png_colorspace * | 1 |
| name | typedef png_const_charp char * | 1 |
| profile_length | typedef png_uint_32 dword | 1 |
| profile | typedef png_const_bytep png_byte * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar6 | (register, 0x40d0, 8) | 0x38dda4 | PTRADD@0x38dda4, CAST@0x38dda8, CAST@0x38ddac, CAST@0x38ddb0, LOAD@0x38ddb4, PTRADD@0x3... |
| uVar5 | (register, 0x40c8, 4) | 0x38dda4 | INT_ADD@0x38de08 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 46

## Decompiler AST

Nodes: 178 | Edges: 177

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38dd60 | — |
| block_1 | BlockNode | B1 | 0x38dd94 | — |
| block_2 | BlockNode | B2 | 0x38dda4 | — |
| block_3 | BlockNode | B3 | 0x38ddd4 | — |
| block_4 | BlockNode | B4 | 0x38de20 | — |
| block_5 | BlockNode | B5 | 0x38dde8 | — |
| block_6 | BlockNode | B6 | 0x38ddf0 | — |
| block_7 | BlockNode | B7 | 0x38de08 | — |
| block_8 | BlockNode | B8 | 0x38de18 | — |
| stmt_0 | StmtNode | assignment | 0x38dd78 | 0 |
| expr_1 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x80, 8), (const, 0x1, 8) | — | — |
| stmt_2 | StmtNode | load | 0x38dd78 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000075, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38dd78 | 2 |
| expr_5 | ExprNode | (unique, 0x10000075, 8) (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x38dd88 | 3 |
| expr_7 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x38dd88 | 4 |
| expr_9 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38dd88 | 5 |
| expr_11 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38dd88 | 6 |
| expr_13 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38dd88 | 7 |
| expr_15 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38dd88 | 8 |
| expr_17 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38dd88 | 9 |
| expr_19 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38dd88 | 10 |
| expr_21 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38dd90 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x5f100, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x38dd90 | 12 |
| expr_25 | ExprNode | None (ram, 0x38de18, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x38dd98 | 13 |
| expr_27 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38dd9c | 14 |
| expr_29 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4020, 8), (const, 0x84, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x38dd9c | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007d, 8) | — | — |
| stmt_32 | StmtNode | load | 0x38dda4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000071, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38dda4 | 17 |
| expr_35 | ExprNode | (register, 0x40d0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x38dda4 | 18 |
| expr_37 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38dda4 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x38dda4 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000071, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38dda8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008d, 8) (unique, 0x10000085, 8), (const, 0x5, 8) | — | — |
| stmt_44 | StmtNode | load | 0x38dda8 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x38dda8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000085, 8) (register, 0x40d0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x38dda8 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38ddac | 25 |
| expr_51 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x10000095, 8), (const, 0x6, 8) | — | — |
| stmt_52 | StmtNode | load | 0x38ddac | 26 |
| expr_53 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x38ddac | 27 |
| expr_55 | ExprNode | (unique, 0x10000095, 8) (register, 0x40d0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x38ddac | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x38ddb0 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x7, 8) | — | — |
| stmt_60 | StmtNode | load | 0x38ddb0 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x38ddb0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a5, 8) (register, 0x40d0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x38ddb0 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ad, 8) | — | — |
| stmt_66 | StmtNode | load | 0x38ddb4 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x38ddb8 | 34 |
| expr_69 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4050, 4), (const, 0x18, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38ddb8 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x38ddbc | 36 |
| expr_73 | ExprNode | (unique, 0x28200, 4) (register, 0x4058, 4), (const, 0x10, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x38ddbc | 37 |
| expr_75 | ExprNode | (unique, 0x28800, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x38ddbc | 38 |
| expr_77 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x38ddc0 | 39 |
| expr_79 | ExprNode | (unique, 0x28200, 4) (register, 0x4060, 4), (const, 0x8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x38ddc0 | 40 |
| expr_81 | ExprNode | (unique, 0x28800, 4) (unique, 0x28800, 4), (unique, 0x28200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38ddc0 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x38ddc4 | 42 |
| expr_85 | ExprNode | (unique, 0x5a100, 4) (unique, 0x28800, 4), (register, 0x4048, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x38ddc4 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x38ddcc | 44 |
| expr_89 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x38ddcc | 45 |
| expr_91 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x38ddcc | 46 |
| expr_93 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x38ddcc | 47 |
| expr_95 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x38ddcc | 48 |
| expr_97 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x38ddcc | 49 |
| expr_99 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x38ddcc | 50 |
| expr_101 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x38ddcc | 51 |
| expr_103 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x38ddd0 | 52 |
| expr_105 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (unique, 0x5a100, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x38ddd0 | 53 |
| expr_107 | ExprNode | None (ram, 0x38de20, 1), (unique, 0x1d00, 1) | — | — |
| stmt_108 | StmtNode | load | 0x38ddd4 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x38ddd4 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x38ddd8 | 56 |
| expr_113 | ExprNode | (unique, 0x79a00, 4) (register, 0x4018, 4), (unique, 0x5a100, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38dddc | 57 |
| expr_115 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x38dddc | 58 |
| expr_117 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x38dddc | 59 |
| expr_119 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38dddc | 60 |
| expr_121 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x38dddc | 61 |
| expr_123 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x38dddc | 62 |
| expr_125 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x38dddc | 63 |
| expr_127 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x38dddc | 64 |
| expr_129 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x38dde4 | 65 |
| expr_131 | ExprNode | (unique, 0x1d00, 1) (unique, 0x79a00, 4), (unique, 0x5f100, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x38dde4 | 66 |
| expr_133 | ExprNode | None (ram, 0x38de20, 1), (unique, 0x1d00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x38dde8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000046, 1) (unique, 0x4a100, 1), (const, 0x3, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x38ddec | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000046, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x38ddec | 69 |
| expr_139 | ExprNode | None (ram, 0x38de08, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x38ddf0 | 70 |
| expr_141 | ExprNode | (register, 0x4018, 8) (unique, 0x5f100, 4) | — | — |
| stmt_142 | StmtNode | call | 0x38de04 | 71 |
| expr_143 | ExprNode | None (ram, 0x38d664, 8), (register, 0x4000, 8), (const, 0x0, 8), (register, 0... | — | — |
| stmt_144 | StmtNode | assignment | 0x38de04 | 72 |
| expr_145 | ExprNode | (unique, 0x10000051, 8) (const, 0x815857, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x38de08 | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x38de0c | 74 |
| expr_149 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x5f100, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x38de10 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x38de14 | 76 |
| expr_153 | ExprNode | None (ram, 0x38dda4, 1), (register, 0x105, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x38de24 | 77 |
| expr_155 | ExprNode | (register, 0x4018, 8) (unique, 0x5f100, 4) | — | — |
| stmt_156 | StmtNode | call | 0x38de38 | 78 |
| expr_157 | ExprNode | None (ram, 0x38d664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_158 | StmtNode | assignment | 0x38de38 | 79 |
| expr_159 | ExprNode | (unique, 0x10000049, 8) (const, 0x815837, 8) | — | — |
| stmt_160 | StmtNode | return | 0x38de54 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x38de54 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x38de54 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | return | 0x38de54 | 83 |
| expr_167 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38dd78 | (unique, 0xc000, 8) = ptradd((register, 0x4020, 8), (const, 0x80, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 1 | 0x38dd78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000075, 8) | exact |
| 2 | 0x38dd78 | (unique, 0x10000075, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000075, 8) | (unique, 0xc000, 8) | inferred |
| 3 | 0x38dd88 | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 4 | 0x38dd88 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 5 | 0x38dd88 | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 6 | 0x38dd88 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 7 | 0x38dd88 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 8 | 0x38dd88 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 9 | 0x38dd88 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 10 | 0x38dd88 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 11 | 0x38dd90 | (unique, 0x31500, 1) = int_notequal((unique, 0x5f100, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x5f100, 4), (const, 0x0, 4) | inferred |
| 12 | 0x38dd90 | if ((unique, 0x31500, 1)) goto (ram, 0x38de18, 1) |  | (ram, 0x38de18, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x38dd98 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x38dd9c | (unique, 0x1000007d, 8) = ptradd((register, 0x4020, 8), (const, 0x84, 8), (const, 0x1, 8)) | (unique, 0x1000007d, 8) | (register, 0x4020, 8), (const, 0x84, 8), (const, 0x1, 8) | inferred |
| 15 | 0x38dd9c | (unique, 0x23700, 8) = cast((unique, 0x1000007d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007d, 8) | inferred |
| 16 | 0x38dda4 | (unique, 0x10000071, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000071, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x38dda4 | (register, 0x40d0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 18 | 0x38dda4 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x22f00, 4) | inferred |
| 19 | 0x38dda4 | (unique, 0xbc00, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 20 | 0x38dda4 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000071, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000071, 4), (const, 0x0, 4) | inferred |
| 21 | 0x38dda8 | (unique, 0x1000008d, 8) = (unique, 0x10000085, 8) + (const, 0x5, 8) | (unique, 0x1000008d, 8) | (unique, 0x10000085, 8), (const, 0x5, 8) | exact |
| 22 | 0x38dda8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x38dda8 | (unique, 0x10000085, 8) = cast((register, 0x40d0, 8)) | (unique, 0x10000085, 8) | (register, 0x40d0, 8) | inferred |
| 24 | 0x38dda8 | (unique, 0xbc00, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000008d, 8) | inferred |
| 25 | 0x38ddac | (unique, 0x1000009d, 8) = (unique, 0x10000095, 8) + (const, 0x6, 8) | (unique, 0x1000009d, 8) | (unique, 0x10000095, 8), (const, 0x6, 8) | exact |
| 26 | 0x38ddac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 27 | 0x38ddac | (unique, 0x10000095, 8) = cast((register, 0x40d0, 8)) | (unique, 0x10000095, 8) | (register, 0x40d0, 8) | inferred |
| 28 | 0x38ddac | (unique, 0xbc00, 8) = cast((unique, 0x1000009d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009d, 8) | inferred |
| 29 | 0x38ddb0 | (unique, 0x100000ad, 8) = (unique, 0x100000a5, 8) + (const, 0x7, 8) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x7, 8) | exact |
| 30 | 0x38ddb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x38ddb0 | (unique, 0x100000a5, 8) = cast((register, 0x40d0, 8)) | (unique, 0x100000a5, 8) | (register, 0x40d0, 8) | inferred |
| 32 | 0x38ddb0 | (unique, 0xbc00, 8) = cast((unique, 0x100000ad, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ad, 8) | inferred |
| 33 | 0x38ddb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 34 | 0x38ddb8 | (unique, 0x4fd00, 4) = int_left((register, 0x4050, 4), (const, 0x18, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x18, 4) | inferred |
| 35 | 0x38ddb8 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 36 | 0x38ddbc | (unique, 0x28200, 4) = int_left((register, 0x4058, 4), (const, 0x10, 4)) | (unique, 0x28200, 4) | (register, 0x4058, 4), (const, 0x10, 4) | inferred |
| 37 | 0x38ddbc | (unique, 0x28800, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 38 | 0x38ddbc | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 39 | 0x38ddc0 | (unique, 0x28200, 4) = int_left((register, 0x4060, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4060, 4), (const, 0x8, 4) | inferred |
| 40 | 0x38ddc0 | (unique, 0x28800, 4) = int_or((unique, 0x28800, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28800, 4), (unique, 0x28200, 4) | inferred |
| 41 | 0x38ddc0 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x38ddc4 | (unique, 0x5a100, 4) = int_or((unique, 0x28800, 4), (register, 0x4048, 4)) | (unique, 0x5a100, 4) | (unique, 0x28800, 4), (register, 0x4048, 4) | inferred |
| 43 | 0x38ddc4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 44 | 0x38ddcc | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 45 | 0x38ddcc | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 46 | 0x38ddcc | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 47 | 0x38ddcc | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 48 | 0x38ddcc | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 49 | 0x38ddcc | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 50 | 0x38ddcc | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 51 | 0x38ddcc | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 52 | 0x38ddd0 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (unique, 0x5a100, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (unique, 0x5a100, 4) | inferred |
| 53 | 0x38ddd0 | if ((unique, 0x1d00, 1)) goto (ram, 0x38de20, 1) |  | (ram, 0x38de20, 1), (unique, 0x1d00, 1) | inferred |
| 54 | 0x38ddd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x38ddd4 | (unique, 0xc000, 8) = ptradd((register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40d0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 56 | 0x38ddd8 | (unique, 0x79a00, 4) = (register, 0x4018, 4) - (unique, 0x5a100, 4) | (unique, 0x79a00, 4) | (register, 0x4018, 4), (unique, 0x5a100, 4) | exact |
| 57 | 0x38dddc | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 58 | 0x38dddc | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 59 | 0x38dddc | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 60 | 0x38dddc | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 61 | 0x38dddc | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 62 | 0x38dddc | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 63 | 0x38dddc | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 64 | 0x38dddc | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 65 | 0x38dde4 | (unique, 0x1d00, 1) = int_less((unique, 0x79a00, 4), (unique, 0x5f100, 4)) | (unique, 0x1d00, 1) | (unique, 0x79a00, 4), (unique, 0x5f100, 4) | inferred |
| 66 | 0x38dde4 | if ((unique, 0x1d00, 1)) goto (ram, 0x38de20, 1) |  | (ram, 0x38de20, 1), (unique, 0x1d00, 1) | inferred |
| 67 | 0x38dde8 | (unique, 0x10000046, 1) = int_and((unique, 0x4a100, 1), (const, 0x3, 1)) | (unique, 0x10000046, 1) | (unique, 0x4a100, 1), (const, 0x3, 1) | inferred |
| 68 | 0x38ddec | (unique, 0x31500, 1) = int_notequal((unique, 0x10000046, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000046, 1), (const, 0x0, 1) | inferred |
| 69 | 0x38ddec | if ((unique, 0x31500, 1)) goto (ram, 0x38de08, 1) |  | (ram, 0x38de08, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x38ddf0 | (register, 0x4018, 8) = int_zext((unique, 0x5f100, 4)) | (register, 0x4018, 8) | (unique, 0x5f100, 4) | inferred |
| 71 | 0x38de04 | (ram, 0x38d664, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x10000051, 8)) |  | (ram, 0x38d664, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 72 | 0x38de04 | (unique, 0x10000051, 8) = copy((const, 0x815857, 8)) | (unique, 0x10000051, 8) | (const, 0x815857, 8) | inferred |
| 73 | 0x38de08 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 74 | 0x38de0c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x5f100, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x5f100, 4) | inferred |
| 75 | 0x38de10 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 76 | 0x38de14 | if ((register, 0x105, 1)) goto (ram, 0x38dda4, 1) |  | (ram, 0x38dda4, 1), (register, 0x105, 1) | inferred |
| 77 | 0x38de24 | (register, 0x4018, 8) = int_zext((unique, 0x5f100, 4)) | (register, 0x4018, 8) | (unique, 0x5f100, 4) | inferred |
| 78 | 0x38de38 | (ram, 0x38d664, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x10000049, 8)) |  | (ram, 0x38d664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 79 | 0x38de38 | (unique, 0x10000049, 8) = copy((const, 0x815837, 8)) | (unique, 0x10000049, 8) | (const, 0x815837, 8) | inferred |
| 80 | 0x38de54 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 81 | 0x38de54 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 82 | 0x38de54 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x38de54 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x38dd60\n0x38dd90"]
    BB1["Block 1\n0x38dd94\n0x38dda0"]
    BB2["Block 2\n0x38dda4\n0x38ddd0"]
    BB3["Block 3\n0x38ddd4\n0x38dde4"]
    BB4["Block 4\n0x38de20\n0x38de54"]
    BB5["Block 5\n0x38dde8\n0x38ddec"]
    BB6["Block 6\n0x38ddf0\n0x38de04"]
    BB7["Block 7\n0x38de08\n0x38de14"]
    BB8["Block 8\n0x38de18\n0x38de54"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38dd60 | 0x38dd90 | 0 | 2 |
| 1 | 0x38dd94 | 0x38dda0 | 1 | 1 |
| 2 | 0x38dda4 | 0x38ddd0 | 2 | 2 |
| 3 | 0x38ddd4 | 0x38dde4 | 1 | 2 |
| 4 | 0x38de20 | 0x38de54 | 2 | 0 |
| 5 | 0x38dde8 | 0x38ddec | 1 | 2 |
| 6 | 0x38ddf0 | 0x38de04 | 1 | 1 |
| 7 | 0x38de08 | 0x38de14 | 2 | 2 |
| 8 | 0x38de18 | 0x38de54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x38dd60\n0x38dd93"]
    BB1["Block 1\n0x38dd94\n0x38dda3"]
    BB2["Block 2\n0x38dda4\n0x38ddd3"]
    BB3["Block 3\n0x38ddd4\n0x38dde7"]
    BB4["Block 4\n0x38dde8\n0x38ddef"]
    BB5["Block 5\n0x38ddf0\n0x38de07"]
    BB6["Block 6\n0x38de08\n0x38de17"]
    BB7["Block 7\n0x38de18\n0x38de1f"]
    BB8["Block 8\n0x38de20\n0x38de3f"]
    BB9["Block 9\n0x38de40\n0x38de57"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38dd60 | 0x38dd93 | 13 |
| 1 | 0x38dd94 | 0x38dda3 | 4 |
| 2 | 0x38dda4 | 0x38ddd3 | 12 |
| 3 | 0x38ddd4 | 0x38dde7 | 5 |
| 4 | 0x38dde8 | 0x38ddef | 2 |
| 5 | 0x38ddf0 | 0x38de07 | 6 |
| 6 | 0x38de08 | 0x38de17 | 4 |
| 7 | 0x38de18 | 0x38de1f | 2 |
| 8 | 0x38de20 | 0x38de3f | 8 |
| 9 | 0x38de40 | 0x38de57 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | colorspace | typedef png_colorspacerp png_colorspa... |
| parameter | name | typedef png_const_charp char * |
| parameter | profile_length | typedef png_uint_32 dword |
| parameter | profile | typedef png_const_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38d664, 8) |
| call_arg | callee: (ram, 0x38d664, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_icc_check_tag_table["png_icc_check_tag_table"]
    png_colorspace_set_ICC_caller["png_colorspace_set_ICC"]
    png_colorspace_set_ICC_caller --> png_icc_check_tag_table
    png_icc_check_tag_table_caller["png_icc_check_tag_table"]
    png_icc_check_tag_table_caller --> png_icc_check_tag_table
    png_icc_profile_error_callee["png_icc_profile_error"]
    png_icc_check_tag_table -->|"call"| png_icc_profile_error_callee
    png_icc_profile_error_callee["png_icc_profile_error"]
    png_icc_check_tag_table -->|"call"| png_icc_profile_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_colorspace_set_ICC` | `—` | `0x38e020` |
| `png_icc_check_tag_table` | `—` | `0x31f050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_icc_profile_error` | `—` | `0x38d664` | `0x38de04` | No | No |  |
| `png_icc_profile_error` | `—` | `0x38d664` | `0x38de38` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9408d8` | — | — | DATA | No | Yes |
| `0x31f05c` | png_icc_check_tag_table | — | COMPUTED_CALL | Yes | Yes |
| `0x869c98` | — | — | INDIRECTION | No | Yes |
| `0x893c40` | — | — | DATA | No | Yes |
| `0x38e0bc` | png_colorspace_set_ICC | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | png_icc_check_tag_table | — | WRITE | Yes | Yes |
