# Function: `png_icc_check_header`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38da54` |
| **Signature** | `int png_icc_check_header(png_const_structrp png_ptr, png_colorspacerp colorspace, png_const_charp name, png_uint_32 profile_length, png_const_bytep profile, int color_type)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 195 |
| **Body Range** | `0x38da54` .. `0x38dd5f` |

## Function Metadata

**Comment:**

png.c:2020
DWARF DIE: 16af6e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38da54
 * Signature: int png_icc_check_header(png_const_structrp png_ptr, png_colorspacerp colorspace, png_const_charp name, png_uint_32 profile_length, png_const_bytep profile, int color_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_icc_profile_error @ 0x38d664 | (global)
 * CALLEE: memcmp @ 0x32c6e0 | <EXTERNAL>
 * TYPE: typedef png_colorspacerp png_colorspace * | typedef png_colorspacerp png_colorspace
 * TYPE: char * | char
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: int | int
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: typedef png_alloc_size_t png_size_t | typedef png_alloc_size_t png_size_t
 * TYPE: uint | uint
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 */

/* png.c:2020
   DWARF DIE: 16af6e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_icc_check_header
              (png_const_structrp png_ptr,png_colorspacerp colorspace,png_const_charp name,
              png_uint_32 profile_length,png_const_bytep profile,int color_type)

{
  uint uVar1;
  int iVar2;
  png_alloc_size_t value;
  char *pcVar3;
  
                    /* Unresolved local var: png_uint_32 temp@[???] */
  uVar1 = (*(uint *)profile & 0xff00ff00) >> 8 | (*(uint *)profile & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (uVar1 != profile_length) {
    value = (png_alloc_size_t)uVar1;
    pcVar3 = "length does not match profile";
    goto LAB_0038daf8;
  }
  if (((profile_length & 3) != 0) && (3 < profile[8])) {
    value = (png_alloc_size_t)profile_length;
    pcVar3 = "invalid length";
    goto LAB_0038daf8;
  }
  uVar1 = (*(uint *)(profile + 0x80) & 0xff00ff00) >> 8 |
          (*(uint *)(profile + 0x80) & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((0x1555554a < uVar1) || (profile_length < uVar1 * 0xc + 0x84)) {
    value = (png_alloc_size_t)uVar1;
    pcVar3 = "tag count too large";
    goto LAB_0038daf8;
  }
  uVar1 = (*(uint *)(profile + 0x40) & 0xff00ff00) >> 8 |
          (*(uint *)(profile + 0x40) & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (0xfffe < uVar1) {
    value = (png_alloc_size_t)uVar1;
    pcVar3 = "invalid rendering intent";
    goto LAB_0038daf8;
  }
  if (3 < uVar1) {
    png_icc_profile_error
              (png_ptr,(png_colorspacerp)0x0,name,(ulong)uVar1,"intent outside defined range");
  }
  uVar1 = (*(uint *)(profile + 0x24) & 0xff00ff00) >> 8 |
          (*(uint *)(profile + 0x24) & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (uVar1 != 0x61637370) {
    value = (png_alloc_size_t)uVar1;
    pcVar3 = "invalid signature";
    goto LAB_0038daf8;
  }
  iVar2 = memcmp(profile + 0x44,"",0xc);
  if (iVar2 != 0) {
    png_icc_profile_error(png_ptr,(png_colorspacerp)0x0,name,0,"PCS illuminant is not D50");
  }
  uVar1 = (*(uint *)(profile + 0x10) & 0xff00ff00) >> 8 |
          (*(uint *)(profile + 0x10) & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (uVar1 == 0x47524159) {
    if (((uint)color_type >> 1 & 1) != 0) {
      pcVar3 = "Gray color space not permitted on RGB PNG";
      value = 0x47524159;
      goto LAB_0038daf8;
    }
  }
  else {
    if (uVar1 != 0x52474220) {
      value = (png_alloc_size_t)uVar1;
      pcVar3 = "invalid ICC profile color space";
      goto LAB_0038daf8;
    }
    if (((uint)color_type >> 1 & 1) == 0) {
      pcVar3 = "RGB color space not permitted on grayscale PNG";
      value = 0x52474220;
      goto LAB_0038daf8;
    }
  }
  uVar1 = (*(uint *)(profile + 0xc) & 0xff00ff00) >> 8 | (*(uint *)(profile + 0xc) & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if ((int)uVar1 < 0x6e6d636c) {
    if (uVar1 == 0x61627374) {
      pcVar3 = "invalid embedded Abstract ICC profile";
      value = 0x61627374;
      goto LAB_0038daf8;
    }
    if (uVar1 == 0x6c696e6b) {
      pcVar3 = "unexpected DeviceLink ICC profile class";
      value = 0x6c696e6b;
      goto LAB_0038daf8;
    }
    if (uVar1 != 0x6d6e7472) goto LAB_0038dccc;
  }
  else if ((int)uVar1 < 0x73636e72) {
    if (uVar1 == 0x6e6d636c) {
      pcVar3 = "unexpected NamedColor ICC profile class";
      uVar1 = 0x6e6d636c;
LAB_0038dcec:
      png_icc_profile_error(png_ptr,(png_colorspacerp)0x0,name,(ulong)uVar1,pcVar3);
    }
    else if (uVar1 != 0x70727472) goto LAB_0038dccc;
  }
  else if ((uVar1 != 0x73636e72) && (uVar1 != 0x73706163)) {
LAB_0038dccc:
    pcVar3 = "unrecognized ICC profile class";
    goto LAB_0038dcec;
  }
  uVar1 = (*(uint *)(profile + 0x14) & 0xff00ff00) >> 8 |
          (*(uint *)(profile + 0x14) & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (uVar1 == 0x4c616220) {
    return 1;
  }
  if (uVar1 == 0x58595a20) {
    return 1;
  }
  value = (png_alloc_size_t)uVar1;
  pcVar3 = "unexpected ICC PCS encoding";
LAB_0038daf8:
  png_icc_profile_error(png_ptr,colorspace,name,value,pcVar3);
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38da6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8)` | Load value from memory address |
| 1 | `0x38da6c` | **CAST** | `(unique, 0x1000009a, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 2 | `0x38da7c` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 3 | `0x38da7c` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x38da7c` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 5 | `0x38da7c` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 6 | `0x38da7c` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 7 | `0x38da7c` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x38da7c` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 9 | `0x38da7c` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 10 | `0x38da80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (register, 0x4018, 4)` | Integer inequality comparison (!=) |
| 11 | `0x38da88` | **CBRANCH** | `` | `(ram, 0x38dab0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x38da8c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Bitwise AND |
| 13 | `0x38da90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x38da90` | **CBRANCH** | `` | `(ram, 0x38dac0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x38da94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4020, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x38da94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x38da98` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 18 | `0x38da9c` | **CBRANCH** | `` | `(ram, 0x38dac0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 19 | `0x38daa4` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x38daa8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815688, 8)` | Direct copy/assignment of a value |
| 21 | `0x38daac` | **BRANCH** | `` | `(ram, 0x38daf8, 1)` | Unconditional jump to target address |
| 22 | `0x38dab4` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x5f100, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x38dab8` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x81566a, 8)` | Direct copy/assignment of a value |
| 24 | `0x38dabc` | **BRANCH** | `` | `(ram, 0x38daf8, 1)` | Unconditional jump to target address |
| 25 | `0x38dac0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x80, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x38dac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 27 | `0x38dac0` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 28 | `0x38dacc` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 29 | `0x38dacc` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 30 | `0x38dacc` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 31 | `0x38dacc` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 32 | `0x38dacc` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 33 | `0x38dacc` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x38dacc` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 35 | `0x38dacc` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 36 | `0x38dad4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1555554a, 4), (unique, 0x5f100, 4)` | Unsigned integer less-than (<) |
| 37 | `0x38dad4` | **CBRANCH** | `` | `(ram, 0x38daec, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x38dadc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x5f100, 4), (const, 0xc, 4)` | Integer multiplication |
| 39 | `0x38dae0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x84, 4)` | Integer addition |
| 40 | `0x38dae8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4018, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 41 | `0x38dae8` | **CBRANCH** | `` | `(ram, 0x38db20, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x38daf0` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x5f100, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x38daf4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815697, 8)` | Direct copy/assignment of a value |
| 44 | `0x38daf8` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x38daf8` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x38db04` | **CALL** | `` | `(ram, 0x38d664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 47 | `0x38db1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 48 | `0x38db1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x38db1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 50 | `0x38db1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 51 | `0x38db1c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 52 | `0x38db1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 53 | `0x38db20` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x38db20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 55 | `0x38db20` | **CAST** | `(unique, 0x100000aa, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 56 | `0x38db28` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 57 | `0x38db28` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x38db28` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 59 | `0x38db28` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 60 | `0x38db28` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 61 | `0x38db28` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x38db28` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 63 | `0x38db28` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 64 | `0x38db2c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfffe, 4), (unique, 0x5f100, 4)` | Unsigned integer less-than (<) |
| 65 | `0x38db30` | **CBRANCH** | `` | `(ram, 0x38db44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 66 | `0x38db38` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x5f100, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x38db3c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8156ab, 8)` | Direct copy/assignment of a value |
| 68 | `0x38db40` | **BRANCH** | `` | `(ram, 0x38daf8, 1)` | Unconditional jump to target address |
| 69 | `0x38db44` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x5f100, 4)` | Unsigned integer less-than (<) |
| 70 | `0x38db48` | **CBRANCH** | `` | `(ram, 0x38db68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 71 | `0x38db50` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x5f100, 4)` | Zero-extend integer to a larger bit-width |
| 72 | `0x38db64` | **CALL** | `` | `(ram, 0x38d664, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 73 | `0x38db64` | **COPY** | `(unique, 0x10000085, 8)` | `(const, 0x8156c4, 8)` | Direct copy/assignment of a value |
| 74 | `0x38db68` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x24, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x38db68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 76 | `0x38db68` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 77 | `0x38db74` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 78 | `0x38db74` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 79 | `0x38db74` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 80 | `0x38db74` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 81 | `0x38db74` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 82 | `0x38db74` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x38db74` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 84 | `0x38db74` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 85 | `0x38db78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (const, 0x61637370, 4)` | Integer inequality comparison (!=) |
| 86 | `0x38db7c` | **CBRANCH** | `` | `(ram, 0x38dbf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x38db84` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4020, 8), (const, 0x44, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x38db90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c6e0, 8), (unique, 0x23700, 8), (unique, 0x1000007d, 8), (c...` | Direct function call |
| 89 | `0x38db90` | **COPY** | `(unique, 0x1000007d, 8)` | `(const, 0x814998, 8)` | Direct copy/assignment of a value |
| 90 | `0x38db94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x38db94` | **CBRANCH** | `` | `(ram, 0x38dbb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x38dbb0` | **CALL** | `` | `(ram, 0x38d664, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 93 | `0x38dbb0` | **COPY** | `(unique, 0x1000008d, 8)` | `(const, 0x8156f3, 8)` | Direct copy/assignment of a value |
| 94 | `0x38dbb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x38dbb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 96 | `0x38dbb4` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 97 | `0x38dbc0` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 98 | `0x38dbc0` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 99 | `0x38dbc0` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 100 | `0x38dbc0` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 101 | `0x38dbc0` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 102 | `0x38dbc0` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 103 | `0x38dbc0` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 104 | `0x38dbc0` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 105 | `0x38dbc4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (const, 0x47524159, 4)` | Integer equality comparison (==) |
| 106 | `0x38dbc8` | **CBRANCH** | `` | `(ram, 0x38dc04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x38dbd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (const, 0x52474220, 4)` | Integer inequality comparison (!=) |
| 108 | `0x38dbd8` | **CBRANCH** | `` | `(ram, 0x38dc54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x38dbdc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100000c6, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x38dbdc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 111 | `0x38dbdc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x38dbdc` | **CBRANCH** | `` | `(ram, 0x38dc08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x38dbdc` | **CAST** | `(unique, 0x100000c6, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 114 | `0x38dbe8` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x81570d, 8)` | Direct copy/assignment of a value |
| 115 | `0x38dbec` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x52474220, 8)` | Direct copy/assignment of a value |
| 116 | `0x38dbf0` | **BRANCH** | `` | `(ram, 0x38daf8, 1)` | Unconditional jump to target address |
| 117 | `0x38dbf8` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x5f100, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x38dbfc` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x8156e1, 8)` | Direct copy/assignment of a value |
| 119 | `0x38dc00` | **BRANCH** | `` | `(ram, 0x38daf8, 1)` | Unconditional jump to target address |
| 120 | `0x38dc04` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100000c2, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x38dc04` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 122 | `0x38dc04` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 123 | `0x38dc04` | **CBRANCH** | `` | `(ram, 0x38dc64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x38dc04` | **CAST** | `(unique, 0x100000c2, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 125 | `0x38dc08` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x38dc08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 127 | `0x38dc08` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 128 | `0x38dc14` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 129 | `0x38dc14` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 130 | `0x38dc14` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 131 | `0x38dc14` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 132 | `0x38dc14` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 133 | `0x38dc14` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 134 | `0x38dc14` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 135 | `0x38dc14` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 136 | `0x38dc1c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100000d2, 4), (const, 0x6e6d636c, 4)` | Signed integer less-than (<) |
| 137 | `0x38dc1c` | **CBRANCH** | `` | `(ram, 0x38dc78, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x38dc1c` | **CAST** | `(unique, 0x100000d2, 4)` | `(unique, 0x5f100, 4)` | Type cast without changing bit representation |
| 139 | `0x38dc2c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100000d6, 4), (const, 0x73636e72, 4)` | Signed integer less-than (<) |
| 140 | `0x38dc2c` | **CBRANCH** | `` | `(ram, 0x38dcac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 141 | `0x38dc2c` | **CAST** | `(unique, 0x100000d6, 4)` | `(unique, 0x5f100, 4)` | Type cast without changing bit representation |
| 142 | `0x38dc38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (const, 0x6e6d636c, 4)` | Integer equality comparison (==) |
| 143 | `0x38dc3c` | **CBRANCH** | `` | `(ram, 0x38dcdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x38dc48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (const, 0x70727472, 4)` | Integer inequality comparison (!=) |
| 145 | `0x38dc4c` | **CBRANCH** | `` | `(ram, 0x38dcfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x38dc58` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x5f100, 4)` | Zero-extend integer to a larger bit-width |
| 147 | `0x38dc5c` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x815766, 8)` | Direct copy/assignment of a value |
| 148 | `0x38dc60` | **BRANCH** | `` | `(ram, 0x38daf8, 1)` | Unconditional jump to target address |
| 149 | `0x38dc6c` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x81573c, 8)` | Direct copy/assignment of a value |
| 150 | `0x38dc70` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x47524159, 8)` | Direct copy/assignment of a value |
| 151 | `0x38dc74` | **BRANCH** | `` | `(ram, 0x38daf8, 1)` | Unconditional jump to target address |
| 152 | `0x38dc80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (const, 0x61627374, 4)` | Integer equality comparison (==) |
| 153 | `0x38dc84` | **CBRANCH** | `` | `(ram, 0x38dd38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x38dc90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (const, 0x6c696e6b, 4)` | Integer equality comparison (==) |
| 155 | `0x38dc94` | **CBRANCH** | `` | `(ram, 0x38dd4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x38dca0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (const, 0x6d6e7472, 4)` | Integer inequality comparison (!=) |
| 157 | `0x38dca4` | **CBRANCH** | `` | `(ram, 0x38dcfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x38dcb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (const, 0x73636e72, 4)` | Integer inequality comparison (!=) |
| 159 | `0x38dcb8` | **CBRANCH** | `` | `(ram, 0x38dcfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x38dcc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (const, 0x73706163, 4)` | Integer inequality comparison (!=) |
| 161 | `0x38dcc8` | **CBRANCH** | `` | `(ram, 0x38dcfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x38dcd0` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x10000069, 4)` | Zero-extend integer to a larger bit-width |
| 163 | `0x38dcd4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8157fc, 8)` | Direct copy/assignment of a value |
| 164 | `0x38dcd8` | **BRANCH** | `` | `(ram, 0x38dcec, 1)` | Unconditional jump to target address |
| 165 | `0x38dce4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8157d4, 8)` | Direct copy/assignment of a value |
| 166 | `0x38dce8` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x6e6d636c, 4)` | Direct copy/assignment of a value |
| 167 | `0x38dcec` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x38dcec` | **MULTIEQUAL** | `(unique, 0x10000069, 4)` | `(unique, 0x5f100, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x38dcf8` | **CALL** | `` | `(ram, 0x38d664, 8), (register, 0x4000, 8), (const, 0x0, 8), (register...` | Direct function call |
| 170 | `0x38dcfc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4020, 8), (const, 0x14, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x38dcfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 172 | `0x38dcfc` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 173 | `0x38dd0c` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 174 | `0x38dd0c` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x38dd0c` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 176 | `0x38dd0c` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 177 | `0x38dd0c` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 178 | `0x38dd0c` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 179 | `0x38dd0c` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 180 | `0x38dd0c` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 181 | `0x38dd10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (const, 0x4c616220, 4)` | Integer equality comparison (==) |
| 182 | `0x38dd14` | **CBRANCH** | `` | `(ram, 0x38db0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x38dd20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (const, 0x58595a20, 4)` | Integer equality comparison (==) |
| 184 | `0x38dd24` | **CBRANCH** | `` | `(ram, 0x38db0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 185 | `0x38dd2c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x5f100, 4)` | Zero-extend integer to a larger bit-width |
| 186 | `0x38dd30` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x81581b, 8)` | Direct copy/assignment of a value |
| 187 | `0x38dd34` | **BRANCH** | `` | `(ram, 0x38daf8, 1)` | Unconditional jump to target address |
| 188 | `0x38dd40` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x815786, 8)` | Direct copy/assignment of a value |
| 189 | `0x38dd44` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x61627374, 8)` | Direct copy/assignment of a value |
| 190 | `0x38dd48` | **BRANCH** | `` | `(ram, 0x38daf8, 1)` | Unconditional jump to target address |
| 191 | `0x38dd54` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x8157ac, 8)` | Direct copy/assignment of a value |
| 192 | `0x38dd58` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x6c696e6b, 8)` | Direct copy/assignment of a value |
| 193 | `0x38dd5c` | **BRANCH** | `` | `(ram, 0x38daf8, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| colorspace | (register, 0x4008, 8) | ? | — | 90 | 90 | 0 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 81 | 1010 | 929 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 174 | 1010 | 836 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 210 | 1010 | 800 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 445 | 1011 | 566 |
| pcVar3 | (unique, 0x23700, 8) | ? | — | 512 | 1011 | 499 |
| pcVar3 | (register, 0x4020, 8) | ? | — | 90 | 1010 | 920 |
| pcVar3 | (register, 0x4020, 8) | ? | — | 360 | 1010 | 650 |
| pcVar3 | (register, 0x4020, 8) | ? | — | 505 | 1010 | 505 |
| pcVar3 | (register, 0x4020, 8) | ? | — | 598 | 1010 | 412 |
| pcVar3 | (register, 0x4020, 8) | ? | — | 611 | 1010 | 399 |
| pcVar3 | (register, 0x4020, 8) | ? | — | 624 | 1010 | 386 |
| pcVar3 | (register, 0x4020, 8) | ? | — | 639 | 1010 | 371 |
| pcVar3 | (register, 0x4020, 8) | ? | — | 652 | 1010 | 358 |
| pcVar3 | (register, 0x4020, 8) | ? | — | 662 | 1010 | 348 |
| pcVar3 | (register, 0x4020, 8) | ? | — | 454 | 1011 | 557 |
| name | (register, 0x4010, 8) | ? | — | 90 | 454 | 364 |
| iVar2 | (register, 0x4000, 4) | ? | — | 288 | 289 | 1 |
| profile_length | (register, 0x4018, 4) | ? | — | 49 | 167 | 118 |
| profile | (register, 0x4020, 8) | ? | — | 61 | 1357 | 1296 |
| value | (register, 0x4018, 8) | ? | — | 90 | 999 | 909 |
| value | (register, 0x4018, 8) | ? | — | 77 | 999 | 922 |
| value | (register, 0x4018, 8) | ? | — | 170 | 999 | 829 |
| value | (register, 0x4018, 8) | ? | — | 206 | 999 | 793 |
| value | (register, 0x4018, 8) | ? | — | 363 | 999 | 636 |
| value | (register, 0x4018, 8) | ? | — | 498 | 999 | 501 |
| value | (register, 0x4018, 8) | ? | — | 601 | 999 | 398 |
| value | (register, 0x4018, 8) | ? | — | 614 | 999 | 385 |
| value | (register, 0x4018, 8) | ? | — | 617 | 999 | 382 |
| value | (register, 0x4018, 8) | ? | — | 642 | 999 | 357 |
| value | (register, 0x4018, 8) | ? | — | 645 | 999 | 354 |
| value | (register, 0x4018, 8) | ? | — | 655 | 999 | 344 |
| color_type | (register, 0x4028, 4) | ? | — | 1362 | 1363 | 1 |
| uVar1 | (unique, 0x53700, 4) | ? | — | 517 | 1257 | 740 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 40 | 42 | 2 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 43 | 655 | 612 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 128 | 130 | 2 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 131 | 170 | 39 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 189 | 191 | 2 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 192 | 228 | 36 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 253 | 255 | 2 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 256 | 645 | 389 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 317 | 319 | 2 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 320 | 617 | 297 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 380 | 1366 | 986 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 377 | 379 | 2 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 468 | 470 | 2 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 471 | 498 | 27 |
| uVar1 | (unique, 0x10000069, 4) | ? | — | 441 | 1257 | 816 |
| png_ptr | (register, 0x4000, 8) | ? | — | 90 | 454 | 364 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| colorspace | typedef png_colorspacerp png_colorspace * | 1 |
| name | typedef png_const_charp char * | 1 |
| profile_length | typedef png_uint_32 dword | 1 |
| profile | typedef png_const_bytep png_byte * | 1 |
| color_type | int | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar3 | (register, 0x4020, 8) | 0x38daf8 | CALL@0x38db04 |
| pcVar3 | (register, 0x4020, 8) | 0x38dcec | CALL@0x38dcf8 |
| value | (register, 0x4018, 8) | 0x38daf8 | CALL@0x38db04 |
| uVar1 | (unique, 0x10000069, 4) | 0x38dcec | INT_ZEXT@0x38dcd0 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 139

## Decompiler AST

Nodes: 432 | Edges: 431

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38da54 | — |
| block_1 | BlockNode | B1 | 0x38dab0 | — |
| block_2 | BlockNode | B2 | 0x38da8c | — |
| block_3 | BlockNode | B3 | 0x38da94 | — |
| block_4 | BlockNode | B4 | 0x38dac0 | — |
| block_5 | BlockNode | B5 | 0x38dad8 | — |
| block_6 | BlockNode | B6 | 0x38daec | — |
| block_7 | BlockNode | B7 | 0x38db20 | — |
| block_8 | BlockNode | B8 | 0x38db44 | — |
| block_9 | BlockNode | B9 | 0x38db4c | — |
| block_10 | BlockNode | B10 | 0x38db68 | — |
| block_11 | BlockNode | B11 | 0x38dbf4 | — |
| block_12 | BlockNode | B12 | 0x38db80 | — |
| block_13 | BlockNode | B13 | 0x38db98 | — |
| block_14 | BlockNode | B14 | 0x38dbb4 | — |
| block_15 | BlockNode | B15 | 0x38dc04 | — |
| block_16 | BlockNode | B16 | 0x38dc64 | — |
| block_17 | BlockNode | B17 | 0x38dbcc | — |
| block_18 | BlockNode | B18 | 0x38dc54 | — |
| block_19 | BlockNode | B19 | 0x38dbdc | — |
| block_20 | BlockNode | B20 | 0x38dc08 | — |
| block_21 | BlockNode | B21 | 0x38dc78 | — |
| block_22 | BlockNode | B22 | 0x38dd38 | — |
| block_23 | BlockNode | B23 | 0x38dc88 | — |
| block_24 | BlockNode | B24 | 0x38dc98 | — |
| block_25 | BlockNode | B25 | 0x38dd4c | — |
| block_26 | BlockNode | B26 | 0x38dc20 | — |
| block_27 | BlockNode | B27 | 0x38dcac | — |
| block_28 | BlockNode | B28 | 0x38dcbc | — |
| block_29 | BlockNode | B29 | 0x38dc30 | — |
| block_30 | BlockNode | B30 | 0x38dcdc | — |
| block_31 | BlockNode | B31 | 0x38dc40 | — |
| block_32 | BlockNode | B32 | 0x38dccc | — |
| block_33 | BlockNode | B33 | 0x38dcec | — |
| block_34 | BlockNode | B34 | 0x38dcfc | — |
| block_35 | BlockNode | B35 | 0x38db0c | — |
| block_36 | BlockNode | B36 | 0x38dd18 | — |
| block_37 | BlockNode | B37 | 0x38db0c | — |
| block_38 | BlockNode | B38 | 0x38dd28 | — |
| block_39 | BlockNode | B39 | 0x38dbe0 | — |
| block_40 | BlockNode | B40 | 0x38db34 | — |
| block_41 | BlockNode | B41 | 0x38daa0 | — |
| block_42 | BlockNode | B42 | 0x38daf8 | — |
| stmt_0 | StmtNode | load | 0x38da6c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000009a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38da6c | 1 |
| expr_3 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4020, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38da7c | 2 |
| expr_5 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x38da7c | 3 |
| expr_7 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x38da7c | 4 |
| expr_9 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x38da7c | 5 |
| expr_11 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x38da7c | 6 |
| expr_13 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x38da7c | 7 |
| expr_15 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x38da7c | 8 |
| expr_17 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x38da7c | 9 |
| expr_19 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x38da80 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x38da88 | 11 |
| expr_23 | ExprNode | None (ram, 0x38dab0, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x38da8c | 12 |
| expr_25 | ExprNode | (unique, 0x24300, 4) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x38da90 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x38da90 | 14 |
| expr_29 | ExprNode | None (ram, 0x38dac0, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x38da94 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4020, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x38da94 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x38da98 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (const, 0x3, 1), (unique, 0x4a100, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x38da9c | 18 |
| expr_37 | ExprNode | None (ram, 0x38dac0, 1), (register, 0x105, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x38daa4 | 19 |
| expr_39 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38daa8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (const, 0x815688, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x38daac | 21 |
| expr_43 | ExprNode | None (ram, 0x38daf8, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x38dab4 | 22 |
| expr_45 | ExprNode | (register, 0x4018, 8) (unique, 0x5f100, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x38dab8 | 23 |
| expr_47 | ExprNode | (register, 0x4020, 8) (const, 0x81566a, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x38dabc | 24 |
| expr_49 | ExprNode | None (ram, 0x38daf8, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x38dac0 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x80, 8), (const, 0x1, 8) | — | — |
| stmt_52 | StmtNode | load | 0x38dac0 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x38dac0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x38dacc | 28 |
| expr_57 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x38dacc | 29 |
| expr_59 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38dacc | 30 |
| expr_61 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x38dacc | 31 |
| expr_63 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x38dacc | 32 |
| expr_65 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x38dacc | 33 |
| expr_67 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x38dacc | 34 |
| expr_69 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38dacc | 35 |
| expr_71 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38dad4 | 36 |
| expr_73 | ExprNode | (unique, 0x1d00, 1) (const, 0x1555554a, 4), (unique, 0x5f100, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x38dad4 | 37 |
| expr_75 | ExprNode | None (ram, 0x38daec, 1), (unique, 0x1d00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x38dadc | 38 |
| expr_77 | ExprNode | (unique, 0x55e00, 4) (unique, 0x5f100, 4), (const, 0xc, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x38dae0 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x84, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x38dae8 | 40 |
| expr_81 | ExprNode | (unique, 0x2000, 1) (register, 0x4018, 4), (unique, 0x22f00, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x38dae8 | 41 |
| expr_83 | ExprNode | None (ram, 0x38db20, 1), (unique, 0x2000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x38daf0 | 42 |
| expr_85 | ExprNode | (register, 0x4018, 8) (unique, 0x5f100, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x38daf4 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (const, 0x815697, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x38daf8 | 44 |
| expr_89 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_90 | StmtNode | assignment | 0x38daf8 | 45 |
| expr_91 | ExprNode | (register, 0x4020, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_92 | StmtNode | call | 0x38db04 | 46 |
| expr_93 | ExprNode | None (ram, 0x38d664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_94 | StmtNode | return | 0x38db1c | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x38db1c | 48 |
| expr_97 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x38db1c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_100 | StmtNode | return | 0x38db1c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x38db1c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | return | 0x38db1c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38db20 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x40, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | load | 0x38db20 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x38db20 | 55 |
| expr_111 | ExprNode | (unique, 0x100000aa, 8) (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x38db28 | 56 |
| expr_113 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38db28 | 57 |
| expr_115 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x38db28 | 58 |
| expr_117 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x38db28 | 59 |
| expr_119 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x38db28 | 60 |
| expr_121 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x38db28 | 61 |
| expr_123 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x38db28 | 62 |
| expr_125 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x38db28 | 63 |
| expr_127 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x38db2c | 64 |
| expr_129 | ExprNode | (register, 0x105, 1) (const, 0xfffe, 4), (unique, 0x5f100, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x38db30 | 65 |
| expr_131 | ExprNode | None (ram, 0x38db44, 1), (register, 0x105, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x38db38 | 66 |
| expr_133 | ExprNode | (register, 0x4018, 8) (unique, 0x5f100, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x38db3c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (const, 0x8156ab, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x38db40 | 68 |
| expr_137 | ExprNode | None (ram, 0x38daf8, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x38db44 | 69 |
| expr_139 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x5f100, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x38db48 | 70 |
| expr_141 | ExprNode | None (ram, 0x38db68, 1), (register, 0x105, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x38db50 | 71 |
| expr_143 | ExprNode | (register, 0x4018, 8) (unique, 0x5f100, 4) | — | — |
| stmt_144 | StmtNode | call | 0x38db64 | 72 |
| expr_145 | ExprNode | None (ram, 0x38d664, 8), (register, 0x4000, 8), (const, 0x0, 8), (register, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x38db64 | 73 |
| expr_147 | ExprNode | (unique, 0x10000085, 8) (const, 0x8156c4, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x38db68 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x24, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | load | 0x38db68 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x38db68 | 76 |
| expr_153 | ExprNode | (unique, 0x100000b2, 8) (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x38db74 | 77 |
| expr_155 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x38db74 | 78 |
| expr_157 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x38db74 | 79 |
| expr_159 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x38db74 | 80 |
| expr_161 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x38db74 | 81 |
| expr_163 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x38db74 | 82 |
| expr_165 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x38db74 | 83 |
| expr_167 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x38db74 | 84 |
| expr_169 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x38db78 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (const, 0x61637370, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x38db7c | 86 |
| expr_173 | ExprNode | None (ram, 0x38dbf4, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x38db84 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4020, 8), (const, 0x44, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | call | 0x38db90 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (ram, 0x32c6e0, 8), (unique, 0x23700, 8), (unique, 0x10... | — | — |
| stmt_178 | StmtNode | assignment | 0x38db90 | 89 |
| expr_179 | ExprNode | (unique, 0x1000007d, 8) (const, 0x814998, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x38db94 | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x38db94 | 91 |
| expr_183 | ExprNode | None (ram, 0x38dbb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | call | 0x38dbb0 | 92 |
| expr_185 | ExprNode | None (ram, 0x38d664, 8), (register, 0x4000, 8), (const, 0x0, 8), (register, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x38dbb0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000008d, 8) (const, 0x8156f3, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x38dbb4 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | load | 0x38dbb4 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x38dbb4 | 96 |
| expr_193 | ExprNode | (unique, 0x100000ba, 8) (unique, 0xc000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x38dbc0 | 97 |
| expr_195 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x38dbc0 | 98 |
| expr_197 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x38dbc0 | 99 |
| expr_199 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x38dbc0 | 100 |
| expr_201 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x38dbc0 | 101 |
| expr_203 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x38dbc0 | 102 |
| expr_205 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x38dbc0 | 103 |
| expr_207 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x38dbc0 | 104 |
| expr_209 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x38dbc4 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (const, 0x47524159, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x38dbc8 | 106 |
| expr_213 | ExprNode | None (ram, 0x38dc04, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x38dbd4 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (const, 0x52474220, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x38dbd8 | 108 |
| expr_217 | ExprNode | None (ram, 0x38dc54, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x38dbdc | 109 |
| expr_219 | ExprNode | (unique, 0x30900, 4) (unique, 0x100000c6, 4), (const, 0x1, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x38dbdc | 110 |
| expr_221 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x38dbdc | 111 |
| expr_223 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x38dbdc | 112 |
| expr_225 | ExprNode | None (ram, 0x38dc08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x38dbdc | 113 |
| expr_227 | ExprNode | (unique, 0x100000c6, 4) (register, 0x4028, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x38dbe8 | 114 |
| expr_229 | ExprNode | (register, 0x4020, 8) (const, 0x81570d, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x38dbec | 115 |
| expr_231 | ExprNode | (register, 0x4018, 8) (const, 0x52474220, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x38dbf0 | 116 |
| expr_233 | ExprNode | None (ram, 0x38daf8, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x38dbf8 | 117 |
| expr_235 | ExprNode | (register, 0x4018, 8) (unique, 0x5f100, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x38dbfc | 118 |
| expr_237 | ExprNode | (register, 0x4020, 8) (const, 0x8156e1, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x38dc00 | 119 |
| expr_239 | ExprNode | None (ram, 0x38daf8, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x38dc04 | 120 |
| expr_241 | ExprNode | (unique, 0x30900, 4) (unique, 0x100000c2, 4), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x38dc04 | 121 |
| expr_243 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x38dc04 | 122 |
| expr_245 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x38dc04 | 123 |
| expr_247 | ExprNode | None (ram, 0x38dc64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x38dc04 | 124 |
| expr_249 | ExprNode | (unique, 0x100000c2, 4) (register, 0x4028, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x38dc08 | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_252 | StmtNode | load | 0x38dc08 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x38dc08 | 127 |
| expr_255 | ExprNode | (unique, 0x100000ca, 8) (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x38dc14 | 128 |
| expr_257 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x38dc14 | 129 |
| expr_259 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x38dc14 | 130 |
| expr_261 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x38dc14 | 131 |
| expr_263 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x38dc14 | 132 |
| expr_265 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x38dc14 | 133 |
| expr_267 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x38dc14 | 134 |
| expr_269 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x38dc14 | 135 |
| expr_271 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x38dc1c | 136 |
| expr_273 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100000d2, 4), (const, 0x6e6d636c, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x38dc1c | 137 |
| expr_275 | ExprNode | None (ram, 0x38dc78, 1), (unique, 0x2b00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x38dc1c | 138 |
| expr_277 | ExprNode | (unique, 0x100000d2, 4) (unique, 0x5f100, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x38dc2c | 139 |
| expr_279 | ExprNode | (unique, 0x2800, 1) (unique, 0x100000d6, 4), (const, 0x73636e72, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x38dc2c | 140 |
| expr_281 | ExprNode | None (ram, 0x38dcac, 1), (unique, 0x2800, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x38dc2c | 141 |
| expr_283 | ExprNode | (unique, 0x100000d6, 4) (unique, 0x5f100, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x38dc38 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (const, 0x6e6d636c, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x38dc3c | 143 |
| expr_287 | ExprNode | None (ram, 0x38dcdc, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x38dc48 | 144 |
| expr_289 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (const, 0x70727472, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x38dc4c | 145 |
| expr_291 | ExprNode | None (ram, 0x38dcfc, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x38dc58 | 146 |
| expr_293 | ExprNode | (register, 0x4018, 8) (unique, 0x5f100, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x38dc5c | 147 |
| expr_295 | ExprNode | (register, 0x4020, 8) (const, 0x815766, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x38dc60 | 148 |
| expr_297 | ExprNode | None (ram, 0x38daf8, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x38dc6c | 149 |
| expr_299 | ExprNode | (register, 0x4020, 8) (const, 0x81573c, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x38dc70 | 150 |
| expr_301 | ExprNode | (register, 0x4018, 8) (const, 0x47524159, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x38dc74 | 151 |
| expr_303 | ExprNode | None (ram, 0x38daf8, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x38dc80 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (const, 0x61627374, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x38dc84 | 153 |
| expr_307 | ExprNode | None (ram, 0x38dd38, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x38dc90 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (const, 0x6c696e6b, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x38dc94 | 155 |
| expr_311 | ExprNode | None (ram, 0x38dd4c, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x38dca0 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (const, 0x6d6e7472, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x38dca4 | 157 |
| expr_315 | ExprNode | None (ram, 0x38dcfc, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x38dcb4 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (const, 0x73636e72, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x38dcb8 | 159 |
| expr_319 | ExprNode | None (ram, 0x38dcfc, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x38dcc4 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (const, 0x73706163, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x38dcc8 | 161 |
| expr_323 | ExprNode | None (ram, 0x38dcfc, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x38dcd0 | 162 |
| expr_325 | ExprNode | (register, 0x4018, 8) (unique, 0x10000069, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x38dcd4 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (const, 0x8157fc, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x38dcd8 | 164 |
| expr_329 | ExprNode | None (ram, 0x38dcec, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x38dce4 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (const, 0x8157d4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x38dce8 | 166 |
| expr_333 | ExprNode | (unique, 0x53700, 4) (const, 0x6e6d636c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x38dcec | 167 |
| expr_335 | ExprNode | (register, 0x4020, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x38dcec | 168 |
| expr_337 | ExprNode | (unique, 0x10000069, 4) (unique, 0x5f100, 4), (unique, 0x53700, 4) | — | — |
| stmt_338 | StmtNode | call | 0x38dcf8 | 169 |
| expr_339 | ExprNode | None (ram, 0x38d664, 8), (register, 0x4000, 8), (const, 0x0, 8), (register, 0... | — | — |
| stmt_340 | StmtNode | assignment | 0x38dcfc | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (register, 0x4020, 8), (const, 0x14, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | load | 0x38dcfc | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x38dcfc | 172 |
| expr_345 | ExprNode | (unique, 0x100000da, 8) (unique, 0xc000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x38dd0c | 173 |
| expr_347 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x38dd0c | 174 |
| expr_349 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x38dd0c | 175 |
| expr_351 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x38dd0c | 176 |
| expr_353 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x38dd0c | 177 |
| expr_355 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x38dd0c | 178 |
| expr_357 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x38dd0c | 179 |
| expr_359 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x38dd0c | 180 |
| expr_361 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x38dd10 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (const, 0x4c616220, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x38dd14 | 182 |
| expr_365 | ExprNode | None (ram, 0x38db0c, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x38dd20 | 183 |
| expr_367 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (const, 0x58595a20, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x38dd24 | 184 |
| expr_369 | ExprNode | None (ram, 0x38db0c, 1), (register, 0x108, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x38dd2c | 185 |
| expr_371 | ExprNode | (register, 0x4018, 8) (unique, 0x5f100, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x38dd30 | 186 |
| expr_373 | ExprNode | (register, 0x4020, 8) (const, 0x81581b, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x38dd34 | 187 |
| expr_375 | ExprNode | None (ram, 0x38daf8, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x38dd40 | 188 |
| expr_377 | ExprNode | (register, 0x4020, 8) (const, 0x815786, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x38dd44 | 189 |
| expr_379 | ExprNode | (register, 0x4018, 8) (const, 0x61627374, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x38dd48 | 190 |
| expr_381 | ExprNode | None (ram, 0x38daf8, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x38dd54 | 191 |
| expr_383 | ExprNode | (register, 0x4020, 8) (const, 0x8157ac, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x38dd58 | 192 |
| expr_385 | ExprNode | (register, 0x4018, 8) (const, 0x6c696e6b, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x38dd5c | 193 |
| expr_387 | ExprNode | None (ram, 0x38daf8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38da6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000009a, 8) | exact |
| 1 | 0x38da6c | (unique, 0x1000009a, 8) = cast((register, 0x4020, 8)) | (unique, 0x1000009a, 8) | (register, 0x4020, 8) | inferred |
| 2 | 0x38da7c | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 3 | 0x38da7c | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 4 | 0x38da7c | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 5 | 0x38da7c | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 6 | 0x38da7c | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 7 | 0x38da7c | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 8 | 0x38da7c | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 9 | 0x38da7c | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 10 | 0x38da80 | (register, 0x108, 1) = int_notequal((unique, 0x5f100, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (register, 0x4018, 4) | inferred |
| 11 | 0x38da88 | if ((register, 0x108, 1)) goto (ram, 0x38dab0, 1) |  | (ram, 0x38dab0, 1), (register, 0x108, 1) | inferred |
| 12 | 0x38da8c | (unique, 0x24300, 4) = int_and((register, 0x4018, 4), (const, 0x3, 4)) | (unique, 0x24300, 4) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 13 | 0x38da90 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 14 | 0x38da90 | if ((unique, 0x31500, 1)) goto (ram, 0x38dac0, 1) |  | (ram, 0x38dac0, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x38da94 | (unique, 0xbc00, 8) = ptradd((register, 0x4020, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4020, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 16 | 0x38da94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x38da98 | (register, 0x105, 1) = int_less((const, 0x3, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0x3, 1), (unique, 0x4a100, 1) | inferred |
| 18 | 0x38da9c | if ((register, 0x105, 1)) goto (ram, 0x38dac0, 1) |  | (ram, 0x38dac0, 1), (register, 0x105, 1) | inferred |
| 19 | 0x38daa4 | (register, 0x4018, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4018, 8) | (register, 0x4018, 4) | inferred |
| 20 | 0x38daa8 | (unique, 0x23700, 8) = copy((const, 0x815688, 8)) | (unique, 0x23700, 8) | (const, 0x815688, 8) | inferred |
| 21 | 0x38daac | branch((ram, 0x38daf8, 1)) |  | (ram, 0x38daf8, 1) | inferred |
| 22 | 0x38dab4 | (register, 0x4018, 8) = int_zext((unique, 0x5f100, 4)) | (register, 0x4018, 8) | (unique, 0x5f100, 4) | inferred |
| 23 | 0x38dab8 | (register, 0x4020, 8) = copy((const, 0x81566a, 8)) | (register, 0x4020, 8) | (const, 0x81566a, 8) | inferred |
| 24 | 0x38dabc | branch((ram, 0x38daf8, 1)) |  | (ram, 0x38daf8, 1) | inferred |
| 25 | 0x38dac0 | (unique, 0xc000, 8) = ptradd((register, 0x4020, 8), (const, 0x80, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x80, 8), (const, 0x1, 8) | inferred |
| 26 | 0x38dac0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 27 | 0x38dac0 | (unique, 0x100000a2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000a2, 8) | (unique, 0xc000, 8) | inferred |
| 28 | 0x38dacc | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 29 | 0x38dacc | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 30 | 0x38dacc | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 31 | 0x38dacc | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 32 | 0x38dacc | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 33 | 0x38dacc | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 34 | 0x38dacc | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 35 | 0x38dacc | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 36 | 0x38dad4 | (unique, 0x1d00, 1) = int_less((const, 0x1555554a, 4), (unique, 0x5f100, 4)) | (unique, 0x1d00, 1) | (const, 0x1555554a, 4), (unique, 0x5f100, 4) | inferred |
| 37 | 0x38dad4 | if ((unique, 0x1d00, 1)) goto (ram, 0x38daec, 1) |  | (ram, 0x38daec, 1), (unique, 0x1d00, 1) | inferred |
| 38 | 0x38dadc | (unique, 0x55e00, 4) = int_mult((unique, 0x5f100, 4), (const, 0xc, 4)) | (unique, 0x55e00, 4) | (unique, 0x5f100, 4), (const, 0xc, 4) | inferred |
| 39 | 0x38dae0 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x84, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x84, 4) | exact |
| 40 | 0x38dae8 | (unique, 0x2000, 1) = int_less((register, 0x4018, 4), (unique, 0x22f00, 4)) | (unique, 0x2000, 1) | (register, 0x4018, 4), (unique, 0x22f00, 4) | inferred |
| 41 | 0x38dae8 | if ((unique, 0x2000, 1)) goto (ram, 0x38db20, 1) |  | (ram, 0x38db20, 1), (unique, 0x2000, 1) | inferred |
| 42 | 0x38daf0 | (register, 0x4018, 8) = int_zext((unique, 0x5f100, 4)) | (register, 0x4018, 8) | (unique, 0x5f100, 4) | inferred |
| 43 | 0x38daf4 | (unique, 0x23700, 8) = copy((const, 0x815697, 8)) | (unique, 0x23700, 8) | (const, 0x815697, 8) | inferred |
| 44 | 0x38daf8 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4018, 8), (register, 0x4018, 8)... | inferred |
| 45 | 0x38daf8 | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (... | inferred |
| 46 | 0x38db04 | (ram, 0x38d664, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x38d664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 47 | 0x38db1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 48 | 0x38db1c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x38db1c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 50 | 0x38db1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 51 | 0x38db1c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 52 | 0x38db1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 53 | 0x38db20 | (unique, 0xc000, 8) = ptradd((register, 0x4020, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 54 | 0x38db20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 55 | 0x38db20 | (unique, 0x100000aa, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000aa, 8) | (unique, 0xc000, 8) | inferred |
| 56 | 0x38db28 | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 57 | 0x38db28 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 58 | 0x38db28 | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 59 | 0x38db28 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 60 | 0x38db28 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 61 | 0x38db28 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 62 | 0x38db28 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 63 | 0x38db28 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 64 | 0x38db2c | (register, 0x105, 1) = int_less((const, 0xfffe, 4), (unique, 0x5f100, 4)) | (register, 0x105, 1) | (const, 0xfffe, 4), (unique, 0x5f100, 4) | inferred |
| 65 | 0x38db30 | if ((register, 0x105, 1)) goto (ram, 0x38db44, 1) |  | (ram, 0x38db44, 1), (register, 0x105, 1) | inferred |
| 66 | 0x38db38 | (register, 0x4018, 8) = int_zext((unique, 0x5f100, 4)) | (register, 0x4018, 8) | (unique, 0x5f100, 4) | inferred |
| 67 | 0x38db3c | (unique, 0x23700, 8) = copy((const, 0x8156ab, 8)) | (unique, 0x23700, 8) | (const, 0x8156ab, 8) | inferred |
| 68 | 0x38db40 | branch((ram, 0x38daf8, 1)) |  | (ram, 0x38daf8, 1) | inferred |
| 69 | 0x38db44 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x5f100, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x5f100, 4) | inferred |
| 70 | 0x38db48 | if ((register, 0x105, 1)) goto (ram, 0x38db68, 1) |  | (ram, 0x38db68, 1), (register, 0x105, 1) | inferred |
| 71 | 0x38db50 | (register, 0x4018, 8) = int_zext((unique, 0x5f100, 4)) | (register, 0x4018, 8) | (unique, 0x5f100, 4) | inferred |
| 72 | 0x38db64 | (ram, 0x38d664, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x10000085, 8)) |  | (ram, 0x38d664, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 73 | 0x38db64 | (unique, 0x10000085, 8) = copy((const, 0x8156c4, 8)) | (unique, 0x10000085, 8) | (const, 0x8156c4, 8) | inferred |
| 74 | 0x38db68 | (unique, 0xc000, 8) = ptradd((register, 0x4020, 8), (const, 0x24, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x24, 8), (const, 0x1, 8) | inferred |
| 75 | 0x38db68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 76 | 0x38db68 | (unique, 0x100000b2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000b2, 8) | (unique, 0xc000, 8) | inferred |
| 77 | 0x38db74 | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 78 | 0x38db74 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 79 | 0x38db74 | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 80 | 0x38db74 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 81 | 0x38db74 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 82 | 0x38db74 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 83 | 0x38db74 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 84 | 0x38db74 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 85 | 0x38db78 | (register, 0x108, 1) = int_notequal((unique, 0x5f100, 4), (const, 0x61637370, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (const, 0x61637370, 4) | inferred |
| 86 | 0x38db7c | if ((register, 0x108, 1)) goto (ram, 0x38dbf4, 1) |  | (ram, 0x38dbf4, 1), (register, 0x108, 1) | inferred |
| 87 | 0x38db84 | (unique, 0x23700, 8) = ptradd((register, 0x4020, 8), (const, 0x44, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4020, 8), (const, 0x44, 8), (const, 0x1, 8) | inferred |
| 88 | 0x38db90 | (register, 0x4000, 4) = (ram, 0x32c6e0, 8)((unique, 0x23700, 8), (unique, 0x1000007d, 8), (const, 0xc, 8)) | (register, 0x4000, 4) | (ram, 0x32c6e0, 8), (unique, 0x23700, 8), (unique, 0x1000007d, 8), ... | inferred |
| 89 | 0x38db90 | (unique, 0x1000007d, 8) = copy((const, 0x814998, 8)) | (unique, 0x1000007d, 8) | (const, 0x814998, 8) | inferred |
| 90 | 0x38db94 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 91 | 0x38db94 | if ((unique, 0x31500, 1)) goto (ram, 0x38dbb4, 1) |  | (ram, 0x38dbb4, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x38dbb0 | (ram, 0x38d664, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4010, 8), (const, 0x0, 8), (unique, 0x1000008d, 8)) |  | (ram, 0x38d664, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 93 | 0x38dbb0 | (unique, 0x1000008d, 8) = copy((const, 0x8156f3, 8)) | (unique, 0x1000008d, 8) | (const, 0x8156f3, 8) | inferred |
| 94 | 0x38dbb4 | (unique, 0xc000, 8) = ptradd((register, 0x4020, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 95 | 0x38dbb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 96 | 0x38dbb4 | (unique, 0x100000ba, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000ba, 8) | (unique, 0xc000, 8) | inferred |
| 97 | 0x38dbc0 | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 98 | 0x38dbc0 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 99 | 0x38dbc0 | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 100 | 0x38dbc0 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 101 | 0x38dbc0 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 102 | 0x38dbc0 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 103 | 0x38dbc0 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 104 | 0x38dbc0 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 105 | 0x38dbc4 | (register, 0x108, 1) = int_equal((unique, 0x5f100, 4), (const, 0x47524159, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (const, 0x47524159, 4) | inferred |
| 106 | 0x38dbc8 | if ((register, 0x108, 1)) goto (ram, 0x38dc04, 1) |  | (ram, 0x38dc04, 1), (register, 0x108, 1) | inferred |
| 107 | 0x38dbd4 | (register, 0x108, 1) = int_notequal((unique, 0x5f100, 4), (const, 0x52474220, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (const, 0x52474220, 4) | inferred |
| 108 | 0x38dbd8 | if ((register, 0x108, 1)) goto (ram, 0x38dc54, 1) |  | (ram, 0x38dc54, 1), (register, 0x108, 1) | inferred |
| 109 | 0x38dbdc | (unique, 0x30900, 4) = int_right((unique, 0x100000c6, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x100000c6, 4), (const, 0x1, 4) | inferred |
| 110 | 0x38dbdc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 111 | 0x38dbdc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 112 | 0x38dbdc | if ((unique, 0x30c00, 1)) goto (ram, 0x38dc08, 1) |  | (ram, 0x38dc08, 1), (unique, 0x30c00, 1) | inferred |
| 113 | 0x38dbdc | (unique, 0x100000c6, 4) = cast((register, 0x4028, 4)) | (unique, 0x100000c6, 4) | (register, 0x4028, 4) | inferred |
| 114 | 0x38dbe8 | (register, 0x4020, 8) = copy((const, 0x81570d, 8)) | (register, 0x4020, 8) | (const, 0x81570d, 8) | inferred |
| 115 | 0x38dbec | (register, 0x4018, 8) = copy((const, 0x52474220, 8)) | (register, 0x4018, 8) | (const, 0x52474220, 8) | inferred |
| 116 | 0x38dbf0 | branch((ram, 0x38daf8, 1)) |  | (ram, 0x38daf8, 1) | inferred |
| 117 | 0x38dbf8 | (register, 0x4018, 8) = int_zext((unique, 0x5f100, 4)) | (register, 0x4018, 8) | (unique, 0x5f100, 4) | inferred |
| 118 | 0x38dbfc | (register, 0x4020, 8) = copy((const, 0x8156e1, 8)) | (register, 0x4020, 8) | (const, 0x8156e1, 8) | inferred |
| 119 | 0x38dc00 | branch((ram, 0x38daf8, 1)) |  | (ram, 0x38daf8, 1) | inferred |
| 120 | 0x38dc04 | (unique, 0x30900, 4) = int_right((unique, 0x100000c2, 4), (const, 0x1, 4)) | (unique, 0x30900, 4) | (unique, 0x100000c2, 4), (const, 0x1, 4) | inferred |
| 121 | 0x38dc04 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 122 | 0x38dc04 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 123 | 0x38dc04 | if ((unique, 0x30c00, 1)) goto (ram, 0x38dc64, 1) |  | (ram, 0x38dc64, 1), (unique, 0x30c00, 1) | inferred |
| 124 | 0x38dc04 | (unique, 0x100000c2, 4) = cast((register, 0x4028, 4)) | (unique, 0x100000c2, 4) | (register, 0x4028, 4) | inferred |
| 125 | 0x38dc08 | (unique, 0xc000, 8) = ptradd((register, 0x4020, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 126 | 0x38dc08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 127 | 0x38dc08 | (unique, 0x100000ca, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000ca, 8) | (unique, 0xc000, 8) | inferred |
| 128 | 0x38dc14 | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 129 | 0x38dc14 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 130 | 0x38dc14 | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 131 | 0x38dc14 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 132 | 0x38dc14 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 133 | 0x38dc14 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 134 | 0x38dc14 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 135 | 0x38dc14 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 136 | 0x38dc1c | (unique, 0x2b00, 1) = int_sless((unique, 0x100000d2, 4), (const, 0x6e6d636c, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000d2, 4), (const, 0x6e6d636c, 4) | inferred |
| 137 | 0x38dc1c | if ((unique, 0x2b00, 1)) goto (ram, 0x38dc78, 1) |  | (ram, 0x38dc78, 1), (unique, 0x2b00, 1) | inferred |
| 138 | 0x38dc1c | (unique, 0x100000d2, 4) = cast((unique, 0x5f100, 4)) | (unique, 0x100000d2, 4) | (unique, 0x5f100, 4) | inferred |
| 139 | 0x38dc2c | (unique, 0x2800, 1) = int_sless((unique, 0x100000d6, 4), (const, 0x73636e72, 4)) | (unique, 0x2800, 1) | (unique, 0x100000d6, 4), (const, 0x73636e72, 4) | inferred |
| 140 | 0x38dc2c | if ((unique, 0x2800, 1)) goto (ram, 0x38dcac, 1) |  | (ram, 0x38dcac, 1), (unique, 0x2800, 1) | inferred |
| 141 | 0x38dc2c | (unique, 0x100000d6, 4) = cast((unique, 0x5f100, 4)) | (unique, 0x100000d6, 4) | (unique, 0x5f100, 4) | inferred |
| 142 | 0x38dc38 | (register, 0x108, 1) = int_equal((unique, 0x5f100, 4), (const, 0x6e6d636c, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (const, 0x6e6d636c, 4) | inferred |
| 143 | 0x38dc3c | if ((register, 0x108, 1)) goto (ram, 0x38dcdc, 1) |  | (ram, 0x38dcdc, 1), (register, 0x108, 1) | inferred |
| 144 | 0x38dc48 | (register, 0x108, 1) = int_notequal((unique, 0x5f100, 4), (const, 0x70727472, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (const, 0x70727472, 4) | inferred |
| 145 | 0x38dc4c | if ((register, 0x108, 1)) goto (ram, 0x38dcfc, 1) |  | (ram, 0x38dcfc, 1), (register, 0x108, 1) | inferred |
| 146 | 0x38dc58 | (register, 0x4018, 8) = int_zext((unique, 0x5f100, 4)) | (register, 0x4018, 8) | (unique, 0x5f100, 4) | inferred |
| 147 | 0x38dc5c | (register, 0x4020, 8) = copy((const, 0x815766, 8)) | (register, 0x4020, 8) | (const, 0x815766, 8) | inferred |
| 148 | 0x38dc60 | branch((ram, 0x38daf8, 1)) |  | (ram, 0x38daf8, 1) | inferred |
| 149 | 0x38dc6c | (register, 0x4020, 8) = copy((const, 0x81573c, 8)) | (register, 0x4020, 8) | (const, 0x81573c, 8) | inferred |
| 150 | 0x38dc70 | (register, 0x4018, 8) = copy((const, 0x47524159, 8)) | (register, 0x4018, 8) | (const, 0x47524159, 8) | inferred |
| 151 | 0x38dc74 | branch((ram, 0x38daf8, 1)) |  | (ram, 0x38daf8, 1) | inferred |
| 152 | 0x38dc80 | (register, 0x108, 1) = int_equal((unique, 0x5f100, 4), (const, 0x61627374, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (const, 0x61627374, 4) | inferred |
| 153 | 0x38dc84 | if ((register, 0x108, 1)) goto (ram, 0x38dd38, 1) |  | (ram, 0x38dd38, 1), (register, 0x108, 1) | inferred |
| 154 | 0x38dc90 | (register, 0x108, 1) = int_equal((unique, 0x5f100, 4), (const, 0x6c696e6b, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (const, 0x6c696e6b, 4) | inferred |
| 155 | 0x38dc94 | if ((register, 0x108, 1)) goto (ram, 0x38dd4c, 1) |  | (ram, 0x38dd4c, 1), (register, 0x108, 1) | inferred |
| 156 | 0x38dca0 | (register, 0x108, 1) = int_notequal((unique, 0x5f100, 4), (const, 0x6d6e7472, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (const, 0x6d6e7472, 4) | inferred |
| 157 | 0x38dca4 | if ((register, 0x108, 1)) goto (ram, 0x38dcfc, 1) |  | (ram, 0x38dcfc, 1), (register, 0x108, 1) | inferred |
| 158 | 0x38dcb4 | (register, 0x108, 1) = int_notequal((unique, 0x5f100, 4), (const, 0x73636e72, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (const, 0x73636e72, 4) | inferred |
| 159 | 0x38dcb8 | if ((register, 0x108, 1)) goto (ram, 0x38dcfc, 1) |  | (ram, 0x38dcfc, 1), (register, 0x108, 1) | inferred |
| 160 | 0x38dcc4 | (register, 0x108, 1) = int_notequal((unique, 0x5f100, 4), (const, 0x73706163, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (const, 0x73706163, 4) | inferred |
| 161 | 0x38dcc8 | if ((register, 0x108, 1)) goto (ram, 0x38dcfc, 1) |  | (ram, 0x38dcfc, 1), (register, 0x108, 1) | inferred |
| 162 | 0x38dcd0 | (register, 0x4018, 8) = int_zext((unique, 0x10000069, 4)) | (register, 0x4018, 8) | (unique, 0x10000069, 4) | inferred |
| 163 | 0x38dcd4 | (unique, 0x23700, 8) = copy((const, 0x8157fc, 8)) | (unique, 0x23700, 8) | (const, 0x8157fc, 8) | inferred |
| 164 | 0x38dcd8 | branch((ram, 0x38dcec, 1)) |  | (ram, 0x38dcec, 1) | inferred |
| 165 | 0x38dce4 | (unique, 0x23700, 8) = copy((const, 0x8157d4, 8)) | (unique, 0x23700, 8) | (const, 0x8157d4, 8) | inferred |
| 166 | 0x38dce8 | (unique, 0x53700, 4) = copy((const, 0x6e6d636c, 4)) | (unique, 0x53700, 4) | (const, 0x6e6d636c, 4) | inferred |
| 167 | 0x38dcec | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 168 | 0x38dcec | (unique, 0x10000069, 4) = phi((unique, 0x5f100, 4), (unique, 0x53700, 4)) | (unique, 0x10000069, 4) | (unique, 0x5f100, 4), (unique, 0x53700, 4) | inferred |
| 169 | 0x38dcf8 | (ram, 0x38d664, 8)((register, 0x4000, 8), (const, 0x0, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x38d664, 8), (register, 0x4000, 8), (const, 0x0, 8), (regist... | inferred |
| 170 | 0x38dcfc | (unique, 0xc000, 8) = ptradd((register, 0x4020, 8), (const, 0x14, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4020, 8), (const, 0x14, 8), (const, 0x1, 8) | inferred |
| 171 | 0x38dcfc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 172 | 0x38dcfc | (unique, 0x100000da, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000da, 8) | (unique, 0xc000, 8) | inferred |
| 173 | 0x38dd0c | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 174 | 0x38dd0c | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 175 | 0x38dd0c | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 176 | 0x38dd0c | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 177 | 0x38dd0c | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 178 | 0x38dd0c | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 179 | 0x38dd0c | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 180 | 0x38dd0c | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 181 | 0x38dd10 | (register, 0x108, 1) = int_equal((unique, 0x5f100, 4), (const, 0x4c616220, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (const, 0x4c616220, 4) | inferred |
| 182 | 0x38dd14 | if ((register, 0x108, 1)) goto (ram, 0x38db0c, 1) |  | (ram, 0x38db0c, 1), (register, 0x108, 1) | inferred |
| 183 | 0x38dd20 | (register, 0x108, 1) = int_equal((unique, 0x5f100, 4), (const, 0x58595a20, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (const, 0x58595a20, 4) | inferred |
| 184 | 0x38dd24 | if ((register, 0x108, 1)) goto (ram, 0x38db0c, 1) |  | (ram, 0x38db0c, 1), (register, 0x108, 1) | inferred |
| 185 | 0x38dd2c | (register, 0x4018, 8) = int_zext((unique, 0x5f100, 4)) | (register, 0x4018, 8) | (unique, 0x5f100, 4) | inferred |
| 186 | 0x38dd30 | (register, 0x4020, 8) = copy((const, 0x81581b, 8)) | (register, 0x4020, 8) | (const, 0x81581b, 8) | inferred |
| 187 | 0x38dd34 | branch((ram, 0x38daf8, 1)) |  | (ram, 0x38daf8, 1) | inferred |
| 188 | 0x38dd40 | (register, 0x4020, 8) = copy((const, 0x815786, 8)) | (register, 0x4020, 8) | (const, 0x815786, 8) | inferred |
| 189 | 0x38dd44 | (register, 0x4018, 8) = copy((const, 0x61627374, 8)) | (register, 0x4018, 8) | (const, 0x61627374, 8) | inferred |
| 190 | 0x38dd48 | branch((ram, 0x38daf8, 1)) |  | (ram, 0x38daf8, 1) | inferred |
| 191 | 0x38dd54 | (register, 0x4020, 8) = copy((const, 0x8157ac, 8)) | (register, 0x4020, 8) | (const, 0x8157ac, 8) | inferred |
| 192 | 0x38dd58 | (register, 0x4018, 8) = copy((const, 0x6c696e6b, 8)) | (register, 0x4018, 8) | (const, 0x6c696e6b, 8) | inferred |
| 193 | 0x38dd5c | branch((ram, 0x38daf8, 1)) |  | (ram, 0x38daf8, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x38da54\n0x38da88"]
    BB1["Block 1\n0x38dab0\n0x38dabc"]
    BB2["Block 2\n0x38da8c\n0x38da90"]
    BB3["Block 3\n0x38da94\n0x38da9c"]
    BB4["Block 4\n0x38dac0\n0x38dad4"]
    BB5["Block 5\n0x38dad8\n0x38dae8"]
    BB6["Block 6\n0x38daec\n0x38daf4"]
    BB7["Block 7\n0x38db20\n0x38db30"]
    BB8["Block 8\n0x38db44\n0x38db48"]
    BB9["Block 9\n0x38db4c\n0x38db64"]
    BB10["Block 10\n0x38db68\n0x38db7c"]
    BB11["Block 11\n0x38dbf4\n0x38dc00"]
    BB12["Block 12\n0x38db80\n0x38db94"]
    BB13["Block 13\n0x38db98\n0x38dbb0"]
    BB14["Block 14\n0x38dbb4\n0x38dbc8"]
    BB15["Block 15\n0x38dc04\n0x38dc04"]
    BB16["Block 16\n0x38dc64\n0x38dc74"]
    BB17["Block 17\n0x38dbcc\n0x38dbd8"]
    BB18["Block 18\n0x38dc54\n0x38dc60"]
    BB19["Block 19\n0x38dbdc\n0x38dbdc"]
    BB20["Block 20\n0x38dc08\n0x38dc1c"]
    BB21["Block 21\n0x38dc78\n0x38dc84"]
    BB22["Block 22\n0x38dd38\n0x38dd48"]
    BB23["Block 23\n0x38dc88\n0x38dc94"]
    BB24["Block 24\n0x38dc98\n0x38dca4"]
    BB25["Block 25\n0x38dd4c\n0x38dd5c"]
    BB26["Block 26\n0x38dc20\n0x38dc2c"]
    BB27["Block 27\n0x38dcac\n0x38dcb8"]
    BB28["Block 28\n0x38dcbc\n0x38dcc8"]
    BB29["Block 29\n0x38dc30\n0x38dc3c"]
    BB30["Block 30\n0x38dcdc\n0x38dce8"]
    BB31["Block 31\n0x38dc40\n0x38dc4c"]
    BB32["Block 32\n0x38dccc\n0x38dcd8"]
    BB33["Block 33\n0x38dcec\n0x38dcf8"]
    BB34["Block 34\n0x38dcfc\n0x38dd14"]
    BB35["Block 35\n0x38db0c\n0x38db1c"]
    BB36["Block 36\n0x38dd18\n0x38dd24"]
    BB37["Block 37\n0x38db0c\n0x38db1c"]
    BB38["Block 38\n0x38dd28\n0x38dd34"]
    BB39["Block 39\n0x38dbe0\n0x38dbf0"]
    BB40["Block 40\n0x38db34\n0x38db40"]
    BB41["Block 41\n0x38daa0\n0x38daac"]
    BB42["Block 42\n0x38daf8\n0x38db1c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB42
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB41
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB42
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB40
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB42
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB42
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB42
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB39
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB42
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB32
    BB25 -->|"fallthrough"| BB42
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB33
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"fallthrough"| BB42
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38da54 | 0x38da88 | 0 | 2 |
| 1 | 0x38dab0 | 0x38dabc | 1 | 1 |
| 2 | 0x38da8c | 0x38da90 | 1 | 2 |
| 3 | 0x38da94 | 0x38da9c | 1 | 2 |
| 4 | 0x38dac0 | 0x38dad4 | 2 | 2 |
| 5 | 0x38dad8 | 0x38dae8 | 1 | 2 |
| 6 | 0x38daec | 0x38daf4 | 2 | 1 |
| 7 | 0x38db20 | 0x38db30 | 1 | 2 |
| 8 | 0x38db44 | 0x38db48 | 1 | 2 |
| 9 | 0x38db4c | 0x38db64 | 1 | 1 |
| 10 | 0x38db68 | 0x38db7c | 2 | 2 |
| 11 | 0x38dbf4 | 0x38dc00 | 1 | 1 |
| 12 | 0x38db80 | 0x38db94 | 1 | 2 |
| 13 | 0x38db98 | 0x38dbb0 | 1 | 1 |
| 14 | 0x38dbb4 | 0x38dbc8 | 2 | 2 |
| 15 | 0x38dc04 | 0x38dc04 | 1 | 2 |
| 16 | 0x38dc64 | 0x38dc74 | 1 | 1 |
| 17 | 0x38dbcc | 0x38dbd8 | 1 | 2 |
| 18 | 0x38dc54 | 0x38dc60 | 1 | 1 |
| 19 | 0x38dbdc | 0x38dbdc | 1 | 2 |
| 20 | 0x38dc08 | 0x38dc1c | 2 | 2 |
| 21 | 0x38dc78 | 0x38dc84 | 1 | 2 |
| 22 | 0x38dd38 | 0x38dd48 | 1 | 1 |
| 23 | 0x38dc88 | 0x38dc94 | 1 | 2 |
| 24 | 0x38dc98 | 0x38dca4 | 1 | 2 |
| 25 | 0x38dd4c | 0x38dd5c | 1 | 1 |
| 26 | 0x38dc20 | 0x38dc2c | 1 | 2 |
| 27 | 0x38dcac | 0x38dcb8 | 1 | 2 |
| 28 | 0x38dcbc | 0x38dcc8 | 1 | 2 |
| 29 | 0x38dc30 | 0x38dc3c | 1 | 2 |
| 30 | 0x38dcdc | 0x38dce8 | 1 | 1 |
| 31 | 0x38dc40 | 0x38dc4c | 1 | 2 |
| 32 | 0x38dccc | 0x38dcd8 | 3 | 1 |
| 33 | 0x38dcec | 0x38dcf8 | 2 | 1 |
| 34 | 0x38dcfc | 0x38dd14 | 5 | 2 |
| 35 | 0x38db0c | 0x38db1c | 1 | 0 |
| 36 | 0x38dd18 | 0x38dd24 | 1 | 2 |
| 37 | 0x38db0c | 0x38db1c | 1 | 0 |
| 38 | 0x38dd28 | 0x38dd34 | 1 | 1 |
| 39 | 0x38dbe0 | 0x38dbf0 | 1 | 1 |
| 40 | 0x38db34 | 0x38db40 | 1 | 1 |
| 41 | 0x38daa0 | 0x38daac | 1 | 1 |
| 42 | 0x38daf8 | 0x38db1c | 11 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x38da54\n0x38da8b"]
    BB1["Block 1\n0x38da8c\n0x38da93"]
    BB2["Block 2\n0x38da94\n0x38da9f"]
    BB3["Block 3\n0x38daa0\n0x38daaf"]
    BB4["Block 4\n0x38dab0\n0x38dabf"]
    BB5["Block 5\n0x38dac0\n0x38dad7"]
    BB6["Block 6\n0x38dad8\n0x38daeb"]
    BB7["Block 7\n0x38daec\n0x38daf7"]
    BB8["Block 8\n0x38daf8\n0x38db0b"]
    BB9["Block 9\n0x38db0c\n0x38db1f"]
    BB10["Block 10\n0x38db20\n0x38db33"]
    BB11["Block 11\n0x38db34\n0x38db43"]
    BB12["Block 12\n0x38db44\n0x38db4b"]
    BB13["Block 13\n0x38db4c\n0x38db67"]
    BB14["Block 14\n0x38db68\n0x38db7f"]
    BB15["Block 15\n0x38db80\n0x38db97"]
    BB16["Block 16\n0x38db98\n0x38dbb3"]
    BB17["Block 17\n0x38dbb4\n0x38dbcb"]
    BB18["Block 18\n0x38dbcc\n0x38dbdb"]
    BB19["Block 19\n0x38dbdc\n0x38dbdf"]
    BB20["Block 20\n0x38dbe0\n0x38dbf3"]
    BB21["Block 21\n0x38dbf4\n0x38dc03"]
    BB22["Block 22\n0x38dc04\n0x38dc07"]
    BB23["Block 23\n0x38dc08\n0x38dc1f"]
    BB24["Block 24\n0x38dc20\n0x38dc2f"]
    BB25["Block 25\n0x38dc30\n0x38dc3f"]
    BB26["Block 26\n0x38dc40\n0x38dc4f"]
    BB27["Block 27\n0x38dc50\n0x38dc53"]
    BB28["Block 28\n0x38dc54\n0x38dc63"]
    BB29["Block 29\n0x38dc64\n0x38dc77"]
    BB30["Block 30\n0x38dc78\n0x38dc87"]
    BB31["Block 31\n0x38dc88\n0x38dc97"]
    BB32["Block 32\n0x38dc98\n0x38dca7"]
    BB33["Block 33\n0x38dca8\n0x38dcab"]
    BB34["Block 34\n0x38dcac\n0x38dcbb"]
    BB35["Block 35\n0x38dcbc\n0x38dccb"]
    BB36["Block 36\n0x38dccc\n0x38dcdb"]
    BB37["Block 37\n0x38dcdc\n0x38dceb"]
    BB38["Block 38\n0x38dcec\n0x38dcfb"]
    BB39["Block 39\n0x38dcfc\n0x38dd17"]
    BB40["Block 40\n0x38dd18\n0x38dd27"]
    BB41["Block 41\n0x38dd28\n0x38dd37"]
    BB42["Block 42\n0x38dd38\n0x38dd4b"]
    BB43["Block 43\n0x38dd4c\n0x38dd5f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB8
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB28
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB8
    BB21 -->|"UNCONDITIONAL JUMP"| BB8
    BB22 -->|"CONDITIONAL JUMP"| BB29
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB34
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB37
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB39
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB36
    BB28 -->|"UNCONDITIONAL JUMP"| BB8
    BB29 -->|"UNCONDITIONAL JUMP"| BB8
    BB30 -->|"CONDITIONAL JUMP"| BB42
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB43
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB39
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB9
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB9
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB8
    BB42 -->|"UNCONDITIONAL JUMP"| BB8
    BB43 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38da54 | 0x38da8b | 14 |
| 1 | 0x38da8c | 0x38da93 | 2 |
| 2 | 0x38da94 | 0x38da9f | 3 |
| 3 | 0x38daa0 | 0x38daaf | 4 |
| 4 | 0x38dab0 | 0x38dabf | 4 |
| 5 | 0x38dac0 | 0x38dad7 | 6 |
| 6 | 0x38dad8 | 0x38daeb | 5 |
| 7 | 0x38daec | 0x38daf7 | 3 |
| 8 | 0x38daf8 | 0x38db0b | 5 |
| 9 | 0x38db0c | 0x38db1f | 5 |
| 10 | 0x38db20 | 0x38db33 | 5 |
| 11 | 0x38db34 | 0x38db43 | 4 |
| 12 | 0x38db44 | 0x38db4b | 2 |
| 13 | 0x38db4c | 0x38db67 | 7 |
| 14 | 0x38db68 | 0x38db7f | 6 |
| 15 | 0x38db80 | 0x38db97 | 6 |
| 16 | 0x38db98 | 0x38dbb3 | 7 |
| 17 | 0x38dbb4 | 0x38dbcb | 6 |
| 18 | 0x38dbcc | 0x38dbdb | 4 |
| 19 | 0x38dbdc | 0x38dbdf | 1 |
| 20 | 0x38dbe0 | 0x38dbf3 | 5 |
| 21 | 0x38dbf4 | 0x38dc03 | 4 |
| 22 | 0x38dc04 | 0x38dc07 | 1 |
| 23 | 0x38dc08 | 0x38dc1f | 6 |
| 24 | 0x38dc20 | 0x38dc2f | 4 |
| 25 | 0x38dc30 | 0x38dc3f | 4 |
| 26 | 0x38dc40 | 0x38dc4f | 4 |
| 27 | 0x38dc50 | 0x38dc53 | 1 |
| 28 | 0x38dc54 | 0x38dc63 | 4 |
| 29 | 0x38dc64 | 0x38dc77 | 5 |
| 30 | 0x38dc78 | 0x38dc87 | 4 |
| 31 | 0x38dc88 | 0x38dc97 | 4 |
| 32 | 0x38dc98 | 0x38dca7 | 4 |
| 33 | 0x38dca8 | 0x38dcab | 1 |
| 34 | 0x38dcac | 0x38dcbb | 4 |
| 35 | 0x38dcbc | 0x38dccb | 4 |
| 36 | 0x38dccc | 0x38dcdb | 4 |
| 37 | 0x38dcdc | 0x38dceb | 4 |
| 38 | 0x38dcec | 0x38dcfb | 4 |
| 39 | 0x38dcfc | 0x38dd17 | 7 |
| 40 | 0x38dd18 | 0x38dd27 | 4 |
| 41 | 0x38dd28 | 0x38dd37 | 4 |
| 42 | 0x38dd38 | 0x38dd4b | 5 |
| 43 | 0x38dd4c | 0x38dd5f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 17 | 19 |
| 14 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 20 | 26 |
| 26 | 27 |
| 27 | 28 |
| 26 | 29 |
| 29 | 30 |
| 29 | 31 |
| 20 | 32 |
| 20 | 33 |
| 20 | 34 |
| 34 | 36 |
| 34 | 37 |
| 36 | 38 |
| 19 | 39 |
| 7 | 40 |
| 3 | 41 |
| 0 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | colorspace | typedef png_colorspacerp png_colorspa... |
| parameter | name | typedef png_const_charp char * |
| parameter | profile_length | typedef png_uint_32 dword |
| parameter | profile | typedef png_const_bytep png_byte * |
| parameter | color_type | int |
| parameter | png_ptr | typedef png_const_structrp png_struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38d664, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x38d664, 8) |
| call_arg | callee: (ram, 0x32c6e0, 8) |
| call_arg | callee: (ram, 0x38d664, 8) |
| call_arg | callee: (ram, 0x38d664, 8) |

## Call Graph

```mermaid
flowchart LR
    png_icc_check_header["png_icc_check_header"]
    png_colorspace_set_ICC_caller["png_colorspace_set_ICC"]
    png_colorspace_set_ICC_caller --> png_icc_check_header
    png_icc_check_header_caller["png_icc_check_header"]
    png_icc_check_header_caller --> png_icc_check_header
    png_icc_profile_error_callee["png_icc_profile_error"]
    png_icc_check_header -->|"call"| png_icc_profile_error_callee
    png_icc_profile_error_callee["png_icc_profile_error"]
    png_icc_check_header -->|"call"| png_icc_profile_error_callee
    memcmp_callee["memcmp"]
    png_icc_check_header -->|"call"| memcmp_callee
    png_icc_profile_error_callee["png_icc_profile_error"]
    png_icc_check_header -->|"call"| png_icc_profile_error_callee
    png_icc_profile_error_callee["png_icc_profile_error"]
    png_icc_check_header -->|"call"| png_icc_profile_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_colorspace_set_ICC` | `—` | `0x38e020` |
| `png_icc_check_header` | `—` | `0x32c740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_icc_profile_error` | `—` | `0x38d664` | `0x38db04` | No | No |  |
| `png_icc_profile_error` | `—` | `0x38d664` | `0x38db64` | No | No |  |
| `memcmp` | `<EXTERNAL>` | `0x32c6e0` | `0x38db90` | No | Yes | memcmp |
| `png_icc_profile_error` | `—` | `0x38d664` | `0x38dbb0` | No | No |  |
| `png_icc_profile_error` | `—` | `0x38d664` | `0x38dcf8` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947450` | — | — | DATA | No | Yes |
| `0x32c74c` | png_icc_check_header | — | COMPUTED_CALL | Yes | Yes |
| `0x869c90` | — | — | INDIRECTION | No | Yes |
| `0x893c18` | — | — | DATA | No | Yes |
| `0x38e0a0` | png_colorspace_set_ICC | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | png_icc_check_header | — | WRITE | Yes | Yes |
