# Function: `RwImageCopy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3712f8` |
| **Signature** | `RwImage * RwImageCopy(RwImage * destImage, RwImage * sourceImage)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x3712f8` .. `0x3714df` |

## Function Metadata

**Comment:**

baimage.cpp:2353
DWARF DIE: e330b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3712f8
 * Signature: RwImage * RwImageCopy(RwImage * destImage, RwImage * sourceImage)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * TYPE: int | int
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0 * | anon_union_4_2_77b2c258_for_RwRGBA_Base_0
 * TYPE: byte * | byte
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32  | /DWARF/baerr.h/RwError
pack()
Structure RwError {
   0   RwInt32   4   pluginID   ""
   4   RwInt32   4   errorCode   ""
}
Length: 8 Alignment: 4
 * TYPE: RwImage * | RwImage
 */

/* baimage.cpp:2353
   DWARF DIE: e330b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RwImageCopy(RwImage *destImage,RwImage *sourceImage)

{
  uint uVar1;
  RwRGBA *pRVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *paVar7;
  ulong uVar8;
  RwUInt8 *__dest;
  byte *__src;
  RwUInt8 *__src_00;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *__dest_00;
  int iVar9;
  RwError local_48;
  
  uVar3 = destImage->depth;
  if (uVar3 == sourceImage->depth) {
                    /* Begin: inline RwBool ImageStraightCopy(RwImage * ipDestin, RwImage *
                       ipSource)
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwUInt8 * cpSrc@[???]
                       Unresolved local var: RwUInt8 * cpDst@[???] */
    if (((destImage->palette != (RwRGBA *)0x0) && ((int)uVar3 < 9)) &&
       (sourceImage->palette != (RwRGBA *)0x0)) {
      uVar3 = 1 << (ulong)(uVar3 & 0x1f);
      memcpy(destImage->palette,sourceImage->palette,
             -(ulong)(uVar3 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar3 << 2);
    }
    if (0 < destImage->height) {
      iVar5 = destImage->depth;
      iVar4 = destImage->width;
      __dest = destImage->cpPixels;
      __src_00 = sourceImage->cpPixels;
      iVar9 = 0;
      do {
        memcpy(__dest,__src_00,((long)((ulong)(iVar5 + 7) << 0x20) >> 0x23) * (long)iVar4);
        iVar9 = iVar9 + 1;
        __dest = __dest + destImage->stride;
        __src_00 = __src_00 + sourceImage->stride;
      } while (iVar9 < destImage->height);
    }
    goto LAB_003714a8;
  }
                    /* Begin: inline RwBool ImageConvertDepth(RwImage * ipDestin, RwImage *
                       ipSource)
                       Unresolved local var: RwBool result@[???]
                       Unresolved local var: RwInt32 height@[???]
                       Unresolved local var: RwUInt8 * cpSrc@[???]
                       Unresolved local var: RwRGBA * rpSrcPalette@[???]
                       Unresolved local var: RwUInt8 * cpDst@[???]
                       Unresolved local var: RwUInt32 switchKey@[???]
                       Unresolved local var: RwInt32 i@[???]
                       Unresolved local var: RwInt32 j@[???] */
  uVar1 = destImage->width;
  iVar9 = destImage->height;
  __src = sourceImage->cpPixels;
  pRVar2 = sourceImage->palette;
  __dest_00 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)destImage->cpPixels;
  uVar3 = uVar3 | sourceImage->depth << 8;
  if ((int)uVar3 < 0x808) {
    if (uVar3 == 0x404) goto LAB_003714a8;
    if (uVar3 == 0x408) {
      if (0 < iVar9) {
        do {
          memcpy(__dest_00,__src,(long)(int)uVar1);
          iVar9 = iVar9 + -1;
          __src = __src + sourceImage->stride;
          __dest_00 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)
                      (__dest_00->col + destImage->stride);
        } while (iVar9 != 0);
      }
      goto LAB_003714a8;
    }
    if (uVar3 == 0x420) goto LAB_00371420;
  }
  else {
    if ((uVar3 == 0x808) || (uVar3 == 0x2020)) goto LAB_003714a8;
    if (uVar3 == 0x820) {
LAB_00371420:
      if (0 < iVar9) {
        iVar5 = 0;
        do {
          pbVar6 = __src;
          paVar7 = __dest_00;
          uVar8 = (ulong)uVar1;
          if (0 < (int)uVar1) {
            do {
              uVar8 = uVar8 - 1;
              *paVar7 = pRVar2[*pbVar6].super_RwRGBA_Base.field_0;
              pbVar6 = pbVar6 + 1;
              paVar7 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(paVar7->col + 4);
            } while (uVar8 != 0);
          }
          iVar5 = iVar5 + 1;
          __src = __src + sourceImage->stride;
          __dest_00 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)
                      (__dest_00->col + destImage->stride);
        } while (iVar5 != iVar9);
      }
      goto LAB_003714a8;
    }
  }
                    /* Begin: lexical_block_1_0
                       Unresolved local var: RwError _rwErrorCode@[???] */
  local_48.pluginID = 0;
  local_48.errorCode = _rwerror(-0x7ffffff7);
  RwErrorSet(&local_48);
  destImage = (RwImage *)0x0;
LAB_003714a8:
  uVar3 = destImage->flags & 0xfffffffd;
  destImage->flags = uVar3;
  destImage->flags = sourceImage->flags & 2U | uVar3;
  return destImage;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x371318` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x371318` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37131c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x37131c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x371320` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 5 | `0x371324` | **CBRANCH** | `` | `(ram, 0x3713b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x371328` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x371328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x37132c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x37132c` | **CBRANCH** | `` | `(ram, 0x371350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x371334` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000206, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 11 | `0x371334` | **CBRANCH** | `` | `(ram, 0x371350, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 12 | `0x371334` | **CAST** | `(unique, 0x10000206, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 13 | `0x371338` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x371338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x37133c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x37133c` | **CBRANCH** | `` | `(ram, 0x371350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x371344` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 18 | `0x371344` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x371344` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 20 | `0x371344` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4f200, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x371348` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Left bit shift |
| 22 | `0x371348` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000049, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x371348` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 24 | `0x371348` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 25 | `0x371348` | **INT_OR** | `(register, 0x4010, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 26 | `0x371348` | **INT_RIGHT** | `(unique, 0x10000049, 4)` | `(unique, 0x4f200, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 27 | `0x37134c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 28 | `0x371350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x371350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x371358` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 31 | `0x371358` | **CBRANCH** | `` | `(ram, 0x3714a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x37135c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x37135c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x371360` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x371360` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x371360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x371364` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x371364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x371368` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x371368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x37136c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer addition |
| 42 | `0x37136c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x371370` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 44 | `0x371370` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x1000020a, 8), (const, 0x23, 8)` | Signed (arithmetic) right bit shift |
| 45 | `0x371370` | **CAST** | `(unique, 0x1000020a, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 46 | `0x371374` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x371378` | **INT_MULT** | `(register, 0x40b8, 8)` | `(unique, 0x6bc00, 8), (register, 0x4048, 8)` | Integer multiplication |
| 48 | `0x37137c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x37137c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x37137c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x371388` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 52 | `0x37138c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x37138c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x37138c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x371390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x371390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x371394` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x371394` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x371394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x371398` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 61 | `0x37139c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3713a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x3713a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 64 | `0x3713a8` | **CBRANCH** | `` | `(ram, 0x37137c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3713b0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 66 | `0x3713b0` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 67 | `0x3713b0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 68 | `0x3713b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3713b0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x3713b4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 71 | `0x3713b4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 72 | `0x3713b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3713b4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3713b8` | **LOAD** | `(unique, 0x10000212, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x3713b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3713b8` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 77 | `0x3713bc` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Left bit shift |
| 78 | `0x3713bc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 79 | `0x3713c4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x1000021a, 4), (const, 0x808, 4)` | Signed integer less-than (<) |
| 80 | `0x3713c4` | **CBRANCH** | `` | `(ram, 0x371404, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3713c4` | **CAST** | `(unique, 0x1000021a, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 82 | `0x3713c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x404, 4)` | Integer equality comparison (==) |
| 83 | `0x3713cc` | **CBRANCH** | `` | `(ram, 0x3714a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3713d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x408, 4)` | Integer equality comparison (==) |
| 85 | `0x3713d4` | **CBRANCH** | `` | `(ram, 0x371474, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3713d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| 87 | `0x3713dc` | **CBRANCH** | `` | `(ram, 0x371420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3713e8` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 89 | `0x3713ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000009, 4)` | Direct function call |
| 90 | `0x3713ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3713f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3713f8` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 93 | `0x3713f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3713f8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x4000, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3713fc` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 96 | `0x371400` | **BRANCH** | `` | `(ram, 0x3714a8, 1)` | Unconditional jump to target address |
| 97 | `0x371404` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x808, 4)` | Integer equality comparison (==) |
| 98 | `0x371408` | **CBRANCH** | `` | `(ram, 0x3714a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x371410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x2020, 4)` | Integer equality comparison (==) |
| 100 | `0x371414` | **CBRANCH** | `` | `(ram, 0x3714a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x371418` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (const, 0x820, 4)` | Integer equality comparison (==) |
| 102 | `0x37141c` | **CBRANCH** | `` | `(ram, 0x3713e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x371424` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 104 | `0x371424` | **CBRANCH** | `` | `(ram, 0x3714a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x371428` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x37142c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x48400, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x37142c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x37142c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x371430` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000232, 4)` | Signed integer less-than (<) |
| 110 | `0x371430` | **CBRANCH** | `` | `(ram, 0x371454, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 111 | `0x371430` | **COPY** | `(unique, 0x100001de, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 112 | `0x371430` | **COPY** | `(unique, 0x100001ee, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 113 | `0x371430` | **COPY** | `(unique, 0x100001fe, 8)` | `(unique, 0x47e00, 8)` | Direct copy/assignment of a value |
| 114 | `0x371430` | **CAST** | `(unique, 0x10000232, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 115 | `0x371440` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x371440` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 117 | `0x371440` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 118 | `0x371440` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100001d6, 8), (unique, 0x100001de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x371440` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100001e6, 8), (unique, 0x100001ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x371440` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100001f6, 8), (unique, 0x100001fe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x371444` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer subtraction |
| 122 | `0x371448` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8)` | Load value from memory address |
| 123 | `0x371448` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x4070, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x371448` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x371448` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x37144c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 127 | `0x37144c` | **PTRADD** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000236, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x37144c` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x37144c` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x1000023e, 8)` | Type cast without changing bit representation |
| 130 | `0x371450` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x371450` | **CBRANCH** | `` | `(ram, 0x371440, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 132 | `0x371450` | **COPY** | `(unique, 0x100001d6, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 133 | `0x371450` | **COPY** | `(unique, 0x100001e6, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 134 | `0x371450` | **COPY** | `(unique, 0x100001f6, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 135 | `0x371454` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x371454` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x371454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x371458` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 139 | `0x371458` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 140 | `0x371458` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x37145c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 142 | `0x371460` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 143 | `0x371464` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x371468` | **PTRADD** | `(unique, 0x1000024e, 8)` | `(unique, 0x10000246, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x371468` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x371468` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000024e, 8)` | Type cast without changing bit representation |
| 147 | `0x37146c` | **CBRANCH** | `` | `(ram, 0x37142c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x371478` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 149 | `0x371478` | **CBRANCH** | `` | `(ram, 0x3714a8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 150 | `0x37147c` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x1000021e, 4)` | Sign-extend integer to a larger bit-width |
| 151 | `0x37147c` | **CAST** | `(unique, 0x1000021e, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 152 | `0x371480` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x48400, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x371480` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x371480` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48000, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x37148c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x40a8, 8), (re...` | Direct function call |
| 156 | `0x371490` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x371490` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 158 | `0x371490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x371494` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x371494` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 161 | `0x371494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x371498` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 163 | `0x37149c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x3714a0` | **PTRADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x3714a0` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x3714a0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 167 | `0x3714a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 168 | `0x3714a4` | **CBRANCH** | `` | `(ram, 0x371480, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3714a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a6, 8)` | Load value from memory address |
| 170 | `0x3714a8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3714a8` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x3714ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 173 | `0x3714b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 174 | `0x3714b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 175 | `0x3714b4` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3714b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b6, 8)` | Load value from memory address |
| 177 | `0x3714b8` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3714bc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise AND |
| 179 | `0x3714c0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Bitwise OR |
| 180 | `0x3714c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 181 | `0x3714c4` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3714dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 377 | 986 | 609 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 111 | 123 | 12 |
| iVar5 | (register, 0x4050, 4) | ? | — | 377 | 986 | 609 |
| iVar5 | (register, 0x4050, 4) | ? | — | 985 | 986 | 1 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 114 | 115 | 1 |
| paVar7 | (unique, 0x100001e6, 8) | ? | — | 887 | 1138 | 251 |
| paVar7 | (unique, 0x100001ee, 8) | ? | — | 887 | 1139 | 252 |
| paVar7 | (register, 0x4060, 8) | ? | — | 365 | 1150 | 785 |
| pbVar6 | (unique, 0x100001d6, 8) | ? | — | 873 | 1136 | 263 |
| pbVar6 | (unique, 0x100001de, 8) | ? | — | 873 | 1137 | 264 |
| pbVar6 | (register, 0x4058, 8) | ? | — | 352 | 873 | 521 |
| __dest | (unique, 0x24100, 8) | ? | — | 161 | 920 | 759 |
| __dest | (register, 0x40a8, 8) | ? | — | 141 | 920 | 779 |
| __dest | (register, 0x40a8, 8) | ? | — | 117 | 920 | 803 |
| uVar8 | (unique, 0x100001f6, 8) | ? | — | 899 | 1140 | 241 |
| uVar8 | (unique, 0x100001fe, 8) | ? | — | 899 | 1141 | 242 |
| uVar8 | (register, 0x4068, 8) | ? | — | 355 | 899 | 544 |
| uVar8 | (register, 0x4068, 8) | ? | — | 355 | 1140 | 785 |
| __src_00 | (unique, 0x24100, 8) | ? | — | 177 | 924 | 747 |
| __src_00 | (register, 0x40b0, 8) | ? | — | 141 | 924 | 783 |
| __src_00 | (register, 0x40b0, 8) | ? | — | 119 | 924 | 805 |
| __src | (unique, 0x24100, 8) | ? | — | 436 | 918 | 482 |
| __src | (unique, 0x24100, 8) | ? | — | 393 | 919 | 526 |
| __src | (unique, 0x48400, 8) | ? | — | 243 | 919 | 676 |
| __src | (register, 0x40a8, 8) | ? | — | 393 | 1137 | 744 |
| __src | (register, 0x40a8, 8) | ? | — | 424 | 918 | 494 |
| uVar1 | (unique, 0x47c00, 4) | ? | — | 235 | 1149 | 914 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 188 | 197 | 9 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 35 | 1142 | 1107 |
| uVar3 | (unique, 0x4f200, 4) | ? | — | 76 | 957 | 881 |
| uVar3 | (unique, 0x5a100, 4) | ? | — | 251 | 1145 | 894 |
| pRVar2 | (unique, 0x48700, 8) | ? | — | 245 | 1119 | 874 |
| local_48 | (register, 0x4000, 4) | ? | — | 308 | 1013 | 705 |
| local_48 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1013 | 1013 | 0 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 154 | 965 | 811 |
| iVar9 | (unique, 0x48000, 4) | ? | — | 238 | 971 | 733 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 431 | 971 | 540 |
| iVar9 | (register, 0x40c0, 4) | ? | — | 154 | 965 | 811 |
| iVar9 | (register, 0x40c0, 4) | ? | — | 964 | 965 | 1 |
| iVar9 | (register, 0x40c0, 4) | ? | — | 431 | 971 | 540 |
| __dest_00 | (unique, 0x24100, 8) | ? | — | 922 | 1148 | 226 |
| __dest_00 | (unique, 0x24100, 8) | ? | — | 923 | 1153 | 230 |
| __dest_00 | (register, 0x40b0, 8) | ? | — | 923 | 1152 | 229 |
| __dest_00 | (register, 0x40b0, 8) | ? | — | 424 | 1147 | 723 |
| __dest_00 | (register, 0x40b0, 8) | ? | — | 922 | 1144 | 222 |
| destImage | (register, 0x4000, 8) | ? | — | 916 | 1127 | 211 |
| destImage | (register, 0x40a0, 8) | ? | — | 187 | 1133 | 946 |
| destImage | (register, 0x40a0, 8) | ? | — | 320 | 916 | 596 |
| sourceImage | (register, 0x4008, 8) | ? | — | 1102 | 1132 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| destImage | RwImage * | 3 |
| sourceImage | RwImage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| destImage | RwImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x4050, 4) | 0x37142c | INT_ADD@0x37145c |
| paVar7 | (register, 0x4060, 8) | 0x371440 | PTRSUB@0x37144c, STORE@0x37144c |
| pbVar6 | (register, 0x4058, 8) | 0x371440 | PTRADD@0x371440, LOAD@0x371440 |
| __dest | (register, 0x40a8, 8) | 0x37137c | CALL@0x371388, PTRADD@0x37139c |
| uVar8 | (register, 0x4068, 8) | 0x371440 | INT_SUB@0x371444 |
| __src_00 | (register, 0x40b0, 8) | 0x37137c | CALL@0x371388, PTRADD@0x3713a4 |
| __src | (register, 0x40a8, 8) | 0x37142c | COPY@0x371430, PTRADD@0x371464 |
| __src | (register, 0x40a8, 8) | 0x371480 | CALL@0x37148c, PTRADD@0x37149c |
| iVar9 | (register, 0x40c0, 4) | 0x37137c | INT_ADD@0x371398 |
| iVar9 | (register, 0x40c0, 4) | 0x371480 | INT_ADD@0x371498 |
| __dest_00 | (register, 0x40b0, 8) | 0x37142c | COPY@0x371430, PTRSUB@0x371468 |
| __dest_00 | (register, 0x40b0, 8) | 0x371480 | CALL@0x37148c, PTRSUB@0x3714a0 |
| destImage | (register, 0x40a0, 8) | 0x3714a8 | PTRSUB@0x3714a8, COPY@0x3714ac, PTRSUB@0x3714b4, PTRSUB@0x3714c4 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 157

## Decompiler AST

Nodes: 392 | Edges: 391

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3712f8 | — |
| block_1 | BlockNode | B1 | 0x371328 | — |
| block_2 | BlockNode | B2 | 0x371330 | — |
| block_3 | BlockNode | B3 | 0x371338 | — |
| block_4 | BlockNode | B4 | 0x371340 | — |
| block_5 | BlockNode | B5 | 0x371350 | — |
| block_6 | BlockNode | B6 | 0x37135c | — |
| block_7 | BlockNode | B7 | 0x37137c | — |
| block_8 | BlockNode | B8 | 0x3713b0 | — |
| block_9 | BlockNode | B9 | 0x371404 | — |
| block_10 | BlockNode | B10 | 0x37140c | — |
| block_11 | BlockNode | B11 | 0x371418 | — |
| block_12 | BlockNode | B12 | 0x3713c8 | — |
| block_13 | BlockNode | B13 | 0x3713d0 | — |
| block_14 | BlockNode | B14 | 0x371474 | — |
| block_15 | BlockNode | B15 | 0x37147c | — |
| block_16 | BlockNode | B16 | 0x371480 | — |
| block_17 | BlockNode | B17 | 0x3713d8 | — |
| block_18 | BlockNode | B18 | 0x371420 | — |
| block_19 | BlockNode | B19 | 0x371428 | — |
| block_20 | BlockNode | B20 | 0x37142c | — |
| block_21 | BlockNode | B21 | 0x371440 | — |
| block_22 | BlockNode | B22 | 0x371454 | — |
| block_23 | BlockNode | B23 | 0x3713e0 | — |
| block_24 | BlockNode | B24 | 0x3714a8 | — |
| stmt_0 | StmtNode | load | 0x371318 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x371318 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37131c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37131c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x371320 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x371324 | 5 |
| expr_11 | ExprNode | None (ram, 0x3713b0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x371328 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x371328 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x37132c | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x37132c | 9 |
| expr_19 | ExprNode | None (ram, 0x371350, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x371334 | 10 |
| expr_21 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000206, 4), (const, 0x9, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x371334 | 11 |
| expr_23 | ExprNode | None (ram, 0x371350, 1), (unique, 0x2800, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x371334 | 12 |
| expr_25 | ExprNode | (unique, 0x10000206, 4) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | load | 0x371338 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x371338 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x37133c | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x37133c | 16 |
| expr_33 | ExprNode | None (ram, 0x371350, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x371344 | 17 |
| expr_35 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x371344 | 18 |
| expr_37 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x371344 | 19 |
| expr_39 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x371344 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x4f200, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x371348 | 21 |
| expr_43 | ExprNode | (unique, 0x67500, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x371348 | 22 |
| expr_45 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000049, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x371348 | 23 |
| expr_47 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x371348 | 24 |
| expr_49 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x371348 | 25 |
| expr_51 | ExprNode | (register, 0x4010, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x371348 | 26 |
| expr_53 | ExprNode | (unique, 0x10000049, 4) (unique, 0x4f200, 4), (const, 0x1f, 8) | — | — |
| stmt_54 | StmtNode | call | 0x37134c | 27 |
| expr_55 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_56 | StmtNode | load | 0x371350 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x371350 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x371358 | 30 |
| expr_61 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x371358 | 31 |
| expr_63 | ExprNode | None (ram, 0x3714a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_64 | StmtNode | load | 0x37135c | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x37135c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_68 | StmtNode | load | 0x371360 | 34 |
| expr_69 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x371360 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x371360 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | load | 0x371364 | 37 |
| expr_75 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x371364 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | load | 0x371368 | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x371368 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x37136c | 41 |
| expr_83 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x37136c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x371370 | 43 |
| expr_87 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x371370 | 44 |
| expr_89 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x1000020a, 8), (const, 0x23, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x371370 | 45 |
| expr_91 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x371374 | 46 |
| expr_93 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x371378 | 47 |
| expr_95 | ExprNode | (register, 0x40b8, 8) (unique, 0x6bc00, 8), (register, 0x4048, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x37137c | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x37137c | 49 |
| expr_99 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x37137c | 50 |
| expr_101 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | call | 0x371388 | 51 |
| expr_103 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_104 | StmtNode | load | 0x37138c | 52 |
| expr_105 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x37138c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x37138c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | load | 0x371390 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x371390 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x371394 | 57 |
| expr_115 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x371394 | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x371394 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x371398 | 60 |
| expr_121 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x37139c | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_124 | StmtNode | assignment | 0x3713a4 | 62 |
| expr_125 | ExprNode | (unique, 0x24100, 8) (register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x3713a8 | 63 |
| expr_127 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x3713a8 | 64 |
| expr_129 | ExprNode | None (ram, 0x37137c, 1), (unique, 0x2400, 1) | — | — |
| stmt_130 | StmtNode | load | 0x3713b0 | 65 |
| expr_131 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3713b0 | 66 |
| expr_133 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_134 | StmtNode | load | 0x3713b0 | 67 |
| expr_135 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3713b0 | 68 |
| expr_137 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3713b0 | 69 |
| expr_139 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x3713b4 | 70 |
| expr_141 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_142 | StmtNode | load | 0x3713b4 | 71 |
| expr_143 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3713b4 | 72 |
| expr_145 | ExprNode | (unique, 0xef00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3713b4 | 73 |
| expr_147 | ExprNode | (unique, 0x48500, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | load | 0x3713b8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000212, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3713b8 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3713b8 | 76 |
| expr_153 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000212, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3713bc | 77 |
| expr_155 | ExprNode | (unique, 0x7d00, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3713bc | 78 |
| expr_157 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3713c4 | 79 |
| expr_159 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000021a, 4), (const, 0x808, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x3713c4 | 80 |
| expr_161 | ExprNode | None (ram, 0x371404, 1), (unique, 0x2800, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3713c4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000021a, 4) (unique, 0x5a100, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3713c8 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x5a100, 4), (const, 0x404, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3713cc | 83 |
| expr_167 | ExprNode | None (ram, 0x3714a8, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3713d0 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x5a100, 4), (const, 0x408, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x3713d4 | 85 |
| expr_171 | ExprNode | None (ram, 0x371474, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3713d8 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x5a100, 4), (const, 0x420, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3713dc | 87 |
| expr_175 | ExprNode | None (ram, 0x371420, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3713e8 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | call | 0x3713ec | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000009, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3713ec | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x134, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3713f4 | 91 |
| expr_183 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_184 | StmtNode | call | 0x3713f8 | 92 |
| expr_185 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3713f8 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x13f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3713f8 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffbc, 4) (register, 0x4000, 4), (const, 0x13f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3713fc | 95 |
| expr_191 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x371400 | 96 |
| expr_193 | ExprNode | None (ram, 0x3714a8, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x371404 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x5a100, 4), (const, 0x808, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x371408 | 98 |
| expr_197 | ExprNode | None (ram, 0x3714a8, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x371410 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (unique, 0x5a100, 4), (const, 0x2020, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x371414 | 100 |
| expr_201 | ExprNode | None (ram, 0x3714a8, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x371418 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x5a100, 4), (const, 0x820, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x37141c | 102 |
| expr_205 | ExprNode | None (ram, 0x3713e0, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x371424 | 103 |
| expr_207 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48000, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x371424 | 104 |
| expr_209 | ExprNode | None (ram, 0x3714a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x371428 | 105 |
| expr_211 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x37142c | 106 |
| expr_213 | ExprNode | (register, 0x40a8, 8) (unique, 0x48400, 8), (unique, 0x24100, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x37142c | 107 |
| expr_215 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x37142c | 108 |
| expr_217 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x371430 | 109 |
| expr_219 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000232, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x371430 | 110 |
| expr_221 | ExprNode | None (ram, 0x371454, 1), (unique, 0x2400, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x371430 | 111 |
| expr_223 | ExprNode | (unique, 0x100001de, 8) (register, 0x40a8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x371430 | 112 |
| expr_225 | ExprNode | (unique, 0x100001ee, 8) (register, 0x40b0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x371430 | 113 |
| expr_227 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x47e00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x371430 | 114 |
| expr_229 | ExprNode | (unique, 0x10000232, 4) (unique, 0x47c00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x371440 | 115 |
| expr_231 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | load | 0x371440 | 116 |
| expr_233 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x371440 | 117 |
| expr_235 | ExprNode | (register, 0x4070, 8) (unique, 0x49f00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x371440 | 118 |
| expr_237 | ExprNode | (register, 0x4058, 8) (unique, 0x100001d6, 8), (unique, 0x100001de, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x371440 | 119 |
| expr_239 | ExprNode | (register, 0x4060, 8) (unique, 0x100001e6, 8), (unique, 0x100001ee, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x371440 | 120 |
| expr_241 | ExprNode | (register, 0x4068, 8) (unique, 0x100001f6, 8), (unique, 0x100001fe, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x371444 | 121 |
| expr_243 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | load | 0x371448 | 122 |
| expr_245 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100001ce, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x371448 | 123 |
| expr_247 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (register, 0x4070, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x371448 | 124 |
| expr_249 | ExprNode | (unique, 0x100001c6, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x371448 | 125 |
| expr_251 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001c6, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | store | 0x37144c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x49a00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x37144c | 127 |
| expr_255 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000236, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_256 | StmtNode | assignment | 0x37144c | 128 |
| expr_257 | ExprNode | (unique, 0x10000236, 8) (register, 0x4060, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x37144c | 129 |
| expr_259 | ExprNode | (register, 0x4060, 8) (unique, 0x1000023e, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x371450 | 130 |
| expr_261 | ExprNode | (unique, 0x31400, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x371450 | 131 |
| expr_263 | ExprNode | None (ram, 0x371440, 1), (unique, 0x31400, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x371450 | 132 |
| expr_265 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4058, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x371450 | 133 |
| expr_267 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4060, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x371450 | 134 |
| expr_269 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4068, 8) | — | — |
| stmt_270 | StmtNode | load | 0x371454 | 135 |
| expr_271 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x371454 | 136 |
| expr_273 | ExprNode | (register, 0x4058, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x371454 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_276 | StmtNode | load | 0x371458 | 138 |
| expr_277 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x371458 | 139 |
| expr_279 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x371458 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x37145c | 141 |
| expr_283 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x371460 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x371464 | 143 |
| expr_287 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_288 | StmtNode | assignment | 0x371468 | 144 |
| expr_289 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x10000246, 8), (register, 0x4060, 8), (cons... | — | — |
| stmt_290 | StmtNode | assignment | 0x371468 | 145 |
| expr_291 | ExprNode | (unique, 0x10000246, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x371468 | 146 |
| expr_293 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000024e, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x37146c | 147 |
| expr_295 | ExprNode | None (ram, 0x37142c, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x371478 | 148 |
| expr_297 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48000, 4) | — | — |
| stmt_298 | StmtNode | branch | 0x371478 | 149 |
| expr_299 | ExprNode | None (ram, 0x3714a8, 1), (unique, 0x2400, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x37147c | 150 |
| expr_301 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000021e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x37147c | 151 |
| expr_303 | ExprNode | (unique, 0x1000021e, 4) (unique, 0x47c00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x371480 | 152 |
| expr_305 | ExprNode | (register, 0x40a8, 8) (unique, 0x48400, 8), (unique, 0x24100, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x371480 | 153 |
| expr_307 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x24100, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x371480 | 154 |
| expr_309 | ExprNode | (register, 0x40c0, 4) (unique, 0x48000, 4), (unique, 0x78c00, 4) | — | — |
| stmt_310 | StmtNode | call | 0x37148c | 155 |
| expr_311 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x40a8, 8), (regis... | — | — |
| stmt_312 | StmtNode | load | 0x371490 | 156 |
| expr_313 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x371490 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x371490 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | load | 0x371494 | 159 |
| expr_319 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x371494 | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x371494 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x371498 | 162 |
| expr_325 | ExprNode | (unique, 0x78c00, 4) (register, 0x40c0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x37149c | 163 |
| expr_327 | ExprNode | (unique, 0x24100, 8) (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_328 | StmtNode | assignment | 0x3714a0 | 164 |
| expr_329 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x10000222, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_330 | StmtNode | assignment | 0x3714a0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000222, 8) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3714a0 | 166 |
| expr_333 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3714a4 | 167 |
| expr_335 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x3714a4 | 168 |
| expr_337 | ExprNode | None (ram, 0x371480, 1), (unique, 0x31300, 1) | — | — |
| stmt_338 | StmtNode | load | 0x3714a8 | 169 |
| expr_339 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001a6, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3714a8 | 170 |
| expr_341 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_342 | StmtNode | assignment | 0x3714a8 | 171 |
| expr_343 | ExprNode | (unique, 0x100001a6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3714ac | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3714b0 | 173 |
| expr_347 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | — | — |
| stmt_348 | StmtNode | store | 0x3714b4 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x24300, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3714b4 | 175 |
| expr_351 | ExprNode | (unique, 0x100001ae, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | load | 0x3714b8 | 176 |
| expr_353 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001b6, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3714b8 | 177 |
| expr_355 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3714bc | 178 |
| expr_357 | ExprNode | (unique, 0x24300, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3714c0 | 179 |
| expr_359 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_360 | StmtNode | store | 0x3714c4 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001be, 8), (unique, 0x5a100, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3714c4 | 181 |
| expr_363 | ExprNode | (unique, 0x100001be, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | return | 0x3714dc | 182 |
| expr_365 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x371318 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x371318 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x37131c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x37131c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0xc, 8) | inferred |
| 4 | 0x371320 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 5 | 0x371324 | if ((register, 0x108, 1)) goto (ram, 0x3713b0, 1) |  | (ram, 0x3713b0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x371328 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x371328 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 8 | 0x37132c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x37132c | if ((unique, 0x31600, 1)) goto (ram, 0x371350, 1) |  | (ram, 0x371350, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x371334 | (unique, 0x2800, 1) = int_sless((unique, 0x10000206, 4), (const, 0x9, 4)) | (unique, 0x2800, 1) | (unique, 0x10000206, 4), (const, 0x9, 4) | inferred |
| 11 | 0x371334 | if ((unique, 0x2800, 1)) goto (ram, 0x371350, 1) |  | (ram, 0x371350, 1), (unique, 0x2800, 1) | inferred |
| 12 | 0x371334 | (unique, 0x10000206, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000206, 4) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x371338 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x371338 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 15 | 0x37133c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x37133c | if ((unique, 0x31600, 1)) goto (ram, 0x371350, 1) |  | (ram, 0x371350, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x371344 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 18 | 0x371344 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 19 | 0x371344 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 20 | 0x371344 | (register, 0x4040, 8) = int_zext((unique, 0x4f200, 4)) | (register, 0x4040, 8) | (unique, 0x4f200, 4) | inferred |
| 21 | 0x371348 | (unique, 0x67500, 8) = int_left((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 22 | 0x371348 | (unique, 0x67600, 8) = int_zext((unique, 0x10000049, 4)) | (unique, 0x67600, 8) | (unique, 0x10000049, 4) | inferred |
| 23 | 0x371348 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 24 | 0x371348 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 25 | 0x371348 | (register, 0x4010, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4010, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 26 | 0x371348 | (unique, 0x10000049, 4) = int_right((unique, 0x4f200, 4), (const, 0x1f, 8)) | (unique, 0x10000049, 4) | (unique, 0x4f200, 4), (const, 0x1f, 8) | inferred |
| 27 | 0x37134c | (ram, 0x31bd80, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 28 | 0x371350 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x371350 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 30 | 0x371358 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 31 | 0x371358 | if ((unique, 0x2400, 1)) goto (ram, 0x3714a8, 1) |  | (ram, 0x3714a8, 1), (unique, 0x2400, 1) | inferred |
| 32 | 0x37135c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x37135c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 34 | 0x371360 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x371360 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 36 | 0x371360 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 37 | 0x371364 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x371364 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 39 | 0x371368 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x371368 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 41 | 0x37136c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 42 | 0x37136c | (register, 0x4040, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4040, 8) | (unique, 0x22f00, 4) | inferred |
| 43 | 0x371370 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 44 | 0x371370 | (unique, 0x6bc00, 8) = int_sright((unique, 0x1000020a, 8), (const, 0x23, 8)) | (unique, 0x6bc00, 8) | (unique, 0x1000020a, 8), (const, 0x23, 8) | inferred |
| 45 | 0x371370 | (unique, 0x1000020a, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x1000020a, 8) | (unique, 0x6bc00, 8) | inferred |
| 46 | 0x371374 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x371378 | (register, 0x40b8, 8) = int_mult((unique, 0x6bc00, 8), (register, 0x4048, 8)) | (register, 0x40b8, 8) | (unique, 0x6bc00, 8), (register, 0x4048, 8) | inferred |
| 48 | 0x37137c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x24100, 8) | inferred |
| 49 | 0x37137c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 50 | 0x37137c | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 51 | 0x371388 | (ram, 0x31bd80, 8)((register, 0x40a8, 8), (register, 0x40b0, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a8, 8), (register, 0x40b0, 8), (... | inferred |
| 52 | 0x37138c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x37138c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 54 | 0x37138c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 55 | 0x371390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x371390 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 57 | 0x371394 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x371394 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 59 | 0x371394 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 60 | 0x371398 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 61 | 0x37139c | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 62 | 0x3713a4 | (unique, 0x24100, 8) = ptradd((register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40b0, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 63 | 0x3713a8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 64 | 0x3713a8 | if ((unique, 0x2400, 1)) goto (ram, 0x37137c, 1) |  | (ram, 0x37137c, 1), (unique, 0x2400, 1) | inferred |
| 65 | 0x3713b0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 66 | 0x3713b0 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 67 | 0x3713b0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 68 | 0x3713b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 69 | 0x3713b0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 70 | 0x3713b4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 71 | 0x3713b4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 72 | 0x3713b4 | (unique, 0xef00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 73 | 0x3713b4 | (unique, 0x48500, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 74 | 0x3713b8 | (unique, 0x10000212, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000212, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x3713b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x3713b8 | (register, 0x40b0, 8) = cast((unique, 0x10000212, 8)) | (register, 0x40b0, 8) | (unique, 0x10000212, 8) | inferred |
| 77 | 0x3713bc | (unique, 0x7d00, 4) = int_left((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 78 | 0x3713bc | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (unique, 0x7d00, 4) | inferred |
| 79 | 0x3713c4 | (unique, 0x2800, 1) = int_sless((unique, 0x1000021a, 4), (const, 0x808, 4)) | (unique, 0x2800, 1) | (unique, 0x1000021a, 4), (const, 0x808, 4) | inferred |
| 80 | 0x3713c4 | if ((unique, 0x2800, 1)) goto (ram, 0x371404, 1) |  | (ram, 0x371404, 1), (unique, 0x2800, 1) | inferred |
| 81 | 0x3713c4 | (unique, 0x1000021a, 4) = cast((unique, 0x5a100, 4)) | (unique, 0x1000021a, 4) | (unique, 0x5a100, 4) | inferred |
| 82 | 0x3713c8 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x404, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x404, 4) | inferred |
| 83 | 0x3713cc | if ((register, 0x108, 1)) goto (ram, 0x3714a8, 1) |  | (ram, 0x3714a8, 1), (register, 0x108, 1) | inferred |
| 84 | 0x3713d0 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x408, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x408, 4) | inferred |
| 85 | 0x3713d4 | if ((register, 0x108, 1)) goto (ram, 0x371474, 1) |  | (ram, 0x371474, 1), (register, 0x108, 1) | inferred |
| 86 | 0x3713d8 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x420, 4) | inferred |
| 87 | 0x3713dc | if ((register, 0x108, 1)) goto (ram, 0x371420, 1) |  | (ram, 0x371420, 1), (register, 0x108, 1) | inferred |
| 88 | 0x3713e8 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 89 | 0x3713ec | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000009, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000009, 4) | inferred |
| 90 | 0x3713ec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x134, 4) | inferred |
| 91 | 0x3713f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 92 | 0x3713f8 | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 93 | 0x3713f8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x13f, 4) | inferred |
| 94 | 0x3713f8 | (stack, 0xffffffffffffffbc, 4) = indirect((register, 0x4000, 4), (const, 0x13f, 4)) | (stack, 0xffffffffffffffbc, 4) | (register, 0x4000, 4), (const, 0x13f, 4) | inferred |
| 95 | 0x3713fc | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 96 | 0x371400 | branch((ram, 0x3714a8, 1)) |  | (ram, 0x3714a8, 1) | inferred |
| 97 | 0x371404 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x808, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x808, 4) | inferred |
| 98 | 0x371408 | if ((register, 0x108, 1)) goto (ram, 0x3714a8, 1) |  | (ram, 0x3714a8, 1), (register, 0x108, 1) | inferred |
| 99 | 0x371410 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x2020, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x2020, 4) | inferred |
| 100 | 0x371414 | if ((register, 0x108, 1)) goto (ram, 0x3714a8, 1) |  | (ram, 0x3714a8, 1), (register, 0x108, 1) | inferred |
| 101 | 0x371418 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (const, 0x820, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (const, 0x820, 4) | inferred |
| 102 | 0x37141c | if ((register, 0x108, 1)) goto (ram, 0x3713e0, 1) |  | (ram, 0x3713e0, 1), (register, 0x108, 1) | inferred |
| 103 | 0x371424 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48000, 4) | inferred |
| 104 | 0x371424 | if ((unique, 0x2400, 1)) goto (ram, 0x3714a8, 1) |  | (ram, 0x3714a8, 1), (unique, 0x2400, 1) | inferred |
| 105 | 0x371428 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x37142c | (register, 0x40a8, 8) = phi((unique, 0x48400, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (unique, 0x48400, 8), (unique, 0x24100, 8) | inferred |
| 107 | 0x37142c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 108 | 0x37142c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 109 | 0x371430 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000232, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000232, 4) | inferred |
| 110 | 0x371430 | if ((unique, 0x2400, 1)) goto (ram, 0x371454, 1) |  | (ram, 0x371454, 1), (unique, 0x2400, 1) | inferred |
| 111 | 0x371430 | (unique, 0x100001de, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100001de, 8) | (register, 0x40a8, 8) | inferred |
| 112 | 0x371430 | (unique, 0x100001ee, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100001ee, 8) | (register, 0x40b0, 8) | inferred |
| 113 | 0x371430 | (unique, 0x100001fe, 8) = copy((unique, 0x47e00, 8)) | (unique, 0x100001fe, 8) | (unique, 0x47e00, 8) | inferred |
| 114 | 0x371430 | (unique, 0x10000232, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x10000232, 4) | (unique, 0x47c00, 4) | inferred |
| 115 | 0x371440 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 116 | 0x371440 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 117 | 0x371440 | (register, 0x4070, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4070, 8) | (unique, 0x49f00, 1) | inferred |
| 118 | 0x371440 | (register, 0x4058, 8) = phi((unique, 0x100001d6, 8), (unique, 0x100001de, 8)) | (register, 0x4058, 8) | (unique, 0x100001d6, 8), (unique, 0x100001de, 8) | inferred |
| 119 | 0x371440 | (register, 0x4060, 8) = phi((unique, 0x100001e6, 8), (unique, 0x100001ee, 8)) | (register, 0x4060, 8) | (unique, 0x100001e6, 8), (unique, 0x100001ee, 8) | inferred |
| 120 | 0x371440 | (register, 0x4068, 8) = phi((unique, 0x100001f6, 8), (unique, 0x100001fe, 8)) | (register, 0x4068, 8) | (unique, 0x100001f6, 8), (unique, 0x100001fe, 8) | inferred |
| 121 | 0x371444 | (register, 0x4068, 8) = (register, 0x4068, 8) - (const, 0x1, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x1, 8) | exact |
| 122 | 0x371448 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001ce, 8) | exact |
| 123 | 0x371448 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 124 | 0x371448 | (unique, 0x100001c6, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 125 | 0x371448 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 126 | 0x37144c | *((register, 0x4060, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x49a00, 4) | exact |
| 127 | 0x37144c | (unique, 0x1000023e, 8) = ptradd((unique, 0x10000236, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000236, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 128 | 0x37144c | (unique, 0x10000236, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 4)) | (unique, 0x10000236, 8) | (register, 0x4060, 8), (const, 0x0, 4) | inferred |
| 129 | 0x37144c | (register, 0x4060, 8) = cast((unique, 0x1000023e, 8)) | (register, 0x4060, 8) | (unique, 0x1000023e, 8) | inferred |
| 130 | 0x371450 | (unique, 0x31400, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 131 | 0x371450 | if ((unique, 0x31400, 1)) goto (ram, 0x371440, 1) |  | (ram, 0x371440, 1), (unique, 0x31400, 1) | inferred |
| 132 | 0x371450 | (unique, 0x100001d6, 8) = copy((register, 0x4058, 8)) | (unique, 0x100001d6, 8) | (register, 0x4058, 8) | inferred |
| 133 | 0x371450 | (unique, 0x100001e6, 8) = copy((register, 0x4060, 8)) | (unique, 0x100001e6, 8) | (register, 0x4060, 8) | inferred |
| 134 | 0x371450 | (unique, 0x100001f6, 8) = copy((register, 0x4068, 8)) | (unique, 0x100001f6, 8) | (register, 0x4068, 8) | inferred |
| 135 | 0x371454 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x371454 | (register, 0x4058, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4058, 8) | (unique, 0x4cd00, 4) | inferred |
| 137 | 0x371454 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 138 | 0x371458 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 139 | 0x371458 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 140 | 0x371458 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 141 | 0x37145c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 142 | 0x371460 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48000, 4) | inferred |
| 143 | 0x371464 | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 144 | 0x371468 | (unique, 0x1000024e, 8) = ptradd((unique, 0x10000246, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x1000024e, 8) | (unique, 0x10000246, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 145 | 0x371468 | (unique, 0x10000246, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000246, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 146 | 0x371468 | (unique, 0x24100, 8) = cast((unique, 0x1000024e, 8)) | (unique, 0x24100, 8) | (unique, 0x1000024e, 8) | inferred |
| 147 | 0x37146c | if ((register, 0x108, 1)) goto (ram, 0x37142c, 1) |  | (ram, 0x37142c, 1), (register, 0x108, 1) | inferred |
| 148 | 0x371478 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48000, 4) | inferred |
| 149 | 0x371478 | if ((unique, 0x2400, 1)) goto (ram, 0x3714a8, 1) |  | (ram, 0x3714a8, 1), (unique, 0x2400, 1) | inferred |
| 150 | 0x37147c | (register, 0x40b8, 8) = int_sext((unique, 0x1000021e, 4)) | (register, 0x40b8, 8) | (unique, 0x1000021e, 4) | inferred |
| 151 | 0x37147c | (unique, 0x1000021e, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x1000021e, 4) | (unique, 0x47c00, 4) | inferred |
| 152 | 0x371480 | (register, 0x40a8, 8) = phi((unique, 0x48400, 8), (unique, 0x24100, 8)) | (register, 0x40a8, 8) | (unique, 0x48400, 8), (unique, 0x24100, 8) | inferred |
| 153 | 0x371480 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x24100, 8) | inferred |
| 154 | 0x371480 | (register, 0x40c0, 4) = phi((unique, 0x48000, 4), (unique, 0x78c00, 4)) | (register, 0x40c0, 4) | (unique, 0x48000, 4), (unique, 0x78c00, 4) | inferred |
| 155 | 0x37148c | (ram, 0x31bd80, 8)((register, 0x40b0, 8), (register, 0x40a8, 8), (register, 0x40b8, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40b0, 8), (register, 0x40a8, 8), (... | inferred |
| 156 | 0x371490 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x371490 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 158 | 0x371490 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 159 | 0x371494 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x371494 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 161 | 0x371494 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 162 | 0x371498 | (unique, 0x78c00, 4) = (register, 0x40c0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40c0, 4), (const, 0xffffffff, 4) | exact |
| 163 | 0x37149c | (unique, 0x24100, 8) = ptradd((register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a8, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 164 | 0x3714a0 | (unique, 0x1000022a, 8) = ptradd((unique, 0x10000222, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x1000022a, 8) | (unique, 0x10000222, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 165 | 0x3714a0 | (unique, 0x10000222, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000222, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 166 | 0x3714a0 | (unique, 0x24100, 8) = cast((unique, 0x1000022a, 8)) | (unique, 0x24100, 8) | (unique, 0x1000022a, 8) | inferred |
| 167 | 0x3714a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 168 | 0x3714a4 | if ((unique, 0x31300, 1)) goto (ram, 0x371480, 1) |  | (ram, 0x371480, 1), (unique, 0x31300, 1) | inferred |
| 169 | 0x3714a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001a6, 8) | exact |
| 170 | 0x3714a8 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)... | inferred |
| 171 | 0x3714a8 | (unique, 0x100001a6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 172 | 0x3714ac | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 173 | 0x3714b0 | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0xfffffffd, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0xfffffffd, 4) | inferred |
| 174 | 0x3714b4 | *((unique, 0x100001ae, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (unique, 0x24300, 4) | exact |
| 175 | 0x3714b4 | (unique, 0x100001ae, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 176 | 0x3714b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001b6, 8) | exact |
| 177 | 0x3714b8 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 178 | 0x3714bc | (unique, 0x24300, 4) = int_and((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 179 | 0x3714c0 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x24300, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 180 | 0x3714c4 | *((unique, 0x100001be, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (unique, 0x100001be, 8), (unique, 0x5a100, 4) | exact |
| 181 | 0x3714c4 | (unique, 0x100001be, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 182 | 0x3714dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x3712f8\n0x371324"]
    BB1["Block 1\n0x371328\n0x37132c"]
    BB2["Block 2\n0x371330\n0x371334"]
    BB3["Block 3\n0x371338\n0x37133c"]
    BB4["Block 4\n0x371340\n0x37134c"]
    BB5["Block 5\n0x371350\n0x371358"]
    BB6["Block 6\n0x37135c\n0x371378"]
    BB7["Block 7\n0x37137c\n0x3713a8"]
    BB8["Block 8\n0x3713b0\n0x3713c4"]
    BB9["Block 9\n0x371404\n0x371408"]
    BB10["Block 10\n0x37140c\n0x371414"]
    BB11["Block 11\n0x371418\n0x37141c"]
    BB12["Block 12\n0x3713c8\n0x3713cc"]
    BB13["Block 13\n0x3713d0\n0x3713d4"]
    BB14["Block 14\n0x371474\n0x371478"]
    BB15["Block 15\n0x37147c\n0x37147c"]
    BB16["Block 16\n0x371480\n0x3714a4"]
    BB17["Block 17\n0x3713d8\n0x3713dc"]
    BB18["Block 18\n0x371420\n0x371424"]
    BB19["Block 19\n0x371428\n0x371428"]
    BB20["Block 20\n0x37142c\n0x371430"]
    BB21["Block 21\n0x371440\n0x371450"]
    BB22["Block 22\n0x371454\n0x37146c"]
    BB23["Block 23\n0x3713e0\n0x371400"]
    BB24["Block 24\n0x3714a8\n0x3714dc"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB24
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB24
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB24
    BB11 -->|"branch false"| BB23
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB24
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB20
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3712f8 | 0x371324 | 0 | 2 |
| 1 | 0x371328 | 0x37132c | 1 | 2 |
| 2 | 0x371330 | 0x371334 | 1 | 2 |
| 3 | 0x371338 | 0x37133c | 1 | 2 |
| 4 | 0x371340 | 0x37134c | 1 | 1 |
| 5 | 0x371350 | 0x371358 | 4 | 2 |
| 6 | 0x37135c | 0x371378 | 1 | 1 |
| 7 | 0x37137c | 0x3713a8 | 2 | 2 |
| 8 | 0x3713b0 | 0x3713c4 | 1 | 2 |
| 9 | 0x371404 | 0x371408 | 1 | 2 |
| 10 | 0x37140c | 0x371414 | 1 | 2 |
| 11 | 0x371418 | 0x37141c | 1 | 2 |
| 12 | 0x3713c8 | 0x3713cc | 1 | 2 |
| 13 | 0x3713d0 | 0x3713d4 | 1 | 2 |
| 14 | 0x371474 | 0x371478 | 1 | 2 |
| 15 | 0x37147c | 0x37147c | 1 | 1 |
| 16 | 0x371480 | 0x3714a4 | 2 | 2 |
| 17 | 0x3713d8 | 0x3713dc | 1 | 2 |
| 18 | 0x371420 | 0x371424 | 2 | 2 |
| 19 | 0x371428 | 0x371428 | 1 | 1 |
| 20 | 0x37142c | 0x371430 | 2 | 2 |
| 21 | 0x371440 | 0x371450 | 2 | 2 |
| 22 | 0x371454 | 0x37146c | 2 | 2 |
| 23 | 0x3713e0 | 0x371400 | 2 | 1 |
| 24 | 0x3714a8 | 0x3714dc | 10 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x3712f8\n0x371327"]
    BB1["Block 1\n0x371328\n0x37132f"]
    BB2["Block 2\n0x371330\n0x371337"]
    BB3["Block 3\n0x371338\n0x37133f"]
    BB4["Block 4\n0x371340\n0x37134f"]
    BB5["Block 5\n0x371350\n0x37135b"]
    BB6["Block 6\n0x37135c\n0x37137b"]
    BB7["Block 7\n0x37137c\n0x3713ab"]
    BB8["Block 8\n0x3713ac\n0x3713af"]
    BB9["Block 9\n0x3713b0\n0x3713c7"]
    BB10["Block 10\n0x3713c8\n0x3713cf"]
    BB11["Block 11\n0x3713d0\n0x3713d7"]
    BB12["Block 12\n0x3713d8\n0x3713df"]
    BB13["Block 13\n0x3713e0\n0x371403"]
    BB14["Block 14\n0x371404\n0x37140b"]
    BB15["Block 15\n0x37140c\n0x371417"]
    BB16["Block 16\n0x371418\n0x37141f"]
    BB17["Block 17\n0x371420\n0x371427"]
    BB18["Block 18\n0x371428\n0x37142b"]
    BB19["Block 19\n0x37142c\n0x371433"]
    BB20["Block 20\n0x371434\n0x37143f"]
    BB21["Block 21\n0x371440\n0x371453"]
    BB22["Block 22\n0x371454\n0x37146f"]
    BB23["Block 23\n0x371470\n0x371473"]
    BB24["Block 24\n0x371474\n0x37147b"]
    BB25["Block 25\n0x37147c\n0x37147f"]
    BB26["Block 26\n0x371480\n0x3714a7"]
    BB27["Block 27\n0x3714a8\n0x3714df"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB27
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB27
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB27
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB24
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB27
    BB14 -->|"CONDITIONAL JUMP"| BB27
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB27
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB13
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB27
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB19
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3712f8 | 0x371327 | 12 |
| 1 | 0x371328 | 0x37132f | 2 |
| 2 | 0x371330 | 0x371337 | 2 |
| 3 | 0x371338 | 0x37133f | 2 |
| 4 | 0x371340 | 0x37134f | 4 |
| 5 | 0x371350 | 0x37135b | 3 |
| 6 | 0x37135c | 0x37137b | 8 |
| 7 | 0x37137c | 0x3713ab | 12 |
| 8 | 0x3713ac | 0x3713af | 1 |
| 9 | 0x3713b0 | 0x3713c7 | 6 |
| 10 | 0x3713c8 | 0x3713cf | 2 |
| 11 | 0x3713d0 | 0x3713d7 | 2 |
| 12 | 0x3713d8 | 0x3713df | 2 |
| 13 | 0x3713e0 | 0x371403 | 9 |
| 14 | 0x371404 | 0x37140b | 2 |
| 15 | 0x37140c | 0x371417 | 3 |
| 16 | 0x371418 | 0x37141f | 2 |
| 17 | 0x371420 | 0x371427 | 2 |
| 18 | 0x371428 | 0x37142b | 1 |
| 19 | 0x37142c | 0x371433 | 2 |
| 20 | 0x371434 | 0x37143f | 3 |
| 21 | 0x371440 | 0x371453 | 5 |
| 22 | 0x371454 | 0x37146f | 7 |
| 23 | 0x371470 | 0x371473 | 1 |
| 24 | 0x371474 | 0x37147b | 2 |
| 25 | 0x37147c | 0x37147f | 1 |
| 26 | 0x371480 | 0x3714a7 | 10 |
| 27 | 0x3714a8 | 0x3714df | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 8 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 8 | 23 |
| 0 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | destImage | RwImage * |
| parameter | sourceImage | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| global_write | addr: (register, 0x4060, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0x100001be, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageCopy["RwImageCopy"]
    RwImageCopy_caller["RwImageCopy"]
    RwImageCopy_caller --> RwImageCopy
    RwImageApplyMask_caller["RwImageApplyMask"]
    RwImageApplyMask_caller --> RwImageCopy
    memcpy_callee["memcpy"]
    RwImageCopy -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    RwImageCopy -->|"call"| memcpy_callee
    _rwerror_callee["_rwerror"]
    RwImageCopy -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RwImageCopy -->|"call"| RwErrorSet_callee
    memcpy_callee["memcpy"]
    RwImageCopy -->|"call"| memcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageCopy` | `—` | `0x3271a0` |
| `RwImageApplyMask` | `—` | `0x370f58` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x37134c` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x371388` | No | Yes | memcpy |
| `_rwerror` | `—` | `0x32c620` | `0x3713ec` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x3713f8` | No | Yes | RwErrorSet |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x37148c` | No | Yes | memcpy |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944980` | — | — | DATA | No | Yes |
| `0x3271ac` | RwImageCopy | — | COMPUTED_CALL | Yes | Yes |
| `0x868b40` | — | — | INDIRECTION | No | Yes |
| `0x88f738` | — | — | DATA | No | Yes |
| `0x371158` | RwImageApplyMask | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3711ec` | RwImageApplyMask | — | UNCONDITIONAL_CALL | Yes | Yes |
