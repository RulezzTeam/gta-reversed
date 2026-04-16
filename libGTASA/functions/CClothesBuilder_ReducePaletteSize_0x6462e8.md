# Function: `ReducePaletteSize`

> **Qualified Name:** `CClothesBuilder::ReducePaletteSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6462e8` |
| **Signature** | `void ReducePaletteSize(RwTexture * pTex, int32 size)` |
| **Return Type** | `void` |
| **Namespace** | `CClothesBuilder` |
| **Class** | `CClothesBuilder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x6462e8` .. `0x6464cf` |

## Function Metadata

**Comment:**

ClothesBuilder.cpp:2089
DWARF DIE: bcfcbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6462e8
 * Qualified namespace: CClothesBuilder
 * Class / struct (namespace): CClothesBuilder
 * Signature: void ReducePaletteSize(RwTexture * pTex, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: LockScratchPad @ 0x319070 | CMemoryMgr
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * CALLEE: RwRasterLockPalette @ 0x32e9d0 | (global)
 * CALLEE: InitPool @ 0x31fb20 | COctTree
 * CALLEE: Init @ 0x32a4f0 | COctTreeBase
 * CALLEE: Insert @ 0x321c10 | COctTreeBase
 * CALLEE: ReduceBranches @ 0x323130 | COctTreeBase
 * CALLEE: FillPalette @ 0x31d680 | COctTreeBase
 * CALLEE: FindNearestColour @ 0x321f50 | COctTree
 * CALLEE: RwRasterUnlock @ 0x329db0 | (global)
 * CALLEE: RwRasterUnlockPalette @ 0x32df60 | (global)
 * CALLEE: ShutdownPool @ 0x324c00 | COctTree
 * CALLEE: ReleaseScratchPad @ 0x31e5b0 | CMemoryMgr
 * CALLEE: Resume @ 0x32f900 | CTimer
 * TYPE: RwTexture * | RwTexture
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined8 | undefined8
 * TYPE: long | long
 * TYPE: RwRaster * | RwRaster
 * TYPE: UInt8 * | UInt8
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 */

/* WARNING: Struct "COctTreeBase": ignoring overlapping field "noOfColsLeft" */
/* ClothesBuilder.cpp:2089
   DWARF DIE: bcfcbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CClothesBuilder::ReducePaletteSize(RwTexture *pTex,int32 size)

{
  UInt8 *pUVar1;
  long lVar2;
  RwUInt8 RVar3;
  RwUInt8 *pRVar5;
  RwUInt8 *pRVar6;
  RwRaster *raster;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int32 iVar4;
  
                    /* Unresolved local var: RwRaster * pRaster@[???]
                       Unresolved local var: uint8 * pPixels@[???]
                       Unresolved local var: uint8 * pPixels2@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: uint32 format@[???]
                       Unresolved local var: RwRGBA * pPalette@[???]
                       Unresolved local var: RwRGBA * pTempPalette@[???] */
  raster = pTex->raster;
  CTimer::Suspend();
  CMemoryMgr::LockScratchPad();
  pRVar5 = RwRasterLock(raster,'\0',2);
  pRVar6 = RwRasterLockPalette(raster,2);
                    /* Begin: inline void InitPaletteOctTree(int32 size) */
  COctTree::InitPool(PC_Scratch + 0x400,0x3c00);
  COctTreeBase::Init(&gOctTree,0x100);
  if (0 < raster->height * raster->stride) {
    lVar7 = 0;
    do {
                    /* Begin: inline void AddColour(RwRGBA * pRGBA) */
      pUVar1 = pRVar6 + (ulong)pRVar5[lVar7] * 4;
      if (pUVar1[3] == '\0') {
        gOctTree.includeAlpha = 1;
      }
      COctTreeBase::Insert(&gOctTree,*pUVar1,pUVar1[1],pUVar1[2]);
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 < raster->height * raster->stride);
  }
                    /* Begin: inline void ReducePaletteOctTree(int32 size) */
  COctTreeBase::ReduceBranches(&gOctTree,0x100 - size);
                    /* Begin: inline void FillPalette(RwRGBA * pRGBA) */
  COctTreeBase::FillPalette(&gOctTree,(UInt8 *)PC_Scratch);
  if (0 < raster->height * raster->stride) {
    lVar7 = 0;
    do {
                    /* Begin: inline int32 FindNearestColour(RwRGBA * pRGBA) */
      pUVar1 = pRVar6 + (ulong)pRVar5[lVar7] * 4;
      if (pUVar1[3] == '\0') {
        RVar3 = '\0';
      }
      else {
        iVar4 = COctTree::FindNearestColour(&gOctTree.super_COctTree,*pUVar1,pUVar1[1],pUVar1[2]);
        RVar3 = (RwUInt8)iVar4;
      }
      pRVar5[lVar7] = RVar3;
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 < raster->height * raster->stride);
  }
  if (((RwUInt8 *)((long)PC_Scratch + 0x3ffU) < pRVar6) ||
     (pRVar6 + 0x400 < (RwUInt8 *)((long)PC_Scratch + 1U))) {
    lVar7 = 0;
    do {
      lVar2 = lVar7 + 8;
      uVar8 = *(undefined8 *)((long)PC_Scratch + lVar7);
      uVar10 = *(undefined8 *)((long)PC_Scratch + lVar7 + 0x18);
      uVar9 = *(undefined8 *)((long)PC_Scratch + lVar7 + 0x10);
      pRVar5 = pRVar6 + lVar7;
      lVar7 = lVar7 + 0x20;
      *(undefined8 *)(pRVar5 + 8) = *(undefined8 *)((long)PC_Scratch + lVar2);
      *(undefined8 *)pRVar5 = uVar8;
      *(undefined8 *)(pRVar5 + 0x18) = uVar10;
      *(undefined8 *)(pRVar5 + 0x10) = uVar9;
    } while (lVar7 != 0x400);
  }
  else {
    lVar7 = 0;
    do {
      *(undefined4 *)(pRVar6 + lVar7) = *(undefined4 *)((long)PC_Scratch + lVar7);
      lVar7 = lVar7 + 4;
    } while (lVar7 != 0x400);
  }
  RwRasterUnlock(raster);
  RwRasterUnlockPalette(raster);
  COctTree::ShutdownPool();
  CMemoryMgr::ReleaseScratchPad();
  CTimer::Resume();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x646300` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000176, 8)` | Load value from memory address |
| 1 | `0x646300` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x646308` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 3 | `0x646308` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x64630c` | **CALL** | `` | `(ram, 0x319070, 8)` | Direct function call |
| 5 | `0x64630c` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x64631c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 7 | `0x64631c` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x64632c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e9d0, 8), (register, 0x4098, 8), (const, 0x2, 4)` | Direct function call |
| 9 | `0x64632c` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x646344` | **CALL** | `` | `(ram, 0x31fb20, 8), (unique, 0x1000016e, 8), (const, 0x3c00, 4)` | Direct function call |
| 11 | `0x646344` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x646344` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x646344` | **PTRADD** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000166, 8), (const, 0x400, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x64635c` | **CALL** | `` | `(ram, 0x32a4f0, 8), (unique, 0x100000d6, 8), (const, 0x100, 4)` | Direct function call |
| 15 | `0x64635c` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x64635c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(const, 0x0, 8), (const, 0xd3ec18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x646360` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x646360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x646364` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x646364` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x646368` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 22 | `0x646370` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 23 | `0x646370` | **CBRANCH** | `` | `(ram, 0x6463bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x646374` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x64637c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x64637c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x64637c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x64637c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x64637c` | **MULTIEQUAL** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x646380` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 31 | `0x646380` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x646384` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x646384` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x646388` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x646388` | **CBRANCH** | `` | `(ram, 0x646390, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x64638c` | **COPY** | `(ram, 0xd3ec48, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 37 | `0x646390` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x646390` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x646390` | **MULTIEQUAL** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x646394` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x646394` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x646398` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 43 | `0x6463a0` | **CALL** | `` | `(ram, 0x321c10, 8), (unique, 0x100000de, 8), (unique, 0x4a100, 1), (u...` | Direct function call |
| 44 | `0x6463a0` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6463a0` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(const, 0x0, 8), (const, 0xd3ec18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6463a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x6463a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6463a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x6463a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6463ac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 51 | `0x6463b0` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 52 | `0x6463b4` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x6463b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40c8, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 54 | `0x6463b8` | **CBRANCH** | `` | `(ram, 0x64637c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6463bc` | **MULTIEQUAL** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6463c4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x100, 4), (register, 0x4008, 4)` | Integer subtraction |
| 57 | `0x6463cc` | **CALL** | `` | `(ram, 0x323130, 8), (unique, 0x100000e6, 8), (unique, 0x79a00, 4)` | Direct function call |
| 58 | `0x6463cc` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6463cc` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(const, 0x0, 8), (const, 0xd3ec18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6463e0` | **CALL** | `` | `(ram, 0x31d680, 8), (unique, 0x100000ee, 8), (unique, 0x100001de, 8)` | Direct function call |
| 61 | `0x6463e0` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6463e0` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(const, 0x0, 8), (const, 0xd3ec18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6463e0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6463e0` | **CAST** | `(unique, 0x100001de, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 65 | `0x6463e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x6463e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6463e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x6463e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6463ec` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 70 | `0x6463f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 71 | `0x6463f4` | **CBRANCH** | `` | `(ram, 0x64644c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6463fc` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 73 | `0x646404` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x646404` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 75 | `0x646404` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x646404` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x646404` | **MULTIEQUAL** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x646408` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 79 | `0x646408` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x64640c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x64640c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 82 | `0x646410` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 83 | `0x646410` | **CBRANCH** | `` | `(ram, 0x64642c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x646414` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x646414` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x646418` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x646418` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 88 | `0x64641c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 89 | `0x646424` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321f50, 8), (unique, 0x100001e6, 8), (unique, 0x4a100, 1), (u...` | Direct function call |
| 90 | `0x646424` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x646424` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 92 | `0x646424` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(const, 0x0, 8), (const, 0xd3ec18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x646424` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x646428` | **BRANCH** | `` | `(ram, 0x646430, 1)` | Unconditional jump to target address |
| 95 | `0x64642c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 96 | `0x646430` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x646430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1)` | Store value to memory address |
| 98 | `0x646430` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x646430` | **MULTIEQUAL** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x646430` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x646434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x646434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x646438` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x646438` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x64643c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 106 | `0x646440` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 107 | `0x646444` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x646448` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40c0, 4), (unique, 0x55e00, 4)` | Signed integer less-than (<) |
| 109 | `0x646448` | **CBRANCH** | `` | `(ram, 0x646404, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 110 | `0x64644c` | **MULTIEQUAL** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x646450` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000015e, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 112 | `0x646450` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x646450` | **INT_ADD** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001ee, 8), (const, 0x3ff, 8)` | Integer addition |
| 114 | `0x646450` | **CAST** | `(unique, 0x100001ee, 8)` | `(unique, 0x10000156, 8)` | Type cast without changing bit representation |
| 115 | `0x646450` | **CAST** | `(unique, 0x1000015e, 8)` | `(unique, 0x100001f6, 8)` | Type cast without changing bit representation |
| 116 | `0x646454` | **CBRANCH** | `` | `(ram, 0x646480, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 117 | `0x646458` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x646460` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (unique, 0x1000011e, 8)` | Unsigned integer less-than (<) |
| 119 | `0x646460` | **CBRANCH** | `` | `(ram, 0x646480, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 120 | `0x646460` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x646460` | **INT_ADD** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x1, 8)` | Integer addition |
| 122 | `0x646460` | **CAST** | `(unique, 0x100001fe, 8)` | `(unique, 0x10000116, 8)` | Type cast without changing bit representation |
| 123 | `0x646460` | **CAST** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000206, 8)` | Type cast without changing bit representation |
| 124 | `0x646464` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 125 | `0x646468` | **INT_ADD** | `(unique, 0x10000276, 8)` | `(unique, 0x1000026e, 8), (register, 0x4040, 8)` | Integer addition |
| 126 | `0x646468` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 127 | `0x646468` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x646468` | **MULTIEQUAL** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x646468` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x646468` | **CAST** | `(unique, 0x1000026e, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 131 | `0x646468` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000276, 8)` | Type cast without changing bit representation |
| 132 | `0x64646c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x64646c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027e, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 134 | `0x64646c` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x64646c` | **CAST** | `(unique, 0x1000027e, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 136 | `0x646470` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 137 | `0x646474` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x400, 8)` | Integer inequality comparison (!=) |
| 138 | `0x646478` | **CBRANCH** | `` | `(ram, 0x646468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x646480` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 140 | `0x646484` | **INT_ADD** | `(unique, 0x10000216, 8)` | `(unique, 0x1000020e, 8), (register, 0x4040, 8)` | Integer addition |
| 141 | `0x646484` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x646484` | **MULTIEQUAL** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x646484` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x646484` | **CAST** | `(unique, 0x1000020e, 8)` | `(unique, 0x1000010e, 8)` | Type cast without changing bit representation |
| 145 | `0x646484` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000216, 8)` | Type cast without changing bit representation |
| 146 | `0x646488` | **INT_ADD** | `(unique, 0x10000236, 8)` | `(unique, 0x1000022e, 8), (unique, 0x100001ce, 8)` | Integer addition |
| 147 | `0x646488` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000087, 8)` | Load value from memory address |
| 148 | `0x646488` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 149 | `0x646488` | **INT_ADD** | `(unique, 0x10000226, 8)` | `(unique, 0x1000021e, 8), (unique, 0x100001c6, 8)` | Integer addition |
| 150 | `0x646488` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000097, 8)` | Load value from memory address |
| 151 | `0x646488` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1a1f00, 8)` | Load value from memory address |
| 152 | `0x646488` | **INT_ADD** | `(unique, 0x10000246, 8)` | `(unique, 0x1000023e, 8), (unique, 0x100001d6, 8)` | Integer addition |
| 153 | `0x646488` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x646488` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x646488` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x646488` | **INT_ADD** | `(unique, 0x100001c6, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 157 | `0x646488` | **INT_ADD** | `(unique, 0x100001ce, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 158 | `0x646488` | **INT_ADD** | `(unique, 0x100001d6, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Integer addition |
| 159 | `0x646488` | **CAST** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000126, 8)` | Type cast without changing bit representation |
| 160 | `0x646488` | **CAST** | `(unique, 0x10000087, 8)` | `(unique, 0x10000226, 8)` | Type cast without changing bit representation |
| 161 | `0x646488` | **CAST** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 162 | `0x646488` | **CAST** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10000236, 8)` | Type cast without changing bit representation |
| 163 | `0x646488` | **CAST** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000146, 8)` | Type cast without changing bit representation |
| 164 | `0x646488` | **CAST** | `(unique, 0x10000097, 8)` | `(unique, 0x10000246, 8)` | Type cast without changing bit representation |
| 165 | `0x64648c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x646490` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 167 | `0x646494` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x400, 8)` | Integer inequality comparison (!=) |
| 168 | `0x646498` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x646498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000024e, 8), (register, 0x5008, 8)` | Store value to memory address |
| 170 | `0x646498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000256, 8), (register, 0x5000, 8)` | Store value to memory address |
| 171 | `0x646498` | **PTRADD** | `(unique, 0x1000008f, 8)` | `(unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x646498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8), (register, 0x5028, 8)` | Store value to memory address |
| 173 | `0x646498` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000266, 8), (register, 0x5020, 8)` | Store value to memory address |
| 174 | `0x646498` | **PTRADD** | `(unique, 0x1000009f, 8)` | `(unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x646498` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x646498` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x646498` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x646498` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x646498` | **CAST** | `(unique, 0x1000024e, 8)` | `(unique, 0x1000008f, 8)` | Type cast without changing bit representation |
| 180 | `0x646498` | **CAST** | `(unique, 0x10000256, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 181 | `0x646498` | **CAST** | `(unique, 0x1000025e, 8)` | `(unique, 0x1000009f, 8)` | Type cast without changing bit representation |
| 182 | `0x646498` | **CAST** | `(unique, 0x10000266, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 183 | `0x64649c` | **CBRANCH** | `` | `(ram, 0x646484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x6464a0` | **MULTIEQUAL** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6464a4` | **CALL** | `` | `(ram, 0x329db0, 8), (register, 0x4098, 8)` | Direct function call |
| 186 | `0x6464a4` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6464ac` | **CALL** | `` | `(ram, 0x32df60, 8), (register, 0x4098, 8)` | Direct function call |
| 188 | `0x6464ac` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6464b0` | **CALL** | `` | `(ram, 0x324c00, 8)` | Direct function call |
| 190 | `0x6464b0` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6464b4` | **CALL** | `` | `(ram, 0x31e5b0, 8)` | Direct function call |
| 192 | `0x6464b4` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6464cc` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 194 | `0x6464cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 195 | `0x6464cc` | **INDIRECT** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6464cc` | **COPY** | `(ram, 0xd3ec48, 4)` | `(ram, 0xd3ec48, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pTex | (register, 0x4000, 8) | ? | — | 1478 | 1478 | 0 |
| size | (register, 0x4008, 4) | ? | — | 174 | 174 | 0 |
| uVar9 | (register, 0x5020, 8) | ? | — | 479 | 482 | 3 |
| uVar8 | (register, 0x5000, 8) | ? | — | 473 | 476 | 3 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 149 | 1002 | 853 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 262 | 997 | 735 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 417 | 932 | 515 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 331 | 929 | 598 |
| lVar7 | (register, 0x4040, 8) | ? | — | 395 | 1490 | 1095 |
| lVar7 | (register, 0x4040, 8) | ? | — | 391 | 932 | 541 |
| lVar7 | (register, 0x4040, 8) | ? | — | 319 | 929 | 610 |
| lVar7 | (register, 0x4040, 8) | ? | — | 315 | 929 | 614 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 218 | 997 | 779 |
| lVar7 | (register, 0x40c0, 8) | ? | — | 207 | 997 | 790 |
| lVar7 | (register, 0x40c8, 8) | ? | — | 110 | 1002 | 892 |
| lVar7 | (register, 0x40c8, 8) | ? | — | 105 | 1002 | 897 |
| raster | (register, 0x4098, 8) | ? | — | 38 | 1487 | 1449 |
| uVar10 | (register, 0x5028, 8) | ? | — | 478 | 481 | 3 |
| lVar2 | (unique, 0x100001c6, 8) | ? | — | 474 | 1488 | 1014 |
| pUVar1 | (unique, 0x24100, 8) | ? | — | 117 | 135 | 18 |
| pUVar1 | (unique, 0x24100, 8) | ? | — | 225 | 241 | 16 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 54 | 410 | 356 |
| pRVar5 | (unique, 0x24100, 8) | ? | — | 410 | 1506 | 1096 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 49 | 251 | 202 |
| iVar4 | (register, 0x4000, 4) | ? | — | 245 | 1455 | 1210 |
| RVar3 | (register, 0x4000, 1) | ? | — | 252 | 1457 | 1205 |
| RVar3 | (register, 0x4000, 1) | ? | — | 1455 | 1457 | 2 |
| RVar3 | (register, 0x4000, 1) | ? | — | 1456 | 1457 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTex | RwTexture * | 1 |
| size | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar7 | (register, 0x4040, 8) | 0x646484 | INT_ADD@0x646484, INT_ADD@0x646488, INT_ADD@0x646488, INT_ADD@0x646488, PTRADD@0x64648c... |
| lVar7 | (register, 0x4040, 8) | 0x646468 | INT_ADD@0x646468, PTRADD@0x64646c, INT_ADD@0x646470 |
| lVar7 | (register, 0x40c0, 8) | 0x646404 | PTRADD@0x646404, PTRADD@0x646430, INT_ADD@0x64643c |
| lVar7 | (register, 0x40c8, 8) | 0x64637c | PTRADD@0x64637c, INT_ADD@0x6463ac |
| RVar3 | (register, 0x4000, 1) | 0x646430 | STORE@0x646430 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 95

## Decompiler AST

Nodes: 413 | Edges: 412

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6462e8 | — |
| block_1 | BlockNode | B1 | 0x646374 | — |
| block_2 | BlockNode | B2 | 0x64637c | — |
| block_3 | BlockNode | B3 | 0x64638c | — |
| block_4 | BlockNode | B4 | 0x646390 | — |
| block_5 | BlockNode | B5 | 0x6463bc | — |
| block_6 | BlockNode | B6 | 0x6463f8 | — |
| block_7 | BlockNode | B7 | 0x646404 | — |
| block_8 | BlockNode | B8 | 0x64642c | — |
| block_9 | BlockNode | B9 | 0x646414 | — |
| block_10 | BlockNode | B10 | 0x646430 | — |
| block_11 | BlockNode | B11 | 0x64644c | — |
| block_12 | BlockNode | B12 | 0x646458 | — |
| block_13 | BlockNode | B13 | 0x646480 | — |
| block_14 | BlockNode | B14 | 0x646484 | — |
| block_15 | BlockNode | B15 | 0x646464 | — |
| block_16 | BlockNode | B16 | 0x646468 | — |
| block_17 | BlockNode | B17 | 0x6464a0 | — |
| stmt_0 | StmtNode | load | 0x646300 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000176, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x646300 | 1 |
| expr_3 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | call | 0x646308 | 2 |
| expr_5 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x646308 | 3 |
| expr_7 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x29, 4) | — | — |
| stmt_8 | StmtNode | call | 0x64630c | 4 |
| expr_9 | ExprNode | None (ram, 0x319070, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x64630c | 5 |
| expr_11 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x2b, 4) | — | — |
| stmt_12 | StmtNode | call | 0x64631c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0,... | — | — |
| stmt_14 | StmtNode | assignment | 0x64631c | 7 |
| expr_15 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | call | 0x64632c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32e9d0, 8), (register, 0x4098, 8), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x64632c | 9 |
| expr_19 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | call | 0x646344 | 10 |
| expr_21 | ExprNode | None (ram, 0x31fb20, 8), (unique, 0x1000016e, 8), (const, 0x3c00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x646344 | 11 |
| expr_23 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x47, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x646344 | 12 |
| expr_25 | ExprNode | (unique, 0x10000166, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x646344 | 13 |
| expr_27 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000166, 8), (const, 0x400, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | call | 0x64635c | 14 |
| expr_29 | ExprNode | None (ram, 0x32a4f0, 8), (unique, 0x100000d6, 8), (const, 0x100, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x64635c | 15 |
| expr_31 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x54, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x64635c | 16 |
| expr_33 | ExprNode | (unique, 0x100000d6, 8) (const, 0x0, 8), (const, 0xd3ec18, 8) | — | — |
| stmt_34 | StmtNode | load | 0x646360 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x646360 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x24, 8) | — | — |
| stmt_38 | StmtNode | load | 0x646364 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x646364 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x646368 | 21 |
| expr_43 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x646370 | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x55e00, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x646370 | 23 |
| expr_47 | ExprNode | None (ram, 0x6463bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x646374 | 24 |
| expr_49 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x64637c | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | load | 0x64637c | 26 |
| expr_53 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x64637c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x4a300, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x64637c | 28 |
| expr_57 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x64637c | 29 |
| expr_59 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x646380 | 30 |
| expr_61 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x646380 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x646384 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x646384 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x646388 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x646388 | 35 |
| expr_71 | ExprNode | None (ram, 0x646390, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x64638c | 36 |
| expr_73 | ExprNode | (ram, 0xd3ec48, 4) (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x646390 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | load | 0x646390 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x646390 | 39 |
| expr_79 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x646394 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | load | 0x646394 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | load | 0x646398 | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | call | 0x6463a0 | 43 |
| expr_87 | ExprNode | None (ram, 0x321c10, 8), (unique, 0x100000de, 8), (unique, 0x4a100, 1), (uniq... | — | — |
| stmt_88 | StmtNode | assignment | 0x6463a0 | 44 |
| expr_89 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x8b, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6463a0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000de, 8) (const, 0x0, 8), (const, 0xd3ec18, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6463a4 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6463a4 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x24, 8) | — | — |
| stmt_96 | StmtNode | load | 0x6463a8 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6463a8 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6463ac | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6463b0 | 51 |
| expr_103 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6463b4 | 52 |
| expr_105 | ExprNode | (register, 0x40c8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6463b8 | 53 |
| expr_107 | ExprNode | (unique, 0x2400, 1) (register, 0x40c8, 4), (unique, 0x55e00, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x6463b8 | 54 |
| expr_109 | ExprNode | None (ram, 0x64637c, 1), (unique, 0x2400, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6463bc | 55 |
| expr_111 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6463c4 | 56 |
| expr_113 | ExprNode | (unique, 0x79a00, 4) (const, 0x100, 4), (register, 0x4008, 4) | — | — |
| stmt_114 | StmtNode | call | 0x6463cc | 57 |
| expr_115 | ExprNode | None (ram, 0x323130, 8), (unique, 0x100000e6, 8), (unique, 0x79a00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6463cc | 58 |
| expr_117 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0xb2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6463cc | 59 |
| expr_119 | ExprNode | (unique, 0x100000e6, 8) (const, 0x0, 8), (const, 0xd3ec18, 8) | — | — |
| stmt_120 | StmtNode | call | 0x6463e0 | 60 |
| expr_121 | ExprNode | None (ram, 0x31d680, 8), (unique, 0x100000ee, 8), (unique, 0x100001de, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6463e0 | 61 |
| expr_123 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0xb9, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6463e0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000ee, 8) (const, 0x0, 8), (const, 0xd3ec18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6463e0 | 63 |
| expr_127 | ExprNode | (unique, 0x100000fe, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6463e0 | 64 |
| expr_129 | ExprNode | (unique, 0x100001de, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_130 | StmtNode | load | 0x6463e4 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6463e4 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x24, 8) | — | — |
| stmt_134 | StmtNode | load | 0x6463e8 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6463e8 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6463ec | 69 |
| expr_139 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6463f4 | 70 |
| expr_141 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x55e00, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x6463f4 | 71 |
| expr_143 | ExprNode | None (ram, 0x64644c, 1), (unique, 0x2400, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6463fc | 72 |
| expr_145 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x646404 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_148 | StmtNode | load | 0x646404 | 74 |
| expr_149 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x646404 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x4a300, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x646404 | 76 |
| expr_153 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x646404 | 77 |
| expr_155 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x646408 | 78 |
| expr_157 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x646408 | 79 |
| expr_159 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x64640c | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | load | 0x64640c | 81 |
| expr_163 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x646410 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x646410 | 83 |
| expr_167 | ExprNode | None (ram, 0x64642c, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x646414 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | load | 0x646414 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x646418 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | load | 0x646418 | 87 |
| expr_175 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_176 | StmtNode | load | 0x64641c | 88 |
| expr_177 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_178 | StmtNode | call | 0x646424 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x321f50, 8), (unique, 0x100001e6, 8), (unique, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x646424 | 90 |
| expr_181 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0xf5, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x646424 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x646424 | 92 |
| expr_185 | ExprNode | (unique, 0x100000f6, 8) (const, 0x0, 8), (const, 0xd3ec18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x646424 | 93 |
| expr_187 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100000f6, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x646428 | 94 |
| expr_189 | ExprNode | None (ram, 0x646430, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x64642c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x646430 | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1... | — | — |
| stmt_194 | StmtNode | store | 0x646430 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x646430 | 98 |
| expr_197 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0xfc, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x646430 | 99 |
| expr_199 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x646430 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_202 | StmtNode | load | 0x646434 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x646434 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x24, 8) | — | — |
| stmt_206 | StmtNode | load | 0x646438 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x646438 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x1c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x64643c | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x646440 | 106 |
| expr_213 | ExprNode | (unique, 0x55e00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x646444 | 107 |
| expr_215 | ExprNode | (register, 0x40c0, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x646448 | 108 |
| expr_217 | ExprNode | (unique, 0x2400, 1) (register, 0x40c0, 4), (unique, 0x55e00, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x646448 | 109 |
| expr_219 | ExprNode | None (ram, 0x646404, 1), (unique, 0x2400, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x64644c | 110 |
| expr_221 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x646450 | 111 |
| expr_223 | ExprNode | (register, 0x105, 1) (unique, 0x1000015e, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x646450 | 112 |
| expr_225 | ExprNode | (unique, 0x10000156, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x646450 | 113 |
| expr_227 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001ee, 8), (const, 0x3ff, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x646450 | 114 |
| expr_229 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x10000156, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x646450 | 115 |
| expr_231 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x100001f6, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x646454 | 116 |
| expr_233 | ExprNode | None (ram, 0x646480, 1), (register, 0x105, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x646458 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x400, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x646460 | 118 |
| expr_237 | ExprNode | (unique, 0x2000, 1) (unique, 0x23700, 8), (unique, 0x1000011e, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x646460 | 119 |
| expr_239 | ExprNode | None (ram, 0x646480, 1), (unique, 0x2000, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x646460 | 120 |
| expr_241 | ExprNode | (unique, 0x10000116, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x646460 | 121 |
| expr_243 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x646460 | 122 |
| expr_245 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x10000116, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x646460 | 123 |
| expr_247 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000206, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x646464 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x646468 | 125 |
| expr_251 | ExprNode | (unique, 0x10000276, 8) (unique, 0x1000026e, 8), (register, 0x4040, 8) | — | — |
| stmt_252 | StmtNode | load | 0x646468 | 126 |
| expr_253 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x646468 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x646468 | 128 |
| expr_257 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x646468 | 129 |
| expr_259 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x646468 | 130 |
| expr_261 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x10000106, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x646468 | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000276, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x64646c | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_266 | StmtNode | store | 0x64646c | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027e, 8), (unique, 0x49a00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x64646c | 134 |
| expr_269 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x147, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x64646c | 135 |
| expr_271 | ExprNode | (unique, 0x1000027e, 8) (unique, 0xe300, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x646470 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x646474 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x400, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x646478 | 138 |
| expr_277 | ExprNode | None (ram, 0x646468, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x646480 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x646484 | 140 |
| expr_281 | ExprNode | (unique, 0x10000216, 8) (unique, 0x1000020e, 8), (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x646484 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x646484 | 142 |
| expr_285 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x646484 | 143 |
| expr_287 | ExprNode | (unique, 0x1000010e, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x646484 | 144 |
| expr_289 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x1000010e, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x646484 | 145 |
| expr_291 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000216, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x646488 | 146 |
| expr_293 | ExprNode | (unique, 0x10000236, 8) (unique, 0x1000022e, 8), (unique, 0x100001ce, 8) | — | — |
| stmt_294 | StmtNode | load | 0x646488 | 147 |
| expr_295 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000087, 8) | — | — |
| stmt_296 | StmtNode | load | 0x646488 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x646488 | 149 |
| expr_299 | ExprNode | (unique, 0x10000226, 8) (unique, 0x1000021e, 8), (unique, 0x100001c6, 8) | — | — |
| stmt_300 | StmtNode | load | 0x646488 | 150 |
| expr_301 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000097, 8) | — | — |
| stmt_302 | StmtNode | load | 0x646488 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x646488 | 152 |
| expr_305 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000023e, 8), (unique, 0x100001d6, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x646488 | 153 |
| expr_307 | ExprNode | (unique, 0x10000126, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x646488 | 154 |
| expr_309 | ExprNode | (unique, 0x10000136, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x646488 | 155 |
| expr_311 | ExprNode | (unique, 0x10000146, 8) (const, 0x0, 8), (const, 0xe2d638, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x646488 | 156 |
| expr_313 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x646488 | 157 |
| expr_315 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x646488 | 158 |
| expr_317 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x646488 | 159 |
| expr_319 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000126, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x646488 | 160 |
| expr_321 | ExprNode | (unique, 0x10000087, 8) (unique, 0x10000226, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x646488 | 161 |
| expr_323 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000136, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x646488 | 162 |
| expr_325 | ExprNode | (unique, 0x1a1f00, 8) (unique, 0x10000236, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x646488 | 163 |
| expr_327 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000146, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x646488 | 164 |
| expr_329 | ExprNode | (unique, 0x10000097, 8) (unique, 0x10000246, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x64648c | 165 |
| expr_331 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_332 | StmtNode | assignment | 0x646490 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x646494 | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x400, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x646498 | 168 |
| expr_337 | ExprNode | (unique, 0x282300, 8) (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | store | 0x646498 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000024e, 8), (register, 0x5008, 8) | — | — |
| stmt_340 | StmtNode | store | 0x646498 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000256, 8), (register, 0x5000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x646498 | 171 |
| expr_343 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | store | 0x646498 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025e, 8), (register, 0x5028, 8) | — | — |
| stmt_346 | StmtNode | store | 0x646498 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000266, 8), (register, 0x5020, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x646498 | 174 |
| expr_349 | ExprNode | (unique, 0x1000009f, 8) (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x646498 | 175 |
| expr_351 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x1db, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x646498 | 176 |
| expr_353 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x1dc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x646498 | 177 |
| expr_355 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x1e1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x646498 | 178 |
| expr_357 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x1e2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x646498 | 179 |
| expr_359 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x1000008f, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x646498 | 180 |
| expr_361 | ExprNode | (unique, 0x10000256, 8) (unique, 0x24100, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x646498 | 181 |
| expr_363 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x1000009f, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x646498 | 182 |
| expr_365 | ExprNode | (unique, 0x10000266, 8) (unique, 0x282300, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x64649c | 183 |
| expr_367 | ExprNode | None (ram, 0x646484, 1), (register, 0x108, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x6464a0 | 184 |
| expr_369 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | — | — |
| stmt_370 | StmtNode | call | 0x6464a4 | 185 |
| expr_371 | ExprNode | None (ram, 0x329db0, 8), (register, 0x4098, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6464a4 | 186 |
| expr_373 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x15e, 4) | — | — |
| stmt_374 | StmtNode | call | 0x6464ac | 187 |
| expr_375 | ExprNode | None (ram, 0x32df60, 8), (register, 0x4098, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6464ac | 188 |
| expr_377 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x161, 4) | — | — |
| stmt_378 | StmtNode | call | 0x6464b0 | 189 |
| expr_379 | ExprNode | None (ram, 0x324c00, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6464b0 | 190 |
| expr_381 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x163, 4) | — | — |
| stmt_382 | StmtNode | call | 0x6464b4 | 191 |
| expr_383 | ExprNode | None (ram, 0x31e5b0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6464b4 | 192 |
| expr_385 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x165, 4) | — | — |
| stmt_386 | StmtNode | call | 0x6464cc | 193 |
| expr_387 | ExprNode | None (ram, 0x32f900, 8) | — | — |
| stmt_388 | StmtNode | return | 0x6464cc | 194 |
| expr_389 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6464cc | 195 |
| expr_391 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4), (const, 0x185, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6464cc | 196 |
| expr_393 | ExprNode | (ram, 0xd3ec48, 4) (ram, 0xd3ec48, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x646300 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000176, 8) | exact |
| 1 | 0x646300 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x646308 | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 3 | 0x646308 | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x29, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x29, 4) | inferred |
| 4 | 0x64630c | (ram, 0x319070, 8)() |  | (ram, 0x319070, 8) | inferred |
| 5 | 0x64630c | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x2b, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x2b, 4) | inferred |
| 6 | 0x64631c | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4098, 8), (const, 0x0, 1), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4098, 8), (const, 0x0, 1), (const,... | inferred |
| 7 | 0x64631c | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x31, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x31, 4) | inferred |
| 8 | 0x64632c | (register, 0x4000, 8) = (ram, 0x32e9d0, 8)((register, 0x4098, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x32e9d0, 8), (register, 0x4098, 8), (const, 0x2, 4) | inferred |
| 9 | 0x64632c | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x36, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x36, 4) | inferred |
| 10 | 0x646344 | (ram, 0x31fb20, 8)((unique, 0x1000016e, 8), (const, 0x3c00, 4)) |  | (ram, 0x31fb20, 8), (unique, 0x1000016e, 8), (const, 0x3c00, 4) | inferred |
| 11 | 0x646344 | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x47, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x47, 4) | inferred |
| 12 | 0x646344 | (unique, 0x10000166, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000166, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 13 | 0x646344 | (unique, 0x1000016e, 8) = ptradd((unique, 0x10000166, 8), (const, 0x400, 8), (const, 0x4, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000166, 8), (const, 0x400, 8), (const, 0x4, 8) | inferred |
| 14 | 0x64635c | (ram, 0x32a4f0, 8)((unique, 0x100000d6, 8), (const, 0x100, 4)) |  | (ram, 0x32a4f0, 8), (unique, 0x100000d6, 8), (const, 0x100, 4) | inferred |
| 15 | 0x64635c | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x54, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x54, 4) | inferred |
| 16 | 0x64635c | (unique, 0x100000d6, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec18, 8)) | (unique, 0x100000d6, 8) | (const, 0x0, 8), (const, 0xd3ec18, 8) | inferred |
| 17 | 0x646360 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x646360 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x24, 8) | inferred |
| 19 | 0x646364 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x646364 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 21 | 0x646368 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 22 | 0x646370 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x55e00, 4) | inferred |
| 23 | 0x646370 | if ((unique, 0x2400, 1)) goto (ram, 0x6463bc, 1) |  | (ram, 0x6463bc, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x646374 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x64637c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40c8, 8), (const, 0x1, 8) | inferred |
| 26 | 0x64637c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x64637c | (register, 0x4040, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 8) | (unique, 0x4a300, 1) | inferred |
| 28 | 0x64637c | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x64637c | (ram, 0xd3ec48, 4) = phi((ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | inferred |
| 30 | 0x646380 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 31 | 0x646380 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 32 | 0x646384 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 33 | 0x646384 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x646388 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x646388 | if ((unique, 0x31300, 1)) goto (ram, 0x646390, 1) |  | (ram, 0x646390, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x64638c | (ram, 0xd3ec48, 4) = copy((const, 0x1, 4)) | (ram, 0xd3ec48, 4) | (const, 0x1, 4) | inferred |
| 37 | 0x646390 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 38 | 0x646390 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x646390 | (ram, 0xd3ec48, 4) = phi((ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | inferred |
| 40 | 0x646394 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 41 | 0x646394 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x646398 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 43 | 0x6463a0 | (ram, 0x321c10, 8)((unique, 0x100000de, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) |  | (ram, 0x321c10, 8), (unique, 0x100000de, 8), (unique, 0x4a100, 1), ... | inferred |
| 44 | 0x6463a0 | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x8b, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x8b, 4) | inferred |
| 45 | 0x6463a0 | (unique, 0x100000de, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec18, 8)) | (unique, 0x100000de, 8) | (const, 0x0, 8), (const, 0xd3ec18, 8) | inferred |
| 46 | 0x6463a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x6463a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x24, 8) | inferred |
| 48 | 0x6463a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x6463a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 50 | 0x6463ac | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 51 | 0x6463b0 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 52 | 0x6463b4 | (register, 0x40c8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 53 | 0x6463b8 | (unique, 0x2400, 1) = int_sless((register, 0x40c8, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (register, 0x40c8, 4), (unique, 0x55e00, 4) | inferred |
| 54 | 0x6463b8 | if ((unique, 0x2400, 1)) goto (ram, 0x64637c, 1) |  | (ram, 0x64637c, 1), (unique, 0x2400, 1) | inferred |
| 55 | 0x6463bc | (ram, 0xd3ec48, 4) = phi((ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | inferred |
| 56 | 0x6463c4 | (unique, 0x79a00, 4) = (const, 0x100, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (const, 0x100, 4), (register, 0x4008, 4) | exact |
| 57 | 0x6463cc | (ram, 0x323130, 8)((unique, 0x100000e6, 8), (unique, 0x79a00, 4)) |  | (ram, 0x323130, 8), (unique, 0x100000e6, 8), (unique, 0x79a00, 4) | inferred |
| 58 | 0x6463cc | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0xb2, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0xb2, 4) | inferred |
| 59 | 0x6463cc | (unique, 0x100000e6, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec18, 8)) | (unique, 0x100000e6, 8) | (const, 0x0, 8), (const, 0xd3ec18, 8) | inferred |
| 60 | 0x6463e0 | (ram, 0x31d680, 8)((unique, 0x100000ee, 8), (unique, 0x100001de, 8)) |  | (ram, 0x31d680, 8), (unique, 0x100000ee, 8), (unique, 0x100001de, 8) | inferred |
| 61 | 0x6463e0 | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0xb9, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0xb9, 4) | inferred |
| 62 | 0x6463e0 | (unique, 0x100000ee, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec18, 8)) | (unique, 0x100000ee, 8) | (const, 0x0, 8), (const, 0xd3ec18, 8) | inferred |
| 63 | 0x6463e0 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 64 | 0x6463e0 | (unique, 0x100001de, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x100001de, 8) | (unique, 0x100000fe, 8) | inferred |
| 65 | 0x6463e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x6463e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x24, 8) | inferred |
| 67 | 0x6463e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x6463e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 69 | 0x6463ec | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 70 | 0x6463f4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x55e00, 4) | inferred |
| 71 | 0x6463f4 | if ((unique, 0x2400, 1)) goto (ram, 0x64644c, 1) |  | (ram, 0x64644c, 1), (unique, 0x2400, 1) | inferred |
| 72 | 0x6463fc | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 73 | 0x646404 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 74 | 0x646404 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 75 | 0x646404 | (register, 0x4040, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 8) | (unique, 0x4a300, 1) | inferred |
| 76 | 0x646404 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x646404 | (ram, 0xd3ec48, 4) = phi((ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | inferred |
| 78 | 0x646408 | (unique, 0x8800, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 79 | 0x646408 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 80 | 0x64640c | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 81 | 0x64640c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 82 | 0x646410 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 83 | 0x646410 | if ((unique, 0x31500, 1)) goto (ram, 0x64642c, 1) |  | (ram, 0x64642c, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x646414 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 85 | 0x646414 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x646418 | (unique, 0xbc00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 87 | 0x646418 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 88 | 0x64641c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 89 | 0x646424 | (register, 0x4000, 4) = (ram, 0x321f50, 8)((unique, 0x100001e6, 8), (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4000, 4) | (ram, 0x321f50, 8), (unique, 0x100001e6, 8), (unique, 0x4a100, 1), ... | inferred |
| 90 | 0x646424 | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0xf5, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0xf5, 4) | inferred |
| 91 | 0x646424 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 92 | 0x646424 | (unique, 0x100000f6, 8) = ptrsub((const, 0x0, 8), (const, 0xd3ec18, 8)) | (unique, 0x100000f6, 8) | (const, 0x0, 8), (const, 0xd3ec18, 8) | inferred |
| 93 | 0x646424 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 4)) | (unique, 0x100001e6, 8) | (unique, 0x100000f6, 8), (const, 0x0, 4) | inferred |
| 94 | 0x646428 | branch((ram, 0x646430, 1)) |  | (ram, 0x646430, 1) | inferred |
| 95 | 0x64642c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 96 | 0x646430 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1, 8) | inferred |
| 97 | 0x646430 | *((unique, 0xe300, 8)) = (register, 0x4000, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 1) | exact |
| 98 | 0x646430 | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0xfc, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0xfc, 4) | inferred |
| 99 | 0x646430 | (ram, 0xd3ec48, 4) = phi((ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | inferred |
| 100 | 0x646430 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 101 | 0x646434 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x646434 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x24, 8) | inferred |
| 103 | 0x646438 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x646438 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x1c, 8) | inferred |
| 105 | 0x64643c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 106 | 0x646440 | (unique, 0x55e00, 4) = int_mult((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 107 | 0x646444 | (register, 0x40c0, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 108 | 0x646448 | (unique, 0x2400, 1) = int_sless((register, 0x40c0, 4), (unique, 0x55e00, 4)) | (unique, 0x2400, 1) | (register, 0x40c0, 4), (unique, 0x55e00, 4) | inferred |
| 109 | 0x646448 | if ((unique, 0x2400, 1)) goto (ram, 0x646404, 1) |  | (ram, 0x646404, 1), (unique, 0x2400, 1) | inferred |
| 110 | 0x64644c | (ram, 0xd3ec48, 4) = phi((ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | inferred |
| 111 | 0x646450 | (register, 0x105, 1) = int_less((unique, 0x1000015e, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (unique, 0x1000015e, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x646450 | (unique, 0x10000156, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000156, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 113 | 0x646450 | (unique, 0x100001f6, 8) = (unique, 0x100001ee, 8) + (const, 0x3ff, 8) | (unique, 0x100001f6, 8) | (unique, 0x100001ee, 8), (const, 0x3ff, 8) | exact |
| 114 | 0x646450 | (unique, 0x100001ee, 8) = cast((unique, 0x10000156, 8)) | (unique, 0x100001ee, 8) | (unique, 0x10000156, 8) | inferred |
| 115 | 0x646450 | (unique, 0x1000015e, 8) = cast((unique, 0x100001f6, 8)) | (unique, 0x1000015e, 8) | (unique, 0x100001f6, 8) | inferred |
| 116 | 0x646454 | if ((register, 0x105, 1)) goto (ram, 0x646480, 1) |  | (ram, 0x646480, 1), (register, 0x105, 1) | inferred |
| 117 | 0x646458 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x400, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x400, 8), (const, 0x1, 8) | inferred |
| 118 | 0x646460 | (unique, 0x2000, 1) = int_less((unique, 0x23700, 8), (unique, 0x1000011e, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (unique, 0x1000011e, 8) | inferred |
| 119 | 0x646460 | if ((unique, 0x2000, 1)) goto (ram, 0x646480, 1) |  | (ram, 0x646480, 1), (unique, 0x2000, 1) | inferred |
| 120 | 0x646460 | (unique, 0x10000116, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000116, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 121 | 0x646460 | (unique, 0x10000206, 8) = (unique, 0x100001fe, 8) + (const, 0x1, 8) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x1, 8) | exact |
| 122 | 0x646460 | (unique, 0x100001fe, 8) = cast((unique, 0x10000116, 8)) | (unique, 0x100001fe, 8) | (unique, 0x10000116, 8) | inferred |
| 123 | 0x646460 | (unique, 0x1000011e, 8) = cast((unique, 0x10000206, 8)) | (unique, 0x1000011e, 8) | (unique, 0x10000206, 8) | inferred |
| 124 | 0x646464 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 125 | 0x646468 | (unique, 0x10000276, 8) = (unique, 0x1000026e, 8) + (register, 0x4040, 8) | (unique, 0x10000276, 8) | (unique, 0x1000026e, 8), (register, 0x4040, 8) | exact |
| 126 | 0x646468 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 127 | 0x646468 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 128 | 0x646468 | (ram, 0xd3ec48, 4) = phi((ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | inferred |
| 129 | 0x646468 | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 130 | 0x646468 | (unique, 0x1000026e, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x1000026e, 8) | (unique, 0x10000106, 8) | inferred |
| 131 | 0x646468 | (unique, 0xe300, 8) = cast((unique, 0x10000276, 8)) | (unique, 0xe300, 8) | (unique, 0x10000276, 8) | inferred |
| 132 | 0x64646c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 133 | 0x64646c | *((unique, 0x1000027e, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027e, 8), (unique, 0x49a00, 4) | exact |
| 134 | 0x64646c | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x147, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x147, 4) | inferred |
| 135 | 0x64646c | (unique, 0x1000027e, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000027e, 8) | (unique, 0xe300, 8) | inferred |
| 136 | 0x646470 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 137 | 0x646474 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x400, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x400, 8) | inferred |
| 138 | 0x646478 | if ((register, 0x108, 1)) goto (ram, 0x646468, 1) |  | (ram, 0x646468, 1), (register, 0x108, 1) | inferred |
| 139 | 0x646480 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 140 | 0x646484 | (unique, 0x10000216, 8) = (unique, 0x1000020e, 8) + (register, 0x4040, 8) | (unique, 0x10000216, 8) | (unique, 0x1000020e, 8), (register, 0x4040, 8) | exact |
| 141 | 0x646484 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 142 | 0x646484 | (ram, 0xd3ec48, 4) = phi((ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | inferred |
| 143 | 0x646484 | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 144 | 0x646484 | (unique, 0x1000020e, 8) = cast((unique, 0x1000010e, 8)) | (unique, 0x1000020e, 8) | (unique, 0x1000010e, 8) | inferred |
| 145 | 0x646484 | (unique, 0x24100, 8) = cast((unique, 0x10000216, 8)) | (unique, 0x24100, 8) | (unique, 0x10000216, 8) | inferred |
| 146 | 0x646488 | (unique, 0x10000236, 8) = (unique, 0x1000022e, 8) + (unique, 0x100001ce, 8) | (unique, 0x10000236, 8) | (unique, 0x1000022e, 8), (unique, 0x100001ce, 8) | exact |
| 147 | 0x646488 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000087, 8) | exact |
| 148 | 0x646488 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 149 | 0x646488 | (unique, 0x10000226, 8) = (unique, 0x1000021e, 8) + (unique, 0x100001c6, 8) | (unique, 0x10000226, 8) | (unique, 0x1000021e, 8), (unique, 0x100001c6, 8) | exact |
| 150 | 0x646488 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000097, 8) | exact |
| 151 | 0x646488 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1a1f00, 8) | exact |
| 152 | 0x646488 | (unique, 0x10000246, 8) = (unique, 0x1000023e, 8) + (unique, 0x100001d6, 8) | (unique, 0x10000246, 8) | (unique, 0x1000023e, 8), (unique, 0x100001d6, 8) | exact |
| 153 | 0x646488 | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 154 | 0x646488 | (unique, 0x10000136, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000136, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 155 | 0x646488 | (unique, 0x10000146, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x10000146, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 156 | 0x646488 | (unique, 0x100001c6, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100001c6, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 157 | 0x646488 | (unique, 0x100001ce, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x100001ce, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 158 | 0x646488 | (unique, 0x100001d6, 8) = (register, 0x4040, 8) + (const, 0x18, 8) | (unique, 0x100001d6, 8) | (register, 0x4040, 8), (const, 0x18, 8) | exact |
| 159 | 0x646488 | (unique, 0x1000021e, 8) = cast((unique, 0x10000126, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000126, 8) | inferred |
| 160 | 0x646488 | (unique, 0x10000087, 8) = cast((unique, 0x10000226, 8)) | (unique, 0x10000087, 8) | (unique, 0x10000226, 8) | inferred |
| 161 | 0x646488 | (unique, 0x1000022e, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000136, 8) | inferred |
| 162 | 0x646488 | (unique, 0x1a1f00, 8) = cast((unique, 0x10000236, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x10000236, 8) | inferred |
| 163 | 0x646488 | (unique, 0x1000023e, 8) = cast((unique, 0x10000146, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000146, 8) | inferred |
| 164 | 0x646488 | (unique, 0x10000097, 8) = cast((unique, 0x10000246, 8)) | (unique, 0x10000097, 8) | (unique, 0x10000246, 8) | inferred |
| 165 | 0x64648c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 166 | 0x646490 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | exact |
| 167 | 0x646494 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x400, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x400, 8) | inferred |
| 168 | 0x646498 | (unique, 0x282300, 8) = ptradd((unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x282300, 8) | (unique, 0x24100, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 169 | 0x646498 | *((unique, 0x1000024e, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000024e, 8), (register, 0x5008, 8) | exact |
| 170 | 0x646498 | *((unique, 0x10000256, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000256, 8), (register, 0x5000, 8) | exact |
| 171 | 0x646498 | (unique, 0x1000008f, 8) = ptradd((unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x1000008f, 8) | (unique, 0x24100, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 172 | 0x646498 | *((unique, 0x1000025e, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x1000025e, 8), (register, 0x5028, 8) | exact |
| 173 | 0x646498 | *((unique, 0x10000266, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x10000266, 8), (register, 0x5020, 8) | exact |
| 174 | 0x646498 | (unique, 0x1000009f, 8) = ptradd((unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x1000009f, 8) | (unique, 0x24100, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 175 | 0x646498 | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x1db, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x1db, 4) | inferred |
| 176 | 0x646498 | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x1dc, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x1dc, 4) | inferred |
| 177 | 0x646498 | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x1e1, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x1e1, 4) | inferred |
| 178 | 0x646498 | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x1e2, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x1e2, 4) | inferred |
| 179 | 0x646498 | (unique, 0x1000024e, 8) = cast((unique, 0x1000008f, 8)) | (unique, 0x1000024e, 8) | (unique, 0x1000008f, 8) | inferred |
| 180 | 0x646498 | (unique, 0x10000256, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000256, 8) | (unique, 0x24100, 8) | inferred |
| 181 | 0x646498 | (unique, 0x1000025e, 8) = cast((unique, 0x1000009f, 8)) | (unique, 0x1000025e, 8) | (unique, 0x1000009f, 8) | inferred |
| 182 | 0x646498 | (unique, 0x10000266, 8) = cast((unique, 0x282300, 8)) | (unique, 0x10000266, 8) | (unique, 0x282300, 8) | inferred |
| 183 | 0x64649c | if ((register, 0x108, 1)) goto (ram, 0x646484, 1) |  | (ram, 0x646484, 1), (register, 0x108, 1) | inferred |
| 184 | 0x6464a0 | (ram, 0xd3ec48, 4) = phi((ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (ram, 0xd3ec48, 4) | inferred |
| 185 | 0x6464a4 | (ram, 0x329db0, 8)((register, 0x4098, 8)) |  | (ram, 0x329db0, 8), (register, 0x4098, 8) | inferred |
| 186 | 0x6464a4 | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x15e, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x15e, 4) | inferred |
| 187 | 0x6464ac | (ram, 0x32df60, 8)((register, 0x4098, 8)) |  | (ram, 0x32df60, 8), (register, 0x4098, 8) | inferred |
| 188 | 0x6464ac | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x161, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x161, 4) | inferred |
| 189 | 0x6464b0 | (ram, 0x324c00, 8)() |  | (ram, 0x324c00, 8) | inferred |
| 190 | 0x6464b0 | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x163, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x163, 4) | inferred |
| 191 | 0x6464b4 | (ram, 0x31e5b0, 8)() |  | (ram, 0x31e5b0, 8) | inferred |
| 192 | 0x6464b4 | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x165, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x165, 4) | inferred |
| 193 | 0x6464cc | (ram, 0x32f900, 8)() |  | (ram, 0x32f900, 8) | inferred |
| 194 | 0x6464cc | return  |  | (const, 0x0, 8) | inferred |
| 195 | 0x6464cc | (ram, 0xd3ec48, 4) = indirect((ram, 0xd3ec48, 4), (const, 0x185, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4), (const, 0x185, 4) | inferred |
| 196 | 0x6464cc | (ram, 0xd3ec48, 4) = copy((ram, 0xd3ec48, 4)) | (ram, 0xd3ec48, 4) | (ram, 0xd3ec48, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6462e8\n0x646370"]
    BB1["Block 1\n0x646374\n0x646378"]
    BB2["Block 2\n0x64637c\n0x646388"]
    BB3["Block 3\n0x64638c\n0x64638c"]
    BB4["Block 4\n0x646390\n0x6463b8"]
    BB5["Block 5\n0x6463bc\n0x6463f4"]
    BB6["Block 6\n0x6463f8\n0x646400"]
    BB7["Block 7\n0x646404\n0x646410"]
    BB8["Block 8\n0x64642c\n0x64642c"]
    BB9["Block 9\n0x646414\n0x646428"]
    BB10["Block 10\n0x646430\n0x646448"]
    BB11["Block 11\n0x64644c\n0x646454"]
    BB12["Block 12\n0x646458\n0x646460"]
    BB13["Block 13\n0x646480\n0x646480"]
    BB14["Block 14\n0x646484\n0x64649c"]
    BB15["Block 15\n0x646464\n0x646464"]
    BB16["Block 16\n0x646468\n0x646478"]
    BB17["Block 17\n0x6464a0\n0x6464cc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6462e8 | 0x646370 | 0 | 2 |
| 1 | 0x646374 | 0x646378 | 1 | 1 |
| 2 | 0x64637c | 0x646388 | 2 | 2 |
| 3 | 0x64638c | 0x64638c | 1 | 1 |
| 4 | 0x646390 | 0x6463b8 | 2 | 2 |
| 5 | 0x6463bc | 0x6463f4 | 2 | 2 |
| 6 | 0x6463f8 | 0x646400 | 1 | 1 |
| 7 | 0x646404 | 0x646410 | 2 | 2 |
| 8 | 0x64642c | 0x64642c | 1 | 1 |
| 9 | 0x646414 | 0x646428 | 1 | 1 |
| 10 | 0x646430 | 0x646448 | 2 | 2 |
| 11 | 0x64644c | 0x646454 | 2 | 2 |
| 12 | 0x646458 | 0x646460 | 1 | 2 |
| 13 | 0x646480 | 0x646480 | 2 | 1 |
| 14 | 0x646484 | 0x64649c | 2 | 2 |
| 15 | 0x646464 | 0x646464 | 1 | 1 |
| 16 | 0x646468 | 0x646478 | 2 | 2 |
| 17 | 0x6464a0 | 0x6464cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6462e8\n0x646373"]
    BB1["Block 1\n0x646374\n0x64637b"]
    BB2["Block 2\n0x64637c\n0x64638b"]
    BB3["Block 3\n0x64638c\n0x64638f"]
    BB4["Block 4\n0x646390\n0x6463bb"]
    BB5["Block 5\n0x6463bc\n0x6463f7"]
    BB6["Block 6\n0x6463f8\n0x646403"]
    BB7["Block 7\n0x646404\n0x646413"]
    BB8["Block 8\n0x646414\n0x64642b"]
    BB9["Block 9\n0x64642c\n0x64642f"]
    BB10["Block 10\n0x646430\n0x64644b"]
    BB11["Block 11\n0x64644c\n0x646457"]
    BB12["Block 12\n0x646458\n0x646463"]
    BB13["Block 13\n0x646464\n0x646467"]
    BB14["Block 14\n0x646468\n0x64647b"]
    BB15["Block 15\n0x64647c\n0x64647f"]
    BB16["Block 16\n0x646480\n0x646483"]
    BB17["Block 17\n0x646484\n0x64649f"]
    BB18["Block 18\n0x6464a0\n0x6464cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6462e8 | 0x646373 | 35 |
| 1 | 0x646374 | 0x64637b | 2 |
| 2 | 0x64637c | 0x64638b | 4 |
| 3 | 0x64638c | 0x64638f | 1 |
| 4 | 0x646390 | 0x6463bb | 11 |
| 5 | 0x6463bc | 0x6463f7 | 15 |
| 6 | 0x6463f8 | 0x646403 | 3 |
| 7 | 0x646404 | 0x646413 | 4 |
| 8 | 0x646414 | 0x64642b | 6 |
| 9 | 0x64642c | 0x64642f | 1 |
| 10 | 0x646430 | 0x64644b | 7 |
| 11 | 0x64644c | 0x646457 | 3 |
| 12 | 0x646458 | 0x646463 | 3 |
| 13 | 0x646464 | 0x646467 | 1 |
| 14 | 0x646468 | 0x64647b | 5 |
| 15 | 0x64647c | 0x64647f | 1 |
| 16 | 0x646480 | 0x646483 | 1 |
| 17 | 0x646484 | 0x64649f | 7 |
| 18 | 0x6464a0 | 0x6464cf | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 5 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 11 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTex | RwTexture * |
| parameter | size | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x319070, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| call_arg | callee: (ram, 0x32e9d0, 8) |
| call_arg | callee: (ram, 0x31fb20, 8) |
| call_arg | callee: (ram, 0x32a4f0, 8) |
| call_arg | callee: (ram, 0x321c10, 8) |
| call_arg | callee: (ram, 0x323130, 8) |
| call_arg | callee: (ram, 0x31d680, 8) |
| call_arg | callee: (ram, 0x321f50, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000027e, 8) |
| global_write | addr: (unique, 0x1000024e, 8) |
| global_write | addr: (unique, 0x10000256, 8) |
| global_write | addr: (unique, 0x1000025e, 8) |
| global_write | addr: (unique, 0x10000266, 8) |
| call_arg | callee: (ram, 0x329db0, 8) |
| call_arg | callee: (ram, 0x32df60, 8) |
| call_arg | callee: (ram, 0x324c00, 8) |
| call_arg | callee: (ram, 0x31e5b0, 8) |
| call_arg | callee: (ram, 0x32f900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReducePaletteSize["ReducePaletteSize"]
    Suspend_callee["Suspend"]
    ReducePaletteSize -->|"call"| Suspend_callee
    LockScratchPad_callee["LockScratchPad"]
    ReducePaletteSize -->|"call"| LockScratchPad_callee
    RwRasterLock_callee["RwRasterLock"]
    ReducePaletteSize -->|"call"| RwRasterLock_callee
    RwRasterLockPalette_callee["RwRasterLockPalette"]
    ReducePaletteSize -->|"call"| RwRasterLockPalette_callee
    InitPool_callee["InitPool"]
    ReducePaletteSize -->|"call"| InitPool_callee
    Init_callee["Init"]
    ReducePaletteSize -->|"call"| Init_callee
    Insert_callee["Insert"]
    ReducePaletteSize -->|"call"| Insert_callee
    ReduceBranches_callee["ReduceBranches"]
    ReducePaletteSize -->|"call"| ReduceBranches_callee
    FillPalette_callee["FillPalette"]
    ReducePaletteSize -->|"call"| FillPalette_callee
    FindNearestColour_callee["FindNearestColour"]
    ReducePaletteSize -->|"call"| FindNearestColour_callee
    RwRasterUnlock_callee["RwRasterUnlock"]
    ReducePaletteSize -->|"call"| RwRasterUnlock_callee
    RwRasterUnlockPalette_callee["RwRasterUnlockPalette"]
    ReducePaletteSize -->|"call"| RwRasterUnlockPalette_callee
    ShutdownPool_callee["ShutdownPool"]
    ReducePaletteSize -->|"call"| ShutdownPool_callee
    ReleaseScratchPad_callee["ReleaseScratchPad"]
    ReducePaletteSize -->|"call"| ReleaseScratchPad_callee
    Resume_callee["Resume"]
    ReducePaletteSize -->|"call"| Resume_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Suspend` | `CTimer` | `0x326440` | `0x646308` | No | Yes | Suspend |
| `LockScratchPad` | `CMemoryMgr` | `0x319070` | `0x64630c` | No | Yes | LockScratchPad |
| `RwRasterLock` | `—` | `0x3318d0` | `0x64631c` | No | Yes | RwRasterLock |
| `RwRasterLockPalette` | `—` | `0x32e9d0` | `0x64632c` | No | Yes | RwRasterLockPalette |
| `InitPool` | `COctTree` | `0x31fb20` | `0x646344` | No | Yes | InitPool |
| `Init` | `COctTreeBase` | `0x32a4f0` | `0x64635c` | No | Yes | Init |
| `Insert` | `COctTreeBase` | `0x321c10` | `0x6463a0` | No | Yes | Insert |
| `ReduceBranches` | `COctTreeBase` | `0x323130` | `0x6463cc` | No | Yes | ReduceBranches |
| `FillPalette` | `COctTreeBase` | `0x31d680` | `0x6463e0` | No | Yes | FillPalette |
| `FindNearestColour` | `COctTree` | `0x321f50` | `0x646424` | No | Yes | FindNearestColour |
| `RwRasterUnlock` | `—` | `0x329db0` | `0x6464a4` | No | Yes | RwRasterUnlock |
| `RwRasterUnlockPalette` | `—` | `0x32df60` | `0x6464ac` | No | Yes | RwRasterUnlockPalette |
| `ShutdownPool` | `COctTree` | `0x324c00` | `0x6464b0` | No | Yes | ShutdownPool |
| `ReleaseScratchPad` | `CMemoryMgr` | `0x31e5b0` | `0x6464b4` | No | Yes | ReleaseScratchPad |
| `Resume` | `CTimer` | `0x32f900` | `0x6464cc` | No | Yes | Resume |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b0f0` | — | — | INDIRECTION | No | Yes |
| `0x8db080` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CClothesBuilder::ReducePaletteSize | CClothesBuilder | WRITE | Yes | Yes |

## Class Context: `CClothesBuilder`

```mermaid
classDiagram
    class CClothesBuilder {
        undefined ?
        CopyTexture()
        CreateSkinnedClump()
        LoadCdDirectory()
        RequestGeometry()
        PreprocessClothesDesc()
    }
    note "No inheritance relations found"
```

