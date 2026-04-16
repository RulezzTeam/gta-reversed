# Function: `CreatePlateTexture`

> **Qualified Name:** `CCustomCarPlateMgr::CreatePlateTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8b14` |
| **Signature** | `RwTexture * CreatePlateTexture(char * PlateText, uint8 plateDesign)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CCustomCarPlateMgr` |
| **Class** | `CCustomCarPlateMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 145 |
| **Body Range** | `0x7c8b14` .. `0x7c8d57` |

## Function Metadata

**Comment:**

CustomCarPlateMgr.cpp:641
DWARF DIE: 1219e50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c8b14
 * Qualified namespace: CCustomCarPlateMgr
 * Class / struct (namespace): CCustomCarPlateMgr
 * Signature: RwTexture * CreatePlateTexture(char * PlateText, uint8 plateDesign)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * CALLEE: RwTextureCreate @ 0x31f950 | (global)
 * CALLEE: RwTextureSetName @ 0x325fc0 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * TYPE: uint8 * | uint8
 * TYPE: RwRaster * | RwRaster
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: RwTexture * | RwTexture
 * TYPE: uint | uint
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: char * | char
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* CustomCarPlateMgr.cpp:641
   DWARF DIE: 1219e50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * CCustomCarPlateMgr::CreatePlateTexture(char *PlateText,uint8 plateDesign)

{
  uint8 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint8 *puVar5;
  RwRaster *raster;
  RwUInt8 *pRVar6;
  RwTexture *texture;
  long lVar7;
  uint8 *puVar8;
  long lVar9;
  uint8 *puVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  uint8 *puVar14;
  RwRaster *pRVar15;
  
                    /* Unresolved local var: uint32 flags@[???]
                       Unresolved local var: uint32 BPP@[???]
                       Unresolved local var: RwRaster * plateRaster@[???]
                       Unresolved local var: RwRaster * pCharsetRaster@[???]
                       Unresolved local var: RwTexture * pTex@[???] */
  raster = RwRasterCreate(0x40,0x10,0x20,0x1504);
  texture = (RwTexture *)0x0;
  if (raster != (RwRaster *)0x0) {
    pRVar15 = pCharsetTex->raster;
                    /* Begin: inline bool8 drawPlateTextEE(char * TheText, RwRaster *
                       pCharsetRaster, uint16 * pPalette1555, RwRaster * pPlateRaster)
                       Unresolved local var: uint8 * pDestRaster@[???]
                       Unresolved local var: uint8 * pCharset@[???]
                       Unresolved local var: int32 srcStride@[???]
                       Unresolved local var: int32 dstStride@[???] */
    if ((((pRVar15 == (RwRaster *)0x0) ||
         (pRVar6 = RwRasterLock(raster,'\0',5), puVar5 = pLockedCharsetRaster,
         pRVar6 == (RwUInt8 *)0x0)) || (pLockedCharsetRaster == (uint8 *)0x0)) ||
       ((iVar2 = pRVar15->stride, iVar2 == 0 || (iVar3 = raster->stride, iVar3 == 0)))) {
      RwRasterDestroy(raster);
      texture = (RwTexture *)0x0;
    }
    else {
      lVar7 = 0;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 LETTER@[???] */
      puVar8 = pRVar6 + 0xf;
      do {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: int32 PX@[???]
                       Unresolved local var: int32 PY@[???] */
                    /* Begin: inline void getCharPXPY(uint8 letter, int32 * PX, int32 * PY)
                       Unresolved local var: int32 py@[???]
                       Unresolved local var: int32 px@[???] */
        uVar4 = (byte)PlateText[lVar7] - 0x20;
        if (uVar4 < 0x5b) {
          uVar12 = -((ulong)(uVar4 >> 7) & 1) & 0xfffffffffffff800 | ((ulong)uVar4 & 0xff) << 3;
          lVar9 = *(long *)(&DAT_00863540 + uVar12);
          lVar13 = *(long *)(&DAT_00863820 + uVar12);
        }
        else {
          lVar9 = 0;
          lVar13 = 0x4800;
        }
                    /* Begin: lexical_block_0_0_0_1
                       Unresolved local var: int32 j@[???] */
        puVar10 = puVar5 + lVar9 + lVar13 + 0xf;
        iVar11 = 0x10;
        puVar14 = puVar8;
        do {
                    /* Begin: lexical_block_0_0_0_1_0 - Disjoint
                       Unresolved local var: int32 k@[???] */
          iVar11 = iVar11 + -1;
          puVar14[-0xf] = puVar10[-0xf];
          puVar14[-0xe] = puVar10[-0xe];
          puVar14[-0xd] = puVar10[-0xd];
          puVar14[-0xc] = puVar10[-0xc];
          puVar14[-0xb] = puVar10[-0xb];
          puVar14[-10] = puVar10[-10];
          puVar14[-9] = puVar10[-9];
          puVar14[-8] = puVar10[-8];
          puVar14[-7] = puVar10[-7];
          puVar14[-6] = puVar10[-6];
          puVar14[-5] = puVar10[-5];
          puVar14[-4] = puVar10[-4];
          puVar14[-3] = puVar10[-3];
          puVar14[-2] = puVar10[-2];
          puVar14[-1] = puVar10[-1];
          *puVar14 = *puVar10;
          puVar14[1] = puVar10[1];
          puVar14[2] = puVar10[2];
          puVar14[3] = puVar10[3];
          puVar14[4] = puVar10[4];
          puVar14[5] = puVar10[5];
          puVar14[6] = puVar10[6];
          puVar14[7] = puVar10[7];
          puVar14[8] = puVar10[8];
          puVar14[9] = puVar10[9];
          puVar14[10] = puVar10[10];
          puVar14[0xb] = puVar10[0xb];
          puVar14[0xc] = puVar10[0xc];
          puVar14[0xd] = puVar10[0xd];
          puVar14[0xe] = puVar10[0xe];
          puVar14[0xf] = puVar10[0xf];
          puVar1 = puVar10 + 0x10;
          puVar10 = puVar10 + iVar2;
          puVar14[0x10] = *puVar1;
          puVar14 = puVar14 + iVar3;
        } while (iVar11 != 0);
        lVar7 = lVar7 + 1;
        puVar8 = puVar8 + 0x20;
      } while (lVar7 != 8);
      RwRasterUnlock(raster);
      raster->privateFlags = raster->privateFlags | 0x200;
      texture = RwTextureCreate(raster);
      if (texture != (RwTexture *)0x0) {
        RwTextureSetName(texture,(RwChar *)PlateText);
        *(undefined1 *)&texture->filterAddressing = 1;
      }
    }
  }
  return texture;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c8b38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (const, 0x40, 4), (const, 0x10, 4), (const, 0x20,...` | Direct function call |
| 1 | `0x7c8b38` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7c8b38` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7c8b40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x7c8b40` | **CBRANCH** | `` | `(ram, 0x7c8d44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7c8b40` | **COPY** | `(unique, 0x1000006c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x7c8b50` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000084, 8)` | Load value from memory address |
| 7 | `0x7c8b50` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(ram, 0xdc7e90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7c8b54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x7c8b54` | **CBRANCH** | `` | `(ram, 0x7c8d38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7c8b64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 11 | `0x7c8b64` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7c8b64` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7c8b64` | **COPY** | `(unique, 0x100000bc, 8)` | `(ram, 0xdc7ec8, 8)` | Direct copy/assignment of a value |
| 14 | `0x7c8b68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x7c8b68` | **CBRANCH** | `` | `(ram, 0x7c8d38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7c8b74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc7ec8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x7c8b74` | **CBRANCH** | `` | `(ram, 0x7c8d38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7c8b78` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x7c8b78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x7c8b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7c8b7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x7c8b7c` | **CBRANCH** | `` | `(ram, 0x7c8d38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7c8b80` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x7c8b80` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 25 | `0x7c8b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7c8b84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x7c8b84` | **CBRANCH** | `` | `(ram, 0x7c8d38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7c8b90` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 29 | `0x7c8b98` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7c8ba4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x7c8ba4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x7c8ba4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7c8ba4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7c8ba4` | **MULTIEQUAL** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7c8ba4` | **MULTIEQUAL** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7c8ba8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0x20, 4)` | Integer subtraction |
| 37 | `0x7c8ba8` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x7c8ba8` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x100000cc, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0x7c8ba8` | **CAST** | `(unique, 0x100000cc, 1)` | `(unique, 0x4a300, 1)` | Type cast without changing bit representation |
| 40 | `0x7c8bb0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5b, 4)` | Unsigned integer less-than (<) |
| 41 | `0x7c8bb0` | **CBRANCH** | `` | `(ram, 0x7c8bc4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7c8bb4` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000062, 8), (const, 0x3, 8)` | Left bit shift |
| 43 | `0x7c8bb4` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000004a, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x7c8bb4` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 45 | `0x7c8bb4` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 46 | `0x7c8bb4` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffff800, 8)` | Bitwise AND |
| 47 | `0x7c8bb4` | **INT_OR** | `(register, 0x4080, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 48 | `0x7c8bb4` | **INT_RIGHT** | `(unique, 0x1000004a, 4)` | `(unique, 0x78c00, 4), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 49 | `0x7c8bb4` | **INT_AND** | `(unique, 0x10000062, 8)` | `(register, 0x4078, 8), (const, 0xff, 8)` | Bitwise AND |
| 50 | `0x7c8bb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000074, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7c8bb8` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cd, 8)` | Load value from memory address |
| 52 | `0x7c8bb8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0x863540, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7c8bb8` | **CAST** | `(unique, 0x100000cd, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 54 | `0x7c8bbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000007c, 8), (register, 0x4080, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x7c8bbc` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d5, 8)` | Load value from memory address |
| 56 | `0x7c8bbc` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(const, 0x0, 8), (const, 0x863820, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7c8bbc` | **CAST** | `(unique, 0x100000d5, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 58 | `0x7c8bc0` | **BRANCH** | `` | `(ram, 0x7c8bcc, 1)` | Unconditional jump to target address |
| 59 | `0x7c8bc4` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x7c8bc8` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x4800, 8)` | Direct copy/assignment of a value |
| 61 | `0x7c8bcc` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4080, 8)` | Integer addition |
| 62 | `0x7c8bcc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (register, 0x4078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7c8bcc` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7c8bd0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000bc, 8), (unique, 0x10000094, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x7c8bd0` | **INT_ADD** | `(unique, 0x10000094, 8)` | `(unique, 0x24100, 8), (const, 0xf, 8)` | Integer addition |
| 66 | `0x7c8bd4` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 67 | `0x7c8bd8` | **COPY** | `(unique, 0x100000c4, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 68 | `0x7c8bdc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7c8bdc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 70 | `0x7c8bdc` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x7c8bdc` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x100000c4, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x7c8bdc` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x7c8bdc` | **MULTIEQUAL** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7c8bdc` | **MULTIEQUAL** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7c8be0` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4080, 4), (const, 0xffffffff, 4)` | Integer addition |
| 76 | `0x7c8be4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x7c8be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 78 | `0x7c8be4` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7c8be4` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7c8be8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7c8be8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 82 | `0x7c8bec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7c8bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 84 | `0x7c8bec` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7c8bec` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7c8bf0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7c8bf0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 88 | `0x7c8bf4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7c8bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 90 | `0x7c8bf4` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7c8bf4` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7c8bf8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7c8bf8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 94 | `0x7c8bfc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7c8bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 96 | `0x7c8bfc` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7c8bfc` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7c8c00` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x7c8c00` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 100 | `0x7c8c04` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x7c8c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 102 | `0x7c8c04` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7c8c04` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7c8c08` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7c8c08` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 106 | `0x7c8c0c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x7c8c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 108 | `0x7c8c0c` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7c8c0c` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7c8c10` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x7c8c10` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 112 | `0x7c8c14` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7c8c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 114 | `0x7c8c14` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7c8c14` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7c8c18` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x7c8c18` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 118 | `0x7c8c1c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x7c8c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 120 | `0x7c8c1c` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7c8c1c` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7c8c20` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x7c8c20` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 124 | `0x7c8c24` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7c8c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 126 | `0x7c8c24` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c8c24` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c8c28` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7c8c28` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 130 | `0x7c8c2c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7c8c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 132 | `0x7c8c2c` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7c8c2c` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7c8c30` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x7c8c30` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 136 | `0x7c8c34` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x7c8c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 138 | `0x7c8c34` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7c8c34` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7c8c38` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7c8c38` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 142 | `0x7c8c3c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x7c8c3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 144 | `0x7c8c3c` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7c8c3c` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7c8c40` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x7c8c40` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 148 | `0x7c8c44` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x7c8c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 150 | `0x7c8c44` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c8c44` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7c8c48` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x7c8c48` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 154 | `0x7c8c4c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x7c8c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 156 | `0x7c8c4c` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7c8c4c` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7c8c50` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x7c8c50` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 160 | `0x7c8c54` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x7c8c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 162 | `0x7c8c54` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7c8c54` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7c8c58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 165 | `0x7c8c5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4088, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 166 | `0x7c8c5c` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7c8c5c` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7c8c60` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x7c8c60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x7c8c64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x7c8c64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 172 | `0x7c8c64` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7c8c64` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7c8c68` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x7c8c68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 176 | `0x7c8c6c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x7c8c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 178 | `0x7c8c6c` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7c8c6c` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7c8c70` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x7c8c70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x7c8c74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x7c8c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 184 | `0x7c8c74` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7c8c74` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7c8c78` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x7c8c78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 188 | `0x7c8c7c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x7c8c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 190 | `0x7c8c7c` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7c8c7c` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7c8c80` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x7c8c80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x7c8c84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x7c8c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 196 | `0x7c8c84` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7c8c84` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7c8c88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x7c8c88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 200 | `0x7c8c8c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x7c8c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 202 | `0x7c8c8c` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7c8c8c` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7c8c90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x7c8c90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x7c8c94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x7c8c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 208 | `0x7c8c94` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7c8c94` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7c8c98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x7c8c98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 212 | `0x7c8c9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x7c8c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 214 | `0x7c8c9c` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7c8c9c` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7c8ca0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x7c8ca0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 218 | `0x7c8ca4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x7c8ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 220 | `0x7c8ca4` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7c8ca4` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7c8ca8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x7c8ca8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 224 | `0x7c8cac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7c8cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 226 | `0x7c8cac` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7c8cac` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7c8cb0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x7c8cb0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 230 | `0x7c8cb4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x7c8cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 232 | `0x7c8cb4` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7c8cb4` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7c8cb8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x7c8cb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 236 | `0x7c8cbc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x7c8cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 238 | `0x7c8cbc` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7c8cbc` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7c8cc0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x7c8cc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 242 | `0x7c8cc4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x7c8cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 244 | `0x7c8cc4` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7c8cc4` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7c8cc8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x7c8cc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 248 | `0x7c8ccc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x7c8ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 250 | `0x7c8ccc` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7c8ccc` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7c8cd0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x7c8cd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 254 | `0x7c8cd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x7c8cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 256 | `0x7c8cd4` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7c8cd4` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7c8cd8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4078, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x7c8cd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 260 | `0x7c8cdc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4078, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x7c8ce0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4088, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x7c8ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 263 | `0x7c8ce0` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7c8ce0` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7c8ce4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4088, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x7c8ce8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 267 | `0x7c8ce8` | **CBRANCH** | `` | `(ram, 0x7c8bdc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 268 | `0x7c8cec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 269 | `0x7c8cf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x8, 8)` | Integer inequality comparison (!=) |
| 270 | `0x7c8cf4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x7c8cf8` | **CBRANCH** | `` | `(ram, 0x7c8ba4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x7c8d00` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 273 | `0x7c8d00` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7c8d00` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7c8d04` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 276 | `0x7c8d04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7c8d0c` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x200, 2)` | Bitwise OR |
| 278 | `0x7c8d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 279 | `0x7c8d10` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7c8d10` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7c8d10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7c8d14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f950, 8), (register, 0x4000, 8)` | Direct function call |
| 283 | `0x7c8d14` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7c8d14` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7c8d1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 286 | `0x7c8d1c` | **CBRANCH** | `` | `(ram, 0x7c8d44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 287 | `0x7c8d28` | **CALL** | `` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x100000dd, 8)` | Direct function call |
| 288 | `0x7c8d28` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7c8d28` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7c8d28` | **CAST** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 291 | `0x7c8d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x1, 1)` | Store value to memory address |
| 292 | `0x7c8d30` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7c8d30` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7c8d30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7c8d30` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 296 | `0x7c8d34` | **BRANCH** | `` | `(ram, 0x7c8d44, 1)` | Unconditional jump to target address |
| 297 | `0x7c8d38` | **MULTIEQUAL** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7c8d38` | **MULTIEQUAL** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x7c8d3c` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 300 | `0x7c8d3c` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7c8d3c` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7c8d40` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 303 | `0x7c8d44` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 304 | `0x7c8d44` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000006c, 8), (register, 0x4000, 8), (register, 0x4000, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x7c8d44` | **MULTIEQUAL** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x7c8d44` | **MULTIEQUAL** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x7c8d54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 308 | `0x7c8d54` | **COPY** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8)` | Direct copy/assignment of a value |
| 309 | `0x7c8d54` | **COPY** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar14 | (unique, 0x24100, 8) | ? | — | 362 | 832 | 470 |
| puVar14 | (unique, 0x100000c4, 8) | ? | — | 832 | 1143 | 311 |
| puVar14 | (register, 0x4088, 8) | ? | — | 164 | 832 | 668 |
| pRVar15 | (register, 0x40a8, 8) | ? | — | 38 | 1141 | 1103 |
| puVar10 | (unique, 0x24100, 8) | ? | — | 152 | 808 | 656 |
| puVar10 | (unique, 0x24100, 8) | ? | — | 352 | 808 | 456 |
| puVar10 | (register, 0x4078, 8) | ? | — | 158 | 808 | 650 |
| iVar11 | (unique, 0x78c00, 4) | ? | — | 161 | 892 | 731 |
| iVar11 | (register, 0x4080, 4) | ? | — | 161 | 892 | 731 |
| iVar11 | (register, 0x4080, 4) | ? | — | 892 | 893 | 1 |
| uVar12 | (register, 0x4080, 8) | ? | — | 130 | 139 | 9 |
| lVar13 | (register, 0x4080, 8) | ? | — | 145 | 823 | 678 |
| lVar13 | (register, 0x4080, 8) | ? | — | 140 | 823 | 683 |
| lVar13 | (register, 0x4080, 8) | ? | — | 439 | 823 | 384 |
| texture | (unique, 0x1000006c, 8) | ? | — | 877 | 1087 | 210 |
| texture | (register, 0x4000, 8) | ? | — | 407 | 1140 | 733 |
| texture | (register, 0x40a0, 8) | ? | — | 420 | 877 | 457 |
| texture | (register, 0x40a0, 8) | ? | — | 443 | 877 | 434 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 371 | 762 | 391 |
| lVar7 | (register, 0x4050, 8) | ? | — | 98 | 762 | 664 |
| lVar7 | (register, 0x4050, 8) | ? | — | 66 | 762 | 696 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 77 | 779 | 702 |
| puVar8 | (unique, 0x23700, 8) | ? | — | 388 | 779 | 391 |
| puVar8 | (register, 0x4060, 8) | ? | — | 388 | 1143 | 755 |
| lVar9 | (register, 0x4078, 8) | ? | — | 145 | 810 | 665 |
| lVar9 | (register, 0x4078, 8) | ? | — | 135 | 810 | 675 |
| lVar9 | (register, 0x4078, 8) | ? | — | 438 | 810 | 372 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 101 | 886 | 785 |
| puVar5 | (unique, 0x100000bc, 8) | ? | — | 152 | 1142 | 990 |
| raster | (register, 0x4000, 8) | ? | — | 28 | 1139 | 1111 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 46 | 77 | 31 |
| puVar1 | (unique, 0xbc00, 8) | ? | — | 346 | 347 | 1 |
| PlateText | (register, 0x4000, 8) | ? | — | 98 | 1147 | 1049 |
| iVar2 | (unique, 0x4cd00, 4) | ? | — | 55 | 57 | 2 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 60 | 62 | 2 |
| plateDesign | (register, 0x4008, 1) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlateText | char * | 1 |
| plateDesign | typedef uint8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| texture | RwTexture * | (register, 0x4000, 8) |
| raster | RwRaster * | (register, 0x4000, 8) |
| pRVar6 | RwUInt8 * | (register, 0x4000, 8) |
| PlateText | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar14 | (register, 0x4088, 8) | 0x7c8bdc | PTRADD@0x7c8be4, PTRADD@0x7c8bec, PTRADD@0x7c8bf4, PTRADD@0x7c8bfc, PTRADD@0x7c8c04, PT... |
| puVar10 | (register, 0x4078, 8) | 0x7c8bdc | PTRADD@0x7c8bdc, PTRADD@0x7c8be8, PTRADD@0x7c8bf0, PTRADD@0x7c8bf8, PTRADD@0x7c8c00, PT... |
| iVar11 | (register, 0x4080, 4) | 0x7c8bdc | INT_ADD@0x7c8be0 |
| lVar13 | (register, 0x4080, 8) | 0x7c8bcc | INT_ADD@0x7c8bcc |
| texture | (register, 0x40a0, 8) | 0x7c8d44 | COPY@0x7c8d44 |
| lVar7 | (register, 0x4050, 8) | 0x7c8ba4 | PTRADD@0x7c8ba4, INT_ADD@0x7c8cec |
| puVar8 | (register, 0x4060, 8) | 0x7c8ba4 | COPY@0x7c8bd8, PTRADD@0x7c8cf4 |
| lVar9 | (register, 0x4078, 8) | 0x7c8bcc | INT_ADD@0x7c8bcc |

### SSA Def-Use Graph

Nodes: 36 | Edges: 156

## Decompiler AST

Nodes: 638 | Edges: 637

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c8b14 | — |
| block_1 | BlockNode | B1 | 0x7c8b44 | — |
| block_2 | BlockNode | B2 | 0x7c8b58 | — |
| block_3 | BlockNode | B3 | 0x7c8b6c | — |
| block_4 | BlockNode | B4 | 0x7c8b78 | — |
| block_5 | BlockNode | B5 | 0x7c8b80 | — |
| block_6 | BlockNode | B6 | 0x7c8d38 | — |
| block_7 | BlockNode | B7 | 0x7c8b88 | — |
| block_8 | BlockNode | B8 | 0x7c8ba4 | — |
| block_9 | BlockNode | B9 | 0x7c8bc4 | — |
| block_10 | BlockNode | B10 | 0x7c8bb4 | — |
| block_11 | BlockNode | B11 | 0x7c8bcc | — |
| block_12 | BlockNode | B12 | 0x7c8bdc | — |
| block_13 | BlockNode | B13 | 0x7c8cec | — |
| block_14 | BlockNode | B14 | 0x7c8cfc | — |
| block_15 | BlockNode | B15 | 0x7c8d20 | — |
| block_16 | BlockNode | B16 | 0x7c8d44 | — |
| stmt_0 | StmtNode | call | 0x7c8b38 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (const, 0x40, 4), (const, 0x10, 4),... | — | — |
| stmt_2 | StmtNode | assignment | 0x7c8b38 | 1 |
| expr_3 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x1c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c8b38 | 2 |
| expr_5 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c8b40 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7c8b40 | 4 |
| expr_9 | ExprNode | None (ram, 0x7c8d44, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c8b40 | 5 |
| expr_11 | ExprNode | (unique, 0x1000006c, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7c8b50 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x10000084, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c8b50 | 7 |
| expr_15 | ExprNode | (unique, 0x10000084, 8) (ram, 0xdc7e90, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c8b54 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7c8b54 | 9 |
| expr_19 | ExprNode | None (ram, 0x7c8d38, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7c8b64 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_22 | StmtNode | assignment | 0x7c8b64 | 11 |
| expr_23 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c8b64 | 12 |
| expr_25 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x2e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7c8b64 | 13 |
| expr_27 | ExprNode | (unique, 0x100000bc, 8) (ram, 0xdc7ec8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c8b68 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x7c8b68 | 15 |
| expr_31 | ExprNode | None (ram, 0x7c8d38, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c8b74 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc7ec8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x7c8b74 | 17 |
| expr_35 | ExprNode | None (ram, 0x7c8d38, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x7c8b78 | 18 |
| expr_37 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7c8b78 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7c8b78 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x24, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c8b7c | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7c8b7c | 22 |
| expr_45 | ExprNode | None (ram, 0x7c8d38, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x7c8b80 | 23 |
| expr_47 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c8b80 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c8b80 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c8b84 | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x7c8b84 | 27 |
| expr_55 | ExprNode | None (ram, 0x7c8d38, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c8b90 | 28 |
| expr_57 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c8b98 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c8ba4 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_62 | StmtNode | load | 0x7c8ba4 | 31 |
| expr_63 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c8ba4 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c8ba4 | 33 |
| expr_67 | ExprNode | (register, 0x4060, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c8ba4 | 34 |
| expr_69 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c8ba4 | 35 |
| expr_71 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c8ba8 | 36 |
| expr_73 | ExprNode | (unique, 0x78c00, 4) (register, 0x4078, 4), (const, 0x20, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c8ba8 | 37 |
| expr_75 | ExprNode | (register, 0x4078, 8) (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c8ba8 | 38 |
| expr_77 | ExprNode | (register, 0x4078, 4) (unique, 0x100000cc, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c8ba8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000cc, 1) (unique, 0x4a300, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c8bb0 | 40 |
| expr_81 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5b, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7c8bb0 | 41 |
| expr_83 | ExprNode | None (ram, 0x7c8bc4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c8bb4 | 42 |
| expr_85 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000062, 8), (const, 0x3, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c8bb4 | 43 |
| expr_87 | ExprNode | (unique, 0x67600, 8) (unique, 0x1000004a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c8bb4 | 44 |
| expr_89 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c8bb4 | 45 |
| expr_91 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c8bb4 | 46 |
| expr_93 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffff800, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c8bb4 | 47 |
| expr_95 | ExprNode | (register, 0x4080, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c8bb4 | 48 |
| expr_97 | ExprNode | (unique, 0x1000004a, 4) (unique, 0x78c00, 4), (const, 0x7, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7c8bb4 | 49 |
| expr_99 | ExprNode | (unique, 0x10000062, 8) (register, 0x4078, 8), (const, 0xff, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7c8bb8 | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000074, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_102 | StmtNode | load | 0x7c8bb8 | 51 |
| expr_103 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0x100000cd, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c8bb8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0x863540, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c8bb8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000cd, 8) (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c8bbc | 54 |
| expr_109 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007c, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_110 | StmtNode | load | 0x7c8bbc | 55 |
| expr_111 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x100000d5, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c8bbc | 56 |
| expr_113 | ExprNode | (unique, 0x1000007c, 8) (const, 0x0, 8), (const, 0x863820, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c8bbc | 57 |
| expr_115 | ExprNode | (unique, 0x100000d5, 8) (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x7c8bc0 | 58 |
| expr_117 | ExprNode | None (ram, 0x7c8bcc, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c8bc4 | 59 |
| expr_119 | ExprNode | (register, 0x4078, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c8bc8 | 60 |
| expr_121 | ExprNode | (register, 0x4080, 8) (const, 0x4800, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c8bcc | 61 |
| expr_123 | ExprNode | (unique, 0x24100, 8) (register, 0x4078, 8), (register, 0x4080, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c8bcc | 62 |
| expr_125 | ExprNode | (register, 0x4078, 8) (register, 0x4078, 8), (register, 0x4078, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c8bcc | 63 |
| expr_127 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (register, 0x4080, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c8bd0 | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000bc, 8), (unique, 0x10000094, 8), (const... | — | — |
| stmt_130 | StmtNode | assignment | 0x7c8bd0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000094, 8) (unique, 0x24100, 8), (const, 0xf, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c8bd4 | 66 |
| expr_133 | ExprNode | (register, 0x4080, 4) (const, 0x10, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c8bd8 | 67 |
| expr_135 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4060, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c8bdc | 68 |
| expr_137 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffff1, 8), (c... | — | — |
| stmt_138 | StmtNode | load | 0x7c8bdc | 69 |
| expr_139 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7c8bdc | 70 |
| expr_141 | ExprNode | (register, 0x4078, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c8bdc | 71 |
| expr_143 | ExprNode | (register, 0x4088, 8) (unique, 0x100000c4, 8), (unique, 0x24100, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c8bdc | 72 |
| expr_145 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (unique, 0x78c00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c8bdc | 73 |
| expr_147 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c8bdc | 74 |
| expr_149 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c8be0 | 75 |
| expr_151 | ExprNode | (unique, 0x78c00, 4) (register, 0x4080, 4), (const, 0xffffffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c8be4 | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (register, 0x4088, 8), (const, 0xfffffffffffffff1, 8), (c... | — | — |
| stmt_154 | StmtNode | store | 0x7c8be4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c8be4 | 78 |
| expr_157 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0xa5, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c8be4 | 79 |
| expr_159 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0xa5, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c8be8 | 80 |
| expr_161 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffff2, 8), (c... | — | — |
| stmt_162 | StmtNode | load | 0x7c8be8 | 81 |
| expr_163 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c8bec | 82 |
| expr_165 | ExprNode | (unique, 0xcb00, 8) (register, 0x4088, 8), (const, 0xfffffffffffffff2, 8), (c... | — | — |
| stmt_166 | StmtNode | store | 0x7c8bec | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c8bec | 84 |
| expr_169 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0xab, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c8bec | 85 |
| expr_171 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0xab, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7c8bf0 | 86 |
| expr_173 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffff3, 8), (c... | — | — |
| stmt_174 | StmtNode | load | 0x7c8bf0 | 87 |
| expr_175 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c8bf4 | 88 |
| expr_177 | ExprNode | (unique, 0xcb00, 8) (register, 0x4088, 8), (const, 0xfffffffffffffff3, 8), (c... | — | — |
| stmt_178 | StmtNode | store | 0x7c8bf4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c8bf4 | 90 |
| expr_181 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0xb1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c8bf4 | 91 |
| expr_183 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0xb1, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c8bf8 | 92 |
| expr_185 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffff4, 8), (c... | — | — |
| stmt_186 | StmtNode | load | 0x7c8bf8 | 93 |
| expr_187 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c8bfc | 94 |
| expr_189 | ExprNode | (unique, 0xcb00, 8) (register, 0x4088, 8), (const, 0xfffffffffffffff4, 8), (c... | — | — |
| stmt_190 | StmtNode | store | 0x7c8bfc | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c8bfc | 96 |
| expr_193 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0xb7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c8bfc | 97 |
| expr_195 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0xb7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c8c00 | 98 |
| expr_197 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffff5, 8), (c... | — | — |
| stmt_198 | StmtNode | load | 0x7c8c00 | 99 |
| expr_199 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7c8c04 | 100 |
| expr_201 | ExprNode | (unique, 0xcb00, 8) (register, 0x4088, 8), (const, 0xfffffffffffffff5, 8), (c... | — | — |
| stmt_202 | StmtNode | store | 0x7c8c04 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c8c04 | 102 |
| expr_205 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0xbd, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7c8c04 | 103 |
| expr_207 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0xbd, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c8c08 | 104 |
| expr_209 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffff6, 8), (c... | — | — |
| stmt_210 | StmtNode | load | 0x7c8c08 | 105 |
| expr_211 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c8c0c | 106 |
| expr_213 | ExprNode | (unique, 0xcb00, 8) (register, 0x4088, 8), (const, 0xfffffffffffffff6, 8), (c... | — | — |
| stmt_214 | StmtNode | store | 0x7c8c0c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c8c0c | 108 |
| expr_217 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0xc3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7c8c0c | 109 |
| expr_219 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0xc3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7c8c10 | 110 |
| expr_221 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffff7, 8), (c... | — | — |
| stmt_222 | StmtNode | load | 0x7c8c10 | 111 |
| expr_223 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c8c14 | 112 |
| expr_225 | ExprNode | (unique, 0xcb00, 8) (register, 0x4088, 8), (const, 0xfffffffffffffff7, 8), (c... | — | — |
| stmt_226 | StmtNode | store | 0x7c8c14 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c8c14 | 114 |
| expr_229 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0xc9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c8c14 | 115 |
| expr_231 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0xc9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7c8c18 | 116 |
| expr_233 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_234 | StmtNode | load | 0x7c8c18 | 117 |
| expr_235 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c8c1c | 118 |
| expr_237 | ExprNode | (unique, 0xcb00, 8) (register, 0x4088, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_238 | StmtNode | store | 0x7c8c1c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c8c1c | 120 |
| expr_241 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0xcf, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7c8c1c | 121 |
| expr_243 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0xcf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c8c20 | 122 |
| expr_245 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_246 | StmtNode | load | 0x7c8c20 | 123 |
| expr_247 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c8c24 | 124 |
| expr_249 | ExprNode | (unique, 0xcb00, 8) (register, 0x4088, 8), (const, 0xfffffffffffffff9, 8), (c... | — | — |
| stmt_250 | StmtNode | store | 0x7c8c24 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c8c24 | 126 |
| expr_253 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0xd5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c8c24 | 127 |
| expr_255 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0xd5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c8c28 | 128 |
| expr_257 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_258 | StmtNode | load | 0x7c8c28 | 129 |
| expr_259 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7c8c2c | 130 |
| expr_261 | ExprNode | (unique, 0xcb00, 8) (register, 0x4088, 8), (const, 0xfffffffffffffffa, 8), (c... | — | — |
| stmt_262 | StmtNode | store | 0x7c8c2c | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c8c2c | 132 |
| expr_265 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0xdb, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7c8c2c | 133 |
| expr_267 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0xdb, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c8c30 | 134 |
| expr_269 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_270 | StmtNode | load | 0x7c8c30 | 135 |
| expr_271 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c8c34 | 136 |
| expr_273 | ExprNode | (unique, 0xcb00, 8) (register, 0x4088, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_274 | StmtNode | store | 0x7c8c34 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7c8c34 | 138 |
| expr_277 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0xe1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c8c34 | 139 |
| expr_279 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0xe1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c8c38 | 140 |
| expr_281 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_282 | StmtNode | load | 0x7c8c38 | 141 |
| expr_283 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7c8c3c | 142 |
| expr_285 | ExprNode | (unique, 0xcb00, 8) (register, 0x4088, 8), (const, 0xfffffffffffffffc, 8), (c... | — | — |
| stmt_286 | StmtNode | store | 0x7c8c3c | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c8c3c | 144 |
| expr_289 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0xe7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c8c3c | 145 |
| expr_291 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0xe7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7c8c40 | 146 |
| expr_293 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_294 | StmtNode | load | 0x7c8c40 | 147 |
| expr_295 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c8c44 | 148 |
| expr_297 | ExprNode | (unique, 0xcb00, 8) (register, 0x4088, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_298 | StmtNode | store | 0x7c8c44 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c8c44 | 150 |
| expr_301 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0xed, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c8c44 | 151 |
| expr_303 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0xed, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c8c48 | 152 |
| expr_305 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_306 | StmtNode | load | 0x7c8c48 | 153 |
| expr_307 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7c8c4c | 154 |
| expr_309 | ExprNode | (unique, 0xcb00, 8) (register, 0x4088, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_310 | StmtNode | store | 0x7c8c4c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c8c4c | 156 |
| expr_313 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0xf3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7c8c4c | 157 |
| expr_315 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0xf3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c8c50 | 158 |
| expr_317 | ExprNode | (unique, 0xcb00, 8) (register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_318 | StmtNode | load | 0x7c8c50 | 159 |
| expr_319 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c8c54 | 160 |
| expr_321 | ExprNode | (unique, 0xcb00, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_322 | StmtNode | store | 0x7c8c54 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x7c8c54 | 162 |
| expr_325 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0xf9, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c8c54 | 163 |
| expr_327 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0xf9, 4) | — | — |
| stmt_328 | StmtNode | load | 0x7c8c58 | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_330 | StmtNode | store | 0x7c8c5c | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (register, 0x4088, 8), (unique, 0x4a100, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c8c5c | 166 |
| expr_333 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0xff, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c8c5c | 167 |
| expr_335 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0xff, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c8c60 | 168 |
| expr_337 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | load | 0x7c8c60 | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7c8c64 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | store | 0x7c8c64 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c8c64 | 172 |
| expr_345 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x105, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7c8c64 | 173 |
| expr_347 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x105, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7c8c68 | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | load | 0x7c8c68 | 175 |
| expr_351 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c8c6c | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | store | 0x7c8c6c | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x7c8c6c | 178 |
| expr_357 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x10b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c8c6c | 179 |
| expr_359 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x10b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c8c70 | 180 |
| expr_361 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | load | 0x7c8c70 | 181 |
| expr_363 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c8c74 | 182 |
| expr_365 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_366 | StmtNode | store | 0x7c8c74 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c8c74 | 184 |
| expr_369 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x111, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c8c74 | 185 |
| expr_371 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x111, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7c8c78 | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_374 | StmtNode | load | 0x7c8c78 | 187 |
| expr_375 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c8c7c | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | store | 0x7c8c7c | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c8c7c | 190 |
| expr_381 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x117, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c8c7c | 191 |
| expr_383 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x117, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c8c80 | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_386 | StmtNode | load | 0x7c8c80 | 193 |
| expr_387 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7c8c84 | 194 |
| expr_389 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_390 | StmtNode | store | 0x7c8c84 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c8c84 | 196 |
| expr_393 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x11d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7c8c84 | 197 |
| expr_395 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x11d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c8c88 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_398 | StmtNode | load | 0x7c8c88 | 199 |
| expr_399 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c8c8c | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_402 | StmtNode | store | 0x7c8c8c | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x7c8c8c | 202 |
| expr_405 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x123, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c8c8c | 203 |
| expr_407 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x123, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c8c90 | 204 |
| expr_409 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_410 | StmtNode | load | 0x7c8c90 | 205 |
| expr_411 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7c8c94 | 206 |
| expr_413 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | store | 0x7c8c94 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c8c94 | 208 |
| expr_417 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x129, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c8c94 | 209 |
| expr_419 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x129, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7c8c98 | 210 |
| expr_421 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_422 | StmtNode | load | 0x7c8c98 | 211 |
| expr_423 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c8c9c | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_426 | StmtNode | store | 0x7c8c9c | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c8c9c | 214 |
| expr_429 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x12f, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c8c9c | 215 |
| expr_431 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x12f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c8ca0 | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_434 | StmtNode | load | 0x7c8ca0 | 217 |
| expr_435 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7c8ca4 | 218 |
| expr_437 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_438 | StmtNode | store | 0x7c8ca4 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c8ca4 | 220 |
| expr_441 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x135, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7c8ca4 | 221 |
| expr_443 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x135, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c8ca8 | 222 |
| expr_445 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_446 | StmtNode | load | 0x7c8ca8 | 223 |
| expr_447 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c8cac | 224 |
| expr_449 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_450 | StmtNode | store | 0x7c8cac | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x7c8cac | 226 |
| expr_453 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x13b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c8cac | 227 |
| expr_455 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x13b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c8cb0 | 228 |
| expr_457 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_458 | StmtNode | load | 0x7c8cb0 | 229 |
| expr_459 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c8cb4 | 230 |
| expr_461 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_462 | StmtNode | store | 0x7c8cb4 | 231 |
| expr_463 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_464 | StmtNode | assignment | 0x7c8cb4 | 232 |
| expr_465 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x141, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x7c8cb4 | 233 |
| expr_467 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x141, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7c8cb8 | 234 |
| expr_469 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_470 | StmtNode | load | 0x7c8cb8 | 235 |
| expr_471 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7c8cbc | 236 |
| expr_473 | ExprNode | (unique, 0xbc00, 8) (register, 0x4088, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_474 | StmtNode | store | 0x7c8cbc | 237 |
| expr_475 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x7c8cbc | 238 |
| expr_477 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x147, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7c8cbc | 239 |
| expr_479 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x147, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7c8cc0 | 240 |
| expr_481 | ExprNode | (unique, 0xbc00, 8) (register, 0x4078, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c8b38 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((const, 0x40, 4), (const, 0x10, 4), (const, 0x20, 4), (const, 0x1504, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (const, 0x40, 4), (const, 0x10, 4), (const, 0x2... | inferred |
| 1 | 0x7c8b38 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x1c, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x1c, 4) | inferred |
| 2 | 0x7c8b38 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x1c, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x1c, 4) | inferred |
| 3 | 0x7c8b40 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7c8b40 | if ((unique, 0x31600, 1)) goto (ram, 0x7c8d44, 1) |  | (ram, 0x7c8d44, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x7c8b40 | (unique, 0x1000006c, 8) = copy((const, 0x0, 8)) | (unique, 0x1000006c, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x7c8b50 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000084, 8) | exact |
| 7 | 0x7c8b50 | (unique, 0x10000084, 8) = ptrsub((ram, 0xdc7e90, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (ram, 0xdc7e90, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7c8b54 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7c8b54 | if ((unique, 0x31600, 1)) goto (ram, 0x7c8d38, 1) |  | (ram, 0x7c8d38, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7c8b64 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 11 | 0x7c8b64 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x2e, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x2e, 4) | inferred |
| 12 | 0x7c8b64 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x2e, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x2e, 4) | inferred |
| 13 | 0x7c8b64 | (unique, 0x100000bc, 8) = copy((ram, 0xdc7ec8, 8)) | (unique, 0x100000bc, 8) | (ram, 0xdc7ec8, 8) | inferred |
| 14 | 0x7c8b68 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7c8b68 | if ((unique, 0x31600, 1)) goto (ram, 0x7c8d38, 1) |  | (ram, 0x7c8d38, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x7c8b74 | (unique, 0x31600, 1) = int_equal((ram, 0xdc7ec8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc7ec8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7c8b74 | if ((unique, 0x31600, 1)) goto (ram, 0x7c8d38, 1) |  | (ram, 0x7c8d38, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x7c8b78 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x7c8b78 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 20 | 0x7c8b78 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x24, 8) | inferred |
| 21 | 0x7c8b7c | (unique, 0x31500, 1) = int_equal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 22 | 0x7c8b7c | if ((unique, 0x31500, 1)) goto (ram, 0x7c8d38, 1) |  | (ram, 0x7c8d38, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x7c8b80 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x7c8b80 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 25 | 0x7c8b80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 26 | 0x7c8b84 | (unique, 0x31500, 1) = int_equal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x7c8b84 | if ((unique, 0x31500, 1)) goto (ram, 0x7c8d38, 1) |  | (ram, 0x7c8d38, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x7c8b90 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 29 | 0x7c8b98 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 30 | 0x7c8ba4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 31 | 0x7c8ba4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x7c8ba4 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 33 | 0x7c8ba4 | (register, 0x4060, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4060, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x7c8ba4 | (ram, 0xdc7ec8, 8) = phi((ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8) | inferred |
| 35 | 0x7c8ba4 | (ram, 0xdc7e90, 8) = phi((ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8) | inferred |
| 36 | 0x7c8ba8 | (unique, 0x78c00, 4) = (register, 0x4078, 4) - (const, 0x20, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0x20, 4) | exact |
| 37 | 0x7c8ba8 | (register, 0x4078, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4078, 8) | (unique, 0x78c00, 4) | inferred |
| 38 | 0x7c8ba8 | (register, 0x4078, 4) = int_zext((unique, 0x100000cc, 1)) | (register, 0x4078, 4) | (unique, 0x100000cc, 1) | inferred |
| 39 | 0x7c8ba8 | (unique, 0x100000cc, 1) = cast((unique, 0x4a300, 1)) | (unique, 0x100000cc, 1) | (unique, 0x4a300, 1) | inferred |
| 40 | 0x7c8bb0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5b, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5b, 4) | inferred |
| 41 | 0x7c8bb0 | if ((unique, 0x1d00, 1)) goto (ram, 0x7c8bc4, 1) |  | (ram, 0x7c8bc4, 1), (unique, 0x1d00, 1) | inferred |
| 42 | 0x7c8bb4 | (unique, 0x67500, 8) = int_left((unique, 0x10000062, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (unique, 0x10000062, 8), (const, 0x3, 8) | inferred |
| 43 | 0x7c8bb4 | (unique, 0x67600, 8) = int_zext((unique, 0x1000004a, 4)) | (unique, 0x67600, 8) | (unique, 0x1000004a, 4) | inferred |
| 44 | 0x7c8bb4 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 45 | 0x7c8bb4 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 46 | 0x7c8bb4 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffff800, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffff800, 8) | inferred |
| 47 | 0x7c8bb4 | (register, 0x4080, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4080, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 48 | 0x7c8bb4 | (unique, 0x1000004a, 4) = int_right((unique, 0x78c00, 4), (const, 0x7, 8)) | (unique, 0x1000004a, 4) | (unique, 0x78c00, 4), (const, 0x7, 8) | inferred |
| 49 | 0x7c8bb4 | (unique, 0x10000062, 8) = int_and((register, 0x4078, 8), (const, 0xff, 8)) | (unique, 0x10000062, 8) | (register, 0x4078, 8), (const, 0xff, 8) | inferred |
| 50 | 0x7c8bb8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000074, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000074, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 51 | 0x7c8bb8 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0x100000cd, 8) | exact |
| 52 | 0x7c8bb8 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0x863540, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0x863540, 8) | inferred |
| 53 | 0x7c8bb8 | (unique, 0x100000cd, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000cd, 8) | (unique, 0xe300, 8) | inferred |
| 54 | 0x7c8bbc | (unique, 0xe300, 8) = ptradd((unique, 0x1000007c, 8), (register, 0x4080, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007c, 8), (register, 0x4080, 8), (const, 0x1, 8) | inferred |
| 55 | 0x7c8bbc | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x100000d5, 8) | exact |
| 56 | 0x7c8bbc | (unique, 0x1000007c, 8) = ptrsub((const, 0x0, 8), (const, 0x863820, 8)) | (unique, 0x1000007c, 8) | (const, 0x0, 8), (const, 0x863820, 8) | inferred |
| 57 | 0x7c8bbc | (unique, 0x100000d5, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000d5, 8) | (unique, 0xe300, 8) | inferred |
| 58 | 0x7c8bc0 | branch((ram, 0x7c8bcc, 1)) |  | (ram, 0x7c8bcc, 1) | inferred |
| 59 | 0x7c8bc4 | (register, 0x4078, 8) = copy((const, 0x0, 8)) | (register, 0x4078, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x7c8bc8 | (register, 0x4080, 8) = copy((const, 0x4800, 8)) | (register, 0x4080, 8) | (const, 0x4800, 8) | inferred |
| 61 | 0x7c8bcc | (unique, 0x24100, 8) = (register, 0x4078, 8) + (register, 0x4080, 8) | (unique, 0x24100, 8) | (register, 0x4078, 8), (register, 0x4080, 8) | exact |
| 62 | 0x7c8bcc | (register, 0x4078, 8) = phi((register, 0x4078, 8), (register, 0x4078, 8)) | (register, 0x4078, 8) | (register, 0x4078, 8), (register, 0x4078, 8) | inferred |
| 63 | 0x7c8bcc | (register, 0x4080, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 64 | 0x7c8bd0 | (unique, 0x24100, 8) = ptradd((unique, 0x100000bc, 8), (unique, 0x10000094, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000bc, 8), (unique, 0x10000094, 8), (const, 0x1, 8) | inferred |
| 65 | 0x7c8bd0 | (unique, 0x10000094, 8) = (unique, 0x24100, 8) + (const, 0xf, 8) | (unique, 0x10000094, 8) | (unique, 0x24100, 8), (const, 0xf, 8) | exact |
| 66 | 0x7c8bd4 | (register, 0x4080, 4) = copy((const, 0x10, 4)) | (register, 0x4080, 4) | (const, 0x10, 4) | inferred |
| 67 | 0x7c8bd8 | (unique, 0x100000c4, 8) = copy((register, 0x4060, 8)) | (unique, 0x100000c4, 8) | (register, 0x4060, 8) | inferred |
| 68 | 0x7c8bdc | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8) | inferred |
| 69 | 0x7c8bdc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 70 | 0x7c8bdc | (register, 0x4078, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4078, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 71 | 0x7c8bdc | (register, 0x4088, 8) = phi((unique, 0x100000c4, 8), (unique, 0x24100, 8)) | (register, 0x4088, 8) | (unique, 0x100000c4, 8), (unique, 0x24100, 8) | inferred |
| 72 | 0x7c8bdc | (register, 0x4080, 4) = phi((register, 0x4080, 4), (unique, 0x78c00, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (unique, 0x78c00, 4) | inferred |
| 73 | 0x7c8bdc | (ram, 0xdc7ec8, 8) = phi((ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8) | inferred |
| 74 | 0x7c8bdc | (ram, 0xdc7e90, 8) = phi((ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8) | inferred |
| 75 | 0x7c8be0 | (unique, 0x78c00, 4) = (register, 0x4080, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4080, 4), (const, 0xffffffff, 4) | exact |
| 76 | 0x7c8be4 | (unique, 0xcb00, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffff1, 8), (const, 0x1, 8) | inferred |
| 77 | 0x7c8be4 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 78 | 0x7c8be4 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0xa5, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0xa5, 4) | inferred |
| 79 | 0x7c8be4 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0xa5, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0xa5, 4) | inferred |
| 80 | 0x7c8be8 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 81 | 0x7c8be8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 82 | 0x7c8bec | (unique, 0xcb00, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffff2, 8), (const, 0x1, 8) | inferred |
| 83 | 0x7c8bec | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 84 | 0x7c8bec | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0xab, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0xab, 4) | inferred |
| 85 | 0x7c8bec | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0xab, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0xab, 4) | inferred |
| 86 | 0x7c8bf0 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 87 | 0x7c8bf0 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 88 | 0x7c8bf4 | (unique, 0xcb00, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffff3, 8), (const, 0x1, 8) | inferred |
| 89 | 0x7c8bf4 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 90 | 0x7c8bf4 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0xb1, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0xb1, 4) | inferred |
| 91 | 0x7c8bf4 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0xb1, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0xb1, 4) | inferred |
| 92 | 0x7c8bf8 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 93 | 0x7c8bf8 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 94 | 0x7c8bfc | (unique, 0xcb00, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 95 | 0x7c8bfc | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 96 | 0x7c8bfc | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0xb7, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0xb7, 4) | inferred |
| 97 | 0x7c8bfc | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0xb7, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0xb7, 4) | inferred |
| 98 | 0x7c8c00 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8) | inferred |
| 99 | 0x7c8c00 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 100 | 0x7c8c04 | (unique, 0xcb00, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffff5, 8), (const, 0x1, 8) | inferred |
| 101 | 0x7c8c04 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 102 | 0x7c8c04 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0xbd, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0xbd, 4) | inferred |
| 103 | 0x7c8c04 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0xbd, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0xbd, 4) | inferred |
| 104 | 0x7c8c08 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 105 | 0x7c8c08 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 106 | 0x7c8c0c | (unique, 0xcb00, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffff6, 8), (const, 0x1, 8) | inferred |
| 107 | 0x7c8c0c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 108 | 0x7c8c0c | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0xc3, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0xc3, 4) | inferred |
| 109 | 0x7c8c0c | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0xc3, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0xc3, 4) | inferred |
| 110 | 0x7c8c10 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 111 | 0x7c8c10 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 112 | 0x7c8c14 | (unique, 0xcb00, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffff7, 8), (const, 0x1, 8) | inferred |
| 113 | 0x7c8c14 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 114 | 0x7c8c14 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0xc9, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0xc9, 4) | inferred |
| 115 | 0x7c8c14 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0xc9, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0xc9, 4) | inferred |
| 116 | 0x7c8c18 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 117 | 0x7c8c18 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 118 | 0x7c8c1c | (unique, 0xcb00, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffff8, 8), (const, 0x1, 8) | inferred |
| 119 | 0x7c8c1c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 120 | 0x7c8c1c | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0xcf, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0xcf, 4) | inferred |
| 121 | 0x7c8c1c | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0xcf, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0xcf, 4) | inferred |
| 122 | 0x7c8c20 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 123 | 0x7c8c20 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 124 | 0x7c8c24 | (unique, 0xcb00, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffff9, 8), (const, 0x1, 8) | inferred |
| 125 | 0x7c8c24 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 126 | 0x7c8c24 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0xd5, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0xd5, 4) | inferred |
| 127 | 0x7c8c24 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0xd5, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0xd5, 4) | inferred |
| 128 | 0x7c8c28 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 129 | 0x7c8c28 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 130 | 0x7c8c2c | (unique, 0xcb00, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffffa, 8), (const, 0x1, 8) | inferred |
| 131 | 0x7c8c2c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 132 | 0x7c8c2c | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0xdb, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0xdb, 4) | inferred |
| 133 | 0x7c8c2c | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0xdb, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0xdb, 4) | inferred |
| 134 | 0x7c8c30 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 135 | 0x7c8c30 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 136 | 0x7c8c34 | (unique, 0xcb00, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffffb, 8), (const, 0x1, 8) | inferred |
| 137 | 0x7c8c34 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 138 | 0x7c8c34 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0xe1, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0xe1, 4) | inferred |
| 139 | 0x7c8c34 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0xe1, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0xe1, 4) | inferred |
| 140 | 0x7c8c38 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 141 | 0x7c8c38 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 142 | 0x7c8c3c | (unique, 0xcb00, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 143 | 0x7c8c3c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 144 | 0x7c8c3c | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0xe7, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0xe7, 4) | inferred |
| 145 | 0x7c8c3c | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0xe7, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0xe7, 4) | inferred |
| 146 | 0x7c8c40 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 147 | 0x7c8c40 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 148 | 0x7c8c44 | (unique, 0xcb00, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 149 | 0x7c8c44 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 150 | 0x7c8c44 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0xed, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0xed, 4) | inferred |
| 151 | 0x7c8c44 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0xed, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0xed, 4) | inferred |
| 152 | 0x7c8c48 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 153 | 0x7c8c48 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 154 | 0x7c8c4c | (unique, 0xcb00, 8) = ptradd((register, 0x4088, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4088, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 155 | 0x7c8c4c | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 156 | 0x7c8c4c | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0xf3, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0xf3, 4) | inferred |
| 157 | 0x7c8c4c | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0xf3, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0xf3, 4) | inferred |
| 158 | 0x7c8c50 | (unique, 0xcb00, 8) = ptradd((register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4078, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 159 | 0x7c8c50 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 160 | 0x7c8c54 | (unique, 0xcb00, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 161 | 0x7c8c54 | *((unique, 0xcb00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1) | exact |
| 162 | 0x7c8c54 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0xf9, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0xf9, 4) | inferred |
| 163 | 0x7c8c54 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0xf9, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0xf9, 4) | inferred |
| 164 | 0x7c8c58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 165 | 0x7c8c5c | *((register, 0x4088, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4088, 8), (unique, 0x4a100, 1) | exact |
| 166 | 0x7c8c5c | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0xff, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0xff, 4) | inferred |
| 167 | 0x7c8c5c | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0xff, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0xff, 4) | inferred |
| 168 | 0x7c8c60 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 169 | 0x7c8c60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x7c8c64 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 171 | 0x7c8c64 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 172 | 0x7c8c64 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x105, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x105, 4) | inferred |
| 173 | 0x7c8c64 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x105, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x105, 4) | inferred |
| 174 | 0x7c8c68 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 175 | 0x7c8c68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 176 | 0x7c8c6c | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 177 | 0x7c8c6c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 178 | 0x7c8c6c | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x10b, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x10b, 4) | inferred |
| 179 | 0x7c8c6c | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x10b, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x10b, 4) | inferred |
| 180 | 0x7c8c70 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 181 | 0x7c8c70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x7c8c74 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 183 | 0x7c8c74 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 184 | 0x7c8c74 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x111, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x111, 4) | inferred |
| 185 | 0x7c8c74 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x111, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x111, 4) | inferred |
| 186 | 0x7c8c78 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 187 | 0x7c8c78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 188 | 0x7c8c7c | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 189 | 0x7c8c7c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 190 | 0x7c8c7c | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x117, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x117, 4) | inferred |
| 191 | 0x7c8c7c | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x117, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x117, 4) | inferred |
| 192 | 0x7c8c80 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 193 | 0x7c8c80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x7c8c84 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 195 | 0x7c8c84 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 196 | 0x7c8c84 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x11d, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x11d, 4) | inferred |
| 197 | 0x7c8c84 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x11d, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x11d, 4) | inferred |
| 198 | 0x7c8c88 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 199 | 0x7c8c88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 200 | 0x7c8c8c | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 201 | 0x7c8c8c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 202 | 0x7c8c8c | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x123, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x123, 4) | inferred |
| 203 | 0x7c8c8c | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x123, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x123, 4) | inferred |
| 204 | 0x7c8c90 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 205 | 0x7c8c90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x7c8c94 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 207 | 0x7c8c94 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 208 | 0x7c8c94 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x129, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x129, 4) | inferred |
| 209 | 0x7c8c94 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x129, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x129, 4) | inferred |
| 210 | 0x7c8c98 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 211 | 0x7c8c98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 212 | 0x7c8c9c | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 213 | 0x7c8c9c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 214 | 0x7c8c9c | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x12f, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x12f, 4) | inferred |
| 215 | 0x7c8c9c | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x12f, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x12f, 4) | inferred |
| 216 | 0x7c8ca0 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 217 | 0x7c8ca0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 218 | 0x7c8ca4 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 219 | 0x7c8ca4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 220 | 0x7c8ca4 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x135, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x135, 4) | inferred |
| 221 | 0x7c8ca4 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x135, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x135, 4) | inferred |
| 222 | 0x7c8ca8 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 223 | 0x7c8ca8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 224 | 0x7c8cac | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 225 | 0x7c8cac | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 226 | 0x7c8cac | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x13b, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x13b, 4) | inferred |
| 227 | 0x7c8cac | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x13b, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x13b, 4) | inferred |
| 228 | 0x7c8cb0 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 229 | 0x7c8cb0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 230 | 0x7c8cb4 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 231 | 0x7c8cb4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 232 | 0x7c8cb4 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x141, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x141, 4) | inferred |
| 233 | 0x7c8cb4 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x141, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x141, 4) | inferred |
| 234 | 0x7c8cb8 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 235 | 0x7c8cb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 236 | 0x7c8cbc | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 237 | 0x7c8cbc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 238 | 0x7c8cbc | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x147, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x147, 4) | inferred |
| 239 | 0x7c8cbc | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x147, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x147, 4) | inferred |
| 240 | 0x7c8cc0 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 241 | 0x7c8cc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 242 | 0x7c8cc4 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 243 | 0x7c8cc4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 244 | 0x7c8cc4 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x14d, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x14d, 4) | inferred |
| 245 | 0x7c8cc4 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x14d, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x14d, 4) | inferred |
| 246 | 0x7c8cc8 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 247 | 0x7c8cc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 248 | 0x7c8ccc | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 249 | 0x7c8ccc | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 250 | 0x7c8ccc | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x153, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x153, 4) | inferred |
| 251 | 0x7c8ccc | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x153, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x153, 4) | inferred |
| 252 | 0x7c8cd0 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 253 | 0x7c8cd0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 254 | 0x7c8cd4 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 255 | 0x7c8cd4 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 256 | 0x7c8cd4 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x159, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x159, 4) | inferred |
| 257 | 0x7c8cd4 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x159, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x159, 4) | inferred |
| 258 | 0x7c8cd8 | (unique, 0xbc00, 8) = ptradd((register, 0x4078, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4078, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 259 | 0x7c8cd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 260 | 0x7c8cdc | (unique, 0x24100, 8) = ptradd((register, 0x4078, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4078, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 261 | 0x7c8ce0 | (unique, 0xbc00, 8) = ptradd((register, 0x4088, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4088, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 262 | 0x7c8ce0 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 263 | 0x7c8ce0 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x166, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x166, 4) | inferred |
| 264 | 0x7c8ce0 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x166, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x166, 4) | inferred |
| 265 | 0x7c8ce4 | (unique, 0x24100, 8) = ptradd((register, 0x4088, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4088, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 266 | 0x7c8ce8 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 267 | 0x7c8ce8 | if ((unique, 0x31300, 1)) goto (ram, 0x7c8bdc, 1) |  | (ram, 0x7c8bdc, 1), (unique, 0x31300, 1) | inferred |
| 268 | 0x7c8cec | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 269 | 0x7c8cf0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x8, 8) | inferred |
| 270 | 0x7c8cf4 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 271 | 0x7c8cf8 | if ((register, 0x108, 1)) goto (ram, 0x7c8ba4, 1) |  | (ram, 0x7c8ba4, 1), (register, 0x108, 1) | inferred |
| 272 | 0x7c8d00 | (ram, 0x329db0, 8)((register, 0x4000, 8)) |  | (ram, 0x329db0, 8), (register, 0x4000, 8) | inferred |
| 273 | 0x7c8d00 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x18c, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x18c, 4) | inferred |
| 274 | 0x7c8d00 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x18c, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x18c, 4) | inferred |
| 275 | 0x7c8d04 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 276 | 0x7c8d04 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 277 | 0x7c8d0c | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x200, 2) | inferred |
| 278 | 0x7c8d10 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 279 | 0x7c8d10 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x195, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x195, 4) | inferred |
| 280 | 0x7c8d10 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x195, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x195, 4) | inferred |
| 281 | 0x7c8d10 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 282 | 0x7c8d14 | (register, 0x4000, 8) = (ram, 0x31f950, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31f950, 8), (register, 0x4000, 8) | inferred |
| 283 | 0x7c8d14 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x197, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x197, 4) | inferred |
| 284 | 0x7c8d14 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x197, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x197, 4) | inferred |
| 285 | 0x7c8d1c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x7c8d1c | if ((unique, 0x31600, 1)) goto (ram, 0x7c8d44, 1) |  | (ram, 0x7c8d44, 1), (unique, 0x31600, 1) | inferred |
| 287 | 0x7c8d28 | (ram, 0x325fc0, 8)((register, 0x4000, 8), (unique, 0x100000dd, 8)) |  | (ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x100000dd, 8) | inferred |
| 288 | 0x7c8d28 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x19e, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x19e, 4) | inferred |
| 289 | 0x7c8d28 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x19e, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x19e, 4) | inferred |
| 290 | 0x7c8d28 | (unique, 0x100000dd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8) | inferred |
| 291 | 0x7c8d30 | *((unique, 0x100000e5, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x1, 1) | exact |
| 292 | 0x7c8d30 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x1a2, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x1a2, 4) | inferred |
| 293 | 0x7c8d30 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x1a2, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x1a2, 4) | inferred |
| 294 | 0x7c8d30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 295 | 0x7c8d30 | (unique, 0x100000e5, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000e5, 8) | (unique, 0xbc00, 8) | inferred |
| 296 | 0x7c8d34 | branch((ram, 0x7c8d44, 1)) |  | (ram, 0x7c8d44, 1) | inferred |
| 297 | 0x7c8d38 | (ram, 0xdc7ec8, 8) = phi((ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8), (ram, 0... | inferred |
| 298 | 0x7c8d38 | (ram, 0xdc7e90, 8) = phi((ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8), (ram, 0... | inferred |
| 299 | 0x7c8d3c | (ram, 0x31a780, 8)((register, 0x4000, 8)) |  | (ram, 0x31a780, 8), (register, 0x4000, 8) | inferred |
| 300 | 0x7c8d3c | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x1ba, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x1ba, 4) | inferred |
| 301 | 0x7c8d3c | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x1ba, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x1ba, 4) | inferred |
| 302 | 0x7c8d40 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 303 | 0x7c8d44 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 304 | 0x7c8d44 | (register, 0x40a0, 8) = phi((unique, 0x1000006c, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x1000006c, 8), (register, 0x4000, 8), (register, 0x4000, ... | inferred |
| 305 | 0x7c8d44 | (ram, 0xdc7ec8, 8) = phi((ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8), (ram, 0xdc7ec8, 8), (ram, 0... | inferred |
| 306 | 0x7c8d44 | (ram, 0xdc7e90, 8) = phi((ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8), (ram, 0xdc7e90, 8), (ram, 0... | inferred |
| 307 | 0x7c8d54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 308 | 0x7c8d54 | (ram, 0xdc7ec8, 8) = copy((ram, 0xdc7ec8, 8)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8) | inferred |
| 309 | 0x7c8d54 | (ram, 0xdc7e90, 8) = copy((ram, 0xdc7e90, 8)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8b14\n0x7c8b40"]
    BB1["Block 1\n0x7c8b44\n0x7c8b54"]
    BB2["Block 2\n0x7c8b58\n0x7c8b68"]
    BB3["Block 3\n0x7c8b6c\n0x7c8b74"]
    BB4["Block 4\n0x7c8b78\n0x7c8b7c"]
    BB5["Block 5\n0x7c8b80\n0x7c8b84"]
    BB6["Block 6\n0x7c8d38\n0x7c8d40"]
    BB7["Block 7\n0x7c8b88\n0x7c8ba0"]
    BB8["Block 8\n0x7c8ba4\n0x7c8bb0"]
    BB9["Block 9\n0x7c8bc4\n0x7c8bc8"]
    BB10["Block 10\n0x7c8bb4\n0x7c8bc0"]
    BB11["Block 11\n0x7c8bcc\n0x7c8bd8"]
    BB12["Block 12\n0x7c8bdc\n0x7c8ce8"]
    BB13["Block 13\n0x7c8cec\n0x7c8cf8"]
    BB14["Block 14\n0x7c8cfc\n0x7c8d1c"]
    BB15["Block 15\n0x7c8d20\n0x7c8d34"]
    BB16["Block 16\n0x7c8d44\n0x7c8d54"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB16
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB8
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8b14 | 0x7c8b40 | 0 | 2 |
| 1 | 0x7c8b44 | 0x7c8b54 | 1 | 2 |
| 2 | 0x7c8b58 | 0x7c8b68 | 1 | 2 |
| 3 | 0x7c8b6c | 0x7c8b74 | 1 | 2 |
| 4 | 0x7c8b78 | 0x7c8b7c | 1 | 2 |
| 5 | 0x7c8b80 | 0x7c8b84 | 1 | 2 |
| 6 | 0x7c8d38 | 0x7c8d40 | 5 | 1 |
| 7 | 0x7c8b88 | 0x7c8ba0 | 1 | 1 |
| 8 | 0x7c8ba4 | 0x7c8bb0 | 2 | 2 |
| 9 | 0x7c8bc4 | 0x7c8bc8 | 1 | 1 |
| 10 | 0x7c8bb4 | 0x7c8bc0 | 1 | 1 |
| 11 | 0x7c8bcc | 0x7c8bd8 | 2 | 1 |
| 12 | 0x7c8bdc | 0x7c8ce8 | 2 | 2 |
| 13 | 0x7c8cec | 0x7c8cf8 | 1 | 2 |
| 14 | 0x7c8cfc | 0x7c8d1c | 1 | 2 |
| 15 | 0x7c8d20 | 0x7c8d34 | 1 | 1 |
| 16 | 0x7c8d44 | 0x7c8d54 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7c8b14\n0x7c8b43"]
    BB1["Block 1\n0x7c8b44\n0x7c8b57"]
    BB2["Block 2\n0x7c8b58\n0x7c8b6b"]
    BB3["Block 3\n0x7c8b6c\n0x7c8b77"]
    BB4["Block 4\n0x7c8b78\n0x7c8b7f"]
    BB5["Block 5\n0x7c8b80\n0x7c8b87"]
    BB6["Block 6\n0x7c8b88\n0x7c8ba3"]
    BB7["Block 7\n0x7c8ba4\n0x7c8bb3"]
    BB8["Block 8\n0x7c8bb4\n0x7c8bc3"]
    BB9["Block 9\n0x7c8bc4\n0x7c8bcb"]
    BB10["Block 10\n0x7c8bcc\n0x7c8bdb"]
    BB11["Block 11\n0x7c8bdc\n0x7c8ceb"]
    BB12["Block 12\n0x7c8cec\n0x7c8cfb"]
    BB13["Block 13\n0x7c8cfc\n0x7c8d1f"]
    BB14["Block 14\n0x7c8d20\n0x7c8d37"]
    BB15["Block 15\n0x7c8d38\n0x7c8d43"]
    BB16["Block 16\n0x7c8d44\n0x7c8d57"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB7
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c8b14 | 0x7c8b43 | 12 |
| 1 | 0x7c8b44 | 0x7c8b57 | 5 |
| 2 | 0x7c8b58 | 0x7c8b6b | 5 |
| 3 | 0x7c8b6c | 0x7c8b77 | 3 |
| 4 | 0x7c8b78 | 0x7c8b7f | 2 |
| 5 | 0x7c8b80 | 0x7c8b87 | 2 |
| 6 | 0x7c8b88 | 0x7c8ba3 | 7 |
| 7 | 0x7c8ba4 | 0x7c8bb3 | 4 |
| 8 | 0x7c8bb4 | 0x7c8bc3 | 4 |
| 9 | 0x7c8bc4 | 0x7c8bcb | 2 |
| 10 | 0x7c8bcc | 0x7c8bdb | 4 |
| 11 | 0x7c8bdc | 0x7c8ceb | 68 |
| 12 | 0x7c8cec | 0x7c8cfb | 4 |
| 13 | 0x7c8cfc | 0x7c8d1f | 9 |
| 14 | 0x7c8d20 | 0x7c8d37 | 6 |
| 15 | 0x7c8d38 | 0x7c8d43 | 3 |
| 16 | 0x7c8d44 | 0x7c8d57 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlateText | char * |
| parameter | plateDesign | typedef uint8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (register, 0x4088, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    CreatePlateTexture["CreatePlateTexture"]
    SetupMaterialPlateTexture_caller["SetupMaterialPlateTexture"]
    SetupMaterialPlateTexture_caller --> CreatePlateTexture
    SetCarPlateMatCB_caller["SetCarPlateMatCB"]
    SetCarPlateMatCB_caller --> CreatePlateTexture
    CreatePlateTexture_caller["CreatePlateTexture"]
    CreatePlateTexture_caller --> CreatePlateTexture
    RwRasterCreate_callee["RwRasterCreate"]
    CreatePlateTexture -->|"call"| RwRasterCreate_callee
    RwRasterLock_callee["RwRasterLock"]
    CreatePlateTexture -->|"call"| RwRasterLock_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    CreatePlateTexture -->|"call"| RwRasterUnlock_callee
    RwTextureCreate_callee["RwTextureCreate"]
    CreatePlateTexture -->|"call"| RwTextureCreate_callee
    RwTextureSetName_callee["RwTextureSetName"]
    CreatePlateTexture -->|"call"| RwTextureSetName_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    CreatePlateTexture -->|"call"| RwRasterDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupMaterialPlateTexture` | `CCustomCarPlateMgr` | `0x7c8ac0` |
| `SetCarPlateMatCB` | `—` | `0x7c8ecc` |
| `CreatePlateTexture` | `CCustomCarPlateMgr` | `0x322760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterCreate` | `—` | `0x31a980` | `0x7c8b38` | No | Yes | RwRasterCreate |
| `RwRasterLock` | `—` | `0x3318d0` | `0x7c8b64` | No | Yes | RwRasterLock |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x7c8d00` | No | Yes | RwRasterUnlock |
| `RwTextureCreate` | `—` | `0x31f950` | `0x7c8d14` | No | Yes | RwTextureCreate |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x7c8d28` | No | Yes | RwTextureSetName |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7c8d3c` | No | Yes | RwRasterDestroy |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942460` | — | — | DATA | No | Yes |
| `0x32276c` | CCustomCarPlateMgr::CreatePlateTexture | CCustomCarPlateMgr | COMPUTED_CALL | Yes | Yes |
| `0x8861e0` | — | — | INDIRECTION | No | Yes |
| `0x909620` | — | — | DATA | No | Yes |
| `0x7c8adc` | CCustomCarPlateMgr::SetupMaterialPlateTexture | CCustomCarPlateMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c8f68` | SetCarPlateMatCB | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCustomCarPlateMgr::CreatePlateTexture | CCustomCarPlateMgr | WRITE | Yes | Yes |

## Class Context: `CCustomCarPlateMgr`

```mermaid
classDiagram
    class CCustomCarPlateMgr {
        undefined ?
        GeneratePlateText()
        SetupClumpAfterVehicleUpgrade()
        CreatePlateTexture()
        SetupClump()
        Initialise()
    }
    note "No inheritance relations found"
```

