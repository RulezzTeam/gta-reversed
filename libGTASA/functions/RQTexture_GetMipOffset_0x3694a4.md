# Function: `GetMipOffset`

> **Qualified Name:** `RQTexture::GetMipOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3694a4` |
| **Signature** | `uint GetMipOffset(uint w, uint h, RQTextureFormat format, uint forMip)` |
| **Return Type** | `uint` |
| **Namespace** | `RQTexture` |
| **Class** | `RQTexture` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 76 |
| **Body Range** | `0x3694a4` .. `0x3695d3` |

## Function Metadata

**Comment:**

RQTexture.cpp:147
DWARF DIE: c531c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3694a4
 * Qualified namespace: RQTexture
 * Class / struct (namespace): RQTexture
 * Signature: uint GetMipOffset(uint w, uint h, RQTextureFormat format, uint forMip)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: RQTextureFormat | RQTextureFormat
 * TYPE: int | int
 */

/* RQTexture.cpp:147
   DWARF DIE: c531c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

uint RQTexture::GetMipOffset(uint w,uint h,RQTextureFormat format,uint forMip)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
                    /* Unresolved local var: int curW@[DW_OP_reg0(x0)]
                       Unresolved local var: int curH@[DW_OP_reg1(x1)]
                       Unresolved local var: int curSize@[???]
                       Unresolved local var: int curMip@[???] */
  uVar4 = 0;
  if ((forMip != 0) && (1 < (int)(h * w))) {
    uVar4 = 0;
    uVar7 = 0;
    do {
      uVar3 = w >> (ulong)(uVar7 & 0x1f);
      uVar5 = h >> (ulong)(uVar7 & 0x1f);
                    /* Begin: inline int RQMax<int>(int a, int b) */
      uVar1 = uVar3;
      if ((int)uVar3 < 2) {
        uVar1 = 1;
      }
                    /* Begin: inline int RQMax<int>(int a, int b) */
      uVar2 = uVar5;
      if ((int)uVar5 < 2) {
        uVar2 = 1;
      }
      uVar8 = 4;
      switch(format) {
      case TF_RGBA_8888:
                    /* Begin: inline uint GetTextureSize(uint w, uint h, RQTextureFormat format) */
        uVar5 = uVar1 * uVar2 * 4;
        break;
      case TF_RGB_888:
        uVar5 = uVar1 * uVar2 * 3;
        break;
      case TF_RGB_565:
      case TF_RGBA_5551:
      case TF_RGBA_4444:
      case TF_LA_88:
        uVar5 = uVar1 * uVar2 * 2;
        break;
      case TF_L_8:
        uVar5 = uVar2 * uVar1;
        break;
      case TF_DXT1:
      case TF_DXT1A:
      case TF_ATC_NoAlpha:
      case TF_ETC1:
                    /* Begin: inline uint RQMax<unsigned_int>(uint a, uint b) */
        uVar5 = uVar1;
        if (uVar1 < 5) {
          uVar5 = uVar8;
        }
                    /* Begin: inline uint RQMax<unsigned_int>(uint a, uint b) */
        uVar3 = uVar2;
        if (uVar2 < 5) {
          uVar3 = uVar8;
        }
        uVar5 = uVar3 * uVar5 >> 1;
        break;
      case TF_DXT3:
      case TF_DXT5:
      case TF_ATC_InterpAlpha:
      case TF_ATC_ExplicitAlpha:
                    /* Begin: inline uint RQMax<unsigned_int>(uint a, uint b) */
        uVar3 = uVar1;
        if (uVar1 < 5) {
          uVar3 = uVar8;
        }
                    /* Begin: inline uint RQMax<unsigned_int>(uint a, uint b) */
        uVar5 = uVar2;
        if (uVar2 < 5) {
          uVar5 = uVar8;
        }
        uVar5 = uVar5 * uVar3;
        break;
      case TF_PVR_2BPP_RGB:
      case TF_PVR_2BPP_RGBA:
                    /* Begin: inline int RQMax<int>(int a, int b) */
        iVar6 = uVar3 << 1;
        if ((int)uVar2 < 9) {
          uVar5 = 8;
        }
        if ((int)uVar1 < 9) {
          iVar6 = 0x10;
        }
        goto LAB_003695b8;
      case TF_PVR_4BPP_RGB:
      case TF_PVR_4BPP_RGBA:
                    /* Begin: inline int RQMax<int>(int a, int b) */
        iVar6 = uVar3 << 2;
        if ((int)uVar2 < 9) {
          uVar5 = 8;
        }
        if ((int)uVar1 < 9) {
          iVar6 = 0x20;
        }
LAB_003695b8:
        uVar5 = iVar6 * uVar5 + 7 >> 3;
        break;
      default:
        uVar5 = 0;
      }
      uVar7 = uVar7 + 1;
      uVar4 = uVar5 + uVar4;
    } while ((uVar7 < forMip) && (1 < uVar2 * uVar1));
  }
  return uVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3694a8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x3694ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x3694ac` | **CBRANCH** | `` | `(ram, 0x3695d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3694b0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Integer multiplication |
| 4 | `0x3694b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (unique, 0x1000006e, 4)` | Signed integer less-than (<) |
| 5 | `0x3694b8` | **CBRANCH** | `` | `(ram, 0x3695d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3694b8` | **CAST** | `(unique, 0x1000006e, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 7 | `0x3694c0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x3694c4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x3694e4` | **BRANCH** | `` | `(ram, 0x369520, 1)` | Unconditional jump to target address |
| 10 | `0x3694e8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 11 | `0x3694f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x55e00, 4)` | Unsigned integer less-than (<) |
| 12 | `0x3694f0` | **CBRANCH** | `` | `(ram, 0x369520, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3694f8` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x3694fc` | **BRANCH** | `` | `(ram, 0x3695c0, 1)` | Unconditional jump to target address |
| 15 | `0x369500` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 16 | `0x369504` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x4, 4)` | Integer multiplication |
| 17 | `0x369508` | **BRANCH** | `` | `(ram, 0x3695c0, 1)` | Unconditional jump to target address |
| 18 | `0x36950c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 19 | `0x369510` | **INT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x55e00, 4), (const, 0x3, 4)` | Integer multiplication |
| 20 | `0x369514` | **BRANCH** | `` | `(ram, 0x3695c0, 1)` | Unconditional jump to target address |
| 21 | `0x369518` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 22 | `0x36951c` | **BRANCH** | `` | `(ram, 0x3695c0, 1)` | Unconditional jump to target address |
| 23 | `0x369520` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 24 | `0x369520` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x369520` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4000, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 26 | `0x369520` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x369520` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x369524` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 29 | `0x369524` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x369524` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(register, 0x4008, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 31 | `0x36952c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000072, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 32 | `0x36952c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x36952c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x36952c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x1000006a, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x36952c` | **COPY** | `(unique, 0x1000006a, 4)` | `(unique, 0x50400, 4)` | Direct copy/assignment of a value |
| 36 | `0x36952c` | **CAST** | `(unique, 0x10000072, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 37 | `0x369534` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000076, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 38 | `0x369534` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 39 | `0x369534` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 40 | `0x369534` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x10000066, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x369534` | **COPY** | `(unique, 0x10000066, 4)` | `(unique, 0x50400, 4)` | Direct copy/assignment of a value |
| 42 | `0x369534` | **CAST** | `(unique, 0x10000076, 4)` | `(unique, 0x50400, 4)` | Type cast without changing bit representation |
| 43 | `0x369548` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 44 | `0x369548` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 45 | `0x36954c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | Integer multiplication |
| 46 | `0x369550` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x2, 4)` | Integer multiplication |
| 47 | `0x369554` | **BRANCH** | `` | `(ram, 0x3695c0, 1)` | Unconditional jump to target address |
| 48 | `0x36955c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x3c500, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 49 | `0x36955c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 50 | `0x36955c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000005e, 4), (unique, 0x10000062, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x36955c` | **COPY** | `(unique, 0x1000005e, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 52 | `0x36955c` | **COPY** | `(unique, 0x10000062, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 53 | `0x369564` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x3c500, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 54 | `0x369564` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x369564` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000004e, 4), (unique, 0x10000052, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x369564` | **COPY** | `(unique, 0x1000004e, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 57 | `0x369564` | **COPY** | `(unique, 0x10000052, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 58 | `0x369568` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 59 | `0x36956c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x55e00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x369570` | **BRANCH** | `` | `(ram, 0x3695c0, 1)` | Unconditional jump to target address |
| 61 | `0x369578` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x3c500, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 62 | `0x369578` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x369578` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000056, 4), (unique, 0x1000005a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x369578` | **COPY** | `(unique, 0x10000056, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 65 | `0x369578` | **COPY** | `(unique, 0x1000005a, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 66 | `0x369580` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x3c500, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 67 | `0x369580` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 68 | `0x369580` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000046, 4), (unique, 0x1000004a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x369580` | **COPY** | `(unique, 0x10000046, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 70 | `0x369580` | **COPY** | `(unique, 0x1000004a, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 71 | `0x369584` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | Integer multiplication |
| 72 | `0x369588` | **BRANCH** | `` | `(ram, 0x3695c0, 1)` | Unconditional jump to target address |
| 73 | `0x369590` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Left bit shift |
| 74 | `0x369594` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000082, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 75 | `0x369594` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x369594` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 77 | `0x369594` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x369594` | **CAST** | `(unique, 0x10000082, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 79 | `0x36959c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x10000086, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 80 | `0x36959c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 81 | `0x36959c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 82 | `0x36959c` | **CAST** | `(unique, 0x10000086, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 83 | `0x3695a8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x50400, 4), (const, 0x2, 4)` | Left bit shift |
| 84 | `0x3695ac` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000007a, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 85 | `0x3695ac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3695ac` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 87 | `0x3695ac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x50400, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3695ac` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 89 | `0x3695b4` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000007e, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 90 | `0x3695b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3695b4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 92 | `0x3695b4` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 93 | `0x3695b8` | **INT_MULT** | `(unique, 0x51200, 4)` | `(register, 0x4020, 4), (register, 0x4028, 4)` | Integer multiplication |
| 94 | `0x3695b8` | **INT_ADD** | `(unique, 0x51400, 4)` | `(unique, 0x51200, 4), (const, 0x7, 4)` | Integer addition |
| 95 | `0x3695b8` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3695b8` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x4fd00, 4), (unique, 0x3b200, 4), (unique, 0x4fd00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3695bc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x51400, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 98 | `0x3695c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 99 | `0x3695c0` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(register, 0x4020, 4), (unique, 0x50c00, 4), (unique, 0x50c00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3695c4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (register, 0x4018, 4)` | Unsigned integer less-than (<) |
| 101 | `0x3695c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (register, 0x4000, 4)` | Integer addition |
| 102 | `0x3695cc` | **CBRANCH** | `` | `(ram, 0x3694e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3695d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 104 | `0x3695d0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 105 | `0x3695d0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x23d00, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| w | (register, 0x4000, 4) | ? | — | 5 | 42 | 37 |
| h | (register, 0x4008, 4) | ? | — | 5 | 46 | 41 |
| format | (register, 0x4010, 4) | ? | — | 111 | 111 | 0 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 118 | 636 | 518 |
| uVar7 | (register, 0x4048, 4) | ? | — | 40 | 636 | 596 |
| uVar7 | (register, 0x4048, 4) | ? | — | 635 | 636 | 1 |
| forMip | (register, 0x4018, 4) | ? | — | 3 | 122 | 119 |
| uVar8 | (register, 0x4060, 4) | ? | — | 670 | 714 | 44 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 414 | 681 | 267 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 413 | 681 | 268 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 212 | 413 | 201 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 255 | 414 | 159 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 307 | 410 | 103 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 190 | 416 | 226 |
| uVar5 | (unique, 0x4fd00, 4) | ? | — | 312 | 648 | 336 |
| uVar5 | (unique, 0x4fd00, 4) | ? | — | 331 | 648 | 317 |
| uVar5 | (unique, 0x50400, 4) | ? | — | 46 | 719 | 673 |
| uVar5 | (unique, 0x50c00, 4) | ? | — | 192 | 648 | 456 |
| uVar5 | (unique, 0x50c00, 4) | ? | — | 236 | 648 | 412 |
| uVar5 | (unique, 0x55e00, 4) | ? | — | 307 | 648 | 341 |
| uVar5 | (unique, 0x55e00, 4) | ? | — | 315 | 648 | 333 |
| uVar5 | (unique, 0x10000034, 4) | ? | — | 648 | 692 | 44 |
| uVar5 | (unique, 0x10000046, 4) | ? | — | 410 | 707 | 297 |
| uVar5 | (unique, 0x1000004a, 4) | ? | — | 410 | 708 | 298 |
| uVar5 | (unique, 0x1000005e, 4) | ? | — | 416 | 713 | 297 |
| uVar5 | (unique, 0x10000062, 4) | ? | — | 416 | 714 | 298 |
| uVar5 | (register, 0x4020, 4) | ? | — | 134 | 648 | 514 |
| uVar5 | (register, 0x4020, 4) | ? | — | 647 | 648 | 1 |
| uVar5 | (register, 0x4028, 4) | ? | — | 231 | 681 | 450 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 229 | 686 | 457 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 272 | 686 | 414 |
| iVar6 | (unique, 0x4fd00, 4) | ? | — | 205 | 686 | 481 |
| iVar6 | (unique, 0x4fd00, 4) | ? | — | 248 | 686 | 438 |
| iVar6 | (register, 0x4020, 4) | ? | — | 231 | 686 | 455 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 307 | 415 | 108 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 190 | 412 | 222 |
| uVar3 | (unique, 0x50400, 4) | ? | — | 42 | 718 | 676 |
| uVar3 | (unique, 0x1000004e, 4) | ? | — | 412 | 709 | 297 |
| uVar3 | (unique, 0x10000052, 4) | ? | — | 412 | 710 | 298 |
| uVar3 | (unique, 0x10000056, 4) | ? | — | 415 | 711 | 296 |
| uVar3 | (unique, 0x1000005a, 4) | ? | — | 415 | 712 | 297 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 134 | 631 | 497 |
| uVar4 | (register, 0x4000, 4) | ? | — | 134 | 631 | 497 |
| uVar4 | (register, 0x4000, 4) | ? | — | 631 | 632 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 487 | 629 | 142 |
| uVar4 | (register, 0x4000, 4) | ? | — | 628 | 629 | 1 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 142 | 723 | 581 |
| uVar1 | (unique, 0x3c500, 4) | ? | — | 64 | 422 | 358 |
| uVar1 | (unique, 0x1000006a, 4) | ? | — | 422 | 716 | 294 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 142 | 722 | 580 |
| uVar2 | (unique, 0x3c500, 4) | ? | — | 82 | 419 | 337 |
| uVar2 | (unique, 0x10000066, 4) | ? | — | 419 | 715 | 296 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| w | uint | 1 |
| h | uint | 1 |
| format | RQTextureFormat | 1 |
| forMip | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| w | uint | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |
| uVar4 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (register, 0x4048, 4) | 0x369520 | INT_AND@0x369520, INT_AND@0x369524, INT_ADD@0x3695c0 |
| uVar5 | (unique, 0x3b200, 4) | 0x369594 | MULTIEQUAL@0x3695b8, MULTIEQUAL@0x3695b8 |
| uVar5 | (unique, 0x3b200, 4) | 0x3695ac | MULTIEQUAL@0x3695b8, MULTIEQUAL@0x3695b8 |
| uVar5 | (unique, 0x3b200, 4) | 0x369580 | INT_MULT@0x369584 |
| uVar5 | (unique, 0x3b200, 4) | 0x36955c | INT_MULT@0x369568 |
| uVar5 | (register, 0x4020, 4) | 0x3695c0 | INT_ADD@0x3695c8 |
| uVar5 | (register, 0x4028, 4) | 0x3695b8 | INT_MULT@0x3695b8 |
| iVar6 | (register, 0x4020, 4) | 0x3695b8 | INT_MULT@0x3695b8 |
| uVar3 | (unique, 0x3b200, 4) | 0x369578 | INT_MULT@0x369584 |
| uVar3 | (unique, 0x3b200, 4) | 0x369564 | INT_MULT@0x369568 |
| uVar4 | (register, 0x4000, 4) | 0x369520 | INT_ADD@0x3695c8 |
| uVar4 | (register, 0x4000, 4) | 0x3695d0 | COPY@0x3695d0 |
| uVar1 | (unique, 0x3c500, 4) | 0x36952c | CAST@0x3695b4, CAST@0x36959c, INT_LESS@0x369578, COPY@0x369578, INT_LESS@0x36955c, COPY... |
| uVar2 | (unique, 0x3c500, 4) | 0x369534 | CAST@0x3695ac, CAST@0x369594, INT_LESS@0x369580, COPY@0x369580, INT_LESS@0x369564, COPY... |

### SSA Def-Use Graph

Nodes: 52 | Edges: 140

## Decompiler AST

Nodes: 248 | Edges: 247

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3694a4 | — |
| block_1 | BlockNode | B1 | 0x3694b0 | — |
| block_2 | BlockNode | B2 | 0x3694bc | — |
| block_3 | BlockNode | B3 | 0x369520 | — |
| block_4 | BlockNode | B4 | 0x36952c | — |
| block_5 | BlockNode | B5 | 0x36952c | — |
| block_6 | BlockNode | B6 | 0x369534 | — |
| block_7 | BlockNode | B7 | 0x369534 | — |
| block_8 | BlockNode | B8 | 0x3694f8 | — |
| block_9 | BlockNode | B9 | 0x3695a4 | — |
| block_10 | BlockNode | B10 | 0x3695ac | — |
| block_11 | BlockNode | B11 | 0x3695ac | — |
| block_12 | BlockNode | B12 | 0x3695b4 | — |
| block_13 | BlockNode | B13 | 0x36958c | — |
| block_14 | BlockNode | B14 | 0x369594 | — |
| block_15 | BlockNode | B15 | 0x369594 | — |
| block_16 | BlockNode | B16 | 0x36959c | — |
| block_17 | BlockNode | B17 | 0x3695b8 | — |
| block_18 | BlockNode | B18 | 0x369574 | — |
| block_19 | BlockNode | B19 | 0x369578 | — |
| block_20 | BlockNode | B20 | 0x369578 | — |
| block_21 | BlockNode | B21 | 0x369580 | — |
| block_22 | BlockNode | B22 | 0x369580 | — |
| block_23 | BlockNode | B23 | 0x369558 | — |
| block_24 | BlockNode | B24 | 0x36955c | — |
| block_25 | BlockNode | B25 | 0x36955c | — |
| block_26 | BlockNode | B26 | 0x369564 | — |
| block_27 | BlockNode | B27 | 0x369564 | — |
| block_28 | BlockNode | B28 | 0x369518 | — |
| block_29 | BlockNode | B29 | 0x36954c | — |
| block_30 | BlockNode | B30 | 0x36950c | — |
| block_31 | BlockNode | B31 | 0x369500 | — |
| block_32 | BlockNode | B32 | 0x3695c0 | — |
| block_33 | BlockNode | B33 | 0x3694e8 | — |
| block_34 | BlockNode | B34 | 0x3695d0 | — |
| stmt_0 | StmtNode | assignment | 0x3694a8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3694ac | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3694ac | 2 |
| expr_5 | ExprNode | None (ram, 0x3695d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3694b0 | 3 |
| expr_7 | ExprNode | (unique, 0x55e00, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3694b8 | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (unique, 0x1000006e, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3694b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3695d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3694b8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000006e, 4) (unique, 0x55e00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3694c0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3694c4 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3694e4 | 9 |
| expr_19 | ExprNode | None (ram, 0x369520, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3694e8 | 10 |
| expr_21 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3694f0 | 11 |
| expr_23 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x55e00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x3694f0 | 12 |
| expr_25 | ExprNode | None (ram, 0x369520, 1), (unique, 0x1d00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3694f8 | 13 |
| expr_27 | ExprNode | (register, 0x4020, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3694fc | 14 |
| expr_29 | ExprNode | None (ram, 0x3695c0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x369500 | 15 |
| expr_31 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x369504 | 16 |
| expr_33 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x4, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x369508 | 17 |
| expr_35 | ExprNode | None (ram, 0x3695c0, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x36950c | 18 |
| expr_37 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x369510 | 19 |
| expr_39 | ExprNode | (unique, 0x10000034, 4) (unique, 0x55e00, 4), (const, 0x3, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x369514 | 20 |
| expr_41 | ExprNode | None (ram, 0x3695c0, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x369518 | 21 |
| expr_43 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x36951c | 22 |
| expr_45 | ExprNode | None (ram, 0x3695c0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x369520 | 23 |
| expr_47 | ExprNode | (unique, 0x50000, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x369520 | 24 |
| expr_49 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x369520 | 25 |
| expr_51 | ExprNode | (unique, 0x50400, 4) (register, 0x4000, 4), (unique, 0x50200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x369520 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x369520 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x369524 | 28 |
| expr_57 | ExprNode | (unique, 0x50000, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x369524 | 29 |
| expr_59 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x369524 | 30 |
| expr_61 | ExprNode | (unique, 0x50400, 4) (register, 0x4008, 4), (unique, 0x50200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x36952c | 31 |
| expr_63 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000072, 4), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x36952c | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x36952c | 33 |
| expr_67 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x36952c | 34 |
| expr_69 | ExprNode | (unique, 0x3c500, 4) (unique, 0x1000006a, 4), (unique, 0x3c500, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x36952c | 35 |
| expr_71 | ExprNode | (unique, 0x1000006a, 4) (unique, 0x50400, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x36952c | 36 |
| expr_73 | ExprNode | (unique, 0x10000072, 4) (unique, 0x50400, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x369534 | 37 |
| expr_75 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000076, 4), (const, 0x2, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x369534 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x369534 | 39 |
| expr_79 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x369534 | 40 |
| expr_81 | ExprNode | (unique, 0x3c500, 4) (unique, 0x10000066, 4), (unique, 0x3c500, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x369534 | 41 |
| expr_83 | ExprNode | (unique, 0x10000066, 4) (unique, 0x50400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x369534 | 42 |
| expr_85 | ExprNode | (unique, 0x10000076, 4) (unique, 0x50400, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x369548 | 43 |
| expr_87 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x369548 | 44 |
| expr_89 | ExprNode | (register, 0x4060, 4) (const, 0x4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x36954c | 45 |
| expr_91 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x369550 | 46 |
| expr_93 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x369554 | 47 |
| expr_95 | ExprNode | None (ram, 0x3695c0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x36955c | 48 |
| expr_97 | ExprNode | (unique, 0x3600, 1) (unique, 0x3c500, 4), (const, 0x5, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x36955c | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x36955c | 50 |
| expr_101 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000005e, 4), (unique, 0x10000062, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x36955c | 51 |
| expr_103 | ExprNode | (unique, 0x1000005e, 4) (unique, 0x3c500, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x36955c | 52 |
| expr_105 | ExprNode | (unique, 0x10000062, 4) (register, 0x4060, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x369564 | 53 |
| expr_107 | ExprNode | (unique, 0x3600, 1) (unique, 0x3c500, 4), (const, 0x5, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x369564 | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x369564 | 55 |
| expr_111 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000004e, 4), (unique, 0x10000052, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x369564 | 56 |
| expr_113 | ExprNode | (unique, 0x1000004e, 4) (unique, 0x3c500, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x369564 | 57 |
| expr_115 | ExprNode | (unique, 0x10000052, 4) (register, 0x4060, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x369568 | 58 |
| expr_117 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x36956c | 59 |
| expr_119 | ExprNode | (unique, 0x50c00, 4) (unique, 0x55e00, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x369570 | 60 |
| expr_121 | ExprNode | None (ram, 0x3695c0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x369578 | 61 |
| expr_123 | ExprNode | (unique, 0x3600, 1) (unique, 0x3c500, 4), (const, 0x5, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x369578 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x369578 | 63 |
| expr_127 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000056, 4), (unique, 0x1000005a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x369578 | 64 |
| expr_129 | ExprNode | (unique, 0x10000056, 4) (unique, 0x3c500, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x369578 | 65 |
| expr_131 | ExprNode | (unique, 0x1000005a, 4) (register, 0x4060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x369580 | 66 |
| expr_133 | ExprNode | (unique, 0x3600, 1) (unique, 0x3c500, 4), (const, 0x5, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x369580 | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x369580 | 68 |
| expr_137 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000046, 4), (unique, 0x1000004a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x369580 | 69 |
| expr_139 | ExprNode | (unique, 0x10000046, 4) (unique, 0x3c500, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x369580 | 70 |
| expr_141 | ExprNode | (unique, 0x1000004a, 4) (register, 0x4060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x369584 | 71 |
| expr_143 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x369588 | 72 |
| expr_145 | ExprNode | None (ram, 0x3695c0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x369590 | 73 |
| expr_147 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x369594 | 74 |
| expr_149 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000082, 4), (const, 0x9, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x369594 | 75 |
| expr_151 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x369594 | 76 |
| expr_153 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x369594 | 77 |
| expr_155 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x369594 | 78 |
| expr_157 | ExprNode | (unique, 0x10000082, 4) (unique, 0x3c500, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x36959c | 79 |
| expr_159 | ExprNode | (unique, 0x4100, 1) (unique, 0x10000086, 4), (const, 0x9, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x36959c | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x36959c | 81 |
| expr_163 | ExprNode | (unique, 0x3b200, 4) (const, 0x10, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x36959c | 82 |
| expr_165 | ExprNode | (unique, 0x10000086, 4) (unique, 0x3c500, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3695a8 | 83 |
| expr_167 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x50400, 4), (const, 0x2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3695ac | 84 |
| expr_169 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000007a, 4), (const, 0x9, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x3695ac | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3695ac | 86 |
| expr_173 | ExprNode | (unique, 0x3b200, 4) (const, 0x8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3695ac | 87 |
| expr_175 | ExprNode | (unique, 0x3b200, 4) (unique, 0x50400, 4), (unique, 0x3b200, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3695ac | 88 |
| expr_177 | ExprNode | (unique, 0x1000007a, 4) (unique, 0x3c500, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3695b4 | 89 |
| expr_179 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000007e, 4), (const, 0x9, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x3695b4 | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3695b4 | 91 |
| expr_183 | ExprNode | (unique, 0x3b200, 4) (const, 0x20, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3695b4 | 92 |
| expr_185 | ExprNode | (unique, 0x1000007e, 4) (unique, 0x3c500, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3695b8 | 93 |
| expr_187 | ExprNode | (unique, 0x51200, 4) (register, 0x4020, 4), (register, 0x4028, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3695b8 | 94 |
| expr_189 | ExprNode | (unique, 0x51400, 4) (unique, 0x51200, 4), (const, 0x7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3695b8 | 95 |
| expr_191 | ExprNode | (register, 0x4028, 4) (unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x... | — | — |
| stmt_192 | StmtNode | assignment | 0x3695b8 | 96 |
| expr_193 | ExprNode | (register, 0x4020, 4) (unique, 0x4fd00, 4), (unique, 0x3b200, 4), (unique, 0x... | — | — |
| stmt_194 | StmtNode | assignment | 0x3695bc | 97 |
| expr_195 | ExprNode | (unique, 0x50c00, 4) (unique, 0x51400, 4), (const, 0x3, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3695c0 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3695c0 | 99 |
| expr_199 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 4), (unique, 0x50c00, 4), (unique, 0... | — | — |
| stmt_200 | StmtNode | assignment | 0x3695c4 | 100 |
| expr_201 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (register, 0x4018, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3695c8 | 101 |
| expr_203 | ExprNode | (unique, 0x23d00, 4) (register, 0x4020, 4), (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x3695cc | 102 |
| expr_205 | ExprNode | None (ram, 0x3694e8, 1), (register, 0x105, 1) | — | — |
| stmt_206 | StmtNode | return | 0x3695d0 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3695d0 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3695d0 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3694a8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x3694ac | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 2 | 0x3694ac | if ((unique, 0x31500, 1)) goto (ram, 0x3695d0, 1) |  | (ram, 0x3695d0, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x3694b0 | (unique, 0x55e00, 4) = int_mult((register, 0x4008, 4), (register, 0x4000, 4)) | (unique, 0x55e00, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | inferred |
| 4 | 0x3694b8 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (unique, 0x1000006e, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (unique, 0x1000006e, 4) | inferred |
| 5 | 0x3694b8 | if ((unique, 0x2400, 1)) goto (ram, 0x3695d0, 1) |  | (ram, 0x3695d0, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x3694b8 | (unique, 0x1000006e, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x1000006e, 4) | (unique, 0x55e00, 4) | inferred |
| 7 | 0x3694c0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x3694c4 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x3694e4 | branch((ram, 0x369520, 1)) |  | (ram, 0x369520, 1) | inferred |
| 10 | 0x3694e8 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 11 | 0x3694f0 | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x55e00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x55e00, 4) | inferred |
| 12 | 0x3694f0 | if ((unique, 0x1d00, 1)) goto (ram, 0x369520, 1) |  | (ram, 0x369520, 1), (unique, 0x1d00, 1) | inferred |
| 13 | 0x3694f8 | (register, 0x4020, 4) = copy((const, 0x0, 4)) | (register, 0x4020, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x3694fc | branch((ram, 0x3695c0, 1)) |  | (ram, 0x3695c0, 1) | inferred |
| 15 | 0x369500 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 16 | 0x369504 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x4, 4) | inferred |
| 17 | 0x369508 | branch((ram, 0x3695c0, 1)) |  | (ram, 0x3695c0, 1) | inferred |
| 18 | 0x36950c | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 19 | 0x369510 | (unique, 0x10000034, 4) = int_mult((unique, 0x55e00, 4), (const, 0x3, 4)) | (unique, 0x10000034, 4) | (unique, 0x55e00, 4), (const, 0x3, 4) | inferred |
| 20 | 0x369514 | branch((ram, 0x3695c0, 1)) |  | (ram, 0x3695c0, 1) | inferred |
| 21 | 0x369518 | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 22 | 0x36951c | branch((ram, 0x3695c0, 1)) |  | (ram, 0x3695c0, 1) | inferred |
| 23 | 0x369520 | (unique, 0x50000, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 24 | 0x369520 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 25 | 0x369520 | (unique, 0x50400, 4) = int_right((register, 0x4000, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4000, 4), (unique, 0x50200, 8) | inferred |
| 26 | 0x369520 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (unique, 0x23d00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (unique, 0x23d00, 4) | inferred |
| 27 | 0x369520 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 28 | 0x369524 | (unique, 0x50000, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 29 | 0x369524 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 30 | 0x369524 | (unique, 0x50400, 4) = int_right((register, 0x4008, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (register, 0x4008, 4), (unique, 0x50200, 8) | inferred |
| 31 | 0x36952c | (unique, 0x4100, 1) = int_sless((unique, 0x10000072, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (unique, 0x10000072, 4), (const, 0x2, 4) | inferred |
| 32 | 0x36952c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 33 | 0x36952c | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 34 | 0x36952c | (unique, 0x3c500, 4) = phi((unique, 0x1000006a, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x1000006a, 4), (unique, 0x3c500, 4) | inferred |
| 35 | 0x36952c | (unique, 0x1000006a, 4) = copy((unique, 0x50400, 4)) | (unique, 0x1000006a, 4) | (unique, 0x50400, 4) | inferred |
| 36 | 0x36952c | (unique, 0x10000072, 4) = cast((unique, 0x50400, 4)) | (unique, 0x10000072, 4) | (unique, 0x50400, 4) | inferred |
| 37 | 0x369534 | (unique, 0x4100, 1) = int_sless((unique, 0x10000076, 4), (const, 0x2, 4)) | (unique, 0x4100, 1) | (unique, 0x10000076, 4), (const, 0x2, 4) | inferred |
| 38 | 0x369534 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 39 | 0x369534 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 40 | 0x369534 | (unique, 0x3c500, 4) = phi((unique, 0x10000066, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x10000066, 4), (unique, 0x3c500, 4) | inferred |
| 41 | 0x369534 | (unique, 0x10000066, 4) = copy((unique, 0x50400, 4)) | (unique, 0x10000066, 4) | (unique, 0x50400, 4) | inferred |
| 42 | 0x369534 | (unique, 0x10000076, 4) = cast((unique, 0x50400, 4)) | (unique, 0x10000076, 4) | (unique, 0x50400, 4) | inferred |
| 43 | 0x369548 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 44 | 0x369548 | (register, 0x4060, 4) = copy((const, 0x4, 4)) | (register, 0x4060, 4) | (const, 0x4, 4) | inferred |
| 45 | 0x36954c | (unique, 0x55e00, 4) = int_mult((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x55e00, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 46 | 0x369550 | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x2, 4) | inferred |
| 47 | 0x369554 | branch((ram, 0x3695c0, 1)) |  | (ram, 0x3695c0, 1) | inferred |
| 48 | 0x36955c | (unique, 0x3600, 1) = int_less((unique, 0x3c500, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (unique, 0x3c500, 4), (const, 0x5, 4) | inferred |
| 49 | 0x36955c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 50 | 0x36955c | (unique, 0x3b200, 4) = phi((unique, 0x1000005e, 4), (unique, 0x10000062, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000005e, 4), (unique, 0x10000062, 4) | inferred |
| 51 | 0x36955c | (unique, 0x1000005e, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000005e, 4) | (unique, 0x3c500, 4) | inferred |
| 52 | 0x36955c | (unique, 0x10000062, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000062, 4) | (register, 0x4060, 4) | inferred |
| 53 | 0x369564 | (unique, 0x3600, 1) = int_less((unique, 0x3c500, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (unique, 0x3c500, 4), (const, 0x5, 4) | inferred |
| 54 | 0x369564 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 55 | 0x369564 | (unique, 0x3b200, 4) = phi((unique, 0x1000004e, 4), (unique, 0x10000052, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000004e, 4), (unique, 0x10000052, 4) | inferred |
| 56 | 0x369564 | (unique, 0x1000004e, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x1000004e, 4) | (unique, 0x3c500, 4) | inferred |
| 57 | 0x369564 | (unique, 0x10000052, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000052, 4) | (register, 0x4060, 4) | inferred |
| 58 | 0x369568 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 59 | 0x36956c | (unique, 0x50c00, 4) = int_right((unique, 0x55e00, 4), (const, 0x1, 4)) | (unique, 0x50c00, 4) | (unique, 0x55e00, 4), (const, 0x1, 4) | inferred |
| 60 | 0x369570 | branch((ram, 0x3695c0, 1)) |  | (ram, 0x3695c0, 1) | inferred |
| 61 | 0x369578 | (unique, 0x3600, 1) = int_less((unique, 0x3c500, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (unique, 0x3c500, 4), (const, 0x5, 4) | inferred |
| 62 | 0x369578 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 63 | 0x369578 | (unique, 0x3b200, 4) = phi((unique, 0x10000056, 4), (unique, 0x1000005a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000056, 4), (unique, 0x1000005a, 4) | inferred |
| 64 | 0x369578 | (unique, 0x10000056, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000056, 4) | (unique, 0x3c500, 4) | inferred |
| 65 | 0x369578 | (unique, 0x1000005a, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000005a, 4) | (register, 0x4060, 4) | inferred |
| 66 | 0x369580 | (unique, 0x3600, 1) = int_less((unique, 0x3c500, 4), (const, 0x5, 4)) | (unique, 0x3600, 1) | (unique, 0x3c500, 4), (const, 0x5, 4) | inferred |
| 67 | 0x369580 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 68 | 0x369580 | (unique, 0x3b200, 4) = phi((unique, 0x10000046, 4), (unique, 0x1000004a, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000046, 4), (unique, 0x1000004a, 4) | inferred |
| 69 | 0x369580 | (unique, 0x10000046, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000046, 4) | (unique, 0x3c500, 4) | inferred |
| 70 | 0x369580 | (unique, 0x1000004a, 4) = copy((register, 0x4060, 4)) | (unique, 0x1000004a, 4) | (register, 0x4060, 4) | inferred |
| 71 | 0x369584 | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 72 | 0x369588 | branch((ram, 0x3695c0, 1)) |  | (ram, 0x3695c0, 1) | inferred |
| 73 | 0x369590 | (unique, 0x4fd00, 4) = int_left((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 74 | 0x369594 | (unique, 0x4100, 1) = int_sless((unique, 0x10000082, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x10000082, 4), (const, 0x9, 4) | inferred |
| 75 | 0x369594 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 76 | 0x369594 | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 77 | 0x369594 | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 78 | 0x369594 | (unique, 0x10000082, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x10000082, 4) | (unique, 0x3c500, 4) | inferred |
| 79 | 0x36959c | (unique, 0x4100, 1) = int_sless((unique, 0x10000086, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x10000086, 4), (const, 0x9, 4) | inferred |
| 80 | 0x36959c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 81 | 0x36959c | (unique, 0x3b200, 4) = copy((const, 0x10, 4)) | (unique, 0x3b200, 4) | (const, 0x10, 4) | inferred |
| 82 | 0x36959c | (unique, 0x10000086, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x10000086, 4) | (unique, 0x3c500, 4) | inferred |
| 83 | 0x3695a8 | (unique, 0x4fd00, 4) = int_left((unique, 0x50400, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x50400, 4), (const, 0x2, 4) | inferred |
| 84 | 0x3695ac | (unique, 0x4100, 1) = int_sless((unique, 0x1000007a, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x1000007a, 4), (const, 0x9, 4) | inferred |
| 85 | 0x3695ac | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 86 | 0x3695ac | (unique, 0x3b200, 4) = copy((const, 0x8, 4)) | (unique, 0x3b200, 4) | (const, 0x8, 4) | inferred |
| 87 | 0x3695ac | (unique, 0x3b200, 4) = phi((unique, 0x50400, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x50400, 4), (unique, 0x3b200, 4) | inferred |
| 88 | 0x3695ac | (unique, 0x1000007a, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x1000007a, 4) | (unique, 0x3c500, 4) | inferred |
| 89 | 0x3695b4 | (unique, 0x4100, 1) = int_sless((unique, 0x1000007e, 4), (const, 0x9, 4)) | (unique, 0x4100, 1) | (unique, 0x1000007e, 4), (const, 0x9, 4) | inferred |
| 90 | 0x3695b4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 91 | 0x3695b4 | (unique, 0x3b200, 4) = copy((const, 0x20, 4)) | (unique, 0x3b200, 4) | (const, 0x20, 4) | inferred |
| 92 | 0x3695b4 | (unique, 0x1000007e, 4) = cast((unique, 0x3c500, 4)) | (unique, 0x1000007e, 4) | (unique, 0x3c500, 4) | inferred |
| 93 | 0x3695b8 | (unique, 0x51200, 4) = int_mult((register, 0x4020, 4), (register, 0x4028, 4)) | (unique, 0x51200, 4) | (register, 0x4020, 4), (register, 0x4028, 4) | inferred |
| 94 | 0x3695b8 | (unique, 0x51400, 4) = (unique, 0x51200, 4) + (const, 0x7, 4) | (unique, 0x51400, 4) | (unique, 0x51200, 4), (const, 0x7, 4) | exact |
| 95 | 0x3695b8 | (register, 0x4028, 4) = phi((unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x4028, 4) | (unique, 0x3b200, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4), (... | inferred |
| 96 | 0x3695b8 | (register, 0x4020, 4) = phi((unique, 0x4fd00, 4), (unique, 0x3b200, 4), (unique, 0x4fd00, 4), (unique, 0x3b200, 4)) | (register, 0x4020, 4) | (unique, 0x4fd00, 4), (unique, 0x3b200, 4), (unique, 0x4fd00, 4), (... | inferred |
| 97 | 0x3695bc | (unique, 0x50c00, 4) = int_right((unique, 0x51400, 4), (const, 0x3, 4)) | (unique, 0x50c00, 4) | (unique, 0x51400, 4), (const, 0x3, 4) | inferred |
| 98 | 0x3695c0 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 99 | 0x3695c0 | (register, 0x4020, 4) = phi((register, 0x4020, 4), (unique, 0x50c00, 4), (unique, 0x50c00, 4), (unique, 0x55e00, 4), (unique, 0x4fd00, 4), (unique, 0x55e00, 4), (unique, 0x10000034, 4), (unique, 0x4fd00, 4)) | (register, 0x4020, 4) | (register, 0x4020, 4), (unique, 0x50c00, 4), (unique, 0x50c00, 4), ... | inferred |
| 100 | 0x3695c4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (register, 0x4018, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (register, 0x4018, 4) | inferred |
| 101 | 0x3695c8 | (unique, 0x23d00, 4) = (register, 0x4020, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (register, 0x4000, 4) | exact |
| 102 | 0x3695cc | if ((register, 0x105, 1)) goto (ram, 0x3694e8, 1) |  | (ram, 0x3694e8, 1), (register, 0x105, 1) | inferred |
| 103 | 0x3695d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 104 | 0x3695d0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 105 | 0x3695d0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x23d00, 4),... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x3694a4\n0x3694ac"]
    BB1["Block 1\n0x3694b0\n0x3694b8"]
    BB2["Block 2\n0x3694bc\n0x3694e4"]
    BB3["Block 3\n0x369520\n0x36952c"]
    BB4["Block 4\n0x36952c\n0x36952c"]
    BB5["Block 5\n0x36952c\n0x369534"]
    BB6["Block 6\n0x369534\n0x369534"]
    BB7["Block 7\n0x369534\n0x369548"]
    BB8["Block 8\n0x3694f8\n0x3694fc"]
    BB9["Block 9\n0x3695a4\n0x3695ac"]
    BB10["Block 10\n0x3695ac\n0x3695ac"]
    BB11["Block 11\n0x3695ac\n0x3695b4"]
    BB12["Block 12\n0x3695b4\n0x3695b4"]
    BB13["Block 13\n0x36958c\n0x369594"]
    BB14["Block 14\n0x369594\n0x369594"]
    BB15["Block 15\n0x369594\n0x36959c"]
    BB16["Block 16\n0x36959c\n0x36959c"]
    BB17["Block 17\n0x3695b8\n0x3695bc"]
    BB18["Block 18\n0x369574\n0x369578"]
    BB19["Block 19\n0x369578\n0x369578"]
    BB20["Block 20\n0x369578\n0x369580"]
    BB21["Block 21\n0x369580\n0x369580"]
    BB22["Block 22\n0x369580\n0x369588"]
    BB23["Block 23\n0x369558\n0x36955c"]
    BB24["Block 24\n0x36955c\n0x36955c"]
    BB25["Block 25\n0x36955c\n0x369564"]
    BB26["Block 26\n0x369564\n0x369564"]
    BB27["Block 27\n0x369564\n0x369570"]
    BB28["Block 28\n0x369518\n0x36951c"]
    BB29["Block 29\n0x36954c\n0x369554"]
    BB30["Block 30\n0x36950c\n0x369514"]
    BB31["Block 31\n0x369500\n0x369508"]
    BB32["Block 32\n0x3695c0\n0x3695cc"]
    BB33["Block 33\n0x3694e8\n0x3694f0"]
    BB34["Block 34\n0x3695d0\n0x3695d0"]
    BB0 -->|"branch false"| BB34
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB34
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"switch case"| BB31
    BB7 -->|"switch case"| BB30
    BB7 -->|"switch case"| BB29
    BB7 -->|"switch case"| BB28
    BB7 -->|"switch case"| BB23
    BB7 -->|"switch case"| BB18
    BB7 -->|"switch case"| BB13
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
    BB8 -->|"fallthrough"| BB32
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB32
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB32
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB32
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3694a4 | 0x3694ac | 0 | 2 |
| 1 | 0x3694b0 | 0x3694b8 | 1 | 2 |
| 2 | 0x3694bc | 0x3694e4 | 1 | 1 |
| 3 | 0x369520 | 0x36952c | 2 | 2 |
| 4 | 0x36952c | 0x36952c | 1 | 1 |
| 5 | 0x36952c | 0x369534 | 2 | 2 |
| 6 | 0x369534 | 0x369534 | 1 | 1 |
| 7 | 0x369534 | 0x369548 | 2 | 9 |
| 8 | 0x3694f8 | 0x3694fc | 1 | 1 |
| 9 | 0x3695a4 | 0x3695ac | 1 | 2 |
| 10 | 0x3695ac | 0x3695ac | 1 | 1 |
| 11 | 0x3695ac | 0x3695b4 | 2 | 2 |
| 12 | 0x3695b4 | 0x3695b4 | 1 | 1 |
| 13 | 0x36958c | 0x369594 | 1 | 2 |
| 14 | 0x369594 | 0x369594 | 1 | 1 |
| 15 | 0x369594 | 0x36959c | 2 | 2 |
| 16 | 0x36959c | 0x36959c | 1 | 1 |
| 17 | 0x3695b8 | 0x3695bc | 4 | 1 |
| 18 | 0x369574 | 0x369578 | 1 | 2 |
| 19 | 0x369578 | 0x369578 | 1 | 1 |
| 20 | 0x369578 | 0x369580 | 2 | 2 |
| 21 | 0x369580 | 0x369580 | 1 | 1 |
| 22 | 0x369580 | 0x369588 | 2 | 1 |
| 23 | 0x369558 | 0x36955c | 1 | 2 |
| 24 | 0x36955c | 0x36955c | 1 | 1 |
| 25 | 0x36955c | 0x369564 | 2 | 2 |
| 26 | 0x369564 | 0x369564 | 1 | 1 |
| 27 | 0x369564 | 0x369570 | 2 | 1 |
| 28 | 0x369518 | 0x36951c | 1 | 1 |
| 29 | 0x36954c | 0x369554 | 1 | 1 |
| 30 | 0x36950c | 0x369514 | 1 | 1 |
| 31 | 0x369500 | 0x369508 | 1 | 1 |
| 32 | 0x3695c0 | 0x3695cc | 8 | 2 |
| 33 | 0x3694e8 | 0x3694f0 | 1 | 2 |
| 34 | 0x3695d0 | 0x3695d0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x3694a4\n0x3694af"]
    BB1["Block 1\n0x3694b0\n0x3694bb"]
    BB2["Block 2\n0x3694bc\n0x3694e7"]
    BB3["Block 3\n0x3694e8\n0x3694f3"]
    BB4["Block 4\n0x3694f4\n0x3694f7"]
    BB5["Block 5\n0x3694f8\n0x3694ff"]
    BB6["Block 6\n0x369500\n0x36950b"]
    BB7["Block 7\n0x36950c\n0x369517"]
    BB8["Block 8\n0x369518\n0x36951f"]
    BB9["Block 9\n0x369520\n0x36953f"]
    BB10["Block 10\n0x369540\n0x369547"]
    BB11["Block 11\n0x369548\n0x36954b"]
    BB12["Block 12\n0x36954c\n0x369557"]
    BB13["Block 13\n0x369558\n0x369573"]
    BB14["Block 14\n0x369574\n0x36958b"]
    BB15["Block 15\n0x36958c\n0x3695a3"]
    BB16["Block 16\n0x3695a4\n0x3695b7"]
    BB17["Block 17\n0x3695b8\n0x3695bf"]
    BB18["Block 18\n0x3695c0\n0x3695cf"]
    BB19["Block 19\n0x3695d0\n0x3695d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB19
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB9
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB19
    BB5 -->|"UNCONDITIONAL JUMP"| BB18
    BB6 -->|"UNCONDITIONAL JUMP"| BB18
    BB7 -->|"UNCONDITIONAL JUMP"| BB18
    BB8 -->|"UNCONDITIONAL JUMP"| BB18
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"COMPUTED JUMP"| BB6
    BB11 -->|"COMPUTED JUMP"| BB7
    BB11 -->|"COMPUTED JUMP"| BB12
    BB11 -->|"COMPUTED JUMP"| BB8
    BB11 -->|"COMPUTED JUMP"| BB13
    BB11 -->|"COMPUTED JUMP"| BB14
    BB11 -->|"COMPUTED JUMP"| BB15
    BB11 -->|"COMPUTED JUMP"| BB16
    BB12 -->|"UNCONDITIONAL JUMP"| BB18
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB3
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3694a4 | 0x3694af | 3 |
| 1 | 0x3694b0 | 0x3694bb | 3 |
| 2 | 0x3694bc | 0x3694e7 | 11 |
| 3 | 0x3694e8 | 0x3694f3 | 3 |
| 4 | 0x3694f4 | 0x3694f7 | 1 |
| 5 | 0x3694f8 | 0x3694ff | 2 |
| 6 | 0x369500 | 0x36950b | 3 |
| 7 | 0x36950c | 0x369517 | 3 |
| 8 | 0x369518 | 0x36951f | 2 |
| 9 | 0x369520 | 0x36953f | 8 |
| 10 | 0x369540 | 0x369547 | 2 |
| 11 | 0x369548 | 0x36954b | 1 |
| 12 | 0x36954c | 0x369557 | 3 |
| 13 | 0x369558 | 0x369573 | 7 |
| 14 | 0x369574 | 0x36958b | 6 |
| 15 | 0x36958c | 0x3695a3 | 6 |
| 16 | 0x3695a4 | 0x3695b7 | 5 |
| 17 | 0x3695b8 | 0x3695bf | 2 |
| 18 | 0x3695c0 | 0x3695cf | 4 |
| 19 | 0x3695d0 | 0x3695d3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 7 | 8 |
| 7 | 9 |
| 11 | 12 |
| 7 | 13 |
| 15 | 16 |
| 7 | 18 |
| 7 | 23 |
| 7 | 28 |
| 7 | 29 |
| 7 | 30 |
| 7 | 31 |
| 32 | 33 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 7 | — | 9 | 0..8 | 31, 30, 29, 28, 23, 18, 13, 9, 8 | out_edges=9 |
| indirect_branch | 7 | 0x369548 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | w | uint |
| parameter | h | uint |
| parameter | format | RQTextureFormat |
| parameter | forMip | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8686b0` | — | — | INDIRECTION | No | Yes |
| `0x88e580` | — | — | DATA | No | Yes |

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
