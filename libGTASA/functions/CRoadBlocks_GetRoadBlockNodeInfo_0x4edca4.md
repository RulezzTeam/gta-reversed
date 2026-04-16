# Function: `GetRoadBlockNodeInfo`

> **Qualified Name:** `CRoadBlocks::GetRoadBlockNodeInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4edca4` |
| **Signature** | `bool GetRoadBlockNodeInfo(CNodeAddress Node, float * Width, CVector * VecAlongRoadBlock)` |
| **Return Type** | `bool` |
| **Namespace** | `CRoadBlocks` |
| **Class** | `CRoadBlocks` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x4edca4` .. `0x4edde3` |

## Function Metadata

**Comment:**

roadblocks.cpp:1031
DWARF DIE: 5ddd44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4edca4
 * Qualified namespace: CRoadBlocks
 * Class / struct (namespace): CRoadBlocks
 * Signature: bool GetRoadBlockNodeInfo(CNodeAddress Node, float * Width, CVector * VecAlongRoadBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: float * | float
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 * TYPE: CVector * | CVector
 * TYPE: ushort | ushort
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: long | long
 * TYPE: short | short
 */

/* roadblocks.cpp:1031
   DWARF DIE: 5ddd44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CRoadBlocks::GetRoadBlockNodeInfo(CNodeAddress Node,float *Width,CVector *VecAlongRoadBlock)

{
  CCarPathLink *pCVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  CCarPathLink *pCVar6;
  CCarPathLink *pCVar7;
  long lVar8;
  short sVar9;
  short sVar10;
  
                    /* Unresolved local var: CVector VecAlongRoad@[???]
                       Unresolved local var: CPathNode * pNode@[???]
                       Unresolved local var: CLinkAddress Link1@[???]
                       Unresolved local var: CLinkAddress Link2@[???]
                       Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
  lVar8 = (long)ThePaths.pNodes[(ulong)(uint)Node & 0xffff][(uint)Node >> 0x10].IndexAdjacentNodes;
  uVar3 = ThePaths.pAdjacentLinks[(ulong)(uint)Node & 0xffff][lVar8].Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
  uVar4 = uVar3 >> 10;
  if (ThePaths.pNodes[uVar4] == (CPathNode *)0x0) {
    return false;
  }
  uVar2 = ThePaths.pAdjacentLinks[(ulong)(uint)Node & 0xffff][lVar8 + 1].Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
  uVar5 = uVar2 >> 10;
  if (ThePaths.pNodes[uVar5] != (CPathNode *)0x0) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CCarPathLink * pLink1@[???]
                       Unresolved local var: CCarPathLink * pLink2@[???]
                       Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline CCarPathLink * FindLinkPointer(CPathFind * this, CLinkAddress
                       Link) */
                    /* Begin: inline UInt32 GetIndex(CLinkAddress * this) */
    pCVar7 = ThePaths.pLinks[uVar4] + ((ulong)uVar3 & 0x3ff);
    pCVar6 = ThePaths.pLinks[uVar5] + ((ulong)uVar2 & 0x3ff);
    uVar2 = *(ushort *)&pCVar7->field_0xb & 7;
    uVar5 = *(ushort *)&pCVar6->field_0xb & 7;
    uVar3 = (*(ushort *)&pCVar7->field_0xb >> 3 & 7) + uVar2;
    uVar4 = (*(ushort *)&pCVar6->field_0xb >> 3 & 7) + uVar5;
    pCVar1 = pCVar7;
    if (uVar3 <= uVar4) {
      pCVar1 = pCVar6;
    }
    if (uVar3 <= uVar4) {
      uVar2 = uVar5;
    }
    *Width = (float)(ushort)(uVar2 + (*(ushort *)&pCVar1->field_0xb >> 3 & 7)) * 5.0 + 5.0;
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    sVar9 = pCVar7->CoorsX;
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
                    /* Begin: inline float GetCoorsX(CCarPathLink * this) */
    sVar10 = pCVar6->CoorsX;
                    /* Begin: inline float GetCoorsY(CCarPathLink * this) */
    (VecAlongRoadBlock->super_RwV3d).x =
         (float)(int)pCVar7->CoorsY * -0.125 + (float)(int)pCVar6->CoorsY * 0.125;
    (VecAlongRoadBlock->super_RwV3d).y = -((float)(int)sVar10 * 0.125) - (float)(int)sVar9 * -0.125;
    (VecAlongRoadBlock->super_RwV3d).z = 0.0;
    CVector::Normalise(VecAlongRoadBlock);
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4edca4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x1000038a, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4edca4` | **CAST** | `(unique, 0x1000038a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x4edcb0` | **INT_ZEXT** | `(unique, 0x82400, 8)` | `(unique, 0x100000c9, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4edcb0` | **INT_RIGHT** | `(unique, 0x100000c9, 4)` | `(unique, 0x1000038e, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 4 | `0x4edcb0` | **CAST** | `(unique, 0x1000038e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5 | `0x4edcb8` | **INT_AND** | `(unique, 0x10000123, 8)` | `(register, 0x4000, 8), (const, 0xffff, 8)` | Bitwise AND |
| 6 | `0x4edcbc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x4edcbc` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4edcbc` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x10000156, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4edcbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000216, 8), (unique, 0x10000123, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4edcc4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4edcc4` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4edcc4` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000196, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4edcc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000022e, 8), (unique, 0x10000123, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4edcd0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 15 | `0x4edcd0` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x4edcd0` | **PTRADD** | `(unique, 0x100002ee, 8)` | `(register, 0x4060, 8), (unique, 0x82400, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4edcd0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4edcd4` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000306, 8)` | Load value from memory address |
| 19 | `0x4edcd4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4edcd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4edcd4` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4edcd8` | **INT_RIGHT** | `(unique, 0x100000f1, 2)` | `(unique, 0x4a900, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 23 | `0x4edcd8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100000f1, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4edcd8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x100000f1, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4edcdc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 26 | `0x4edcdc` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4edcdc` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x10000166, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4edcdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000246, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4edce0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x4edce0` | **CBRANCH** | `` | `(ram, 0x4eddd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4edce8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000326, 8)` | Load value from memory address |
| 32 | `0x4edce8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0x4edce8` | **INT_ADD** | `(unique, 0x10000316, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 34 | `0x4edce8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (unique, 0x10000316, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4edce8` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4edcec` | **INT_RIGHT** | `(unique, 0x100000f3, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 37 | `0x4edcec` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100000f3, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x4edcec` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x100000f3, 2)` | Zero-extend integer to a larger bit-width |
| 39 | `0x4edcf4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x4edcf4` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4edcf4` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000146, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4edcf4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4edcf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x4edcf8` | **CBRANCH** | `` | `(ram, 0x4edddc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4edd0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 46 | `0x4edd0c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4edd0c` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000176, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4edd0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000276, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4edd10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 50 | `0x4edd10` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4edd10` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x10000186, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4edd10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000028e, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4edd14` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 54 | `0x4edd1c` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 55 | `0x4edd20` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4edd24` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4edd28` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000392, 8)` | Load value from memory address |
| 58 | `0x4edd28` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4edd28` | **CAST** | `(unique, 0x10000392, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 60 | `0x4edd2c` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8)` | Load value from memory address |
| 61 | `0x4edd2c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4edd2c` | **CAST** | `(unique, 0x1000039a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 63 | `0x4edd38` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x7, 2)` | Bitwise AND |
| 64 | `0x4edd3c` | **INT_RIGHT** | `(unique, 0x100000f5, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x4edd3c` | **INT_AND** | `(unique, 0x81f00, 2)` | `(unique, 0x100000f5, 2), (const, 0x7, 2)` | Bitwise AND |
| 66 | `0x4edd40` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x7, 2)` | Bitwise AND |
| 67 | `0x4edd44` | **INT_RIGHT** | `(unique, 0x100000fb, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x4edd44` | **INT_AND** | `(unique, 0x81f00, 2)` | `(unique, 0x100000fb, 2), (const, 0x7, 2)` | Bitwise AND |
| 69 | `0x4edd48` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x81f00, 2), (unique, 0x24300, 2)` | Integer addition |
| 70 | `0x4edd4c` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x81f00, 2), (unique, 0x24300, 2)` | Integer addition |
| 71 | `0x4edd54` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x23d00, 2), (unique, 0x23d00, 2)` | Unsigned integer less-than-or-equal (<=) |
| 72 | `0x4edd54` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4edd54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000376, 8), (unique, 0x1000037e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4edd54` | **COPY** | `(unique, 0x10000376, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 75 | `0x4edd54` | **COPY** | `(unique, 0x1000037e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 76 | `0x4edd58` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8)` | Load value from memory address |
| 77 | `0x4edd58` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x3b500, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4edd58` | **CAST** | `(unique, 0x100003a2, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 79 | `0x4edd5c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x23d00, 2), (unique, 0x23d00, 2)` | Unsigned integer less-than-or-equal (<=) |
| 80 | `0x4edd5c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4edd5c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10000386, 2), (unique, 0x10000388, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4edd5c` | **COPY** | `(unique, 0x10000386, 2)` | `(unique, 0x24300, 2)` | Direct copy/assignment of a value |
| 83 | `0x4edd5c` | **COPY** | `(unique, 0x10000388, 2)` | `(unique, 0x24300, 2)` | Direct copy/assignment of a value |
| 84 | `0x4edd64` | **INT_RIGHT** | `(unique, 0x10000119, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x4edd64` | **INT_AND** | `(unique, 0x81f00, 2)` | `(unique, 0x10000119, 2), (const, 0x7, 2)` | Bitwise AND |
| 86 | `0x4edd68` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(unique, 0x3b200, 2), (unique, 0x81f00, 2)` | Integer addition |
| 87 | `0x4edd6c` | **INT2FLOAT** | `(unique, 0x1000006f, 4)` | `(unique, 0x1000013e, 4)` | P-code operation |
| 88 | `0x4edd6c` | **INT_ZEXT** | `(unique, 0x1000013e, 4)` | `(unique, 0x100003aa, 2)` | Zero-extend integer to a larger bit-width |
| 89 | `0x4edd6c` | **CAST** | `(unique, 0x100003aa, 2)` | `(unique, 0x23d00, 2)` | Type cast without changing bit representation |
| 90 | `0x4edd70` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000006f, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 91 | `0x4edd70` | **FLOAT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x176400, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 92 | `0x4edd74` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000035, 4)` | Store value to memory address |
| 93 | `0x4edd78` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0x10000356, 8)` | Load value from memory address |
| 94 | `0x4edd78` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4edd7c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 96 | `0x4edd7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4edd80` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0x10000366, 8)` | Load value from memory address |
| 98 | `0x4edd80` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4edd84` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x4edd84` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4edd90` | **INT2FLOAT** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000015, 4)` | P-code operation |
| 102 | `0x4edd90` | **INT_SEXT** | `(unique, 0x10000015, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 103 | `0x4edd94` | **INT2FLOAT** | `(unique, 0x10000077, 4)` | `(unique, 0x10000053, 4)` | P-code operation |
| 104 | `0x4edd94` | **INT_SEXT** | `(unique, 0x10000053, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x4edda0` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0x1000003d, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 106 | `0x4edda4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10000077, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 107 | `0x4eddac` | **INT2FLOAT** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000085, 4)` | P-code operation |
| 108 | `0x4eddac` | **INT_SEXT** | `(unique, 0x10000085, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 109 | `0x4eddb0` | **INT2FLOAT** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000a7, 4)` | P-code operation |
| 110 | `0x4eddb0` | **INT_SEXT** | `(unique, 0x100000a7, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x4eddb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000bf, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 112 | `0x4eddb4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x4eddb8` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(unique, 0x1000009d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 114 | `0x4eddb8` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 115 | `0x4eddb8` | **FLOAT_SUB** | `(unique, 0x10000045, 4)` | `(unique, 0x199500, 4), (unique, 0x10000041, 4)` | Floating-point subtraction |
| 116 | `0x4eddbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ce, 8), (register, 0x5020, 4)` | Store value to memory address |
| 117 | `0x4eddbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000045, 4)` | Store value to memory address |
| 118 | `0x4eddbc` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4eddbc` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4eddbc` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x100001e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4eddbc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100001ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4eddc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 123 | `0x4eddc0` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4eddc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4eddc4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4010, 8)` | Direct function call |
| 126 | `0x4eddd0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 127 | `0x4eddd0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 128 | `0x4eddd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 129 | `0x4eddd8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x4edde0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 131 | `0x4edde0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Width | (register, 0x4008, 8) | ? | — | 216 | 216 | 0 |
| Node | (register, 0x4000, 4) | ? | — | 663 | 664 | 1 |
| VecAlongRoadBlock | (register, 0x4010, 8) | ? | — | 321 | 608 | 287 |
| uVar2 | (unique, 0x24300, 2) | ? | — | 574 | 661 | 87 |
| uVar2 | (unique, 0x3b200, 2) | ? | — | 569 | 571 | 2 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 68 | 522 | 454 |
| uVar2 | (unique, 0x10000386, 2) | ? | — | 571 | 661 | 90 |
| uVar2 | (unique, 0x10000388, 2) | ? | — | 571 | 662 | 91 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 344 | 650 | 306 |
| pCVar1 | (unique, 0x10000376, 8) | ? | — | 344 | 659 | 315 |
| pCVar1 | (unique, 0x1000037e, 8) | ? | — | 344 | 660 | 316 |
| uVar4 | (unique, 0x23d00, 2) | ? | — | 177 | 573 | 396 |
| uVar4 | (unique, 0x100000f1, 2) | ? | — | 521 | 656 | 135 |
| uVar3 | (unique, 0x23d00, 2) | ? | — | 177 | 574 | 397 |
| uVar3 | (unique, 0x4a900, 2) | ? | — | 49 | 521 | 472 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 647 | 660 | 13 |
| uVar5 | (unique, 0x24300, 2) | ? | — | 572 | 662 | 90 |
| uVar5 | (unique, 0x100000f3, 2) | ? | — | 522 | 658 | 136 |
| lVar8 | (register, 0x4060, 8) | ? | — | 44 | 643 | 599 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 646 | 659 | 13 |
| sVar10 | (register, 0x5060, 2) | ? | — | 230 | 475 | 245 |
| sVar9 | (register, 0x5000, 2) | ? | — | 218 | 413 | 195 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Width | float * | 1 |
| Node | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| VecAlongRoadBlock | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 2) | 0x4edd5c | INT_ADD@0x4edd68 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4edd54 | PTRSUB@0x4edd58 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 60

## Decompiler AST

Nodes: 274 | Edges: 273

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4edca4 | — |
| block_1 | BlockNode | B1 | 0x4eddd4 | — |
| block_2 | BlockNode | B2 | 0x4edce4 | — |
| block_3 | BlockNode | B3 | 0x4edddc | — |
| block_4 | BlockNode | B4 | 0x4edcfc | — |
| block_5 | BlockNode | B5 | 0x4edd54 | — |
| block_6 | BlockNode | B6 | 0x4edd54 | — |
| block_7 | BlockNode | B7 | 0x4edd5c | — |
| block_8 | BlockNode | B8 | 0x4edd5c | — |
| stmt_0 | StmtNode | assignment | 0x4edca4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (unique, 0x1000038a, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4edca4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000038a, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4edcb0 | 2 |
| expr_5 | ExprNode | (unique, 0x82400, 8) (unique, 0x100000c9, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4edcb0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c9, 4) (unique, 0x1000038e, 4), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4edcb0 | 4 |
| expr_9 | ExprNode | (unique, 0x1000038e, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4edcb8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000123, 8) (register, 0x4000, 8), (const, 0xffff, 8) | — | — |
| stmt_12 | StmtNode | load | 0x4edcbc | 6 |
| expr_13 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4edcbc | 7 |
| expr_15 | ExprNode | (unique, 0x10000156, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4edcbc | 8 |
| expr_17 | ExprNode | (unique, 0x10000216, 8) (unique, 0x10000156, 8), (const, 0x1008, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4edcbc | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000216, 8), (unique, 0x10000123, 8), (const,... | — | — |
| stmt_20 | StmtNode | load | 0x4edcc4 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4edcc4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000196, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4edcc4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000196, 8), (const, 0x1b48, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4edcc4 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022e, 8), (unique, 0x10000123, 8), (const,... | — | — |
| stmt_28 | StmtNode | load | 0x4edcd0 | 14 |
| expr_29 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4edcd0 | 15 |
| expr_31 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x4edcd0 | 16 |
| expr_33 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4060, 8), (unique, 0x82400, 8), (const, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x4edcd0 | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ee, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x4edcd4 | 18 |
| expr_37 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000306, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4edcd4 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x4a900, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x4edcd4 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x2... | — | — |
| stmt_42 | StmtNode | assignment | 0x4edcd4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000306, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4edcd8 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f1, 2) (unique, 0x4a900, 2), (const, 0xa, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4edcd8 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (unique, 0x100000f1, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x4edcd8 | 24 |
| expr_49 | ExprNode | (register, 0x4050, 8) (unique, 0x100000f1, 2) | — | — |
| stmt_50 | StmtNode | load | 0x4edcdc | 25 |
| expr_51 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4edcdc | 26 |
| expr_53 | ExprNode | (unique, 0x10000166, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4edcdc | 27 |
| expr_55 | ExprNode | (unique, 0x10000246, 8) (unique, 0x10000166, 8), (const, 0x1008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4edcdc | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000246, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x4edce0 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4edce0 | 30 |
| expr_61 | ExprNode | None (ram, 0x4eddd4, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x4edce8 | 31 |
| expr_63 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000326, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4edce8 | 32 |
| expr_65 | ExprNode | (register, 0x4058, 8) (unique, 0x4a500, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x4edce8 | 33 |
| expr_67 | ExprNode | (unique, 0x10000316, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4edce8 | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (unique, 0x10000316, 8), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x4edce8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000326, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4edcec | 36 |
| expr_73 | ExprNode | (unique, 0x100000f3, 2) (unique, 0x4a500, 2), (const, 0xa, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4edcec | 37 |
| expr_75 | ExprNode | (register, 0x4060, 8) (unique, 0x100000f3, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x4edcec | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (unique, 0x100000f3, 2) | — | — |
| stmt_78 | StmtNode | load | 0x4edcf4 | 39 |
| expr_79 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4edcf4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000146, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4edcf4 | 41 |
| expr_83 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000146, 8), (const, 0x1008, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4edcf4 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025e, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x4edcf8 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x4edcf8 | 44 |
| expr_89 | ExprNode | None (ram, 0x4edddc, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x4edd0c | 45 |
| expr_91 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4edd0c | 46 |
| expr_93 | ExprNode | (unique, 0x10000176, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4edd0c | 47 |
| expr_95 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000176, 8), (const, 0x1248, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4edd0c | 48 |
| expr_97 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000276, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_98 | StmtNode | load | 0x4edd10 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4edd10 | 50 |
| expr_101 | ExprNode | (unique, 0x10000186, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4edd10 | 51 |
| expr_103 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x10000186, 8), (const, 0x1248, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4edd10 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000028e, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x4edd14 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x3ff, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4edd1c | 54 |
| expr_109 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0x3ff, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4edd20 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x4edd24 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_114 | StmtNode | load | 0x4edd28 | 57 |
| expr_115 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000392, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4edd28 | 58 |
| expr_117 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xb, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4edd28 | 59 |
| expr_119 | ExprNode | (unique, 0x10000392, 8) (unique, 0xcb00, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4edd2c | 60 |
| expr_121 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x1000039a, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4edd2c | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xb, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4edd2c | 62 |
| expr_125 | ExprNode | (unique, 0x1000039a, 8) (unique, 0xcb00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4edd38 | 63 |
| expr_127 | ExprNode | (unique, 0x24300, 2) (unique, 0x4d600, 2), (const, 0x7, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x4edd3c | 64 |
| expr_129 | ExprNode | (unique, 0x100000f5, 2) (unique, 0x4d600, 2), (const, 0x3, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4edd3c | 65 |
| expr_131 | ExprNode | (unique, 0x81f00, 2) (unique, 0x100000f5, 2), (const, 0x7, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x4edd40 | 66 |
| expr_133 | ExprNode | (unique, 0x24300, 2) (unique, 0x4d600, 2), (const, 0x7, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x4edd44 | 67 |
| expr_135 | ExprNode | (unique, 0x100000fb, 2) (unique, 0x4d600, 2), (const, 0x3, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4edd44 | 68 |
| expr_137 | ExprNode | (unique, 0x81f00, 2) (unique, 0x100000fb, 2), (const, 0x7, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x4edd48 | 69 |
| expr_139 | ExprNode | (unique, 0x23d00, 2) (unique, 0x81f00, 2), (unique, 0x24300, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x4edd4c | 70 |
| expr_141 | ExprNode | (unique, 0x23d00, 2) (unique, 0x81f00, 2), (unique, 0x24300, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x4edd54 | 71 |
| expr_143 | ExprNode | (unique, 0x3600, 1) (unique, 0x23d00, 2), (unique, 0x23d00, 2) | — | — |
| stmt_144 | StmtNode | branch | 0x4edd54 | 72 |
| expr_145 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4edd54 | 73 |
| expr_147 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000376, 8), (unique, 0x1000037e, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4edd54 | 74 |
| expr_149 | ExprNode | (unique, 0x10000376, 8) (register, 0x4048, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4edd54 | 75 |
| expr_151 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | load | 0x4edd58 | 76 |
| expr_153 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100003a2, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4edd58 | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (unique, 0x3b500, 8), (const, 0xb, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4edd58 | 78 |
| expr_157 | ExprNode | (unique, 0x100003a2, 8) (unique, 0xcb00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4edd5c | 79 |
| expr_159 | ExprNode | (unique, 0x3600, 1) (unique, 0x23d00, 2), (unique, 0x23d00, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x4edd5c | 80 |
| expr_161 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4edd5c | 81 |
| expr_163 | ExprNode | (unique, 0x3b200, 2) (unique, 0x10000386, 2), (unique, 0x10000388, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x4edd5c | 82 |
| expr_165 | ExprNode | (unique, 0x10000386, 2) (unique, 0x24300, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x4edd5c | 83 |
| expr_167 | ExprNode | (unique, 0x10000388, 2) (unique, 0x24300, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x4edd64 | 84 |
| expr_169 | ExprNode | (unique, 0x10000119, 2) (unique, 0x4d600, 2), (const, 0x3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4edd64 | 85 |
| expr_171 | ExprNode | (unique, 0x81f00, 2) (unique, 0x10000119, 2), (const, 0x7, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x4edd68 | 86 |
| expr_173 | ExprNode | (unique, 0x23d00, 2) (unique, 0x3b200, 2), (unique, 0x81f00, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x4edd6c | 87 |
| expr_175 | ExprNode | (unique, 0x1000006f, 4) (unique, 0x1000013e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4edd6c | 88 |
| expr_177 | ExprNode | (unique, 0x1000013e, 4) (unique, 0x100003aa, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x4edd6c | 89 |
| expr_179 | ExprNode | (unique, 0x100003aa, 2) (unique, 0x23d00, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x4edd70 | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000006f, 4), (const, 0x40a00000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4edd70 | 91 |
| expr_183 | ExprNode | (unique, 0x10000035, 4) (unique, 0x176400, 4), (const, 0x40a00000, 4) | — | — |
| stmt_184 | StmtNode | store | 0x4edd74 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000035, 4) | — | — |
| stmt_186 | StmtNode | load | 0x4edd78 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0x10000356, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4edd78 | 94 |
| expr_189 | ExprNode | (unique, 0x10000356, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x4edd7c | 95 |
| expr_191 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4edd7c | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (register, 0x4048, 8), (const, 0x2, 8) | — | — |
| stmt_194 | StmtNode | load | 0x4edd80 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0x10000366, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4edd80 | 98 |
| expr_197 | ExprNode | (unique, 0x10000366, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | load | 0x4edd84 | 99 |
| expr_199 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4edd84 | 100 |
| expr_201 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4edd90 | 101 |
| expr_203 | ExprNode | (unique, 0x1000003d, 4) (unique, 0x10000015, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4edd90 | 102 |
| expr_205 | ExprNode | (unique, 0x10000015, 4) (register, 0x5000, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x4edd94 | 103 |
| expr_207 | ExprNode | (unique, 0x10000077, 4) (unique, 0x10000053, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4edd94 | 104 |
| expr_209 | ExprNode | (unique, 0x10000053, 4) (register, 0x5040, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x4edda0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000041, 4) (unique, 0x1000003d, 4), (const, 0xbe000000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4edda4 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (unique, 0x10000077, 4), (const, 0xbe000000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4eddac | 107 |
| expr_215 | ExprNode | (unique, 0x1000009d, 4) (unique, 0x10000085, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4eddac | 108 |
| expr_217 | ExprNode | (unique, 0x10000085, 4) (register, 0x5060, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x4eddb0 | 109 |
| expr_219 | ExprNode | (unique, 0x100000bf, 4) (unique, 0x100000a7, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4eddb0 | 110 |
| expr_221 | ExprNode | (unique, 0x100000a7, 4) (register, 0x5080, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x4eddb4 | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000bf, 4), (const, 0x3e000000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4eddb4 | 112 |
| expr_225 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4eddb8 | 113 |
| expr_227 | ExprNode | (unique, 0x199400, 4) (unique, 0x1000009d, 4), (const, 0x3e000000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4eddb8 | 114 |
| expr_229 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4eddb8 | 115 |
| expr_231 | ExprNode | (unique, 0x10000045, 4) (unique, 0x199500, 4), (unique, 0x10000041, 4) | — | — |
| stmt_232 | StmtNode | store | 0x4eddbc | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ce, 8), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | store | 0x4eddbc | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000045, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4eddbc | 118 |
| expr_237 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4eddbc | 119 |
| expr_239 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4eddbc | 120 |
| expr_241 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x100001e6, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4eddbc | 121 |
| expr_243 | ExprNode | (unique, 0x282500, 8) (unique, 0x100001ee, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | store | 0x4eddc0 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4eddc0 | 123 |
| expr_247 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4eddc0 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fe, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | call | 0x4eddc4 | 125 |
| expr_251 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x4010, 8) | — | — |
| stmt_252 | StmtNode | return | 0x4eddd0 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4eddd0 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_256 | StmtNode | return | 0x4eddd8 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4eddd8 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | return | 0x4edde0 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4edde0 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4edca4 | (register, 0x4000, 8) = int_zext((unique, 0x1000038a, 4)) | (register, 0x4000, 8) | (unique, 0x1000038a, 4) | inferred |
| 1 | 0x4edca4 | (unique, 0x1000038a, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000038a, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x4edcb0 | (unique, 0x82400, 8) = int_zext((unique, 0x100000c9, 4)) | (unique, 0x82400, 8) | (unique, 0x100000c9, 4) | inferred |
| 3 | 0x4edcb0 | (unique, 0x100000c9, 4) = int_right((unique, 0x1000038e, 4), (const, 0x10, 8)) | (unique, 0x100000c9, 4) | (unique, 0x1000038e, 4), (const, 0x10, 8) | inferred |
| 4 | 0x4edcb0 | (unique, 0x1000038e, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000038e, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x4edcb8 | (unique, 0x10000123, 8) = int_and((register, 0x4000, 8), (const, 0xffff, 8)) | (unique, 0x10000123, 8) | (register, 0x4000, 8), (const, 0xffff, 8) | inferred |
| 6 | 0x4edcbc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x4edcbc | (unique, 0x10000156, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000156, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 8 | 0x4edcbc | (unique, 0x10000216, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x1008, 8)) | (unique, 0x10000216, 8) | (unique, 0x10000156, 8), (const, 0x1008, 8) | inferred |
| 9 | 0x4edcbc | (unique, 0xe300, 8) = ptradd((unique, 0x10000216, 8), (unique, 0x10000123, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000216, 8), (unique, 0x10000123, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4edcc4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4edcc4 | (unique, 0x10000196, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000196, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 12 | 0x4edcc4 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x1b48, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000196, 8), (const, 0x1b48, 8) | inferred |
| 13 | 0x4edcc4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000022e, 8), (unique, 0x10000123, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022e, 8), (unique, 0x10000123, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4edcd0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 15 | 0x4edcd0 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 16 | 0x4edcd0 | (unique, 0x100002ee, 8) = ptradd((register, 0x4060, 8), (unique, 0x82400, 8), (const, 0x28, 8)) | (unique, 0x100002ee, 8) | (register, 0x4060, 8), (unique, 0x82400, 8), (const, 0x28, 8) | inferred |
| 17 | 0x4edcd0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ee, 8), (const, 0x18, 8) | inferred |
| 18 | 0x4edcd4 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000306, 8) | exact |
| 19 | 0x4edcd4 | (register, 0x4048, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4048, 8) | (unique, 0x4a900, 2) | inferred |
| 20 | 0x4edcd4 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x2, 8) | inferred |
| 21 | 0x4edcd4 | (unique, 0x10000306, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000306, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4edcd8 | (unique, 0x100000f1, 2) = int_right((unique, 0x4a900, 2), (const, 0xa, 8)) | (unique, 0x100000f1, 2) | (unique, 0x4a900, 2), (const, 0xa, 8) | inferred |
| 23 | 0x4edcd8 | (register, 0x4050, 8) = int_zext((unique, 0x100000f1, 2)) | (register, 0x4050, 8) | (unique, 0x100000f1, 2) | inferred |
| 24 | 0x4edcd8 | (register, 0x4050, 8) = int_zext((unique, 0x100000f1, 2)) | (register, 0x4050, 8) | (unique, 0x100000f1, 2) | inferred |
| 25 | 0x4edcdc | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 26 | 0x4edcdc | (unique, 0x10000166, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000166, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 27 | 0x4edcdc | (unique, 0x10000246, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x1008, 8)) | (unique, 0x10000246, 8) | (unique, 0x10000166, 8), (const, 0x1008, 8) | inferred |
| 28 | 0x4edcdc | (unique, 0xe300, 8) = ptradd((unique, 0x10000246, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000246, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 29 | 0x4edce0 | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4edce0 | if ((unique, 0x31600, 1)) goto (ram, 0x4eddd4, 1) |  | (ram, 0x4eddd4, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x4edce8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000326, 8) | exact |
| 32 | 0x4edce8 | (register, 0x4058, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 8) | (unique, 0x4a500, 2) | inferred |
| 33 | 0x4edce8 | (unique, 0x10000316, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x10000316, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 34 | 0x4edce8 | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (unique, 0x10000316, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (unique, 0x10000316, 8), (const, 0x2, 8) | inferred |
| 35 | 0x4edce8 | (unique, 0x10000326, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4edcec | (unique, 0x100000f3, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 8)) | (unique, 0x100000f3, 2) | (unique, 0x4a500, 2), (const, 0xa, 8) | inferred |
| 37 | 0x4edcec | (register, 0x4060, 8) = int_zext((unique, 0x100000f3, 2)) | (register, 0x4060, 8) | (unique, 0x100000f3, 2) | inferred |
| 38 | 0x4edcec | (register, 0x4060, 8) = int_zext((unique, 0x100000f3, 2)) | (register, 0x4060, 8) | (unique, 0x100000f3, 2) | inferred |
| 39 | 0x4edcf4 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x4edcf4 | (unique, 0x10000146, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000146, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 41 | 0x4edcf4 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x1008, 8)) | (unique, 0x1000025e, 8) | (unique, 0x10000146, 8), (const, 0x1008, 8) | inferred |
| 42 | 0x4edcf4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000025e, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025e, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 43 | 0x4edcf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4edcf8 | if ((unique, 0x31600, 1)) goto (ram, 0x4edddc, 1) |  | (ram, 0x4edddc, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x4edd0c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 46 | 0x4edd0c | (unique, 0x10000176, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000176, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 47 | 0x4edd0c | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x1248, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000176, 8), (const, 0x1248, 8) | inferred |
| 48 | 0x4edd0c | (unique, 0xe300, 8) = ptradd((unique, 0x10000276, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000276, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 49 | 0x4edd10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 50 | 0x4edd10 | (unique, 0x10000186, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000186, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 51 | 0x4edd10 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x1248, 8)) | (unique, 0x1000028e, 8) | (unique, 0x10000186, 8), (const, 0x1248, 8) | inferred |
| 52 | 0x4edd10 | (unique, 0xe300, 8) = ptradd((unique, 0x1000028e, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000028e, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 53 | 0x4edd14 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x3ff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x3ff, 8) | inferred |
| 54 | 0x4edd1c | (register, 0x4058, 8) = int_and((register, 0x4058, 8), (const, 0x3ff, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0x3ff, 8) | inferred |
| 55 | 0x4edd20 | (register, 0x4048, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0xe, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0xe, 8) | inferred |
| 56 | 0x4edd24 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (register, 0x4058, 8), (const, 0xe, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4058, 8), (const, 0xe, 8) | inferred |
| 57 | 0x4edd28 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000392, 8) | exact |
| 58 | 0x4edd28 | (unique, 0xcb00, 8) = ptrsub((register, 0x4048, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xb, 8) | inferred |
| 59 | 0x4edd28 | (unique, 0x10000392, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000392, 8) | (unique, 0xcb00, 8) | inferred |
| 60 | 0x4edd2c | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x1000039a, 8) | exact |
| 61 | 0x4edd2c | (unique, 0xcb00, 8) = ptrsub((register, 0x4040, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xb, 8) | inferred |
| 62 | 0x4edd2c | (unique, 0x1000039a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000039a, 8) | (unique, 0xcb00, 8) | inferred |
| 63 | 0x4edd38 | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0x7, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0x7, 2) | inferred |
| 64 | 0x4edd3c | (unique, 0x100000f5, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 4)) | (unique, 0x100000f5, 2) | (unique, 0x4d600, 2), (const, 0x3, 4) | inferred |
| 65 | 0x4edd3c | (unique, 0x81f00, 2) = int_and((unique, 0x100000f5, 2), (const, 0x7, 2)) | (unique, 0x81f00, 2) | (unique, 0x100000f5, 2), (const, 0x7, 2) | inferred |
| 66 | 0x4edd40 | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0x7, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0x7, 2) | inferred |
| 67 | 0x4edd44 | (unique, 0x100000fb, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 4)) | (unique, 0x100000fb, 2) | (unique, 0x4d600, 2), (const, 0x3, 4) | inferred |
| 68 | 0x4edd44 | (unique, 0x81f00, 2) = int_and((unique, 0x100000fb, 2), (const, 0x7, 2)) | (unique, 0x81f00, 2) | (unique, 0x100000fb, 2), (const, 0x7, 2) | inferred |
| 69 | 0x4edd48 | (unique, 0x23d00, 2) = (unique, 0x81f00, 2) + (unique, 0x24300, 2) | (unique, 0x23d00, 2) | (unique, 0x81f00, 2), (unique, 0x24300, 2) | exact |
| 70 | 0x4edd4c | (unique, 0x23d00, 2) = (unique, 0x81f00, 2) + (unique, 0x24300, 2) | (unique, 0x23d00, 2) | (unique, 0x81f00, 2), (unique, 0x24300, 2) | exact |
| 71 | 0x4edd54 | (unique, 0x3600, 1) = int_lessequal((unique, 0x23d00, 2), (unique, 0x23d00, 2)) | (unique, 0x3600, 1) | (unique, 0x23d00, 2), (unique, 0x23d00, 2) | inferred |
| 72 | 0x4edd54 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 73 | 0x4edd54 | (unique, 0x3b500, 8) = phi((unique, 0x10000376, 8), (unique, 0x1000037e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000376, 8), (unique, 0x1000037e, 8) | inferred |
| 74 | 0x4edd54 | (unique, 0x10000376, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000376, 8) | (register, 0x4048, 8) | inferred |
| 75 | 0x4edd54 | (unique, 0x1000037e, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000037e, 8) | (register, 0x4040, 8) | inferred |
| 76 | 0x4edd58 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100003a2, 8) | exact |
| 77 | 0x4edd58 | (unique, 0xcb00, 8) = ptrsub((unique, 0x3b500, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (unique, 0x3b500, 8), (const, 0xb, 8) | inferred |
| 78 | 0x4edd58 | (unique, 0x100003a2, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003a2, 8) | (unique, 0xcb00, 8) | inferred |
| 79 | 0x4edd5c | (unique, 0x3600, 1) = int_lessequal((unique, 0x23d00, 2), (unique, 0x23d00, 2)) | (unique, 0x3600, 1) | (unique, 0x23d00, 2), (unique, 0x23d00, 2) | inferred |
| 80 | 0x4edd5c | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 81 | 0x4edd5c | (unique, 0x3b200, 2) = phi((unique, 0x10000386, 2), (unique, 0x10000388, 2)) | (unique, 0x3b200, 2) | (unique, 0x10000386, 2), (unique, 0x10000388, 2) | inferred |
| 82 | 0x4edd5c | (unique, 0x10000386, 2) = copy((unique, 0x24300, 2)) | (unique, 0x10000386, 2) | (unique, 0x24300, 2) | inferred |
| 83 | 0x4edd5c | (unique, 0x10000388, 2) = copy((unique, 0x24300, 2)) | (unique, 0x10000388, 2) | (unique, 0x24300, 2) | inferred |
| 84 | 0x4edd64 | (unique, 0x10000119, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 4)) | (unique, 0x10000119, 2) | (unique, 0x4d600, 2), (const, 0x3, 4) | inferred |
| 85 | 0x4edd64 | (unique, 0x81f00, 2) = int_and((unique, 0x10000119, 2), (const, 0x7, 2)) | (unique, 0x81f00, 2) | (unique, 0x10000119, 2), (const, 0x7, 2) | inferred |
| 86 | 0x4edd68 | (unique, 0x23d00, 2) = (unique, 0x3b200, 2) + (unique, 0x81f00, 2) | (unique, 0x23d00, 2) | (unique, 0x3b200, 2), (unique, 0x81f00, 2) | exact |
| 87 | 0x4edd6c | (unique, 0x1000006f, 4) = int2float((unique, 0x1000013e, 4)) | (unique, 0x1000006f, 4) | (unique, 0x1000013e, 4) | inferred |
| 88 | 0x4edd6c | (unique, 0x1000013e, 4) = int_zext((unique, 0x100003aa, 2)) | (unique, 0x1000013e, 4) | (unique, 0x100003aa, 2) | inferred |
| 89 | 0x4edd6c | (unique, 0x100003aa, 2) = cast((unique, 0x23d00, 2)) | (unique, 0x100003aa, 2) | (unique, 0x23d00, 2) | inferred |
| 90 | 0x4edd70 | (unique, 0x176400, 4) = float_mult((unique, 0x1000006f, 4), (const, 0x40a00000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000006f, 4), (const, 0x40a00000, 4) | inferred |
| 91 | 0x4edd70 | (unique, 0x10000035, 4) = float_add((unique, 0x176400, 4), (const, 0x40a00000, 4)) | (unique, 0x10000035, 4) | (unique, 0x176400, 4), (const, 0x40a00000, 4) | inferred |
| 92 | 0x4edd74 | *((register, 0x4008, 8)) = (unique, 0x10000035, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000035, 4) | exact |
| 93 | 0x4edd78 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0x10000356, 8) | exact |
| 94 | 0x4edd78 | (unique, 0x10000356, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000356, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4edd7c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 96 | 0x4edd7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4048, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 97 | 0x4edd80 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0x10000366, 8) | exact |
| 98 | 0x4edd80 | (unique, 0x10000366, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000366, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4edd84 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x4edd84 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 101 | 0x4edd90 | (unique, 0x1000003d, 4) = int2float((unique, 0x10000015, 4)) | (unique, 0x1000003d, 4) | (unique, 0x10000015, 4) | inferred |
| 102 | 0x4edd90 | (unique, 0x10000015, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000015, 4) | (register, 0x5000, 2) | inferred |
| 103 | 0x4edd94 | (unique, 0x10000077, 4) = int2float((unique, 0x10000053, 4)) | (unique, 0x10000077, 4) | (unique, 0x10000053, 4) | inferred |
| 104 | 0x4edd94 | (unique, 0x10000053, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000053, 4) | (register, 0x5040, 2) | inferred |
| 105 | 0x4edda0 | (unique, 0x10000041, 4) = float_mult((unique, 0x1000003d, 4), (const, 0xbe000000, 4)) | (unique, 0x10000041, 4) | (unique, 0x1000003d, 4), (const, 0xbe000000, 4) | inferred |
| 106 | 0x4edda4 | (register, 0x5020, 4) = float_mult((unique, 0x10000077, 4), (const, 0xbe000000, 4)) | (register, 0x5020, 4) | (unique, 0x10000077, 4), (const, 0xbe000000, 4) | inferred |
| 107 | 0x4eddac | (unique, 0x1000009d, 4) = int2float((unique, 0x10000085, 4)) | (unique, 0x1000009d, 4) | (unique, 0x10000085, 4) | inferred |
| 108 | 0x4eddac | (unique, 0x10000085, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000085, 4) | (register, 0x5060, 2) | inferred |
| 109 | 0x4eddb0 | (unique, 0x100000bf, 4) = int2float((unique, 0x100000a7, 4)) | (unique, 0x100000bf, 4) | (unique, 0x100000a7, 4) | inferred |
| 110 | 0x4eddb0 | (unique, 0x100000a7, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100000a7, 4) | (register, 0x5080, 2) | inferred |
| 111 | 0x4eddb4 | (unique, 0x176400, 4) = float_mult((unique, 0x100000bf, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x100000bf, 4), (const, 0x3e000000, 4) | inferred |
| 112 | 0x4eddb4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x4eddb8 | (unique, 0x199400, 4) = float_mult((unique, 0x1000009d, 4), (const, 0x3e000000, 4)) | (unique, 0x199400, 4) | (unique, 0x1000009d, 4), (const, 0x3e000000, 4) | inferred |
| 114 | 0x4eddb8 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 115 | 0x4eddb8 | (unique, 0x10000045, 4) = float_sub((unique, 0x199500, 4), (unique, 0x10000041, 4)) | (unique, 0x10000045, 4) | (unique, 0x199500, 4), (unique, 0x10000041, 4) | inferred |
| 116 | 0x4eddbc | *((unique, 0x100002ce, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ce, 8), (register, 0x5020, 4) | exact |
| 117 | 0x4eddbc | *((unique, 0x282500, 8)) = (unique, 0x10000045, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10000045, 4) | exact |
| 118 | 0x4eddbc | (unique, 0x100001e6, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4eddbc | (unique, 0x100001ee, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 120 | 0x4eddbc | (unique, 0x100002ce, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x100001e6, 8), (const, 0x0, 8) | inferred |
| 121 | 0x4eddbc | (unique, 0x282500, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100001ee, 8), (const, 0x4, 8) | inferred |
| 122 | 0x4eddc0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 123 | 0x4eddc0 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4eddc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fe, 8), (const, 0x8, 8) | inferred |
| 125 | 0x4eddc4 | (ram, 0x32b8a0, 8)((register, 0x4010, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x4010, 8) | inferred |
| 126 | 0x4eddd0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 127 | 0x4eddd0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 128 | 0x4eddd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 129 | 0x4eddd8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 130 | 0x4edde0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 131 | 0x4edde0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4edca4\n0x4edce0"]
    BB1["Block 1\n0x4eddd4\n0x4eddd8"]
    BB2["Block 2\n0x4edce4\n0x4edcf8"]
    BB3["Block 3\n0x4edddc\n0x4edde0"]
    BB4["Block 4\n0x4edcfc\n0x4edd54"]
    BB5["Block 5\n0x4edd54\n0x4edd54"]
    BB6["Block 6\n0x4edd54\n0x4edd5c"]
    BB7["Block 7\n0x4edd5c\n0x4edd5c"]
    BB8["Block 8\n0x4edd5c\n0x4eddd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4edca4 | 0x4edce0 | 0 | 2 |
| 1 | 0x4eddd4 | 0x4eddd8 | 1 | 0 |
| 2 | 0x4edce4 | 0x4edcf8 | 1 | 2 |
| 3 | 0x4edddc | 0x4edde0 | 1 | 0 |
| 4 | 0x4edcfc | 0x4edd54 | 1 | 2 |
| 5 | 0x4edd54 | 0x4edd54 | 1 | 1 |
| 6 | 0x4edd54 | 0x4edd5c | 2 | 2 |
| 7 | 0x4edd5c | 0x4edd5c | 1 | 1 |
| 8 | 0x4edd5c | 0x4eddd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4edca4\n0x4edce3"]
    BB1["Block 1\n0x4edce4\n0x4edcfb"]
    BB2["Block 2\n0x4edcfc\n0x4eddd3"]
    BB3["Block 3\n0x4eddd4\n0x4edddb"]
    BB4["Block 4\n0x4edddc\n0x4edde3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4edca4 | 0x4edce3 | 16 |
| 1 | 0x4edce4 | 0x4edcfb | 6 |
| 2 | 0x4edcfc | 0x4eddd3 | 54 |
| 3 | 0x4eddd4 | 0x4edddb | 2 |
| 4 | 0x4edddc | 0x4edde3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Width | float * |
| parameter | Node | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | VecAlongRoadBlock | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0x100002ce, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetRoadBlockNodeInfo["GetRoadBlockNodeInfo"]
    GenerateRoadBlocks_caller["GenerateRoadBlocks"]
    GenerateRoadBlocks_caller --> GetRoadBlockNodeInfo
    Normalise_callee["Normalise"]
    GetRoadBlockNodeInfo -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateRoadBlocks` | `CRoadBlocks` | `0x4ed464` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4eddc4` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872810` | — | — | INDIRECTION | No | Yes |
| `0x8b8220` | — | — | DATA | No | Yes |
| `0x4eda38` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ed6a0` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CRoadBlocks::GetRoadBlockNodeInfo | CRoadBlocks | DATA | Yes | Yes |

## Class Context: `CRoadBlocks`

```mermaid
classDiagram
    class CRoadBlocks {
        undefined ?
        Init()
        GenerateRoadBlockPedsForCar()
        RegisterScriptRoadBlock()
        ClearScriptRoadBlocks()
        GenerateRoadBlocks()
    }
    note "No inheritance relations found"
```

