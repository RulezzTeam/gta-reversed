# Function: `FindNodePairClosestToCoors`

> **Qualified Name:** `CPathFind::FindNodePairClosestToCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4deab0` |
| **Signature** | `void FindNodePairClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, CNodeAddress * pNode1, CNodeAddress * pNode2, float * pOrientation, float MinDistApart, float CutoffDistForNodeSearch, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bWaterNode)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 201 |
| **Body Range** | `0x4deab0` .. `0x4dedd3` |

## Function Metadata

**Comment:**

pathfind.cpp:4193
DWARF DIE: 597fb8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FindNodePairClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, CNodeAddress * pNode1, CNodeAddress * pNode2, float * pOrientation, float MinDistApart, float CutoffDistForNodeSearch, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bWaterNode)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4deab0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void FindNodePairClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, CNodeAddress * pNode1, CNodeAddress * pNode2, float * pOrientation, float MinDistApart, float CutoffDistForNodeSearch, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bWaterNode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * TYPE: CPathFind * | CPathFind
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
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: ushort | ushort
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
 * TYPE: ulong | ulong
 * TYPE: Int32 * | Int32
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: CPathNode * | CPathNode
 * TYPE: undefined8 | undefined8
 * TYPE: double | double
 */

/* pathfind.cpp:4193
   DWARF DIE: 597fb8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FindNodePairClosestToCoors(CPathFind * this, CVector SearchCoors,
   UInt8 GraphType, CNodeAddress * pNode1, CNodeAddress * pNode2, float * pOrientation, float
   MinDistApart, float CutoffDistForNodeSearch, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels,
   bool bWaterNode) */

void __thiscall
CPathFind::FindNodePairClosestToCoors
          (CPathFind *this,CVector SearchCoors,UInt8 GraphType,CNodeAddress *pNode1,
          CNodeAddress *pNode2,float *pOrientation,float MinDistApart,float CutoffDistForNodeSearch,
          bool bIgnoreSwitchedOff,bool bIgnoreBetweenLevels,bool bWaterNode)

{
  CNodeAddress CVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  Int32 *pIVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  CPathNode *pCVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  CNodeAddress CVar13;
  ulong in_x18;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  CPathNode *pCVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  float fVar25;
  CVector local_70;
  
  uVar8 = (uint)bIgnoreBetweenLevels;
  uVar7 = (uint)bIgnoreSwitchedOff;
                    /* Unresolved local var: Int32 Region@[???]
                       Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: Int32 StartNode@[???]
                       Unresolved local var: Int32 EndNode@[???]
                       Unresolved local var: Int32 Node@[???]
                       Unresolved local var: float ThisDist@[???]
                       Unresolved local var: Int32 Neighbour@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: CNodeAddress ClosestNode@[???]
                       Unresolved local var: CNodeAddress ClosestOtherNode@[???]
                       Unresolved local var: CNodeAddress OtherNode@[???] */
  uVar6 = (ulong)GraphType;
  fVar18 = 10000.0;
  lVar10 = 0;
  uVar11 = 0;
  uVar12 = 0xffff;
  CVar13.Region = 0xffff;
  CVar13.Index = 0;
  do {
    pCVar9 = this->pNodes[lVar10];
    if (pCVar9 != (CPathNode *)0x0) {
      if (GraphType == '\x01') {
        uVar7 = this->NumNodesCarNodes[lVar10];
        pIVar5 = this->NumNodes;
LAB_004deb48:
        uVar8 = pIVar5[lVar10];
      }
      else if (GraphType == '\0') {
        uVar7 = 0;
        pIVar5 = this->NumNodesCarNodes;
        goto LAB_004deb48;
      }
      if ((int)uVar7 < (int)uVar8) {
        uVar14 = (ulong)(int)uVar7;
        do {
          uVar2 = *(ushort *)&pCVar9[uVar14].field_0x20;
                    /* Begin: lexical_block_0
                       Unresolved local var: CPathNode * pNode@[???] */
          if (((uVar2 & 0x20) == 0 || !bIgnoreSwitchedOff) &&
             ((bWaterNode & 1) == (*(uint3 *)&pCVar9[uVar14].field_0x20 >> 7 & 1))) {
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
            uVar20 = NEON_scvtf(CONCAT44((int)pCVar9[uVar14].CoorsZ,(int)pCVar9[uVar14].CoorsY),4);
            fVar3 = (float)(int)pCVar9[uVar14].CoorsX * 0.125;
            fVar19 = (float)uVar20 * 0.125;
            fVar21 = (float)((ulong)uVar20 >> 0x20) * 0.125;
            fVar22 = ABS(fVar3 - SearchCoors.super_RwV3d.x) +
                     ABS(fVar19 - SearchCoors.super_RwV3d.y) +
                     ABS(fVar21 - SearchCoors.super_RwV3d.z) * 3.0;
            if ((fVar22 < fVar18) && ((uVar2 & 0xf) != 0)) {
              lVar15 = 0;
              do {
                CVar1 = this->pAdjacentNodes[lVar10][pCVar9[uVar14].IndexAdjacentNodes + lVar15];
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
                if (this->pNodes[CVar1.Region] != (CPathNode *)0x0) {
                    /* Begin: lexical_block_0_5 - Disjoint
                       Unresolved local var: CPathNode * pOtherNode@[???] */
                  pCVar17 = this->pNodes[(uint)CVar1 & 0xffff];
                  uVar16 = (ulong)((uint)CVar1 >> 0x10);
                  if (((*(ushort *)&pCVar17[uVar16].field_0x20 & 0x20) == 0 || !bIgnoreSwitchedOff)
                     && ((bWaterNode & 1) == (*(uint3 *)&pCVar17[uVar16].field_0x20 >> 7 & 1))) {
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    uVar20 = NEON_scvtf(CONCAT44((int)pCVar17[uVar16].CoorsZ,
                                                 (int)pCVar17[uVar16].CoorsY),4);
                    dVar24 = (double)CONCAT44(fVar21,fVar19) -
                             (double)CONCAT44((float)((ulong)uVar20 >> 0x20) * 0.125,
                                              (float)uVar20 * 0.125);
                    fVar4 = fVar3 - (float)(int)pCVar17[uVar16].CoorsX * 0.125;
                    fVar23 = SUB84(dVar24,0);
                    fVar25 = (float)((ulong)dVar24 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    if (MinDistApart < SQRT(fVar23 * fVar23 + fVar4 * fVar4 + fVar25 * fVar25)) {
                      uVar6 = uVar14 & 0xffffffff;
                      in_x18 = uVar16;
                      fVar18 = fVar22;
                      uVar12 = uVar11;
                      CVar13 = CVar1;
                    }
                  }
                }
                lVar15 = lVar15 + 1;
              } while (lVar15 < (long)(ulong)(uVar2 & 0xf));
            }
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 != (long)(int)uVar8);
      }
    }
    lVar10 = lVar10 + 1;
    uVar11 = uVar11 + 1;
    if (lVar10 == 0x48) {
      if (CutoffDistForNodeSearch <= fVar18) {
                    /* Begin: inline void SetEmpty(CNodeAddress * this) */
        fVar18 = 0.0;
        pNode1->Region = 0xffff;
        pNode2->Region = 0xffff;
      }
      else {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPathNode * pNodeClosest@[???]
                       Unresolved local var: CPathNode * pNodeClosestOther@[???] */
        *pNode1 = (CNodeAddress)(uVar12 & 0xffff | (uint)uVar6 << 0x10);
        *pNode2 = (CNodeAddress)((uint)CVar13 & 0xffff | (uint)in_x18 << 0x10);
        uVar11 = (uint)in_x18 & 0xffff;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
        uVar7 = (uint)uVar6 & 0xffff;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        local_70.super_RwV3d.x =
             (float)(int)this->pNodes[(uint)CVar13 & 0xffff][uVar11].CoorsX * -0.125 +
             (float)(int)this->pNodes[uVar12 & 0xffff][uVar7].CoorsX * 0.125;
        local_70.super_RwV3d.y =
             (float)(int)this->pNodes[(uint)CVar13 & 0xffff][uVar11].CoorsY * -0.125 +
             (float)(int)this->pNodes[uVar12 & 0xffff][uVar7].CoorsY * 0.125;
        local_70.super_RwV3d.z = 0.0;
        CVector::Normalise(&local_70);
                    /* Begin: inline float ATan2(float y, float x) */
        fVar18 = atan2f(-local_70.super_RwV3d.x,local_70.super_RwV3d.y);
        fVar18 = (fVar18 * 180.0) / 3.1415927;
      }
      *pOrientation = fVar18;
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4deab0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4deab0` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(register, 0x4028, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4deab0` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(register, 0x4030, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4deab0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4dead4` | **COPY** | `(register, 0x5200, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 5 | `0x4deadc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x4deae0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x4deae4` | **INT_ZEXT** | `(register, 0x4038, 3)` | `(register, 0x4038, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4deae4` | **INT_AND** | `(unique, 0x24300, 3)` | `(register, 0x4038, 3), (const, 0x1, 3)` | Bitwise AND |
| 9 | `0x4deae8` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 10 | `0x4deaec` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x4deb10` | **PIECE** | `(register, 0x4080, 4)` | `(register, 0x4082, 2), (register, 0x4080, 2)` | Concatenate two values into a larger one |
| 12 | `0x4deb10` | **COPY** | `(register, 0x4080, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 13 | `0x4deb10` | **COPY** | `(register, 0x4082, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 14 | `0x4deb14` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4deb14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4deb14` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4deb14` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4deb14` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4deb14` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4deb14` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4deb14` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4deb14` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (register, 0x4030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4deb18` | **LOAD** | `(register, 0x4038, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x4deb18` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4deb18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002c7, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4deb1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4038, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x4deb1c` | **CBRANCH** | `` | `(ram, 0x4deccc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4deb20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 29 | `0x4deb24` | **CBRANCH** | `` | `(ram, 0x4deb3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4deb28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x4deb28` | **CBRANCH** | `` | `(ram, 0x4deb4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4deb30` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x4deb34` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4deb34` | **PTRADD** | `(register, 0x4030, 8)` | `(unique, 0x10000507, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4deb38` | **BRANCH** | `` | `(ram, 0x4deb48, 1)` | Unconditional jump to target address |
| 36 | `0x4deb40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x4deb40` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4deb40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000031f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4deb44` | **PTRSUB** | `(unique, 0x10000337, 8)` | `(register, 0x4000, 8), (const, 0x1fc8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4deb48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4030, 8)` | Load value from memory address |
| 41 | `0x4deb48` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4deb48` | **MULTIEQUAL** | `(unique, 0x10000507, 8)` | `(unique, 0x100002e7, 8), (unique, 0x10000337, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4deb4c` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4deb4c` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4deb50` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x1000071b, 4), (unique, 0x1000071f, 4)` | Signed integer less-than (<) |
| 46 | `0x4deb50` | **CBRANCH** | `` | `(ram, 0x4deccc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4deb50` | **CAST** | `(unique, 0x1000071b, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 48 | `0x4deb50` | **CAST** | `(unique, 0x1000071f, 4)` | `(register, 0x4030, 4)` | Type cast without changing bit representation |
| 49 | `0x4deb58` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x10000723, 4)` | Sign-extend integer to a larger bit-width |
| 50 | `0x4deb58` | **CAST** | `(unique, 0x10000723, 4)` | `(register, 0x4028, 4)` | Type cast without changing bit representation |
| 51 | `0x4deb5c` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4deb5c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000357, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4deb60` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x10000727, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x4deb60` | **CAST** | `(unique, 0x10000727, 4)` | `(register, 0x4030, 4)` | Type cast without changing bit representation |
| 55 | `0x4deb64` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4deb64` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4deb64` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4deb64` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4deb64` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4deb64` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4deb6c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000072b, 8)` | Load value from memory address |
| 62 | `0x4deb6c` | **LOAD** | `(unique, 0x1000027d, 3)` | `(const, 0x1b1, 4), (unique, 0x10000733, 8)` | Load value from memory address |
| 63 | `0x4deb6c` | **PTRADD** | `(unique, 0x1000051f, 8)` | `(register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4deb6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000051f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4deb6c` | **CAST** | `(unique, 0x1000072b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 66 | `0x4deb6c` | **CAST** | `(unique, 0x10000733, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 67 | `0x4deb70` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 68 | `0x4deb74` | **INT_EQUAL** | `(unique, 0x1000021f, 1)` | `(unique, 0x1000028c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 69 | `0x4deb74` | **INT_AND** | `(unique, 0x1000028c, 2)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Bitwise AND |
| 70 | `0x4deb80` | **CBRANCH** | `` | `(ram, 0x4decc0, 1), (unique, 0x10000295, 1)` | Conditional branch based on boolean condition |
| 71 | `0x4deb80` | **BOOL_OR** | `(unique, 0x10000295, 1)` | `(unique, 0x1000021f, 1), (unique, 0x3f800, 1)` | Boolean OR |
| 72 | `0x4deb84` | **INT_RIGHT** | `(unique, 0x10000280, 3)` | `(unique, 0x1000027d, 3), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x4deb84` | **INT_AND** | `(unique, 0x100002ab, 3)` | `(unique, 0x10000280, 3), (const, 0x1, 3)` | Bitwise AND |
| 74 | `0x4deb88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 3), (unique, 0x100002ab, 3)` | Integer equality comparison (==) |
| 75 | `0x4deb8c` | **CBRANCH** | `` | `(ram, 0x4decc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4deb94` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 77 | `0x4deb94` | **PTRADD** | `(unique, 0x1000055f, 8)` | `(register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4deb94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000055f, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4deb98` | **LOAD** | `(register, 0x5220, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 80 | `0x4deb98` | **PTRADD** | `(unique, 0x1000056f, 8)` | `(register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4deb98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000056f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4deb9c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 83 | `0x4deb9c` | **PTRADD** | `(unique, 0x1000057f, 8)` | `(register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4deb9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000057f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4deba0` | **INT_SEXT** | `(register, 0x40c8, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 86 | `0x4deba8` | **INT_SEXT** | `(register, 0x40c0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 87 | `0x4deba8` | **PIECE** | `(register, 0x5240, 8)` | `(register, 0x40c0, 4), (register, 0x40c8, 4)` | Concatenate two values into a larger one |
| 88 | `0x4debac` | **INT2FLOAT** | `(unique, 0x1000011a, 4)` | `(unique, 0x100000fa, 4)` | P-code operation |
| 89 | `0x4debac` | **INT_SEXT** | `(unique, 0x100000fa, 4)` | `(register, 0x5220, 2)` | Sign-extend integer to a larger bit-width |
| 90 | `0x4debb0` | **CALLOTHER** | `(register, 0x5240, 8)` | `(const, 0xc8, 4), (register, 0x5240, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 91 | `0x4debb4` | **FLOAT_MULT** | `(unique, 0x1000011e, 4)` | `(unique, 0x1000011a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 92 | `0x4debb8` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 93 | `0x4debb8` | **FLOAT_MULT** | `(register, 0x5244, 4)` | `(register, 0x5244, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 94 | `0x4debb8` | **SUBPIECE** | `(register, 0x5240, 4)` | `(register, 0x5240, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 95 | `0x4debb8` | **SUBPIECE** | `(register, 0x5244, 4)` | `(unique, 0x1000069f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 96 | `0x4debb8` | **PIECE** | `(register, 0x5240, 8)` | `(register, 0x5244, 4), (register, 0x5240, 4)` | Concatenate two values into a larger one |
| 97 | `0x4debb8` | **INT_RIGHT** | `(unique, 0x1000069f, 8)` | `(unique, 0x1000073b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 98 | `0x4debb8` | **CAST** | `(unique, 0x1000073b, 8)` | `(register, 0x5240, 8)` | Type cast without changing bit representation |
| 99 | `0x4debbc` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(unique, 0x1000011e, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 100 | `0x4debc0` | **FLOAT_SUB** | `(unique, 0x10000178, 4)` | `(register, 0x5240, 4), (unique, 0x1000001a, 4)` | Floating-point subtraction |
| 101 | `0x4debc0` | **SUBPIECE** | `(unique, 0x1000001a, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x4debc4` | **FLOAT_ABS** | `(register, 0x5260, 4)` | `(register, 0x5260, 4)` | Floating-point absolute value |
| 103 | `0x4debc8` | **FLOAT_ABS** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000178, 4)` | Floating-point absolute value |
| 104 | `0x4debcc` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x1000017c, 4)` | Floating-point addition |
| 105 | `0x4debd4` | **FLOAT_SUB** | `(unique, 0x10000184, 4)` | `(register, 0x5244, 4), (unique, 0x1000005c, 4)` | Floating-point subtraction |
| 106 | `0x4debd4` | **SUBPIECE** | `(unique, 0x1000005c, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x4debd8` | **FLOAT_ABS** | `(unique, 0x10000188, 4)` | `(unique, 0x10000184, 4)` | Floating-point absolute value |
| 108 | `0x4debdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000188, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 109 | `0x4debdc` | **FLOAT_ADD** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 110 | `0x4debe0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5260, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 111 | `0x4debe4` | **CBRANCH** | `` | `(ram, 0x4decc0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4debe8` | **INT_AND** | `(unique, 0x1000023a, 4)` | `(register, 0x40b8, 4), (const, 0xf, 4)` | Bitwise AND |
| 113 | `0x4debe8` | **INT_AND** | `(unique, 0x10000290, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 114 | `0x4debec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000290, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 115 | `0x4debec` | **CBRANCH** | `` | `(ram, 0x4decc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4debf4` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 117 | `0x4debf8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 118 | `0x4debf8` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 119 | `0x4debf8` | **PTRADD** | `(unique, 0x10000597, 8)` | `(register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x4debf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000597, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4debfc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 122 | `0x4dec00` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000023a, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x4dec08` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 124 | `0x4dec08` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4dec08` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4dec08` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4dec08` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4dec08` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4dec08` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4dec08` | **INT_ADD** | `(unique, 0x100005af, 8)` | `(register, 0x40d0, 8), (register, 0x40b8, 8)` | Integer addition |
| 131 | `0x4dec08` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (unique, 0x100005af, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4dec0c` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 133 | `0x4dec0c` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x4dec10` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x4dec10` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4dec10` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000377, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x4dec14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x4dec14` | **CBRANCH** | `` | `(ram, 0x4decb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 139 | `0x4dec14` | **COPY** | `(unique, 0x100006b7, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 140 | `0x4dec14` | **COPY** | `(unique, 0x100006df, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 141 | `0x4dec14` | **COPY** | `(unique, 0x100006f3, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 142 | `0x4dec14` | **COPY** | `(unique, 0x10000707, 4)` | `(register, 0x4080, 4)` | Direct copy/assignment of a value |
| 143 | `0x4dec18` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000743, 4), (const, 0xffff, 4)` | Bitwise AND |
| 144 | `0x4dec18` | **CAST** | `(unique, 0x10000743, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 145 | `0x4dec1c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 146 | `0x4dec20` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x4dec20` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4dec20` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000397, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x4dec24` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000747, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 150 | `0x4dec24` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 151 | `0x4dec24` | **CAST** | `(unique, 0x10000747, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 152 | `0x4dec30` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000074b, 8)` | Load value from memory address |
| 153 | `0x4dec30` | **LOAD** | `(unique, 0x10000286, 3)` | `(const, 0x1b1, 4), (unique, 0x10000753, 8)` | Load value from memory address |
| 154 | `0x4dec30` | **PTRADD** | `(unique, 0x100005c7, 8)` | `(register, 0x40e0, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x4dec30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005c7, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4dec30` | **CAST** | `(unique, 0x1000074b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 157 | `0x4dec30` | **CAST** | `(unique, 0x10000753, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 158 | `0x4dec38` | **INT_EQUAL** | `(unique, 0x10000253, 1)` | `(unique, 0x1000028e, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 159 | `0x4dec38` | **INT_AND** | `(unique, 0x1000028e, 2)` | `(unique, 0x4a500, 2), (const, 0x20, 2)` | Bitwise AND |
| 160 | `0x4dec44` | **CBRANCH** | `` | `(ram, 0x4decb4, 1), (unique, 0x1000029f, 1)` | Conditional branch based on boolean condition |
| 161 | `0x4dec44` | **BOOL_OR** | `(unique, 0x1000029f, 1)` | `(unique, 0x10000253, 1), (unique, 0x3f800, 1)` | Boolean OR |
| 162 | `0x4dec44` | **COPY** | `(unique, 0x100006bf, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 163 | `0x4dec44` | **COPY** | `(unique, 0x100006e3, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 164 | `0x4dec44` | **COPY** | `(unique, 0x100006f7, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 165 | `0x4dec44` | **COPY** | `(unique, 0x1000070b, 4)` | `(register, 0x4080, 4)` | Direct copy/assignment of a value |
| 166 | `0x4dec48` | **INT_RIGHT** | `(unique, 0x10000289, 3)` | `(unique, 0x10000286, 3), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 167 | `0x4dec48` | **INT_AND** | `(unique, 0x100002b1, 3)` | `(unique, 0x10000289, 3), (const, 0x1, 3)` | Bitwise AND |
| 168 | `0x4dec4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 3), (unique, 0x100002b1, 3)` | Integer equality comparison (==) |
| 169 | `0x4dec50` | **CBRANCH** | `` | `(ram, 0x4decb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x4dec50` | **COPY** | `(unique, 0x100006c7, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 171 | `0x4dec50` | **COPY** | `(unique, 0x100006e7, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 172 | `0x4dec50` | **COPY** | `(unique, 0x100006fb, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 173 | `0x4dec50` | **COPY** | `(unique, 0x1000070f, 4)` | `(register, 0x4080, 4)` | Direct copy/assignment of a value |
| 174 | `0x4dec58` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 175 | `0x4dec58` | **PTRADD** | `(unique, 0x10000607, 8)` | `(register, 0x40e0, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x4dec58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000607, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4dec5c` | **LOAD** | `(register, 0x5280, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 178 | `0x4dec5c` | **PTRADD** | `(unique, 0x10000617, 8)` | `(register, 0x40e0, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x4dec5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000617, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4dec60` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 181 | `0x4dec60` | **PTRADD** | `(unique, 0x10000627, 8)` | `(register, 0x40e0, 8), (register, 0x40d8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x4dec60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000627, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4dec68` | **INT_SEXT** | `(register, 0x40e0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 184 | `0x4dec70` | **INT_SEXT** | `(register, 0x4098, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 185 | `0x4dec70` | **PIECE** | `(register, 0x52c0, 8)` | `(register, 0x4098, 4), (register, 0x40e0, 4)` | Concatenate two values into a larger one |
| 186 | `0x4dec74` | **CALLOTHER** | `(register, 0x52c0, 8)` | `(const, 0xc8, 4), (register, 0x52c0, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 187 | `0x4dec78` | **INT2FLOAT** | `(unique, 0x10000190, 4)` | `(unique, 0x10000144, 4)` | P-code operation |
| 188 | `0x4dec78` | **INT_SEXT** | `(unique, 0x10000144, 4)` | `(register, 0x5280, 2)` | Sign-extend integer to a larger bit-width |
| 189 | `0x4dec7c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x52c0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 190 | `0x4dec7c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x52c4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 191 | `0x4dec7c` | **FLOAT_SUB** | `(register, 0x52a0, 8)` | `(unique, 0x10000763, 8), (unique, 0x1000076b, 8)` | Floating-point subtraction |
| 192 | `0x4dec7c` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 193 | `0x4dec7c` | **SUBPIECE** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 194 | `0x4dec7c` | **SUBPIECE** | `(register, 0x52c4, 4)` | `(unique, 0x100006a7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x4dec7c` | **INT_RIGHT** | `(unique, 0x100006a7, 8)` | `(unique, 0x1000075b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 196 | `0x4dec7c` | **CAST** | `(unique, 0x1000075b, 8)` | `(register, 0x52c0, 8)` | Type cast without changing bit representation |
| 197 | `0x4dec7c` | **CAST** | `(unique, 0x10000763, 8)` | `(register, 0x5240, 8)` | Type cast without changing bit representation |
| 198 | `0x4dec7c` | **CAST** | `(unique, 0x1000076b, 8)` | `(register, 0x4800, 8)` | Type cast without changing bit representation |
| 199 | `0x4dec80` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x10000190, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 200 | `0x4dec80` | **FLOAT_SUB** | `(unique, 0x10000194, 4)` | `(unique, 0x1000011e, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 201 | `0x4dec84` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 202 | `0x4dec84` | **FLOAT_MULT** | `(register, 0x52a4, 4)` | `(register, 0x52a4, 4), (register, 0x52a4, 4)` | Floating-point multiplication |
| 203 | `0x4dec84` | **SUBPIECE** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x4dec84` | **SUBPIECE** | `(register, 0x52a4, 4)` | `(unique, 0x100006af, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 205 | `0x4dec84` | **INT_RIGHT** | `(unique, 0x100006af, 8)` | `(unique, 0x10000773, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 206 | `0x4dec84` | **CAST** | `(unique, 0x10000773, 8)` | `(register, 0x52a0, 8)` | Type cast without changing bit representation |
| 207 | `0x4dec88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000194, 4)` | Floating-point multiplication |
| 208 | `0x4dec88` | **FLOAT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 209 | `0x4dec90` | **FLOAT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000198, 4), (register, 0x52a4, 4)` | Floating-point addition |
| 210 | `0x4dec94` | **FLOAT_SQRT** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000019c, 4)` | Floating-point square root |
| 211 | `0x4dec9c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (unique, 0x100001a0, 4)` | Floating-point less-than |
| 212 | `0x4dec9c` | **CBRANCH** | `` | `(ram, 0x4decb4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 213 | `0x4dec9c` | **COPY** | `(unique, 0x100006cf, 8)` | `(register, 0x4090, 8)` | Direct copy/assignment of a value |
| 214 | `0x4dec9c` | **COPY** | `(unique, 0x100006eb, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 215 | `0x4dec9c` | **COPY** | `(unique, 0x100006ff, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 216 | `0x4dec9c` | **COPY** | `(unique, 0x10000713, 4)` | `(register, 0x4080, 4)` | Direct copy/assignment of a value |
| 217 | `0x4decac` | **INT_AND** | `(register, 0x4008, 8)` | `(register, 0x40a0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 218 | `0x4decb0` | **COPY** | `(unique, 0x100006d7, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 219 | `0x4decb0` | **COPY** | `(unique, 0x100006ef, 4)` | `(register, 0x5260, 4)` | Direct copy/assignment of a value |
| 220 | `0x4decb0` | **COPY** | `(unique, 0x10000703, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 221 | `0x4decb0` | **COPY** | `(unique, 0x10000717, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 222 | `0x4decb4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 223 | `0x4decb4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4decb4` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(unique, 0x100006b7, 8), (unique, 0x100006bf, 8), (unique, 0x100006c7...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4decb4` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x100006df, 4), (unique, 0x100006e3, 4), (unique, 0x100006e7...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x4decb4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100006f3, 4), (unique, 0x100006f7, 4), (unique, 0x100006fb...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x4decb4` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x10000707, 4), (unique, 0x1000070b, 4), (unique, 0x1000070f...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x4decbc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000077b, 8)` | Signed integer less-than (<) |
| 229 | `0x4decbc` | **CBRANCH** | `` | `(ram, 0x4dec08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 230 | `0x4decbc` | **CAST** | `(unique, 0x1000077b, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 231 | `0x4decc0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 232 | `0x4decc0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x4decc0` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8), (register, 0x4090, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x4decc0` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x4decc0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4decc0` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4decc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Integer inequality comparison (!=) |
| 238 | `0x4decc8` | **CBRANCH** | `` | `(ram, 0x4deb64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 239 | `0x4deccc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 240 | `0x4deccc` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4deccc` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x4deccc` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x4deccc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x4deccc` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4deccc` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4deccc` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (register, 0x4030, 4), (register, 0x4030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4decd0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x48, 8)` | Integer equality comparison (==) |
| 248 | `0x4decd4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 249 | `0x4decd8` | **CBRANCH** | `` | `(ram, 0x4deb14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 250 | `0x4decdc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 251 | `0x4dece0` | **CBRANCH** | `` | `(ram, 0x4ded9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 252 | `0x4dece4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 253 | `0x4dece8` | **INT_AND** | `(unique, 0x27d00, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 254 | `0x4dece8` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x27d00, 4), (unique, 0x100001fe, 4)` | Bitwise OR |
| 255 | `0x4dece8` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x4dece8` | **INT_LEFT** | `(unique, 0x100001fe, 4)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Left bit shift |
| 257 | `0x4decec` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000783, 4), (const, 0xffff, 4)` | Bitwise AND |
| 258 | `0x4decec` | **CAST** | `(unique, 0x10000783, 4)` | `(register, 0x4080, 4)` | Type cast without changing bit representation |
| 259 | `0x4decf0` | **INT_AND** | `(unique, 0x27d00, 4)` | `(unique, 0x10000787, 4), (const, 0xffff, 4)` | Bitwise AND |
| 260 | `0x4decf0` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x27d00, 4), (unique, 0x1000020a, 4)` | Bitwise OR |
| 261 | `0x4decf0` | **SUBPIECE** | `(register, 0x4090, 4)` | `(register, 0x4090, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x4decf0` | **INT_LEFT** | `(unique, 0x1000020a, 4)` | `(register, 0x4090, 4), (const, 0x10, 4)` | Left bit shift |
| 263 | `0x4decf0` | **CAST** | `(unique, 0x10000787, 4)` | `(register, 0x4080, 4)` | Type cast without changing bit representation |
| 264 | `0x4decf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x1000078b, 4)` | Store value to memory address |
| 265 | `0x4decf8` | **CAST** | `(unique, 0x1000078b, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 266 | `0x4decfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x1000078f, 4)` | Store value to memory address |
| 267 | `0x4decfc` | **CAST** | `(unique, 0x1000078f, 4)` | `(unique, 0x28400, 4)` | Type cast without changing bit representation |
| 268 | `0x4ded04` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 269 | `0x4ded04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 270 | `0x4ded04` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4ded04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003bf, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x4ded08` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 273 | `0x4ded08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 274 | `0x4ded08` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4ded08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003d7, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x4ded0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4090, 4), (const, 0xffff, 4)` | Bitwise AND |
| 277 | `0x4ded14` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4008, 4), (const, 0xffff, 4)` | Bitwise AND |
| 278 | `0x4ded18` | **INT_ZEXT** | `(unique, 0x10000407, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 279 | `0x4ded18` | **INT_ZEXT** | `(unique, 0x1000040f, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 280 | `0x4ded1c` | **INT_ZEXT** | `(unique, 0x10000437, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 281 | `0x4ded1c` | **INT_ZEXT** | `(unique, 0x1000043f, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 282 | `0x4ded20` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 283 | `0x4ded20` | **PTRADD** | `(unique, 0x1000063f, 8)` | `(register, 0x4048, 8), (unique, 0x10000407, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x4ded20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000063f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4ded24` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 286 | `0x4ded24` | **PTRADD** | `(unique, 0x10000657, 8)` | `(register, 0x4048, 8), (unique, 0x1000040f, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x4ded24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000657, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x4ded28` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 289 | `0x4ded28` | **PTRADD** | `(unique, 0x1000066f, 8)` | `(register, 0x4040, 8), (unique, 0x10000437, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x4ded28` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000066f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4ded2c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 292 | `0x4ded2c` | **PTRADD** | `(unique, 0x10000687, 8)` | `(register, 0x4040, 8), (unique, 0x1000043f, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x4ded2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000687, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4ded44` | **INT2FLOAT** | `(unique, 0x100000ba, 4)` | `(unique, 0x1000009e, 4)` | P-code operation |
| 295 | `0x4ded44` | **INT_SEXT** | `(unique, 0x1000009e, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 296 | `0x4ded48` | **INT2FLOAT** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000d8, 4)` | P-code operation |
| 297 | `0x4ded48` | **INT_SEXT** | `(unique, 0x100000d8, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 298 | `0x4ded4c` | **INT2FLOAT** | `(unique, 0x10000046, 4)` | `(unique, 0x1000001e, 4)` | P-code operation |
| 299 | `0x4ded4c` | **INT_SEXT** | `(unique, 0x1000001e, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 300 | `0x4ded50` | **INT2FLOAT** | `(unique, 0x10000080, 4)` | `(unique, 0x10000060, 4)` | P-code operation |
| 301 | `0x4ded50` | **INT_SEXT** | `(unique, 0x10000060, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 302 | `0x4ded54` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(unique, 0x100000ba, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 303 | `0x4ded58` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100000f0, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 304 | `0x4ded5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000046, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 305 | `0x4ded5c` | **FLOAT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x100000be, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 306 | `0x4ded60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 307 | `0x4ded60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 308 | `0x4ded64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4ded6c` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 310 | `0x4ded70` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 311 | `0x4ded70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000004a, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4ded70` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4ded70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4ded78` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff90, 4)` | Floating-point negation (unary minus) |
| 315 | `0x4ded7c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (stack, 0xffffffffffffff94...` | Direct function call |
| 316 | `0x4ded7c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4ded7c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4ded7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4ded90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 320 | `0x4ded94` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 321 | `0x4ded98` | **BRANCH** | `` | `(ram, 0x4dedac, 1)` | Unconditional jump to target address |
| 322 | `0x4deda0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 323 | `0x4deda4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000048f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 324 | `0x4deda4` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4deda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000497, 8), (const, 0xffff, 2)` | Store value to memory address |
| 326 | `0x4deda8` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x4dedac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4dedb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 329 | `0x4dedd0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_OR | Boolean OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 2630 | 2664 | 34 |
| local_70 | (unique, 0x1000004a, 4) | ? | — | 767 | 2539 | 1772 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 798 | 2540 | 1742 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2540 | 2540 | 0 |
| GraphType | (register, 0x4008, 1) | ? | — | 103 | 912 | 809 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 923 | 1825 | 902 |
| pNode2 | (register, 0x4018, 8) | ? | — | 648 | 2688 | 2040 |
| pNode1 | (register, 0x4010, 8) | ? | — | 646 | 2687 | 2041 |
| MinDistApart | (register, 0x5060, 4) | ? | — | 521 | 521 | 0 |
| pOrientation | (register, 0x4020, 8) | ? | — | 833 | 833 | 0 |
| bIgnoreSwitchedOff | (register, 0x4028, 1) | ? | — | 913 | 2625 | 1712 |
| CutoffDistForNodeSearch | (register, 0x5080, 4) | ? | — | 2463 | 2463 | 0 |
| bWaterNode | (register, 0x4038, 1) | ? | — | 1556 | 1556 | 0 |
| bIgnoreBetweenLevels | (register, 0x4030, 1) | ? | — | 914 | 914 | 0 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 166 | 2535 | 2369 |
| CVar1 | (unique, 0x49a00, 4) | ? | — | 346 | 2787 | 2441 |
| fVar4 | (unique, 0x10000194, 4) | ? | — | 485 | 491 | 6 |
| fVar3 | (unique, 0x1000011e, 4) | ? | — | 254 | 485 | 231 |
| uVar6 | (register, 0x4008, 8) | ? | — | 1510 | 1520 | 10 |
| uVar6 | (register, 0x4008, 8) | ? | — | 1517 | 1520 | 3 |
| uVar6 | (register, 0x4008, 8) | ? | — | 1515 | 1518 | 3 |
| uVar6 | (register, 0x4008, 8) | ? | — | 1515 | 1518 | 3 |
| uVar6 | (register, 0x4008, 8) | ? | — | 1514 | 1516 | 2 |
| uVar6 | (register, 0x4008, 8) | ? | — | 1514 | 1516 | 2 |
| uVar6 | (register, 0x4008, 8) | ? | — | 526 | 1514 | 988 |
| uVar6 | (register, 0x4008, 8) | ? | — | 912 | 1520 | 608 |
| pIVar5 | (unique, 0x100002e7, 8) | ? | — | 2634 | 2702 | 68 |
| pIVar5 | (unique, 0x10000337, 8) | ? | — | 2644 | 2702 | 58 |
| pIVar5 | (unique, 0x10000507, 8) | ? | — | 2702 | 2752 | 50 |
| uVar8 | (unique, 0x48f00, 4) | ? | — | 130 | 2410 | 2280 |
| uVar8 | (register, 0x4030, 4) | ? | — | 2411 | 2412 | 1 |
| uVar8 | (register, 0x4030, 4) | ? | — | 2410 | 2782 | 372 |
| uVar8 | (register, 0x4030, 4) | ? | — | 2410 | 2412 | 2 |
| uVar8 | (register, 0x4030, 4) | ? | — | 914 | 2412 | 1498 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 669 | 2677 | 2008 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 903 | 2403 | 1500 |
| uVar7 | (register, 0x4028, 4) | ? | — | 2405 | 2406 | 1 |
| uVar7 | (register, 0x4028, 4) | ? | — | 2404 | 2781 | 377 |
| uVar7 | (register, 0x4028, 4) | ? | — | 2404 | 2406 | 2 |
| uVar7 | (register, 0x4028, 4) | ? | — | 2403 | 2404 | 1 |
| uVar7 | (register, 0x4028, 4) | ? | — | 2402 | 2403 | 1 |
| uVar7 | (register, 0x4028, 4) | ? | — | 913 | 2406 | 1493 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 569 | 1567 | 998 |
| lVar10 | (register, 0x4040, 8) | ? | — | 569 | 2752 | 2183 |
| lVar10 | (register, 0x4040, 8) | ? | — | 53 | 1567 | 1514 |
| pCVar9 | (register, 0x4038, 8) | ? | — | 95 | 2720 | 2625 |
| uVar12 | (unique, 0x100006f3, 4) | ? | — | 2388 | 2769 | 381 |
| uVar12 | (unique, 0x100006f7, 4) | ? | — | 2388 | 2770 | 382 |
| uVar12 | (unique, 0x100006fb, 4) | ? | — | 2388 | 2771 | 383 |
| uVar12 | (unique, 0x100006ff, 4) | ? | — | 2388 | 2772 | 384 |
| uVar12 | (unique, 0x10000703, 4) | ? | — | 2388 | 2773 | 385 |
| uVar12 | (register, 0x4058, 4) | ? | — | 2387 | 2772 | 385 |
| uVar12 | (register, 0x4058, 4) | ? | — | 2386 | 2390 | 4 |
| uVar12 | (register, 0x4058, 4) | ? | — | 2385 | 2391 | 6 |
| uVar12 | (register, 0x4058, 4) | ? | — | 2384 | 2385 | 1 |
| uVar12 | (register, 0x4058, 4) | ? | — | 606 | 2391 | 1785 |
| uVar12 | (register, 0x4058, 4) | ? | — | 2386 | 2391 | 5 |
| uVar12 | (register, 0x4058, 4) | ? | — | 2387 | 2390 | 3 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 586 | 2380 | 1794 |
| uVar11 | (unique, 0x24300, 4) | ? | — | 666 | 2671 | 2005 |
| uVar11 | (register, 0x4048, 4) | ? | — | 586 | 2773 | 2187 |
| uVar11 | (register, 0x4048, 4) | ? | — | 2379 | 2380 | 1 |
| in_x18 | (unique, 0x100006b7, 8) | ? | — | 1640 | 2759 | 1119 |
| in_x18 | (unique, 0x100006bf, 8) | ? | — | 1640 | 2760 | 1120 |
| in_x18 | (unique, 0x100006c7, 8) | ? | — | 1640 | 2761 | 1121 |
| in_x18 | (unique, 0x100006cf, 8) | ? | — | 1640 | 2762 | 1122 |
| in_x18 | (unique, 0x100006d7, 8) | ? | — | 1640 | 2763 | 1123 |
| in_x18 | (register, 0x4090, 8) | ? | — | 1636 | 1646 | 10 |
| in_x18 | (register, 0x4090, 8) | ? | — | 1643 | 1646 | 3 |
| in_x18 | (register, 0x4090, 8) | ? | — | 1642 | 2762 | 1120 |
| in_x18 | (register, 0x4090, 8) | ? | — | 1641 | 1644 | 3 |
| in_x18 | (register, 0x4090, 8) | ? | — | 1641 | 1644 | 3 |
| in_x18 | (register, 0x4090, 8) | ? | — | 1640 | 1642 | 2 |
| in_x18 | (register, 0x4090, 8) | ? | — | 1646 | 1646 | 0 |
| CVar13 | (unique, 0x10000707, 4) | ? | — | 2396 | 2774 | 378 |
| CVar13 | (unique, 0x1000070b, 4) | ? | — | 2396 | 2775 | 379 |
| CVar13 | (unique, 0x1000070f, 4) | ? | — | 2396 | 2776 | 380 |
| CVar13 | (unique, 0x10000713, 4) | ? | — | 2396 | 2777 | 381 |
| CVar13 | (unique, 0x10000717, 4) | ? | — | 2396 | 2778 | 382 |
| CVar13 | (register, 0x4080, 4) | ? | — | 2395 | 2777 | 382 |
| CVar13 | (register, 0x4080, 4) | ? | — | 2394 | 2398 | 4 |
| CVar13 | (register, 0x4080, 4) | ? | — | 2393 | 2399 | 6 |
| CVar13 | (register, 0x4080, 4) | ? | — | 2393 | 2753 | 360 |
| CVar13 | (register, 0x4080, 4) | ? | — | 2393 | 2796 | 403 |
| CVar13 | (register, 0x4080, 4) | ? | — | 2394 | 2399 | 5 |
| CVar13 | (register, 0x4080, 4) | ? | — | 2395 | 2398 | 3 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 533 | 1673 | 1140 |
| lVar15 | (register, 0x40b8, 8) | ? | — | 533 | 2723 | 2190 |
| lVar15 | (register, 0x40b8, 8) | ? | — | 331 | 1673 | 1342 |
| uVar14 | (unique, 0x23700, 8) | ? | — | 551 | 1662 | 1111 |
| uVar14 | (register, 0x40a0, 8) | ? | — | 526 | 2720 | 2194 |
| uVar14 | (register, 0x40a0, 8) | ? | — | 151 | 1662 | 1511 |
| pCVar17 | (register, 0x40e0, 8) | ? | — | 376 | 2738 | 2362 |
| uVar16 | (register, 0x40d8, 8) | ? | — | 378 | 2763 | 2385 |
| fVar19 | (register, 0x5240, 4) | ? | — | 259 | 2109 | 1850 |
| fVar18 | (unique, 0x100006df, 4) | ? | — | 2374 | 2764 | 390 |
| fVar18 | (unique, 0x100006e3, 4) | ? | — | 2374 | 2765 | 391 |
| fVar18 | (unique, 0x100006e7, 4) | ? | — | 2374 | 2766 | 392 |
| fVar18 | (unique, 0x100006eb, 4) | ? | — | 2374 | 2767 | 393 |
| fVar18 | (unique, 0x100006ef, 4) | ? | — | 2374 | 2768 | 394 |
| fVar18 | (register, 0x5000, 4) | ? | — | 833 | 1768 | 935 |
| fVar18 | (register, 0x5000, 4) | ? | — | 824 | 1768 | 944 |
| fVar18 | (register, 0x5000, 4) | ? | — | 883 | 1768 | 885 |
| fVar18 | (register, 0x5000, 4) | ? | — | 804 | 819 | 15 |
| fVar18 | (register, 0x5200, 4) | ? | — | 2373 | 2767 | 394 |
| fVar18 | (register, 0x5200, 4) | ? | — | 2372 | 2426 | 54 |
| fVar18 | (register, 0x5200, 4) | ? | — | 2371 | 2378 | 7 |
| fVar18 | (register, 0x5200, 4) | ? | — | 46 | 2371 | 2325 |
| fVar18 | (register, 0x5200, 4) | ? | — | 2371 | 2463 | 92 |
| fVar18 | (register, 0x5200, 4) | ? | — | 2372 | 2378 | 6 |
| fVar18 | (register, 0x5200, 4) | ? | — | 2373 | 2377 | 4 |
| fVar21 | (register, 0x5244, 4) | ? | — | 260 | 2109 | 1849 |
| uVar20 | (register, 0x5240, 8) | ? | — | 253 | 2785 | 2532 |
| uVar20 | (register, 0x52c0, 8) | ? | — | 472 | 2790 | 2318 |
| fVar23 | (register, 0x52a0, 4) | ? | — | 486 | 2273 | 1787 |
| fVar22 | (register, 0x5260, 4) | ? | — | 305 | 2768 | 2463 |
| fVar25 | (register, 0x52a4, 4) | ? | — | 487 | 2280 | 1793 |
| dVar24 | (register, 0x52a0, 8) | ? | — | 480 | 2793 | 2313 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| GraphType | typedef UInt8 uchar | 1 |
| SearchCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pNode2 | CNodeAddress * | 1 |
| pNode1 | CNodeAddress * | 1 |
| MinDistApart | float | 1 |
| pOrientation | float * | 1 |
| bIgnoreSwitchedOff | bool | 1 |
| CutoffDistForNodeSearch | float | 1 |
| bWaterNode | bool | 1 |
| bIgnoreBetweenLevels | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4008, 8) | 0x4deccc | MULTIEQUAL@0x4deb14, SUBPIECE@0x4dece8 |
| uVar6 | (register, 0x4008, 8) | 0x4deb14 | MULTIEQUAL@0x4deb64, MULTIEQUAL@0x4deccc, MULTIEQUAL@0x4deccc |
| uVar6 | (register, 0x4008, 8) | 0x4decc0 | MULTIEQUAL@0x4deb64, MULTIEQUAL@0x4deccc |
| uVar6 | (register, 0x4008, 8) | 0x4deb64 | MULTIEQUAL@0x4dec08, MULTIEQUAL@0x4decc0, MULTIEQUAL@0x4decc0, MULTIEQUAL@0x4decc0, MUL... |
| uVar6 | (register, 0x4008, 8) | 0x4decb4 | MULTIEQUAL@0x4dec08, MULTIEQUAL@0x4decc0 |
| uVar6 | (register, 0x4008, 8) | 0x4dec08 | MULTIEQUAL@0x4decb4, MULTIEQUAL@0x4decb4, MULTIEQUAL@0x4decb4, MULTIEQUAL@0x4decb4 |
| pIVar5 | (unique, 0x10000507, 8) | 0x4deb48 | PTRADD@0x4deb34 |
| uVar8 | (register, 0x4030, 4) | 0x4deccc | MULTIEQUAL@0x4deb14 |
| uVar8 | (register, 0x4030, 4) | 0x4deb4c | CAST@0x4deb50, CAST@0x4deb60, MULTIEQUAL@0x4deccc, MULTIEQUAL@0x4deccc |
| uVar8 | (register, 0x4030, 4) | 0x4deb14 | MULTIEQUAL@0x4deb4c, MULTIEQUAL@0x4deccc |
| uVar7 | (register, 0x4028, 4) | 0x4deccc | MULTIEQUAL@0x4deb14 |
| uVar7 | (register, 0x4028, 4) | 0x4deb4c | CAST@0x4deb50, CAST@0x4deb58, MULTIEQUAL@0x4deccc, MULTIEQUAL@0x4deccc |
| uVar7 | (register, 0x4028, 4) | 0x4deb14 | MULTIEQUAL@0x4deb4c, MULTIEQUAL@0x4deccc |
| uVar7 | (register, 0x4028, 4) | 0x4deb48 | MULTIEQUAL@0x4deb4c |
| lVar10 | (register, 0x4040, 8) | 0x4deb14 | PTRADD@0x4deb18, PTRADD@0x4deb40, PTRADD@0x4deb34, PTRADD@0x4deb5c, INT_ADD@0x4deccc |
| uVar12 | (register, 0x4058, 4) | 0x4dec08 | COPY@0x4dec14, COPY@0x4dec44, COPY@0x4dec50, COPY@0x4dec9c |
| uVar12 | (register, 0x4058, 4) | 0x4deb64 | MULTIEQUAL@0x4dec08, MULTIEQUAL@0x4decc0, MULTIEQUAL@0x4decc0, MULTIEQUAL@0x4decc0, MUL... |
| uVar12 | (register, 0x4058, 4) | 0x4deb14 | MULTIEQUAL@0x4deb64, MULTIEQUAL@0x4deccc, MULTIEQUAL@0x4deccc |
| uVar12 | (register, 0x4058, 4) | 0x4deccc | MULTIEQUAL@0x4deb14, INT_AND@0x4dece4, INT_AND@0x4dece8 |
| uVar12 | (register, 0x4058, 4) | 0x4decc0 | MULTIEQUAL@0x4deb64, MULTIEQUAL@0x4deccc |
| uVar12 | (register, 0x4058, 4) | 0x4decb4 | MULTIEQUAL@0x4dec08, MULTIEQUAL@0x4decc0 |
| uVar11 | (register, 0x4048, 4) | 0x4deb14 | COPY@0x4decb0, INT_ADD@0x4decd4 |
| in_x18 | (register, 0x4090, 8) | 0x4deccc | MULTIEQUAL@0x4deb14, SUBPIECE@0x4decf0 |
| in_x18 | (register, 0x4090, 8) | 0x4deb14 | MULTIEQUAL@0x4deb64, MULTIEQUAL@0x4deccc, MULTIEQUAL@0x4deccc |
| in_x18 | (register, 0x4090, 8) | 0x4dec08 | COPY@0x4dec14, COPY@0x4dec44, COPY@0x4dec50, COPY@0x4dec9c |
| in_x18 | (register, 0x4090, 8) | 0x4decc0 | MULTIEQUAL@0x4deb64, MULTIEQUAL@0x4deccc |
| in_x18 | (register, 0x4090, 8) | 0x4deb64 | MULTIEQUAL@0x4dec08, MULTIEQUAL@0x4decc0, MULTIEQUAL@0x4decc0, MULTIEQUAL@0x4decc0, MUL... |
| in_x18 | (register, 0x4090, 8) | 0x4decb4 | MULTIEQUAL@0x4dec08, MULTIEQUAL@0x4decc0 |
| CVar13 | (register, 0x4080, 4) | 0x4dec08 | COPY@0x4dec14, COPY@0x4dec44, COPY@0x4dec50, COPY@0x4dec9c |
| CVar13 | (register, 0x4080, 4) | 0x4deb64 | MULTIEQUAL@0x4dec08, MULTIEQUAL@0x4decc0, MULTIEQUAL@0x4decc0, MULTIEQUAL@0x4decc0, MUL... |
| CVar13 | (register, 0x4080, 4) | 0x4deb14 | MULTIEQUAL@0x4deb64, MULTIEQUAL@0x4deccc, MULTIEQUAL@0x4deccc |
| CVar13 | (register, 0x4080, 4) | 0x4deccc | MULTIEQUAL@0x4deb14, CAST@0x4decec, CAST@0x4decf0 |
| CVar13 | (register, 0x4080, 4) | 0x4decc0 | MULTIEQUAL@0x4deb64, MULTIEQUAL@0x4deccc |
| CVar13 | (register, 0x4080, 4) | 0x4decb4 | MULTIEQUAL@0x4dec08, MULTIEQUAL@0x4decc0 |
| lVar15 | (register, 0x40b8, 8) | 0x4dec08 | INT_ADD@0x4dec08, INT_ADD@0x4decb4 |
| uVar14 | (register, 0x40a0, 8) | 0x4deb64 | PTRADD@0x4deb6c, PTRADD@0x4deb94, PTRADD@0x4deb98, PTRADD@0x4deb9c, PTRADD@0x4debf8, IN... |
| fVar18 | (register, 0x5000, 4) | 0x4dedac | STORE@0x4dedb0 |
| fVar18 | (register, 0x5200, 4) | 0x4dec08 | COPY@0x4dec14, COPY@0x4dec44, COPY@0x4dec50, COPY@0x4dec9c |
| fVar18 | (register, 0x5200, 4) | 0x4deb64 | FLOAT_LESS@0x4debe0, MULTIEQUAL@0x4dec08, MULTIEQUAL@0x4decc0, MULTIEQUAL@0x4decc0, MUL... |
| fVar18 | (register, 0x5200, 4) | 0x4deb14 | MULTIEQUAL@0x4deb64, MULTIEQUAL@0x4deccc, MULTIEQUAL@0x4deccc |
| fVar18 | (register, 0x5200, 4) | 0x4deccc | MULTIEQUAL@0x4deb14, FLOAT_LESSEQUAL@0x4decdc |
| fVar18 | (register, 0x5200, 4) | 0x4decc0 | MULTIEQUAL@0x4deb64, MULTIEQUAL@0x4deccc |
| fVar18 | (register, 0x5200, 4) | 0x4decb4 | MULTIEQUAL@0x4dec08, MULTIEQUAL@0x4decc0 |

### SSA Def-Use Graph

Nodes: 118 | Edges: 354

## Decompiler AST

Nodes: 687 | Edges: 686

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4deab0 | — |
| block_1 | BlockNode | B1 | 0x4deb14 | — |
| block_2 | BlockNode | B2 | 0x4deb20 | — |
| block_3 | BlockNode | B3 | 0x4deb3c | — |
| block_4 | BlockNode | B4 | 0x4deb28 | — |
| block_5 | BlockNode | B5 | 0x4deb2c | — |
| block_6 | BlockNode | B6 | 0x4deb48 | — |
| block_7 | BlockNode | B7 | 0x4deb4c | — |
| block_8 | BlockNode | B8 | 0x4deb54 | — |
| block_9 | BlockNode | B9 | 0x4deb64 | — |
| block_10 | BlockNode | B10 | 0x4deb84 | — |
| block_11 | BlockNode | B11 | 0x4deb90 | — |
| block_12 | BlockNode | B12 | 0x4debe8 | — |
| block_13 | BlockNode | B13 | 0x4debf0 | — |
| block_14 | BlockNode | B14 | 0x4dec08 | — |
| block_15 | BlockNode | B15 | 0x4dec18 | — |
| block_16 | BlockNode | B16 | 0x4dec48 | — |
| block_17 | BlockNode | B17 | 0x4dec54 | — |
| block_18 | BlockNode | B18 | 0x4deca0 | — |
| block_19 | BlockNode | B19 | 0x4decb4 | — |
| block_20 | BlockNode | B20 | 0x4decc0 | — |
| block_21 | BlockNode | B21 | 0x4deccc | — |
| block_22 | BlockNode | B22 | 0x4decdc | — |
| block_23 | BlockNode | B23 | 0x4ded9c | — |
| block_24 | BlockNode | B24 | 0x4dece4 | — |
| block_25 | BlockNode | B25 | 0x4dedac | — |
| stmt_0 | StmtNode | assignment | 0x4deab0 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x4deab0 | 1 |
| expr_3 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4deab0 | 2 |
| expr_5 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4deab0 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dead4 | 4 |
| expr_9 | ExprNode | (register, 0x5200, 4) (const, 0x461c4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4deadc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4deae0 | 6 |
| expr_13 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4deae4 | 7 |
| expr_15 | ExprNode | (register, 0x4038, 3) (register, 0x4038, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x4deae4 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 3) (register, 0x4038, 3), (const, 0x1, 3) | — | — |
| stmt_18 | StmtNode | assignment | 0x4deae8 | 9 |
| expr_19 | ExprNode | (unique, 0x3f800, 1) (register, 0x4028, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4deaec | 10 |
| expr_21 | ExprNode | (register, 0x4058, 4) (const, 0xffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4deb10 | 11 |
| expr_23 | ExprNode | (register, 0x4080, 4) (register, 0x4082, 2), (register, 0x4080, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4deb10 | 12 |
| expr_25 | ExprNode | (register, 0x4080, 2) (const, 0xffff, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x4deb10 | 13 |
| expr_27 | ExprNode | (register, 0x4082, 2) (const, 0x0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x4deb14 | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4deb14 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4deb14 | 16 |
| expr_33 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (register, 0x4090, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4deb14 | 17 |
| expr_35 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4deb14 | 18 |
| expr_37 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4deb14 | 19 |
| expr_39 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4deb14 | 20 |
| expr_41 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4deb14 | 21 |
| expr_43 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (register, 0x4028, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4deb14 | 22 |
| expr_45 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 4), (register, 0x4030, 4) | — | — |
| stmt_46 | StmtNode | load | 0x4deb18 | 23 |
| expr_47 | ExprNode | (register, 0x4038, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4deb18 | 24 |
| expr_49 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4deb18 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c7, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x4deb1c | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4038, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4deb1c | 27 |
| expr_55 | ExprNode | None (ram, 0x4deccc, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4deb20 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x4deb24 | 29 |
| expr_59 | ExprNode | None (ram, 0x4deb3c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4deb28 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x4deb28 | 31 |
| expr_63 | ExprNode | None (ram, 0x4deb4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4deb30 | 32 |
| expr_65 | ExprNode | (register, 0x4028, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4deb34 | 33 |
| expr_67 | ExprNode | (unique, 0x100002e7, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4deb34 | 34 |
| expr_69 | ExprNode | (register, 0x4030, 8) (unique, 0x10000507, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_70 | StmtNode | branch | 0x4deb38 | 35 |
| expr_71 | ExprNode | None (ram, 0x4deb48, 1) | — | — |
| stmt_72 | StmtNode | load | 0x4deb40 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4deb40 | 37 |
| expr_75 | ExprNode | (unique, 0x1000031f, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4deb40 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000031f, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x4deb44 | 39 |
| expr_79 | ExprNode | (unique, 0x10000337, 8) (register, 0x4000, 8), (const, 0x1fc8, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4deb48 | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4030, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4deb48 | 41 |
| expr_83 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (unique, 0x48f00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4deb48 | 42 |
| expr_85 | ExprNode | (unique, 0x10000507, 8) (unique, 0x100002e7, 8), (unique, 0x10000337, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4deb4c | 43 |
| expr_87 | ExprNode | (register, 0x4028, 4) (register, 0x4028, 4), (register, 0x4028, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4deb4c | 44 |
| expr_89 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 4), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4deb50 | 45 |
| expr_91 | ExprNode | (unique, 0x2200, 1) (unique, 0x1000071b, 4), (unique, 0x1000071f, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4deb50 | 46 |
| expr_93 | ExprNode | None (ram, 0x4deccc, 1), (unique, 0x2200, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4deb50 | 47 |
| expr_95 | ExprNode | (unique, 0x1000071b, 4) (register, 0x4028, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4deb50 | 48 |
| expr_97 | ExprNode | (unique, 0x1000071f, 4) (register, 0x4030, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4deb58 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000723, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4deb58 | 50 |
| expr_101 | ExprNode | (unique, 0x10000723, 4) (register, 0x4028, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4deb5c | 51 |
| expr_103 | ExprNode | (unique, 0x10000357, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4deb5c | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000357, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_106 | StmtNode | assignment | 0x4deb60 | 53 |
| expr_107 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000727, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4deb60 | 54 |
| expr_109 | ExprNode | (unique, 0x10000727, 4) (register, 0x4030, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4deb64 | 55 |
| expr_111 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4deb64 | 56 |
| expr_113 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (register, 0x4090, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4deb64 | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4deb64 | 58 |
| expr_117 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4deb64 | 59 |
| expr_119 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4deb64 | 60 |
| expr_121 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4) | — | — |
| stmt_122 | StmtNode | load | 0x4deb6c | 61 |
| expr_123 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000072b, 8) | — | — |
| stmt_124 | StmtNode | load | 0x4deb6c | 62 |
| expr_125 | ExprNode | (unique, 0x1000027d, 3) (const, 0x1b1, 4), (unique, 0x10000733, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4deb6c | 63 |
| expr_127 | ExprNode | (unique, 0x1000051f, 8) (register, 0x4038, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_128 | StmtNode | assignment | 0x4deb6c | 64 |
| expr_129 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000051f, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4deb6c | 65 |
| expr_131 | ExprNode | (unique, 0x1000072b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4deb6c | 66 |
| expr_133 | ExprNode | (unique, 0x10000733, 8) (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4deb70 | 67 |
| expr_135 | ExprNode | (register, 0x40b8, 4) (unique, 0x4a500, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x4deb74 | 68 |
| expr_137 | ExprNode | (unique, 0x1000021f, 1) (unique, 0x1000028c, 2), (const, 0x0, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x4deb74 | 69 |
| expr_139 | ExprNode | (unique, 0x1000028c, 2) (unique, 0x4a500, 2), (const, 0x20, 2) | — | — |
| stmt_140 | StmtNode | branch | 0x4deb80 | 70 |
| expr_141 | ExprNode | None (ram, 0x4decc0, 1), (unique, 0x10000295, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x4deb80 | 71 |
| expr_143 | ExprNode | (unique, 0x10000295, 1) (unique, 0x1000021f, 1), (unique, 0x3f800, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4deb84 | 72 |
| expr_145 | ExprNode | (unique, 0x10000280, 3) (unique, 0x1000027d, 3), (const, 0x7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4deb84 | 73 |
| expr_147 | ExprNode | (unique, 0x100002ab, 3) (unique, 0x10000280, 3), (const, 0x1, 3) | — | — |
| stmt_148 | StmtNode | assignment | 0x4deb88 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 3), (unique, 0x100002ab, 3) | — | — |
| stmt_150 | StmtNode | branch | 0x4deb8c | 75 |
| expr_151 | ExprNode | None (ram, 0x4decc0, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x4deb94 | 76 |
| expr_153 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4deb94 | 77 |
| expr_155 | ExprNode | (unique, 0x1000055f, 8) (register, 0x4038, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_156 | StmtNode | assignment | 0x4deb94 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000055f, 8), (const, 0x12, 8) | — | — |
| stmt_158 | StmtNode | load | 0x4deb98 | 79 |
| expr_159 | ExprNode | (register, 0x5220, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4deb98 | 80 |
| expr_161 | ExprNode | (unique, 0x1000056f, 8) (register, 0x4038, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_162 | StmtNode | assignment | 0x4deb98 | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000056f, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4deb9c | 82 |
| expr_165 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4deb9c | 83 |
| expr_167 | ExprNode | (unique, 0x1000057f, 8) (register, 0x4038, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_168 | StmtNode | assignment | 0x4deb9c | 84 |
| expr_169 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000057f, 8), (const, 0x14, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4deba0 | 85 |
| expr_171 | ExprNode | (register, 0x40c8, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x4deba8 | 86 |
| expr_173 | ExprNode | (register, 0x40c0, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_174 | StmtNode | assignment | 0x4deba8 | 87 |
| expr_175 | ExprNode | (register, 0x5240, 8) (register, 0x40c0, 4), (register, 0x40c8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4debac | 88 |
| expr_177 | ExprNode | (unique, 0x1000011a, 4) (unique, 0x100000fa, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4debac | 89 |
| expr_179 | ExprNode | (unique, 0x100000fa, 4) (register, 0x5220, 2) | — | — |
| stmt_180 | StmtNode | call | 0x4debb0 | 90 |
| expr_181 | ExprNode | (register, 0x5240, 8) (const, 0xc8, 4), (register, 0x5240, 8), (const, 0x4, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4debb4 | 91 |
| expr_183 | ExprNode | (unique, 0x1000011e, 4) (unique, 0x1000011a, 4), (const, 0x3e000000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4debb8 | 92 |
| expr_185 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (const, 0x3e000000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4debb8 | 93 |
| expr_187 | ExprNode | (register, 0x5244, 4) (register, 0x5244, 4), (const, 0x3e000000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4debb8 | 94 |
| expr_189 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 8), (const, 0x0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4debb8 | 95 |
| expr_191 | ExprNode | (register, 0x5244, 4) (unique, 0x1000069f, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4debb8 | 96 |
| expr_193 | ExprNode | (register, 0x5240, 8) (register, 0x5244, 4), (register, 0x5240, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4debb8 | 97 |
| expr_195 | ExprNode | (unique, 0x1000069f, 8) (unique, 0x1000073b, 8), (const, 0x20, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4debb8 | 98 |
| expr_197 | ExprNode | (unique, 0x1000073b, 8) (register, 0x5240, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4debbc | 99 |
| expr_199 | ExprNode | (register, 0x5260, 4) (unique, 0x1000011e, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4debc0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000178, 4) (register, 0x5240, 4), (unique, 0x1000001a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4debc0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000001a, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4debc4 | 102 |
| expr_205 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4debc8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000017c, 4) (unique, 0x10000178, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4debcc | 104 |
| expr_209 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x1000017c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4debd4 | 105 |
| expr_211 | ExprNode | (unique, 0x10000184, 4) (register, 0x5244, 4), (unique, 0x1000005c, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4debd4 | 106 |
| expr_213 | ExprNode | (unique, 0x1000005c, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4debd8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000188, 4) (unique, 0x10000184, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4debdc | 108 |
| expr_217 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000188, 4), (const, 0x40400000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4debdc | 109 |
| expr_219 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4debe0 | 110 |
| expr_221 | ExprNode | (register, 0x100, 1) (register, 0x5260, 4), (register, 0x5200, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x4debe4 | 111 |
| expr_223 | ExprNode | None (ram, 0x4decc0, 1), (register, 0x100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4debe8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000023a, 4) (register, 0x40b8, 4), (const, 0xf, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4debe8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000290, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x4debec | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000290, 2), (const, 0x0, 2) | — | — |
| stmt_230 | StmtNode | branch | 0x4debec | 115 |
| expr_231 | ExprNode | None (ram, 0x4decc0, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | load | 0x4debf4 | 116 |
| expr_233 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_234 | StmtNode | load | 0x4debf8 | 117 |
| expr_235 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4debf8 | 118 |
| expr_237 | ExprNode | (register, 0x40d0, 8) (unique, 0x4c100, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x4debf8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000597, 8) (register, 0x4038, 8), (register, 0x40a0, 8), (const,... | — | — |
| stmt_240 | StmtNode | assignment | 0x4debf8 | 120 |
| expr_241 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000597, 8), (const, 0x18, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4debfc | 121 |
| expr_243 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4dec00 | 122 |
| expr_245 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000023a, 4) | — | — |
| stmt_246 | StmtNode | load | 0x4dec08 | 123 |
| expr_247 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4dec08 | 124 |
| expr_249 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4dec08 | 125 |
| expr_251 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (register, 0x4090, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4dec08 | 126 |
| expr_253 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4dec08 | 127 |
| expr_255 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4dec08 | 128 |
| expr_257 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4dec08 | 129 |
| expr_259 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4dec08 | 130 |
| expr_261 | ExprNode | (unique, 0x100005af, 8) (register, 0x40d0, 8), (register, 0x40b8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4dec08 | 131 |
| expr_263 | ExprNode | (unique, 0xe300, 8) (register, 0x40c8, 8), (unique, 0x100005af, 8), (const, 0... | — | — |
| stmt_264 | StmtNode | assignment | 0x4dec0c | 132 |
| expr_265 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x4dec0c | 133 |
| expr_267 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | load | 0x4dec10 | 134 |
| expr_269 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4dec10 | 135 |
| expr_271 | ExprNode | (unique, 0x10000377, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4dec10 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000377, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_274 | StmtNode | assignment | 0x4dec14 | 137 |
| expr_275 | ExprNode | (unique, 0x31600, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x4dec14 | 138 |
| expr_277 | ExprNode | None (ram, 0x4decb4, 1), (unique, 0x31600, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4dec14 | 139 |
| expr_279 | ExprNode | (unique, 0x100006b7, 8) (register, 0x4090, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4dec14 | 140 |
| expr_281 | ExprNode | (unique, 0x100006df, 4) (register, 0x5200, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4dec14 | 141 |
| expr_283 | ExprNode | (unique, 0x100006f3, 4) (register, 0x4058, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4dec14 | 142 |
| expr_285 | ExprNode | (unique, 0x10000707, 4) (register, 0x4080, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4dec18 | 143 |
| expr_287 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000743, 4), (const, 0xffff, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4dec18 | 144 |
| expr_289 | ExprNode | (unique, 0x10000743, 4) (unique, 0x49a00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4dec1c | 145 |
| expr_291 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_292 | StmtNode | load | 0x4dec20 | 146 |
| expr_293 | ExprNode | (register, 0x40e0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4dec20 | 147 |
| expr_295 | ExprNode | (unique, 0x10000397, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4dec20 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000397, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_298 | StmtNode | assignment | 0x4dec24 | 149 |
| expr_299 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000747, 4), (const, 0x10, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4dec24 | 150 |
| expr_301 | ExprNode | (register, 0x40d8, 8) (unique, 0x50c00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4dec24 | 151 |
| expr_303 | ExprNode | (unique, 0x10000747, 4) (unique, 0x49a00, 4) | — | — |
| stmt_304 | StmtNode | load | 0x4dec30 | 152 |
| expr_305 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000074b, 8) | — | — |
| stmt_306 | StmtNode | load | 0x4dec30 | 153 |
| expr_307 | ExprNode | (unique, 0x10000286, 3) (const, 0x1b1, 4), (unique, 0x10000753, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4dec30 | 154 |
| expr_309 | ExprNode | (unique, 0x100005c7, 8) (register, 0x40e0, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_310 | StmtNode | assignment | 0x4dec30 | 155 |
| expr_311 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005c7, 8), (const, 0x20, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4dec30 | 156 |
| expr_313 | ExprNode | (unique, 0x1000074b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4dec30 | 157 |
| expr_315 | ExprNode | (unique, 0x10000753, 8) (unique, 0xbe00, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4dec38 | 158 |
| expr_317 | ExprNode | (unique, 0x10000253, 1) (unique, 0x1000028e, 2), (const, 0x0, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x4dec38 | 159 |
| expr_319 | ExprNode | (unique, 0x1000028e, 2) (unique, 0x4a500, 2), (const, 0x20, 2) | — | — |
| stmt_320 | StmtNode | branch | 0x4dec44 | 160 |
| expr_321 | ExprNode | None (ram, 0x4decb4, 1), (unique, 0x1000029f, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4dec44 | 161 |
| expr_323 | ExprNode | (unique, 0x1000029f, 1) (unique, 0x10000253, 1), (unique, 0x3f800, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4dec44 | 162 |
| expr_325 | ExprNode | (unique, 0x100006bf, 8) (register, 0x4090, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4dec44 | 163 |
| expr_327 | ExprNode | (unique, 0x100006e3, 4) (register, 0x5200, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4dec44 | 164 |
| expr_329 | ExprNode | (unique, 0x100006f7, 4) (register, 0x4058, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4dec44 | 165 |
| expr_331 | ExprNode | (unique, 0x1000070b, 4) (register, 0x4080, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4dec48 | 166 |
| expr_333 | ExprNode | (unique, 0x10000289, 3) (unique, 0x10000286, 3), (const, 0x7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4dec48 | 167 |
| expr_335 | ExprNode | (unique, 0x100002b1, 3) (unique, 0x10000289, 3), (const, 0x1, 3) | — | — |
| stmt_336 | StmtNode | assignment | 0x4dec4c | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 3), (unique, 0x100002b1, 3) | — | — |
| stmt_338 | StmtNode | branch | 0x4dec50 | 169 |
| expr_339 | ExprNode | None (ram, 0x4decb4, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4dec50 | 170 |
| expr_341 | ExprNode | (unique, 0x100006c7, 8) (register, 0x4090, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4dec50 | 171 |
| expr_343 | ExprNode | (unique, 0x100006e7, 4) (register, 0x5200, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4dec50 | 172 |
| expr_345 | ExprNode | (unique, 0x100006fb, 4) (register, 0x4058, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4dec50 | 173 |
| expr_347 | ExprNode | (unique, 0x1000070f, 4) (register, 0x4080, 4) | — | — |
| stmt_348 | StmtNode | load | 0x4dec58 | 174 |
| expr_349 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4dec58 | 175 |
| expr_351 | ExprNode | (unique, 0x10000607, 8) (register, 0x40e0, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_352 | StmtNode | assignment | 0x4dec58 | 176 |
| expr_353 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000607, 8), (const, 0x12, 8) | — | — |
| stmt_354 | StmtNode | load | 0x4dec5c | 177 |
| expr_355 | ExprNode | (register, 0x5280, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4dec5c | 178 |
| expr_357 | ExprNode | (unique, 0x10000617, 8) (register, 0x40e0, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_358 | StmtNode | assignment | 0x4dec5c | 179 |
| expr_359 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000617, 8), (const, 0x10, 8) | — | — |
| stmt_360 | StmtNode | load | 0x4dec60 | 180 |
| expr_361 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4dec60 | 181 |
| expr_363 | ExprNode | (unique, 0x10000627, 8) (register, 0x40e0, 8), (register, 0x40d8, 8), (const,... | — | — |
| stmt_364 | StmtNode | assignment | 0x4dec60 | 182 |
| expr_365 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000627, 8), (const, 0x14, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4dec68 | 183 |
| expr_367 | ExprNode | (register, 0x40e0, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x4dec70 | 184 |
| expr_369 | ExprNode | (register, 0x4098, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x4dec70 | 185 |
| expr_371 | ExprNode | (register, 0x52c0, 8) (register, 0x4098, 4), (register, 0x40e0, 4) | — | — |
| stmt_372 | StmtNode | call | 0x4dec74 | 186 |
| expr_373 | ExprNode | (register, 0x52c0, 8) (const, 0xc8, 4), (register, 0x52c0, 8), (const, 0x4, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4dec78 | 187 |
| expr_375 | ExprNode | (unique, 0x10000190, 4) (unique, 0x10000144, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4dec78 | 188 |
| expr_377 | ExprNode | (unique, 0x10000144, 4) (register, 0x5280, 2) | — | — |
| stmt_378 | StmtNode | assignment | 0x4dec7c | 189 |
| expr_379 | ExprNode | (register, 0x4800, 4) (register, 0x52c0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4dec7c | 190 |
| expr_381 | ExprNode | (register, 0x4804, 4) (register, 0x52c4, 4), (const, 0x3e000000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4dec7c | 191 |
| expr_383 | ExprNode | (register, 0x52a0, 8) (unique, 0x10000763, 8), (unique, 0x1000076b, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4dec7c | 192 |
| expr_385 | ExprNode | (register, 0x4800, 8) (register, 0x4804, 4), (register, 0x4800, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4dec7c | 193 |
| expr_387 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4dec7c | 194 |
| expr_389 | ExprNode | (register, 0x52c4, 4) (unique, 0x100006a7, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4dec7c | 195 |
| expr_391 | ExprNode | (unique, 0x100006a7, 8) (unique, 0x1000075b, 8), (const, 0x20, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4dec7c | 196 |
| expr_393 | ExprNode | (unique, 0x1000075b, 8) (register, 0x52c0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4dec7c | 197 |
| expr_395 | ExprNode | (unique, 0x10000763, 8) (register, 0x5240, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4dec7c | 198 |
| expr_397 | ExprNode | (unique, 0x1000076b, 8) (register, 0x4800, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4dec80 | 199 |
| expr_399 | ExprNode | (unique, 0x190f00, 4) (unique, 0x10000190, 4), (const, 0x3e000000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4dec80 | 200 |
| expr_401 | ExprNode | (unique, 0x10000194, 4) (unique, 0x1000011e, 4), (unique, 0x190f00, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4dec84 | 201 |
| expr_403 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x52a0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4dec84 | 202 |
| expr_405 | ExprNode | (register, 0x52a4, 4) (register, 0x52a4, 4), (register, 0x52a4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4dec84 | 203 |
| expr_407 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4dec84 | 204 |
| expr_409 | ExprNode | (register, 0x52a4, 4) (unique, 0x100006af, 8), (const, 0x0, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4dec84 | 205 |
| expr_411 | ExprNode | (unique, 0x100006af, 8) (unique, 0x10000773, 8), (const, 0x20, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4dec84 | 206 |
| expr_413 | ExprNode | (unique, 0x10000773, 8) (register, 0x52a0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4dec88 | 207 |
| expr_415 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000194, 4), (unique, 0x10000194, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4dec88 | 208 |
| expr_417 | ExprNode | (unique, 0x10000198, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4dec90 | 209 |
| expr_419 | ExprNode | (unique, 0x1000019c, 4) (unique, 0x10000198, 4), (register, 0x52a4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4dec94 | 210 |
| expr_421 | ExprNode | (unique, 0x100001a0, 4) (unique, 0x1000019c, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4dec9c | 211 |
| expr_423 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (unique, 0x100001a0, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x4dec9c | 212 |
| expr_425 | ExprNode | None (ram, 0x4decb4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x4dec9c | 213 |
| expr_427 | ExprNode | (unique, 0x100006cf, 8) (register, 0x4090, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4dec9c | 214 |
| expr_429 | ExprNode | (unique, 0x100006eb, 4) (register, 0x5200, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4dec9c | 215 |
| expr_431 | ExprNode | (unique, 0x100006ff, 4) (register, 0x4058, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4dec9c | 216 |
| expr_433 | ExprNode | (unique, 0x10000713, 4) (register, 0x4080, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4decac | 217 |
| expr_435 | ExprNode | (register, 0x4008, 8) (register, 0x40a0, 8), (const, 0xffffffff, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4decb0 | 218 |
| expr_437 | ExprNode | (unique, 0x100006d7, 8) (register, 0x40d8, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4decb0 | 219 |
| expr_439 | ExprNode | (unique, 0x100006ef, 4) (register, 0x5260, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4decb0 | 220 |
| expr_441 | ExprNode | (unique, 0x10000703, 4) (register, 0x4048, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4decb0 | 221 |
| expr_443 | ExprNode | (unique, 0x10000717, 4) (unique, 0x49a00, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4decb4 | 222 |
| expr_445 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4decb4 | 223 |
| expr_447 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_448 | StmtNode | assignment | 0x4decb4 | 224 |
| expr_449 | ExprNode | (register, 0x4090, 8) (unique, 0x100006b7, 8), (unique, 0x100006bf, 8), (uniq... | — | — |
| stmt_450 | StmtNode | assignment | 0x4decb4 | 225 |
| expr_451 | ExprNode | (register, 0x5200, 4) (unique, 0x100006df, 4), (unique, 0x100006e3, 4), (uniq... | — | — |
| stmt_452 | StmtNode | assignment | 0x4decb4 | 226 |
| expr_453 | ExprNode | (register, 0x4058, 4) (unique, 0x100006f3, 4), (unique, 0x100006f7, 4), (uniq... | — | — |
| stmt_454 | StmtNode | assignment | 0x4decb4 | 227 |
| expr_455 | ExprNode | (register, 0x4080, 4) (unique, 0x10000707, 4), (unique, 0x1000070b, 4), (uniq... | — | — |
| stmt_456 | StmtNode | assignment | 0x4decbc | 228 |
| expr_457 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x1000077b, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x4decbc | 229 |
| expr_459 | ExprNode | None (ram, 0x4dec08, 1), (unique, 0x2400, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x4decbc | 230 |
| expr_461 | ExprNode | (unique, 0x1000077b, 8) (register, 0x40c0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4decc0 | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x4decc0 | 232 |
| expr_465 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_466 | StmtNode | assignment | 0x4decc0 | 233 |
| expr_467 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (register, 0x4090, 8), (register... | — | — |
| stmt_468 | StmtNode | assignment | 0x4decc0 | 234 |
| expr_469 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5200, 4), (register... | — | — |
| stmt_470 | StmtNode | assignment | 0x4decc0 | 235 |
| expr_471 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (register... | — | — |
| stmt_472 | StmtNode | assignment | 0x4decc0 | 236 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4deab0 | (register, 0x4008, 8) = int_zext((register, 0x4008, 1)) | (register, 0x4008, 8) | (register, 0x4008, 1) | inferred |
| 1 | 0x4deab0 | (register, 0x4028, 4) = int_zext((register, 0x4028, 1)) | (register, 0x4028, 4) | (register, 0x4028, 1) | inferred |
| 2 | 0x4deab0 | (register, 0x4030, 4) = int_zext((register, 0x4030, 1)) | (register, 0x4030, 4) | (register, 0x4030, 1) | inferred |
| 3 | 0x4deab0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x4dead4 | (register, 0x5200, 4) = copy((const, 0x461c4000, 4)) | (register, 0x5200, 4) | (const, 0x461c4000, 4) | inferred |
| 5 | 0x4deadc | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x4deae0 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x4deae4 | (register, 0x4038, 3) = int_zext((register, 0x4038, 1)) | (register, 0x4038, 3) | (register, 0x4038, 1) | inferred |
| 8 | 0x4deae4 | (unique, 0x24300, 3) = int_and((register, 0x4038, 3), (const, 0x1, 3)) | (unique, 0x24300, 3) | (register, 0x4038, 3), (const, 0x1, 3) | inferred |
| 9 | 0x4deae8 | (unique, 0x3f800, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x3f800, 1) | (register, 0x4028, 1) | inferred |
| 10 | 0x4deaec | (register, 0x4058, 4) = copy((const, 0xffff, 4)) | (register, 0x4058, 4) | (const, 0xffff, 4) | inferred |
| 11 | 0x4deb10 | (register, 0x4080, 4) = piece((register, 0x4082, 2), (register, 0x4080, 2)) | (register, 0x4080, 4) | (register, 0x4082, 2), (register, 0x4080, 2) | inferred |
| 12 | 0x4deb10 | (register, 0x4080, 2) = copy((const, 0xffff, 2)) | (register, 0x4080, 2) | (const, 0xffff, 2) | inferred |
| 13 | 0x4deb10 | (register, 0x4082, 2) = copy((const, 0x0, 2)) | (register, 0x4082, 2) | (const, 0x0, 2) | inferred |
| 14 | 0x4deb14 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x4deb14 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x4deb14 | (register, 0x4090, 8) = phi((register, 0x4090, 8), (register, 0x4090, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (register, 0x4090, 8) | inferred |
| 17 | 0x4deb14 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 18 | 0x4deb14 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 19 | 0x4deb14 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 20 | 0x4deb14 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4) | inferred |
| 21 | 0x4deb14 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 22 | 0x4deb14 | (register, 0x4030, 4) = phi((register, 0x4030, 4), (register, 0x4030, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (register, 0x4030, 4) | inferred |
| 23 | 0x4deb18 | (register, 0x4038, 8) = *((const, 0x1b1, 4)) | (register, 0x4038, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x4deb18 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 25 | 0x4deb18 | (unique, 0xc200, 8) = ptradd((unique, 0x100002c7, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c7, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4deb1c | (unique, 0x31600, 1) = int_notequal((register, 0x4038, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4038, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4deb1c | if ((unique, 0x31600, 1)) goto (ram, 0x4deccc, 1) |  | (ram, 0x4deccc, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x4deb20 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x1, 1) | inferred |
| 29 | 0x4deb24 | if ((register, 0x108, 1)) goto (ram, 0x4deb3c, 1) |  | (ram, 0x4deb3c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4deb28 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 31 | 0x4deb28 | if ((unique, 0x31300, 1)) goto (ram, 0x4deb4c, 1) |  | (ram, 0x4deb4c, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x4deb30 | (register, 0x4028, 4) = copy((const, 0x0, 4)) | (register, 0x4028, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x4deb34 | (unique, 0x100002e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 34 | 0x4deb34 | (register, 0x4030, 8) = ptradd((unique, 0x10000507, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4030, 8) | (unique, 0x10000507, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 35 | 0x4deb38 | branch((ram, 0x4deb48, 1)) |  | (ram, 0x4deb48, 1) | inferred |
| 36 | 0x4deb40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x4deb40 | (unique, 0x1000031f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 38 | 0x4deb40 | (unique, 0xc000, 8) = ptradd((unique, 0x1000031f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 39 | 0x4deb44 | (unique, 0x10000337, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc8, 8)) | (unique, 0x10000337, 8) | (register, 0x4000, 8), (const, 0x1fc8, 8) | inferred |
| 40 | 0x4deb48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4030, 8) | exact |
| 41 | 0x4deb48 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (unique, 0x48f00, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (unique, 0x48f00, 4) | inferred |
| 42 | 0x4deb48 | (unique, 0x10000507, 8) = phi((unique, 0x100002e7, 8), (unique, 0x10000337, 8)) | (unique, 0x10000507, 8) | (unique, 0x100002e7, 8), (unique, 0x10000337, 8) | inferred |
| 43 | 0x4deb4c | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 44 | 0x4deb4c | (register, 0x4030, 4) = phi((register, 0x4030, 4), (unique, 0x48f00, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (unique, 0x48f00, 4) | inferred |
| 45 | 0x4deb50 | (unique, 0x2200, 1) = int_sless((unique, 0x1000071b, 4), (unique, 0x1000071f, 4)) | (unique, 0x2200, 1) | (unique, 0x1000071b, 4), (unique, 0x1000071f, 4) | inferred |
| 46 | 0x4deb50 | if ((unique, 0x2200, 1)) goto (ram, 0x4deccc, 1) |  | (ram, 0x4deccc, 1), (unique, 0x2200, 1) | inferred |
| 47 | 0x4deb50 | (unique, 0x1000071b, 4) = cast((register, 0x4028, 4)) | (unique, 0x1000071b, 4) | (register, 0x4028, 4) | inferred |
| 48 | 0x4deb50 | (unique, 0x1000071f, 4) = cast((register, 0x4030, 4)) | (unique, 0x1000071f, 4) | (register, 0x4030, 4) | inferred |
| 49 | 0x4deb58 | (register, 0x40a0, 8) = int_sext((unique, 0x10000723, 4)) | (register, 0x40a0, 8) | (unique, 0x10000723, 4) | inferred |
| 50 | 0x4deb58 | (unique, 0x10000723, 4) = cast((register, 0x4028, 4)) | (unique, 0x10000723, 4) | (register, 0x4028, 4) | inferred |
| 51 | 0x4deb5c | (unique, 0x10000357, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x10000357, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 52 | 0x4deb5c | (unique, 0x24100, 8) = ptradd((unique, 0x10000357, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000357, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 53 | 0x4deb60 | (register, 0x40b0, 8) = int_sext((unique, 0x10000727, 4)) | (register, 0x40b0, 8) | (unique, 0x10000727, 4) | inferred |
| 54 | 0x4deb60 | (unique, 0x10000727, 4) = cast((register, 0x4030, 4)) | (unique, 0x10000727, 4) | (register, 0x4030, 4) | inferred |
| 55 | 0x4deb64 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 56 | 0x4deb64 | (register, 0x4090, 8) = phi((register, 0x4090, 8), (register, 0x4090, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (register, 0x4090, 8) | inferred |
| 57 | 0x4deb64 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 58 | 0x4deb64 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 59 | 0x4deb64 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 60 | 0x4deb64 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4) | inferred |
| 61 | 0x4deb6c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000072b, 8) | exact |
| 62 | 0x4deb6c | (unique, 0x1000027d, 3) = *((const, 0x1b1, 4)) | (unique, 0x1000027d, 3) | (const, 0x1b1, 4), (unique, 0x10000733, 8) | exact |
| 63 | 0x4deb6c | (unique, 0x1000051f, 8) = ptradd((register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x1000051f, 8) | (register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 64 | 0x4deb6c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000051f, 8), (const, 0x20, 8) | inferred |
| 65 | 0x4deb6c | (unique, 0x1000072b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000072b, 8) | (unique, 0xbe00, 8) | inferred |
| 66 | 0x4deb6c | (unique, 0x10000733, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000733, 8) | (unique, 0xbe00, 8) | inferred |
| 67 | 0x4deb70 | (register, 0x40b8, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x40b8, 4) | (unique, 0x4a500, 2) | inferred |
| 68 | 0x4deb74 | (unique, 0x1000021f, 1) = int_equal((unique, 0x1000028c, 2), (const, 0x0, 2)) | (unique, 0x1000021f, 1) | (unique, 0x1000028c, 2), (const, 0x0, 2) | inferred |
| 69 | 0x4deb74 | (unique, 0x1000028c, 2) = int_and((unique, 0x4a500, 2), (const, 0x20, 2)) | (unique, 0x1000028c, 2) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 70 | 0x4deb80 | if ((unique, 0x10000295, 1)) goto (ram, 0x4decc0, 1) |  | (ram, 0x4decc0, 1), (unique, 0x10000295, 1) | inferred |
| 71 | 0x4deb80 | (unique, 0x10000295, 1) = bool_or((unique, 0x1000021f, 1), (unique, 0x3f800, 1)) | (unique, 0x10000295, 1) | (unique, 0x1000021f, 1), (unique, 0x3f800, 1) | inferred |
| 72 | 0x4deb84 | (unique, 0x10000280, 3) = int_right((unique, 0x1000027d, 3), (const, 0x7, 4)) | (unique, 0x10000280, 3) | (unique, 0x1000027d, 3), (const, 0x7, 4) | inferred |
| 73 | 0x4deb84 | (unique, 0x100002ab, 3) = int_and((unique, 0x10000280, 3), (const, 0x1, 3)) | (unique, 0x100002ab, 3) | (unique, 0x10000280, 3), (const, 0x1, 3) | inferred |
| 74 | 0x4deb88 | (register, 0x108, 1) = int_equal((unique, 0x24300, 3), (unique, 0x100002ab, 3)) | (register, 0x108, 1) | (unique, 0x24300, 3), (unique, 0x100002ab, 3) | inferred |
| 75 | 0x4deb8c | if ((register, 0x108, 1)) goto (ram, 0x4decc0, 1) |  | (ram, 0x4decc0, 1), (register, 0x108, 1) | inferred |
| 76 | 0x4deb94 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 77 | 0x4deb94 | (unique, 0x1000055f, 8) = ptradd((register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x1000055f, 8) | (register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 78 | 0x4deb94 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000055f, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000055f, 8), (const, 0x12, 8) | inferred |
| 79 | 0x4deb98 | (register, 0x5220, 2) = *((const, 0x1b1, 4)) | (register, 0x5220, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 80 | 0x4deb98 | (unique, 0x1000056f, 8) = ptradd((register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x1000056f, 8) | (register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 81 | 0x4deb98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000056f, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000056f, 8), (const, 0x10, 8) | inferred |
| 82 | 0x4deb9c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 83 | 0x4deb9c | (unique, 0x1000057f, 8) = ptradd((register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x1000057f, 8) | (register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 84 | 0x4deb9c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000057f, 8), (const, 0x14, 8) | inferred |
| 85 | 0x4deba0 | (register, 0x40c8, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40c8, 4) | (unique, 0x4bb00, 2) | inferred |
| 86 | 0x4deba8 | (register, 0x40c0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40c0, 4) | (unique, 0x4bb00, 2) | inferred |
| 87 | 0x4deba8 | (register, 0x5240, 8) = piece((register, 0x40c0, 4), (register, 0x40c8, 4)) | (register, 0x5240, 8) | (register, 0x40c0, 4), (register, 0x40c8, 4) | inferred |
| 88 | 0x4debac | (unique, 0x1000011a, 4) = int2float((unique, 0x100000fa, 4)) | (unique, 0x1000011a, 4) | (unique, 0x100000fa, 4) | inferred |
| 89 | 0x4debac | (unique, 0x100000fa, 4) = int_sext((register, 0x5220, 2)) | (unique, 0x100000fa, 4) | (register, 0x5220, 2) | inferred |
| 90 | 0x4debb0 | (register, 0x5240, 8) = (const, 0xc8, 4)((register, 0x5240, 8), (const, 0x4, 1)) | (register, 0x5240, 8) | (const, 0xc8, 4), (register, 0x5240, 8), (const, 0x4, 1) | inferred |
| 91 | 0x4debb4 | (unique, 0x1000011e, 4) = float_mult((unique, 0x1000011a, 4), (const, 0x3e000000, 4)) | (unique, 0x1000011e, 4) | (unique, 0x1000011a, 4), (const, 0x3e000000, 4) | inferred |
| 92 | 0x4debb8 | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (const, 0x3e000000, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (const, 0x3e000000, 4) | inferred |
| 93 | 0x4debb8 | (register, 0x5244, 4) = float_mult((register, 0x5244, 4), (const, 0x3e000000, 4)) | (register, 0x5244, 4) | (register, 0x5244, 4), (const, 0x3e000000, 4) | inferred |
| 94 | 0x4debb8 | (register, 0x5240, 4) = subpiece((register, 0x5240, 8), (const, 0x0, 4)) | (register, 0x5240, 4) | (register, 0x5240, 8), (const, 0x0, 4) | inferred |
| 95 | 0x4debb8 | (register, 0x5244, 4) = subpiece((unique, 0x1000069f, 8), (const, 0x0, 4)) | (register, 0x5244, 4) | (unique, 0x1000069f, 8), (const, 0x0, 4) | inferred |
| 96 | 0x4debb8 | (register, 0x5240, 8) = piece((register, 0x5244, 4), (register, 0x5240, 4)) | (register, 0x5240, 8) | (register, 0x5244, 4), (register, 0x5240, 4) | inferred |
| 97 | 0x4debb8 | (unique, 0x1000069f, 8) = int_right((unique, 0x1000073b, 8), (const, 0x20, 4)) | (unique, 0x1000069f, 8) | (unique, 0x1000073b, 8), (const, 0x20, 4) | inferred |
| 98 | 0x4debb8 | (unique, 0x1000073b, 8) = cast((register, 0x5240, 8)) | (unique, 0x1000073b, 8) | (register, 0x5240, 8) | inferred |
| 99 | 0x4debbc | (register, 0x5260, 4) = float_sub((unique, 0x1000011e, 4), (register, 0x5000, 4)) | (register, 0x5260, 4) | (unique, 0x1000011e, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x4debc0 | (unique, 0x10000178, 4) = float_sub((register, 0x5240, 4), (unique, 0x1000001a, 4)) | (unique, 0x10000178, 4) | (register, 0x5240, 4), (unique, 0x1000001a, 4) | inferred |
| 101 | 0x4debc0 | (unique, 0x1000001a, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (unique, 0x1000001a, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 102 | 0x4debc4 | (register, 0x5260, 4) = float_abs((register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4) | inferred |
| 103 | 0x4debc8 | (unique, 0x1000017c, 4) = float_abs((unique, 0x10000178, 4)) | (unique, 0x1000017c, 4) | (unique, 0x10000178, 4) | inferred |
| 104 | 0x4debcc | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x1000017c, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x1000017c, 4) | inferred |
| 105 | 0x4debd4 | (unique, 0x10000184, 4) = float_sub((register, 0x5244, 4), (unique, 0x1000005c, 4)) | (unique, 0x10000184, 4) | (register, 0x5244, 4), (unique, 0x1000005c, 4) | inferred |
| 106 | 0x4debd4 | (unique, 0x1000005c, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (unique, 0x1000005c, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 107 | 0x4debd8 | (unique, 0x10000188, 4) = float_abs((unique, 0x10000184, 4)) | (unique, 0x10000188, 4) | (unique, 0x10000184, 4) | inferred |
| 108 | 0x4debdc | (unique, 0x176400, 4) = float_mult((unique, 0x10000188, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000188, 4), (const, 0x40400000, 4) | inferred |
| 109 | 0x4debdc | (register, 0x5260, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 110 | 0x4debe0 | (register, 0x100, 1) = float_less((register, 0x5260, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (register, 0x5260, 4), (register, 0x5200, 4) | inferred |
| 111 | 0x4debe4 | if ((register, 0x100, 1)) goto (ram, 0x4decc0, 1) |  | (ram, 0x4decc0, 1), (register, 0x100, 1) | inferred |
| 112 | 0x4debe8 | (unique, 0x1000023a, 4) = int_and((register, 0x40b8, 4), (const, 0xf, 4)) | (unique, 0x1000023a, 4) | (register, 0x40b8, 4), (const, 0xf, 4) | inferred |
| 113 | 0x4debe8 | (unique, 0x10000290, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x10000290, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 114 | 0x4debec | (unique, 0x31500, 1) = int_notequal((unique, 0x10000290, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000290, 2), (const, 0x0, 2) | inferred |
| 115 | 0x4debec | if ((unique, 0x31500, 1)) goto (ram, 0x4decc0, 1) |  | (ram, 0x4decc0, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x4debf4 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 117 | 0x4debf8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 118 | 0x4debf8 | (register, 0x40d0, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40d0, 8) | (unique, 0x4c100, 2) | inferred |
| 119 | 0x4debf8 | (unique, 0x10000597, 8) = ptradd((register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x28, 8)) | (unique, 0x10000597, 8) | (register, 0x4038, 8), (register, 0x40a0, 8), (const, 0x28, 8) | inferred |
| 120 | 0x4debf8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000597, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000597, 8), (const, 0x18, 8) | inferred |
| 121 | 0x4debfc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 122 | 0x4dec00 | (register, 0x40c0, 8) = int_zext((unique, 0x1000023a, 4)) | (register, 0x40c0, 8) | (unique, 0x1000023a, 4) | inferred |
| 123 | 0x4dec08 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 124 | 0x4dec08 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 125 | 0x4dec08 | (register, 0x4090, 8) = phi((register, 0x4090, 8), (register, 0x4090, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (register, 0x4090, 8) | inferred |
| 126 | 0x4dec08 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 127 | 0x4dec08 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 128 | 0x4dec08 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 129 | 0x4dec08 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4) | inferred |
| 130 | 0x4dec08 | (unique, 0x100005af, 8) = (register, 0x40d0, 8) + (register, 0x40b8, 8) | (unique, 0x100005af, 8) | (register, 0x40d0, 8), (register, 0x40b8, 8) | exact |
| 131 | 0x4dec08 | (unique, 0xe300, 8) = ptradd((register, 0x40c8, 8), (unique, 0x100005af, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x40c8, 8), (unique, 0x100005af, 8), (const, 0x4, 8) | inferred |
| 132 | 0x4dec0c | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 133 | 0x4dec0c | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 134 | 0x4dec10 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x4dec10 | (unique, 0x10000377, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000377, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 136 | 0x4dec10 | (unique, 0xc200, 8) = ptradd((unique, 0x10000377, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000377, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 137 | 0x4dec14 | (unique, 0x31600, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4dec14 | if ((unique, 0x31600, 1)) goto (ram, 0x4decb4, 1) |  | (ram, 0x4decb4, 1), (unique, 0x31600, 1) | inferred |
| 139 | 0x4dec14 | (unique, 0x100006b7, 8) = copy((register, 0x4090, 8)) | (unique, 0x100006b7, 8) | (register, 0x4090, 8) | inferred |
| 140 | 0x4dec14 | (unique, 0x100006df, 4) = copy((register, 0x5200, 4)) | (unique, 0x100006df, 4) | (register, 0x5200, 4) | inferred |
| 141 | 0x4dec14 | (unique, 0x100006f3, 4) = copy((register, 0x4058, 4)) | (unique, 0x100006f3, 4) | (register, 0x4058, 4) | inferred |
| 142 | 0x4dec14 | (unique, 0x10000707, 4) = copy((register, 0x4080, 4)) | (unique, 0x10000707, 4) | (register, 0x4080, 4) | inferred |
| 143 | 0x4dec18 | (unique, 0x24300, 4) = int_and((unique, 0x10000743, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000743, 4), (const, 0xffff, 4) | inferred |
| 144 | 0x4dec18 | (unique, 0x10000743, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000743, 4) | (unique, 0x49a00, 4) | inferred |
| 145 | 0x4dec1c | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 146 | 0x4dec20 | (register, 0x40e0, 8) = *((const, 0x1b1, 4)) | (register, 0x40e0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x4dec20 | (unique, 0x10000397, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000397, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 148 | 0x4dec20 | (unique, 0xc200, 8) = ptradd((unique, 0x10000397, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000397, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 149 | 0x4dec24 | (unique, 0x50c00, 4) = int_right((unique, 0x10000747, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000747, 4), (const, 0x10, 4) | inferred |
| 150 | 0x4dec24 | (register, 0x40d8, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x40d8, 8) | (unique, 0x50c00, 4) | inferred |
| 151 | 0x4dec24 | (unique, 0x10000747, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000747, 4) | (unique, 0x49a00, 4) | inferred |
| 152 | 0x4dec30 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000074b, 8) | exact |
| 153 | 0x4dec30 | (unique, 0x10000286, 3) = *((const, 0x1b1, 4)) | (unique, 0x10000286, 3) | (const, 0x1b1, 4), (unique, 0x10000753, 8) | exact |
| 154 | 0x4dec30 | (unique, 0x100005c7, 8) = ptradd((register, 0x40e0, 8), (register, 0x40d8, 8), (const, 0x28, 8)) | (unique, 0x100005c7, 8) | (register, 0x40e0, 8), (register, 0x40d8, 8), (const, 0x28, 8) | inferred |
| 155 | 0x4dec30 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005c7, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005c7, 8), (const, 0x20, 8) | inferred |
| 156 | 0x4dec30 | (unique, 0x1000074b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000074b, 8) | (unique, 0xbe00, 8) | inferred |
| 157 | 0x4dec30 | (unique, 0x10000753, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000753, 8) | (unique, 0xbe00, 8) | inferred |
| 158 | 0x4dec38 | (unique, 0x10000253, 1) = int_equal((unique, 0x1000028e, 2), (const, 0x0, 2)) | (unique, 0x10000253, 1) | (unique, 0x1000028e, 2), (const, 0x0, 2) | inferred |
| 159 | 0x4dec38 | (unique, 0x1000028e, 2) = int_and((unique, 0x4a500, 2), (const, 0x20, 2)) | (unique, 0x1000028e, 2) | (unique, 0x4a500, 2), (const, 0x20, 2) | inferred |
| 160 | 0x4dec44 | if ((unique, 0x1000029f, 1)) goto (ram, 0x4decb4, 1) |  | (ram, 0x4decb4, 1), (unique, 0x1000029f, 1) | inferred |
| 161 | 0x4dec44 | (unique, 0x1000029f, 1) = bool_or((unique, 0x10000253, 1), (unique, 0x3f800, 1)) | (unique, 0x1000029f, 1) | (unique, 0x10000253, 1), (unique, 0x3f800, 1) | inferred |
| 162 | 0x4dec44 | (unique, 0x100006bf, 8) = copy((register, 0x4090, 8)) | (unique, 0x100006bf, 8) | (register, 0x4090, 8) | inferred |
| 163 | 0x4dec44 | (unique, 0x100006e3, 4) = copy((register, 0x5200, 4)) | (unique, 0x100006e3, 4) | (register, 0x5200, 4) | inferred |
| 164 | 0x4dec44 | (unique, 0x100006f7, 4) = copy((register, 0x4058, 4)) | (unique, 0x100006f7, 4) | (register, 0x4058, 4) | inferred |
| 165 | 0x4dec44 | (unique, 0x1000070b, 4) = copy((register, 0x4080, 4)) | (unique, 0x1000070b, 4) | (register, 0x4080, 4) | inferred |
| 166 | 0x4dec48 | (unique, 0x10000289, 3) = int_right((unique, 0x10000286, 3), (const, 0x7, 4)) | (unique, 0x10000289, 3) | (unique, 0x10000286, 3), (const, 0x7, 4) | inferred |
| 167 | 0x4dec48 | (unique, 0x100002b1, 3) = int_and((unique, 0x10000289, 3), (const, 0x1, 3)) | (unique, 0x100002b1, 3) | (unique, 0x10000289, 3), (const, 0x1, 3) | inferred |
| 168 | 0x4dec4c | (register, 0x108, 1) = int_equal((unique, 0x24300, 3), (unique, 0x100002b1, 3)) | (register, 0x108, 1) | (unique, 0x24300, 3), (unique, 0x100002b1, 3) | inferred |
| 169 | 0x4dec50 | if ((register, 0x108, 1)) goto (ram, 0x4decb4, 1) |  | (ram, 0x4decb4, 1), (register, 0x108, 1) | inferred |
| 170 | 0x4dec50 | (unique, 0x100006c7, 8) = copy((register, 0x4090, 8)) | (unique, 0x100006c7, 8) | (register, 0x4090, 8) | inferred |
| 171 | 0x4dec50 | (unique, 0x100006e7, 4) = copy((register, 0x5200, 4)) | (unique, 0x100006e7, 4) | (register, 0x5200, 4) | inferred |
| 172 | 0x4dec50 | (unique, 0x100006fb, 4) = copy((register, 0x4058, 4)) | (unique, 0x100006fb, 4) | (register, 0x4058, 4) | inferred |
| 173 | 0x4dec50 | (unique, 0x1000070f, 4) = copy((register, 0x4080, 4)) | (unique, 0x1000070f, 4) | (register, 0x4080, 4) | inferred |
| 174 | 0x4dec58 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 175 | 0x4dec58 | (unique, 0x10000607, 8) = ptradd((register, 0x40e0, 8), (register, 0x40d8, 8), (const, 0x28, 8)) | (unique, 0x10000607, 8) | (register, 0x40e0, 8), (register, 0x40d8, 8), (const, 0x28, 8) | inferred |
| 176 | 0x4dec58 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000607, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000607, 8), (const, 0x12, 8) | inferred |
| 177 | 0x4dec5c | (register, 0x5280, 2) = *((const, 0x1b1, 4)) | (register, 0x5280, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 178 | 0x4dec5c | (unique, 0x10000617, 8) = ptradd((register, 0x40e0, 8), (register, 0x40d8, 8), (const, 0x28, 8)) | (unique, 0x10000617, 8) | (register, 0x40e0, 8), (register, 0x40d8, 8), (const, 0x28, 8) | inferred |
| 179 | 0x4dec5c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000617, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000617, 8), (const, 0x10, 8) | inferred |
| 180 | 0x4dec60 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 181 | 0x4dec60 | (unique, 0x10000627, 8) = ptradd((register, 0x40e0, 8), (register, 0x40d8, 8), (const, 0x28, 8)) | (unique, 0x10000627, 8) | (register, 0x40e0, 8), (register, 0x40d8, 8), (const, 0x28, 8) | inferred |
| 182 | 0x4dec60 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000627, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000627, 8), (const, 0x14, 8) | inferred |
| 183 | 0x4dec68 | (register, 0x40e0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40e0, 4) | (unique, 0x4bb00, 2) | inferred |
| 184 | 0x4dec70 | (register, 0x4098, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4098, 4) | (unique, 0x4bb00, 2) | inferred |
| 185 | 0x4dec70 | (register, 0x52c0, 8) = piece((register, 0x4098, 4), (register, 0x40e0, 4)) | (register, 0x52c0, 8) | (register, 0x4098, 4), (register, 0x40e0, 4) | inferred |
| 186 | 0x4dec74 | (register, 0x52c0, 8) = (const, 0xc8, 4)((register, 0x52c0, 8), (const, 0x4, 1)) | (register, 0x52c0, 8) | (const, 0xc8, 4), (register, 0x52c0, 8), (const, 0x4, 1) | inferred |
| 187 | 0x4dec78 | (unique, 0x10000190, 4) = int2float((unique, 0x10000144, 4)) | (unique, 0x10000190, 4) | (unique, 0x10000144, 4) | inferred |
| 188 | 0x4dec78 | (unique, 0x10000144, 4) = int_sext((register, 0x5280, 2)) | (unique, 0x10000144, 4) | (register, 0x5280, 2) | inferred |
| 189 | 0x4dec7c | (register, 0x4800, 4) = float_mult((register, 0x52c0, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x52c0, 4), (const, 0x3e000000, 4) | inferred |
| 190 | 0x4dec7c | (register, 0x4804, 4) = float_mult((register, 0x52c4, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x52c4, 4), (const, 0x3e000000, 4) | inferred |
| 191 | 0x4dec7c | (register, 0x52a0, 8) = float_sub((unique, 0x10000763, 8), (unique, 0x1000076b, 8)) | (register, 0x52a0, 8) | (unique, 0x10000763, 8), (unique, 0x1000076b, 8) | inferred |
| 192 | 0x4dec7c | (register, 0x4800, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (register, 0x4800, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 193 | 0x4dec7c | (register, 0x52c0, 4) = subpiece((register, 0x52c0, 8), (const, 0x0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 8), (const, 0x0, 4) | inferred |
| 194 | 0x4dec7c | (register, 0x52c4, 4) = subpiece((unique, 0x100006a7, 8), (const, 0x0, 4)) | (register, 0x52c4, 4) | (unique, 0x100006a7, 8), (const, 0x0, 4) | inferred |
| 195 | 0x4dec7c | (unique, 0x100006a7, 8) = int_right((unique, 0x1000075b, 8), (const, 0x20, 4)) | (unique, 0x100006a7, 8) | (unique, 0x1000075b, 8), (const, 0x20, 4) | inferred |
| 196 | 0x4dec7c | (unique, 0x1000075b, 8) = cast((register, 0x52c0, 8)) | (unique, 0x1000075b, 8) | (register, 0x52c0, 8) | inferred |
| 197 | 0x4dec7c | (unique, 0x10000763, 8) = cast((register, 0x5240, 8)) | (unique, 0x10000763, 8) | (register, 0x5240, 8) | inferred |
| 198 | 0x4dec7c | (unique, 0x1000076b, 8) = cast((register, 0x4800, 8)) | (unique, 0x1000076b, 8) | (register, 0x4800, 8) | inferred |
| 199 | 0x4dec80 | (unique, 0x190f00, 4) = float_mult((unique, 0x10000190, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x10000190, 4), (const, 0x3e000000, 4) | inferred |
| 200 | 0x4dec80 | (unique, 0x10000194, 4) = float_sub((unique, 0x1000011e, 4), (unique, 0x190f00, 4)) | (unique, 0x10000194, 4) | (unique, 0x1000011e, 4), (unique, 0x190f00, 4) | inferred |
| 201 | 0x4dec84 | (register, 0x52a0, 4) = float_mult((register, 0x52a0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4) | inferred |
| 202 | 0x4dec84 | (register, 0x52a4, 4) = float_mult((register, 0x52a4, 4), (register, 0x52a4, 4)) | (register, 0x52a4, 4) | (register, 0x52a4, 4), (register, 0x52a4, 4) | inferred |
| 203 | 0x4dec84 | (register, 0x52a0, 4) = subpiece((register, 0x52a0, 8), (const, 0x0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 8), (const, 0x0, 4) | inferred |
| 204 | 0x4dec84 | (register, 0x52a4, 4) = subpiece((unique, 0x100006af, 8), (const, 0x0, 4)) | (register, 0x52a4, 4) | (unique, 0x100006af, 8), (const, 0x0, 4) | inferred |
| 205 | 0x4dec84 | (unique, 0x100006af, 8) = int_right((unique, 0x10000773, 8), (const, 0x20, 4)) | (unique, 0x100006af, 8) | (unique, 0x10000773, 8), (const, 0x20, 4) | inferred |
| 206 | 0x4dec84 | (unique, 0x10000773, 8) = cast((register, 0x52a0, 8)) | (unique, 0x10000773, 8) | (register, 0x52a0, 8) | inferred |
| 207 | 0x4dec88 | (unique, 0x176400, 4) = float_mult((unique, 0x10000194, 4), (unique, 0x10000194, 4)) | (unique, 0x176400, 4) | (unique, 0x10000194, 4), (unique, 0x10000194, 4) | inferred |
| 208 | 0x4dec88 | (unique, 0x10000198, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (unique, 0x10000198, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 209 | 0x4dec90 | (unique, 0x1000019c, 4) = float_add((unique, 0x10000198, 4), (register, 0x52a4, 4)) | (unique, 0x1000019c, 4) | (unique, 0x10000198, 4), (register, 0x52a4, 4) | inferred |
| 210 | 0x4dec94 | (unique, 0x100001a0, 4) = float_sqrt((unique, 0x1000019c, 4)) | (unique, 0x100001a0, 4) | (unique, 0x1000019c, 4) | inferred |
| 211 | 0x4dec9c | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (unique, 0x100001a0, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (unique, 0x100001a0, 4) | inferred |
| 212 | 0x4dec9c | if ((unique, 0x2b00, 1)) goto (ram, 0x4decb4, 1) |  | (ram, 0x4decb4, 1), (unique, 0x2b00, 1) | inferred |
| 213 | 0x4dec9c | (unique, 0x100006cf, 8) = copy((register, 0x4090, 8)) | (unique, 0x100006cf, 8) | (register, 0x4090, 8) | inferred |
| 214 | 0x4dec9c | (unique, 0x100006eb, 4) = copy((register, 0x5200, 4)) | (unique, 0x100006eb, 4) | (register, 0x5200, 4) | inferred |
| 215 | 0x4dec9c | (unique, 0x100006ff, 4) = copy((register, 0x4058, 4)) | (unique, 0x100006ff, 4) | (register, 0x4058, 4) | inferred |
| 216 | 0x4dec9c | (unique, 0x10000713, 4) = copy((register, 0x4080, 4)) | (unique, 0x10000713, 4) | (register, 0x4080, 4) | inferred |
| 217 | 0x4decac | (register, 0x4008, 8) = int_and((register, 0x40a0, 8), (const, 0xffffffff, 8)) | (register, 0x4008, 8) | (register, 0x40a0, 8), (const, 0xffffffff, 8) | inferred |
| 218 | 0x4decb0 | (unique, 0x100006d7, 8) = copy((register, 0x40d8, 8)) | (unique, 0x100006d7, 8) | (register, 0x40d8, 8) | inferred |
| 219 | 0x4decb0 | (unique, 0x100006ef, 4) = copy((register, 0x5260, 4)) | (unique, 0x100006ef, 4) | (register, 0x5260, 4) | inferred |
| 220 | 0x4decb0 | (unique, 0x10000703, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000703, 4) | (register, 0x4048, 4) | inferred |
| 221 | 0x4decb0 | (unique, 0x10000717, 4) = copy((unique, 0x49a00, 4)) | (unique, 0x10000717, 4) | (unique, 0x49a00, 4) | inferred |
| 222 | 0x4decb4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 223 | 0x4decb4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)... | inferred |
| 224 | 0x4decb4 | (register, 0x4090, 8) = phi((unique, 0x100006b7, 8), (unique, 0x100006bf, 8), (unique, 0x100006c7, 8), (unique, 0x100006cf, 8), (unique, 0x100006d7, 8)) | (register, 0x4090, 8) | (unique, 0x100006b7, 8), (unique, 0x100006bf, 8), (unique, 0x100006... | inferred |
| 225 | 0x4decb4 | (register, 0x5200, 4) = phi((unique, 0x100006df, 4), (unique, 0x100006e3, 4), (unique, 0x100006e7, 4), (unique, 0x100006eb, 4), (unique, 0x100006ef, 4)) | (register, 0x5200, 4) | (unique, 0x100006df, 4), (unique, 0x100006e3, 4), (unique, 0x100006... | inferred |
| 226 | 0x4decb4 | (register, 0x4058, 4) = phi((unique, 0x100006f3, 4), (unique, 0x100006f7, 4), (unique, 0x100006fb, 4), (unique, 0x100006ff, 4), (unique, 0x10000703, 4)) | (register, 0x4058, 4) | (unique, 0x100006f3, 4), (unique, 0x100006f7, 4), (unique, 0x100006... | inferred |
| 227 | 0x4decb4 | (register, 0x4080, 4) = phi((unique, 0x10000707, 4), (unique, 0x1000070b, 4), (unique, 0x1000070f, 4), (unique, 0x10000713, 4), (unique, 0x10000717, 4)) | (register, 0x4080, 4) | (unique, 0x10000707, 4), (unique, 0x1000070b, 4), (unique, 0x100007... | inferred |
| 228 | 0x4decbc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x1000077b, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x1000077b, 8) | inferred |
| 229 | 0x4decbc | if ((unique, 0x2400, 1)) goto (ram, 0x4dec08, 1) |  | (ram, 0x4dec08, 1), (unique, 0x2400, 1) | inferred |
| 230 | 0x4decbc | (unique, 0x1000077b, 8) = cast((register, 0x40c0, 8)) | (unique, 0x1000077b, 8) | (register, 0x40c0, 8) | inferred |
| 231 | 0x4decc0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 232 | 0x4decc0 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)... | inferred |
| 233 | 0x4decc0 | (register, 0x4090, 8) = phi((register, 0x4090, 8), (register, 0x4090, 8), (register, 0x4090, 8), (register, 0x4090, 8), (register, 0x4090, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (register, 0x4090, 8), (register, 0x4090, 8)... | inferred |
| 234 | 0x4decc0 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)... | inferred |
| 235 | 0x4decc0 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)... | inferred |
| 236 | 0x4decc0 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4)... | inferred |
| 237 | 0x4decc4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 238 | 0x4decc8 | if ((register, 0x108, 1)) goto (ram, 0x4deb64, 1) |  | (ram, 0x4deb64, 1), (register, 0x108, 1) | inferred |
| 239 | 0x4deccc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 240 | 0x4deccc | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 241 | 0x4deccc | (register, 0x4090, 8) = phi((register, 0x4090, 8), (register, 0x4090, 8), (register, 0x4090, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (register, 0x4090, 8), (register, 0x4090, 8) | inferred |
| 242 | 0x4deccc | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 243 | 0x4deccc | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 244 | 0x4deccc | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4) | inferred |
| 245 | 0x4deccc | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 246 | 0x4deccc | (register, 0x4030, 4) = phi((register, 0x4030, 4), (register, 0x4030, 4), (register, 0x4030, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (register, 0x4030, 4), (register, 0x4030, 4) | inferred |
| 247 | 0x4decd0 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x48, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x48, 8) | inferred |
| 248 | 0x4decd4 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 249 | 0x4decd8 | if ((register, 0x108, 1)) goto (ram, 0x4deb14, 1) |  | (ram, 0x4deb14, 1), (register, 0x108, 1) | inferred |
| 250 | 0x4decdc | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 251 | 0x4dece0 | if ((register, 0x100, 1)) goto (ram, 0x4ded9c, 1) |  | (ram, 0x4ded9c, 1), (register, 0x100, 1) | inferred |
| 252 | 0x4dece4 | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 253 | 0x4dece8 | (unique, 0x27d00, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x27d00, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 254 | 0x4dece8 | (unique, 0x28400, 4) = int_or((unique, 0x27d00, 4), (unique, 0x100001fe, 4)) | (unique, 0x28400, 4) | (unique, 0x27d00, 4), (unique, 0x100001fe, 4) | inferred |
| 255 | 0x4dece8 | (register, 0x4008, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 256 | 0x4dece8 | (unique, 0x100001fe, 4) = int_left((register, 0x4008, 4), (const, 0x10, 4)) | (unique, 0x100001fe, 4) | (register, 0x4008, 4), (const, 0x10, 4) | inferred |
| 257 | 0x4decec | (unique, 0x24300, 4) = int_and((unique, 0x10000783, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000783, 4), (const, 0xffff, 4) | inferred |
| 258 | 0x4decec | (unique, 0x10000783, 4) = cast((register, 0x4080, 4)) | (unique, 0x10000783, 4) | (register, 0x4080, 4) | inferred |
| 259 | 0x4decf0 | (unique, 0x27d00, 4) = int_and((unique, 0x10000787, 4), (const, 0xffff, 4)) | (unique, 0x27d00, 4) | (unique, 0x10000787, 4), (const, 0xffff, 4) | inferred |
| 260 | 0x4decf0 | (unique, 0x28400, 4) = int_or((unique, 0x27d00, 4), (unique, 0x1000020a, 4)) | (unique, 0x28400, 4) | (unique, 0x27d00, 4), (unique, 0x1000020a, 4) | inferred |
| 261 | 0x4decf0 | (register, 0x4090, 4) = subpiece((register, 0x4090, 8), (const, 0x0, 4)) | (register, 0x4090, 4) | (register, 0x4090, 8), (const, 0x0, 4) | inferred |
| 262 | 0x4decf0 | (unique, 0x1000020a, 4) = int_left((register, 0x4090, 4), (const, 0x10, 4)) | (unique, 0x1000020a, 4) | (register, 0x4090, 4), (const, 0x10, 4) | inferred |
| 263 | 0x4decf0 | (unique, 0x10000787, 4) = cast((register, 0x4080, 4)) | (unique, 0x10000787, 4) | (register, 0x4080, 4) | inferred |
| 264 | 0x4decf8 | *((register, 0x4010, 8)) = (unique, 0x1000078b, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x1000078b, 4) | exact |
| 265 | 0x4decf8 | (unique, 0x1000078b, 4) = cast((unique, 0x28400, 4)) | (unique, 0x1000078b, 4) | (unique, 0x28400, 4) | inferred |
| 266 | 0x4decfc | *((register, 0x4018, 8)) = (unique, 0x1000078f, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x1000078f, 4) | exact |
| 267 | 0x4decfc | (unique, 0x1000078f, 4) = cast((unique, 0x28400, 4)) | (unique, 0x1000078f, 4) | (unique, 0x28400, 4) | inferred |
| 268 | 0x4ded04 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 269 | 0x4ded04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 270 | 0x4ded04 | (unique, 0x100003bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100003bf, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 271 | 0x4ded04 | (unique, 0xe300, 8) = ptradd((unique, 0x100003bf, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003bf, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 272 | 0x4ded08 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 273 | 0x4ded08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 274 | 0x4ded08 | (unique, 0x100003d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100003d7, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 275 | 0x4ded08 | (unique, 0xe300, 8) = ptradd((unique, 0x100003d7, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100003d7, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 276 | 0x4ded0c | (unique, 0x24300, 4) = int_and((register, 0x4090, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4090, 4), (const, 0xffff, 4) | inferred |
| 277 | 0x4ded14 | (unique, 0x24300, 4) = int_and((register, 0x4008, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4008, 4), (const, 0xffff, 4) | inferred |
| 278 | 0x4ded18 | (unique, 0x10000407, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000407, 8) | (unique, 0x24300, 4) | inferred |
| 279 | 0x4ded18 | (unique, 0x1000040f, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000040f, 8) | (unique, 0x24300, 4) | inferred |
| 280 | 0x4ded1c | (unique, 0x10000437, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x10000437, 8) | (unique, 0x24300, 4) | inferred |
| 281 | 0x4ded1c | (unique, 0x1000043f, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1000043f, 8) | (unique, 0x24300, 4) | inferred |
| 282 | 0x4ded20 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 283 | 0x4ded20 | (unique, 0x1000063f, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000407, 8), (const, 0x28, 8)) | (unique, 0x1000063f, 8) | (register, 0x4048, 8), (unique, 0x10000407, 8), (const, 0x28, 8) | inferred |
| 284 | 0x4ded20 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000063f, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000063f, 8), (const, 0x10, 8) | inferred |
| 285 | 0x4ded24 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 286 | 0x4ded24 | (unique, 0x10000657, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000040f, 8), (const, 0x28, 8)) | (unique, 0x10000657, 8) | (register, 0x4048, 8), (unique, 0x1000040f, 8), (const, 0x28, 8) | inferred |
| 287 | 0x4ded24 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000657, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000657, 8), (const, 0x12, 8) | inferred |
| 288 | 0x4ded28 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 289 | 0x4ded28 | (unique, 0x1000066f, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000437, 8), (const, 0x28, 8)) | (unique, 0x1000066f, 8) | (register, 0x4040, 8), (unique, 0x10000437, 8), (const, 0x28, 8) | inferred |
| 290 | 0x4ded28 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000066f, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000066f, 8), (const, 0x10, 8) | inferred |
| 291 | 0x4ded2c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 292 | 0x4ded2c | (unique, 0x10000687, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000043f, 8), (const, 0x28, 8)) | (unique, 0x10000687, 8) | (register, 0x4040, 8), (unique, 0x1000043f, 8), (const, 0x28, 8) | inferred |
| 293 | 0x4ded2c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000687, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000687, 8), (const, 0x12, 8) | inferred |
| 294 | 0x4ded44 | (unique, 0x100000ba, 4) = int2float((unique, 0x1000009e, 4)) | (unique, 0x100000ba, 4) | (unique, 0x1000009e, 4) | inferred |
| 295 | 0x4ded44 | (unique, 0x1000009e, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x1000009e, 4) | (register, 0x5060, 2) | inferred |
| 296 | 0x4ded48 | (unique, 0x100000f0, 4) = int2float((unique, 0x100000d8, 4)) | (unique, 0x100000f0, 4) | (unique, 0x100000d8, 4) | inferred |
| 297 | 0x4ded48 | (unique, 0x100000d8, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100000d8, 4) | (register, 0x5080, 2) | inferred |
| 298 | 0x4ded4c | (unique, 0x10000046, 4) = int2float((unique, 0x1000001e, 4)) | (unique, 0x10000046, 4) | (unique, 0x1000001e, 4) | inferred |
| 299 | 0x4ded4c | (unique, 0x1000001e, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000001e, 4) | (register, 0x5020, 2) | inferred |
| 300 | 0x4ded50 | (unique, 0x10000080, 4) = int2float((unique, 0x10000060, 4)) | (unique, 0x10000080, 4) | (unique, 0x10000060, 4) | inferred |
| 301 | 0x4ded50 | (unique, 0x10000060, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000060, 4) | (register, 0x5040, 2) | inferred |
| 302 | 0x4ded54 | (unique, 0x100000be, 4) = float_mult((unique, 0x100000ba, 4), (const, 0xbe000000, 4)) | (unique, 0x100000be, 4) | (unique, 0x100000ba, 4), (const, 0xbe000000, 4) | inferred |
| 303 | 0x4ded58 | (register, 0x5000, 4) = float_mult((unique, 0x100000f0, 4), (const, 0xbe000000, 4)) | (register, 0x5000, 4) | (unique, 0x100000f0, 4), (const, 0xbe000000, 4) | inferred |
| 304 | 0x4ded5c | (unique, 0x176400, 4) = float_mult((unique, 0x10000046, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000046, 4), (const, 0x3e000000, 4) | inferred |
| 305 | 0x4ded5c | (unique, 0x1000004a, 4) = float_add((unique, 0x100000be, 4), (unique, 0x176400, 4)) | (unique, 0x1000004a, 4) | (unique, 0x100000be, 4), (unique, 0x176400, 4) | inferred |
| 306 | 0x4ded60 | (unique, 0x176400, 4) = float_mult((unique, 0x10000080, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000080, 4), (const, 0x3e000000, 4) | inferred |
| 307 | 0x4ded60 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 308 | 0x4ded64 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 309 | 0x4ded6c | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 310 | 0x4ded70 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 311 | 0x4ded70 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x1000004a, 4), (const, 0x311, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000004a, 4), (const, 0x311, 4) | inferred |
| 312 | 0x4ded70 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0x311, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0x311, 4) | inferred |
| 313 | 0x4ded70 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x311, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x311, 4) | inferred |
| 314 | 0x4ded78 | (register, 0x5000, 4) = float_neg((stack, 0xffffffffffffff90, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 315 | 0x4ded7c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (stack, 0xffffffffffffff... | inferred |
| 316 | 0x4ded7c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x324, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x324, 4) | inferred |
| 317 | 0x4ded7c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x324, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x324, 4) | inferred |
| 318 | 0x4ded7c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x324, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x324, 4) | inferred |
| 319 | 0x4ded90 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x43340000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43340000, 4) | inferred |
| 320 | 0x4ded94 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 321 | 0x4ded98 | branch((ram, 0x4dedac, 1)) |  | (ram, 0x4dedac, 1) | inferred |
| 322 | 0x4deda0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 323 | 0x4deda4 | *((unique, 0x1000048f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000048f, 8), (const, 0xffff, 2) | exact |
| 324 | 0x4deda4 | (unique, 0x1000048f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 325 | 0x4deda8 | *((unique, 0x10000497, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000497, 8), (const, 0xffff, 2) | exact |
| 326 | 0x4deda8 | (unique, 0x10000497, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 327 | 0x4dedac | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 328 | 0x4dedb0 | *((register, 0x4020, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | exact |
| 329 | 0x4dedd0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x4deab0\n0x4deb10"]
    BB1["Block 1\n0x4deb14\n0x4deb1c"]
    BB2["Block 2\n0x4deb20\n0x4deb24"]
    BB3["Block 3\n0x4deb3c\n0x4deb44"]
    BB4["Block 4\n0x4deb28\n0x4deb28"]
    BB5["Block 5\n0x4deb2c\n0x4deb38"]
    BB6["Block 6\n0x4deb48\n0x4deb48"]
    BB7["Block 7\n0x4deb4c\n0x4deb50"]
    BB8["Block 8\n0x4deb54\n0x4deb60"]
    BB9["Block 9\n0x4deb64\n0x4deb80"]
    BB10["Block 10\n0x4deb84\n0x4deb8c"]
    BB11["Block 11\n0x4deb90\n0x4debe4"]
    BB12["Block 12\n0x4debe8\n0x4debec"]
    BB13["Block 13\n0x4debf0\n0x4dec04"]
    BB14["Block 14\n0x4dec08\n0x4dec14"]
    BB15["Block 15\n0x4dec18\n0x4dec44"]
    BB16["Block 16\n0x4dec48\n0x4dec50"]
    BB17["Block 17\n0x4dec54\n0x4dec9c"]
    BB18["Block 18\n0x4deca0\n0x4decb0"]
    BB19["Block 19\n0x4decb4\n0x4decbc"]
    BB20["Block 20\n0x4decc0\n0x4decc8"]
    BB21["Block 21\n0x4deccc\n0x4decd8"]
    BB22["Block 22\n0x4decdc\n0x4dece0"]
    BB23["Block 23\n0x4ded9c\n0x4deda8"]
    BB24["Block 24\n0x4dece4\n0x4ded98"]
    BB25["Block 25\n0x4dedac\n0x4dedd0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB20
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB20
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB14
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB9
    BB21 -->|"branch false"| BB1
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4deab0 | 0x4deb10 | 0 | 1 |
| 1 | 0x4deb14 | 0x4deb1c | 2 | 2 |
| 2 | 0x4deb20 | 0x4deb24 | 1 | 2 |
| 3 | 0x4deb3c | 0x4deb44 | 1 | 1 |
| 4 | 0x4deb28 | 0x4deb28 | 1 | 2 |
| 5 | 0x4deb2c | 0x4deb38 | 1 | 1 |
| 6 | 0x4deb48 | 0x4deb48 | 2 | 1 |
| 7 | 0x4deb4c | 0x4deb50 | 2 | 2 |
| 8 | 0x4deb54 | 0x4deb60 | 1 | 1 |
| 9 | 0x4deb64 | 0x4deb80 | 2 | 2 |
| 10 | 0x4deb84 | 0x4deb8c | 1 | 2 |
| 11 | 0x4deb90 | 0x4debe4 | 1 | 2 |
| 12 | 0x4debe8 | 0x4debec | 1 | 2 |
| 13 | 0x4debf0 | 0x4dec04 | 1 | 1 |
| 14 | 0x4dec08 | 0x4dec14 | 2 | 2 |
| 15 | 0x4dec18 | 0x4dec44 | 1 | 2 |
| 16 | 0x4dec48 | 0x4dec50 | 1 | 2 |
| 17 | 0x4dec54 | 0x4dec9c | 1 | 2 |
| 18 | 0x4deca0 | 0x4decb0 | 1 | 1 |
| 19 | 0x4decb4 | 0x4decbc | 5 | 2 |
| 20 | 0x4decc0 | 0x4decc8 | 5 | 2 |
| 21 | 0x4deccc | 0x4decd8 | 3 | 2 |
| 22 | 0x4decdc | 0x4dece0 | 1 | 2 |
| 23 | 0x4ded9c | 0x4deda8 | 1 | 1 |
| 24 | 0x4dece4 | 0x4ded98 | 1 | 1 |
| 25 | 0x4dedac | 0x4dedd0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x4deab0\n0x4deb13"]
    BB1["Block 1\n0x4deb14\n0x4deb1f"]
    BB2["Block 2\n0x4deb20\n0x4deb27"]
    BB3["Block 3\n0x4deb28\n0x4deb2b"]
    BB4["Block 4\n0x4deb2c\n0x4deb3b"]
    BB5["Block 5\n0x4deb3c\n0x4deb47"]
    BB6["Block 6\n0x4deb48\n0x4deb4b"]
    BB7["Block 7\n0x4deb4c\n0x4deb53"]
    BB8["Block 8\n0x4deb54\n0x4deb63"]
    BB9["Block 9\n0x4deb64\n0x4deb83"]
    BB10["Block 10\n0x4deb84\n0x4deb8f"]
    BB11["Block 11\n0x4deb90\n0x4debe7"]
    BB12["Block 12\n0x4debe8\n0x4debef"]
    BB13["Block 13\n0x4debf0\n0x4dec07"]
    BB14["Block 14\n0x4dec08\n0x4dec17"]
    BB15["Block 15\n0x4dec18\n0x4dec47"]
    BB16["Block 16\n0x4dec48\n0x4dec53"]
    BB17["Block 17\n0x4dec54\n0x4dec9f"]
    BB18["Block 18\n0x4deca0\n0x4decb3"]
    BB19["Block 19\n0x4decb4\n0x4decbf"]
    BB20["Block 20\n0x4decc0\n0x4deccb"]
    BB21["Block 21\n0x4deccc\n0x4decdb"]
    BB22["Block 22\n0x4decdc\n0x4dece3"]
    BB23["Block 23\n0x4dece4\n0x4ded9b"]
    BB24["Block 24\n0x4ded9c\n0x4dedab"]
    BB25["Block 25\n0x4dedac\n0x4dedd3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB21
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB20
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB14
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB9
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB1
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4deab0 | 0x4deb13 | 25 |
| 1 | 0x4deb14 | 0x4deb1f | 3 |
| 2 | 0x4deb20 | 0x4deb27 | 2 |
| 3 | 0x4deb28 | 0x4deb2b | 1 |
| 4 | 0x4deb2c | 0x4deb3b | 4 |
| 5 | 0x4deb3c | 0x4deb47 | 3 |
| 6 | 0x4deb48 | 0x4deb4b | 1 |
| 7 | 0x4deb4c | 0x4deb53 | 2 |
| 8 | 0x4deb54 | 0x4deb63 | 4 |
| 9 | 0x4deb64 | 0x4deb83 | 8 |
| 10 | 0x4deb84 | 0x4deb8f | 3 |
| 11 | 0x4deb90 | 0x4debe7 | 22 |
| 12 | 0x4debe8 | 0x4debef | 2 |
| 13 | 0x4debf0 | 0x4dec07 | 6 |
| 14 | 0x4dec08 | 0x4dec17 | 4 |
| 15 | 0x4dec18 | 0x4dec47 | 12 |
| 16 | 0x4dec48 | 0x4dec53 | 3 |
| 17 | 0x4dec54 | 0x4dec9f | 19 |
| 18 | 0x4deca0 | 0x4decb3 | 5 |
| 19 | 0x4decb4 | 0x4decbf | 3 |
| 20 | 0x4decc0 | 0x4deccb | 3 |
| 21 | 0x4deccc | 0x4decdb | 4 |
| 22 | 0x4decdc | 0x4dece3 | 2 |
| 23 | 0x4dece4 | 0x4ded9b | 46 |
| 24 | 0x4ded9c | 0x4dedab | 4 |
| 25 | 0x4dedac | 0x4dedd3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 14 | 19 |
| 9 | 20 |
| 1 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 22 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | GraphType | typedef UInt8 uchar |
| parameter | SearchCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pNode2 | CNodeAddress * |
| parameter | pNode1 | CNodeAddress * |
| parameter | MinDistApart | float |
| parameter | pOrientation | float * |
| parameter | bIgnoreSwitchedOff | bool |
| parameter | CutoffDistForNodeSearch | float |
| parameter | bWaterNode | bool |
| parameter | bIgnoreBetweenLevels | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0x1000048f, 8) |
| global_write | addr: (unique, 0x10000497, 8) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindNodePairClosestToCoors["FindNodePairClosestToCoors"]
    FindNodePairClosestToCoors_caller["FindNodePairClosestToCoors"]
    FindNodePairClosestToCoors_caller --> FindNodePairClosestToCoors
    None_callee[""]
    FindNodePairClosestToCoors -->|"call"| None_callee
    None_callee[""]
    FindNodePairClosestToCoors -->|"call"| None_callee
    Normalise_callee["Normalise"]
    FindNodePairClosestToCoors -->|"call"| Normalise_callee
    atan2f_callee["atan2f"]
    FindNodePairClosestToCoors -->|"call"| atan2f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNodePairClosestToCoors` | `CPathFind` | `0x3191d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4debb0` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4dec74` | No | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4ded70` | No | Yes | Normalise |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x4ded7c` | No | Yes | atan2f |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d998` | — | — | DATA | No | Yes |
| `0x3191dc` | CPathFind::FindNodePairClosestToCoors | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8722b8` | — | — | INDIRECTION | No | Yes |
| `0x8b6bb8` | — | — | DATA | No | Yes |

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

