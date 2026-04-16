# Function: `FindNodeOrientationForCarPlacement`

> **Qualified Name:** `CPathFind::FindNodeOrientationForCarPlacement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dedd4` |
| **Signature** | `float FindNodeOrientationForCarPlacement(CPathFind * this, CNodeAddress CarNode)` |
| **Return Type** | `float` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x4dedd4` .. `0x4def6f` |

## Function Metadata

**Comment:**

pathfind.cpp:4348
DWARF DIE: 59830f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float FindNodeOrientationForCarPlacement(CPathFind * this, CNodeAddress CarNode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dedd4
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: float FindNodeOrientationForCarPlacement(CPathFind * this, CNodeAddress CarNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: CPathNode * | CPathNode
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CPathFind * | CPathFind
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
 */

/* pathfind.cpp:4348
   DWARF DIE: 59830f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float FindNodeOrientationForCarPlacement(CPathFind * this, CNodeAddress
   CarNode) */

float __thiscall CPathFind::FindNodeOrientationForCarPlacement(CPathFind *this,CNodeAddress CarNode)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  CPathNode *pCVar6;
  CPathNode *pCVar7;
  ulong uVar8;
  Int16 IVar9;
  CCarPathLink *pCVar10;
  ulong uVar11;
  float fVar12;
  CVector local_20;
  
                    /* Unresolved local var: Int32 NodeToUse@[???]
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: CNodeAddress AdjNode@[???]
                       Unresolved local var: CPathNode * pNode@[???]
                       Unresolved local var: CPathNode * pAdjNode@[???] */
  pCVar6 = this->pNodes[CarNode.Region];
  fVar12 = 0.0;
  if (pCVar6 != (CPathNode *)0x0) {
    uVar4 = (uint)CarNode >> 0x10;
    uVar1 = *(ushort *)&pCVar6[uVar4].field_0x20;
    if ((uVar1 & 0xf) != 0) {
      uVar8 = (ulong)(uVar1 & 0xe);
      if ((uVar1 & 0xe) == 0) {
        IVar9 = pCVar6[uVar4].IndexAdjacentNodes;
      }
      else {
        IVar9 = pCVar6[uVar4].IndexAdjacentNodes;
        uVar8 = 0;
        do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CNodeAddress AdjNode@[???]
                       Unresolved local var: CLinkAddress AdjLink@[???] */
          uVar2 = this->pAdjacentLinks[(ulong)(uint)CarNode & 0xffff][(long)IVar9 + uVar8].Address;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CLinkAddress Link) */
          uVar5 = uVar2 >> 10;
          if (this->pNodes[uVar5] != (CPathNode *)0x0) {
            pCVar10 = this->pLinks[uVar5];
            uVar11 = (ulong)uVar2 & 0x3ff;
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
            if ((uint)pCVar10[uVar11].Node1.Region == ((uint)CarNode & 0xffff)) {
              uVar2 = *(ushort *)&pCVar10[uVar11].field_0xb;
              if ((uint)pCVar10[uVar11].Node1.Index == (uint)CarNode >> 0x10) {
                if ((uVar2 & 0x38) == 0) goto LAB_004dee9c;
                break;
              }
            }
            else {
              uVar2 = *(ushort *)&pCVar10[uVar11].field_0xb;
            }
            if ((uVar2 & 7) != 0) break;
          }
LAB_004dee9c:
          uVar8 = uVar8 + 1;
        } while ((long)uVar8 < (long)((ulong)(uVar1 & 0xf) - 1));
      }
      pCVar7 = this->pNodes
               [this->pAdjacentNodes[(ulong)(uint)CarNode & 0xffff][(int)uVar8 + (int)IVar9].Region]
      ;
      if (pCVar7 != (CPathNode *)0x0) {
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
        uVar3 = (uint)this->pAdjacentNodes[(ulong)(uint)CarNode & 0xffff][(int)uVar8 + (int)IVar9]
                >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_20.super_RwV3d.x =
             (float)(int)pCVar6[uVar4].CoorsX * -0.125 + (float)(int)pCVar7[uVar3].CoorsX * 0.125;
        local_20.super_RwV3d.y =
             (float)(int)pCVar6[uVar4].CoorsY * -0.125 + (float)(int)pCVar7[uVar3].CoorsY * 0.125;
        local_20.super_RwV3d.z = 0.0;
        CVector::Normalise(&local_20);
                    /* Begin: inline float ATan2(float y, float x) */
        fVar12 = atan2f(-local_20.super_RwV3d.x,local_20.super_RwV3d.y);
        fVar12 = (fVar12 * 180.0) / 3.1415927;
      }
    }
  }
  return fVar12;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dedd4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4dedd4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100003c1, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4dedd4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4dedd4` | **CAST** | `(unique, 0x100003c1, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 4 | `0x4dedd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4dedd8` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4dedd8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000131, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4deddc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x4dede0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4dede0` | **CBRANCH** | `` | `(ram, 0x4def6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4dede4` | **INT_RIGHT** | `(unique, 0x100000b2, 4)` | `(unique, 0x100003c5, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 11 | `0x4dede4` | **INT_ZEXT** | `(unique, 0x100003a1, 8)` | `(unique, 0x100000b2, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x4dede4` | **INT_ZEXT** | `(unique, 0x100003a9, 8)` | `(unique, 0x100000b2, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4dede4` | **INT_ZEXT** | `(unique, 0x100003b1, 8)` | `(unique, 0x100000b2, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4dede4` | **INT_ZEXT** | `(unique, 0x100003b9, 8)` | `(unique, 0x100000b2, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4dede4` | **CAST** | `(unique, 0x100003c5, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 16 | `0x4dedf4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003c9, 8)` | Load value from memory address |
| 17 | `0x4dedf4` | **PTRADD** | `(unique, 0x10000231, 8)` | `(register, 0x4040, 8), (unique, 0x100003a1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4dedf4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000231, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4dedf4` | **CAST** | `(unique, 0x100003c9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 20 | `0x4dedf8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x4dedfc` | **INT_AND** | `(unique, 0x10000108, 4)` | `(register, 0x4058, 4), (const, 0xf, 4)` | Bitwise AND |
| 22 | `0x4dedfc` | **INT_AND** | `(unique, 0x10000118, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 23 | `0x4dee00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000118, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 24 | `0x4dee00` | **CBRANCH** | `` | `(ram, 0x4def6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4dee0c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4008, 8), (const, 0xffff, 8)` | Bitwise AND |
| 26 | `0x4dee10` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x10000110, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4dee10` | **INT_AND** | `(unique, 0x10000110, 4)` | `(register, 0x4058, 4), (const, 0xe, 4)` | Bitwise AND |
| 28 | `0x4dee10` | **INT_AND** | `(unique, 0x1000011a, 2)` | `(unique, 0x4a500, 2), (const, 0xe, 2)` | Bitwise AND |
| 29 | `0x4dee14` | **PTRADD** | `(unique, 0x10000249, 8)` | `(register, 0x4040, 8), (unique, 0x100003a9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4dee14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000249, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4dee18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000011a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 32 | `0x4dee18` | **CBRANCH** | `` | `(ram, 0x4deeac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4dee20` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 34 | `0x4dee20` | **INT_SEXT** | `(register, 0x4078, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x4dee24` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x4dee24` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4000, 8), (const, 0x1b48, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4dee24` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000151, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4dee28` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000108, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x4dee2c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x4dee30` | **INT_SUB** | `(register, 0x4068, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 41 | `0x4dee40` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x10000271, 8)` | Load value from memory address |
| 42 | `0x4dee40` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x4dee40` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4dee40` | **INT_ADD** | `(unique, 0x10000261, 8)` | `(register, 0x4078, 8), (register, 0x4058, 8)` | Integer addition |
| 45 | `0x4dee40` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4070, 8), (unique, 0x10000261, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x4dee40` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4dee44` | **INT_RIGHT** | `(unique, 0x100000da, 2)` | `(unique, 0x4a900, 2), (const, 0xa, 8)` | Unsigned (logical) right bit shift |
| 48 | `0x4dee44` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x100000da, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x4dee44` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x100000da, 2)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4dee4c` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x4dee4c` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4dee4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000189, 8), (register, 0x4080, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4dee50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x4dee50` | **CBRANCH** | `` | `(ram, 0x4dee9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4dee54` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x4dee54` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4000, 8), (const, 0x1248, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4dee54` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a1, 8), (register, 0x4080, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4dee58` | **INT_AND** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (const, 0x3ff, 8)` | Bitwise AND |
| 59 | `0x4dee60` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000291, 8)` | Load value from memory address |
| 60 | `0x4dee60` | **PTRADD** | `(unique, 0x10000281, 8)` | `(register, 0x4080, 8), (register, 0x4088, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4dee60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000281, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4dee60` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4dee6c` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x100003d1, 4), (const, 0xffff, 4)` | Bitwise AND |
| 64 | `0x4dee6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 65 | `0x4dee6c` | **INT_ZEXT** | `(register, 0x4090, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 66 | `0x4dee6c` | **CAST** | `(unique, 0x100003d1, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 67 | `0x4dee70` | **CBRANCH** | `` | `(ram, 0x4dee90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4dee74` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 69 | `0x4dee74` | **PTRADD** | `(unique, 0x100002c9, 8)` | `(register, 0x4080, 8), (register, 0x4088, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x4dee74` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4dee74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4dee78` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8)` | Load value from memory address |
| 73 | `0x4dee78` | **PTRADD** | `(unique, 0x100002e1, 8)` | `(register, 0x4080, 8), (register, 0x4088, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4dee78` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002e1, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4dee78` | **CAST** | `(unique, 0x100003dd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 76 | `0x4dee7c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x100003e5, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x4dee7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 4), (unique, 0x7f00, 4)` | Integer equality comparison (==) |
| 78 | `0x4dee7c` | **INT_ZEXT** | `(register, 0x4088, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 79 | `0x4dee7c` | **CAST** | `(unique, 0x100003e5, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 80 | `0x4dee80` | **CBRANCH** | `` | `(ram, 0x4dee94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4dee84` | **INT_AND** | `(unique, 0x10000114, 2)` | `(unique, 0x4d600, 2), (const, 0x38, 2)` | Bitwise AND |
| 82 | `0x4dee88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000114, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 83 | `0x4dee88` | **CBRANCH** | `` | `(ram, 0x4dee9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4dee90` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8)` | Load value from memory address |
| 85 | `0x4dee90` | **PTRADD** | `(unique, 0x100002f1, 8)` | `(register, 0x4080, 8), (register, 0x4088, 8), (const, 0xe, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4dee90` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002f1, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4dee90` | **CAST** | `(unique, 0x100003d5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 88 | `0x4dee94` | **MULTIEQUAL** | `(unique, 0x4d600, 2)` | `(unique, 0x4d600, 2), (unique, 0x4d600, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x4dee94` | **INT_AND** | `(unique, 0x10000116, 2)` | `(unique, 0x4d600, 2), (const, 0x7, 2)` | Bitwise AND |
| 90 | `0x4dee98` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000116, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 91 | `0x4dee98` | **CBRANCH** | `` | `(ram, 0x4deeb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x4dee9c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 93 | `0x4deea4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x100003e9, 8), (unique, 0x100003f1, 8)` | Signed integer less-than (<) |
| 94 | `0x4deea4` | **CBRANCH** | `` | `(ram, 0x4dee40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4deea4` | **CAST** | `(unique, 0x100003e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 96 | `0x4deea4` | **CAST** | `(unique, 0x100003f1, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 97 | `0x4deeac` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 98 | `0x4deeb0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (unique, 0x23700, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4deeb0` | **MULTIEQUAL** | `(register, 0x4060, 2)` | `(unique, 0x4c100, 2), (unique, 0x4a500, 2), (unique, 0x4c100, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4deeb4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x4deeb4` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4deeb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c1, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x4deeb8` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(register, 0x4060, 2)` | Sign-extend integer to a larger bit-width |
| 104 | `0x4deeb8` | **INT_ADD** | `(unique, 0x22400, 4)` | `(register, 0x4058, 4), (unique, 0x9f00, 4)` | Integer addition |
| 105 | `0x4deeb8` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x4deebc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22400, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x4deebc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 108 | `0x4deebc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4deec0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 110 | `0x4deec0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x4deec4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x4deec4` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4deec4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001e1, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x4deec8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x4deec8` | **CBRANCH** | `` | `(ram, 0x4def6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4deecc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4deedc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100003f9, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x4deedc` | **CAST** | `(unique, 0x100003f9, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 119 | `0x4deee4` | **INT_ZEXT** | `(unique, 0x10000349, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x4deee4` | **INT_ZEXT** | `(unique, 0x10000351, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 121 | `0x4deee8` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 122 | `0x4deee8` | **PTRADD** | `(unique, 0x10000359, 8)` | `(register, 0x4040, 8), (unique, 0x100003b1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4deee8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000359, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4deeec` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 125 | `0x4deeec` | **PTRADD** | `(unique, 0x10000369, 8)` | `(register, 0x4040, 8), (unique, 0x100003b9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4deeec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000369, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4deef0` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 128 | `0x4deef0` | **PTRADD** | `(unique, 0x10000379, 8)` | `(register, 0x4050, 8), (unique, 0x10000349, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4deef0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000379, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4deef4` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 131 | `0x4deef4` | **PTRADD** | `(unique, 0x10000389, 8)` | `(register, 0x4050, 8), (unique, 0x10000351, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4deef4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000389, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4def0c` | **INT2FLOAT** | `(unique, 0x10000082, 4)` | `(unique, 0x10000066, 4)` | P-code operation |
| 134 | `0x4def0c` | **INT_SEXT** | `(unique, 0x10000066, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 135 | `0x4def10` | **INT2FLOAT** | `(unique, 0x100000a8, 4)` | `(unique, 0x10000090, 4)` | P-code operation |
| 136 | `0x4def10` | **INT_SEXT** | `(unique, 0x10000090, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x4def18` | **INT2FLOAT** | `(unique, 0x10000032, 4)` | `(unique, 0x10000012, 4)` | P-code operation |
| 138 | `0x4def18` | **INT_SEXT** | `(unique, 0x10000012, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 139 | `0x4def1c` | **INT2FLOAT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000044, 4)` | P-code operation |
| 140 | `0x4def1c` | **INT_SEXT** | `(unique, 0x10000044, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 141 | `0x4def20` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 142 | `0x4def24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100000a8, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 143 | `0x4def28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000032, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 144 | `0x4def28` | **FLOAT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0x10000086, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 145 | `0x4def2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000005c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 146 | `0x4def2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 147 | `0x4def38` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x4def3c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 149 | `0x4def3c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000036, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4def3c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x5000, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4def3c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4def44` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Floating-point negation (unary minus) |
| 153 | `0x4def48` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (stack, 0xffffffffffffffe4...` | Direct function call |
| 154 | `0x4def48` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4def48` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4def48` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4def60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 158 | `0x4def64` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 159 | `0x4def6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 160 | `0x4def6c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (unique, 0x50c00, 4) | ? | — | 229 | 1085 | 856 |
| uVar4 | (unique, 0x100000b2, 4) | ? | — | 943 | 1098 | 155 |
| uVar1 | (unique, 0x4a500, 2) | ? | — | 37 | 992 | 955 |
| uVar2 | (unique, 0x4a900, 2) | ? | — | 109 | 954 | 845 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 981 | 987 | 6 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 153 | 986 | 833 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 425 | 981 | 556 |
| uVar11 | (register, 0x4088, 8) | ? | — | 126 | 1073 | 947 |
| fVar12 | (register, 0x5000, 4) | ? | — | 400 | 778 | 378 |
| fVar12 | (register, 0x5000, 4) | ? | — | 14 | 778 | 764 |
| fVar12 | (register, 0x5000, 4) | ? | — | 387 | 778 | 391 |
| fVar12 | (register, 0x5000, 4) | ? | — | 361 | 382 | 21 |
| IVar9 | (unique, 0x4a500, 2) | ? | — | 428 | 990 | 562 |
| IVar9 | (unique, 0x4c100, 2) | ? | — | 84 | 990 | 906 |
| IVar9 | (register, 0x4060, 2) | ? | — | 183 | 990 | 807 |
| pCVar10 | (register, 0x4080, 8) | ? | — | 125 | 1073 | 948 |
| pCVar7 | (register, 0x4050, 8) | ? | — | 211 | 1092 | 881 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 404 | 1106 | 702 |
| uVar8 | (register, 0x4058, 8) | ? | — | 694 | 702 | 8 |
| uVar8 | (register, 0x4058, 8) | ? | — | 404 | 1055 | 651 |
| uVar8 | (register, 0x4058, 8) | ? | — | 90 | 701 | 611 |
| uVar8 | (register, 0x4058, 8) | ? | — | 65 | 702 | 637 |
| uVar5 | (unique, 0x100000da, 2) | ? | — | 954 | 1026 | 72 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 12 | 1088 | 1076 |
| local_20 | (unique, 0x10000036, 4) | ? | — | 330 | 993 | 663 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 355 | 994 | 639 |
| local_20 | (stack, 0xffffffffffffffe0, 4) | ? | — | 994 | 994 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1015 | 1039 | 24 |
| CarNode | (register, 0x4008, 4) | ? | — | 470 | 1105 | 635 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| CarNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar12 | float | (register, 0x5000, 4) |
| fVar12 | float | (register, 0x5000, 4) |
| fVar12 | float | (register, 0x5000, 4) |
| fVar12 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x4d600, 2) | 0x4dee94 | INT_AND@0x4dee94 |
| fVar12 | (register, 0x5000, 4) | 0x4def6c | RETURN@0x4def6c |
| IVar9 | (register, 0x4060, 2) | 0x4deeb0 | INT_SEXT@0x4deeb8 |
| uVar8 | (register, 0x4058, 8) | 0x4deeb0 | SUBPIECE@0x4deeb8 |
| uVar8 | (register, 0x4058, 8) | 0x4dee40 | INT_ADD@0x4dee40, INT_ADD@0x4dee9c, MULTIEQUAL@0x4deeb0, MULTIEQUAL@0x4deeb0 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 96

## Decompiler AST

Nodes: 338 | Edges: 337

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dedd4 | — |
| block_1 | BlockNode | B1 | 0x4dede4 | — |
| block_2 | BlockNode | B2 | 0x4dee04 | — |
| block_3 | BlockNode | B3 | 0x4deeac | — |
| block_4 | BlockNode | B4 | 0x4dee1c | — |
| block_5 | BlockNode | B5 | 0x4dee40 | — |
| block_6 | BlockNode | B6 | 0x4dee54 | — |
| block_7 | BlockNode | B7 | 0x4dee90 | — |
| block_8 | BlockNode | B8 | 0x4dee74 | — |
| block_9 | BlockNode | B9 | 0x4dee84 | — |
| block_10 | BlockNode | B10 | 0x4dee94 | — |
| block_11 | BlockNode | B11 | 0x4dee9c | — |
| block_12 | BlockNode | B12 | 0x4deeb0 | — |
| block_13 | BlockNode | B13 | 0x4deecc | — |
| block_14 | BlockNode | B14 | 0x4def6c | — |
| stmt_0 | StmtNode | assignment | 0x4dedd4 | 0 |
| expr_1 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dedd4 | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (unique, 0x100003c1, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dedd4 | 2 |
| expr_5 | ExprNode | (unique, 0xa700, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dedd4 | 3 |
| expr_7 | ExprNode | (unique, 0x100003c1, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4dedd8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dedd8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dedd8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000131, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_14 | StmtNode | assignment | 0x4deddc | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dede0 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4dede0 | 9 |
| expr_19 | ExprNode | None (ram, 0x4def6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dede4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b2, 4) (unique, 0x100003c5, 4), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dede4 | 11 |
| expr_23 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x100000b2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dede4 | 12 |
| expr_25 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x100000b2, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dede4 | 13 |
| expr_27 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x100000b2, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dede4 | 14 |
| expr_29 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100000b2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4dede4 | 15 |
| expr_31 | ExprNode | (unique, 0x100003c5, 4) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | load | 0x4dedf4 | 16 |
| expr_33 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100003c9, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4dedf4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000231, 8) (register, 0x4040, 8), (unique, 0x100003a1, 8), (cons... | — | — |
| stmt_36 | StmtNode | assignment | 0x4dedf4 | 18 |
| expr_37 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000231, 8), (const, 0x20, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dedf4 | 19 |
| expr_39 | ExprNode | (unique, 0x100003c9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dedf8 | 20 |
| expr_41 | ExprNode | (register, 0x4058, 4) (unique, 0x4a500, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dedfc | 21 |
| expr_43 | ExprNode | (unique, 0x10000108, 4) (register, 0x4058, 4), (const, 0xf, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4dedfc | 22 |
| expr_45 | ExprNode | (unique, 0x10000118, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dee00 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000118, 2), (const, 0x0, 2) | — | — |
| stmt_48 | StmtNode | branch | 0x4dee00 | 24 |
| expr_49 | ExprNode | None (ram, 0x4def6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4dee0c | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8), (const, 0xffff, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dee10 | 26 |
| expr_53 | ExprNode | (register, 0x4058, 8) (unique, 0x10000110, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dee10 | 27 |
| expr_55 | ExprNode | (unique, 0x10000110, 4) (register, 0x4058, 4), (const, 0xe, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4dee10 | 28 |
| expr_57 | ExprNode | (unique, 0x1000011a, 2) (unique, 0x4a500, 2), (const, 0xe, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x4dee14 | 29 |
| expr_59 | ExprNode | (unique, 0x10000249, 8) (register, 0x4040, 8), (unique, 0x100003a9, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x4dee14 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000249, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4dee18 | 31 |
| expr_63 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000011a, 2), (const, 0x0, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x4dee18 | 32 |
| expr_65 | ExprNode | None (ram, 0x4deeac, 1), (unique, 0x31500, 1) | — | — |
| stmt_66 | StmtNode | load | 0x4dee20 | 33 |
| expr_67 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4dee20 | 34 |
| expr_69 | ExprNode | (register, 0x4078, 8) (unique, 0x4c100, 2) | — | — |
| stmt_70 | StmtNode | load | 0x4dee24 | 35 |
| expr_71 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4dee24 | 36 |
| expr_73 | ExprNode | (unique, 0x10000151, 8) (register, 0x4000, 8), (const, 0x1b48, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4dee24 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000151, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x4dee28 | 38 |
| expr_77 | ExprNode | (register, 0x4060, 8) (unique, 0x10000108, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4dee2c | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4dee30 | 40 |
| expr_81 | ExprNode | (register, 0x4068, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4dee40 | 41 |
| expr_83 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x10000271, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4dee40 | 42 |
| expr_85 | ExprNode | (register, 0x4088, 8) (unique, 0x4a900, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x4dee40 | 43 |
| expr_87 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4dee40 | 44 |
| expr_89 | ExprNode | (unique, 0x10000261, 8) (register, 0x4078, 8), (register, 0x4058, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4dee40 | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (register, 0x4070, 8), (unique, 0x10000261, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x4dee40 | 46 |
| expr_93 | ExprNode | (unique, 0x10000271, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4dee44 | 47 |
| expr_95 | ExprNode | (unique, 0x100000da, 2) (unique, 0x4a900, 2), (const, 0xa, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4dee44 | 48 |
| expr_97 | ExprNode | (register, 0x4080, 8) (unique, 0x100000da, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x4dee44 | 49 |
| expr_99 | ExprNode | (register, 0x4080, 8) (unique, 0x100000da, 2) | — | — |
| stmt_100 | StmtNode | load | 0x4dee4c | 50 |
| expr_101 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4dee4c | 51 |
| expr_103 | ExprNode | (unique, 0x10000189, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4dee4c | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000189, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x4dee50 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x4dee50 | 54 |
| expr_109 | ExprNode | None (ram, 0x4dee9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x4dee54 | 55 |
| expr_111 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4dee54 | 56 |
| expr_113 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4000, 8), (const, 0x1248, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4dee54 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a1, 8), (register, 0x4080, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x4dee58 | 58 |
| expr_117 | ExprNode | (register, 0x4088, 8) (register, 0x4088, 8), (const, 0x3ff, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4dee60 | 59 |
| expr_119 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000291, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4dee60 | 60 |
| expr_121 | ExprNode | (unique, 0x10000281, 8) (register, 0x4080, 8), (register, 0x4088, 8), (const,... | — | — |
| stmt_122 | StmtNode | assignment | 0x4dee60 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000281, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4dee60 | 62 |
| expr_125 | ExprNode | (unique, 0x10000291, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4dee6c | 63 |
| expr_127 | ExprNode | (unique, 0x9700, 4) (unique, 0x100003d1, 4), (const, 0xffff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4dee6c | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4090, 4), (unique, 0x9700, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4dee6c | 65 |
| expr_131 | ExprNode | (register, 0x4090, 4) (unique, 0x4a500, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x4dee6c | 66 |
| expr_133 | ExprNode | (unique, 0x100003d1, 4) (register, 0x4008, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4dee70 | 67 |
| expr_135 | ExprNode | None (ram, 0x4dee90, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x4dee74 | 68 |
| expr_137 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4dee74 | 69 |
| expr_139 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4080, 8), (register, 0x4088, 8), (const,... | — | — |
| stmt_140 | StmtNode | assignment | 0x4dee74 | 70 |
| expr_141 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c9, 8), (const, 0x4, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4dee74 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d1, 8), (const, 0x2, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4dee78 | 72 |
| expr_145 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100003dd, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4dee78 | 73 |
| expr_147 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4080, 8), (register, 0x4088, 8), (const,... | — | — |
| stmt_148 | StmtNode | assignment | 0x4dee78 | 74 |
| expr_149 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002e1, 8), (const, 0xb, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4dee78 | 75 |
| expr_151 | ExprNode | (unique, 0x100003dd, 8) (unique, 0xcb00, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4dee7c | 76 |
| expr_153 | ExprNode | (unique, 0x7f00, 4) (unique, 0x100003e5, 4), (const, 0x10, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4dee7c | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4088, 4), (unique, 0x7f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4dee7c | 78 |
| expr_157 | ExprNode | (register, 0x4088, 4) (unique, 0x4a500, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x4dee7c | 79 |
| expr_159 | ExprNode | (unique, 0x100003e5, 4) (register, 0x4008, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x4dee80 | 80 |
| expr_161 | ExprNode | None (ram, 0x4dee94, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x4dee84 | 81 |
| expr_163 | ExprNode | (unique, 0x10000114, 2) (unique, 0x4d600, 2), (const, 0x38, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x4dee88 | 82 |
| expr_165 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000114, 2), (const, 0x0, 2) | — | — |
| stmt_166 | StmtNode | branch | 0x4dee88 | 83 |
| expr_167 | ExprNode | None (ram, 0x4dee9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_168 | StmtNode | load | 0x4dee90 | 84 |
| expr_169 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100003d5, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4dee90 | 85 |
| expr_171 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4080, 8), (register, 0x4088, 8), (const,... | — | — |
| stmt_172 | StmtNode | assignment | 0x4dee90 | 86 |
| expr_173 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002f1, 8), (const, 0xb, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4dee90 | 87 |
| expr_175 | ExprNode | (unique, 0x100003d5, 8) (unique, 0xcb00, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4dee94 | 88 |
| expr_177 | ExprNode | (unique, 0x4d600, 2) (unique, 0x4d600, 2), (unique, 0x4d600, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x4dee94 | 89 |
| expr_179 | ExprNode | (unique, 0x10000116, 2) (unique, 0x4d600, 2), (const, 0x7, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x4dee98 | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000116, 2), (const, 0x0, 2) | — | — |
| stmt_182 | StmtNode | branch | 0x4dee98 | 91 |
| expr_183 | ExprNode | None (ram, 0x4deeb0, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4dee9c | 92 |
| expr_185 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4deea4 | 93 |
| expr_187 | ExprNode | (unique, 0x2400, 1) (unique, 0x100003e9, 8), (unique, 0x100003f1, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x4deea4 | 94 |
| expr_189 | ExprNode | None (ram, 0x4dee40, 1), (unique, 0x2400, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4deea4 | 95 |
| expr_191 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4deea4 | 96 |
| expr_193 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4068, 8) | — | — |
| stmt_194 | StmtNode | load | 0x4deeac | 97 |
| expr_195 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4deeb0 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8), (unique, ... | — | — |
| stmt_198 | StmtNode | assignment | 0x4deeb0 | 99 |
| expr_199 | ExprNode | (register, 0x4060, 2) (unique, 0x4c100, 2), (unique, 0x4a500, 2), (unique, 0x... | — | — |
| stmt_200 | StmtNode | load | 0x4deeb4 | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4deeb4 | 101 |
| expr_203 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4deeb4 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c1, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_206 | StmtNode | assignment | 0x4deeb8 | 103 |
| expr_207 | ExprNode | (unique, 0x9f00, 4) (register, 0x4060, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x4deeb8 | 104 |
| expr_209 | ExprNode | (unique, 0x22400, 4) (register, 0x4058, 4), (unique, 0x9f00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4deeb8 | 105 |
| expr_211 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4deebc | 106 |
| expr_213 | ExprNode | (unique, 0xb700, 8) (unique, 0x22400, 4) | — | — |
| stmt_214 | StmtNode | load | 0x4deebc | 107 |
| expr_215 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4deebc | 108 |
| expr_217 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4deec0 | 109 |
| expr_219 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_220 | StmtNode | assignment | 0x4deec0 | 110 |
| expr_221 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | load | 0x4deec4 | 111 |
| expr_223 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4deec4 | 112 |
| expr_225 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4deec4 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e1, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_228 | StmtNode | assignment | 0x4deec8 | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x4deec8 | 115 |
| expr_231 | ExprNode | None (ram, 0x4def6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4deecc | 116 |
| expr_233 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4deedc | 117 |
| expr_235 | ExprNode | (unique, 0x50c00, 4) (unique, 0x100003f9, 4), (const, 0x10, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4deedc | 118 |
| expr_237 | ExprNode | (unique, 0x100003f9, 4) (unique, 0x49a00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4deee4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000349, 8) (unique, 0x50c00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4deee4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000351, 8) (unique, 0x50c00, 4) | — | — |
| stmt_242 | StmtNode | load | 0x4deee8 | 121 |
| expr_243 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4deee8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000359, 8) (register, 0x4040, 8), (unique, 0x100003b1, 8), (cons... | — | — |
| stmt_246 | StmtNode | assignment | 0x4deee8 | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000359, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | load | 0x4deeec | 124 |
| expr_249 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4deeec | 125 |
| expr_251 | ExprNode | (unique, 0x10000369, 8) (register, 0x4040, 8), (unique, 0x100003b9, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x4deeec | 126 |
| expr_253 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000369, 8), (const, 0x12, 8) | — | — |
| stmt_254 | StmtNode | load | 0x4deef0 | 127 |
| expr_255 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4deef0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000379, 8) (register, 0x4050, 8), (unique, 0x10000349, 8), (cons... | — | — |
| stmt_258 | StmtNode | assignment | 0x4deef0 | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000379, 8), (const, 0x10, 8) | — | — |
| stmt_260 | StmtNode | load | 0x4deef4 | 130 |
| expr_261 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4deef4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000389, 8) (register, 0x4050, 8), (unique, 0x10000351, 8), (cons... | — | — |
| stmt_264 | StmtNode | assignment | 0x4deef4 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000389, 8), (const, 0x12, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4def0c | 133 |
| expr_267 | ExprNode | (unique, 0x10000082, 4) (unique, 0x10000066, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4def0c | 134 |
| expr_269 | ExprNode | (unique, 0x10000066, 4) (register, 0x5080, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x4def10 | 135 |
| expr_271 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x10000090, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4def10 | 136 |
| expr_273 | ExprNode | (unique, 0x10000090, 4) (register, 0x50a0, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x4def18 | 137 |
| expr_275 | ExprNode | (unique, 0x10000032, 4) (unique, 0x10000012, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4def18 | 138 |
| expr_277 | ExprNode | (unique, 0x10000012, 4) (register, 0x5040, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x4def1c | 139 |
| expr_279 | ExprNode | (unique, 0x1000005c, 4) (unique, 0x10000044, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4def1c | 140 |
| expr_281 | ExprNode | (unique, 0x10000044, 4) (register, 0x5060, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x4def20 | 141 |
| expr_283 | ExprNode | (unique, 0x10000086, 4) (unique, 0x10000082, 4), (const, 0xbe000000, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4def24 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (unique, 0x100000a8, 4), (const, 0xbe000000, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4def28 | 143 |
| expr_287 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000032, 4), (const, 0x3e000000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4def28 | 144 |
| expr_289 | ExprNode | (unique, 0x10000036, 4) (unique, 0x10000086, 4), (unique, 0x176400, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4def2c | 145 |
| expr_291 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000005c, 4), (const, 0x3e000000, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4def2c | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4def38 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | call | 0x4def3c | 148 |
| expr_297 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4def3c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffe0, 4) (unique, 0x10000036, 4), (const, 0x156, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4def3c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffe4, 4) (register, 0x5000, 4), (const, 0x156, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4def3c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x156, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4def44 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffe0, 4) | — | — |
| stmt_306 | StmtNode | call | 0x4def48 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (stack, 0xff... | — | — |
| stmt_308 | StmtNode | assignment | 0x4def48 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0xffffffffffffffe0, 4), (const, 0x169, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4def48 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x169, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4def48 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x169, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4def60 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x43340000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4def64 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_318 | StmtNode | return | 0x4def6c | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4def6c | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dedd4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 1 | 0x4dedd4 | (register, 0x4008, 8) = int_zext((unique, 0x100003c1, 4)) | (register, 0x4008, 8) | (unique, 0x100003c1, 4) | inferred |
| 2 | 0x4dedd4 | (unique, 0xa700, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4dedd4 | (unique, 0x100003c1, 4) = cast((register, 0x4008, 4)) | (unique, 0x100003c1, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x4dedd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4dedd8 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 6 | 0x4dedd8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000131, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000131, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4deddc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x4dede0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4dede0 | if ((unique, 0x31600, 1)) goto (ram, 0x4def6c, 1) |  | (ram, 0x4def6c, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x4dede4 | (unique, 0x100000b2, 4) = int_right((unique, 0x100003c5, 4), (const, 0x10, 8)) | (unique, 0x100000b2, 4) | (unique, 0x100003c5, 4), (const, 0x10, 8) | inferred |
| 11 | 0x4dede4 | (unique, 0x100003a1, 8) = int_zext((unique, 0x100000b2, 4)) | (unique, 0x100003a1, 8) | (unique, 0x100000b2, 4) | inferred |
| 12 | 0x4dede4 | (unique, 0x100003a9, 8) = int_zext((unique, 0x100000b2, 4)) | (unique, 0x100003a9, 8) | (unique, 0x100000b2, 4) | inferred |
| 13 | 0x4dede4 | (unique, 0x100003b1, 8) = int_zext((unique, 0x100000b2, 4)) | (unique, 0x100003b1, 8) | (unique, 0x100000b2, 4) | inferred |
| 14 | 0x4dede4 | (unique, 0x100003b9, 8) = int_zext((unique, 0x100000b2, 4)) | (unique, 0x100003b9, 8) | (unique, 0x100000b2, 4) | inferred |
| 15 | 0x4dede4 | (unique, 0x100003c5, 4) = cast((register, 0x4008, 4)) | (unique, 0x100003c5, 4) | (register, 0x4008, 4) | inferred |
| 16 | 0x4dedf4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100003c9, 8) | exact |
| 17 | 0x4dedf4 | (unique, 0x10000231, 8) = ptradd((register, 0x4040, 8), (unique, 0x100003a1, 8), (const, 0x28, 8)) | (unique, 0x10000231, 8) | (register, 0x4040, 8), (unique, 0x100003a1, 8), (const, 0x28, 8) | inferred |
| 18 | 0x4dedf4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000231, 8), (const, 0x20, 8) | inferred |
| 19 | 0x4dedf4 | (unique, 0x100003c9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100003c9, 8) | (unique, 0xbe00, 8) | inferred |
| 20 | 0x4dedf8 | (register, 0x4058, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4058, 4) | (unique, 0x4a500, 2) | inferred |
| 21 | 0x4dedfc | (unique, 0x10000108, 4) = int_and((register, 0x4058, 4), (const, 0xf, 4)) | (unique, 0x10000108, 4) | (register, 0x4058, 4), (const, 0xf, 4) | inferred |
| 22 | 0x4dedfc | (unique, 0x10000118, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x10000118, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 23 | 0x4dee00 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000118, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000118, 2), (const, 0x0, 2) | inferred |
| 24 | 0x4dee00 | if ((unique, 0x31500, 1)) goto (ram, 0x4def6c, 1) |  | (ram, 0x4def6c, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x4dee0c | (register, 0x4050, 8) = int_and((register, 0x4008, 8), (const, 0xffff, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8), (const, 0xffff, 8) | inferred |
| 26 | 0x4dee10 | (register, 0x4058, 8) = int_zext((unique, 0x10000110, 4)) | (register, 0x4058, 8) | (unique, 0x10000110, 4) | inferred |
| 27 | 0x4dee10 | (unique, 0x10000110, 4) = int_and((register, 0x4058, 4), (const, 0xe, 4)) | (unique, 0x10000110, 4) | (register, 0x4058, 4), (const, 0xe, 4) | inferred |
| 28 | 0x4dee10 | (unique, 0x1000011a, 2) = int_and((unique, 0x4a500, 2), (const, 0xe, 2)) | (unique, 0x1000011a, 2) | (unique, 0x4a500, 2), (const, 0xe, 2) | inferred |
| 29 | 0x4dee14 | (unique, 0x10000249, 8) = ptradd((register, 0x4040, 8), (unique, 0x100003a9, 8), (const, 0x28, 8)) | (unique, 0x10000249, 8) | (register, 0x4040, 8), (unique, 0x100003a9, 8), (const, 0x28, 8) | inferred |
| 30 | 0x4dee14 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000249, 8), (const, 0x18, 8) | inferred |
| 31 | 0x4dee18 | (unique, 0x31500, 1) = int_equal((unique, 0x1000011a, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x1000011a, 2), (const, 0x0, 2) | inferred |
| 32 | 0x4dee18 | if ((unique, 0x31500, 1)) goto (ram, 0x4deeac, 1) |  | (ram, 0x4deeac, 1), (unique, 0x31500, 1) | inferred |
| 33 | 0x4dee20 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 34 | 0x4dee20 | (register, 0x4078, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4078, 8) | (unique, 0x4c100, 2) | inferred |
| 35 | 0x4dee24 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x4dee24 | (unique, 0x10000151, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b48, 8)) | (unique, 0x10000151, 8) | (register, 0x4000, 8), (const, 0x1b48, 8) | inferred |
| 37 | 0x4dee24 | (unique, 0xc200, 8) = ptradd((unique, 0x10000151, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000151, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4dee28 | (register, 0x4060, 8) = int_zext((unique, 0x10000108, 4)) | (register, 0x4060, 8) | (unique, 0x10000108, 4) | inferred |
| 39 | 0x4dee2c | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x4dee30 | (register, 0x4068, 8) = (register, 0x4060, 8) - (const, 0x1, 8) | (register, 0x4068, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 41 | 0x4dee40 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x10000271, 8) | exact |
| 42 | 0x4dee40 | (register, 0x4088, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4088, 8) | (unique, 0x4a900, 2) | inferred |
| 43 | 0x4dee40 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x4dee40 | (unique, 0x10000261, 8) = (register, 0x4078, 8) + (register, 0x4058, 8) | (unique, 0x10000261, 8) | (register, 0x4078, 8), (register, 0x4058, 8) | exact |
| 45 | 0x4dee40 | (unique, 0xe300, 8) = ptradd((register, 0x4070, 8), (unique, 0x10000261, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4070, 8), (unique, 0x10000261, 8), (const, 0x2, 8) | inferred |
| 46 | 0x4dee40 | (unique, 0x10000271, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4dee44 | (unique, 0x100000da, 2) = int_right((unique, 0x4a900, 2), (const, 0xa, 8)) | (unique, 0x100000da, 2) | (unique, 0x4a900, 2), (const, 0xa, 8) | inferred |
| 48 | 0x4dee44 | (register, 0x4080, 8) = int_zext((unique, 0x100000da, 2)) | (register, 0x4080, 8) | (unique, 0x100000da, 2) | inferred |
| 49 | 0x4dee44 | (register, 0x4080, 8) = int_zext((unique, 0x100000da, 2)) | (register, 0x4080, 8) | (unique, 0x100000da, 2) | inferred |
| 50 | 0x4dee4c | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x4dee4c | (unique, 0x10000189, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000189, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 52 | 0x4dee4c | (unique, 0xc200, 8) = ptradd((unique, 0x10000189, 8), (register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000189, 8), (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 53 | 0x4dee50 | (unique, 0x31600, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4dee50 | if ((unique, 0x31600, 1)) goto (ram, 0x4dee9c, 1) |  | (ram, 0x4dee9c, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x4dee54 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x4dee54 | (unique, 0x100001a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x1248, 8)) | (unique, 0x100001a1, 8) | (register, 0x4000, 8), (const, 0x1248, 8) | inferred |
| 57 | 0x4dee54 | (unique, 0xc200, 8) = ptradd((unique, 0x100001a1, 8), (register, 0x4080, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a1, 8), (register, 0x4080, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4dee58 | (register, 0x4088, 8) = int_and((register, 0x4088, 8), (const, 0x3ff, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (const, 0x3ff, 8) | inferred |
| 59 | 0x4dee60 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000291, 8) | exact |
| 60 | 0x4dee60 | (unique, 0x10000281, 8) = ptradd((register, 0x4080, 8), (register, 0x4088, 8), (const, 0xe, 8)) | (unique, 0x10000281, 8) | (register, 0x4080, 8), (register, 0x4088, 8), (const, 0xe, 8) | inferred |
| 61 | 0x4dee60 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000281, 8), (const, 0x4, 8) | inferred |
| 62 | 0x4dee60 | (unique, 0x10000291, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4dee6c | (unique, 0x9700, 4) = int_and((unique, 0x100003d1, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x100003d1, 4), (const, 0xffff, 4) | inferred |
| 64 | 0x4dee6c | (register, 0x108, 1) = int_equal((register, 0x4090, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4090, 4), (unique, 0x9700, 4) | inferred |
| 65 | 0x4dee6c | (register, 0x4090, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4090, 4) | (unique, 0x4a500, 2) | inferred |
| 66 | 0x4dee6c | (unique, 0x100003d1, 4) = cast((register, 0x4008, 4)) | (unique, 0x100003d1, 4) | (register, 0x4008, 4) | inferred |
| 67 | 0x4dee70 | if ((register, 0x108, 1)) goto (ram, 0x4dee90, 1) |  | (ram, 0x4dee90, 1), (register, 0x108, 1) | inferred |
| 68 | 0x4dee74 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 69 | 0x4dee74 | (unique, 0x100002c9, 8) = ptradd((register, 0x4080, 8), (register, 0x4088, 8), (const, 0xe, 8)) | (unique, 0x100002c9, 8) | (register, 0x4080, 8), (register, 0x4088, 8), (const, 0xe, 8) | inferred |
| 70 | 0x4dee74 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x4, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c9, 8), (const, 0x4, 8) | inferred |
| 71 | 0x4dee74 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d1, 8), (const, 0x2, 8) | inferred |
| 72 | 0x4dee78 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100003dd, 8) | exact |
| 73 | 0x4dee78 | (unique, 0x100002e1, 8) = ptradd((register, 0x4080, 8), (register, 0x4088, 8), (const, 0xe, 8)) | (unique, 0x100002e1, 8) | (register, 0x4080, 8), (register, 0x4088, 8), (const, 0xe, 8) | inferred |
| 74 | 0x4dee78 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002e1, 8), (const, 0xb, 8) | inferred |
| 75 | 0x4dee78 | (unique, 0x100003dd, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003dd, 8) | (unique, 0xcb00, 8) | inferred |
| 76 | 0x4dee7c | (unique, 0x7f00, 4) = int_right((unique, 0x100003e5, 4), (const, 0x10, 4)) | (unique, 0x7f00, 4) | (unique, 0x100003e5, 4), (const, 0x10, 4) | inferred |
| 77 | 0x4dee7c | (register, 0x108, 1) = int_equal((register, 0x4088, 4), (unique, 0x7f00, 4)) | (register, 0x108, 1) | (register, 0x4088, 4), (unique, 0x7f00, 4) | inferred |
| 78 | 0x4dee7c | (register, 0x4088, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4088, 4) | (unique, 0x4a500, 2) | inferred |
| 79 | 0x4dee7c | (unique, 0x100003e5, 4) = cast((register, 0x4008, 4)) | (unique, 0x100003e5, 4) | (register, 0x4008, 4) | inferred |
| 80 | 0x4dee80 | if ((register, 0x108, 1)) goto (ram, 0x4dee94, 1) |  | (ram, 0x4dee94, 1), (register, 0x108, 1) | inferred |
| 81 | 0x4dee84 | (unique, 0x10000114, 2) = int_and((unique, 0x4d600, 2), (const, 0x38, 2)) | (unique, 0x10000114, 2) | (unique, 0x4d600, 2), (const, 0x38, 2) | inferred |
| 82 | 0x4dee88 | (unique, 0x31500, 1) = int_equal((unique, 0x10000114, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000114, 2), (const, 0x0, 2) | inferred |
| 83 | 0x4dee88 | if ((unique, 0x31500, 1)) goto (ram, 0x4dee9c, 1) |  | (ram, 0x4dee9c, 1), (unique, 0x31500, 1) | inferred |
| 84 | 0x4dee90 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100003d5, 8) | exact |
| 85 | 0x4dee90 | (unique, 0x100002f1, 8) = ptradd((register, 0x4080, 8), (register, 0x4088, 8), (const, 0xe, 8)) | (unique, 0x100002f1, 8) | (register, 0x4080, 8), (register, 0x4088, 8), (const, 0xe, 8) | inferred |
| 86 | 0x4dee90 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002f1, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002f1, 8), (const, 0xb, 8) | inferred |
| 87 | 0x4dee90 | (unique, 0x100003d5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003d5, 8) | (unique, 0xcb00, 8) | inferred |
| 88 | 0x4dee94 | (unique, 0x4d600, 2) = phi((unique, 0x4d600, 2), (unique, 0x4d600, 2)) | (unique, 0x4d600, 2) | (unique, 0x4d600, 2), (unique, 0x4d600, 2) | inferred |
| 89 | 0x4dee94 | (unique, 0x10000116, 2) = int_and((unique, 0x4d600, 2), (const, 0x7, 2)) | (unique, 0x10000116, 2) | (unique, 0x4d600, 2), (const, 0x7, 2) | inferred |
| 90 | 0x4dee98 | (unique, 0x31300, 1) = int_notequal((unique, 0x10000116, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x10000116, 2), (const, 0x0, 2) | inferred |
| 91 | 0x4dee98 | if ((unique, 0x31300, 1)) goto (ram, 0x4deeb0, 1) |  | (ram, 0x4deeb0, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x4dee9c | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 93 | 0x4deea4 | (unique, 0x2400, 1) = int_sless((unique, 0x100003e9, 8), (unique, 0x100003f1, 8)) | (unique, 0x2400, 1) | (unique, 0x100003e9, 8), (unique, 0x100003f1, 8) | inferred |
| 94 | 0x4deea4 | if ((unique, 0x2400, 1)) goto (ram, 0x4dee40, 1) |  | (ram, 0x4dee40, 1), (unique, 0x2400, 1) | inferred |
| 95 | 0x4deea4 | (unique, 0x100003e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003e9, 8) | (unique, 0x23700, 8) | inferred |
| 96 | 0x4deea4 | (unique, 0x100003f1, 8) = cast((register, 0x4068, 8)) | (unique, 0x100003f1, 8) | (register, 0x4068, 8) | inferred |
| 97 | 0x4deeac | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 98 | 0x4deeb0 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8), (unique, 0x23700, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8), (unique, 0x23700, 8),... | inferred |
| 99 | 0x4deeb0 | (register, 0x4060, 2) = phi((unique, 0x4c100, 2), (unique, 0x4a500, 2), (unique, 0x4c100, 2), (unique, 0x4c100, 2)) | (register, 0x4060, 2) | (unique, 0x4c100, 2), (unique, 0x4a500, 2), (unique, 0x4c100, 2), (... | inferred |
| 100 | 0x4deeb4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x4deeb4 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 102 | 0x4deeb4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001c1, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c1, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 103 | 0x4deeb8 | (unique, 0x9f00, 4) = int_sext((register, 0x4060, 2)) | (unique, 0x9f00, 4) | (register, 0x4060, 2) | inferred |
| 104 | 0x4deeb8 | (unique, 0x22400, 4) = (register, 0x4058, 4) + (unique, 0x9f00, 4) | (unique, 0x22400, 4) | (register, 0x4058, 4), (unique, 0x9f00, 4) | exact |
| 105 | 0x4deeb8 | (register, 0x4058, 4) = subpiece((register, 0x4058, 8), (const, 0x0, 4)) | (register, 0x4058, 4) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 106 | 0x4deebc | (unique, 0xb700, 8) = int_sext((unique, 0x22400, 4)) | (unique, 0xb700, 8) | (unique, 0x22400, 4) | inferred |
| 107 | 0x4deebc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 108 | 0x4deebc | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 109 | 0x4deec0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 110 | 0x4deec0 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 111 | 0x4deec4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x4deec4 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 113 | 0x4deec4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001e1, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e1, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 114 | 0x4deec8 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4deec8 | if ((unique, 0x31600, 1)) goto (ram, 0x4def6c, 1) |  | (ram, 0x4def6c, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x4deecc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 117 | 0x4deedc | (unique, 0x50c00, 4) = int_right((unique, 0x100003f9, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x100003f9, 4), (const, 0x10, 4) | inferred |
| 118 | 0x4deedc | (unique, 0x100003f9, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100003f9, 4) | (unique, 0x49a00, 4) | inferred |
| 119 | 0x4deee4 | (unique, 0x10000349, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x10000349, 8) | (unique, 0x50c00, 4) | inferred |
| 120 | 0x4deee4 | (unique, 0x10000351, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0x10000351, 8) | (unique, 0x50c00, 4) | inferred |
| 121 | 0x4deee8 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 122 | 0x4deee8 | (unique, 0x10000359, 8) = ptradd((register, 0x4040, 8), (unique, 0x100003b1, 8), (const, 0x28, 8)) | (unique, 0x10000359, 8) | (register, 0x4040, 8), (unique, 0x100003b1, 8), (const, 0x28, 8) | inferred |
| 123 | 0x4deee8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000359, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000359, 8), (const, 0x10, 8) | inferred |
| 124 | 0x4deeec | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 125 | 0x4deeec | (unique, 0x10000369, 8) = ptradd((register, 0x4040, 8), (unique, 0x100003b9, 8), (const, 0x28, 8)) | (unique, 0x10000369, 8) | (register, 0x4040, 8), (unique, 0x100003b9, 8), (const, 0x28, 8) | inferred |
| 126 | 0x4deeec | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000369, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000369, 8), (const, 0x12, 8) | inferred |
| 127 | 0x4deef0 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 128 | 0x4deef0 | (unique, 0x10000379, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000349, 8), (const, 0x28, 8)) | (unique, 0x10000379, 8) | (register, 0x4050, 8), (unique, 0x10000349, 8), (const, 0x28, 8) | inferred |
| 129 | 0x4deef0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000379, 8), (const, 0x10, 8) | inferred |
| 130 | 0x4deef4 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 131 | 0x4deef4 | (unique, 0x10000389, 8) = ptradd((register, 0x4050, 8), (unique, 0x10000351, 8), (const, 0x28, 8)) | (unique, 0x10000389, 8) | (register, 0x4050, 8), (unique, 0x10000351, 8), (const, 0x28, 8) | inferred |
| 132 | 0x4deef4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000389, 8), (const, 0x12, 8) | inferred |
| 133 | 0x4def0c | (unique, 0x10000082, 4) = int2float((unique, 0x10000066, 4)) | (unique, 0x10000082, 4) | (unique, 0x10000066, 4) | inferred |
| 134 | 0x4def0c | (unique, 0x10000066, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x10000066, 4) | (register, 0x5080, 2) | inferred |
| 135 | 0x4def10 | (unique, 0x100000a8, 4) = int2float((unique, 0x10000090, 4)) | (unique, 0x100000a8, 4) | (unique, 0x10000090, 4) | inferred |
| 136 | 0x4def10 | (unique, 0x10000090, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x10000090, 4) | (register, 0x50a0, 2) | inferred |
| 137 | 0x4def18 | (unique, 0x10000032, 4) = int2float((unique, 0x10000012, 4)) | (unique, 0x10000032, 4) | (unique, 0x10000012, 4) | inferred |
| 138 | 0x4def18 | (unique, 0x10000012, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000012, 4) | (register, 0x5040, 2) | inferred |
| 139 | 0x4def1c | (unique, 0x1000005c, 4) = int2float((unique, 0x10000044, 4)) | (unique, 0x1000005c, 4) | (unique, 0x10000044, 4) | inferred |
| 140 | 0x4def1c | (unique, 0x10000044, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x10000044, 4) | (register, 0x5060, 2) | inferred |
| 141 | 0x4def20 | (unique, 0x10000086, 4) = float_mult((unique, 0x10000082, 4), (const, 0xbe000000, 4)) | (unique, 0x10000086, 4) | (unique, 0x10000082, 4), (const, 0xbe000000, 4) | inferred |
| 142 | 0x4def24 | (register, 0x5000, 4) = float_mult((unique, 0x100000a8, 4), (const, 0xbe000000, 4)) | (register, 0x5000, 4) | (unique, 0x100000a8, 4), (const, 0xbe000000, 4) | inferred |
| 143 | 0x4def28 | (unique, 0x176400, 4) = float_mult((unique, 0x10000032, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000032, 4), (const, 0x3e000000, 4) | inferred |
| 144 | 0x4def28 | (unique, 0x10000036, 4) = float_add((unique, 0x10000086, 4), (unique, 0x176400, 4)) | (unique, 0x10000036, 4) | (unique, 0x10000086, 4), (unique, 0x176400, 4) | inferred |
| 145 | 0x4def2c | (unique, 0x176400, 4) = float_mult((unique, 0x1000005c, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000005c, 4), (const, 0x3e000000, 4) | inferred |
| 146 | 0x4def2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 147 | 0x4def38 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 148 | 0x4def3c | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 149 | 0x4def3c | (stack, 0xffffffffffffffe0, 4) = indirect((unique, 0x10000036, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffffe0, 4) | (unique, 0x10000036, 4), (const, 0x156, 4) | inferred |
| 150 | 0x4def3c | (stack, 0xffffffffffffffe4, 4) = indirect((register, 0x5000, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffffe4, 4) | (register, 0x5000, 4), (const, 0x156, 4) | inferred |
| 151 | 0x4def3c | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x156, 4) | inferred |
| 152 | 0x4def44 | (register, 0x5000, 4) = float_neg((stack, 0xffffffffffffffe0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffe0, 4) | inferred |
| 153 | 0x4def48 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (stack, 0xffffffffffffffe4, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (stack, 0xffffffffffffff... | inferred |
| 154 | 0x4def48 | (stack, 0xffffffffffffffe0, 4) = indirect((stack, 0xffffffffffffffe0, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0xffffffffffffffe0, 4), (const, 0x169, 4) | inferred |
| 155 | 0x4def48 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x169, 4) | inferred |
| 156 | 0x4def48 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x169, 4) | inferred |
| 157 | 0x4def60 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 158 | 0x4def64 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 159 | 0x4def6c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 160 | 0x4def6c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x4dedd4\n0x4dede0"]
    BB1["Block 1\n0x4dede4\n0x4dee00"]
    BB2["Block 2\n0x4dee04\n0x4dee18"]
    BB3["Block 3\n0x4deeac\n0x4deeac"]
    BB4["Block 4\n0x4dee1c\n0x4dee3c"]
    BB5["Block 5\n0x4dee40\n0x4dee50"]
    BB6["Block 6\n0x4dee54\n0x4dee70"]
    BB7["Block 7\n0x4dee90\n0x4dee90"]
    BB8["Block 8\n0x4dee74\n0x4dee80"]
    BB9["Block 9\n0x4dee84\n0x4dee88"]
    BB10["Block 10\n0x4dee94\n0x4dee98"]
    BB11["Block 11\n0x4dee9c\n0x4deea4"]
    BB12["Block 12\n0x4deeb0\n0x4deec8"]
    BB13["Block 13\n0x4deecc\n0x4def68"]
    BB14["Block 14\n0x4def6c\n0x4def6c"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB5
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dedd4 | 0x4dede0 | 0 | 2 |
| 1 | 0x4dede4 | 0x4dee00 | 1 | 2 |
| 2 | 0x4dee04 | 0x4dee18 | 1 | 2 |
| 3 | 0x4deeac | 0x4deeac | 1 | 1 |
| 4 | 0x4dee1c | 0x4dee3c | 1 | 1 |
| 5 | 0x4dee40 | 0x4dee50 | 2 | 2 |
| 6 | 0x4dee54 | 0x4dee70 | 1 | 2 |
| 7 | 0x4dee90 | 0x4dee90 | 1 | 1 |
| 8 | 0x4dee74 | 0x4dee80 | 1 | 2 |
| 9 | 0x4dee84 | 0x4dee88 | 1 | 2 |
| 10 | 0x4dee94 | 0x4dee98 | 2 | 2 |
| 11 | 0x4dee9c | 0x4deea4 | 3 | 2 |
| 12 | 0x4deeb0 | 0x4deec8 | 4 | 2 |
| 13 | 0x4deecc | 0x4def68 | 1 | 1 |
| 14 | 0x4def6c | 0x4def6c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4dedd4\n0x4dede3"]
    BB1["Block 1\n0x4dede4\n0x4dee03"]
    BB2["Block 2\n0x4dee04\n0x4dee1b"]
    BB3["Block 3\n0x4dee1c\n0x4dee3f"]
    BB4["Block 4\n0x4dee40\n0x4dee53"]
    BB5["Block 5\n0x4dee54\n0x4dee73"]
    BB6["Block 6\n0x4dee74\n0x4dee83"]
    BB7["Block 7\n0x4dee84\n0x4dee8b"]
    BB8["Block 8\n0x4dee8c\n0x4dee8f"]
    BB9["Block 9\n0x4dee90\n0x4dee93"]
    BB10["Block 10\n0x4dee94\n0x4dee9b"]
    BB11["Block 11\n0x4dee9c\n0x4deea7"]
    BB12["Block 12\n0x4deea8\n0x4deeab"]
    BB13["Block 13\n0x4deeac\n0x4deeaf"]
    BB14["Block 14\n0x4deeb0\n0x4deecb"]
    BB15["Block 15\n0x4deecc\n0x4def6b"]
    BB16["Block 16\n0x4def6c\n0x4def6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dedd4 | 0x4dede3 | 4 |
| 1 | 0x4dede4 | 0x4dee03 | 8 |
| 2 | 0x4dee04 | 0x4dee1b | 6 |
| 3 | 0x4dee1c | 0x4dee3f | 9 |
| 4 | 0x4dee40 | 0x4dee53 | 5 |
| 5 | 0x4dee54 | 0x4dee73 | 8 |
| 6 | 0x4dee74 | 0x4dee83 | 4 |
| 7 | 0x4dee84 | 0x4dee8b | 2 |
| 8 | 0x4dee8c | 0x4dee8f | 1 |
| 9 | 0x4dee90 | 0x4dee93 | 1 |
| 10 | 0x4dee94 | 0x4dee9b | 2 |
| 11 | 0x4dee9c | 0x4deea7 | 3 |
| 12 | 0x4deea8 | 0x4deeab | 1 |
| 13 | 0x4deeac | 0x4deeaf | 1 |
| 14 | 0x4deeb0 | 0x4deecb | 7 |
| 15 | 0x4deecc | 0x4def6b | 40 |
| 16 | 0x4def6c | 0x4def6f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 6 | 10 |
| 5 | 11 |
| 2 | 12 |
| 12 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | CarNode | /DWARF/pathfind.h/CNodeAddress pack()... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    FindNodeOrientationForCarPlacement["FindNodeOrientationForCarPlacement"]
    FindNodeOrientationForCarPlacement_caller["FindNodeOrientationForCarPlacement"]
    FindNodeOrientationForCarPlacement_caller --> FindNodeOrientationForCarPlacement
    Normalise_callee["Normalise"]
    FindNodeOrientationForCarPlacement -->|"call"| Normalise_callee
    atan2f_callee["atan2f"]
    FindNodeOrientationForCarPlacement -->|"call"| atan2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNodeOrientationForCarPlacement` | `CPathFind` | `0x3268a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4def3c` | No | Yes | Normalise |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x4def48` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944500` | — | — | DATA | No | Yes |
| `0x3268ac` | CPathFind::FindNodeOrientationForCarPlacement | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8722c0` | — | — | INDIRECTION | No | Yes |
| `0x8b6be8` | — | — | DATA | No | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

