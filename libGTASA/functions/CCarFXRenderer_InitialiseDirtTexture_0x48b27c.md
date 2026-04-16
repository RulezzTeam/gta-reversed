# Function: `InitialiseDirtTexture`

> **Qualified Name:** `CCarFXRenderer::InitialiseDirtTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48b27c` |
| **Signature** | `RwBool InitialiseDirtTexture(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `CCarFXRenderer` |
| **Class** | `CCarFXRenderer` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x48b27c` .. `0x48b407` |

## Function Metadata

**Comment:**

CarFXRenderer.cpp:202
DWARF DIE: 449676
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48b27c
 * Qualified namespace: CCarFXRenderer
 * Class / struct (namespace): CCarFXRenderer
 * Signature: RwBool InitialiseDirtTexture(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: CopyTexture @ 0x325130 | CClothesBuilder
 * CALLEE: RwTextureSetName @ 0x325fc0 | (global)
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwTexture * | RwTexture
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ulong | ulong
 */

/* CarFXRenderer.cpp:202
   DWARF DIE: 449676
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool CCarFXRenderer::InitialiseDirtTexture(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int32 index;
  RwTexture *pSrc;
  RwTexture *texture;
  RwUInt8 *pRVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  RwRaster *raster;
  int iVar11;
  long lVar12;
  
                    /* Unresolved local var: int32 vehicleTxdId@[???]
                       Unresolved local var: RwTexture * pDirtTex@[???]
                       Unresolved local var: RwRaster * pOldDirtRaster@[???]
                       Unresolved local var: int32 drWidth@[???]
                       Unresolved local var: int32 drHeight@[???]
                       Unresolved local var: int32 drDepth@[???] */
  index = CTxdStore::FindTxdSlot("vehicle");
  CTxdStore::PushCurrentTxd();
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
  pSrc = RwTextureRead((RwChar *)"vehiclegrunge256",(RwChar *)0x0);
  *(undefined1 *)&pSrc->filterAddressing = 2;
  uVar2 = pSrc->raster->width;
  iVar3 = pSrc->raster->height;
  lVar12 = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwRaster * pDirtRaster@[???]
                       Unresolved local var: UInt32 pixelIndex@[???]
                       Unresolved local var: RwUInt8 * pPixelData@[???]
                       Unresolved local var: float scale@[???]
                       Unresolved local var: float invScale@[???] */
    texture = CClothesBuilder::CopyTexture(pSrc);
    ms_aDirtTextures[lVar12] = texture;
    RwTextureSetName(texture,(RwChar *)"vehiclegrunge256");
    raster = ms_aDirtTextures[lVar12]->raster;
    pRVar6 = RwRasterLock(raster,'\0',3);
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: int j@[???] */
    if (0 < iVar3) {
      iVar11 = (int)lVar12;
      iVar7 = 0;
      uVar8 = 2;
      do {
                    /* Begin: lexical_block_0_0_0_0
                       Unresolved local var: int k@[???] */
        uVar9 = (ulong)uVar2;
        uVar10 = uVar8;
        if (0 < (int)uVar2) {
          do {
            uVar9 = uVar9 - 1;
            uVar4 = iVar11 * (uint)pRVar6[uVar10 - 2];
            uVar1 = uVar4 + 0xf;
            if (-1 < (int)uVar4) {
              uVar1 = uVar4;
            }
            cVar5 = (char)((uint)((0x10 - iVar11) * 0xff) >> 4);
            pRVar6[uVar10 - 2] = cVar5 + (char)(uVar1 >> 4);
            uVar4 = iVar11 * (uint)pRVar6[uVar10 - 1];
            uVar1 = uVar4 + 0xf;
            if (-1 < (int)uVar4) {
              uVar1 = uVar4;
            }
            pRVar6[uVar10 - 1] = cVar5 + (char)(uVar1 >> 4);
            uVar4 = iVar11 * (uint)pRVar6[uVar10];
            uVar1 = uVar4 + 0xf;
            if (-1 < (int)uVar4) {
              uVar1 = uVar4;
            }
            pRVar6[uVar10] = cVar5 + (char)(uVar1 >> 4);
            uVar10 = uVar10 + 4;
          } while (uVar9 != 0);
        }
        iVar7 = iVar7 + 1;
        uVar8 = uVar8 + uVar2 * 4;
      } while (iVar7 != iVar3);
    }
    RwRasterUnlock(raster);
    lVar12 = lVar12 + 1;
  } while (lVar12 != 0x10);
  CTxdStore::PopCurrentTxd();
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48b2a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000098, 8)` | Direct function call |
| 1 | `0x48b2a0` | **COPY** | `(unique, 0x10000098, 8)` | `(const, 0x83e73d, 8)` | Direct copy/assignment of a value |
| 2 | `0x48b2a8` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 3 | `0x48b2b4` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 4 | `0x48b2c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x10000120, 8), (const, 0x0, 8)` | Direct function call |
| 5 | `0x48b2c8` | **COPY** | `(unique, 0x100000a0, 8)` | `(const, 0x83e745, 8)` | Direct copy/assignment of a value |
| 6 | `0x48b2c8` | **CAST** | `(unique, 0x10000120, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 7 | `0x48b2d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 8 | `0x48b2d0` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x48b2d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x2, 1)` | Store value to memory address |
| 10 | `0x48b2d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x48b2d8` | **CAST** | `(unique, 0x10000128, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 12 | `0x48b2e0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 13 | `0x48b2e0` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x48b2e0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 15 | `0x48b2e0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x48b2e0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4040, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x48b2e8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x48b2f0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x47c00, 4), (const, 0x4, 4)` | Integer multiplication |
| 19 | `0x48b2f4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x48b2f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325130, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x48b304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 22 | `0x48b304` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(const, 0x0, 8), (const, 0x9eab48, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x48b304` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b0, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x48b308` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x10000130, 8)` | Direct function call |
| 25 | `0x48b308` | **COPY** | `(unique, 0x100000a8, 8)` | `(const, 0x83e745, 8)` | Direct copy/assignment of a value |
| 26 | `0x48b308` | **CAST** | `(unique, 0x10000130, 8)` | `(unique, 0x100000a8, 8)` | Type cast without changing bit representation |
| 27 | `0x48b30c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x48b30c` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(const, 0x0, 8), (const, 0x9eab48, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x48b30c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b8, 8), (register, 0x40b0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x48b318` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 31 | `0x48b318` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x48b320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x40a8, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 33 | `0x48b328` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48000, 4)` | Signed integer less-than (<) |
| 34 | `0x48b328` | **CBRANCH** | `` | `(ram, 0x48b3d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x48b32c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x10, 4), (register, 0x40b0, 4)` | Integer subtraction |
| 36 | `0x48b32c` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 37 | `0x48b334` | **INT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0x79a00, 4), (const, 0xff, 4)` | Integer multiplication |
| 38 | `0x48b338` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x48b33c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000138, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x48b33c` | **CAST** | `(unique, 0x10000138, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| 41 | `0x48b340` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 42 | `0x48b344` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x48b344` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x48b350` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000013c, 4)` | Signed integer less-than (<) |
| 45 | `0x48b350` | **CBRANCH** | `` | `(ram, 0x48b3c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x48b350` | **COPY** | `(unique, 0x10000110, 8)` | `(unique, 0x47e00, 8)` | Direct copy/assignment of a value |
| 47 | `0x48b350` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 48 | `0x48b350` | **CAST** | `(unique, 0x1000013c, 4)` | `(unique, 0x47c00, 4)` | Type cast without changing bit representation |
| 49 | `0x48b354` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x2, 4)` | Integer subtraction |
| 50 | `0x48b354` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000110, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x48b354` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x10000118, 4), (unique, 0x1000011c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x48b354` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x48b354` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x48b358` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x48b358` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x48b35c` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer subtraction |
| 57 | `0x48b360` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40b0, 4), (register, 0x4070, 4)` | Integer multiplication |
| 58 | `0x48b360` | **INT_ZEXT** | `(register, 0x4070, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x48b364` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0xf, 4)` | Integer addition |
| 60 | `0x48b368` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000140, 4)` | Signed integer less-than (<) |
| 61 | `0x48b368` | **CAST** | `(unique, 0x10000140, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 62 | `0x48b36c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 63 | `0x48b36c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000108, 4), (unique, 0x1000010c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x48b36c` | **COPY** | `(unique, 0x10000108, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 65 | `0x48b36c` | **COPY** | `(unique, 0x1000010c, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 66 | `0x48b370` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x3b200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x48b370` | **INT_ADD** | `(unique, 0x74900, 1)` | `(unique, 0x1000008d, 1), (unique, 0x1000008e, 1)` | Integer addition |
| 68 | `0x48b374` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer subtraction |
| 69 | `0x48b374` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 70 | `0x48b374` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x48b378` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x48b378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 73 | `0x48b378` | **SUBPIECE** | `(unique, 0x1000008d, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x48b378` | **SUBPIECE** | `(unique, 0x1000008e, 1)` | `(unique, 0x7f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x48b37c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x48b37c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 77 | `0x48b380` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40b0, 4), (register, 0x4068, 4)` | Integer multiplication |
| 78 | `0x48b380` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x48b384` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0xf, 4)` | Integer addition |
| 80 | `0x48b388` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000144, 4)` | Signed integer less-than (<) |
| 81 | `0x48b388` | **CAST** | `(unique, 0x10000144, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 82 | `0x48b38c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 83 | `0x48b38c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000100, 4), (unique, 0x10000104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x48b38c` | **COPY** | `(unique, 0x10000100, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 85 | `0x48b38c` | **COPY** | `(unique, 0x10000104, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 86 | `0x48b390` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x3b200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x48b390` | **INT_ADD** | `(unique, 0x74900, 1)` | `(unique, 0x1000008d, 1), (unique, 0x10000090, 1)` | Integer addition |
| 88 | `0x48b394` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x48b394` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 90 | `0x48b398` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4078, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x48b398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 92 | `0x48b398` | **SUBPIECE** | `(unique, 0x10000090, 1)` | `(unique, 0x7f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x48b39c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x48b39c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 95 | `0x48b3a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x4, 4)` | Integer addition |
| 96 | `0x48b3a4` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40b0, 4), (register, 0x4068, 4)` | Integer multiplication |
| 97 | `0x48b3a4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x48b3a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0xf, 4)` | Integer addition |
| 99 | `0x48b3ac` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000148, 4)` | Signed integer less-than (<) |
| 100 | `0x48b3ac` | **CAST** | `(unique, 0x10000148, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 101 | `0x48b3b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 102 | `0x48b3b0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x48b3b0` | **COPY** | `(unique, 0x100000f8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 104 | `0x48b3b0` | **COPY** | `(unique, 0x100000fc, 4)` | `(unique, 0x55e00, 4)` | Direct copy/assignment of a value |
| 105 | `0x48b3b4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x3b200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 106 | `0x48b3b4` | **INT_ADD** | `(unique, 0x74900, 1)` | `(unique, 0x1000008d, 1), (unique, 0x10000092, 1)` | Integer addition |
| 107 | `0x48b3b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x48b3b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 109 | `0x48b3b8` | **SUBPIECE** | `(unique, 0x10000092, 1)` | `(unique, 0x7f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x48b3bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x48b3bc` | **CBRANCH** | `` | `(ram, 0x48b354, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x48b3bc` | **COPY** | `(unique, 0x1000011c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 113 | `0x48b3c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 114 | `0x48b3c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 115 | `0x48b3c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (unique, 0x4fd00, 4)` | Integer addition |
| 116 | `0x48b3cc` | **CBRANCH** | `` | `(ram, 0x48b344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x48b3d4` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x40a8, 8)` | Direct function call |
| 118 | `0x48b3d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 119 | `0x48b3dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 120 | `0x48b3e0` | **CBRANCH** | `` | `(ram, 0x48b2f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x48b3e4` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 122 | `0x48b404` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 123 | `0x48b404` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 189 | 488 | 299 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 235 | 487 | 252 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 287 | 484 | 197 |
| uVar1 | (unique, 0x100000f8, 4) | ? | — | 484 | 1054 | 570 |
| uVar1 | (unique, 0x100000fc, 4) | ? | — | 484 | 1055 | 571 |
| uVar1 | (unique, 0x10000100, 4) | ? | — | 487 | 1056 | 569 |
| uVar1 | (unique, 0x10000104, 4) | ? | — | 487 | 1057 | 570 |
| uVar1 | (unique, 0x10000108, 4) | ? | — | 488 | 1058 | 570 |
| uVar1 | (unique, 0x1000010c, 4) | ? | — | 488 | 1059 | 571 |
| uVar4 | (unique, 0x55e00, 4) | ? | — | 165 | 1068 | 903 |
| uVar4 | (unique, 0x55e00, 4) | ? | — | 211 | 1069 | 858 |
| uVar4 | (unique, 0x55e00, 4) | ? | — | 263 | 1070 | 807 |
| cVar5 | (unique, 0x1000008d, 1) | ? | — | 193 | 915 | 722 |
| uVar2 | (unique, 0x47c00, 4) | ? | — | 78 | 1067 | 989 |
| iVar3 | (unique, 0x48000, 4) | ? | — | 81 | 314 | 233 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 334 | 853 | 519 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 334 | 1044 | 710 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 87 | 853 | 766 |
| raster | (register, 0x40a8, 8) | ? | — | 115 | 330 | 215 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 131 | 849 | 718 |
| texture | (register, 0x4000, 8) | ? | — | 93 | 103 | 10 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 118 | 299 | 181 |
| index | (register, 0x4000, 4) | ? | — | 49 | 56 | 7 |
| pSrc | (register, 0x4000, 8) | ? | — | 68 | 1042 | 974 |
| uVar9 | (unique, 0x10000110, 8) | ? | — | 747 | 1060 | 313 |
| uVar9 | (register, 0x4058, 8) | ? | — | 164 | 747 | 583 |
| uVar9 | (register, 0x4058, 8) | ? | — | 164 | 747 | 583 |
| uVar10 | (unique, 0x10000118, 4) | ? | — | 889 | 1061 | 172 |
| uVar10 | (unique, 0x1000011c, 4) | ? | — | 889 | 1062 | 173 |
| uVar10 | (register, 0x4060, 4) | ? | — | 156 | 1053 | 897 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 306 | 884 | 578 |
| iVar7 | (register, 0x4040, 4) | ? | — | 306 | 884 | 578 |
| iVar7 | (register, 0x4040, 4) | ? | — | 883 | 884 | 1 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 322 | 892 | 570 |
| uVar8 | (register, 0x4050, 4) | ? | — | 322 | 1061 | 739 |
| uVar8 | (register, 0x4050, 4) | ? | — | 892 | 894 | 2 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| index | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 4) | 0x48b36c | INT_RIGHT@0x48b370 |
| uVar1 | (unique, 0x3b200, 4) | 0x48b38c | INT_RIGHT@0x48b390 |
| uVar1 | (unique, 0x3b200, 4) | 0x48b3b0 | INT_RIGHT@0x48b3b4 |
| lVar12 | (register, 0x40b0, 8) | 0x48b2f4 | PTRADD@0x48b304, PTRADD@0x48b30c, SUBPIECE@0x48b32c, INT_ADD@0x48b3d8 |
| uVar9 | (register, 0x4058, 8) | 0x48b354 | INT_SUB@0x48b35c |
| uVar10 | (register, 0x4060, 4) | 0x48b354 | INT_SUB@0x48b354, INT_SUB@0x48b374, INT_ZEXT@0x48b394, INT_ADD@0x48b3a0, INT_ZEXT@0x48b394 |
| iVar7 | (register, 0x4040, 4) | 0x48b344 | INT_ADD@0x48b3c0 |
| uVar8 | (register, 0x4050, 4) | 0x48b344 | COPY@0x48b350, INT_ADD@0x48b3c8 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 106

## Decompiler AST

Nodes: 263 | Edges: 262

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48b27c | — |
| block_1 | BlockNode | B1 | 0x48b2f4 | — |
| block_2 | BlockNode | B2 | 0x48b32c | — |
| block_3 | BlockNode | B3 | 0x48b344 | — |
| block_4 | BlockNode | B4 | 0x48b354 | — |
| block_5 | BlockNode | B5 | 0x48b36c | — |
| block_6 | BlockNode | B6 | 0x48b36c | — |
| block_7 | BlockNode | B7 | 0x48b38c | — |
| block_8 | BlockNode | B8 | 0x48b38c | — |
| block_9 | BlockNode | B9 | 0x48b3b0 | — |
| block_10 | BlockNode | B10 | 0x48b3b0 | — |
| block_11 | BlockNode | B11 | 0x48b3c0 | — |
| block_12 | BlockNode | B12 | 0x48b3d0 | — |
| block_13 | BlockNode | B13 | 0x48b3e4 | — |
| stmt_0 | StmtNode | call | 0x48b2a0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000098, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48b2a0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000098, 8) (const, 0x83e73d, 8) | — | — |
| stmt_4 | StmtNode | call | 0x48b2a8 | 2 |
| expr_5 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_6 | StmtNode | call | 0x48b2b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x48b2c8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x10000120, 8), (const, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x48b2c8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a0, 8) (const, 0x83e745, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48b2c8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000120, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x48b2d0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48b2d0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x48b2d8 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x2, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x48b2d8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48b2d8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000128, 8) (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | load | 0x48b2e0 | 12 |
| expr_25 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48b2e0 | 13 |
| expr_27 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_28 | StmtNode | load | 0x48b2e0 | 14 |
| expr_29 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48b2e0 | 15 |
| expr_31 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x48b2e0 | 16 |
| expr_33 | ExprNode | (unique, 0x47f00, 8) (register, 0x4040, 8), (const, 0x1c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x48b2e8 | 17 |
| expr_35 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48b2f0 | 18 |
| expr_37 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x47c00, 4), (const, 0x4, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x48b2f4 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | call | 0x48b2f8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x325130, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | store | 0x48b304 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48b304 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b0, 8) (const, 0x0, 8), (const, 0x9eab48, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x48b304 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b0, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_48 | StmtNode | call | 0x48b308 | 24 |
| expr_49 | ExprNode | None (ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x10000130, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x48b308 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a8, 8) (const, 0x83e745, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48b308 | 26 |
| expr_53 | ExprNode | (unique, 0x10000130, 8) (unique, 0x100000a8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x48b30c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48b30c | 28 |
| expr_57 | ExprNode | (unique, 0x100000b8, 8) (const, 0x0, 8), (const, 0x9eab48, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x48b30c | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b8, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | load | 0x48b318 | 30 |
| expr_61 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48b318 | 31 |
| expr_63 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | call | 0x48b320 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x40a8, 8), (const, 0x0,... | — | — |
| stmt_66 | StmtNode | assignment | 0x48b328 | 33 |
| expr_67 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48000, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x48b328 | 34 |
| expr_69 | ExprNode | None (ram, 0x48b3d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x48b32c | 35 |
| expr_71 | ExprNode | (unique, 0x79a00, 4) (const, 0x10, 4), (register, 0x40b0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48b32c | 36 |
| expr_73 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x48b334 | 37 |
| expr_75 | ExprNode | (unique, 0x10000089, 4) (unique, 0x79a00, 4), (const, 0xff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x48b338 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48b33c | 39 |
| expr_79 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000138, 4), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48b33c | 40 |
| expr_81 | ExprNode | (unique, 0x10000138, 4) (unique, 0x10000089, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x48b340 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 4) (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x48b344 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48b344 | 43 |
| expr_87 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x23d00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48b350 | 44 |
| expr_89 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000013c, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x48b350 | 45 |
| expr_91 | ExprNode | None (ram, 0x48b3c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x48b350 | 46 |
| expr_93 | ExprNode | (unique, 0x10000110, 8) (unique, 0x47e00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x48b350 | 47 |
| expr_95 | ExprNode | (unique, 0x10000118, 4) (register, 0x4050, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48b350 | 48 |
| expr_97 | ExprNode | (unique, 0x1000013c, 4) (unique, 0x47c00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48b354 | 49 |
| expr_99 | ExprNode | (unique, 0x78c00, 4) (register, 0x4060, 4), (const, 0x2, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48b354 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (unique, 0x10000110, 8), (register, 0x4058, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x48b354 | 51 |
| expr_103 | ExprNode | (register, 0x4060, 4) (unique, 0x10000118, 4), (unique, 0x1000011c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x48b354 | 52 |
| expr_105 | ExprNode | (register, 0x4068, 8) (unique, 0x78c00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48b354 | 53 |
| expr_107 | ExprNode | (register, 0x4068, 8) (unique, 0x78c00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48b358 | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_110 | StmtNode | load | 0x48b358 | 55 |
| expr_111 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x48b35c | 56 |
| expr_113 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x48b360 | 57 |
| expr_115 | ExprNode | (unique, 0x55e00, 4) (register, 0x40b0, 4), (register, 0x4070, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48b360 | 58 |
| expr_117 | ExprNode | (register, 0x4070, 4) (unique, 0x4a300, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x48b364 | 59 |
| expr_119 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0xf, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x48b368 | 60 |
| expr_121 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x10000140, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x48b368 | 61 |
| expr_123 | ExprNode | (unique, 0x10000140, 4) (unique, 0x55e00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x48b36c | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x48b36c | 63 |
| expr_127 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000108, 4), (unique, 0x1000010c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48b36c | 64 |
| expr_129 | ExprNode | (unique, 0x10000108, 4) (unique, 0x22f00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48b36c | 65 |
| expr_131 | ExprNode | (unique, 0x1000010c, 4) (unique, 0x55e00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48b370 | 66 |
| expr_133 | ExprNode | (unique, 0x7f00, 4) (unique, 0x3b200, 4), (const, 0x4, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48b370 | 67 |
| expr_135 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000008d, 1), (unique, 0x1000008e, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x48b374 | 68 |
| expr_137 | ExprNode | (unique, 0x78c00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48b374 | 69 |
| expr_139 | ExprNode | (register, 0x4078, 8) (unique, 0x78c00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48b374 | 70 |
| expr_141 | ExprNode | (register, 0x4078, 8) (unique, 0x78c00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x48b378 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_144 | StmtNode | store | 0x48b378 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x48b378 | 73 |
| expr_147 | ExprNode | (unique, 0x1000008d, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48b378 | 74 |
| expr_149 | ExprNode | (unique, 0x1000008e, 1) (unique, 0x7f00, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48b37c | 75 |
| expr_151 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4078, 8), (const, 0x1... | — | — |
| stmt_152 | StmtNode | load | 0x48b37c | 76 |
| expr_153 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x48b380 | 77 |
| expr_155 | ExprNode | (unique, 0x55e00, 4) (register, 0x40b0, 4), (register, 0x4068, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48b380 | 78 |
| expr_157 | ExprNode | (register, 0x4068, 4) (unique, 0x4a300, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x48b384 | 79 |
| expr_159 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0xf, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x48b388 | 80 |
| expr_161 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x10000144, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48b388 | 81 |
| expr_163 | ExprNode | (unique, 0x10000144, 4) (unique, 0x55e00, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x48b38c | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x48b38c | 83 |
| expr_167 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000100, 4), (unique, 0x10000104, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x48b38c | 84 |
| expr_169 | ExprNode | (unique, 0x10000100, 4) (unique, 0x22f00, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x48b38c | 85 |
| expr_171 | ExprNode | (unique, 0x10000104, 4) (unique, 0x55e00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x48b390 | 86 |
| expr_173 | ExprNode | (unique, 0x7f00, 4) (unique, 0x3b200, 4), (const, 0x4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x48b390 | 87 |
| expr_175 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000008d, 1), (unique, 0x10000090, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x48b394 | 88 |
| expr_177 | ExprNode | (register, 0x4070, 8) (register, 0x4060, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x48b394 | 89 |
| expr_179 | ExprNode | (register, 0x4070, 8) (register, 0x4060, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48b398 | 90 |
| expr_181 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4078, 8), (const, 0x1... | — | — |
| stmt_182 | StmtNode | store | 0x48b398 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x48b398 | 92 |
| expr_185 | ExprNode | (unique, 0x10000090, 1) (unique, 0x7f00, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x48b39c | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | load | 0x48b39c | 94 |
| expr_189 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x48b3a0 | 95 |
| expr_191 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x48b3a4 | 96 |
| expr_193 | ExprNode | (unique, 0x55e00, 4) (register, 0x40b0, 4), (register, 0x4068, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x48b3a4 | 97 |
| expr_195 | ExprNode | (register, 0x4068, 4) (unique, 0x4a300, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x48b3a8 | 98 |
| expr_197 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0xf, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x48b3ac | 99 |
| expr_199 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x10000148, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x48b3ac | 100 |
| expr_201 | ExprNode | (unique, 0x10000148, 4) (unique, 0x55e00, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x48b3b0 | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x48b3b0 | 102 |
| expr_205 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000f8, 4), (unique, 0x100000fc, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x48b3b0 | 103 |
| expr_207 | ExprNode | (unique, 0x100000f8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x48b3b0 | 104 |
| expr_209 | ExprNode | (unique, 0x100000fc, 4) (unique, 0x55e00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x48b3b4 | 105 |
| expr_211 | ExprNode | (unique, 0x7f00, 4) (unique, 0x3b200, 4), (const, 0x4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x48b3b4 | 106 |
| expr_213 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000008d, 1), (unique, 0x10000092, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x48b3b8 | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1... | — | — |
| stmt_216 | StmtNode | store | 0x48b3b8 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x48b3b8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000092, 1) (unique, 0x7f00, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x48b3bc | 110 |
| expr_221 | ExprNode | (unique, 0x31400, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x48b3bc | 111 |
| expr_223 | ExprNode | None (ram, 0x48b354, 1), (unique, 0x31400, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x48b3bc | 112 |
| expr_225 | ExprNode | (unique, 0x1000011c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x48b3c0 | 113 |
| expr_227 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x48b3c4 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x48b3c8 | 115 |
| expr_231 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x48b3cc | 116 |
| expr_233 | ExprNode | None (ram, 0x48b344, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | call | 0x48b3d4 | 117 |
| expr_235 | ExprNode | None (ram, 0x329db0, 8), (register, 0x40a8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x48b3d8 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x48b3dc | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x48b3e0 | 120 |
| expr_241 | ExprNode | None (ram, 0x48b2f4, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | call | 0x48b3e4 | 121 |
| expr_243 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_244 | StmtNode | return | 0x48b404 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x48b404 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48b2a0 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000098, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000098, 8) | inferred |
| 1 | 0x48b2a0 | (unique, 0x10000098, 8) = copy((const, 0x83e73d, 8)) | (unique, 0x10000098, 8) | (const, 0x83e73d, 8) | inferred |
| 2 | 0x48b2a8 | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 3 | 0x48b2b4 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 4 | 0x48b2c8 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x10000120, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 5 | 0x48b2c8 | (unique, 0x100000a0, 8) = copy((const, 0x83e745, 8)) | (unique, 0x100000a0, 8) | (const, 0x83e745, 8) | inferred |
| 6 | 0x48b2c8 | (unique, 0x10000120, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x10000120, 8) | (unique, 0x100000a0, 8) | inferred |
| 7 | 0x48b2d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 8 | 0x48b2d0 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x48b2d8 | *((unique, 0x10000128, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (unique, 0x10000128, 8), (const, 0x2, 1) | exact |
| 10 | 0x48b2d8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 11 | 0x48b2d8 | (unique, 0x10000128, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000128, 8) | (unique, 0xbc00, 8) | inferred |
| 12 | 0x48b2e0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 13 | 0x48b2e0 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 14 | 0x48b2e0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 15 | 0x48b2e0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 16 | 0x48b2e0 | (unique, 0x47f00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1c, 8)) | (unique, 0x47f00, 8) | (register, 0x4040, 8), (const, 0x1c, 8) | inferred |
| 17 | 0x48b2e8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x48b2f0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x47c00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x47c00, 4), (const, 0x4, 4) | inferred |
| 19 | 0x48b2f4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x48b2f8 | (register, 0x4000, 8) = (ram, 0x325130, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x325130, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x48b304 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 22 | 0x48b304 | (unique, 0x100000b0, 8) = ptrsub((const, 0x0, 8), (const, 0x9eab48, 8)) | (unique, 0x100000b0, 8) | (const, 0x0, 8), (const, 0x9eab48, 8) | inferred |
| 23 | 0x48b304 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b0, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b0, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 24 | 0x48b308 | (ram, 0x325fc0, 8)((register, 0x4000, 8), (unique, 0x10000130, 8)) |  | (ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x10000130, 8) | inferred |
| 25 | 0x48b308 | (unique, 0x100000a8, 8) = copy((const, 0x83e745, 8)) | (unique, 0x100000a8, 8) | (const, 0x83e745, 8) | inferred |
| 26 | 0x48b308 | (unique, 0x10000130, 8) = cast((unique, 0x100000a8, 8)) | (unique, 0x10000130, 8) | (unique, 0x100000a8, 8) | inferred |
| 27 | 0x48b30c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x48b30c | (unique, 0x100000b8, 8) = ptrsub((const, 0x0, 8), (const, 0x9eab48, 8)) | (unique, 0x100000b8, 8) | (const, 0x0, 8), (const, 0x9eab48, 8) | inferred |
| 29 | 0x48b30c | (unique, 0xe300, 8) = ptradd((unique, 0x100000b8, 8), (register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b8, 8), (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 30 | 0x48b318 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 31 | 0x48b318 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x48b320 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x40a8, 8), (const, 0x0, 1), (const, 0x3, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x40a8, 8), (const, 0x0, 1), (const,... | inferred |
| 33 | 0x48b328 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48000, 4) | inferred |
| 34 | 0x48b328 | if ((unique, 0x2400, 1)) goto (ram, 0x48b3d0, 1) |  | (ram, 0x48b3d0, 1), (unique, 0x2400, 1) | inferred |
| 35 | 0x48b32c | (unique, 0x79a00, 4) = (const, 0x10, 4) - (register, 0x40b0, 4) | (unique, 0x79a00, 4) | (const, 0x10, 4), (register, 0x40b0, 4) | exact |
| 36 | 0x48b32c | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 37 | 0x48b334 | (unique, 0x10000089, 4) = int_mult((unique, 0x79a00, 4), (const, 0xff, 4)) | (unique, 0x10000089, 4) | (unique, 0x79a00, 4), (const, 0xff, 4) | inferred |
| 38 | 0x48b338 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x48b33c | (unique, 0x50c00, 4) = int_right((unique, 0x10000138, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000138, 4), (const, 0x4, 4) | inferred |
| 40 | 0x48b33c | (unique, 0x10000138, 4) = cast((unique, 0x10000089, 4)) | (unique, 0x10000138, 4) | (unique, 0x10000089, 4) | inferred |
| 41 | 0x48b340 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 42 | 0x48b344 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 43 | 0x48b344 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x23d00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x23d00, 4) | inferred |
| 44 | 0x48b350 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000013c, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000013c, 4) | inferred |
| 45 | 0x48b350 | if ((unique, 0x2400, 1)) goto (ram, 0x48b3c0, 1) |  | (ram, 0x48b3c0, 1), (unique, 0x2400, 1) | inferred |
| 46 | 0x48b350 | (unique, 0x10000110, 8) = copy((unique, 0x47e00, 8)) | (unique, 0x10000110, 8) | (unique, 0x47e00, 8) | inferred |
| 47 | 0x48b350 | (unique, 0x10000118, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000118, 4) | (register, 0x4050, 4) | inferred |
| 48 | 0x48b350 | (unique, 0x1000013c, 4) = cast((unique, 0x47c00, 4)) | (unique, 0x1000013c, 4) | (unique, 0x47c00, 4) | inferred |
| 49 | 0x48b354 | (unique, 0x78c00, 4) = (register, 0x4060, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4060, 4), (const, 0x2, 4) | exact |
| 50 | 0x48b354 | (register, 0x4058, 8) = phi((unique, 0x10000110, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x10000110, 8), (register, 0x4058, 8) | inferred |
| 51 | 0x48b354 | (register, 0x4060, 4) = phi((unique, 0x10000118, 4), (unique, 0x1000011c, 4)) | (register, 0x4060, 4) | (unique, 0x10000118, 4), (unique, 0x1000011c, 4) | inferred |
| 52 | 0x48b354 | (register, 0x4068, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4068, 8) | (unique, 0x78c00, 4) | inferred |
| 53 | 0x48b354 | (register, 0x4068, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4068, 8) | (unique, 0x78c00, 4) | inferred |
| 54 | 0x48b358 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 55 | 0x48b358 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x48b35c | (register, 0x4058, 8) = (register, 0x4058, 8) - (const, 0x1, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 57 | 0x48b360 | (unique, 0x55e00, 4) = int_mult((register, 0x40b0, 4), (register, 0x4070, 4)) | (unique, 0x55e00, 4) | (register, 0x40b0, 4), (register, 0x4070, 4) | inferred |
| 58 | 0x48b360 | (register, 0x4070, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4070, 4) | (unique, 0x4a300, 1) | inferred |
| 59 | 0x48b364 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0xf, 4) | exact |
| 60 | 0x48b368 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000140, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10000140, 4) | inferred |
| 61 | 0x48b368 | (unique, 0x10000140, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x10000140, 4) | (unique, 0x55e00, 4) | inferred |
| 62 | 0x48b36c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 63 | 0x48b36c | (unique, 0x3b200, 4) = phi((unique, 0x10000108, 4), (unique, 0x1000010c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000108, 4), (unique, 0x1000010c, 4) | inferred |
| 64 | 0x48b36c | (unique, 0x10000108, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000108, 4) | (unique, 0x22f00, 4) | inferred |
| 65 | 0x48b36c | (unique, 0x1000010c, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x1000010c, 4) | (unique, 0x55e00, 4) | inferred |
| 66 | 0x48b370 | (unique, 0x7f00, 4) = int_right((unique, 0x3b200, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x3b200, 4), (const, 0x4, 4) | inferred |
| 67 | 0x48b370 | (unique, 0x74900, 1) = (unique, 0x1000008d, 1) + (unique, 0x1000008e, 1) | (unique, 0x74900, 1) | (unique, 0x1000008d, 1), (unique, 0x1000008e, 1) | exact |
| 68 | 0x48b374 | (unique, 0x78c00, 4) = (register, 0x4060, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 69 | 0x48b374 | (register, 0x4078, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4078, 8) | (unique, 0x78c00, 4) | inferred |
| 70 | 0x48b374 | (register, 0x4078, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4078, 8) | (unique, 0x78c00, 4) | inferred |
| 71 | 0x48b378 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 72 | 0x48b378 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 73 | 0x48b378 | (unique, 0x1000008d, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x1000008d, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 74 | 0x48b378 | (unique, 0x1000008e, 1) = subpiece((unique, 0x7f00, 4), (const, 0x0, 4)) | (unique, 0x1000008e, 1) | (unique, 0x7f00, 4), (const, 0x0, 4) | inferred |
| 75 | 0x48b37c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 76 | 0x48b37c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 77 | 0x48b380 | (unique, 0x55e00, 4) = int_mult((register, 0x40b0, 4), (register, 0x4068, 4)) | (unique, 0x55e00, 4) | (register, 0x40b0, 4), (register, 0x4068, 4) | inferred |
| 78 | 0x48b380 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 79 | 0x48b384 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0xf, 4) | exact |
| 80 | 0x48b388 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000144, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10000144, 4) | inferred |
| 81 | 0x48b388 | (unique, 0x10000144, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x10000144, 4) | (unique, 0x55e00, 4) | inferred |
| 82 | 0x48b38c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 83 | 0x48b38c | (unique, 0x3b200, 4) = phi((unique, 0x10000100, 4), (unique, 0x10000104, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000100, 4), (unique, 0x10000104, 4) | inferred |
| 84 | 0x48b38c | (unique, 0x10000100, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000100, 4) | (unique, 0x22f00, 4) | inferred |
| 85 | 0x48b38c | (unique, 0x10000104, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x10000104, 4) | (unique, 0x55e00, 4) | inferred |
| 86 | 0x48b390 | (unique, 0x7f00, 4) = int_right((unique, 0x3b200, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x3b200, 4), (const, 0x4, 4) | inferred |
| 87 | 0x48b390 | (unique, 0x74900, 1) = (unique, 0x1000008d, 1) + (unique, 0x10000090, 1) | (unique, 0x74900, 1) | (unique, 0x1000008d, 1), (unique, 0x10000090, 1) | exact |
| 88 | 0x48b394 | (register, 0x4070, 8) = int_zext((register, 0x4060, 4)) | (register, 0x4070, 8) | (register, 0x4060, 4) | inferred |
| 89 | 0x48b394 | (register, 0x4070, 8) = int_zext((register, 0x4060, 4)) | (register, 0x4070, 8) | (register, 0x4060, 4) | inferred |
| 90 | 0x48b398 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4078, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4078, 8), (const, 0x1, 8) | inferred |
| 91 | 0x48b398 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 92 | 0x48b398 | (unique, 0x10000090, 1) = subpiece((unique, 0x7f00, 4), (const, 0x0, 4)) | (unique, 0x10000090, 1) | (unique, 0x7f00, 4), (const, 0x0, 4) | inferred |
| 93 | 0x48b39c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 94 | 0x48b39c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 95 | 0x48b3a0 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x4, 4) | exact |
| 96 | 0x48b3a4 | (unique, 0x55e00, 4) = int_mult((register, 0x40b0, 4), (register, 0x4068, 4)) | (unique, 0x55e00, 4) | (register, 0x40b0, 4), (register, 0x4068, 4) | inferred |
| 97 | 0x48b3a4 | (register, 0x4068, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4068, 4) | (unique, 0x4a300, 1) | inferred |
| 98 | 0x48b3a8 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0xf, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0xf, 4) | exact |
| 99 | 0x48b3ac | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000148, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x10000148, 4) | inferred |
| 100 | 0x48b3ac | (unique, 0x10000148, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x10000148, 4) | (unique, 0x55e00, 4) | inferred |
| 101 | 0x48b3b0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 102 | 0x48b3b0 | (unique, 0x3b200, 4) = phi((unique, 0x100000f8, 4), (unique, 0x100000fc, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000f8, 4), (unique, 0x100000fc, 4) | inferred |
| 103 | 0x48b3b0 | (unique, 0x100000f8, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000f8, 4) | (unique, 0x22f00, 4) | inferred |
| 104 | 0x48b3b0 | (unique, 0x100000fc, 4) = copy((unique, 0x55e00, 4)) | (unique, 0x100000fc, 4) | (unique, 0x55e00, 4) | inferred |
| 105 | 0x48b3b4 | (unique, 0x7f00, 4) = int_right((unique, 0x3b200, 4), (const, 0x4, 4)) | (unique, 0x7f00, 4) | (unique, 0x3b200, 4), (const, 0x4, 4) | inferred |
| 106 | 0x48b3b4 | (unique, 0x74900, 1) = (unique, 0x1000008d, 1) + (unique, 0x10000092, 1) | (unique, 0x74900, 1) | (unique, 0x1000008d, 1), (unique, 0x10000092, 1) | exact |
| 107 | 0x48b3b8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4070, 8), (const, 0x1, 8) | inferred |
| 108 | 0x48b3b8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 109 | 0x48b3b8 | (unique, 0x10000092, 1) = subpiece((unique, 0x7f00, 4), (const, 0x0, 4)) | (unique, 0x10000092, 1) | (unique, 0x7f00, 4), (const, 0x0, 4) | inferred |
| 110 | 0x48b3bc | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 111 | 0x48b3bc | if ((unique, 0x31400, 1)) goto (ram, 0x48b354, 1) |  | (ram, 0x48b354, 1), (unique, 0x31400, 1) | inferred |
| 112 | 0x48b3bc | (unique, 0x1000011c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000011c, 4) | (unique, 0x22f00, 4) | inferred |
| 113 | 0x48b3c0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 114 | 0x48b3c4 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48000, 4) | inferred |
| 115 | 0x48b3c8 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (unique, 0x4fd00, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (unique, 0x4fd00, 4) | exact |
| 116 | 0x48b3cc | if ((register, 0x108, 1)) goto (ram, 0x48b344, 1) |  | (ram, 0x48b344, 1), (register, 0x108, 1) | inferred |
| 117 | 0x48b3d4 | (ram, 0x329db0, 8)((register, 0x40a8, 8)) |  | (ram, 0x329db0, 8), (register, 0x40a8, 8) | inferred |
| 118 | 0x48b3d8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 119 | 0x48b3dc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 120 | 0x48b3e0 | if ((register, 0x108, 1)) goto (ram, 0x48b2f4, 1) |  | (ram, 0x48b2f4, 1), (register, 0x108, 1) | inferred |
| 121 | 0x48b3e4 | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 122 | 0x48b404 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 123 | 0x48b404 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x48b27c\n0x48b2f0"]
    BB1["Block 1\n0x48b2f4\n0x48b328"]
    BB2["Block 2\n0x48b32c\n0x48b340"]
    BB3["Block 3\n0x48b344\n0x48b350"]
    BB4["Block 4\n0x48b354\n0x48b36c"]
    BB5["Block 5\n0x48b36c\n0x48b36c"]
    BB6["Block 6\n0x48b36c\n0x48b38c"]
    BB7["Block 7\n0x48b38c\n0x48b38c"]
    BB8["Block 8\n0x48b38c\n0x48b3b0"]
    BB9["Block 9\n0x48b3b0\n0x48b3b0"]
    BB10["Block 10\n0x48b3b0\n0x48b3bc"]
    BB11["Block 11\n0x48b3c0\n0x48b3cc"]
    BB12["Block 12\n0x48b3d0\n0x48b3e0"]
    BB13["Block 13\n0x48b3e4\n0x48b404"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB4
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48b27c | 0x48b2f0 | 0 | 1 |
| 1 | 0x48b2f4 | 0x48b328 | 2 | 2 |
| 2 | 0x48b32c | 0x48b340 | 1 | 1 |
| 3 | 0x48b344 | 0x48b350 | 2 | 2 |
| 4 | 0x48b354 | 0x48b36c | 2 | 2 |
| 5 | 0x48b36c | 0x48b36c | 1 | 1 |
| 6 | 0x48b36c | 0x48b38c | 2 | 2 |
| 7 | 0x48b38c | 0x48b38c | 1 | 1 |
| 8 | 0x48b38c | 0x48b3b0 | 2 | 2 |
| 9 | 0x48b3b0 | 0x48b3b0 | 1 | 1 |
| 10 | 0x48b3b0 | 0x48b3bc | 2 | 2 |
| 11 | 0x48b3c0 | 0x48b3cc | 2 | 2 |
| 12 | 0x48b3d0 | 0x48b3e0 | 2 | 2 |
| 13 | 0x48b3e4 | 0x48b404 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x48b27c\n0x48b2f3"]
    BB1["Block 1\n0x48b2f4\n0x48b32b"]
    BB2["Block 2\n0x48b32c\n0x48b343"]
    BB3["Block 3\n0x48b344\n0x48b353"]
    BB4["Block 4\n0x48b354\n0x48b3bf"]
    BB5["Block 5\n0x48b3c0\n0x48b3cf"]
    BB6["Block 6\n0x48b3d0\n0x48b3e3"]
    BB7["Block 7\n0x48b3e4\n0x48b407"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB1
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48b27c | 0x48b2f3 | 30 |
| 1 | 0x48b2f4 | 0x48b32b | 14 |
| 2 | 0x48b32c | 0x48b343 | 6 |
| 3 | 0x48b344 | 0x48b353 | 4 |
| 4 | 0x48b354 | 0x48b3bf | 27 |
| 5 | 0x48b3c0 | 0x48b3cf | 4 |
| 6 | 0x48b3d0 | 0x48b3e3 | 5 |
| 7 | 0x48b3e4 | 0x48b407 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 12 | 13 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0x10000128, 8) |
| call_arg | callee: (ram, 0x325130, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x325fc0, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InitialiseDirtTexture["InitialiseDirtTexture"]
    InitialiseDirtTexture_caller["InitialiseDirtTexture"]
    InitialiseDirtTexture_caller --> InitialiseDirtTexture
    FindTxdSlot_callee["FindTxdSlot"]
    InitialiseDirtTexture -->|"call"| FindTxdSlot_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    InitialiseDirtTexture -->|"call"| PushCurrentTxd_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    InitialiseDirtTexture -->|"call"| SetCurrentTxd_callee
    RwTextureRead_callee["RwTextureRead"]
    InitialiseDirtTexture -->|"call"| RwTextureRead_callee
    CopyTexture_callee["CopyTexture"]
    InitialiseDirtTexture -->|"call"| CopyTexture_callee
    RwTextureSetName_callee["RwTextureSetName"]
    InitialiseDirtTexture -->|"call"| RwTextureSetName_callee
    RwRasterLock_callee["RwRasterLock"]
    InitialiseDirtTexture -->|"call"| RwRasterLock_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    InitialiseDirtTexture -->|"call"| RwRasterUnlock_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    InitialiseDirtTexture -->|"call"| PopCurrentTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseDirtTexture` | `CCarFXRenderer` | `0x31aac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x48b2a0` | No | Yes | FindTxdSlot |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x48b2a8` | No | Yes | PushCurrentTxd |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x48b2b4` | No | Yes | SetCurrentTxd |
| `RwTextureRead` | `—` | `0x318f90` | `0x48b2c8` | No | Yes | RwTextureRead |
| `CopyTexture` | `CClothesBuilder` | `0x325130` | `0x48b2f8` | No | Yes | CopyTexture |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x48b308` | No | Yes | RwTextureSetName |
| `RwRasterLock` | `—` | `0x3318d0` | `0x48b320` | No | Yes | RwRasterLock |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x48b3d4` | No | Yes | RwRasterUnlock |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x48b3e4` | No | Yes | PopCurrentTxd |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e610` | — | — | DATA | No | Yes |
| `0x31aacc` | CCarFXRenderer::InitialiseDirtTexture | CCarFXRenderer | COMPUTED_CALL | Yes | Yes |
| `0x8703b0` | — | — | INDIRECTION | No | Yes |
| `0x8ae600` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CCarFXRenderer::InitialiseDirtTexture | CCarFXRenderer | WRITE | Yes | Yes |

## Class Context: `CCarFXRenderer`

```mermaid
classDiagram
    class CCarFXRenderer {
        undefined ?
        InitialiseDirtTexture()
        SetCustomFXAtomicRenderPipelinesVMICB()
        SetFxEnvMapLightMult()
        IsCCPCPipelineAttached()
        RegisterPlugins()
    }
    note "No inheritance relations found"
```

