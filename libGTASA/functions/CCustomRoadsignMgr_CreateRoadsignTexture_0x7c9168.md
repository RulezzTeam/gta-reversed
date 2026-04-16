# Function: `CreateRoadsignTexture`

> **Qualified Name:** `CCustomRoadsignMgr::CreateRoadsignTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c9168` |
| **Signature** | `RwTexture * CreateRoadsignTexture(char * PlateText, int32 numLettersInLine)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CCustomRoadsignMgr` |
| **Class** | `CCustomRoadsignMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 259 |
| **Body Range** | `0x7c9168` .. `0x7c9573` |

## Function Metadata

**Comment:**

CustomRoadsignMgr.cpp:551
DWARF DIE: 121deaf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c9168
 * Qualified namespace: CCustomRoadsignMgr
 * Class / struct (namespace): CCustomRoadsignMgr
 * Signature: RwTexture * CreateRoadsignTexture(char * PlateText, int32 numLettersInLine)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * CALLEE: RwTextureCreate @ 0x31f950 | (global)
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: RwTextureSetName @ 0x325fc0 | (global)
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: RwTexture * | RwTexture
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: byte * | byte
 * TYPE: uint | uint
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: RwChar[16] | RwChar[16
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* CustomRoadsignMgr.cpp:551
   DWARF DIE: 121deaf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * CCustomRoadsignMgr::CreateRoadsignTexture(char *PlateText,int32 numLettersInLine)

{
  RwUInt8 *pRVar1;
  uint8 *puVar2;
  uint8 *puVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  uint8 *puVar7;
  uint uVar8;
  RwRaster *raster;
  RwUInt8 *pRVar9;
  RwTexture *texture;
  RwTexture *pRVar10;
  int iVar11;
  ulong uVar12;
  byte *pbVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  RwRaster *pRVar17;
  RwChar local_58 [16];
  long local_48;
  
                    /* Unresolved local var: char[11] textName@[DW_OP_breg31(sp): +8]
                       Unresolved local var: uint32 flags@[???]
                       Unresolved local var: uint32 BPP@[???]
                       Unresolved local var: RwRaster * plateRaster@[???]
                       Unresolved local var: RwRaster * pCharsetRaster@[???]
                       Unresolved local var: RwTexture * pTex@[???] */
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  raster = RwRasterCreate(numLettersInLine << 3,0x10,0x20,0x1504);
  pRVar10 = (RwTexture *)0x0;
  if (raster != (RwRaster *)0x0) {
    pRVar17 = pCharsetTex->raster;
                    /* Begin: inline bool8 drawPlateTextEE(char * TheText, int32 nNumLetters,
                       RwRaster * pCharsetRaster, uint16 * pPalette1555, RwRaster * pPlateRaster)
                       Unresolved local var: uint8 * pDestRaster@[???]
                       Unresolved local var: uint8 * pCharset@[???]
                       Unresolved local var: int32 srcStride@[???]
                       Unresolved local var: int32 dstStride@[???] */
    if ((((pRVar17 != (RwRaster *)0x0) &&
         (pRVar9 = RwRasterLock(raster,'\0',5), puVar7 = pLockedCharsetRaster,
         pRVar9 != (RwUInt8 *)0x0)) && (pLockedCharsetRaster != (uint8 *)0x0)) &&
       ((iVar4 = pRVar17->stride, iVar4 != 0 && (iVar5 = raster->stride, iVar5 != 0)))) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 LETTER@[???] */
      if (0 < numLettersInLine) {
        iVar11 = 0;
        uVar12 = (ulong)(uint)numLettersInLine;
        pbVar13 = (byte *)PlateText;
        do {
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: int32 PX@[???]
                       Unresolved local var: int32 PY@[???]
                       Unresolved local var: uint8 * Src@[???]
                       Unresolved local var: uint8 * Dst@[???] */
                    /* Begin: inline void getCharPXPY(uint8 letter, int32 * PX, int32 * PY)
                       Unresolved local var: int32 px@[???]
                       Unresolved local var: int32 py@[???] */
          uVar8 = *pbVar13 - 0x21;
          if (uVar8 < 0x5e) {
            uVar15 = -((ulong)(uVar8 >> 7) & 1) & 0xfffffffffffff800 | ((ulong)uVar8 & 0xff) << 3;
            lVar14 = *(long *)(&DAT_00863b30 + uVar15);
            lVar16 = *(long *)(&DAT_00863e20 + uVar15);
          }
          else {
            lVar14 = 0;
            lVar16 = 0xd000;
          }
          puVar2 = puVar7 + lVar14 + lVar16;
                    /* Begin: lexical_block_0_0_0_1 - Disjoint
                       Unresolved local var: int32 j@[???]
                       Begin: lexical_block_0_0_0_1_0 - Disjoint
                       Unresolved local var: uint64 * _src64@[???]
                       Unresolved local var: uint64 * _dst64@[???] */
          pRVar1 = pRVar9 + iVar11;
          uVar12 = uVar12 - 1;
          iVar11 = iVar11 + 0x20;
          *(undefined8 *)pRVar1 = *(undefined8 *)puVar2;
          pbVar13 = pbVar13 + 1;
          *(undefined8 *)(pRVar1 + 8) = *(undefined8 *)(puVar2 + 8);
          *(undefined8 *)(pRVar1 + 0x10) = *(undefined8 *)(puVar2 + 0x10);
          puVar3 = puVar2 + iVar4;
          *(undefined8 *)(pRVar1 + 0x18) = *(undefined8 *)(puVar2 + 0x18);
          pRVar1 = pRVar1 + iVar5;
          *(undefined8 *)pRVar1 = *(undefined8 *)puVar3;
          *(undefined8 *)(pRVar1 + 8) = *(undefined8 *)(puVar3 + 8);
          *(undefined8 *)(pRVar1 + 0x10) = *(undefined8 *)(puVar3 + 0x10);
          puVar2 = puVar3 + iVar4;
          *(undefined8 *)(pRVar1 + 0x18) = *(undefined8 *)(puVar3 + 0x18);
          pRVar1 = pRVar1 + iVar5;
          *(undefined8 *)pRVar1 = *(undefined8 *)puVar2;
          *(undefined8 *)(pRVar1 + 8) = *(undefined8 *)(puVar2 + 8);
          *(undefined8 *)(pRVar1 + 0x10) = *(undefined8 *)(puVar2 + 0x10);
          puVar3 = puVar2 + iVar4;
          *(undefined8 *)(pRVar1 + 0x18) = *(undefined8 *)(puVar2 + 0x18);
          pRVar1 = pRVar1 + iVar5;
          *(undefined8 *)pRVar1 = *(undefined8 *)puVar3;
          *(undefined8 *)(pRVar1 + 8) = *(undefined8 *)(puVar3 + 8);
          *(undefined8 *)(pRVar1 + 0x10) = *(undefined8 *)(puVar3 + 0x10);
          puVar2 = puVar3 + iVar4;
          *(undefined8 *)(pRVar1 + 0x18) = *(undefined8 *)(puVar3 + 0x18);
          pRVar1 = pRVar1 + iVar5;
          *(undefined8 *)pRVar1 = *(undefined8 *)puVar2;
          *(undefined8 *)(pRVar1 + 8) = *(undefined8 *)(puVar2 + 8);
          *(undefined8 *)(pRVar1 + 0x10) = *(undefined8 *)(puVar2 + 0x10);
          puVar3 = puVar2 + iVar4;
          *(undefined8 *)(pRVar1 + 0x18) = *(undefined8 *)(puVar2 + 0x18);
          pRVar1 = pRVar1 + iVar5;
          *(undefined8 *)pRVar1 = *(undefined8 *)puVar3;
          *(undefined8 *)(pRVar1 + 8) = *(undefined8 *)(puVar3 + 8);
          *(undefined8 *)(pRVar1 + 0x10) = *(undefined8 *)(puVar3 + 0x10);
          puVar2 = puVar3 + iVar4;
          *(undefined8 *)(pRVar1 + 0x18) = *(undefined8 *)(puVar3 + 0x18);
          pRVar1 = pRVar1 + iVar5;
          *(undefined8 *)pRVar1 = *(undefined8 *)puVar2;
          *(undefined8 *)(pRVar1 + 8) = *(undefined8 *)(puVar2 + 8);
          *(undefined8 *)(pRVar1 + 0x10) = *(undefined8 *)(puVar2 + 0x10);
          puVar3 = puVar2 + iVar4;
          *(undefined8 *)(pRVar1 + 0x18) = *(undefined8 *)(puVar2 + 0x18);
          pRVar1 = pRVar1 + iVar5;
          *(undefined8 *)pRVar1 = *(undefined8 *)puVar3;
          *(undefined8 *)(pRVar1 + 8) = *(undefined8 *)(puVar3 + 8);
          *(undefined8 *)(pRVar1 + 0x10) = *(undefined8 *)(puVar3 + 0x10);
          puVar2 = puVar3 + iVar4;
          *(undefined8 *)(pRVar1 + 0x18) = *(undefined8 *)(puVar3 + 0x18);
          pRVar1 = pRVar1 + iVar5;
          *(undefined8 *)pRVar1 = *(undefined8 *)puVar2;
          *(undefined8 *)(pRVar1 + 8) = *(undefined8 *)(puVar2 + 8);
          *(undefined8 *)(pRVar1 + 0x10) = *(undefined8 *)(puVar2 + 0x10);
          puVar3 = puVar2 + iVar4;
          *(undefined8 *)(pRVar1 + 0x18) = *(undefined8 *)(puVar2 + 0x18);
          pRVar1 = pRVar1 + iVar5;
          *(undefined8 *)pRVar1 = *(undefined8 *)puVar3;
          *(undefined8 *)(pRVar1 + 8) = *(undefined8 *)(puVar3 + 8);
          *(undefined8 *)(pRVar1 + 0x10) = *(undefined8 *)(puVar3 + 0x10);
          puVar2 = puVar3 + iVar4;
          *(undefined8 *)(pRVar1 + 0x18) = *(undefined8 *)(puVar3 + 0x18);
          pRVar1 = pRVar1 + iVar5;
          *(undefined8 *)pRVar1 = *(undefined8 *)puVar2;
          *(undefined8 *)(pRVar1 + 8) = *(undefined8 *)(puVar2 + 8);
          *(undefined8 *)(pRVar1 + 0x10) = *(undefined8 *)(puVar2 + 0x10);
          puVar3 = puVar2 + iVar4;
          *(undefined8 *)(pRVar1 + 0x18) = *(undefined8 *)(puVar2 + 0x18);
          pRVar1 = pRVar1 + iVar5;
          *(undefined8 *)pRVar1 = *(undefined8 *)puVar3;
          *(undefined8 *)(pRVar1 + 8) = *(undefined8 *)(puVar3 + 8);
          *(undefined8 *)(pRVar1 + 0x10) = *(undefined8 *)(puVar3 + 0x10);
          puVar2 = puVar3 + iVar4;
          *(undefined8 *)(pRVar1 + 0x18) = *(undefined8 *)(puVar3 + 0x18);
          pRVar1 = pRVar1 + iVar5;
          *(undefined8 *)pRVar1 = *(undefined8 *)puVar2;
          *(undefined8 *)(pRVar1 + 8) = *(undefined8 *)(puVar2 + 8);
          *(undefined8 *)(pRVar1 + 0x10) = *(undefined8 *)(puVar2 + 0x10);
          puVar3 = puVar2 + iVar4;
          *(undefined8 *)(pRVar1 + 0x18) = *(undefined8 *)(puVar2 + 0x18);
          pRVar1 = pRVar1 + iVar5;
          *(undefined8 *)pRVar1 = *(undefined8 *)puVar3;
          *(undefined8 *)(pRVar1 + 8) = *(undefined8 *)(puVar3 + 8);
          *(undefined8 *)(pRVar1 + 0x10) = *(undefined8 *)(puVar3 + 0x10);
          puVar2 = puVar3 + iVar4;
          *(undefined8 *)(pRVar1 + 0x18) = *(undefined8 *)(puVar3 + 0x18);
          pRVar1 = pRVar1 + iVar5;
          *(undefined8 *)pRVar1 = *(undefined8 *)puVar2;
          *(undefined8 *)(pRVar1 + 8) = *(undefined8 *)(puVar2 + 8);
          *(undefined8 *)(pRVar1 + 0x10) = *(undefined8 *)(puVar2 + 0x10);
          puVar3 = puVar2 + iVar4;
          *(undefined8 *)(pRVar1 + 0x18) = *(undefined8 *)(puVar2 + 0x18);
          pRVar1 = pRVar1 + iVar5;
          *(undefined8 *)pRVar1 = *(undefined8 *)puVar3;
          *(undefined8 *)(pRVar1 + 8) = *(undefined8 *)(puVar3 + 8);
          *(undefined8 *)(pRVar1 + 0x10) = *(undefined8 *)(puVar3 + 0x10);
          *(undefined8 *)(pRVar1 + 0x18) = *(undefined8 *)(puVar3 + 0x18);
        } while (uVar12 != 0);
      }
      RwRasterUnlock(raster);
      raster->privateFlags = raster->privateFlags | 0x200;
      texture = RwTextureCreate(raster);
      if (texture == (RwTexture *)0x0) {
        uVar8 = RwRasterDestroy(raster);
        pRVar10 = (RwTexture *)(ulong)uVar8;
      }
      else {
        local_58[10] = 0;
        local_58[8] = '\0';
        local_58[9] = '\0';
        local_58[0] = '\0';
        local_58[1] = '\0';
        local_58[2] = '\0';
        local_58[3] = '\0';
        local_58[4] = '\0';
        local_58[5] = '\0';
        local_58[6] = '\0';
        local_58[7] = '\0';
        strncpy((char *)local_58,PlateText,10);
        pRVar10 = RwTextureSetName(texture,local_58);
        *(undefined1 *)&texture->filterAddressing = 2;
      }
      goto LAB_007c9538;
    }
    uVar8 = RwRasterDestroy(raster);
    pRVar10 = (RwTexture *)(ulong)uVar8;
  }
  texture = (RwTexture *)0x0;
LAB_007c9538:
  if (*(long *)(lVar6 + 0x28) == local_48) {
    return texture;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pRVar10);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c9180` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x7c9184` | **INT_ADD** | `(unique, 0x10000115, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x7c9184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7c9184` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000115, 8)` | Type cast without changing bit representation |
| 4 | `0x7c9190` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Left bit shift |
| 5 | `0x7c91a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (unique, 0x4fd00, 4), (const, 0x10, 4), (const, 0...` | Direct function call |
| 6 | `0x7c91a4` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7c91a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7c91a4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c91a4` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c91a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7c91a4` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7c91ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x7c91ac` | **CBRANCH** | `` | `(ram, 0x7c9534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7c91ac` | **COPY** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x7c91bc` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bd, 8)` | Load value from memory address |
| 16 | `0x7c91bc` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7c91c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x7c91c0` | **CBRANCH** | `` | `(ram, 0x7c952c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7c91d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 20 | `0x7c91d0` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7c91d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7c91d0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7c91d0` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7c91d0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7c91d0` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7c91d0` | **COPY** | `(unique, 0x10000105, 8)` | `(ram, 0xdc7ee8, 8)` | Direct copy/assignment of a value |
| 27 | `0x7c91d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x7c91d4` | **CBRANCH** | `` | `(ram, 0x7c952c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7c91e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xdc7ee8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x7c91e0` | **CBRANCH** | `` | `(ram, 0x7c952c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7c91e4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x7c91e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7c91e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 34 | `0x7c91e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x7c91e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x7c91e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x7c91e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 38 | `0x7c91e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 39 | `0x7c91e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x7c91e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x7c91e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x7c91e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x7c91e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 44 | `0x7c91e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 45 | `0x7c91e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 46 | `0x7c91e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x7c91e4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 48 | `0x7c91e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 49 | `0x7c91e8` | **CBRANCH** | `` | `(ram, 0x7c952c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7c91ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x7c91ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7c91ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x7c91ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x7c91ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 55 | `0x7c91ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x7c91ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 57 | `0x7c91ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x7c91ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 59 | `0x7c91ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x7c91ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x7c91ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x7c91ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x7c91ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x7c91ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 65 | `0x7c91ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x7c91ec` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x7c91f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x7c91f0` | **CBRANCH** | `` | `(ram, 0x7c952c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 69 | `0x7c91f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 70 | `0x7c91f8` | **CBRANCH** | `` | `(ram, 0x7c94d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7c9204` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x7c9208` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000125, 4)` | Zero-extend integer to a larger bit-width |
| 73 | `0x7c9208` | **CAST** | `(unique, 0x10000125, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 74 | `0x7c9214` | **COPY** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000129, 8)` | Direct copy/assignment of a value |
| 75 | `0x7c9214` | **CAST** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 76 | `0x7c9218` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4078, 8)` | Load value from memory address |
| 77 | `0x7c9218` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x7c9218` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(unique, 0x1000010d, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x7c9218` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7c9218` | **MULTIEQUAL** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7c9218` | **MULTIEQUAL** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x7c921c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4080, 4), (const, 0x21, 4)` | Integer subtraction |
| 83 | `0x7c921c` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x7c921c` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 85 | `0x7c9224` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5e, 4)` | Unsigned integer less-than (<) |
| 86 | `0x7c9224` | **CBRANCH** | `` | `(ram, 0x7c9238, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7c9228` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x10000095, 8), (const, 0x3, 8)` | Left bit shift |
| 88 | `0x7c9228` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000079, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x7c9228` | **INT_AND** | `(unique, 0x67700, 8)` | `(unique, 0x67600, 8), (const, 0x1, 8)` | Bitwise AND |
| 90 | `0x7c9228` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67700, 8)` | Two's complement negation (unary minus) |
| 91 | `0x7c9228` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffffffff800, 8)` | Bitwise AND |
| 92 | `0x7c9228` | **INT_OR** | `(register, 0x4088, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 93 | `0x7c9228` | **INT_RIGHT** | `(unique, 0x10000079, 4)` | `(unique, 0x78c00, 4), (const, 0x7, 8)` | Unsigned (logical) right bit shift |
| 94 | `0x7c9228` | **INT_AND** | `(unique, 0x10000095, 8)` | `(register, 0x4080, 8), (const, 0xff, 8)` | Bitwise AND |
| 95 | `0x7c922c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ad, 8), (register, 0x4088, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7c922c` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 97 | `0x7c922c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0x863b30, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7c922c` | **CAST** | `(unique, 0x10000131, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 99 | `0x7c9230` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000b5, 8), (register, 0x4088, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7c9230` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 101 | `0x7c9230` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0x863e20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7c9230` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 103 | `0x7c9234` | **BRANCH** | `` | `(ram, 0x7c9240, 1)` | Unconditional jump to target address |
| 104 | `0x7c9238` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 105 | `0x7c923c` | **COPY** | `(register, 0x4088, 8)` | `(const, 0xd000, 8)` | Direct copy/assignment of a value |
| 106 | `0x7c9240` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7c9240` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (register, 0x4088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7c9244` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000105, 8), (unique, 0x100000cd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7c9244` | **INT_ADD** | `(unique, 0x100000cd, 8)` | `(register, 0x4080, 8), (register, 0x4088, 8)` | Integer addition |
| 110 | `0x7c9248` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000141, 8)` | Load value from memory address |
| 111 | `0x7c9248` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 112 | `0x7c924c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x7c924c` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x7c9250` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 115 | `0x7c9254` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x20, 4)` | Integer addition |
| 116 | `0x7c9258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x4088, 8)` | Store value to memory address |
| 117 | `0x7c9258` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7c9258` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7c9258` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x22800, 8)` | Type cast without changing bit representation |
| 120 | `0x7c925c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x7c925c` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 122 | `0x7c925c` | **CAST** | `(unique, 0x10000151, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 123 | `0x7c9260` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x7c9264` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x7c9264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000159, 8), (register, 0x4088, 8)` | Store value to memory address |
| 126 | `0x7c9264` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7c9264` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7c9264` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 129 | `0x7c9268` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x7c9268` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000161, 8)` | Load value from memory address |
| 131 | `0x7c9268` | **CAST** | `(unique, 0x10000161, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 132 | `0x7c926c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x7c926c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000169, 8), (register, 0x4088, 8)` | Store value to memory address |
| 134 | `0x7c926c` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7c926c` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7c926c` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 137 | `0x7c9270` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x7c9270` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 139 | `0x7c9270` | **CAST** | `(unique, 0x10000171, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 140 | `0x7c9274` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7c9278` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x22800, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x7c9278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (register, 0x4088, 8)` | Store value to memory address |
| 143 | `0x7c9278` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7c9278` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7c9278` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 146 | `0x7c927c` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000181, 8)` | Load value from memory address |
| 147 | `0x7c927c` | **CAST** | `(unique, 0x10000181, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 148 | `0x7c9280` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x22800, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x7c9284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x4088, 8)` | Store value to memory address |
| 150 | `0x7c9284` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7c9284` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7c9284` | **CAST** | `(unique, 0x10000189, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 153 | `0x7c9288` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x7c9288` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000191, 8)` | Load value from memory address |
| 155 | `0x7c9288` | **CAST** | `(unique, 0x10000191, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 156 | `0x7c928c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7c928c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000199, 8), (register, 0x4088, 8)` | Store value to memory address |
| 158 | `0x7c928c` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7c928c` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7c928c` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 161 | `0x7c9290` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x7c9290` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 163 | `0x7c9290` | **CAST** | `(unique, 0x100001a1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 164 | `0x7c9294` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x7c9294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 166 | `0x7c9294` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7c9294` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7c9294` | **CAST** | `(unique, 0x100001a9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 169 | `0x7c9298` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x7c9298` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8)` | Load value from memory address |
| 171 | `0x7c9298` | **CAST** | `(unique, 0x100001b1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 172 | `0x7c929c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x7c92a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x7c92a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 175 | `0x7c92a0` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7c92a0` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7c92a0` | **CAST** | `(unique, 0x100001b9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 178 | `0x7c92a4` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 179 | `0x7c92a4` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 180 | `0x7c92a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x7c92ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 182 | `0x7c92ac` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7c92ac` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7c92ac` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 185 | `0x7c92b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x7c92b0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8)` | Load value from memory address |
| 187 | `0x7c92b0` | **CAST** | `(unique, 0x100001d1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 188 | `0x7c92b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x7c92b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 190 | `0x7c92b4` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7c92b4` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7c92b4` | **CAST** | `(unique, 0x100001d9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 193 | `0x7c92b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x7c92b8` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e1, 8)` | Load value from memory address |
| 195 | `0x7c92b8` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 196 | `0x7c92bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x7c92bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 198 | `0x7c92bc` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7c92bc` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7c92bc` | **CAST** | `(unique, 0x100001e9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 201 | `0x7c92c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x7c92c0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 203 | `0x7c92c0` | **CAST** | `(unique, 0x100001f1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 204 | `0x7c92c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x7c92c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x7c92c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 207 | `0x7c92c8` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7c92c8` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x7c92c8` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 210 | `0x7c92cc` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 211 | `0x7c92cc` | **CAST** | `(unique, 0x10000201, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 212 | `0x7c92d0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x7c92d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (register, 0x4088, 8)` | Store value to memory address |
| 214 | `0x7c92d4` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7c92d4` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7c92d4` | **CAST** | `(unique, 0x10000209, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 217 | `0x7c92d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x7c92d8` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000211, 8)` | Load value from memory address |
| 219 | `0x7c92d8` | **CAST** | `(unique, 0x10000211, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 220 | `0x7c92dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x7c92dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000219, 8), (register, 0x4088, 8)` | Store value to memory address |
| 222 | `0x7c92dc` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7c92dc` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7c92dc` | **CAST** | `(unique, 0x10000219, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 225 | `0x7c92e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x7c92e0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 227 | `0x7c92e0` | **CAST** | `(unique, 0x10000221, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 228 | `0x7c92e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x7c92e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000229, 8), (register, 0x4088, 8)` | Store value to memory address |
| 230 | `0x7c92e4` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7c92e4` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7c92e4` | **CAST** | `(unique, 0x10000229, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 233 | `0x7c92e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x7c92e8` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000231, 8)` | Load value from memory address |
| 235 | `0x7c92e8` | **CAST** | `(unique, 0x10000231, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 236 | `0x7c92ec` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x7c92f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x7c92f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000239, 8), (register, 0x4088, 8)` | Store value to memory address |
| 239 | `0x7c92f0` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7c92f0` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7c92f0` | **CAST** | `(unique, 0x10000239, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 242 | `0x7c92f4` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 243 | `0x7c92f4` | **CAST** | `(unique, 0x10000241, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 244 | `0x7c92f8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x7c92fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (register, 0x4088, 8)` | Store value to memory address |
| 246 | `0x7c92fc` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7c92fc` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7c92fc` | **CAST** | `(unique, 0x10000249, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 249 | `0x7c9300` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x7c9300` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000251, 8)` | Load value from memory address |
| 251 | `0x7c9300` | **CAST** | `(unique, 0x10000251, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 252 | `0x7c9304` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x7c9304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (register, 0x4088, 8)` | Store value to memory address |
| 254 | `0x7c9304` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7c9304` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7c9304` | **CAST** | `(unique, 0x10000259, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 257 | `0x7c9308` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x7c9308` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000261, 8)` | Load value from memory address |
| 259 | `0x7c9308` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 260 | `0x7c930c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x7c930c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000269, 8), (register, 0x4088, 8)` | Store value to memory address |
| 262 | `0x7c930c` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7c930c` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7c930c` | **CAST** | `(unique, 0x10000269, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 265 | `0x7c9310` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x7c9310` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000271, 8)` | Load value from memory address |
| 267 | `0x7c9310` | **CAST** | `(unique, 0x10000271, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 268 | `0x7c9314` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x7c9318` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x7c9318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000279, 8), (register, 0x4088, 8)` | Store value to memory address |
| 271 | `0x7c9318` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7c9318` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7c9318` | **CAST** | `(unique, 0x10000279, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 274 | `0x7c931c` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000281, 8)` | Load value from memory address |
| 275 | `0x7c931c` | **CAST** | `(unique, 0x10000281, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 276 | `0x7c9320` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x7c9324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000289, 8), (register, 0x4088, 8)` | Store value to memory address |
| 278 | `0x7c9324` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7c9324` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7c9324` | **CAST** | `(unique, 0x10000289, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 281 | `0x7c9328` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x7c9328` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000291, 8)` | Load value from memory address |
| 283 | `0x7c9328` | **CAST** | `(unique, 0x10000291, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 284 | `0x7c932c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x7c932c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000299, 8), (register, 0x4088, 8)` | Store value to memory address |
| 286 | `0x7c932c` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7c932c` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7c932c` | **CAST** | `(unique, 0x10000299, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 289 | `0x7c9330` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x7c9330` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 291 | `0x7c9330` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 292 | `0x7c9334` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x7c9334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 294 | `0x7c9334` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7c9334` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7c9334` | **CAST** | `(unique, 0x100002a9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 297 | `0x7c9338` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x7c9338` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 299 | `0x7c9338` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 300 | `0x7c933c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x7c9340` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x7c9340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 303 | `0x7c9340` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7c9340` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7c9340` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 306 | `0x7c9344` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 307 | `0x7c9344` | **CAST** | `(unique, 0x100002c1, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 308 | `0x7c9348` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x7c934c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 310 | `0x7c934c` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7c934c` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x7c934c` | **CAST** | `(unique, 0x100002c9, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 313 | `0x7c9350` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x7c9350` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8)` | Load value from memory address |
| 315 | `0x7c9350` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 316 | `0x7c9354` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x7c9354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 318 | `0x7c9354` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7c9354` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7c9354` | **CAST** | `(unique, 0x100002d9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 321 | `0x7c9358` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x7c9358` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8)` | Load value from memory address |
| 323 | `0x7c9358` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 324 | `0x7c935c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x7c935c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 326 | `0x7c935c` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7c935c` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7c935c` | **CAST** | `(unique, 0x100002e9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 329 | `0x7c9360` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x7c9360` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8)` | Load value from memory address |
| 331 | `0x7c9360` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 332 | `0x7c9364` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x7c9368` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x7c9368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 335 | `0x7c9368` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7c9368` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7c9368` | **CAST** | `(unique, 0x100002f9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 338 | `0x7c936c` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 339 | `0x7c936c` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 340 | `0x7c9370` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x7c9374` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000309, 8), (register, 0x4088, 8)` | Store value to memory address |
| 342 | `0x7c9374` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7c9374` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x7c9374` | **CAST** | `(unique, 0x10000309, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 345 | `0x7c9378` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x7c9378` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000311, 8)` | Load value from memory address |
| 347 | `0x7c9378` | **CAST** | `(unique, 0x10000311, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 348 | `0x7c937c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x7c937c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000319, 8), (register, 0x4088, 8)` | Store value to memory address |
| 350 | `0x7c937c` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7c937c` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7c937c` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 353 | `0x7c9380` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x7c9380` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000321, 8)` | Load value from memory address |
| 355 | `0x7c9380` | **CAST** | `(unique, 0x10000321, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 356 | `0x7c9384` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x7c9384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000329, 8), (register, 0x4088, 8)` | Store value to memory address |
| 358 | `0x7c9384` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7c9384` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7c9384` | **CAST** | `(unique, 0x10000329, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 361 | `0x7c9388` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x7c9388` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000331, 8)` | Load value from memory address |
| 363 | `0x7c9388` | **CAST** | `(unique, 0x10000331, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 364 | `0x7c938c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x7c9390` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x7c9390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000339, 8), (register, 0x4088, 8)` | Store value to memory address |
| 367 | `0x7c9390` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7c9390` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7c9390` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 370 | `0x7c9394` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000341, 8)` | Load value from memory address |
| 371 | `0x7c9394` | **CAST** | `(unique, 0x10000341, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 372 | `0x7c9398` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x7c939c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000349, 8), (register, 0x4088, 8)` | Store value to memory address |
| 374 | `0x7c939c` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7c939c` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7c939c` | **CAST** | `(unique, 0x10000349, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 377 | `0x7c93a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x7c93a0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000351, 8)` | Load value from memory address |
| 379 | `0x7c93a0` | **CAST** | `(unique, 0x10000351, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 380 | `0x7c93a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x7c93a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000359, 8), (register, 0x4088, 8)` | Store value to memory address |
| 382 | `0x7c93a4` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7c93a4` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7c93a4` | **CAST** | `(unique, 0x10000359, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 385 | `0x7c93a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x7c93a8` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 387 | `0x7c93a8` | **CAST** | `(unique, 0x10000361, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 388 | `0x7c93ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x7c93ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000369, 8), (register, 0x4088, 8)` | Store value to memory address |
| 390 | `0x7c93ac` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7c93ac` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7c93ac` | **CAST** | `(unique, 0x10000369, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 393 | `0x7c93b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x7c93b0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000371, 8)` | Load value from memory address |
| 395 | `0x7c93b0` | **CAST** | `(unique, 0x10000371, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 396 | `0x7c93b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x7c93b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x7c93b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000379, 8), (register, 0x4088, 8)` | Store value to memory address |
| 399 | `0x7c93b8` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7c93b8` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7c93b8` | **CAST** | `(unique, 0x10000379, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 402 | `0x7c93bc` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000381, 8)` | Load value from memory address |
| 403 | `0x7c93bc` | **CAST** | `(unique, 0x10000381, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 404 | `0x7c93c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x7c93c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000389, 8), (register, 0x4088, 8)` | Store value to memory address |
| 406 | `0x7c93c4` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7c93c4` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7c93c4` | **CAST** | `(unique, 0x10000389, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 409 | `0x7c93c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x7c93c8` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000391, 8)` | Load value from memory address |
| 411 | `0x7c93c8` | **CAST** | `(unique, 0x10000391, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 412 | `0x7c93cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x7c93cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000399, 8), (register, 0x4088, 8)` | Store value to memory address |
| 414 | `0x7c93cc` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x7c93cc` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x7c93cc` | **CAST** | `(unique, 0x10000399, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 417 | `0x7c93d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x7c93d0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8)` | Load value from memory address |
| 419 | `0x7c93d0` | **CAST** | `(unique, 0x100003a1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 420 | `0x7c93d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x7c93d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 422 | `0x7c93d4` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7c93d4` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7c93d4` | **CAST** | `(unique, 0x100003a9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 425 | `0x7c93d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x7c93d8` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b1, 8)` | Load value from memory address |
| 427 | `0x7c93d8` | **CAST** | `(unique, 0x100003b1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 428 | `0x7c93dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 429 | `0x7c93e0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x7c93e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 431 | `0x7c93e0` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7c93e0` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7c93e0` | **CAST** | `(unique, 0x100003b9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 434 | `0x7c93e4` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c1, 8)` | Load value from memory address |
| 435 | `0x7c93e4` | **CAST** | `(unique, 0x100003c1, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 436 | `0x7c93e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 437 | `0x7c93ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 438 | `0x7c93ec` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x7c93ec` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7c93ec` | **CAST** | `(unique, 0x100003c9, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 441 | `0x7c93f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x7c93f0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d1, 8)` | Load value from memory address |
| 443 | `0x7c93f0` | **CAST** | `(unique, 0x100003d1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 444 | `0x7c93f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x7c93f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 446 | `0x7c93f4` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7c93f4` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7c93f4` | **CAST** | `(unique, 0x100003d9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 449 | `0x7c93f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x7c93f8` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100003e1, 8)` | Load value from memory address |
| 451 | `0x7c93f8` | **CAST** | `(unique, 0x100003e1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 452 | `0x7c93fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x7c93fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 454 | `0x7c93fc` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7c93fc` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7c93fc` | **CAST** | `(unique, 0x100003e9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 457 | `0x7c9400` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x7c9400` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8)` | Load value from memory address |
| 459 | `0x7c9400` | **CAST** | `(unique, 0x100003f1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 460 | `0x7c9404` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x7c9408` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x7c9408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 463 | `0x7c9408` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x7c9408` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x7c9408` | **CAST** | `(unique, 0x100003f9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 466 | `0x7c940c` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000401, 8)` | Load value from memory address |
| 467 | `0x7c940c` | **CAST** | `(unique, 0x10000401, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 468 | `0x7c9410` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x7c9414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000409, 8), (register, 0x4088, 8)` | Store value to memory address |
| 470 | `0x7c9414` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7c9414` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7c9414` | **CAST** | `(unique, 0x10000409, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 473 | `0x7c9418` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x7c9418` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000411, 8)` | Load value from memory address |
| 475 | `0x7c9418` | **CAST** | `(unique, 0x10000411, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 476 | `0x7c941c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x7c941c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000419, 8), (register, 0x4088, 8)` | Store value to memory address |
| 478 | `0x7c941c` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x7c941c` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x7c941c` | **CAST** | `(unique, 0x10000419, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 481 | `0x7c9420` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x7c9420` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000421, 8)` | Load value from memory address |
| 483 | `0x7c9420` | **CAST** | `(unique, 0x10000421, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 484 | `0x7c9424` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x7c9424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000429, 8), (register, 0x4088, 8)` | Store value to memory address |
| 486 | `0x7c9424` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7c9424` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7c9424` | **CAST** | `(unique, 0x10000429, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 489 | `0x7c9428` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x7c9428` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000431, 8)` | Load value from memory address |
| 491 | `0x7c9428` | **CAST** | `(unique, 0x10000431, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 492 | `0x7c942c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x7c9430` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x7c9430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000439, 8), (register, 0x4088, 8)` | Store value to memory address |
| 495 | `0x7c9430` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7c9430` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7c9430` | **CAST** | `(unique, 0x10000439, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 498 | `0x7c9434` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000441, 8)` | Load value from memory address |
| 499 | `0x7c9434` | **CAST** | `(unique, 0x10000441, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 500 | `0x7c9438` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 501 | `0x7c943c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000449, 8), (register, 0x4088, 8)` | Store value to memory address |
| 502 | `0x7c943c` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x7c943c` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x7c943c` | **CAST** | `(unique, 0x10000449, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 505 | `0x7c9440` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x7c9440` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 507 | `0x7c9440` | **CAST** | `(unique, 0x10000451, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 508 | `0x7c9444` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x7c9444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000459, 8), (register, 0x4088, 8)` | Store value to memory address |
| 510 | `0x7c9444` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7c9444` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7c9444` | **CAST** | `(unique, 0x10000459, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 513 | `0x7c9448` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x7c9448` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000461, 8)` | Load value from memory address |
| 515 | `0x7c9448` | **CAST** | `(unique, 0x10000461, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 516 | `0x7c944c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x7c944c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000469, 8), (register, 0x4088, 8)` | Store value to memory address |
| 518 | `0x7c944c` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x7c944c` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x7c944c` | **CAST** | `(unique, 0x10000469, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 521 | `0x7c9450` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x7c9450` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000471, 8)` | Load value from memory address |
| 523 | `0x7c9450` | **CAST** | `(unique, 0x10000471, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 524 | `0x7c9454` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x7c9458` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x7c9458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000479, 8), (register, 0x4088, 8)` | Store value to memory address |
| 527 | `0x7c9458` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7c9458` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7c9458` | **CAST** | `(unique, 0x10000479, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 530 | `0x7c945c` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000481, 8)` | Load value from memory address |
| 531 | `0x7c945c` | **CAST** | `(unique, 0x10000481, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 532 | `0x7c9460` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x7c9464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000489, 8), (register, 0x4088, 8)` | Store value to memory address |
| 534 | `0x7c9464` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7c9464` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7c9464` | **CAST** | `(unique, 0x10000489, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 537 | `0x7c9468` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x7c9468` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 539 | `0x7c9468` | **CAST** | `(unique, 0x10000491, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 540 | `0x7c946c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x7c946c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000499, 8), (register, 0x4088, 8)` | Store value to memory address |
| 542 | `0x7c946c` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7c946c` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7c946c` | **CAST** | `(unique, 0x10000499, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 545 | `0x7c9470` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x7c9470` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8)` | Load value from memory address |
| 547 | `0x7c9470` | **CAST** | `(unique, 0x100004a1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 548 | `0x7c9474` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 549 | `0x7c9474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 550 | `0x7c9474` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7c9474` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7c9474` | **CAST** | `(unique, 0x100004a9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 553 | `0x7c9478` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x7c9478` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100004b1, 8)` | Load value from memory address |
| 555 | `0x7c9478` | **CAST** | `(unique, 0x100004b1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 556 | `0x7c947c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 557 | `0x7c9480` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x7c9480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 559 | `0x7c9480` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7c9480` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7c9480` | **CAST** | `(unique, 0x100004b9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 562 | `0x7c9484` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c1, 8)` | Load value from memory address |
| 563 | `0x7c9484` | **CAST** | `(unique, 0x100004c1, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 564 | `0x7c9488` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x7c948c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 566 | `0x7c948c` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7c948c` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7c948c` | **CAST** | `(unique, 0x100004c9, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 569 | `0x7c9490` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x7c9490` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d1, 8)` | Load value from memory address |
| 571 | `0x7c9490` | **CAST** | `(unique, 0x100004d1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 572 | `0x7c9494` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x7c9494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 574 | `0x7c9494` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x7c9494` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x7c9494` | **CAST** | `(unique, 0x100004d9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 577 | `0x7c9498` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 578 | `0x7c9498` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e1, 8)` | Load value from memory address |
| 579 | `0x7c9498` | **CAST** | `(unique, 0x100004e1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 580 | `0x7c949c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x7c949c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 582 | `0x7c949c` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x7c949c` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x7c949c` | **CAST** | `(unique, 0x100004e9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 585 | `0x7c94a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x7c94a0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f1, 8)` | Load value from memory address |
| 587 | `0x7c94a0` | **CAST** | `(unique, 0x100004f1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 588 | `0x7c94a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x7c94a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x7c94a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f9, 8), (register, 0x4088, 8)` | Store value to memory address |
| 591 | `0x7c94a8` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x7c94a8` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x7c94a8` | **CAST** | `(unique, 0x100004f9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 594 | `0x7c94ac` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000501, 8)` | Load value from memory address |
| 595 | `0x7c94ac` | **CAST** | `(unique, 0x10000501, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 596 | `0x7c94b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x7c94b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000509, 8), (register, 0x4088, 8)` | Store value to memory address |
| 598 | `0x7c94b4` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7c94b4` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x7c94b4` | **CAST** | `(unique, 0x10000509, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 601 | `0x7c94b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x7c94b8` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000511, 8)` | Load value from memory address |
| 603 | `0x7c94b8` | **CAST** | `(unique, 0x10000511, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 604 | `0x7c94bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x7c94bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000519, 8), (register, 0x4088, 8)` | Store value to memory address |
| 606 | `0x7c94bc` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x7c94bc` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x7c94bc` | **CAST** | `(unique, 0x10000519, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 609 | `0x7c94c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 610 | `0x7c94c0` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x10000521, 8)` | Load value from memory address |
| 611 | `0x7c94c0` | **CAST** | `(unique, 0x10000521, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 612 | `0x7c94c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x7c94c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000529, 8), (register, 0x4088, 8)` | Store value to memory address |
| 614 | `0x7c94c4` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x7c94c4` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x28d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x7c94c4` | **CAST** | `(unique, 0x10000529, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 617 | `0x7c94c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x7c94c8` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000531, 8)` | Load value from memory address |
| 619 | `0x7c94c8` | **CAST** | `(unique, 0x10000531, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 620 | `0x7c94cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x7c94cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000539, 8), (register, 0x4080, 8)` | Store value to memory address |
| 622 | `0x7c94cc` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7c94cc` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7c94cc` | **CAST** | `(unique, 0x10000539, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 625 | `0x7c94d0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 626 | `0x7c94d0` | **CBRANCH** | `` | `(ram, 0x7c9218, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 627 | `0x7c94d4` | **MULTIEQUAL** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x7c94d4` | **MULTIEQUAL** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x7c94d8` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4000, 8)` | Direct function call |
| 630 | `0x7c94d8` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7c94d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7c94d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7c94d8` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7c94d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7c94d8` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7c94dc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 637 | `0x7c94dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x7c94e4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x200, 2)` | Bitwise OR |
| 639 | `0x7c94e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 640 | `0x7c94e8` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7c94e8` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7c94e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x7c94ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f950, 8), (register, 0x4000, 8)` | Direct function call |
| 644 | `0x7c94ec` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7c94ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7c94ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7c94ec` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7c94ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7c94ec` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7c94f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 651 | `0x7c94f4` | **CBRANCH** | `` | `(ram, 0x7c9564, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 652 | `0x7c94f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x7c9504` | **COPY** | `(stack, 0xffffffffffffffb2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 654 | `0x7c9508` | **PIECE** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb1, 1), (stack, 0xffffffffffffffb0, 1)` | Concatenate two values into a larger one |
| 655 | `0x7c9508` | **COPY** | `(stack, 0xffffffffffffffb0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 656 | `0x7c9508` | **COPY** | `(stack, 0xffffffffffffffb1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 657 | `0x7c950c` | **PIECE** | `(stack, 0xffffffffffffffae, 2)` | `(stack, 0xffffffffffffffaf, 1), (stack, 0xffffffffffffffae, 1)` | Concatenate two values into a larger one |
| 658 | `0x7c950c` | **PIECE** | `(stack, 0xffffffffffffffad, 3)` | `(stack, 0xffffffffffffffae, 2), (stack, 0xffffffffffffffad, 1)` | Concatenate two values into a larger one |
| 659 | `0x7c950c` | **PIECE** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffad, 3), (stack, 0xffffffffffffffac, 1)` | Concatenate two values into a larger one |
| 660 | `0x7c950c` | **PIECE** | `(stack, 0xffffffffffffffab, 5)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffab, 1)` | Concatenate two values into a larger one |
| 661 | `0x7c950c` | **PIECE** | `(stack, 0xffffffffffffffaa, 6)` | `(stack, 0xffffffffffffffab, 5), (stack, 0xffffffffffffffaa, 1)` | Concatenate two values into a larger one |
| 662 | `0x7c950c` | **PIECE** | `(stack, 0xffffffffffffffa9, 7)` | `(stack, 0xffffffffffffffaa, 6), (stack, 0xffffffffffffffa9, 1)` | Concatenate two values into a larger one |
| 663 | `0x7c950c` | **PIECE** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa9, 7), (stack, 0xffffffffffffffa8, 1)` | Concatenate two values into a larger one |
| 664 | `0x7c950c` | **COPY** | `(stack, 0xffffffffffffffa8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 665 | `0x7c950c` | **COPY** | `(stack, 0xffffffffffffffa9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 666 | `0x7c950c` | **COPY** | `(stack, 0xffffffffffffffaa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 667 | `0x7c950c` | **COPY** | `(stack, 0xffffffffffffffab, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 668 | `0x7c950c` | **COPY** | `(stack, 0xffffffffffffffac, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 669 | `0x7c950c` | **COPY** | `(stack, 0xffffffffffffffad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 670 | `0x7c950c` | **COPY** | `(stack, 0xffffffffffffffae, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 671 | `0x7c950c` | **COPY** | `(stack, 0xffffffffffffffaf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 672 | `0x7c9510` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10000549, 8), (register, 0x4000, 8), (...` | Direct function call |
| 673 | `0x7c9510` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x7c9510` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x7c9510` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x7c9510` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x7c9510` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x7c9510` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x7c9510` | **CAST** | `(unique, 0x10000549, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 680 | `0x7c9514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x7c951c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325fc0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 682 | `0x7c951c` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x7c951c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x7c951c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x7c951c` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x7c951c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x7c951c` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x7c9524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000551, 8), (const, 0x2, 1)` | Store value to memory address |
| 689 | `0x7c9524` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x7c9524` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x7c9524` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x7c9524` | **CAST** | `(unique, 0x10000551, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 693 | `0x7c9528` | **BRANCH** | `` | `(ram, 0x7c9538, 1)` | Unconditional jump to target address |
| 694 | `0x7c952c` | **MULTIEQUAL** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x7c952c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x7c952c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x7c952c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x7c952c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x7c952c` | **MULTIEQUAL** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x7c9530` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 701 | `0x7c9530` | **INT_ZEXT** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 702 | `0x7c9530` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x7c9530` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x7c9530` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x7c9530` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x7c9530` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x7c9530` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x7c9530` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000011d, 8)` | Type cast without changing bit representation |
| 709 | `0x7c9534` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 710 | `0x7c9534` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100000a5, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x7c9534` | **MULTIEQUAL** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x7c9534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x7c9534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x7c9534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x7c9534` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x7c9534` | **MULTIEQUAL** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x7c9538` | **INT_ADD** | `(unique, 0x10000559, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 718 | `0x7c9538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 719 | `0x7c9538` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x7c9538` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x7c9538` | **MULTIEQUAL** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x7c9538` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x7c9538` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (stack, 0xffffffffffffffb0, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x7c9538` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (stack, 0xffffffffffffffb2, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x7c9538` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x7c9538` | **MULTIEQUAL** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x7c9538` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000559, 8)` | Type cast without changing bit representation |
| 728 | `0x7c9540` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer equality comparison (==) |
| 729 | `0x7c9544` | **CBRANCH** | `` | `(ram, 0x7c9570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 730 | `0x7c9548` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 731 | `0x7c9560` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 732 | `0x7c9560` | **COPY** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8)` | Direct copy/assignment of a value |
| 733 | `0x7c9560` | **COPY** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8)` | Direct copy/assignment of a value |
| 734 | `0x7c9568` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 735 | `0x7c9568` | **INT_ZEXT** | `(unique, 0x10000541, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 736 | `0x7c9568` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x7c9568` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x7c9568` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x7c9568` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x7c9568` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7c9568` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7c9568` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000541, 8)` | Type cast without changing bit representation |
| 743 | `0x7c956c` | **BRANCH** | `` | `(ram, 0x7c9538, 1)` | Unconditional jump to target address |
| 744 | `0x7c9570` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 8)` | Direct function call |
| 745 | `0x7c9570` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 746 | `0x7c9570` | **INDIRECT** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x7c9570` | **COPY** | `(ram, 0xdc7ee8, 8)` | `(ram, 0xdc7ee8, 8)` | Direct copy/assignment of a value |
| 748 | `0x7c9570` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x7c9570` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 2)` | `(stack, 0xffffffffffffffb0, 2), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x7c9570` | **INDIRECT** | `(stack, 0xffffffffffffffb2, 1)` | `(stack, 0xffffffffffffffb2, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x7c9570` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x7c9570` | **INDIRECT** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7c9570` | **COPY** | `(ram, 0xdc7ee0, 8)` | `(ram, 0xdc7ee0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar10 | (unique, 0x100000a5, 8) | ? | — | 1091 | 1556 | 465 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 760 | 1089 | 329 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 708 | 1089 | 381 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 1089 | 1834 | 745 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 1089 | 1091 | 2 |
| pRVar10 | (register, 0x4000, 8) | ? | — | 1091 | 1701 | 610 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 183 | 1313 | 1130 |
| iVar11 | (register, 0x4058, 4) | ? | — | 169 | 1313 | 1144 |
| iVar11 | (register, 0x4058, 4) | ? | — | 1312 | 1313 | 1 |
| uVar12 | (register, 0x4060, 8) | ? | — | 179 | 1204 | 1025 |
| uVar12 | (register, 0x4060, 8) | ? | — | 93 | 1204 | 1111 |
| uVar12 | (register, 0x4060, 8) | ? | — | 179 | 1204 | 1025 |
| pbVar13 | (unique, 0x23700, 8) | ? | — | 194 | 1244 | 1050 |
| pbVar13 | (unique, 0x1000010d, 8) | ? | — | 1244 | 1699 | 455 |
| pbVar13 | (register, 0x4078, 8) | ? | — | 110 | 1244 | 1134 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 112 | 1319 | 1207 |
| uVar8 | (register, 0x4000, 4) | ? | — | 771 | 1083 | 312 |
| uVar8 | (register, 0x4000, 4) | ? | — | 765 | 1085 | 320 |
| raster | (register, 0x4000, 8) | ? | — | 41 | 1645 | 1604 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 59 | 175 | 116 |
| texture | (register, 0x4000, 8) | ? | — | 673 | 1648 | 975 |
| texture | (register, 0x40a8, 8) | ? | — | 729 | 1301 | 572 |
| texture | (register, 0x40a8, 8) | ? | — | 772 | 1301 | 529 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 68 | 1664 | 1596 |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 73 | 1679 | 1606 |
| lVar6 | (unique, 0x10000051, 8) | ? | — | 29 | 794 | 765 |
| puVar7 | (unique, 0x10000105, 8) | ? | — | 163 | 1698 | 1535 |
| pRVar1 | (unique, 0x22800, 8) | ? | — | 175 | 1707 | 1532 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 640 | 1827 | 1187 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 610 | 1819 | 1209 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 580 | 1811 | 1231 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 550 | 1803 | 1253 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 520 | 1795 | 1275 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 490 | 1787 | 1297 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 460 | 1779 | 1319 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 430 | 1771 | 1341 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 400 | 1763 | 1363 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 370 | 1755 | 1385 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 340 | 1747 | 1407 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 310 | 1739 | 1429 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 280 | 1731 | 1451 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 250 | 1723 | 1473 |
| pRVar1 | (unique, 0x24100, 8) | ? | — | 220 | 1715 | 1495 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 163 | 1706 | 1543 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 239 | 1722 | 1483 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 299 | 1738 | 1439 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 359 | 1754 | 1395 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 419 | 1770 | 1351 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 479 | 1786 | 1307 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 539 | 1802 | 1263 |
| puVar2 | (unique, 0x24100, 8) | ? | — | 599 | 1818 | 1219 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 209 | 1714 | 1505 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 269 | 1730 | 1461 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 329 | 1746 | 1417 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 389 | 1762 | 1373 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 449 | 1778 | 1329 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 509 | 1794 | 1285 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 569 | 1810 | 1241 |
| puVar3 | (unique, 0x24100, 8) | ? | — | 629 | 1826 | 1197 |
| local_48 | (register, 0x4040, 8) | ? | — | 30 | 1452 | 1422 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1452 | 1463 | 11 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1453 | 1463 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1455 | 1456 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1456 | 1458 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1458 | 1459 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1459 | 1461 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1454 | 1463 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1454 | 1462 | 8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1461 | 1462 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 722 | 1461 | 739 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1457 | 1461 | 4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1460 | 1460 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1416 | 1416 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1416 | 1427 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1417 | 1427 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1419 | 1420 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1420 | 1421 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1422 | 1689 | 267 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1422 | 1423 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1423 | 1425 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1418 | 1427 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1418 | 1426 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1425 | 1426 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1424 | 1425 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1421 | 1425 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1424 | 1424 | 0 |
| PlateText | (register, 0x4000, 8) | ? | — | 698 | 1703 | 1005 |
| numLettersInLine | (register, 0x4008, 4) | ? | — | 33 | 1702 | 1669 |
| lVar14 | (register, 0x4080, 8) | ? | — | 1263 | 1643 | 380 |
| lVar14 | (register, 0x4080, 8) | ? | — | 146 | 1263 | 1117 |
| lVar14 | (register, 0x4080, 8) | ? | — | 767 | 1263 | 496 |
| uVar15 | (register, 0x4088, 8) | ? | — | 141 | 150 | 9 |
| lVar16 | (register, 0x4088, 8) | ? | — | 1278 | 1643 | 365 |
| lVar16 | (register, 0x4088, 8) | ? | — | 151 | 1278 | 1127 |
| lVar16 | (register, 0x4088, 8) | ? | — | 768 | 1278 | 510 |
| pRVar17 | (register, 0x40b8, 8) | ? | — | 51 | 1649 | 1598 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| PlateText | char * | 1 |
| numLettersInLine | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar10 | RwTexture * | (register, 0x4000, 8) |
| pRVar10 | RwTexture * | (register, 0x4000, 8) |
| pRVar10 | RwTexture * | (register, 0x4000, 8) |
| pRVar10 | RwTexture * | (register, 0x4000, 8) |
| pRVar10 | RwTexture * | (register, 0x4000, 8) |
| raster | RwRaster * | (register, 0x4000, 8) |
| pRVar9 | RwUInt8 * | (register, 0x4000, 8) |
| texture | RwTexture * | (register, 0x4000, 8) |
| PlateText | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar10 | (register, 0x4000, 8) | 0x7c9538 | CALL@0x7c9570 |
| pRVar10 | (register, 0x4000, 8) | 0x7c9534 | MULTIEQUAL@0x7c9538 |
| iVar11 | (register, 0x4058, 4) | 0x7c9218 | INT_SEXT@0x7c924c, INT_ADD@0x7c9254 |
| uVar12 | (register, 0x4060, 8) | 0x7c9218 | INT_SUB@0x7c9250 |
| pbVar13 | (register, 0x4078, 8) | 0x7c9218 | LOAD@0x7c9218, PTRADD@0x7c9260 |
| texture | (register, 0x40a8, 8) | 0x7c9538 | COPY@0x7c9548 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7c952c | INDIRECT@0x7c9530 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7c9534 | MULTIEQUAL@0x7c9538 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x7c9538 | INT_EQUAL@0x7c9540, INDIRECT@0x7c9570 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7c952c | INDIRECT@0x7c9530 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7c9534 | MULTIEQUAL@0x7c9538 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7c9538 | INDIRECT@0x7c9570 |
| lVar14 | (register, 0x4080, 8) | 0x7c9240 | INT_ADD@0x7c9244 |
| lVar16 | (register, 0x4088, 8) | 0x7c9240 | INT_ADD@0x7c9244 |

### SSA Def-Use Graph

Nodes: 96 | Edges: 381

## Decompiler AST

Nodes: 1529 | Edges: 1528

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c9168 | — |
| block_1 | BlockNode | B1 | 0x7c91b0 | — |
| block_2 | BlockNode | B2 | 0x7c91c4 | — |
| block_3 | BlockNode | B3 | 0x7c91d8 | — |
| block_4 | BlockNode | B4 | 0x7c91e4 | — |
| block_5 | BlockNode | B5 | 0x7c91ec | — |
| block_6 | BlockNode | B6 | 0x7c952c | — |
| block_7 | BlockNode | B7 | 0x7c9534 | — |
| block_8 | BlockNode | B8 | 0x7c91f4 | — |
| block_9 | BlockNode | B9 | 0x7c91fc | — |
| block_10 | BlockNode | B10 | 0x7c9218 | — |
| block_11 | BlockNode | B11 | 0x7c9238 | — |
| block_12 | BlockNode | B12 | 0x7c9228 | — |
| block_13 | BlockNode | B13 | 0x7c9240 | — |
| block_14 | BlockNode | B14 | 0x7c94d4 | — |
| block_15 | BlockNode | B15 | 0x7c9564 | — |
| block_16 | BlockNode | B16 | 0x7c94f8 | — |
| block_17 | BlockNode | B17 | 0x7c9538 | — |
| block_18 | BlockNode | B18 | 0x7c9570 | — |
| block_19 | BlockNode | B19 | 0x7c9548 | — |
| stmt_0 | StmtNode | call | 0x7c9180 | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c9184 | 1 |
| expr_3 | ExprNode | (unique, 0x10000115, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7c9184 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c9184 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000115, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c9190 | 4 |
| expr_9 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | call | 0x7c91a4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (unique, 0x4fd00, 4), (const, 0x10,... | — | — |
| stmt_12 | StmtNode | assignment | 0x7c91a4 | 6 |
| expr_13 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7c91a4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x29, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c91a4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x29, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c91a4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c91a4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x29, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c91a4 | 11 |
| expr_23 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0x29, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c91ac | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7c91ac | 13 |
| expr_27 | ExprNode | None (ram, 0x7c9534, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c91ac | 14 |
| expr_29 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7c91bc | 15 |
| expr_31 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x100000bd, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c91bc | 16 |
| expr_33 | ExprNode | (unique, 0x100000bd, 8) (ram, 0xdc7ee0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c91c0 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7c91c0 | 18 |
| expr_37 | ExprNode | None (ram, 0x7c952c, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x7c91d0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_40 | StmtNode | assignment | 0x7c91d0 | 20 |
| expr_41 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x3b, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c91d0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c91d0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffb0, 2) (stack, 0xffffffffffffffb0, 2), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c91d0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffb2, 1) (stack, 0xffffffffffffffb2, 1), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c91d0 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x3b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c91d0 | 25 |
| expr_51 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0x3b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c91d0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000105, 8) (ram, 0xdc7ee8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7c91d4 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x7c91d4 | 28 |
| expr_57 | ExprNode | None (ram, 0x7c952c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c91e0 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (ram, 0xdc7ee8, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7c91e0 | 30 |
| expr_61 | ExprNode | None (ram, 0x7c952c, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7c91e4 | 31 |
| expr_63 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c91e4 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x24, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c91e4 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7c91e4 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7c91e4 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c91e4 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c91e4 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c91e4 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c91e4 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c91e4 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c91e4 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7c91e4 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c91e4 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c91e4 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c91e4 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c91e4 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c91e4 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c91e8 | 48 |
| expr_97 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x7c91e8 | 49 |
| expr_99 | ExprNode | None (ram, 0x7c952c, 1), (unique, 0x31500, 1) | — | — |
| stmt_100 | StmtNode | load | 0x7c91ec | 50 |
| expr_101 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c91ec | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c91ec | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c91ec | 53 |
| expr_107 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c91ec | 54 |
| expr_109 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c91ec | 55 |
| expr_111 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7c91ec | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c91ec | 57 |
| expr_115 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c91ec | 58 |
| expr_117 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c91ec | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c91ec | 60 |
| expr_121 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c91ec | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c91ec | 62 |
| expr_125 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7c91ec | 63 |
| expr_127 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7c91ec | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c91ec | 65 |
| expr_131 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c91ec | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c91f0 | 67 |
| expr_135 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x7c91f0 | 68 |
| expr_137 | ExprNode | None (ram, 0x7c952c, 1), (unique, 0x31500, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c91f8 | 69 |
| expr_139 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4008, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x7c91f8 | 70 |
| expr_141 | ExprNode | None (ram, 0x7c94d4, 1), (unique, 0x2400, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c9204 | 71 |
| expr_143 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c9208 | 72 |
| expr_145 | ExprNode | (register, 0x4060, 8) (unique, 0x10000125, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c9208 | 73 |
| expr_147 | ExprNode | (unique, 0x10000125, 4) (register, 0x4008, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c9214 | 74 |
| expr_149 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000129, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c9214 | 75 |
| expr_151 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | load | 0x7c9218 | 76 |
| expr_153 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4078, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7c9218 | 77 |
| expr_155 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c9218 | 78 |
| expr_157 | ExprNode | (register, 0x4078, 8) (unique, 0x1000010d, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c9218 | 79 |
| expr_159 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c9218 | 80 |
| expr_161 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c9218 | 81 |
| expr_163 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c921c | 82 |
| expr_165 | ExprNode | (unique, 0x78c00, 4) (register, 0x4080, 4), (const, 0x21, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7c921c | 83 |
| expr_167 | ExprNode | (register, 0x4080, 8) (unique, 0x78c00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c921c | 84 |
| expr_169 | ExprNode | (register, 0x4080, 4) (unique, 0x4a100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7c9224 | 85 |
| expr_171 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x5e, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x7c9224 | 86 |
| expr_173 | ExprNode | None (ram, 0x7c9238, 1), (unique, 0x1d00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c9228 | 87 |
| expr_175 | ExprNode | (unique, 0x67500, 8) (unique, 0x10000095, 8), (const, 0x3, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c9228 | 88 |
| expr_177 | ExprNode | (unique, 0x67600, 8) (unique, 0x10000079, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c9228 | 89 |
| expr_179 | ExprNode | (unique, 0x67700, 8) (unique, 0x67600, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c9228 | 90 |
| expr_181 | ExprNode | (unique, 0x67a00, 8) (unique, 0x67700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c9228 | 91 |
| expr_183 | ExprNode | (unique, 0x67c00, 8) (unique, 0x67a00, 8), (const, 0xfffffffffffff800, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c9228 | 92 |
| expr_185 | ExprNode | (register, 0x4088, 8) (unique, 0x67c00, 8), (unique, 0x67500, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7c9228 | 93 |
| expr_187 | ExprNode | (unique, 0x10000079, 4) (unique, 0x78c00, 4), (const, 0x7, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c9228 | 94 |
| expr_189 | ExprNode | (unique, 0x10000095, 8) (register, 0x4080, 8), (const, 0xff, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c922c | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ad, 8), (register, 0x4088, 8), (const, 0... | — | — |
| stmt_192 | StmtNode | load | 0x7c922c | 96 |
| expr_193 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c922c | 97 |
| expr_195 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0x863b30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c922c | 98 |
| expr_197 | ExprNode | (unique, 0x10000131, 8) (unique, 0xe300, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c9230 | 99 |
| expr_199 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b5, 8), (register, 0x4088, 8), (const, 0... | — | — |
| stmt_200 | StmtNode | load | 0x7c9230 | 100 |
| expr_201 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7c9230 | 101 |
| expr_203 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0x863e20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7c9230 | 102 |
| expr_205 | ExprNode | (unique, 0x10000139, 8) (unique, 0xe300, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x7c9234 | 103 |
| expr_207 | ExprNode | None (ram, 0x7c9240, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7c9238 | 104 |
| expr_209 | ExprNode | (register, 0x4080, 8) (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7c923c | 105 |
| expr_211 | ExprNode | (register, 0x4088, 8) (const, 0xd000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7c9240 | 106 |
| expr_213 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (register, 0x4080, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7c9240 | 107 |
| expr_215 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (register, 0x4088, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7c9244 | 108 |
| expr_217 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000105, 8), (unique, 0x100000cd, 8), (const... | — | — |
| stmt_218 | StmtNode | assignment | 0x7c9244 | 109 |
| expr_219 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4080, 8), (register, 0x4088, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7c9248 | 110 |
| expr_221 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x10000141, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7c9248 | 111 |
| expr_223 | ExprNode | (unique, 0x10000141, 8) (unique, 0x24100, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7c924c | 112 |
| expr_225 | ExprNode | (unique, 0xb700, 8) (register, 0x4058, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7c924c | 113 |
| expr_227 | ExprNode | (unique, 0x22800, 8) (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7c9250 | 114 |
| expr_229 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7c9254 | 115 |
| expr_231 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x20, 4) | — | — |
| stmt_232 | StmtNode | store | 0x7c9258 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x4088, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7c9258 | 117 |
| expr_235 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0xbc, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7c9258 | 118 |
| expr_237 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0xbc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7c9258 | 119 |
| expr_239 | ExprNode | (unique, 0x10000149, 8) (unique, 0x22800, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7c925c | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | load | 0x7c925c | 121 |
| expr_243 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7c925c | 122 |
| expr_245 | ExprNode | (unique, 0x10000151, 8) (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7c9260 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7c9264 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x22800, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | store | 0x7c9264 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000159, 8), (register, 0x4088, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7c9264 | 126 |
| expr_253 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0xc7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7c9264 | 127 |
| expr_255 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0xc7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7c9264 | 128 |
| expr_257 | ExprNode | (unique, 0x10000159, 8) (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7c9268 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | load | 0x7c9268 | 130 |
| expr_261 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x10000161, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7c9268 | 131 |
| expr_263 | ExprNode | (unique, 0x10000161, 8) (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7c926c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x22800, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | store | 0x7c926c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000169, 8), (register, 0x4088, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7c926c | 134 |
| expr_269 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0xcb, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7c926c | 135 |
| expr_271 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0xcb, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7c926c | 136 |
| expr_273 | ExprNode | (unique, 0x10000169, 8) (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7c9270 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | load | 0x7c9270 | 138 |
| expr_277 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7c9270 | 139 |
| expr_279 | ExprNode | (unique, 0x10000171, 8) (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7c9274 | 140 |
| expr_281 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_282 | StmtNode | assignment | 0x7c9278 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x22800, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | store | 0x7c9278 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (register, 0x4088, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7c9278 | 143 |
| expr_287 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0xd6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7c9278 | 144 |
| expr_289 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0xd6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7c9278 | 145 |
| expr_291 | ExprNode | (unique, 0x10000179, 8) (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7c927c | 146 |
| expr_293 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x10000181, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7c927c | 147 |
| expr_295 | ExprNode | (unique, 0x10000181, 8) (unique, 0x24100, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7c9280 | 148 |
| expr_297 | ExprNode | (unique, 0x24100, 8) (unique, 0x22800, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_298 | StmtNode | store | 0x7c9284 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x4088, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7c9284 | 150 |
| expr_301 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0xe1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7c9284 | 151 |
| expr_303 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0xe1, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7c9284 | 152 |
| expr_305 | ExprNode | (unique, 0x10000189, 8) (unique, 0x24100, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7c9288 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_308 | StmtNode | load | 0x7c9288 | 154 |
| expr_309 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x10000191, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7c9288 | 155 |
| expr_311 | ExprNode | (unique, 0x10000191, 8) (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7c928c | 156 |
| expr_313 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | store | 0x7c928c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000199, 8), (register, 0x4088, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7c928c | 158 |
| expr_317 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0xe5, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7c928c | 159 |
| expr_319 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0xe5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7c928c | 160 |
| expr_321 | ExprNode | (unique, 0x10000199, 8) (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7c9290 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | load | 0x7c9290 | 162 |
| expr_325 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7c9290 | 163 |
| expr_327 | ExprNode | (unique, 0x100001a1, 8) (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7c9294 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_330 | StmtNode | store | 0x7c9294 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a9, 8), (register, 0x4088, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7c9294 | 166 |
| expr_333 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0xe9, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7c9294 | 167 |
| expr_335 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0xe9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7c9294 | 168 |
| expr_337 | ExprNode | (unique, 0x100001a9, 8) (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7c9298 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_340 | StmtNode | load | 0x7c9298 | 170 |
| expr_341 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x100001b1, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7c9298 | 171 |
| expr_343 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7c929c | 172 |
| expr_345 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_346 | StmtNode | assignment | 0x7c92a0 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | store | 0x7c92a0 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (register, 0x4088, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7c92a0 | 175 |
| expr_351 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0xf4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7c92a0 | 176 |
| expr_353 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0xf4, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7c92a0 | 177 |
| expr_355 | ExprNode | (unique, 0x100001b9, 8) (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | load | 0x7c92a4 | 178 |
| expr_357 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x7c92a4 | 179 |
| expr_359 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x24100, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x7c92a8 | 180 |
| expr_361 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_362 | StmtNode | store | 0x7c92ac | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (register, 0x4088, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7c92ac | 182 |
| expr_365 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0xff, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7c92ac | 183 |
| expr_367 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0xff, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7c92ac | 184 |
| expr_369 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x24100, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7c92b0 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | load | 0x7c92b0 | 186 |
| expr_373 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x100001d1, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7c92b0 | 187 |
| expr_375 | ExprNode | (unique, 0x100001d1, 8) (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7c92b4 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | store | 0x7c92b4 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (register, 0x4088, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7c92b4 | 190 |
| expr_381 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x103, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7c92b4 | 191 |
| expr_383 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0x103, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7c92b4 | 192 |
| expr_385 | ExprNode | (unique, 0x100001d9, 8) (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7c92b8 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_388 | StmtNode | load | 0x7c92b8 | 194 |
| expr_389 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x100001e1, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7c92b8 | 195 |
| expr_391 | ExprNode | (unique, 0x100001e1, 8) (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7c92bc | 196 |
| expr_393 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | store | 0x7c92bc | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (register, 0x4088, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7c92bc | 198 |
| expr_397 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x107, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7c92bc | 199 |
| expr_399 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0x107, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7c92bc | 200 |
| expr_401 | ExprNode | (unique, 0x100001e9, 8) (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7c92c0 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_404 | StmtNode | load | 0x7c92c0 | 202 |
| expr_405 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7c92c0 | 203 |
| expr_407 | ExprNode | (unique, 0x100001f1, 8) (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7c92c4 | 204 |
| expr_409 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_410 | StmtNode | assignment | 0x7c92c8 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_412 | StmtNode | store | 0x7c92c8 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (register, 0x4088, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7c92c8 | 207 |
| expr_415 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x112, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x7c92c8 | 208 |
| expr_417 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0x112, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x7c92c8 | 209 |
| expr_419 | ExprNode | (unique, 0x100001f9, 8) (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | load | 0x7c92cc | 210 |
| expr_421 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7c92cc | 211 |
| expr_423 | ExprNode | (unique, 0x10000201, 8) (unique, 0x24100, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x7c92d0 | 212 |
| expr_425 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_426 | StmtNode | store | 0x7c92d4 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (register, 0x4088, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7c92d4 | 214 |
| expr_429 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x11d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7c92d4 | 215 |
| expr_431 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0x11d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7c92d4 | 216 |
| expr_433 | ExprNode | (unique, 0x10000209, 8) (unique, 0x24100, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7c92d8 | 217 |
| expr_435 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_436 | StmtNode | load | 0x7c92d8 | 218 |
| expr_437 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x10000211, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7c92d8 | 219 |
| expr_439 | ExprNode | (unique, 0x10000211, 8) (unique, 0xc200, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x7c92dc | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_442 | StmtNode | store | 0x7c92dc | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000219, 8), (register, 0x4088, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7c92dc | 222 |
| expr_445 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x121, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7c92dc | 223 |
| expr_447 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0x121, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7c92dc | 224 |
| expr_449 | ExprNode | (unique, 0x10000219, 8) (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7c92e0 | 225 |
| expr_451 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_452 | StmtNode | load | 0x7c92e0 | 226 |
| expr_453 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7c92e0 | 227 |
| expr_455 | ExprNode | (unique, 0x10000221, 8) (unique, 0xc200, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x7c92e4 | 228 |
| expr_457 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_458 | StmtNode | store | 0x7c92e4 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000229, 8), (register, 0x4088, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7c92e4 | 230 |
| expr_461 | ExprNode | (ram, 0xdc7ee8, 8) (ram, 0xdc7ee8, 8), (const, 0x125, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7c92e4 | 231 |
| expr_463 | ExprNode | (ram, 0xdc7ee0, 8) (ram, 0xdc7ee0, 8), (const, 0x125, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x7c92e4 | 232 |
| expr_465 | ExprNode | (unique, 0x10000229, 8) (unique, 0xc200, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7c92e8 | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_468 | StmtNode | load | 0x7c92e8 | 234 |
| expr_469 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x10000231, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7c92e8 | 235 |
| expr_471 | ExprNode | (unique, 0x10000231, 8) (unique, 0xc200, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7c92ec | 236 |
| expr_473 | ExprNode | (unique, 0x24100, 8) (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_474 | StmtNode | assignment | 0x7c92f0 | 237 |
| expr_475 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_476 | StmtNode | store | 0x7c92f0 | 238 |
| expr_477 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000239, 8), (register, 0x4088, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x7c92f0 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c9180 | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x7c9184 | (unique, 0x10000115, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x10000115, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 2 | 0x7c9184 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7c9184 | (unique, 0xc200, 8) = cast((unique, 0x10000115, 8)) | (unique, 0xc200, 8) | (unique, 0x10000115, 8) | inferred |
| 4 | 0x7c9190 | (unique, 0x4fd00, 4) = int_left((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x4fd00, 4) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 5 | 0x7c91a4 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((unique, 0x4fd00, 4), (const, 0x10, 4), (const, 0x20, 4), (const, 0x1504, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (unique, 0x4fd00, 4), (const, 0x10, 4), (const,... | inferred |
| 6 | 0x7c91a4 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x29, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x29, 4) | inferred |
| 7 | 0x7c91a4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x29, 4) | inferred |
| 8 | 0x7c91a4 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x29, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x29, 4) | inferred |
| 9 | 0x7c91a4 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x29, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x29, 4) | inferred |
| 10 | 0x7c91a4 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x29, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x29, 4) | inferred |
| 11 | 0x7c91a4 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x29, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x29, 4) | inferred |
| 12 | 0x7c91ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7c91ac | if ((unique, 0x31600, 1)) goto (ram, 0x7c9534, 1) |  | (ram, 0x7c9534, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x7c91ac | (unique, 0x100000a5, 8) = copy((const, 0x0, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x7c91bc | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100000bd, 8) | exact |
| 16 | 0x7c91bc | (unique, 0x100000bd, 8) = ptrsub((ram, 0xdc7ee0, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (ram, 0xdc7ee0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7c91c0 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7c91c0 | if ((unique, 0x31600, 1)) goto (ram, 0x7c952c, 1) |  | (ram, 0x7c952c, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x7c91d0 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 20 | 0x7c91d0 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x3b, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x3b, 4) | inferred |
| 21 | 0x7c91d0 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x3b, 4) | inferred |
| 22 | 0x7c91d0 | (stack, 0xffffffffffffffb0, 2) = indirect((stack, 0xffffffffffffffb0, 2), (const, 0x3b, 4)) | (stack, 0xffffffffffffffb0, 2) | (stack, 0xffffffffffffffb0, 2), (const, 0x3b, 4) | inferred |
| 23 | 0x7c91d0 | (stack, 0xffffffffffffffb2, 1) = indirect((stack, 0xffffffffffffffb2, 1), (const, 0x3b, 4)) | (stack, 0xffffffffffffffb2, 1) | (stack, 0xffffffffffffffb2, 1), (const, 0x3b, 4) | inferred |
| 24 | 0x7c91d0 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x3b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x3b, 4) | inferred |
| 25 | 0x7c91d0 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x3b, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x3b, 4) | inferred |
| 26 | 0x7c91d0 | (unique, 0x10000105, 8) = copy((ram, 0xdc7ee8, 8)) | (unique, 0x10000105, 8) | (ram, 0xdc7ee8, 8) | inferred |
| 27 | 0x7c91d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7c91d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7c952c, 1) |  | (ram, 0x7c952c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x7c91e0 | (unique, 0x31600, 1) = int_notequal((ram, 0xdc7ee8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xdc7ee8, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7c91e0 | if ((unique, 0x31600, 1)) goto (ram, 0x7c952c, 1) |  | (ram, 0x7c952c, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x7c91e4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x7c91e4 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x24, 8) | inferred |
| 33 | 0x7c91e4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 34 | 0x7c91e4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 35 | 0x7c91e4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 36 | 0x7c91e4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 37 | 0x7c91e4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 38 | 0x7c91e4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 39 | 0x7c91e4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 40 | 0x7c91e4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 41 | 0x7c91e4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x7c91e4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x7c91e4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 44 | 0x7c91e4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 45 | 0x7c91e4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 46 | 0x7c91e4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 47 | 0x7c91e4 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 48 | 0x7c91e8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 49 | 0x7c91e8 | if ((unique, 0x31500, 1)) goto (ram, 0x7c952c, 1) |  | (ram, 0x7c952c, 1), (unique, 0x31500, 1) | inferred |
| 50 | 0x7c91ec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x7c91ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 52 | 0x7c91ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 53 | 0x7c91ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 54 | 0x7c91ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 55 | 0x7c91ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x7c91ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 57 | 0x7c91ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 58 | 0x7c91ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 59 | 0x7c91ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 60 | 0x7c91ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 61 | 0x7c91ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 62 | 0x7c91ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 63 | 0x7c91ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 64 | 0x7c91ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 65 | 0x7c91ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 66 | 0x7c91ec | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 67 | 0x7c91f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 68 | 0x7c91f0 | if ((unique, 0x31500, 1)) goto (ram, 0x7c952c, 1) |  | (ram, 0x7c952c, 1), (unique, 0x31500, 1) | inferred |
| 69 | 0x7c91f8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4008, 4) | inferred |
| 70 | 0x7c91f8 | if ((unique, 0x2400, 1)) goto (ram, 0x7c94d4, 1) |  | (ram, 0x7c94d4, 1), (unique, 0x2400, 1) | inferred |
| 71 | 0x7c9204 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x7c9208 | (register, 0x4060, 8) = int_zext((unique, 0x10000125, 4)) | (register, 0x4060, 8) | (unique, 0x10000125, 4) | inferred |
| 73 | 0x7c9208 | (unique, 0x10000125, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000125, 4) | (register, 0x4008, 4) | inferred |
| 74 | 0x7c9214 | (unique, 0x1000010d, 8) = copy((unique, 0x10000129, 8)) | (unique, 0x1000010d, 8) | (unique, 0x10000129, 8) | inferred |
| 75 | 0x7c9214 | (unique, 0x10000129, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8) | inferred |
| 76 | 0x7c9218 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4078, 8) | exact |
| 77 | 0x7c9218 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 78 | 0x7c9218 | (register, 0x4078, 8) = phi((unique, 0x1000010d, 8), (unique, 0x23700, 8)) | (register, 0x4078, 8) | (unique, 0x1000010d, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x7c9218 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 80 | 0x7c9218 | (ram, 0xdc7ee8, 8) = phi((ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (ram, 0xdc7ee8, 8) | inferred |
| 81 | 0x7c9218 | (ram, 0xdc7ee0, 8) = phi((ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (ram, 0xdc7ee0, 8) | inferred |
| 82 | 0x7c921c | (unique, 0x78c00, 4) = (register, 0x4080, 4) - (const, 0x21, 4) | (unique, 0x78c00, 4) | (register, 0x4080, 4), (const, 0x21, 4) | exact |
| 83 | 0x7c921c | (register, 0x4080, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4080, 8) | (unique, 0x78c00, 4) | inferred |
| 84 | 0x7c921c | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 85 | 0x7c9224 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x5e, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x5e, 4) | inferred |
| 86 | 0x7c9224 | if ((unique, 0x1d00, 1)) goto (ram, 0x7c9238, 1) |  | (ram, 0x7c9238, 1), (unique, 0x1d00, 1) | inferred |
| 87 | 0x7c9228 | (unique, 0x67500, 8) = int_left((unique, 0x10000095, 8), (const, 0x3, 8)) | (unique, 0x67500, 8) | (unique, 0x10000095, 8), (const, 0x3, 8) | inferred |
| 88 | 0x7c9228 | (unique, 0x67600, 8) = int_zext((unique, 0x10000079, 4)) | (unique, 0x67600, 8) | (unique, 0x10000079, 4) | inferred |
| 89 | 0x7c9228 | (unique, 0x67700, 8) = int_and((unique, 0x67600, 8), (const, 0x1, 8)) | (unique, 0x67700, 8) | (unique, 0x67600, 8), (const, 0x1, 8) | inferred |
| 90 | 0x7c9228 | (unique, 0x67a00, 8) = int_2comp((unique, 0x67700, 8)) | (unique, 0x67a00, 8) | (unique, 0x67700, 8) | inferred |
| 91 | 0x7c9228 | (unique, 0x67c00, 8) = int_and((unique, 0x67a00, 8), (const, 0xfffffffffffff800, 8)) | (unique, 0x67c00, 8) | (unique, 0x67a00, 8), (const, 0xfffffffffffff800, 8) | inferred |
| 92 | 0x7c9228 | (register, 0x4088, 8) = int_or((unique, 0x67c00, 8), (unique, 0x67500, 8)) | (register, 0x4088, 8) | (unique, 0x67c00, 8), (unique, 0x67500, 8) | inferred |
| 93 | 0x7c9228 | (unique, 0x10000079, 4) = int_right((unique, 0x78c00, 4), (const, 0x7, 8)) | (unique, 0x10000079, 4) | (unique, 0x78c00, 4), (const, 0x7, 8) | inferred |
| 94 | 0x7c9228 | (unique, 0x10000095, 8) = int_and((register, 0x4080, 8), (const, 0xff, 8)) | (unique, 0x10000095, 8) | (register, 0x4080, 8), (const, 0xff, 8) | inferred |
| 95 | 0x7c922c | (unique, 0xe300, 8) = ptradd((unique, 0x100000ad, 8), (register, 0x4088, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ad, 8), (register, 0x4088, 8), (const, 0x1, 8) | inferred |
| 96 | 0x7c922c | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 97 | 0x7c922c | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0x863b30, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0x863b30, 8) | inferred |
| 98 | 0x7c922c | (unique, 0x10000131, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000131, 8) | (unique, 0xe300, 8) | inferred |
| 99 | 0x7c9230 | (unique, 0xe300, 8) = ptradd((unique, 0x100000b5, 8), (register, 0x4088, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b5, 8), (register, 0x4088, 8), (const, 0x1, 8) | inferred |
| 100 | 0x7c9230 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 101 | 0x7c9230 | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0x863e20, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0x863e20, 8) | inferred |
| 102 | 0x7c9230 | (unique, 0x10000139, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000139, 8) | (unique, 0xe300, 8) | inferred |
| 103 | 0x7c9234 | branch((ram, 0x7c9240, 1)) |  | (ram, 0x7c9240, 1) | inferred |
| 104 | 0x7c9238 | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 105 | 0x7c923c | (register, 0x4088, 8) = copy((const, 0xd000, 8)) | (register, 0x4088, 8) | (const, 0xd000, 8) | inferred |
| 106 | 0x7c9240 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 107 | 0x7c9240 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (register, 0x4088, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (register, 0x4088, 8) | inferred |
| 108 | 0x7c9244 | (unique, 0x24100, 8) = ptradd((unique, 0x10000105, 8), (unique, 0x100000cd, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000105, 8), (unique, 0x100000cd, 8), (const, 0x1, 8) | inferred |
| 109 | 0x7c9244 | (unique, 0x100000cd, 8) = (register, 0x4080, 8) + (register, 0x4088, 8) | (unique, 0x100000cd, 8) | (register, 0x4080, 8), (register, 0x4088, 8) | exact |
| 110 | 0x7c9248 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000141, 8) | exact |
| 111 | 0x7c9248 | (unique, 0x10000141, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000141, 8) | (unique, 0x24100, 8) | inferred |
| 112 | 0x7c924c | (unique, 0xb700, 8) = int_sext((register, 0x4058, 4)) | (unique, 0xb700, 8) | (register, 0x4058, 4) | inferred |
| 113 | 0x7c924c | (unique, 0x22800, 8) = ptradd((register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 114 | 0x7c9250 | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x1, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 115 | 0x7c9254 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x20, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x20, 4) | exact |
| 116 | 0x7c9258 | *((unique, 0x10000149, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (register, 0x4088, 8) | exact |
| 117 | 0x7c9258 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0xbc, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0xbc, 4) | inferred |
| 118 | 0x7c9258 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0xbc, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0xbc, 4) | inferred |
| 119 | 0x7c9258 | (unique, 0x10000149, 8) = cast((unique, 0x22800, 8)) | (unique, 0x10000149, 8) | (unique, 0x22800, 8) | inferred |
| 120 | 0x7c925c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 121 | 0x7c925c | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 122 | 0x7c925c | (unique, 0x10000151, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000151, 8) | (unique, 0xc200, 8) | inferred |
| 123 | 0x7c9260 | (unique, 0x23700, 8) = ptradd((register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 124 | 0x7c9264 | (unique, 0xc200, 8) = ptradd((unique, 0x22800, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 125 | 0x7c9264 | *((unique, 0x10000159, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000159, 8), (register, 0x4088, 8) | exact |
| 126 | 0x7c9264 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0xc7, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0xc7, 4) | inferred |
| 127 | 0x7c9264 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0xc7, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0xc7, 4) | inferred |
| 128 | 0x7c9264 | (unique, 0x10000159, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000159, 8) | (unique, 0xc200, 8) | inferred |
| 129 | 0x7c9268 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 130 | 0x7c9268 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000161, 8) | exact |
| 131 | 0x7c9268 | (unique, 0x10000161, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000161, 8) | (unique, 0xc200, 8) | inferred |
| 132 | 0x7c926c | (unique, 0xc200, 8) = ptradd((unique, 0x22800, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 133 | 0x7c926c | *((unique, 0x10000169, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000169, 8), (register, 0x4088, 8) | exact |
| 134 | 0x7c926c | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0xcb, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0xcb, 4) | inferred |
| 135 | 0x7c926c | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0xcb, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0xcb, 4) | inferred |
| 136 | 0x7c926c | (unique, 0x10000169, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000169, 8) | (unique, 0xc200, 8) | inferred |
| 137 | 0x7c9270 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 138 | 0x7c9270 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 139 | 0x7c9270 | (unique, 0x10000171, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000171, 8) | (unique, 0xc200, 8) | inferred |
| 140 | 0x7c9274 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 141 | 0x7c9278 | (unique, 0xc200, 8) = ptradd((unique, 0x22800, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x22800, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 142 | 0x7c9278 | *((unique, 0x10000179, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (register, 0x4088, 8) | exact |
| 143 | 0x7c9278 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0xd6, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0xd6, 4) | inferred |
| 144 | 0x7c9278 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0xd6, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0xd6, 4) | inferred |
| 145 | 0x7c9278 | (unique, 0x10000179, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000179, 8) | (unique, 0xc200, 8) | inferred |
| 146 | 0x7c927c | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000181, 8) | exact |
| 147 | 0x7c927c | (unique, 0x10000181, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000181, 8) | (unique, 0x24100, 8) | inferred |
| 148 | 0x7c9280 | (unique, 0x24100, 8) = ptradd((unique, 0x22800, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x22800, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 149 | 0x7c9284 | *((unique, 0x10000189, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000189, 8), (register, 0x4088, 8) | exact |
| 150 | 0x7c9284 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0xe1, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0xe1, 4) | inferred |
| 151 | 0x7c9284 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0xe1, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0xe1, 4) | inferred |
| 152 | 0x7c9284 | (unique, 0x10000189, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000189, 8) | (unique, 0x24100, 8) | inferred |
| 153 | 0x7c9288 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 154 | 0x7c9288 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000191, 8) | exact |
| 155 | 0x7c9288 | (unique, 0x10000191, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000191, 8) | (unique, 0xc200, 8) | inferred |
| 156 | 0x7c928c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 157 | 0x7c928c | *((unique, 0x10000199, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000199, 8), (register, 0x4088, 8) | exact |
| 158 | 0x7c928c | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0xe5, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0xe5, 4) | inferred |
| 159 | 0x7c928c | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0xe5, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0xe5, 4) | inferred |
| 160 | 0x7c928c | (unique, 0x10000199, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000199, 8) | (unique, 0xc200, 8) | inferred |
| 161 | 0x7c9290 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 162 | 0x7c9290 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 163 | 0x7c9290 | (unique, 0x100001a1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001a1, 8) | (unique, 0xc200, 8) | inferred |
| 164 | 0x7c9294 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 165 | 0x7c9294 | *((unique, 0x100001a9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a9, 8), (register, 0x4088, 8) | exact |
| 166 | 0x7c9294 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0xe9, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0xe9, 4) | inferred |
| 167 | 0x7c9294 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0xe9, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0xe9, 4) | inferred |
| 168 | 0x7c9294 | (unique, 0x100001a9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001a9, 8) | (unique, 0xc200, 8) | inferred |
| 169 | 0x7c9298 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 170 | 0x7c9298 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100001b1, 8) | exact |
| 171 | 0x7c9298 | (unique, 0x100001b1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001b1, 8) | (unique, 0xc200, 8) | inferred |
| 172 | 0x7c929c | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 173 | 0x7c92a0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 174 | 0x7c92a0 | *((unique, 0x100001b9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (register, 0x4088, 8) | exact |
| 175 | 0x7c92a0 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0xf4, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0xf4, 4) | inferred |
| 176 | 0x7c92a0 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0xf4, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0xf4, 4) | inferred |
| 177 | 0x7c92a0 | (unique, 0x100001b9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001b9, 8) | (unique, 0xc200, 8) | inferred |
| 178 | 0x7c92a4 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 179 | 0x7c92a4 | (unique, 0x100001c1, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001c1, 8) | (unique, 0x24100, 8) | inferred |
| 180 | 0x7c92a8 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 181 | 0x7c92ac | *((unique, 0x100001c9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (register, 0x4088, 8) | exact |
| 182 | 0x7c92ac | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0xff, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0xff, 4) | inferred |
| 183 | 0x7c92ac | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0xff, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0xff, 4) | inferred |
| 184 | 0x7c92ac | (unique, 0x100001c9, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100001c9, 8) | (unique, 0x24100, 8) | inferred |
| 185 | 0x7c92b0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 186 | 0x7c92b0 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100001d1, 8) | exact |
| 187 | 0x7c92b0 | (unique, 0x100001d1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001d1, 8) | (unique, 0xc200, 8) | inferred |
| 188 | 0x7c92b4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 189 | 0x7c92b4 | *((unique, 0x100001d9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (register, 0x4088, 8) | exact |
| 190 | 0x7c92b4 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x103, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x103, 4) | inferred |
| 191 | 0x7c92b4 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x103, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x103, 4) | inferred |
| 192 | 0x7c92b4 | (unique, 0x100001d9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001d9, 8) | (unique, 0xc200, 8) | inferred |
| 193 | 0x7c92b8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 194 | 0x7c92b8 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100001e1, 8) | exact |
| 195 | 0x7c92b8 | (unique, 0x100001e1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001e1, 8) | (unique, 0xc200, 8) | inferred |
| 196 | 0x7c92bc | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 197 | 0x7c92bc | *((unique, 0x100001e9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (register, 0x4088, 8) | exact |
| 198 | 0x7c92bc | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x107, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x107, 4) | inferred |
| 199 | 0x7c92bc | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x107, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x107, 4) | inferred |
| 200 | 0x7c92bc | (unique, 0x100001e9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001e9, 8) | (unique, 0xc200, 8) | inferred |
| 201 | 0x7c92c0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 202 | 0x7c92c0 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 203 | 0x7c92c0 | (unique, 0x100001f1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001f1, 8) | (unique, 0xc200, 8) | inferred |
| 204 | 0x7c92c4 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 205 | 0x7c92c8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 206 | 0x7c92c8 | *((unique, 0x100001f9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (register, 0x4088, 8) | exact |
| 207 | 0x7c92c8 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x112, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x112, 4) | inferred |
| 208 | 0x7c92c8 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x112, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x112, 4) | inferred |
| 209 | 0x7c92c8 | (unique, 0x100001f9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001f9, 8) | (unique, 0xc200, 8) | inferred |
| 210 | 0x7c92cc | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 211 | 0x7c92cc | (unique, 0x10000201, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000201, 8) | (unique, 0x24100, 8) | inferred |
| 212 | 0x7c92d0 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 213 | 0x7c92d4 | *((unique, 0x10000209, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (register, 0x4088, 8) | exact |
| 214 | 0x7c92d4 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x11d, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x11d, 4) | inferred |
| 215 | 0x7c92d4 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x11d, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x11d, 4) | inferred |
| 216 | 0x7c92d4 | (unique, 0x10000209, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000209, 8) | (unique, 0x24100, 8) | inferred |
| 217 | 0x7c92d8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 218 | 0x7c92d8 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000211, 8) | exact |
| 219 | 0x7c92d8 | (unique, 0x10000211, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000211, 8) | (unique, 0xc200, 8) | inferred |
| 220 | 0x7c92dc | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 221 | 0x7c92dc | *((unique, 0x10000219, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000219, 8), (register, 0x4088, 8) | exact |
| 222 | 0x7c92dc | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x121, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x121, 4) | inferred |
| 223 | 0x7c92dc | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x121, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x121, 4) | inferred |
| 224 | 0x7c92dc | (unique, 0x10000219, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000219, 8) | (unique, 0xc200, 8) | inferred |
| 225 | 0x7c92e0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 226 | 0x7c92e0 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 227 | 0x7c92e0 | (unique, 0x10000221, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000221, 8) | (unique, 0xc200, 8) | inferred |
| 228 | 0x7c92e4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 229 | 0x7c92e4 | *((unique, 0x10000229, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000229, 8), (register, 0x4088, 8) | exact |
| 230 | 0x7c92e4 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x125, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x125, 4) | inferred |
| 231 | 0x7c92e4 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x125, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x125, 4) | inferred |
| 232 | 0x7c92e4 | (unique, 0x10000229, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000229, 8) | (unique, 0xc200, 8) | inferred |
| 233 | 0x7c92e8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 234 | 0x7c92e8 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000231, 8) | exact |
| 235 | 0x7c92e8 | (unique, 0x10000231, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000231, 8) | (unique, 0xc200, 8) | inferred |
| 236 | 0x7c92ec | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 237 | 0x7c92f0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 238 | 0x7c92f0 | *((unique, 0x10000239, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000239, 8), (register, 0x4088, 8) | exact |
| 239 | 0x7c92f0 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x130, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x130, 4) | inferred |
| 240 | 0x7c92f0 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x130, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x130, 4) | inferred |
| 241 | 0x7c92f0 | (unique, 0x10000239, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000239, 8) | (unique, 0xc200, 8) | inferred |
| 242 | 0x7c92f4 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 243 | 0x7c92f4 | (unique, 0x10000241, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000241, 8) | (unique, 0x24100, 8) | inferred |
| 244 | 0x7c92f8 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 245 | 0x7c92fc | *((unique, 0x10000249, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (register, 0x4088, 8) | exact |
| 246 | 0x7c92fc | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x13b, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x13b, 4) | inferred |
| 247 | 0x7c92fc | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x13b, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x13b, 4) | inferred |
| 248 | 0x7c92fc | (unique, 0x10000249, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000249, 8) | (unique, 0x24100, 8) | inferred |
| 249 | 0x7c9300 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 250 | 0x7c9300 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000251, 8) | exact |
| 251 | 0x7c9300 | (unique, 0x10000251, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000251, 8) | (unique, 0xc200, 8) | inferred |
| 252 | 0x7c9304 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 253 | 0x7c9304 | *((unique, 0x10000259, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (register, 0x4088, 8) | exact |
| 254 | 0x7c9304 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x13f, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x13f, 4) | inferred |
| 255 | 0x7c9304 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x13f, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x13f, 4) | inferred |
| 256 | 0x7c9304 | (unique, 0x10000259, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000259, 8) | (unique, 0xc200, 8) | inferred |
| 257 | 0x7c9308 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 258 | 0x7c9308 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000261, 8) | exact |
| 259 | 0x7c9308 | (unique, 0x10000261, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000261, 8) | (unique, 0xc200, 8) | inferred |
| 260 | 0x7c930c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 261 | 0x7c930c | *((unique, 0x10000269, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000269, 8), (register, 0x4088, 8) | exact |
| 262 | 0x7c930c | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x143, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x143, 4) | inferred |
| 263 | 0x7c930c | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x143, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x143, 4) | inferred |
| 264 | 0x7c930c | (unique, 0x10000269, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000269, 8) | (unique, 0xc200, 8) | inferred |
| 265 | 0x7c9310 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 266 | 0x7c9310 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000271, 8) | exact |
| 267 | 0x7c9310 | (unique, 0x10000271, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000271, 8) | (unique, 0xc200, 8) | inferred |
| 268 | 0x7c9314 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 269 | 0x7c9318 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 270 | 0x7c9318 | *((unique, 0x10000279, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000279, 8), (register, 0x4088, 8) | exact |
| 271 | 0x7c9318 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x14e, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x14e, 4) | inferred |
| 272 | 0x7c9318 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x14e, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x14e, 4) | inferred |
| 273 | 0x7c9318 | (unique, 0x10000279, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000279, 8) | (unique, 0xc200, 8) | inferred |
| 274 | 0x7c931c | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000281, 8) | exact |
| 275 | 0x7c931c | (unique, 0x10000281, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000281, 8) | (unique, 0x24100, 8) | inferred |
| 276 | 0x7c9320 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 277 | 0x7c9324 | *((unique, 0x10000289, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000289, 8), (register, 0x4088, 8) | exact |
| 278 | 0x7c9324 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x159, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x159, 4) | inferred |
| 279 | 0x7c9324 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x159, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x159, 4) | inferred |
| 280 | 0x7c9324 | (unique, 0x10000289, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000289, 8) | (unique, 0x24100, 8) | inferred |
| 281 | 0x7c9328 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 282 | 0x7c9328 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000291, 8) | exact |
| 283 | 0x7c9328 | (unique, 0x10000291, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000291, 8) | (unique, 0xc200, 8) | inferred |
| 284 | 0x7c932c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 285 | 0x7c932c | *((unique, 0x10000299, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000299, 8), (register, 0x4088, 8) | exact |
| 286 | 0x7c932c | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x15d, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x15d, 4) | inferred |
| 287 | 0x7c932c | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x15d, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x15d, 4) | inferred |
| 288 | 0x7c932c | (unique, 0x10000299, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000299, 8) | (unique, 0xc200, 8) | inferred |
| 289 | 0x7c9330 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 290 | 0x7c9330 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100002a1, 8) | exact |
| 291 | 0x7c9330 | (unique, 0x100002a1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002a1, 8) | (unique, 0xc200, 8) | inferred |
| 292 | 0x7c9334 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 293 | 0x7c9334 | *((unique, 0x100002a9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a9, 8), (register, 0x4088, 8) | exact |
| 294 | 0x7c9334 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x161, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x161, 4) | inferred |
| 295 | 0x7c9334 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x161, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x161, 4) | inferred |
| 296 | 0x7c9334 | (unique, 0x100002a9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002a9, 8) | (unique, 0xc200, 8) | inferred |
| 297 | 0x7c9338 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 298 | 0x7c9338 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 299 | 0x7c9338 | (unique, 0x100002b1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002b1, 8) | (unique, 0xc200, 8) | inferred |
| 300 | 0x7c933c | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 301 | 0x7c9340 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 302 | 0x7c9340 | *((unique, 0x100002b9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100002b9, 8), (register, 0x4088, 8) | exact |
| 303 | 0x7c9340 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x16c, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x16c, 4) | inferred |
| 304 | 0x7c9340 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x16c, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x16c, 4) | inferred |
| 305 | 0x7c9340 | (unique, 0x100002b9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002b9, 8) | (unique, 0xc200, 8) | inferred |
| 306 | 0x7c9344 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 307 | 0x7c9344 | (unique, 0x100002c1, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002c1, 8) | (unique, 0x24100, 8) | inferred |
| 308 | 0x7c9348 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 309 | 0x7c934c | *((unique, 0x100002c9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c9, 8), (register, 0x4088, 8) | exact |
| 310 | 0x7c934c | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x177, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x177, 4) | inferred |
| 311 | 0x7c934c | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x177, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x177, 4) | inferred |
| 312 | 0x7c934c | (unique, 0x100002c9, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002c9, 8) | (unique, 0x24100, 8) | inferred |
| 313 | 0x7c9350 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 314 | 0x7c9350 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100002d1, 8) | exact |
| 315 | 0x7c9350 | (unique, 0x100002d1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002d1, 8) | (unique, 0xc200, 8) | inferred |
| 316 | 0x7c9354 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 317 | 0x7c9354 | *((unique, 0x100002d9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d9, 8), (register, 0x4088, 8) | exact |
| 318 | 0x7c9354 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x17b, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x17b, 4) | inferred |
| 319 | 0x7c9354 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x17b, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x17b, 4) | inferred |
| 320 | 0x7c9354 | (unique, 0x100002d9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002d9, 8) | (unique, 0xc200, 8) | inferred |
| 321 | 0x7c9358 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 322 | 0x7c9358 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100002e1, 8) | exact |
| 323 | 0x7c9358 | (unique, 0x100002e1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002e1, 8) | (unique, 0xc200, 8) | inferred |
| 324 | 0x7c935c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 325 | 0x7c935c | *((unique, 0x100002e9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100002e9, 8), (register, 0x4088, 8) | exact |
| 326 | 0x7c935c | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x17f, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x17f, 4) | inferred |
| 327 | 0x7c935c | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x17f, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x17f, 4) | inferred |
| 328 | 0x7c935c | (unique, 0x100002e9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002e9, 8) | (unique, 0xc200, 8) | inferred |
| 329 | 0x7c9360 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 330 | 0x7c9360 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100002f1, 8) | exact |
| 331 | 0x7c9360 | (unique, 0x100002f1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002f1, 8) | (unique, 0xc200, 8) | inferred |
| 332 | 0x7c9364 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 333 | 0x7c9368 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 334 | 0x7c9368 | *((unique, 0x100002f9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100002f9, 8), (register, 0x4088, 8) | exact |
| 335 | 0x7c9368 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x18a, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x18a, 4) | inferred |
| 336 | 0x7c9368 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x18a, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x18a, 4) | inferred |
| 337 | 0x7c9368 | (unique, 0x100002f9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100002f9, 8) | (unique, 0xc200, 8) | inferred |
| 338 | 0x7c936c | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 339 | 0x7c936c | (unique, 0x10000301, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000301, 8) | (unique, 0x24100, 8) | inferred |
| 340 | 0x7c9370 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 341 | 0x7c9374 | *((unique, 0x10000309, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000309, 8), (register, 0x4088, 8) | exact |
| 342 | 0x7c9374 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x195, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x195, 4) | inferred |
| 343 | 0x7c9374 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x195, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x195, 4) | inferred |
| 344 | 0x7c9374 | (unique, 0x10000309, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000309, 8) | (unique, 0x24100, 8) | inferred |
| 345 | 0x7c9378 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 346 | 0x7c9378 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000311, 8) | exact |
| 347 | 0x7c9378 | (unique, 0x10000311, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000311, 8) | (unique, 0xc200, 8) | inferred |
| 348 | 0x7c937c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 349 | 0x7c937c | *((unique, 0x10000319, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000319, 8), (register, 0x4088, 8) | exact |
| 350 | 0x7c937c | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x199, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x199, 4) | inferred |
| 351 | 0x7c937c | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x199, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x199, 4) | inferred |
| 352 | 0x7c937c | (unique, 0x10000319, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000319, 8) | (unique, 0xc200, 8) | inferred |
| 353 | 0x7c9380 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 354 | 0x7c9380 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000321, 8) | exact |
| 355 | 0x7c9380 | (unique, 0x10000321, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000321, 8) | (unique, 0xc200, 8) | inferred |
| 356 | 0x7c9384 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 357 | 0x7c9384 | *((unique, 0x10000329, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000329, 8), (register, 0x4088, 8) | exact |
| 358 | 0x7c9384 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x19d, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x19d, 4) | inferred |
| 359 | 0x7c9384 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x19d, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x19d, 4) | inferred |
| 360 | 0x7c9384 | (unique, 0x10000329, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000329, 8) | (unique, 0xc200, 8) | inferred |
| 361 | 0x7c9388 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 362 | 0x7c9388 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000331, 8) | exact |
| 363 | 0x7c9388 | (unique, 0x10000331, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000331, 8) | (unique, 0xc200, 8) | inferred |
| 364 | 0x7c938c | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 365 | 0x7c9390 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 366 | 0x7c9390 | *((unique, 0x10000339, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000339, 8), (register, 0x4088, 8) | exact |
| 367 | 0x7c9390 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x1a8, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x1a8, 4) | inferred |
| 368 | 0x7c9390 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x1a8, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x1a8, 4) | inferred |
| 369 | 0x7c9390 | (unique, 0x10000339, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000339, 8) | (unique, 0xc200, 8) | inferred |
| 370 | 0x7c9394 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000341, 8) | exact |
| 371 | 0x7c9394 | (unique, 0x10000341, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000341, 8) | (unique, 0x24100, 8) | inferred |
| 372 | 0x7c9398 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 373 | 0x7c939c | *((unique, 0x10000349, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000349, 8), (register, 0x4088, 8) | exact |
| 374 | 0x7c939c | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x1b3, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x1b3, 4) | inferred |
| 375 | 0x7c939c | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x1b3, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x1b3, 4) | inferred |
| 376 | 0x7c939c | (unique, 0x10000349, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000349, 8) | (unique, 0x24100, 8) | inferred |
| 377 | 0x7c93a0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 378 | 0x7c93a0 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000351, 8) | exact |
| 379 | 0x7c93a0 | (unique, 0x10000351, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000351, 8) | (unique, 0xc200, 8) | inferred |
| 380 | 0x7c93a4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 381 | 0x7c93a4 | *((unique, 0x10000359, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000359, 8), (register, 0x4088, 8) | exact |
| 382 | 0x7c93a4 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x1b7, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x1b7, 4) | inferred |
| 383 | 0x7c93a4 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x1b7, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x1b7, 4) | inferred |
| 384 | 0x7c93a4 | (unique, 0x10000359, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000359, 8) | (unique, 0xc200, 8) | inferred |
| 385 | 0x7c93a8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 386 | 0x7c93a8 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 387 | 0x7c93a8 | (unique, 0x10000361, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000361, 8) | (unique, 0xc200, 8) | inferred |
| 388 | 0x7c93ac | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 389 | 0x7c93ac | *((unique, 0x10000369, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000369, 8), (register, 0x4088, 8) | exact |
| 390 | 0x7c93ac | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x1bb, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x1bb, 4) | inferred |
| 391 | 0x7c93ac | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x1bb, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x1bb, 4) | inferred |
| 392 | 0x7c93ac | (unique, 0x10000369, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000369, 8) | (unique, 0xc200, 8) | inferred |
| 393 | 0x7c93b0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 394 | 0x7c93b0 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000371, 8) | exact |
| 395 | 0x7c93b0 | (unique, 0x10000371, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000371, 8) | (unique, 0xc200, 8) | inferred |
| 396 | 0x7c93b4 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 397 | 0x7c93b8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 398 | 0x7c93b8 | *((unique, 0x10000379, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000379, 8), (register, 0x4088, 8) | exact |
| 399 | 0x7c93b8 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x1c6, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x1c6, 4) | inferred |
| 400 | 0x7c93b8 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x1c6, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x1c6, 4) | inferred |
| 401 | 0x7c93b8 | (unique, 0x10000379, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000379, 8) | (unique, 0xc200, 8) | inferred |
| 402 | 0x7c93bc | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000381, 8) | exact |
| 403 | 0x7c93bc | (unique, 0x10000381, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000381, 8) | (unique, 0x24100, 8) | inferred |
| 404 | 0x7c93c0 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 405 | 0x7c93c4 | *((unique, 0x10000389, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000389, 8), (register, 0x4088, 8) | exact |
| 406 | 0x7c93c4 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x1d1, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x1d1, 4) | inferred |
| 407 | 0x7c93c4 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x1d1, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x1d1, 4) | inferred |
| 408 | 0x7c93c4 | (unique, 0x10000389, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000389, 8) | (unique, 0x24100, 8) | inferred |
| 409 | 0x7c93c8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 410 | 0x7c93c8 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000391, 8) | exact |
| 411 | 0x7c93c8 | (unique, 0x10000391, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000391, 8) | (unique, 0xc200, 8) | inferred |
| 412 | 0x7c93cc | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 413 | 0x7c93cc | *((unique, 0x10000399, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000399, 8), (register, 0x4088, 8) | exact |
| 414 | 0x7c93cc | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x1d5, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x1d5, 4) | inferred |
| 415 | 0x7c93cc | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x1d5, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x1d5, 4) | inferred |
| 416 | 0x7c93cc | (unique, 0x10000399, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000399, 8) | (unique, 0xc200, 8) | inferred |
| 417 | 0x7c93d0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 418 | 0x7c93d0 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100003a1, 8) | exact |
| 419 | 0x7c93d0 | (unique, 0x100003a1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003a1, 8) | (unique, 0xc200, 8) | inferred |
| 420 | 0x7c93d4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 421 | 0x7c93d4 | *((unique, 0x100003a9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a9, 8), (register, 0x4088, 8) | exact |
| 422 | 0x7c93d4 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x1d9, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x1d9, 4) | inferred |
| 423 | 0x7c93d4 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x1d9, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x1d9, 4) | inferred |
| 424 | 0x7c93d4 | (unique, 0x100003a9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003a9, 8) | (unique, 0xc200, 8) | inferred |
| 425 | 0x7c93d8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 426 | 0x7c93d8 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100003b1, 8) | exact |
| 427 | 0x7c93d8 | (unique, 0x100003b1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003b1, 8) | (unique, 0xc200, 8) | inferred |
| 428 | 0x7c93dc | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 429 | 0x7c93e0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 430 | 0x7c93e0 | *((unique, 0x100003b9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100003b9, 8), (register, 0x4088, 8) | exact |
| 431 | 0x7c93e0 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x1e4, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x1e4, 4) | inferred |
| 432 | 0x7c93e0 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x1e4, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x1e4, 4) | inferred |
| 433 | 0x7c93e0 | (unique, 0x100003b9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003b9, 8) | (unique, 0xc200, 8) | inferred |
| 434 | 0x7c93e4 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100003c1, 8) | exact |
| 435 | 0x7c93e4 | (unique, 0x100003c1, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100003c1, 8) | (unique, 0x24100, 8) | inferred |
| 436 | 0x7c93e8 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 437 | 0x7c93ec | *((unique, 0x100003c9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c9, 8), (register, 0x4088, 8) | exact |
| 438 | 0x7c93ec | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x1ef, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x1ef, 4) | inferred |
| 439 | 0x7c93ec | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x1ef, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x1ef, 4) | inferred |
| 440 | 0x7c93ec | (unique, 0x100003c9, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100003c9, 8) | (unique, 0x24100, 8) | inferred |
| 441 | 0x7c93f0 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 442 | 0x7c93f0 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100003d1, 8) | exact |
| 443 | 0x7c93f0 | (unique, 0x100003d1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003d1, 8) | (unique, 0xc200, 8) | inferred |
| 444 | 0x7c93f4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 445 | 0x7c93f4 | *((unique, 0x100003d9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d9, 8), (register, 0x4088, 8) | exact |
| 446 | 0x7c93f4 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x1f3, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x1f3, 4) | inferred |
| 447 | 0x7c93f4 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x1f3, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x1f3, 4) | inferred |
| 448 | 0x7c93f4 | (unique, 0x100003d9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003d9, 8) | (unique, 0xc200, 8) | inferred |
| 449 | 0x7c93f8 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 450 | 0x7c93f8 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100003e1, 8) | exact |
| 451 | 0x7c93f8 | (unique, 0x100003e1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003e1, 8) | (unique, 0xc200, 8) | inferred |
| 452 | 0x7c93fc | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 453 | 0x7c93fc | *((unique, 0x100003e9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100003e9, 8), (register, 0x4088, 8) | exact |
| 454 | 0x7c93fc | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x1f7, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x1f7, 4) | inferred |
| 455 | 0x7c93fc | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x1f7, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x1f7, 4) | inferred |
| 456 | 0x7c93fc | (unique, 0x100003e9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003e9, 8) | (unique, 0xc200, 8) | inferred |
| 457 | 0x7c9400 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 458 | 0x7c9400 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x100003f1, 8) | exact |
| 459 | 0x7c9400 | (unique, 0x100003f1, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003f1, 8) | (unique, 0xc200, 8) | inferred |
| 460 | 0x7c9404 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 461 | 0x7c9408 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 462 | 0x7c9408 | *((unique, 0x100003f9, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f9, 8), (register, 0x4088, 8) | exact |
| 463 | 0x7c9408 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x202, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x202, 4) | inferred |
| 464 | 0x7c9408 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x202, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x202, 4) | inferred |
| 465 | 0x7c9408 | (unique, 0x100003f9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003f9, 8) | (unique, 0xc200, 8) | inferred |
| 466 | 0x7c940c | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000401, 8) | exact |
| 467 | 0x7c940c | (unique, 0x10000401, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000401, 8) | (unique, 0x24100, 8) | inferred |
| 468 | 0x7c9410 | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 469 | 0x7c9414 | *((unique, 0x10000409, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000409, 8), (register, 0x4088, 8) | exact |
| 470 | 0x7c9414 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x20d, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x20d, 4) | inferred |
| 471 | 0x7c9414 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x20d, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x20d, 4) | inferred |
| 472 | 0x7c9414 | (unique, 0x10000409, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000409, 8) | (unique, 0x24100, 8) | inferred |
| 473 | 0x7c9418 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 474 | 0x7c9418 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000411, 8) | exact |
| 475 | 0x7c9418 | (unique, 0x10000411, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000411, 8) | (unique, 0xc200, 8) | inferred |
| 476 | 0x7c941c | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 477 | 0x7c941c | *((unique, 0x10000419, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000419, 8), (register, 0x4088, 8) | exact |
| 478 | 0x7c941c | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x211, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x211, 4) | inferred |
| 479 | 0x7c941c | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x211, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x211, 4) | inferred |
| 480 | 0x7c941c | (unique, 0x10000419, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000419, 8) | (unique, 0xc200, 8) | inferred |
| 481 | 0x7c9420 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 482 | 0x7c9420 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000421, 8) | exact |
| 483 | 0x7c9420 | (unique, 0x10000421, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000421, 8) | (unique, 0xc200, 8) | inferred |
| 484 | 0x7c9424 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 485 | 0x7c9424 | *((unique, 0x10000429, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000429, 8), (register, 0x4088, 8) | exact |
| 486 | 0x7c9424 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x215, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x215, 4) | inferred |
| 487 | 0x7c9424 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x215, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x215, 4) | inferred |
| 488 | 0x7c9424 | (unique, 0x10000429, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000429, 8) | (unique, 0xc200, 8) | inferred |
| 489 | 0x7c9428 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 490 | 0x7c9428 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000431, 8) | exact |
| 491 | 0x7c9428 | (unique, 0x10000431, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000431, 8) | (unique, 0xc200, 8) | inferred |
| 492 | 0x7c942c | (unique, 0x24100, 8) = ptradd((unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x24100, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 493 | 0x7c9430 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 494 | 0x7c9430 | *((unique, 0x10000439, 8)) = (register, 0x4088, 8) |  | (const, 0x1b1, 4), (unique, 0x10000439, 8), (register, 0x4088, 8) | exact |
| 495 | 0x7c9430 | (ram, 0xdc7ee8, 8) = indirect((ram, 0xdc7ee8, 8), (const, 0x220, 4)) | (ram, 0xdc7ee8, 8) | (ram, 0xdc7ee8, 8), (const, 0x220, 4) | inferred |
| 496 | 0x7c9430 | (ram, 0xdc7ee0, 8) = indirect((ram, 0xdc7ee0, 8), (const, 0x220, 4)) | (ram, 0xdc7ee0, 8) | (ram, 0xdc7ee0, 8), (const, 0x220, 4) | inferred |
| 497 | 0x7c9430 | (unique, 0x10000439, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000439, 8) | (unique, 0xc200, 8) | inferred |
| 498 | 0x7c9434 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x10000441, 8) | exact |
| 499 | 0x7c9434 | (unique, 0x10000441, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000441, 8) | (unique, 0x24100, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined2 | local | 0 | 0 | 0 |
| -78 | local_4e | undefined1 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9168\n0x7c91ac"]
    BB1["Block 1\n0x7c91b0\n0x7c91c0"]
    BB2["Block 2\n0x7c91c4\n0x7c91d4"]
    BB3["Block 3\n0x7c91d8\n0x7c91e0"]
    BB4["Block 4\n0x7c91e4\n0x7c91e8"]
    BB5["Block 5\n0x7c91ec\n0x7c91f0"]
    BB6["Block 6\n0x7c952c\n0x7c9530"]
    BB7["Block 7\n0x7c9534\n0x7c9534"]
    BB8["Block 8\n0x7c91f4\n0x7c91f8"]
    BB9["Block 9\n0x7c91fc\n0x7c9214"]
    BB10["Block 10\n0x7c9218\n0x7c9224"]
    BB11["Block 11\n0x7c9238\n0x7c923c"]
    BB12["Block 12\n0x7c9228\n0x7c9234"]
    BB13["Block 13\n0x7c9240\n0x7c94d0"]
    BB14["Block 14\n0x7c94d4\n0x7c94f4"]
    BB15["Block 15\n0x7c9564\n0x7c956c"]
    BB16["Block 16\n0x7c94f8\n0x7c9528"]
    BB17["Block 17\n0x7c9538\n0x7c9544"]
    BB18["Block 18\n0x7c9570\n0x7c9570"]
    BB19["Block 19\n0x7c9548\n0x7c9560"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB10
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c9168 | 0x7c91ac | 0 | 2 |
| 1 | 0x7c91b0 | 0x7c91c0 | 1 | 2 |
| 2 | 0x7c91c4 | 0x7c91d4 | 1 | 2 |
| 3 | 0x7c91d8 | 0x7c91e0 | 1 | 2 |
| 4 | 0x7c91e4 | 0x7c91e8 | 1 | 2 |
| 5 | 0x7c91ec | 0x7c91f0 | 1 | 2 |
| 6 | 0x7c952c | 0x7c9530 | 5 | 1 |
| 7 | 0x7c9534 | 0x7c9534 | 2 | 1 |
| 8 | 0x7c91f4 | 0x7c91f8 | 1 | 2 |
| 9 | 0x7c91fc | 0x7c9214 | 1 | 1 |
| 10 | 0x7c9218 | 0x7c9224 | 2 | 2 |
| 11 | 0x7c9238 | 0x7c923c | 1 | 1 |
| 12 | 0x7c9228 | 0x7c9234 | 1 | 1 |
| 13 | 0x7c9240 | 0x7c94d0 | 2 | 2 |
| 14 | 0x7c94d4 | 0x7c94f4 | 2 | 2 |
| 15 | 0x7c9564 | 0x7c956c | 1 | 1 |
| 16 | 0x7c94f8 | 0x7c9528 | 1 | 1 |
| 17 | 0x7c9538 | 0x7c9544 | 3 | 2 |
| 18 | 0x7c9570 | 0x7c9570 | 1 | 0 |
| 19 | 0x7c9548 | 0x7c9560 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x7c9168\n0x7c91af"]
    BB1["Block 1\n0x7c91b0\n0x7c91c3"]
    BB2["Block 2\n0x7c91c4\n0x7c91d7"]
    BB3["Block 3\n0x7c91d8\n0x7c91e3"]
    BB4["Block 4\n0x7c91e4\n0x7c91eb"]
    BB5["Block 5\n0x7c91ec\n0x7c91f3"]
    BB6["Block 6\n0x7c91f4\n0x7c91fb"]
    BB7["Block 7\n0x7c91fc\n0x7c9217"]
    BB8["Block 8\n0x7c9218\n0x7c9227"]
    BB9["Block 9\n0x7c9228\n0x7c9237"]
    BB10["Block 10\n0x7c9238\n0x7c923f"]
    BB11["Block 11\n0x7c9240\n0x7c94d3"]
    BB12["Block 12\n0x7c94d4\n0x7c94f7"]
    BB13["Block 13\n0x7c94f8\n0x7c952b"]
    BB14["Block 14\n0x7c952c\n0x7c9533"]
    BB15["Block 15\n0x7c9534\n0x7c9537"]
    BB16["Block 16\n0x7c9538\n0x7c9547"]
    BB17["Block 17\n0x7c9548\n0x7c9563"]
    BB18["Block 18\n0x7c9564\n0x7c956f"]
    BB19["Block 19\n0x7c9570\n0x7c9573"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c9168 | 0x7c91af | 18 |
| 1 | 0x7c91b0 | 0x7c91c3 | 5 |
| 2 | 0x7c91c4 | 0x7c91d7 | 5 |
| 3 | 0x7c91d8 | 0x7c91e3 | 3 |
| 4 | 0x7c91e4 | 0x7c91eb | 2 |
| 5 | 0x7c91ec | 0x7c91f3 | 2 |
| 6 | 0x7c91f4 | 0x7c91fb | 2 |
| 7 | 0x7c91fc | 0x7c9217 | 7 |
| 8 | 0x7c9218 | 0x7c9227 | 4 |
| 9 | 0x7c9228 | 0x7c9237 | 4 |
| 10 | 0x7c9238 | 0x7c923f | 2 |
| 11 | 0x7c9240 | 0x7c94d3 | 165 |
| 12 | 0x7c94d4 | 0x7c94f7 | 9 |
| 13 | 0x7c94f8 | 0x7c952b | 13 |
| 14 | 0x7c952c | 0x7c9533 | 2 |
| 15 | 0x7c9534 | 0x7c9537 | 1 |
| 16 | 0x7c9538 | 0x7c9547 | 4 |
| 17 | 0x7c9548 | 0x7c9563 | 7 |
| 18 | 0x7c9564 | 0x7c956f | 3 |
| 19 | 0x7c9570 | 0x7c9573 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 0 | 7 |
| 5 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 8 | 14 |
| 14 | 15 |
| 14 | 16 |
| 0 | 17 |
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | PlateText | char * |
| parameter | numLettersInLine | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31a980, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0x10000159, 8) |
| global_write | addr: (unique, 0x10000169, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0x10000189, 8) |
| global_write | addr: (unique, 0x10000199, 8) |
| global_write | addr: (unique, 0x100001a9, 8) |
| global_write | addr: (unique, 0x100001b9, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0x100001f9, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0x10000219, 8) |
| global_write | addr: (unique, 0x10000229, 8) |
| global_write | addr: (unique, 0x10000239, 8) |
| global_write | addr: (unique, 0x10000249, 8) |
| global_write | addr: (unique, 0x10000259, 8) |
| global_write | addr: (unique, 0x10000269, 8) |
| global_write | addr: (unique, 0x10000279, 8) |
| global_write | addr: (unique, 0x10000289, 8) |
| global_write | addr: (unique, 0x10000299, 8) |
| global_write | addr: (unique, 0x100002a9, 8) |
| global_write | addr: (unique, 0x100002b9, 8) |
| global_write | addr: (unique, 0x100002c9, 8) |
| global_write | addr: (unique, 0x100002d9, 8) |
| global_write | addr: (unique, 0x100002e9, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateRoadsignTexture["CreateRoadsignTexture"]
    SetupRoadsignAtomic_caller["SetupRoadsignAtomic"]
    SetupRoadsignAtomic_caller --> CreateRoadsignTexture
    CreateRoadsignAtomicA_caller["CreateRoadsignAtomicA"]
    CreateRoadsignAtomicA_caller --> CreateRoadsignTexture
    None_callee[""]
    CreateRoadsignTexture -->|"call"| None_callee
    RwRasterCreate_callee["RwRasterCreate"]
    CreateRoadsignTexture -->|"call"| RwRasterCreate_callee
    RwRasterLock_callee["RwRasterLock"]
    CreateRoadsignTexture -->|"call"| RwRasterLock_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    CreateRoadsignTexture -->|"call"| RwRasterUnlock_callee
    RwTextureCreate_callee["RwTextureCreate"]
    CreateRoadsignTexture -->|"call"| RwTextureCreate_callee
    strncpy_callee["strncpy"]
    CreateRoadsignTexture -->|"call"| strncpy_callee
    RwTextureSetName_callee["RwTextureSetName"]
    CreateRoadsignTexture -->|"call"| RwTextureSetName_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    CreateRoadsignTexture -->|"call"| RwRasterDestroy_callee
    RwRasterDestroy_callee["RwRasterDestroy"]
    CreateRoadsignTexture -->|"call"| RwRasterDestroy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    CreateRoadsignTexture -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetupRoadsignAtomic` | `CCustomRoadsignMgr` | `0x7c9574` |
| `CreateRoadsignAtomicA` | `CCustomRoadsignMgr` | `0x7c9628` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x7c9180` | No | No |  |
| `RwRasterCreate` | `—` | `0x31a980` | `0x7c91a4` | No | Yes | RwRasterCreate |
| `RwRasterLock` | `—` | `0x3318d0` | `0x7c91d0` | No | Yes | RwRasterLock |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x7c94d8` | No | Yes | RwRasterUnlock |
| `RwTextureCreate` | `—` | `0x31f950` | `0x7c94ec` | No | Yes | RwTextureCreate |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x7c9510` | No | Yes | strncpy |
| `RwTextureSetName` | `—` | `0x325fc0` | `0x7c951c` | No | Yes | RwTextureSetName |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7c9530` | No | Yes | RwRasterDestroy |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7c9568` | No | Yes | RwRasterDestroy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x7c9570` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886220` | — | — | INDIRECTION | No | Yes |
| `0x909720` | — | — | DATA | No | Yes |
| `0x7c9590` | CCustomRoadsignMgr::SetupRoadsignAtomic | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c96f0` | CCustomRoadsignMgr::CreateRoadsignAtomicA | CCustomRoadsignMgr | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCustomRoadsignMgr`

```mermaid
classDiagram
    class CCustomRoadsignMgr {
        undefined ?
        Shutdown()
        RenderRoadsignAtomic()
        Initialise()
        CreateRoadsignAtomic()
        Initialise()
    }
    note "No inheritance relations found"
```

