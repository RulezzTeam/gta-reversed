# Function: `GetMipSize`

> **Qualified Name:** `RQTexture::GetMipSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3695d4` |
| **Signature** | `uint GetMipSize(RQTexture * this, uint mipLevel)` |
| **Return Type** | `uint` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x3695d4` .. `0x369703` |

## Function Metadata

**Comment:**

RQTexture.cpp:164
DWARF DIE: c5525
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: uint GetMipSize(RQTexture * this, uint mipLevel)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3695d4
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: uint GetMipSize(RQTexture * this, uint mipLevel)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: RQTexture * | RQTexture
 * TYPE: int | int
 */

/* RQTexture.cpp:164
   DWARF DIE: c5525
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: uint GetMipSize(RQTexture * this, uint mipLevel) */

uint __thiscall RQTexture::GetMipSize(RQTexture *this,uint mipLevel)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  
                    /* Unresolved local var: int x@[???]
                       Unresolved local var: int y@[???]
                       Begin: inline void GetMipDimensions(RQTexture * this, uint mipLevel, int * x,
                       int * y)
                       Unresolved local var: int sizeX@[???]
                       Unresolved local var: int sizeY@[???] */
  uVar3 = this->width >> (ulong)(mipLevel & 0x1f);
  uVar4 = this->height >> (ulong)(mipLevel & 0x1f);
                    /* Begin: inline int RQMax<int>(int a, int b) */
  uVar5 = this->format - TF_DXT1;
  uVar8 = uVar3;
  if ((int)uVar3 < 2) {
    uVar8 = 1;
  }
                    /* Begin: inline int RQMax<int>(int a, int b) */
  uVar2 = uVar4;
  if ((int)uVar4 < 2) {
    uVar2 = 1;
  }
  uVar6 = uVar2;
  if (uVar5 < 0xc) {
    uVar9 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
                    /* Begin: inline int RQMax<int>(int a, int b) */
    bVar1 = (int)uVar8 <= (int)*(uint *)(&DAT_00813420 + uVar9);
    uVar8 = uVar3;
    if (bVar1) {
      uVar8 = *(uint *)(&DAT_00813420 + uVar9);
    }
                    /* Begin: inline int RQMax<int>(int a, int b) */
    uVar6 = uVar4;
    if ((int)uVar2 <= (int)*(uint *)(&DAT_00813450 + uVar9)) {
      uVar6 = *(uint *)(&DAT_00813450 + uVar9);
    }
  }
                    /* Begin: inline uint GetTextureSize(uint w, uint h, RQTextureFormat format) */
  switch(this->format) {
  case TF_RGBA_8888:
    return uVar8 * uVar6 * 4;
  case TF_RGB_888:
    return uVar8 * uVar6 * 3;
  case TF_RGB_565:
  case TF_RGBA_5551:
  case TF_RGBA_4444:
  case TF_LA_88:
    return uVar8 * uVar6 * 2;
  case TF_L_8:
    return uVar6 * uVar8;
  case TF_DXT1:
  case TF_DXT1A:
  case TF_ATC_NoAlpha:
  case TF_ETC1:
                    /* Begin: inline uint RQMax<unsigned_int>(uint a, uint b) */
    if (uVar8 < 5) {
      uVar8 = 4;
    }
                    /* Begin: inline uint RQMax<unsigned_int>(uint a, uint b) */
    if (uVar6 < 5) {
      uVar6 = 4;
    }
    return uVar6 * uVar8 >> 1;
  case TF_DXT3:
  case TF_DXT5:
  case TF_ATC_InterpAlpha:
  case TF_ATC_ExplicitAlpha:
                    /* Begin: inline uint RQMax<unsigned_int>(uint a, uint b) */
    if (uVar8 < 5) {
      uVar8 = 4;
    }
                    /* Begin: inline uint RQMax<unsigned_int>(uint a, uint b) */
    if (uVar6 < 5) {
      uVar6 = 4;
    }
    return uVar6 * uVar8;
  case TF_PVR_2BPP_RGB:
  case TF_PVR_2BPP_RGBA:
                    /* Begin: inline int RQMax<int>(int a, int b) */
    if ((int)uVar8 < 9) {
      uVar8 = 8;
    }
                    /* Begin: inline int RQMax<int>(int a, int b) */
    if ((int)uVar6 < 9) {
      uVar6 = 8;
    }
    iVar7 = uVar8 * uVar6 * 2;
    break;
  case TF_PVR_4BPP_RGB:
  case TF_PVR_4BPP_RGBA:
                    /* Begin: inline int RQMax<int>(int a, int b) */
    if ((int)uVar8 < 9) {
      uVar8 = 8;
    }
                    /* Begin: inline int RQMax<int>(int a, int b) */
    if ((int)uVar6 < 9) {
      uVar6 = 8;
    }
    iVar7 = uVar8 * uVar6 * 4;
    break;
  default:
    return 0;
  }
  return iVar7 + 7U >> 3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3695d4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x3695d4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2 | `0x3695d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3695d4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3695d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3695d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3695dc` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 7 | `0x3695dc` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3695dc` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x47c00, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 9 | `0x3695e0` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4008, 4), (const, 0x1f, 4)` | Bitwise AND |
| 10 | `0x3695e0` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x3695e0` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(unique, 0x48000, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 12 | `0x3695e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer subtraction |
| 13 | `0x3695e8` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x3695ec` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100000d2, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 15 | `0x3695ec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3695ec` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 17 | `0x3695ec` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x100000c2, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3695ec` | **COPY** | `(unique, 0x100000c2, 4)` | `(unique, 0x50400, 4)` | Direct copy/assignment of a value |
| 19 | `0x3695ec` | **CAST** | `(unique, 0x100000d2, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 20 | `0x3695f4` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100000d6, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 21 | `0x3695f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3695f4` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 23 | `0x3695f4` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x100000be, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3695f4` | **COPY** | `(unique, 0x100000be, 4)` | `(unique, 0x50400, 4)` | Direct copy/assignment of a value |
| 25 | `0x3695f4` | **CAST** | `(unique, 0x100000d6, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 26 | `0x3695fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 27 | `0x3695fc` | **CBRANCH** | `` | `(ram, 0x36962c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3695fc` | **COPY** | `(unique, 0x100000c6, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 29 | `0x369604` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4068, 8), (const, 0x2, 8)` | Left bit shift |
| 30 | `0x369604` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000001c, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x369604` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 32 | `0x369604` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 33 | `0x369604` | **INT_OR** | `(register, 0x4068, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 34 | `0x369604` | **INT_RIGHT** | `(unique, 0x1000001c, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 35 | `0x369610` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000006e, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x369610` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 37 | `0x369610` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(const, 0x0, 8), (const, 0x813420, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x369610` | **CAST** | `(unique, 0x100000da, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 39 | `0x369618` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000076, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x369618` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8)` | Load value from memory address |
| 41 | `0x369618` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0x813450, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x369618` | **CAST** | `(unique, 0x100000e2, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 43 | `0x369620` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x100000ea, 4), (unique, 0x100000ee, 4)` | Signed integer less-than-or-equal (<=) |
| 44 | `0x369620` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 45 | `0x369620` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000ba, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x369620` | **COPY** | `(unique, 0x100000b6, 4)` | `(unique, 0x50400, 4)` | Direct copy/assignment of a value |
| 47 | `0x369620` | **COPY** | `(unique, 0x100000ba, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 48 | `0x369620` | **CAST** | `(unique, 0x100000ea, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 49 | `0x369620` | **CAST** | `(unique, 0x100000ee, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 50 | `0x369628` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x100000f2, 4), (unique, 0x100000f6, 4)` | Signed integer less-than-or-equal (<=) |
| 51 | `0x369628` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 52 | `0x369628` | **COPY** | `(unique, 0x100000ca, 4)` | `(unique, 0x50400, 4)` | Direct copy/assignment of a value |
| 53 | `0x369628` | **COPY** | `(unique, 0x100000ce, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 54 | `0x369628` | **CAST** | `(unique, 0x100000f2, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 55 | `0x369628` | **CAST** | `(unique, 0x100000f6, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 56 | `0x36962c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x3c500, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x36962c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000ca, 4), (unique, 0x100000ce...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x369648` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 59 | `0x36964c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer multiplication |
| 60 | `0x369650` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 61 | `0x369654` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 62 | `0x369654` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 63 | `0x369660` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4048, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 64 | `0x369660` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 65 | `0x369660` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000ae, 4), (unique, 0x100000b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x369660` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 67 | `0x369660` | **COPY** | `(unique, 0x100000ae, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 68 | `0x369660` | **COPY** | `(unique, 0x100000b2, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 69 | `0x369668` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 70 | `0x369668` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x369668` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 72 | `0x369668` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x36966c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 74 | `0x369670` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x369674` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x369674` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 77 | `0x369680` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4048, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 78 | `0x369680` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x369680` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000a6, 4), (unique, 0x100000aa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x369680` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 81 | `0x369680` | **COPY** | `(unique, 0x100000a6, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 82 | `0x369680` | **COPY** | `(unique, 0x100000aa, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 83 | `0x369688` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 84 | `0x369688` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 85 | `0x369688` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 86 | `0x369688` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x36968c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 88 | `0x369690` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 89 | `0x369690` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 90 | `0x36969c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000102, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 91 | `0x36969c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 92 | `0x36969c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000009e, 4), (unique, 0x100000a2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x36969c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 94 | `0x36969c` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 95 | `0x36969c` | **COPY** | `(unique, 0x100000a2, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 96 | `0x36969c` | **CAST** | `(unique, 0x10000102, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 97 | `0x3696a4` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000106, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 98 | `0x3696a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3696a4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 100 | `0x3696a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3696a4` | **CAST** | `(unique, 0x10000106, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 102 | `0x3696a8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 103 | `0x3696ac` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 104 | `0x3696b0` | **BRANCH** | `` | `(ram, 0x3696d0, 1)` | Unconditional jump to target address |
| 105 | `0x3696bc` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100000fa, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 106 | `0x3696bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3696bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000009a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3696bc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 109 | `0x3696bc` | **COPY** | `(unique, 0x10000096, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 110 | `0x3696bc` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 111 | `0x3696bc` | **CAST** | `(unique, 0x100000fa, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 112 | `0x3696c4` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x100000fe, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 113 | `0x3696c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3696c4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 115 | `0x3696c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3696c4` | **CAST** | `(unique, 0x100000fe, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 117 | `0x3696c8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 118 | `0x3696cc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 119 | `0x3696d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer addition |
| 120 | `0x3696d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3696d4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x3696d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 123 | `0x3696d8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x50c00, 4)` | Direct copy/assignment of a value |
| 124 | `0x3696e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 125 | `0x3696e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x3696e4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer multiplication |
| 127 | `0x3696e8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 128 | `0x3696ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 129 | `0x3696ec` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 130 | `0x3696f0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer multiplication |
| 131 | `0x3696f4` | **INT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x55e00, 4), (const, 0x3, 4)` | Integer multiplication |
| 132 | `0x3696f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 133 | `0x3696f8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x1000005c, 4)` | Direct copy/assignment of a value |
| 134 | `0x3696fc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer multiplication |
| 135 | `0x369700` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 136 | `0x369700` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (register, 0x4068, 8) | ? | — | 85 | 110 | 25 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 219 | 403 | 184 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 348 | 402 | 54 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 310 | 401 | 91 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 260 | 400 | 140 |
| uVar8 | (unique, 0x3b200, 4) | ? | — | 406 | 575 | 169 |
| uVar8 | (unique, 0x3c500, 4) | ? | — | 408 | 669 | 261 |
| uVar8 | (unique, 0x3c500, 4) | ? | — | 37 | 408 | 371 |
| uVar8 | (unique, 0x10000096, 4) | ? | — | 400 | 650 | 250 |
| uVar8 | (unique, 0x1000009a, 4) | ? | — | 400 | 651 | 251 |
| uVar8 | (unique, 0x1000009e, 4) | ? | — | 401 | 652 | 251 |
| uVar8 | (unique, 0x100000a2, 4) | ? | — | 401 | 653 | 252 |
| uVar8 | (unique, 0x100000a6, 4) | ? | — | 402 | 654 | 252 |
| uVar8 | (unique, 0x100000aa, 4) | ? | — | 402 | 655 | 253 |
| uVar8 | (unique, 0x100000ae, 4) | ? | — | 403 | 656 | 253 |
| uVar8 | (unique, 0x100000b2, 4) | ? | — | 403 | 657 | 254 |
| uVar8 | (unique, 0x100000b6, 4) | ? | — | 406 | 658 | 252 |
| uVar8 | (unique, 0x100000ba, 4) | ? | — | 406 | 659 | 253 |
| uVar8 | (unique, 0x100000c2, 4) | ? | — | 408 | 661 | 253 |
| uVar8 | (register, 0x4048, 4) | ? | — | 198 | 675 | 477 |
| uVar3 | (unique, 0x50400, 4) | ? | — | 13 | 665 | 652 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 407 | 671 | 264 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 55 | 407 | 352 |
| uVar2 | (unique, 0x100000be, 4) | ? | — | 407 | 660 | 253 |
| bVar1 | (unique, 0x4100, 1) | ? | — | 124 | 126 | 2 |
| this | (register, 0x4000, 8) | ? | — | 647 | 649 | 2 |
| iVar7 | (unique, 0x4fd00, 4) | ? | — | 262 | 612 | 350 |
| iVar7 | (unique, 0x4fd00, 4) | ? | — | 312 | 612 | 300 |
| iVar7 | (register, 0x4040, 4) | ? | — | 267 | 612 | 345 |
| mipLevel | (register, 0x4008, 4) | ? | — | 11 | 15 | 4 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 219 | 399 | 180 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 348 | 398 | 50 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 310 | 397 | 87 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 260 | 395 | 135 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 258 | 395 | 137 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 308 | 397 | 89 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 346 | 398 | 52 |
| uVar6 | (unique, 0x3b200, 4) | ? | — | 217 | 399 | 182 |
| uVar6 | (unique, 0x100000c6, 4) | ? | — | 579 | 662 | 83 |
| uVar6 | (unique, 0x100000ca, 4) | ? | — | 579 | 663 | 84 |
| uVar6 | (unique, 0x100000ce, 4) | ? | — | 579 | 664 | 85 |
| uVar6 | (register, 0x4040, 4) | ? | — | 214 | 676 | 462 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 29 | 584 | 555 |
| uVar4 | (unique, 0x50400, 4) | ? | — | 17 | 666 | 649 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | RQTexture * | 1 |
| mipLevel | uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar8 | (unique, 0x3b200, 4) | 0x369660 | INT_MULT@0x36966c |
| uVar8 | (unique, 0x3b200, 4) | 0x369680 | INT_MULT@0x36968c |
| uVar8 | (unique, 0x3b200, 4) | 0x36969c | INT_MULT@0x3696a8 |
| uVar8 | (unique, 0x3b200, 4) | 0x3696bc | INT_MULT@0x3696c8 |
| uVar8 | (unique, 0x3b200, 4) | 0x369620 | MULTIEQUAL@0x36962c, MULTIEQUAL@0x36962c |
| uVar8 | (unique, 0x3c500, 4) | 0x3695ec | CAST@0x369620, MULTIEQUAL@0x36962c |
| uVar8 | (register, 0x4048, 4) | 0x36962c | CAST@0x3696bc, COPY@0x3696bc, CAST@0x36969c, COPY@0x36969c, INT_LESS@0x369680, COPY@0x3... |
| uVar2 | (unique, 0x3c500, 4) | 0x3695f4 | COPY@0x3695fc, CAST@0x369628 |
| iVar7 | (register, 0x4040, 4) | 0x3696d0 | INT_ADD@0x3696d0 |
| uVar6 | (unique, 0x3b200, 4) | 0x369668 | INT_MULT@0x36966c |
| uVar6 | (unique, 0x3b200, 4) | 0x369688 | INT_MULT@0x36968c |
| uVar6 | (unique, 0x3b200, 4) | 0x3696a4 | INT_MULT@0x3696a8 |
| uVar6 | (unique, 0x3b200, 4) | 0x3696c4 | INT_MULT@0x3696c8 |
| uVar6 | (register, 0x4040, 4) | 0x36962c | CAST@0x3696c4, MULTIEQUAL@0x3696c4, CAST@0x3696a4, MULTIEQUAL@0x3696a4, INT_LESS@0x3696... |

### SSA Def-Use Graph

Nodes: 44 | Edges: 121

## Decompiler AST

Nodes: 311 | Edges: 310

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3695d4 | — |
| block_1 | BlockNode | B1 | 0x3695ec | — |
| block_2 | BlockNode | B2 | 0x3695ec | — |
| block_3 | BlockNode | B3 | 0x3695f4 | — |
| block_4 | BlockNode | B4 | 0x3695f4 | — |
| block_5 | BlockNode | B5 | 0x369600 | — |
| block_6 | BlockNode | B6 | 0x369620 | — |
| block_7 | BlockNode | B7 | 0x369620 | — |
| block_8 | BlockNode | B8 | 0x369628 | — |
| block_9 | BlockNode | B9 | 0x36962c | — |
| block_10 | BlockNode | B10 | 0x3696dc | — |
| block_11 | BlockNode | B11 | 0x3696b4 | — |
| block_12 | BlockNode | B12 | 0x3696bc | — |
| block_13 | BlockNode | B13 | 0x3696bc | — |
| block_14 | BlockNode | B14 | 0x3696c4 | — |
| block_15 | BlockNode | B15 | 0x3696c4 | — |
| block_16 | BlockNode | B16 | 0x369694 | — |
| block_17 | BlockNode | B17 | 0x36969c | — |
| block_18 | BlockNode | B18 | 0x36969c | — |
| block_19 | BlockNode | B19 | 0x3696a4 | — |
| block_20 | BlockNode | B20 | 0x3696a4 | — |
| block_21 | BlockNode | B21 | 0x3696d0 | — |
| block_22 | BlockNode | B22 | 0x369678 | — |
| block_23 | BlockNode | B23 | 0x369680 | — |
| block_24 | BlockNode | B24 | 0x369680 | — |
| block_25 | BlockNode | B25 | 0x369688 | — |
| block_26 | BlockNode | B26 | 0x369688 | — |
| block_27 | BlockNode | B27 | 0x369658 | — |
| block_28 | BlockNode | B28 | 0x369660 | — |
| block_29 | BlockNode | B29 | 0x369660 | — |
| block_30 | BlockNode | B30 | 0x369668 | — |
| block_31 | BlockNode | B31 | 0x369668 | — |
| block_32 | BlockNode | B32 | 0x3696fc | — |
| block_33 | BlockNode | B33 | 0x36964c | — |
| block_34 | BlockNode | B34 | 0x3696f0 | — |
| block_35 | BlockNode | B35 | 0x3696e4 | — |
| stmt_0 | StmtNode | load | 0x3695d4 | 0 |
| expr_1 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3695d4 | 1 |
| expr_3 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3695d4 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3695d4 | 3 |
| expr_7 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3695d8 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3695d8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3695dc | 6 |
| expr_13 | ExprNode | (unique, 0x50000, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3695dc | 7 |
| expr_15 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3695dc | 8 |
| expr_17 | ExprNode | (unique, 0x50400, 4) (unique, 0x47c00, 4), (unique, 0x50200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3695e0 | 9 |
| expr_19 | ExprNode | (unique, 0x50000, 4) (register, 0x4008, 4), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3695e0 | 10 |
| expr_21 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3695e0 | 11 |
| expr_23 | ExprNode | (unique, 0x50400, 4) (unique, 0x48000, 4), (unique, 0x50200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3695e8 | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3695e8 | 13 |
| expr_27 | ExprNode | (register, 0x4068, 8) (unique, 0x78c00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3695ec | 14 |
| expr_29 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000d2, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x3695ec | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3695ec | 16 |
| expr_33 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3695ec | 17 |
| expr_35 | ExprNode | (unique, 0x3c500, 4) (unique, 0x100000c2, 4), (unique, 0x3c500, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3695ec | 18 |
| expr_37 | ExprNode | (unique, 0x100000c2, 4) (unique, 0x50400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3695ec | 19 |
| expr_39 | ExprNode | (unique, 0x100000d2, 4) (unique, 0x50400, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3695f4 | 20 |
| expr_41 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000d6, 4), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3695f4 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3695f4 | 22 |
| expr_45 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3695f4 | 23 |
| expr_47 | ExprNode | (unique, 0x3c500, 4) (unique, 0x100000be, 4), (unique, 0x3c500, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3695f4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000be, 4) (unique, 0x50400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3695f4 | 25 |
| expr_51 | ExprNode | (unique, 0x100000d6, 4) (unique, 0x50400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3695fc | 26 |
| expr_53 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0xc, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3695fc | 27 |
| expr_55 | ExprNode | None (ram, 0x36962c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3695fc | 28 |
| expr_57 | ExprNode | (unique, 0x100000c6, 4) (unique, 0x3c500, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x369604 | 29 |
| expr_59 | ExprNode | (unique, 0x67500, 8) (register, 0x4068, 8), (const, 0x2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x369604 | 30 |
| expr_61 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000001c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x369604 | 31 |
| expr_63 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67600, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x369604 | 32 |
| expr_65 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x369604 | 33 |
| expr_67 | ExprNode | (register, 0x4068, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x369604 | 34 |
| expr_69 | ExprNode | (unique, 0x1000001c, 4) (unique, 0x78c00, 4), (const, 0x1f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x369610 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000006e, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | load | 0x369610 | 36 |
| expr_73 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x369610 | 37 |
| expr_75 | ExprNode | (unique, 0x1000006e, 8) (const, 0x0, 8), (const, 0x813420, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x369610 | 38 |
| expr_77 | ExprNode | (unique, 0x100000da, 8) (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x369618 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000076, 8), (register, 0x4068, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | load | 0x369618 | 40 |
| expr_81 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100000e2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x369618 | 41 |
| expr_83 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0x813450, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x369618 | 42 |
| expr_85 | ExprNode | (unique, 0x100000e2, 8) (unique, 0xe300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x369620 | 43 |
| expr_87 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000ea, 4), (unique, 0x100000ee, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x369620 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x369620 | 45 |
| expr_91 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000b6, 4), (unique, 0x100000ba, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x369620 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b6, 4) (unique, 0x50400, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x369620 | 47 |
| expr_95 | ExprNode | (unique, 0x100000ba, 4) (unique, 0x49a00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x369620 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ea, 4) (unique, 0x3c500, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x369620 | 49 |
| expr_99 | ExprNode | (unique, 0x100000ee, 4) (unique, 0x49a00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x369628 | 50 |
| expr_101 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000f2, 4), (unique, 0x100000f6, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x369628 | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x369628 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ca, 4) (unique, 0x50400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x369628 | 53 |
| expr_107 | ExprNode | (unique, 0x100000ce, 4) (unique, 0x49a00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x369628 | 54 |
| expr_109 | ExprNode | (unique, 0x100000f2, 4) (unique, 0x3c500, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x369628 | 55 |
| expr_111 | ExprNode | (unique, 0x100000f6, 4) (unique, 0x49a00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x36962c | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (unique, 0x3c500, 4), (unique, 0x3b200, 4), (unique, 0x... | — | — |
| stmt_114 | StmtNode | assignment | 0x36962c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 4) (unique, 0x100000c6, 4), (unique, 0x100000ca, 4), (uniq... | — | — |
| stmt_116 | StmtNode | branch | 0x369648 | 58 |
| expr_117 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x36964c | 59 |
| expr_119 | ExprNode | (unique, 0x55e00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x369650 | 60 |
| expr_121 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x2, 4) | — | — |
| stmt_122 | StmtNode | return | 0x369654 | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x369654 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x369660 | 63 |
| expr_127 | ExprNode | (unique, 0x3600, 1) (register, 0x4048, 4), (const, 0x5, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x369660 | 64 |
| expr_129 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x369660 | 65 |
| expr_131 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000ae, 4), (unique, 0x100000b2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x369660 | 66 |
| expr_133 | ExprNode | (register, 0x4050, 4) (const, 0x4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x369660 | 67 |
| expr_135 | ExprNode | (unique, 0x100000ae, 4) (register, 0x4048, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x369660 | 68 |
| expr_137 | ExprNode | (unique, 0x100000b2, 4) (register, 0x4050, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x369668 | 69 |
| expr_139 | ExprNode | (unique, 0x3600, 1) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x369668 | 70 |
| expr_141 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x369668 | 71 |
| expr_143 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x369668 | 72 |
| expr_145 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x36966c | 73 |
| expr_147 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x369670 | 74 |
| expr_149 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | return | 0x369674 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x369674 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (unique, 0x50c00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x369680 | 77 |
| expr_155 | ExprNode | (unique, 0x3600, 1) (register, 0x4048, 4), (const, 0x5, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x369680 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x369680 | 79 |
| expr_159 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000a6, 4), (unique, 0x100000aa, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x369680 | 80 |
| expr_161 | ExprNode | (register, 0x4050, 4) (const, 0x4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x369680 | 81 |
| expr_163 | ExprNode | (unique, 0x100000a6, 4) (register, 0x4048, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x369680 | 82 |
| expr_165 | ExprNode | (unique, 0x100000aa, 4) (register, 0x4050, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x369688 | 83 |
| expr_167 | ExprNode | (unique, 0x3600, 1) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x369688 | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x369688 | 85 |
| expr_171 | ExprNode | (unique, 0x3b200, 4) (const, 0x4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x369688 | 86 |
| expr_173 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x36968c | 87 |
| expr_175 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_176 | StmtNode | return | 0x369690 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x369690 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (unique, 0x55e00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x36969c | 90 |
| expr_181 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000102, 4), (const, 0x9, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x36969c | 91 |
| expr_183 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x36969c | 92 |
| expr_185 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000009e, 4), (unique, 0x100000a2, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x36969c | 93 |
| expr_187 | ExprNode | (register, 0x4050, 4) (const, 0x8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x36969c | 94 |
| expr_189 | ExprNode | (unique, 0x1000009e, 4) (register, 0x4048, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x36969c | 95 |
| expr_191 | ExprNode | (unique, 0x100000a2, 4) (register, 0x4050, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x36969c | 96 |
| expr_193 | ExprNode | (unique, 0x10000102, 4) (register, 0x4048, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3696a4 | 97 |
| expr_195 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000106, 4), (const, 0x9, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x3696a4 | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3696a4 | 99 |
| expr_199 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3696a4 | 100 |
| expr_201 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3696a4 | 101 |
| expr_203 | ExprNode | (unique, 0x10000106, 4) (register, 0x4040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3696a8 | 102 |
| expr_205 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3696ac | 103 |
| expr_207 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x2, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x3696b0 | 104 |
| expr_209 | ExprNode | None (ram, 0x3696d0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3696bc | 105 |
| expr_211 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000fa, 4), (const, 0x9, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x3696bc | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3696bc | 107 |
| expr_215 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000096, 4), (unique, 0x1000009a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3696bc | 108 |
| expr_217 | ExprNode | (register, 0x4050, 4) (const, 0x8, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3696bc | 109 |
| expr_219 | ExprNode | (unique, 0x10000096, 4) (register, 0x4048, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3696bc | 110 |
| expr_221 | ExprNode | (unique, 0x1000009a, 4) (register, 0x4050, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3696bc | 111 |
| expr_223 | ExprNode | (unique, 0x100000fa, 4) (register, 0x4048, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3696c4 | 112 |
| expr_225 | ExprNode | (unique, 0x4100, 1) (unique, 0x100000fe, 4), (const, 0x9, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x3696c4 | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3696c4 | 114 |
| expr_229 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3696c4 | 115 |
| expr_231 | ExprNode | (unique, 0x3b200, 4) (register, 0x4040, 4), (unique, 0x3b200, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3696c4 | 116 |
| expr_233 | ExprNode | (unique, 0x100000fe, 4) (register, 0x4040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3696c8 | 117 |
| expr_235 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3696cc | 118 |
| expr_237 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3696d0 | 119 |
| expr_239 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3696d0 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3696d4 | 121 |
| expr_243 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x3, 4) | — | — |
| stmt_244 | StmtNode | return | 0x3696d8 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3696d8 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (unique, 0x50c00, 4) | — | — |
| stmt_248 | StmtNode | return | 0x3696e0 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3696e0 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3696e4 | 126 |
| expr_253 | ExprNode | (unique, 0x55e00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3696e8 | 127 |
| expr_255 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_256 | StmtNode | return | 0x3696ec | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3696ec | 129 |
| expr_259 | ExprNode | (register, 0x4000, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3696f0 | 130 |
| expr_261 | ExprNode | (unique, 0x55e00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3696f4 | 131 |
| expr_263 | ExprNode | (unique, 0x1000005c, 4) (unique, 0x55e00, 4), (const, 0x3, 4) | — | — |
| stmt_264 | StmtNode | return | 0x3696f8 | 132 |
| expr_265 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3696f8 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (unique, 0x1000005c, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3696fc | 134 |
| expr_269 | ExprNode | (unique, 0x55e00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_270 | StmtNode | return | 0x369700 | 135 |
| expr_271 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x369700 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (unique, 0x55e00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3695d4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x3695d4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 2 | 0x3695d4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x3695d4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 4 | 0x3695d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3695d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 6 | 0x3695dc | (unique, 0x50000, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 7 | 0x3695dc | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 8 | 0x3695dc | (unique, 0x50400, 4) = int_right((unique, 0x47c00, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x47c00, 4), (unique, 0x50200, 8) | inferred |
| 9 | 0x3695e0 | (unique, 0x50000, 4) = int_and((register, 0x4008, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4008, 4), (const, 0x1f, 4) | inferred |
| 10 | 0x3695e0 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 11 | 0x3695e0 | (unique, 0x50400, 4) = int_right((unique, 0x48000, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (unique, 0x48000, 4), (unique, 0x50200, 8) | inferred |
| 12 | 0x3695e8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x7, 4) | exact |
| 13 | 0x3695e8 | (register, 0x4068, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4068, 8) | (unique, 0x78c00, 4) | inferred |
| 14 | 0x3695ec | (unique, 0x4100, 1) = int_sless((unique, 0x100000d2, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (unique, 0x100000d2, 4), (const, 0x2, 4) | inferred |
| 15 | 0x3695ec | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 16 | 0x3695ec | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 17 | 0x3695ec | (unique, 0x3c500, 4) = phi((unique, 0x100000c2, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x100000c2, 4), (unique, 0x3c500, 4) | inferred |
| 18 | 0x3695ec | (unique, 0x100000c2, 4) = copy((unique, 0x50400, 4)) | (unique, 0x100000c2, 4) | (unique, 0x50400, 4) | inferred |
| 19 | 0x3695ec | (unique, 0x100000d2, 4) = cast((unique, 0x50400, 4)) | (unique, 0x100000d2, 4) | (unique, 0x50400, 4) | inferred |
| 20 | 0x3695f4 | (unique, 0x4100, 1) = int_sless((unique, 0x100000d6, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (unique, 0x100000d6, 4), (const, 0x2, 4) | inferred |
| 21 | 0x3695f4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 22 | 0x3695f4 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 23 | 0x3695f4 | (unique, 0x3c500, 4) = phi((unique, 0x100000be, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x100000be, 4), (unique, 0x3c500, 4) | inferred |
| 24 | 0x3695f4 | (unique, 0x100000be, 4) = copy((unique, 0x50400, 4)) | (unique, 0x100000be, 4) | (unique, 0x50400, 4) | inferred |
| 25 | 0x3695f4 | (unique, 0x100000d6, 4) = cast((unique, 0x50400, 4)) | (unique, 0x100000d6, 4) | (unique, 0x50400, 4) | inferred |
| 26 | 0x3695fc | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0xc, 4) | inferred |
| 27 | 0x3695fc | if ((unique, 0x1d00, 1)) goto (ram, 0x36962c, 1) |  | (ram, 0x36962c, 1), (unique, 0x1d00, 1) | inferred |
| 28 | 0x3695fc | (unique, 0x100000c6, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x100000c6, 4) | (unique, 0x3c500, 4) | inferred |
| 29 | 0x369604 | (unique, 0x67500, 8) = int_left((register, 0x4068, 8), (const, 0x2, 8)) | (unique, 0x67500, 8) | (register, 0x4068, 8), (const, 0x2, 8) | inferred |
| 30 | 0x369604 | (unique, 0x67600, 8) = int_zext((unique, 0x1000001c, 4)) | (unique, 0x67600, 8) | (unique, 0x1000001c, 4) | inferred |
| 31 | 0x369604 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67600, 8)) | (unique, 0x67a00, 8) | (unique, 0x67600, 8) | inferred |
| 32 | 0x369604 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8) | inferred |
| 33 | 0x369604 | (register, 0x4068, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4068, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 34 | 0x369604 | (unique, 0x1000001c, 4) = int_right((unique, 0x78c00, 4), (const, 0x1f, 8)) | (unique, 0x1000001c, 4) | (unique, 0x78c00, 4), (const, 0x1f, 8) | inferred |
| 35 | 0x369610 | (unique, 0xe300, 8) = ptradd((unique, 0x1000006e, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000006e, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 36 | 0x369610 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 37 | 0x369610 | (unique, 0x1000006e, 8) = ptrsub((const, 0x0, 8), (const, 0x813420, 8)) | (unique, 0x1000006e, 8) | (const, 0x0, 8), (const, 0x813420, 8) | inferred |
| 38 | 0x369610 | (unique, 0x100000da, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000da, 8) | (unique, 0xe300, 8) | inferred |
| 39 | 0x369618 | (unique, 0xe300, 8) = ptradd((unique, 0x10000076, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000076, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 40 | 0x369618 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100000e2, 8) | exact |
| 41 | 0x369618 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0x813450, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0x813450, 8) | inferred |
| 42 | 0x369618 | (unique, 0x100000e2, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000e2, 8) | (unique, 0xe300, 8) | inferred |
| 43 | 0x369620 | (unique, 0x4100, 1) = int_slessequal((unique, 0x100000ea, 4), (unique, 0x100000ee, 4)) | (unique, 0x4100, 1) | (unique, 0x100000ea, 4), (unique, 0x100000ee, 4) | inferred |
| 44 | 0x369620 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 45 | 0x369620 | (unique, 0x3b200, 4) = phi((unique, 0x100000b6, 4), (unique, 0x100000ba, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000b6, 4), (unique, 0x100000ba, 4) | inferred |
| 46 | 0x369620 | (unique, 0x100000b6, 4) = copy((unique, 0x50400, 4)) | (unique, 0x100000b6, 4) | (unique, 0x50400, 4) | inferred |
| 47 | 0x369620 | (unique, 0x100000ba, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x100000ba, 4) | (unique, 0x49a00, 4) | inferred |
| 48 | 0x369620 | (unique, 0x100000ea, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x100000ea, 4) | (unique, 0x3c500, 4) | inferred |
| 49 | 0x369620 | (unique, 0x100000ee, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100000ee, 4) | (unique, 0x49a00, 4) | inferred |
| 50 | 0x369628 | (unique, 0x4100, 1) = int_slessequal((unique, 0x100000f2, 4), (unique, 0x100000f6, 4)) | (unique, 0x4100, 1) | (unique, 0x100000f2, 4), (unique, 0x100000f6, 4) | inferred |
| 51 | 0x369628 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 52 | 0x369628 | (unique, 0x100000ca, 4) = copy((unique, 0x50400, 4)) | (unique, 0x100000ca, 4) | (unique, 0x50400, 4) | inferred |
| 53 | 0x369628 | (unique, 0x100000ce, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x100000ce, 4) | (unique, 0x49a00, 4) | inferred |
| 54 | 0x369628 | (unique, 0x100000f2, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x100000f2, 4) | (unique, 0x3c500, 4) | inferred |
| 55 | 0x369628 | (unique, 0x100000f6, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100000f6, 4) | (unique, 0x49a00, 4) | inferred |
| 56 | 0x36962c | (register, 0x4048, 4) = phi((unique, 0x3c500, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x4048, 4) | (unique, 0x3c500, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 57 | 0x36962c | (register, 0x4040, 4) = phi((unique, 0x100000c6, 4), (unique, 0x100000ca, 4), (unique, 0x100000ce, 4)) | (register, 0x4040, 4) | (unique, 0x100000c6, 4), (unique, 0x100000ca, 4), (unique, 0x100000... | inferred |
| 58 | 0x369648 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 59 | 0x36964c | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 60 | 0x369650 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 61 | 0x369654 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 62 | 0x369654 | (register, 0x4000, 4) = copy((unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (unique, 0x4fd00, 4) | inferred |
| 63 | 0x369660 | (unique, 0x3600, 1) = int_less((register, 0x4048, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (register, 0x4048, 4), (const, 0x5, 4) | inferred |
| 64 | 0x369660 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 65 | 0x369660 | (unique, 0x3b200, 4) = phi((unique, 0x100000ae, 4), (unique, 0x100000b2, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000ae, 4), (unique, 0x100000b2, 4) | inferred |
| 66 | 0x369660 | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 67 | 0x369660 | (unique, 0x100000ae, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000ae, 4) | (register, 0x4048, 4) | inferred |
| 68 | 0x369660 | (unique, 0x100000b2, 4) = copy((register, 0x4050, 4)) | (unique, 0x100000b2, 4) | (register, 0x4050, 4) | inferred |
| 69 | 0x369668 | (unique, 0x3600, 1) = int_less((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 70 | 0x369668 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 71 | 0x369668 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 72 | 0x369668 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 73 | 0x36966c | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 74 | 0x369670 | (unique, 0x50c00, 4) = int_right((unique, 0x55e00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | inferred |
| 75 | 0x369674 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x369674 | (register, 0x4000, 4) = copy((unique, 0x50c00, 4)) | (register, 0x4000, 4) | (unique, 0x50c00, 4) | inferred |
| 77 | 0x369680 | (unique, 0x3600, 1) = int_less((register, 0x4048, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (register, 0x4048, 4), (const, 0x5, 4) | inferred |
| 78 | 0x369680 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 79 | 0x369680 | (unique, 0x3b200, 4) = phi((unique, 0x100000a6, 4), (unique, 0x100000aa, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000a6, 4), (unique, 0x100000aa, 4) | inferred |
| 80 | 0x369680 | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 81 | 0x369680 | (unique, 0x100000a6, 4) = copy((register, 0x4048, 4)) | (unique, 0x100000a6, 4) | (register, 0x4048, 4) | inferred |
| 82 | 0x369680 | (unique, 0x100000aa, 4) = copy((register, 0x4050, 4)) | (unique, 0x100000aa, 4) | (register, 0x4050, 4) | inferred |
| 83 | 0x369688 | (unique, 0x3600, 1) = int_less((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 84 | 0x369688 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 85 | 0x369688 | (unique, 0x3b200, 4) = copy((const, 0x4, 4)) | (unique, 0x3b200, 4) | (const, 0x4, 4) | inferred |
| 86 | 0x369688 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 87 | 0x36968c | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 88 | 0x369690 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 89 | 0x369690 | (register, 0x4000, 4) = copy((unique, 0x55e00, 4)) | (register, 0x4000, 4) | (unique, 0x55e00, 4) | inferred |
| 90 | 0x36969c | (unique, 0x4100, 1) = int_sless((unique, 0x10000102, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x10000102, 4), (const, 0x9, 4) | inferred |
| 91 | 0x36969c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 92 | 0x36969c | (unique, 0x3b200, 4) = phi((unique, 0x1000009e, 4), (unique, 0x100000a2, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000009e, 4), (unique, 0x100000a2, 4) | inferred |
| 93 | 0x36969c | (register, 0x4050, 4) = copy((const, 0x8, 4)) | (register, 0x4050, 4) | (const, 0x8, 4) | inferred |
| 94 | 0x36969c | (unique, 0x1000009e, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000009e, 4) | (register, 0x4048, 4) | inferred |
| 95 | 0x36969c | (unique, 0x100000a2, 4) = copy((register, 0x4050, 4)) | (unique, 0x100000a2, 4) | (register, 0x4050, 4) | inferred |
| 96 | 0x36969c | (unique, 0x10000102, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000102, 4) | (register, 0x4048, 4) | inferred |
| 97 | 0x3696a4 | (unique, 0x4100, 1) = int_sless((unique, 0x10000106, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x10000106, 4), (const, 0x9, 4) | inferred |
| 98 | 0x3696a4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 99 | 0x3696a4 | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 100 | 0x3696a4 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 101 | 0x3696a4 | (unique, 0x10000106, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000106, 4) | (register, 0x4040, 4) | inferred |
| 102 | 0x3696a8 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 103 | 0x3696ac | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 104 | 0x3696b0 | branch((ram, 0x3696d0, 1)) |  | (ram, 0x3696d0, 1) | inferred |
| 105 | 0x3696bc | (unique, 0x4100, 1) = int_sless((unique, 0x100000fa, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x100000fa, 4), (const, 0x9, 4) | inferred |
| 106 | 0x3696bc | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 107 | 0x3696bc | (unique, 0x3b200, 4) = phi((unique, 0x10000096, 4), (unique, 0x1000009a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000096, 4), (unique, 0x1000009a, 4) | inferred |
| 108 | 0x3696bc | (register, 0x4050, 4) = copy((const, 0x8, 4)) | (register, 0x4050, 4) | (const, 0x8, 4) | inferred |
| 109 | 0x3696bc | (unique, 0x10000096, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000096, 4) | (register, 0x4048, 4) | inferred |
| 110 | 0x3696bc | (unique, 0x1000009a, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000009a, 4) | (register, 0x4050, 4) | inferred |
| 111 | 0x3696bc | (unique, 0x100000fa, 4) = cast((register, 0x4048, 4)) | (unique, 0x100000fa, 4) | (register, 0x4048, 4) | inferred |
| 112 | 0x3696c4 | (unique, 0x4100, 1) = int_sless((unique, 0x100000fe, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x100000fe, 4), (const, 0x9, 4) | inferred |
| 113 | 0x3696c4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 114 | 0x3696c4 | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 115 | 0x3696c4 | (unique, 0x3b200, 4) = phi((register, 0x4040, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4040, 4), (unique, 0x3b200, 4) | inferred |
| 116 | 0x3696c4 | (unique, 0x100000fe, 4) = cast((register, 0x4040, 4)) | (unique, 0x100000fe, 4) | (register, 0x4040, 4) | inferred |
| 117 | 0x3696c8 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 118 | 0x3696cc | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 119 | 0x3696d0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x7, 4) | exact |
| 120 | 0x3696d0 | (register, 0x4040, 4) = phi((unique, 0x4fd00, 4), (unique, 0x4fd00, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (unique, 0x4fd00, 4) | inferred |
| 121 | 0x3696d4 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x3, 4) | inferred |
| 122 | 0x3696d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 123 | 0x3696d8 | (register, 0x4000, 4) = copy((unique, 0x50c00, 4)) | (register, 0x4000, 4) | (unique, 0x50c00, 4) | inferred |
| 124 | 0x3696e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 125 | 0x3696e0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 126 | 0x3696e4 | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 127 | 0x3696e8 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 128 | 0x3696ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 129 | 0x3696ec | (register, 0x4000, 4) = copy((unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (unique, 0x4fd00, 4) | inferred |
| 130 | 0x3696f0 | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 131 | 0x3696f4 | (unique, 0x1000005c, 4) = int_mult((unique, 0x55e00, 4), (const, 0x3, 4)) | (unique, 0x1000005c, 4) | (unique, 0x55e00, 4), (const, 0x3, 4) | inferred |
| 132 | 0x3696f8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 133 | 0x3696f8 | (register, 0x4000, 4) = copy((unique, 0x1000005c, 4)) | (register, 0x4000, 4) | (unique, 0x1000005c, 4) | inferred |
| 134 | 0x3696fc | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 135 | 0x369700 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 136 | 0x369700 | (register, 0x4000, 4) = copy((unique, 0x55e00, 4)) | (register, 0x4000, 4) | (unique, 0x55e00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x3695d4\n0x3695ec"]
    BB1["Block 1\n0x3695ec\n0x3695ec"]
    BB2["Block 2\n0x3695ec\n0x3695f4"]
    BB3["Block 3\n0x3695f4\n0x3695f4"]
    BB4["Block 4\n0x3695f4\n0x3695fc"]
    BB5["Block 5\n0x369600\n0x369620"]
    BB6["Block 6\n0x369620\n0x369620"]
    BB7["Block 7\n0x369620\n0x369628"]
    BB8["Block 8\n0x369628\n0x369628"]
    BB9["Block 9\n0x36962c\n0x369648"]
    BB10["Block 10\n0x3696dc\n0x3696e0"]
    BB11["Block 11\n0x3696b4\n0x3696bc"]
    BB12["Block 12\n0x3696bc\n0x3696bc"]
    BB13["Block 13\n0x3696bc\n0x3696c4"]
    BB14["Block 14\n0x3696c4\n0x3696c4"]
    BB15["Block 15\n0x3696c4\n0x3696cc"]
    BB16["Block 16\n0x369694\n0x36969c"]
    BB17["Block 17\n0x36969c\n0x36969c"]
    BB18["Block 18\n0x36969c\n0x3696a4"]
    BB19["Block 19\n0x3696a4\n0x3696a4"]
    BB20["Block 20\n0x3696a4\n0x3696b0"]
    BB21["Block 21\n0x3696d0\n0x3696d8"]
    BB22["Block 22\n0x369678\n0x369680"]
    BB23["Block 23\n0x369680\n0x369680"]
    BB24["Block 24\n0x369680\n0x369688"]
    BB25["Block 25\n0x369688\n0x369688"]
    BB26["Block 26\n0x369688\n0x369690"]
    BB27["Block 27\n0x369658\n0x369660"]
    BB28["Block 28\n0x369660\n0x369660"]
    BB29["Block 29\n0x369660\n0x369668"]
    BB30["Block 30\n0x369668\n0x369668"]
    BB31["Block 31\n0x369668\n0x369674"]
    BB32["Block 32\n0x3696fc\n0x369700"]
    BB33["Block 33\n0x36964c\n0x369654"]
    BB34["Block 34\n0x3696f0\n0x3696f8"]
    BB35["Block 35\n0x3696e4\n0x3696ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"switch case"| BB35
    BB9 -->|"switch case"| BB34
    BB9 -->|"switch case"| BB33
    BB9 -->|"switch case"| BB32
    BB9 -->|"switch case"| BB27
    BB9 -->|"switch case"| BB22
    BB9 -->|"switch case"| BB16
    BB9 -->|"switch case"| BB11
    BB9 -->|"switch case"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3695d4 | 0x3695ec | 0 | 2 |
| 1 | 0x3695ec | 0x3695ec | 1 | 1 |
| 2 | 0x3695ec | 0x3695f4 | 2 | 2 |
| 3 | 0x3695f4 | 0x3695f4 | 1 | 1 |
| 4 | 0x3695f4 | 0x3695fc | 2 | 2 |
| 5 | 0x369600 | 0x369620 | 1 | 2 |
| 6 | 0x369620 | 0x369620 | 1 | 1 |
| 7 | 0x369620 | 0x369628 | 2 | 2 |
| 8 | 0x369628 | 0x369628 | 1 | 1 |
| 9 | 0x36962c | 0x369648 | 3 | 9 |
| 10 | 0x3696dc | 0x3696e0 | 1 | 0 |
| 11 | 0x3696b4 | 0x3696bc | 1 | 2 |
| 12 | 0x3696bc | 0x3696bc | 1 | 1 |
| 13 | 0x3696bc | 0x3696c4 | 2 | 2 |
| 14 | 0x3696c4 | 0x3696c4 | 1 | 1 |
| 15 | 0x3696c4 | 0x3696cc | 2 | 1 |
| 16 | 0x369694 | 0x36969c | 1 | 2 |
| 17 | 0x36969c | 0x36969c | 1 | 1 |
| 18 | 0x36969c | 0x3696a4 | 2 | 2 |
| 19 | 0x3696a4 | 0x3696a4 | 1 | 1 |
| 20 | 0x3696a4 | 0x3696b0 | 2 | 1 |
| 21 | 0x3696d0 | 0x3696d8 | 2 | 0 |
| 22 | 0x369678 | 0x369680 | 1 | 2 |
| 23 | 0x369680 | 0x369680 | 1 | 1 |
| 24 | 0x369680 | 0x369688 | 2 | 2 |
| 25 | 0x369688 | 0x369688 | 1 | 1 |
| 26 | 0x369688 | 0x369690 | 2 | 0 |
| 27 | 0x369658 | 0x369660 | 1 | 2 |
| 28 | 0x369660 | 0x369660 | 1 | 1 |
| 29 | 0x369660 | 0x369668 | 2 | 2 |
| 30 | 0x369668 | 0x369668 | 1 | 1 |
| 31 | 0x369668 | 0x369674 | 2 | 0 |
| 32 | 0x3696fc | 0x369700 | 1 | 0 |
| 33 | 0x36964c | 0x369654 | 1 | 0 |
| 34 | 0x3696f0 | 0x3696f8 | 1 | 0 |
| 35 | 0x3696e4 | 0x3696ec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3695d4\n0x3695ff"]
    BB1["Block 1\n0x369600\n0x36962b"]
    BB2["Block 2\n0x36962c\n0x369633"]
    BB3["Block 3\n0x369634\n0x369647"]
    BB4["Block 4\n0x369648\n0x36964b"]
    BB5["Block 5\n0x36964c\n0x369657"]
    BB6["Block 6\n0x369658\n0x369677"]
    BB7["Block 7\n0x369678\n0x369693"]
    BB8["Block 8\n0x369694\n0x3696b3"]
    BB9["Block 9\n0x3696b4\n0x3696cf"]
    BB10["Block 10\n0x3696d0\n0x3696db"]
    BB11["Block 11\n0x3696dc\n0x3696e3"]
    BB12["Block 12\n0x3696e4\n0x3696ef"]
    BB13["Block 13\n0x3696f0\n0x3696fb"]
    BB14["Block 14\n0x3696fc\n0x369703"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB12
    BB4 -->|"COMPUTED JUMP"| BB13
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB14
    BB4 -->|"COMPUTED JUMP"| BB6
    BB4 -->|"COMPUTED JUMP"| BB7
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB9
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3695d4 | 0x3695ff | 11 |
| 1 | 0x369600 | 0x36962b | 11 |
| 2 | 0x36962c | 0x369633 | 2 |
| 3 | 0x369634 | 0x369647 | 5 |
| 4 | 0x369648 | 0x36964b | 1 |
| 5 | 0x36964c | 0x369657 | 3 |
| 6 | 0x369658 | 0x369677 | 8 |
| 7 | 0x369678 | 0x369693 | 7 |
| 8 | 0x369694 | 0x3696b3 | 8 |
| 9 | 0x3696b4 | 0x3696cf | 7 |
| 10 | 0x3696d0 | 0x3696db | 3 |
| 11 | 0x3696dc | 0x3696e3 | 2 |
| 12 | 0x3696e4 | 0x3696ef | 3 |
| 13 | 0x3696f0 | 0x3696fb | 3 |
| 14 | 0x3696fc | 0x369703 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 7 | 8 |
| 9 | 10 |
| 9 | 11 |
| 9 | 16 |
| 9 | 22 |
| 9 | 27 |
| 9 | 32 |
| 9 | 33 |
| 9 | 34 |
| 9 | 35 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 9 | — | 9 | 0..8 | 35, 34, 33, 32, 27, 22, 16, 11, 10 | out_edges=9 |
| indirect_branch | 9 | 0x369648 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | RQTexture * |
| parameter | mipLevel | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMipSize["GetMipSize"]
    GetMipSize_caller["GetMipSize"]
    GetMipSize_caller --> GetMipSize
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMipSize` | `RQTexture` | `0x32c980` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947570` | — | — | DATA | No | Yes |
| `0x32c98c` | RQTexture::GetMipSize | RQTexture | COMPUTED_CALL | Yes | Yes |
| `0x8686b8` | — | — | INDIRECTION | No | Yes |
| `0x88e598` | — | — | DATA | No | Yes |

## Class Context: `RQTexture`

```mermaid
classDiagram
    class RQTexture {
        _func_int * * _vptr$RQTexture
        uint width
        uint height
        bool hasMips
        RQTextureFormat format
        Create()
        Delete()
        GetTextureSize()
        GetNumComponents()
        ConvertToRaw32()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x922210`
