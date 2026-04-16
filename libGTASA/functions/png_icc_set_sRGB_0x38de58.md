# Function: `png_icc_set_sRGB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38de58` |
| **Signature** | `void png_icc_set_sRGB(png_const_structrp png_ptr, png_colorspacerp colorspace, png_const_bytep profile, uLong adler)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x38de58` .. `0x38e01f` |

## Function Metadata

**Comment:**

png.c:2434
DWARF DIE: 16b12c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38de58
 * Signature: void png_icc_set_sRGB(png_const_structrp png_ptr, png_colorspacerp colorspace, png_const_bytep profile, uLong adler)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: adler32 @ 0x330870 | (global)
 * CALLEE: crc32 @ 0x321280 | (global)
 * CALLEE: png_chunk_report @ 0x319c00 | (global)
 * CALLEE: png_colorspace_set_sRGB @ 0x38d4b8 | (global)
 * TYPE: uint | uint
 * TYPE: typedef uLong ulong | typedef uLong ulong
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_colorspacerp png_colorspace * | typedef png_colorspacerp png_colorspace
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: png_uint_32 * | png_uint_32
 */

/* png.c:2434
   DWARF DIE: 16b12c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_icc_set_sRGB(png_const_structrp png_ptr,png_colorspacerp colorspace,png_const_bytep profile
                     ,uLong adler)

{
  uint uVar1;
  uint uVar2;
  uLong uVar3;
  char *message;
  int error;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  png_uint_32 *ppVar7;
  
                    /* Begin: inline int png_compare_ICC_profile_with_sRGB(png_const_structrp
                       png_ptr, png_const_bytep profile, uLong adler)
                       Unresolved local var: uLong crc@[???]
                       Unresolved local var: png_uint_32 intent@[???]
                       Unresolved local var: png_uint_32 length@[???]
                       Unresolved local var: uint i@[???] */
  if ((~png_ptr->options & 0x30) != 0) {
    uVar6 = 0;
    uVar5 = 0;
    ppVar7 = png_sRGB_checks[0].md5 + 1;
    uVar1 = (*(uint *)(profile + 0x54) & 0xff00ff00) >> 8 |
            (*(uint *)(profile + 0x54) & 0xff00ff) << 8;
    uVar4 = 0x10000;
    do {
      if (((((uVar1 >> 0x10 | uVar1 << 0x10) == ppVar7[-1]) &&
           (uVar2 = (*(uint *)(profile + 0x58) & 0xff00ff00) >> 8 |
                    (*(uint *)(profile + 0x58) & 0xff00ff) << 8,
           (uVar2 >> 0x10 | uVar2 << 0x10) == *ppVar7)) &&
          (uVar2 = (*(uint *)(profile + 0x5c) & 0xff00ff00) >> 8 |
                   (*(uint *)(profile + 0x5c) & 0xff00ff) << 8,
          (uVar2 >> 0x10 | uVar2 << 0x10) == ppVar7[1])) &&
         (uVar2 = (*(uint *)(profile + 0x60) & 0xff00ff00) >> 8 |
                  (*(uint *)(profile + 0x60) & 0xff00ff) << 8,
         (uVar2 >> 0x10 | uVar2 << 0x10) == ppVar7[2])) {
        if (uVar5 == 0) {
          uVar5 = (*(uint *)profile & 0xff00ff00) >> 8 | (*(uint *)profile & 0xff00ff) << 8;
          uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
          uVar4 = (*(uint *)(profile + 0x40) & 0xff00ff00) >> 8 |
                  (*(uint *)(profile + 0x40) & 0xff00ff) << 8;
          uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
        }
        if ((uVar5 == ppVar7[-2]) && (uVar4 == *(png_uint_16 *)((long)ppVar7 + 0xe))) {
          if (adler == 0) {
            uVar3 = adler32(0,(Bytef *)0x0,0);
            adler = adler32(uVar3,profile,uVar5);
          }
          if (adler != ((anon_struct_32_7_8f48b585 *)(ppVar7 + -4))->adler) {
LAB_0038dfb8:
            png_chunk_report(png_ptr,"Not recognizing known sRGB profile that has been edited",0);
            return;
          }
          uVar3 = crc32(0,(Bytef *)0x0,0);
          uVar3 = crc32(uVar3,profile,uVar5);
          if (uVar3 != ppVar7[-3]) goto LAB_0038dfb8;
          if (uVar6 - 5 < 2) {
            message = "known incorrect sRGB profile";
            error = 2;
          }
          else {
            if (2 < uVar6 - 4) goto LAB_0038dffc;
            message = "out-of-date sRGB profile with no signature";
            error = 0;
          }
          png_chunk_report(png_ptr,message,error);
LAB_0038dffc:
          uVar1 = (*(uint *)(profile + 0x40) & 0xff00ff00) >> 8 |
                  (*(uint *)(profile + 0x40) & 0xff00ff) << 8;
          png_colorspace_set_sRGB(png_ptr,colorspace,uVar1 >> 0x10 | uVar1 << 0x10);
          return;
        }
      }
      uVar6 = uVar6 + 1;
      ppVar7 = ppVar7 + 8;
    } while (uVar6 < 7);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38de70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x38de70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38de7c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 3 | `0x38de80` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0x30, 4)` | Bitwise AND |
| 4 | `0x38de84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x38de84` | **CBRANCH** | `` | `(ram, 0x38df2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x38de88` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x54, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x38de88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8)` | Load value from memory address |
| 8 | `0x38de88` | **CAST** | `(unique, 0x100000ff, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 9 | `0x38de94` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x38de98` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x38de9c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(const, 0x0, 8), (const, 0x8151a4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x38de9c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(unique, 0x1000008f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x38de9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100000a7, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x38dea0` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 15 | `0x38dea0` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x38dea0` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 17 | `0x38dea0` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 18 | `0x38dea0` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 19 | `0x38dea0` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x38dea0` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 21 | `0x38dea0` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 22 | `0x38dea4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x10000, 4)` | Direct copy/assignment of a value |
| 23 | `0x38dea8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 24 | `0x38dea8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x38dea8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x38dea8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x38dea8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x38dea8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x38deac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (unique, 0x49100, 4)` | Integer equality comparison (==) |
| 30 | `0x38deb0` | **CBRANCH** | `` | `(ram, 0x38df1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x38deb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x38deb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 33 | `0x38deb4` | **CAST** | `(unique, 0x10000107, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 34 | `0x38deb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 35 | `0x38debc` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 36 | `0x38debc` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x38debc` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 38 | `0x38debc` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 39 | `0x38debc` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 40 | `0x38debc` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x38debc` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 42 | `0x38debc` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 43 | `0x38dec0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 44 | `0x38dec4` | **CBRANCH** | `` | `(ram, 0x38df1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x38dec8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x5c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x38dec8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 47 | `0x38dec8` | **CAST** | `(unique, 0x1000010f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 48 | `0x38decc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x38decc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x38ded0` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 51 | `0x38ded0` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x38ded0` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 53 | `0x38ded0` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 54 | `0x38ded0` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 55 | `0x38ded0` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x38ded0` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 57 | `0x38ded0` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 58 | `0x38ded4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 59 | `0x38ded8` | **CBRANCH** | `` | `(ram, 0x38df1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x38dedc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x60, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x38dedc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000117, 8)` | Load value from memory address |
| 62 | `0x38dedc` | **CAST** | `(unique, 0x10000117, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 63 | `0x38dee0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x38dee0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x38dee4` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 66 | `0x38dee4` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x38dee4` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 68 | `0x38dee4` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 69 | `0x38dee4` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 70 | `0x38dee4` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x38dee4` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 72 | `0x38dee4` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 73 | `0x38dee8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5f100, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 74 | `0x38deec` | **CBRANCH** | `` | `(ram, 0x38df1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x38def0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 76 | `0x38def0` | **CBRANCH** | `` | `(ram, 0x38df04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 77 | `0x38def4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 78 | `0x38def4` | **CAST** | `(unique, 0x1000011f, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 79 | `0x38def8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x38def8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 81 | `0x38def8` | **CAST** | `(unique, 0x10000127, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 82 | `0x38defc` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 83 | `0x38defc` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x38defc` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 85 | `0x38defc` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 86 | `0x38defc` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 87 | `0x38defc` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x38defc` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 89 | `0x38defc` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 90 | `0x38df00` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 91 | `0x38df00` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x38df00` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 93 | `0x38df00` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 94 | `0x38df00` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 95 | `0x38df00` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 96 | `0x38df00` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 97 | `0x38df00` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 98 | `0x38df04` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 99 | `0x38df04` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x5f100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x38df04` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x5f100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x38df04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x38df08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (unique, 0x49100, 4)` | Integer equality comparison (==) |
| 103 | `0x38df0c` | **CBRANCH** | `` | `(ram, 0x38df1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x38df10` | **INT_ADD** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (const, 0xe, 8)` | Integer addition |
| 105 | `0x38df10` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 106 | `0x38df10` | **CAST** | `(unique, 0x1000012f, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 107 | `0x38df10` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000137, 8)` | Type cast without changing bit representation |
| 108 | `0x38df14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 109 | `0x38df14` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 110 | `0x38df18` | **CBRANCH** | `` | `(ram, 0x38df40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x38df1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 112 | `0x38df1c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x38df1c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x38df20` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x7, 8)` | Unsigned integer less-than (<) |
| 115 | `0x38df24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x38df28` | **CBRANCH** | `` | `(ram, 0x38dea8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 117 | `0x38df3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 118 | `0x38df40` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 119 | `0x38df40` | **CBRANCH** | `` | `(ram, 0x38df64, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 120 | `0x38df50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330870, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)` | Direct function call |
| 121 | `0x38df5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330870, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 122 | `0x38df64` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 123 | `0x38df64` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 124 | `0x38df64` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x38df64` | **PTRADD** | `(unique, 0x1000013f, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x38df64` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x38df64` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000013f, 8)` | Type cast without changing bit representation |
| 128 | `0x38df68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 129 | `0x38df6c` | **CBRANCH** | `` | `(ram, 0x38dfb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x38df7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321280, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)` | Direct function call |
| 131 | `0x38df88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321280, 8), (register, 0x4000, 8), (register, 0x4010, 8), (re...` | Direct function call |
| 132 | `0x38df8c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 133 | `0x38df8c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 134 | `0x38df8c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x38df90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 136 | `0x38df94` | **CBRANCH** | `` | `(ram, 0x38dfb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x38df98` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (const, 0x5, 8)` | Integer subtraction |
| 138 | `0x38dfa0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 139 | `0x38dfa0` | **CBRANCH** | `` | `(ram, 0x38dfdc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x38dfa8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815b89, 8)` | Direct copy/assignment of a value |
| 141 | `0x38dfac` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 142 | `0x38dfb4` | **BRANCH** | `` | `(ram, 0x38dff8, 1)` | Unconditional jump to target address |
| 143 | `0x38dfd8` | **CALL** | `` | `(ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x10000097, 8), (...` | Direct function call |
| 144 | `0x38dfd8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 145 | `0x38dfd8` | **COPY** | `(unique, 0x10000097, 8)` | `(const, 0x815bd1, 8)` | Direct copy/assignment of a value |
| 146 | `0x38dfdc` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Integer subtraction |
| 147 | `0x38dfe4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 148 | `0x38dfe4` | **CBRANCH** | `` | `(ram, 0x38dffc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x38dfec` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x815ba6, 8)` | Direct copy/assignment of a value |
| 150 | `0x38dff4` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 151 | `0x38dff8` | **CALL** | `` | `(ram, 0x319c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 152 | `0x38dff8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x38dff8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x38dffc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x40, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x38dffc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000147, 8)` | Load value from memory address |
| 156 | `0x38dffc` | **CAST** | `(unique, 0x10000147, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 157 | `0x38e014` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 158 | `0x38e014` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x38e014` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 160 | `0x38e014` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 161 | `0x38e014` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 162 | `0x38e014` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 163 | `0x38e014` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 164 | `0x38e014` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 165 | `0x38e01c` | **CALL** | `` | `(ram, 0x38d4b8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 166 | `0x38e01c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 69 | 71 | 2 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 384 | 386 | 2 |
| uVar2 | (unique, 0x5f100, 4) | ? | — | 100 | 102 | 2 |
| uVar2 | (unique, 0x5f100, 4) | ? | — | 127 | 129 | 2 |
| uVar2 | (unique, 0x5f100, 4) | ? | — | 154 | 156 | 2 |
| uVar3 | (register, 0x4000, 8) | ? | — | 285 | 289 | 4 |
| uVar3 | (register, 0x4000, 8) | ? | — | 310 | 314 | 4 |
| uVar3 | (register, 0x4000, 8) | ? | — | 314 | 322 | 8 |
| message | (unique, 0x23700, 8) | ? | — | 347 | 707 | 360 |
| message | (unique, 0x23700, 8) | ? | — | 416 | 707 | 291 |
| message | (register, 0x4008, 8) | ? | — | 355 | 707 | 352 |
| error | (register, 0x4010, 4) | ? | — | 355 | 896 | 541 |
| error | (register, 0x4010, 4) | ? | — | 896 | 897 | 1 |
| error | (register, 0x4010, 4) | ? | — | 895 | 896 | 1 |
| uVar4 | (unique, 0x5f100, 4) | ? | — | 196 | 879 | 683 |
| uVar4 | (unique, 0x5f100, 4) | ? | — | 193 | 195 | 2 |
| uVar4 | (register, 0x4048, 4) | ? | — | 880 | 881 | 1 |
| uVar4 | (register, 0x4048, 4) | ? | — | 219 | 880 | 661 |
| uVar4 | (register, 0x4048, 4) | ? | — | 879 | 881 | 2 |
| uVar4 | (register, 0x4048, 4) | ? | — | 881 | 882 | 1 |
| uVar5 | (unique, 0x5f100, 4) | ? | — | 186 | 858 | 672 |
| uVar5 | (unique, 0x5f100, 4) | ? | — | 183 | 185 | 2 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 205 | 860 | 655 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 170 | 860 | 690 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 856 | 857 | 1 |
| uVar5 | (register, 0x40b0, 4) | ? | — | 857 | 860 | 3 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 228 | 846 | 618 |
| uVar6 | (register, 0x40b8, 8) | ? | — | 228 | 846 | 618 |
| uVar6 | (register, 0x40b8, 8) | ? | — | 54 | 846 | 792 |
| png_ptr | (register, 0x4000, 8) | ? | — | 355 | 990 | 635 |
| colorspace | (register, 0x4008, 8) | ? | — | 396 | 396 | 0 |
| profile | (register, 0x4010, 8) | ? | — | 43 | 1006 | 963 |
| adler | (register, 0x4000, 8) | ? | — | 289 | 738 | 449 |
| adler | (register, 0x4018, 8) | ? | — | 298 | 738 | 440 |
| adler | (register, 0x4018, 8) | ? | — | 278 | 738 | 460 |
| ppVar7 | (unique, 0x23700, 8) | ? | — | 848 | 1000 | 152 |
| ppVar7 | (unique, 0x23700, 8) | ? | — | 848 | 997 | 149 |
| ppVar7 | (register, 0x40c0, 8) | ? | — | 93 | 1008 | 915 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| colorspace | typedef png_colorspacerp png_colorspace * | 1 |
| profile | typedef png_const_bytep png_byte * | 1 |
| adler | typedef uLong ulong | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| message | (register, 0x4008, 8) | 0x38dff8 | CALL@0x38dff8 |
| error | (register, 0x4010, 4) | 0x38dff8 | CALL@0x38dff8 |
| uVar4 | (register, 0x4048, 4) | 0x38df1c | MULTIEQUAL@0x38dea8 |
| uVar4 | (register, 0x4048, 4) | 0x38df04 | INT_EQUAL@0x38df14, MULTIEQUAL@0x38df1c, MULTIEQUAL@0x38df1c |
| uVar4 | (register, 0x4048, 4) | 0x38dea8 | MULTIEQUAL@0x38df04, MULTIEQUAL@0x38df1c, MULTIEQUAL@0x38df1c, MULTIEQUAL@0x38df1c, MUL... |
| uVar5 | (register, 0x40b0, 4) | 0x38df04 | INT_EQUAL@0x38df08, CALL@0x38df5c, CALL@0x38df88, MULTIEQUAL@0x38df1c, MULTIEQUAL@0x38df1c |
| uVar5 | (register, 0x40b0, 4) | 0x38dea8 | INT_EQUAL@0x38def0, MULTIEQUAL@0x38df04, MULTIEQUAL@0x38df1c, MULTIEQUAL@0x38df1c, MULT... |
| uVar5 | (register, 0x40b0, 4) | 0x38df1c | MULTIEQUAL@0x38dea8 |
| uVar6 | (register, 0x40b8, 8) | 0x38dea8 | INT_SUB@0x38df98, INT_SUB@0x38dfdc, INT_ADD@0x38df1c |
| adler | (register, 0x4018, 8) | 0x38df64 | INT_NOTEQUAL@0x38df68 |
| ppVar7 | (register, 0x40c0, 8) | 0x38dea8 | PTRADD@0x38dea8, LOAD@0x38deb8, PTRADD@0x38decc, PTRADD@0x38dee0, PTRADD@0x38df04, CAST... |

### SSA Def-Use Graph

Nodes: 38 | Edges: 117

## Decompiler AST

Nodes: 358 | Edges: 357

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38de58 | — |
| block_1 | BlockNode | B1 | 0x38de88 | — |
| block_2 | BlockNode | B2 | 0x38dea8 | — |
| block_3 | BlockNode | B3 | 0x38deb4 | — |
| block_4 | BlockNode | B4 | 0x38dec8 | — |
| block_5 | BlockNode | B5 | 0x38dedc | — |
| block_6 | BlockNode | B6 | 0x38def0 | — |
| block_7 | BlockNode | B7 | 0x38def4 | — |
| block_8 | BlockNode | B8 | 0x38df04 | — |
| block_9 | BlockNode | B9 | 0x38df10 | — |
| block_10 | BlockNode | B10 | 0x38df40 | — |
| block_11 | BlockNode | B11 | 0x38df44 | — |
| block_12 | BlockNode | B12 | 0x38df64 | — |
| block_13 | BlockNode | B13 | 0x38df70 | — |
| block_14 | BlockNode | B14 | 0x38dfb8 | — |
| block_15 | BlockNode | B15 | 0x38df98 | — |
| block_16 | BlockNode | B16 | 0x38dfdc | — |
| block_17 | BlockNode | B17 | 0x38dfe8 | — |
| block_18 | BlockNode | B18 | 0x38dfa4 | — |
| block_19 | BlockNode | B19 | 0x38dff8 | — |
| block_20 | BlockNode | B20 | 0x38dffc | — |
| block_21 | BlockNode | B21 | 0x38df1c | — |
| block_22 | BlockNode | B22 | 0x38df2c | — |
| stmt_0 | StmtNode | load | 0x38de70 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38de70 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38de7c | 2 |
| expr_5 | ExprNode | (unique, 0x56300, 4) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x38de80 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x38de84 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x38de84 | 5 |
| expr_11 | ExprNode | None (ram, 0x38df2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x38de88 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x54, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | load | 0x38de88 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ff, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x38de88 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ff, 8) (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x38de94 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x38de98 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38de9c | 11 |
| expr_23 | ExprNode | (unique, 0x1000008f, 8) (const, 0x0, 8), (const, 0x8151a4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x38de9c | 12 |
| expr_25 | ExprNode | (unique, 0x100000a7, 8) (unique, 0x1000008f, 8), (const, 0xc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x38de9c | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a7, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x38dea0 | 14 |
| expr_29 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x38dea0 | 15 |
| expr_31 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x38dea0 | 16 |
| expr_33 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x38dea0 | 17 |
| expr_35 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38dea0 | 18 |
| expr_37 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x38dea0 | 19 |
| expr_39 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x38dea0 | 20 |
| expr_41 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x38dea0 | 21 |
| expr_43 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x38dea4 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (const, 0x10000, 4) | — | — |
| stmt_46 | StmtNode | load | 0x38dea8 | 23 |
| expr_47 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x38dea8 | 24 |
| expr_49 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x38dea8 | 25 |
| expr_51 | ExprNode | (register, 0x40c0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x38dea8 | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x38dea8 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x38dea8 | 28 |
| expr_57 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_58 | StmtNode | assignment | 0x38deac | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (unique, 0x49100, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x38deb0 | 30 |
| expr_61 | ExprNode | None (ram, 0x38df1c, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x38deb4 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x58, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | load | 0x38deb4 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x38deb4 | 33 |
| expr_67 | ExprNode | (unique, 0x10000107, 8) (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | load | 0x38deb8 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x38debc | 35 |
| expr_71 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38debc | 36 |
| expr_73 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x38debc | 37 |
| expr_75 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x38debc | 38 |
| expr_77 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x38debc | 39 |
| expr_79 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x38debc | 40 |
| expr_81 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38debc | 41 |
| expr_83 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x38debc | 42 |
| expr_85 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x38dec0 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (unique, 0x48f00, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x38dec4 | 44 |
| expr_89 | ExprNode | None (ram, 0x38df1c, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x38dec8 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x5c, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | load | 0x38dec8 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x38dec8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000010f, 8) (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | load | 0x38decc | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x38decc | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x38ded0 | 50 |
| expr_101 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x38ded0 | 51 |
| expr_103 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x38ded0 | 52 |
| expr_105 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x38ded0 | 53 |
| expr_107 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x38ded0 | 54 |
| expr_109 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x38ded0 | 55 |
| expr_111 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x38ded0 | 56 |
| expr_113 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x38ded0 | 57 |
| expr_115 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x38ded4 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x38ded8 | 59 |
| expr_119 | ExprNode | None (ram, 0x38df1c, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x38dedc | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x60, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | load | 0x38dedc | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000117, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x38dedc | 62 |
| expr_125 | ExprNode | (unique, 0x10000117, 8) (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | load | 0x38dee0 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x38dee0 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x38dee4 | 65 |
| expr_131 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x38dee4 | 66 |
| expr_133 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x38dee4 | 67 |
| expr_135 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x38dee4 | 68 |
| expr_137 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x38dee4 | 69 |
| expr_139 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x38dee4 | 70 |
| expr_141 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x38dee4 | 71 |
| expr_143 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x38dee4 | 72 |
| expr_145 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x38dee8 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x5f100, 4), (unique, 0x48f00, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x38deec | 74 |
| expr_149 | ExprNode | None (ram, 0x38df1c, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x38def0 | 75 |
| expr_151 | ExprNode | (unique, 0x31300, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x38def0 | 76 |
| expr_153 | ExprNode | None (ram, 0x38df04, 1), (unique, 0x31300, 1) | — | — |
| stmt_154 | StmtNode | load | 0x38def4 | 77 |
| expr_155 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x38def4 | 78 |
| expr_157 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4010, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x38def8 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x40, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | load | 0x38def8 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x38def8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000127, 8) (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x38defc | 82 |
| expr_165 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x38defc | 83 |
| expr_167 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x38defc | 84 |
| expr_169 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x38defc | 85 |
| expr_171 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x38defc | 86 |
| expr_173 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x38defc | 87 |
| expr_175 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x38defc | 88 |
| expr_177 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x38defc | 89 |
| expr_179 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x38df00 | 90 |
| expr_181 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x38df00 | 91 |
| expr_183 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x38df00 | 92 |
| expr_185 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x38df00 | 93 |
| expr_187 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x38df00 | 94 |
| expr_189 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x38df00 | 95 |
| expr_191 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x38df00 | 96 |
| expr_193 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x38df00 | 97 |
| expr_195 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_196 | StmtNode | load | 0x38df04 | 98 |
| expr_197 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x38df04 | 99 |
| expr_199 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x5f100, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x38df04 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x5f100, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x38df04 | 101 |
| expr_203 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_204 | StmtNode | assignment | 0x38df08 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x40b0, 4), (unique, 0x49100, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x38df0c | 103 |
| expr_207 | ExprNode | None (ram, 0x38df1c, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x38df10 | 104 |
| expr_209 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (const, 0xe, 8) | — | — |
| stmt_210 | StmtNode | load | 0x38df10 | 105 |
| expr_211 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x38df10 | 106 |
| expr_213 | ExprNode | (unique, 0x1000012f, 8) (register, 0x40c0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x38df10 | 107 |
| expr_215 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000137, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x38df14 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4050, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x38df14 | 109 |
| expr_219 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_220 | StmtNode | branch | 0x38df18 | 110 |
| expr_221 | ExprNode | None (ram, 0x38df40, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x38df1c | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x38df1c | 112 |
| expr_225 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (register... | — | — |
| stmt_226 | StmtNode | assignment | 0x38df1c | 113 |
| expr_227 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x38df20 | 114 |
| expr_229 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (const, 0x7, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x38df24 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x8, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x38df28 | 116 |
| expr_233 | ExprNode | None (ram, 0x38dea8, 1), (register, 0x105, 1) | — | — |
| stmt_234 | StmtNode | return | 0x38df3c | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x38df40 | 118 |
| expr_237 | ExprNode | (unique, 0x31400, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x38df40 | 119 |
| expr_239 | ExprNode | None (ram, 0x38df64, 1), (unique, 0x31400, 1) | — | — |
| stmt_240 | StmtNode | call | 0x38df50 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x330870, 8), (const, 0x0, 8), (const, 0x0, 8), (... | — | — |
| stmt_242 | StmtNode | call | 0x38df5c | 121 |
| expr_243 | ExprNode | (register, 0x4000, 8) (ram, 0x330870, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_244 | StmtNode | load | 0x38df64 | 122 |
| expr_245 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x38df64 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (unique, 0x49100, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x38df64 | 124 |
| expr_249 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x38df64 | 125 |
| expr_251 | ExprNode | (unique, 0x1000013f, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_252 | StmtNode | assignment | 0x38df64 | 126 |
| expr_253 | ExprNode | (unique, 0x100000f7, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x38df64 | 127 |
| expr_255 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000013f, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x38df68 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4018, 8), (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x38df6c | 129 |
| expr_259 | ExprNode | None (ram, 0x38dfb8, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | call | 0x38df7c | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x321280, 8), (const, 0x0, 8), (const, 0x0, 8), (... | — | — |
| stmt_262 | StmtNode | call | 0x38df88 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x321280, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_264 | StmtNode | load | 0x38df8c | 132 |
| expr_265 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x38df8c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (unique, 0x49100, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x38df8c | 134 |
| expr_269 | ExprNode | (unique, 0xcb00, 8) (register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_270 | StmtNode | assignment | 0x38df90 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x38df94 | 136 |
| expr_273 | ExprNode | None (ram, 0x38dfb8, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x38df98 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 8), (const, 0x5, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x38dfa0 | 138 |
| expr_277 | ExprNode | (unique, 0x1d00, 1) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x38dfa0 | 139 |
| expr_279 | ExprNode | None (ram, 0x38dfdc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x38dfa8 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (const, 0x815b89, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x38dfac | 141 |
| expr_283 | ExprNode | (register, 0x4010, 4) (const, 0x2, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x38dfb4 | 142 |
| expr_285 | ExprNode | None (ram, 0x38dff8, 1) | — | — |
| stmt_286 | StmtNode | call | 0x38dfd8 | 143 |
| expr_287 | ExprNode | None (ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x10000097, 8), (con... | — | — |
| stmt_288 | StmtNode | return | 0x38dfd8 | 144 |
| expr_289 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x38dfd8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000097, 8) (const, 0x815bd1, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x38dfdc | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x38dfe4 | 147 |
| expr_295 | ExprNode | (unique, 0x1d00, 1) (const, 0x2, 8), (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x38dfe4 | 148 |
| expr_297 | ExprNode | None (ram, 0x38dffc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x38dfec | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (const, 0x815ba6, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x38dff4 | 150 |
| expr_301 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_302 | StmtNode | call | 0x38dff8 | 151 |
| expr_303 | ExprNode | None (ram, 0x319c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_304 | StmtNode | assignment | 0x38dff8 | 152 |
| expr_305 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x38dff8 | 153 |
| expr_307 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x38dffc | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x40, 8), (const, 0x1, 8) | — | — |
| stmt_310 | StmtNode | load | 0x38dffc | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000147, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x38dffc | 156 |
| expr_313 | ExprNode | (unique, 0x10000147, 8) (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x38e014 | 157 |
| expr_315 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x38e014 | 158 |
| expr_317 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x38e014 | 159 |
| expr_319 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x38e014 | 160 |
| expr_321 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x38e014 | 161 |
| expr_323 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x38e014 | 162 |
| expr_325 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x38e014 | 163 |
| expr_327 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x38e014 | 164 |
| expr_329 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_330 | StmtNode | call | 0x38e01c | 165 |
| expr_331 | ExprNode | None (ram, 0x38d4b8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_332 | StmtNode | return | 0x38e01c | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38de70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x38de70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c0, 8) | inferred |
| 2 | 0x38de7c | (unique, 0x56300, 4) = int_negate((unique, 0x48f00, 4)) | (unique, 0x56300, 4) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x38de80 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0x30, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0x30, 4) | inferred |
| 4 | 0x38de84 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 5 | 0x38de84 | if ((unique, 0x31500, 1)) goto (ram, 0x38df2c, 1) |  | (ram, 0x38df2c, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x38de88 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x54, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x54, 8), (const, 0x1, 8) | inferred |
| 7 | 0x38de88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ff, 8) | exact |
| 8 | 0x38de88 | (unique, 0x100000ff, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000ff, 8) | (unique, 0xc000, 8) | inferred |
| 9 | 0x38de94 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x38de98 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x38de9c | (unique, 0x1000008f, 8) = ptrsub((const, 0x0, 8), (const, 0x8151a4, 8)) | (unique, 0x1000008f, 8) | (const, 0x0, 8), (const, 0x8151a4, 8) | inferred |
| 12 | 0x38de9c | (unique, 0x100000a7, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0xc, 8)) | (unique, 0x100000a7, 8) | (unique, 0x1000008f, 8), (const, 0xc, 8) | inferred |
| 13 | 0x38de9c | (unique, 0x23700, 8) = ptradd((unique, 0x100000a7, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a7, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 14 | 0x38dea0 | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 15 | 0x38dea0 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 16 | 0x38dea0 | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 17 | 0x38dea0 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 18 | 0x38dea0 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 19 | 0x38dea0 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 20 | 0x38dea0 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 21 | 0x38dea0 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 22 | 0x38dea4 | (register, 0x4048, 4) = copy((const, 0x10000, 4)) | (register, 0x4048, 4) | (const, 0x10000, 4) | inferred |
| 23 | 0x38dea8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 24 | 0x38dea8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x38dea8 | (register, 0x40c0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x38dea8 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 27 | 0x38dea8 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 28 | 0x38dea8 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 29 | 0x38deac | (register, 0x108, 1) = int_equal((unique, 0x5f100, 4), (unique, 0x49100, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (unique, 0x49100, 4) | inferred |
| 30 | 0x38deb0 | if ((register, 0x108, 1)) goto (ram, 0x38df1c, 1) |  | (ram, 0x38df1c, 1), (register, 0x108, 1) | inferred |
| 31 | 0x38deb4 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x58, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x58, 8), (const, 0x1, 8) | inferred |
| 32 | 0x38deb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 33 | 0x38deb4 | (unique, 0x10000107, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000107, 8) | (unique, 0xc000, 8) | inferred |
| 34 | 0x38deb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 35 | 0x38debc | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 36 | 0x38debc | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 37 | 0x38debc | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 38 | 0x38debc | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 39 | 0x38debc | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 40 | 0x38debc | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 41 | 0x38debc | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 42 | 0x38debc | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 43 | 0x38dec0 | (register, 0x108, 1) = int_equal((unique, 0x5f100, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (unique, 0x48f00, 4) | inferred |
| 44 | 0x38dec4 | if ((register, 0x108, 1)) goto (ram, 0x38df1c, 1) |  | (ram, 0x38df1c, 1), (register, 0x108, 1) | inferred |
| 45 | 0x38dec8 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x5c, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x5c, 8), (const, 0x1, 8) | inferred |
| 46 | 0x38dec8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 47 | 0x38dec8 | (unique, 0x1000010f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000010f, 8) | (unique, 0xc000, 8) | inferred |
| 48 | 0x38decc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x38decc | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 50 | 0x38ded0 | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 51 | 0x38ded0 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 52 | 0x38ded0 | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 53 | 0x38ded0 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 54 | 0x38ded0 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 55 | 0x38ded0 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 56 | 0x38ded0 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 57 | 0x38ded0 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 58 | 0x38ded4 | (register, 0x108, 1) = int_equal((unique, 0x5f100, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (unique, 0x48f00, 4) | inferred |
| 59 | 0x38ded8 | if ((register, 0x108, 1)) goto (ram, 0x38df1c, 1) |  | (ram, 0x38df1c, 1), (register, 0x108, 1) | inferred |
| 60 | 0x38dedc | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x60, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x60, 8), (const, 0x1, 8) | inferred |
| 61 | 0x38dedc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000117, 8) | exact |
| 62 | 0x38dedc | (unique, 0x10000117, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000117, 8) | (unique, 0xc000, 8) | inferred |
| 63 | 0x38dee0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x38dee0 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 65 | 0x38dee4 | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 66 | 0x38dee4 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 67 | 0x38dee4 | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 68 | 0x38dee4 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 69 | 0x38dee4 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 70 | 0x38dee4 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 71 | 0x38dee4 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 72 | 0x38dee4 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 73 | 0x38dee8 | (register, 0x108, 1) = int_equal((unique, 0x5f100, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x5f100, 4), (unique, 0x48f00, 4) | inferred |
| 74 | 0x38deec | if ((register, 0x108, 1)) goto (ram, 0x38df1c, 1) |  | (ram, 0x38df1c, 1), (register, 0x108, 1) | inferred |
| 75 | 0x38def0 | (unique, 0x31300, 1) = int_equal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 76 | 0x38def0 | if ((unique, 0x31300, 1)) goto (ram, 0x38df04, 1) |  | (ram, 0x38df04, 1), (unique, 0x31300, 1) | inferred |
| 77 | 0x38def4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 78 | 0x38def4 | (unique, 0x1000011f, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000011f, 8) | (register, 0x4010, 8) | inferred |
| 79 | 0x38def8 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 80 | 0x38def8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 81 | 0x38def8 | (unique, 0x10000127, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000127, 8) | (unique, 0xc000, 8) | inferred |
| 82 | 0x38defc | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 83 | 0x38defc | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 84 | 0x38defc | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 85 | 0x38defc | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 86 | 0x38defc | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 87 | 0x38defc | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 88 | 0x38defc | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 89 | 0x38defc | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 90 | 0x38df00 | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 91 | 0x38df00 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 92 | 0x38df00 | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 93 | 0x38df00 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 94 | 0x38df00 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 95 | 0x38df00 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 96 | 0x38df00 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 97 | 0x38df00 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 98 | 0x38df04 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 99 | 0x38df04 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x5f100, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x5f100, 4) | inferred |
| 100 | 0x38df04 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x5f100, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x5f100, 4) | inferred |
| 101 | 0x38df04 | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 102 | 0x38df08 | (register, 0x108, 1) = int_equal((register, 0x40b0, 4), (unique, 0x49100, 4)) | (register, 0x108, 1) | (register, 0x40b0, 4), (unique, 0x49100, 4) | inferred |
| 103 | 0x38df0c | if ((register, 0x108, 1)) goto (ram, 0x38df1c, 1) |  | (ram, 0x38df1c, 1), (register, 0x108, 1) | inferred |
| 104 | 0x38df10 | (unique, 0x10000137, 8) = (unique, 0x1000012f, 8) + (const, 0xe, 8) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (const, 0xe, 8) | exact |
| 105 | 0x38df10 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 106 | 0x38df10 | (unique, 0x1000012f, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000012f, 8) | (register, 0x40c0, 8) | inferred |
| 107 | 0x38df10 | (unique, 0xbe00, 8) = cast((unique, 0x10000137, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000137, 8) | inferred |
| 108 | 0x38df14 | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4050, 4) | inferred |
| 109 | 0x38df14 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 110 | 0x38df18 | if ((register, 0x108, 1)) goto (ram, 0x38df40, 1) |  | (ram, 0x38df40, 1), (register, 0x108, 1) | inferred |
| 111 | 0x38df1c | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 112 | 0x38df1c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)... | inferred |
| 113 | 0x38df1c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 114 | 0x38df20 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (const, 0x7, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (const, 0x7, 8) | inferred |
| 115 | 0x38df24 | (unique, 0x23700, 8) = ptradd((register, 0x40c0, 8), (const, 0x8, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 116 | 0x38df28 | if ((register, 0x105, 1)) goto (ram, 0x38dea8, 1) |  | (ram, 0x38dea8, 1), (register, 0x105, 1) | inferred |
| 117 | 0x38df3c | return  |  | (const, 0x0, 8) | inferred |
| 118 | 0x38df40 | (unique, 0x31400, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 119 | 0x38df40 | if ((unique, 0x31400, 1)) goto (ram, 0x38df64, 1) |  | (ram, 0x38df64, 1), (unique, 0x31400, 1) | inferred |
| 120 | 0x38df50 | (register, 0x4000, 8) = (ram, 0x330870, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x330870, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4) | inferred |
| 121 | 0x38df5c | (register, 0x4000, 8) = (ram, 0x330870, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x40b0, 4)) | (register, 0x4000, 8) | (ram, 0x330870, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 122 | 0x38df64 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 123 | 0x38df64 | (register, 0x4040, 8) = int_zext((unique, 0x49100, 4)) | (register, 0x4040, 8) | (unique, 0x49100, 4) | inferred |
| 124 | 0x38df64 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x4000, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x38df64 | (unique, 0x1000013f, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x1000013f, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 126 | 0x38df64 | (unique, 0x100000f7, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 127 | 0x38df64 | (unique, 0xcb00, 8) = cast((unique, 0x1000013f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000013f, 8) | inferred |
| 128 | 0x38df68 | (register, 0x108, 1) = int_notequal((register, 0x4018, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4018, 8), (register, 0x4040, 8) | inferred |
| 129 | 0x38df6c | if ((register, 0x108, 1)) goto (ram, 0x38dfb8, 1) |  | (ram, 0x38dfb8, 1), (register, 0x108, 1) | inferred |
| 130 | 0x38df7c | (register, 0x4000, 8) = (ram, 0x321280, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x321280, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 4) | inferred |
| 131 | 0x38df88 | (register, 0x4000, 8) = (ram, 0x321280, 8)((register, 0x4000, 8), (register, 0x4010, 8), (register, 0x40b0, 4)) | (register, 0x4000, 8) | (ram, 0x321280, 8), (register, 0x4000, 8), (register, 0x4010, 8), (... | inferred |
| 132 | 0x38df8c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 133 | 0x38df8c | (register, 0x4040, 8) = int_zext((unique, 0x49100, 4)) | (register, 0x4040, 8) | (unique, 0x49100, 4) | inferred |
| 134 | 0x38df8c | (unique, 0xcb00, 8) = ptradd((register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x40c0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 135 | 0x38df90 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 136 | 0x38df94 | if ((register, 0x108, 1)) goto (ram, 0x38dfb8, 1) |  | (ram, 0x38dfb8, 1), (register, 0x108, 1) | inferred |
| 137 | 0x38df98 | (register, 0x4040, 8) = (register, 0x40b8, 8) - (const, 0x5, 8) | (register, 0x4040, 8) | (register, 0x40b8, 8), (const, 0x5, 8) | exact |
| 138 | 0x38dfa0 | (unique, 0x1d00, 1) = int_less((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x1d00, 1) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 139 | 0x38dfa0 | if ((unique, 0x1d00, 1)) goto (ram, 0x38dfdc, 1) |  | (ram, 0x38dfdc, 1), (unique, 0x1d00, 1) | inferred |
| 140 | 0x38dfa8 | (unique, 0x23700, 8) = copy((const, 0x815b89, 8)) | (unique, 0x23700, 8) | (const, 0x815b89, 8) | inferred |
| 141 | 0x38dfac | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 142 | 0x38dfb4 | branch((ram, 0x38dff8, 1)) |  | (ram, 0x38dff8, 1) | inferred |
| 143 | 0x38dfd8 | (ram, 0x319c00, 8)((register, 0x4000, 8), (unique, 0x10000097, 8), (const, 0x0, 4)) |  | (ram, 0x319c00, 8), (register, 0x4000, 8), (unique, 0x10000097, 8),... | inferred |
| 144 | 0x38dfd8 | return  |  | (const, 0x0, 8) | inferred |
| 145 | 0x38dfd8 | (unique, 0x10000097, 8) = copy((const, 0x815bd1, 8)) | (unique, 0x10000097, 8) | (const, 0x815bd1, 8) | inferred |
| 146 | 0x38dfdc | (register, 0x4040, 8) = (register, 0x40b8, 8) - (const, 0x4, 8) | (register, 0x4040, 8) | (register, 0x40b8, 8), (const, 0x4, 8) | exact |
| 147 | 0x38dfe4 | (unique, 0x1d00, 1) = int_less((const, 0x2, 8), (register, 0x4040, 8)) | (unique, 0x1d00, 1) | (const, 0x2, 8), (register, 0x4040, 8) | inferred |
| 148 | 0x38dfe4 | if ((unique, 0x1d00, 1)) goto (ram, 0x38dffc, 1) |  | (ram, 0x38dffc, 1), (unique, 0x1d00, 1) | inferred |
| 149 | 0x38dfec | (unique, 0x23700, 8) = copy((const, 0x815ba6, 8)) | (unique, 0x23700, 8) | (const, 0x815ba6, 8) | inferred |
| 150 | 0x38dff4 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 151 | 0x38dff8 | (ram, 0x319c00, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) |  | (ram, 0x319c00, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 152 | 0x38dff8 | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 153 | 0x38dff8 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 154 | 0x38dffc | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x40, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x40, 8), (const, 0x1, 8) | inferred |
| 155 | 0x38dffc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000147, 8) | exact |
| 156 | 0x38dffc | (unique, 0x10000147, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000147, 8) | (unique, 0xc000, 8) | inferred |
| 157 | 0x38e014 | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 158 | 0x38e014 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 159 | 0x38e014 | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 160 | 0x38e014 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 161 | 0x38e014 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 162 | 0x38e014 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 163 | 0x38e014 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 164 | 0x38e014 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 165 | 0x38e01c | (ram, 0x38d4b8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x5f100, 4)) |  | (ram, 0x38d4b8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 166 | 0x38e01c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x38de58\n0x38de84"]
    BB1["Block 1\n0x38de88\n0x38dea4"]
    BB2["Block 2\n0x38dea8\n0x38deb0"]
    BB3["Block 3\n0x38deb4\n0x38dec4"]
    BB4["Block 4\n0x38dec8\n0x38ded8"]
    BB5["Block 5\n0x38dedc\n0x38deec"]
    BB6["Block 6\n0x38def0\n0x38def0"]
    BB7["Block 7\n0x38def4\n0x38df00"]
    BB8["Block 8\n0x38df04\n0x38df0c"]
    BB9["Block 9\n0x38df10\n0x38df18"]
    BB10["Block 10\n0x38df40\n0x38df40"]
    BB11["Block 11\n0x38df44\n0x38df60"]
    BB12["Block 12\n0x38df64\n0x38df6c"]
    BB13["Block 13\n0x38df70\n0x38df94"]
    BB14["Block 14\n0x38dfb8\n0x38dfd8"]
    BB15["Block 15\n0x38df98\n0x38dfa0"]
    BB16["Block 16\n0x38dfdc\n0x38dfe4"]
    BB17["Block 17\n0x38dfe8\n0x38dff4"]
    BB18["Block 18\n0x38dfa4\n0x38dfb4"]
    BB19["Block 19\n0x38dff8\n0x38dff8"]
    BB20["Block 20\n0x38dffc\n0x38e01c"]
    BB21["Block 21\n0x38df1c\n0x38df28"]
    BB22["Block 22\n0x38df2c\n0x38df3c"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38de58 | 0x38de84 | 0 | 2 |
| 1 | 0x38de88 | 0x38dea4 | 1 | 1 |
| 2 | 0x38dea8 | 0x38deb0 | 2 | 2 |
| 3 | 0x38deb4 | 0x38dec4 | 1 | 2 |
| 4 | 0x38dec8 | 0x38ded8 | 1 | 2 |
| 5 | 0x38dedc | 0x38deec | 1 | 2 |
| 6 | 0x38def0 | 0x38def0 | 1 | 2 |
| 7 | 0x38def4 | 0x38df00 | 1 | 1 |
| 8 | 0x38df04 | 0x38df0c | 2 | 2 |
| 9 | 0x38df10 | 0x38df18 | 1 | 2 |
| 10 | 0x38df40 | 0x38df40 | 1 | 2 |
| 11 | 0x38df44 | 0x38df60 | 1 | 1 |
| 12 | 0x38df64 | 0x38df6c | 2 | 2 |
| 13 | 0x38df70 | 0x38df94 | 1 | 2 |
| 14 | 0x38dfb8 | 0x38dfd8 | 2 | 0 |
| 15 | 0x38df98 | 0x38dfa0 | 1 | 2 |
| 16 | 0x38dfdc | 0x38dfe4 | 1 | 2 |
| 17 | 0x38dfe8 | 0x38dff4 | 1 | 1 |
| 18 | 0x38dfa4 | 0x38dfb4 | 1 | 1 |
| 19 | 0x38dff8 | 0x38dff8 | 2 | 1 |
| 20 | 0x38dffc | 0x38e01c | 2 | 0 |
| 21 | 0x38df1c | 0x38df28 | 6 | 2 |
| 22 | 0x38df2c | 0x38df3c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x38de58\n0x38de87"]
    BB1["Block 1\n0x38de88\n0x38dea7"]
    BB2["Block 2\n0x38dea8\n0x38deb3"]
    BB3["Block 3\n0x38deb4\n0x38dec7"]
    BB4["Block 4\n0x38dec8\n0x38dedb"]
    BB5["Block 5\n0x38dedc\n0x38deef"]
    BB6["Block 6\n0x38def0\n0x38def3"]
    BB7["Block 7\n0x38def4\n0x38df03"]
    BB8["Block 8\n0x38df04\n0x38df0f"]
    BB9["Block 9\n0x38df10\n0x38df1b"]
    BB10["Block 10\n0x38df1c\n0x38df2b"]
    BB11["Block 11\n0x38df2c\n0x38df3f"]
    BB12["Block 12\n0x38df40\n0x38df43"]
    BB13["Block 13\n0x38df44\n0x38df63"]
    BB14["Block 14\n0x38df64\n0x38df6f"]
    BB15["Block 15\n0x38df70\n0x38df97"]
    BB16["Block 16\n0x38df98\n0x38dfa3"]
    BB17["Block 17\n0x38dfa4\n0x38dfb7"]
    BB18["Block 18\n0x38dfb8\n0x38dfdb"]
    BB19["Block 19\n0x38dfdc\n0x38dfe7"]
    BB20["Block 20\n0x38dfe8\n0x38dff7"]
    BB21["Block 21\n0x38dff8\n0x38dffb"]
    BB22["Block 22\n0x38dffc\n0x38e01f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38de58 | 0x38de87 | 12 |
| 1 | 0x38de88 | 0x38dea7 | 8 |
| 2 | 0x38dea8 | 0x38deb3 | 3 |
| 3 | 0x38deb4 | 0x38dec7 | 5 |
| 4 | 0x38dec8 | 0x38dedb | 5 |
| 5 | 0x38dedc | 0x38deef | 5 |
| 6 | 0x38def0 | 0x38def3 | 1 |
| 7 | 0x38def4 | 0x38df03 | 4 |
| 8 | 0x38df04 | 0x38df0f | 3 |
| 9 | 0x38df10 | 0x38df1b | 3 |
| 10 | 0x38df1c | 0x38df2b | 4 |
| 11 | 0x38df2c | 0x38df3f | 5 |
| 12 | 0x38df40 | 0x38df43 | 1 |
| 13 | 0x38df44 | 0x38df63 | 8 |
| 14 | 0x38df64 | 0x38df6f | 3 |
| 15 | 0x38df70 | 0x38df97 | 10 |
| 16 | 0x38df98 | 0x38dfa3 | 3 |
| 17 | 0x38dfa4 | 0x38dfb7 | 5 |
| 18 | 0x38dfb8 | 0x38dfdb | 9 |
| 19 | 0x38dfdc | 0x38dfe7 | 3 |
| 20 | 0x38dfe8 | 0x38dff7 | 4 |
| 21 | 0x38dff8 | 0x38dffb | 1 |
| 22 | 0x38dffc | 0x38e01f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 15 | 19 |
| 15 | 20 |
| 2 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | colorspace | typedef png_colorspacerp png_colorspa... |
| parameter | profile | typedef png_const_bytep png_byte * |
| parameter | adler | typedef uLong ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x330870, 8) |
| call_arg | callee: (ram, 0x330870, 8) |
| call_arg | callee: (ram, 0x321280, 8) |
| call_arg | callee: (ram, 0x321280, 8) |
| call_arg | callee: (ram, 0x319c00, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x319c00, 8) |
| call_arg | callee: (ram, 0x38d4b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_icc_set_sRGB["png_icc_set_sRGB"]
    png_icc_set_sRGB_caller["png_icc_set_sRGB"]
    png_icc_set_sRGB_caller --> png_icc_set_sRGB
    png_colorspace_set_ICC_caller["png_colorspace_set_ICC"]
    png_colorspace_set_ICC_caller --> png_icc_set_sRGB
    adler32_callee["adler32"]
    png_icc_set_sRGB -->|"call"| adler32_callee
    adler32_callee["adler32"]
    png_icc_set_sRGB -->|"call"| adler32_callee
    crc32_callee["crc32"]
    png_icc_set_sRGB -->|"call"| crc32_callee
    crc32_callee["crc32"]
    png_icc_set_sRGB -->|"call"| crc32_callee
    png_chunk_report_callee["png_chunk_report"]
    png_icc_set_sRGB -->|"call"| png_chunk_report_callee
    png_chunk_report_callee["png_chunk_report"]
    png_icc_set_sRGB -->|"call"| png_chunk_report_callee
    png_colorspace_set_sRGB_callee["png_colorspace_set_sRGB"]
    png_icc_set_sRGB -->|"call"| png_colorspace_set_sRGB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_icc_set_sRGB` | `—` | `0x3295c0` |
| `png_colorspace_set_ICC` | `—` | `0x38e020` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `adler32` | `—` | `0x330870` | `0x38df50` | No | Yes | adler32 |
| `adler32` | `—` | `0x330870` | `0x38df5c` | No | Yes | adler32 |
| `crc32` | `—` | `0x321280` | `0x38df7c` | No | Yes | crc32 |
| `crc32` | `—` | `0x321280` | `0x38df88` | No | Yes | crc32 |
| `png_chunk_report` | `—` | `0x319c00` | `0x38dfd8` | No | Yes | png_chunk_report |
| `png_chunk_report` | `—` | `0x319c00` | `0x38dff8` | No | Yes | png_chunk_report |
| `png_colorspace_set_sRGB` | `—` | `0x38d4b8` | `0x38e01c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945b90` | — | — | DATA | No | Yes |
| `0x3295cc` | png_icc_set_sRGB | — | COMPUTED_CALL | Yes | Yes |
| `0x869ca0` | — | — | INDIRECTION | No | Yes |
| `0x893c70` | — | — | DATA | No | Yes |
| `0x38e0d4` | png_colorspace_set_ICC | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | png_icc_set_sRGB | — | WRITE | Yes | Yes |
