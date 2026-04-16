# Function: `FindNextNodeWandering`

> **Qualified Name:** `CPathFind::FindNextNodeWandering`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dcba8` |
| **Signature** | `void FindNextNodeWandering(CPathFind * this, UInt8 GraphType, CVector CurrentCoors, CNodeAddress * pCurrentNode, CNodeAddress * pResultNode, UInt8 Direction, UInt8 * pDirectionFound)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 265 |
| **Body Range** | `0x4dcba8` .. `0x4dcfcb` |

## Function Metadata

**Comment:**

pathfind.cpp:2379
DWARF DIE: 595d2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FindNextNodeWandering(CPathFind * this, UInt8 GraphType, CVector CurrentCoors, CNodeAddress * pCurrentNode, CNodeAddress * pResultNode, UInt8 Direction, UInt8 * pDirectionFound)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dcba8
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void FindNextNodeWandering(CPathFind * this, UInt8 GraphType, CVector CurrentCoors, CNodeAddress * pCurrentNode, CNodeAddress * pResultNode, UInt8 Direction, UInt8 * pDirectionFound)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: FindNodeClosestToCoors @ 0x4dc270 | CPathFind
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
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
 * TYPE: UInt8 * | UInt8
 * TYPE: CPathFind * | CPathFind
 * TYPE: uint | uint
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
 * TYPE: CPathNode * | CPathNode
 * TYPE: long | long
 * TYPE: int | int
 */

/* pathfind.cpp:2379
   DWARF DIE: 595d2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FindNextNodeWandering(CPathFind * this, UInt8 GraphType, CVector
   CurrentCoors, CNodeAddress * pCurrentNode, CNodeAddress * pResultNode, UInt8 Direction, UInt8 *
   pDirectionFound) */

void __thiscall
CPathFind::FindNextNodeWandering
          (CPathFind *this,UInt8 GraphType,CVector CurrentCoors,CNodeAddress *pCurrentNode,
          CNodeAddress *pResultNode,UInt8 Direction,UInt8 *pDirectionFound)

{
  uint uVar1;
  ushort uVar2;
  uint uVar3;
  CNodeAddress CVar4;
  UInt8 UVar5;
  uint uVar6;
  CPathNode *pCVar7;
  CNodeAddress CVar8;
  CPathNode *pCVar9;
  long lVar10;
  CNodeAddress CVar11;
  int iVar12;
  uint unaff_w25;
  CNodeAddress CVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  
                    /* Unresolved local var: float DirX@[???]
                       Unresolved local var: Int16 Neighbours@[???]
                       Unresolved local var: float HighestDotProd@[???]
                       Unresolved local var: float DirY@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float DiffX@[???]
                       Unresolved local var: float DiffY@[???]
                       Unresolved local var: float DotProd@[???]
                       Unresolved local var: CNodeAddress StartNode@[???]
                       Unresolved local var: CNodeAddress AdjNode@[???]
                       Unresolved local var: CNodeAddress OriginalNode@[???]
                       Unresolved local var: CPathNode * pStartNode@[???]
                       Unresolved local var: CPathNode * pAdjNode@[???]
                       Unresolved local var: CVector vecStart@[???]
                       Unresolved local var: CVector vecEnd@[???] */
  if (pCurrentNode == (CNodeAddress *)0x0) {
    CVar13.Region = 0xffff;
    CVar13.Index = 0;
LAB_004dcc8c:
    CVar4 = FindNodeClosestToCoors
                      (this,CurrentCoors,GraphType,999999.9,false,false,false,false,false);
  }
  else {
    CVar4 = *pCurrentNode;
    unaff_w25 = (uint)CVar4 >> 0x10;
    if ((~(uint)CVar4 & 0xffff) == 0) {
      CVar13.Region = 0xffff;
      CVar13.Index = 0;
      goto LAB_004dcc8c;
    }
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    if (this->pNodes[(uint)CVar4 & 0xffff] == (CPathNode *)0x0) {
                    /* Begin: inline void SetEmpty(CNodeAddress * this) */
      pResultNode->Region = 0xffff;
      *pDirectionFound = '\0';
      return;
    }
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
    pCVar9 = this->pNodes[CVar4.Region];
    uVar1 = (uint)CVar4 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar18 = CurrentCoors.super_RwV3d.y - (float)(int)pCVar9[uVar1].CoorsY * 0.125;
    fVar21 = (float)NEON_ucvtf((uint)pCVar9[uVar1].Width);
    fVar15 = CurrentCoors.super_RwV3d.x - (float)(int)pCVar9[uVar1].CoorsX * 0.125;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar21 = fVar21 * 0.125;
    fVar14 = CurrentCoors.super_RwV3d.z - (float)(int)pCVar9[uVar1].CoorsZ * 0.125;
                    /* Begin: inline float Max(float v1, float v2) */
    if (fVar21 <= 7.0) {
      fVar21 = 7.0;
    }
    CVar13 = CVar4;
    if (fVar21 < SQRT(fVar18 * fVar18 + fVar15 * fVar15 + fVar14 * fVar14)) goto LAB_004dcc8c;
  }
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if (((~(uint)CVar4 & 0xffff) == 0) ||
     (pCVar9 = this->pNodes[CVar4.Region], pCVar9 == (CPathNode *)0x0)) {
    CVar8.Region = 0xffff;
    CVar8.Index = 0;
    pResultNode->Region = 0xffff;
  }
  else {
    uVar1 = (uint)CVar4 >> 0x10;
                    /* Begin: inline float Sin(float f) */
    fVar14 = sinf((float)Direction * 0.7853982);
                    /* Begin: inline float Cos(float f) */
    fVar15 = cosf((float)Direction * 0.7853982);
                    /* Begin: inline void SetEmpty(CNodeAddress * this) */
    pResultNode->Region = 0xffff;
    uVar2 = *(ushort *)&pCVar9[uVar1].field_0x20;
    uVar6 = (uint)uVar2;
    if ((uVar2 & 0xf) != 0) {
      fVar21 = -999999.0;
      iVar12 = 0;
      do {
        CVar8 = this->pAdjacentNodes[pCVar9[uVar1].Address.Region]
                [iVar12 + pCVar9[uVar1].IndexAdjacentNodes];
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
        pCVar7 = this->pNodes[CVar8.Region];
        if (((pCVar7 != (CPathNode *)0x0) &&
            ((uVar3 = (uint)CVar8 >> 0x10, (uVar6 >> 5 & 1) != 0 ||
             ((*(ushort *)&pCVar7[uVar3].field_0x20 >> 5 & 1) == 0)))) &&
           (((uVar6 >> 10 & 1) != 0 || ((*(ushort *)&pCVar7[uVar3].field_0x20 >> 10 & 1) == 0)))) {
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
          uVar16 = NEON_scvtf(CONCAT44((int)pCVar9[uVar1].CoorsY,(int)pCVar9[uVar1].CoorsX),4);
          uVar20 = NEON_scvtf(CONCAT44((int)pCVar7[uVar3].CoorsY,(int)pCVar7[uVar3].CoorsX),4);
          fVar18 = -((float)uVar16 * 0.125) + (float)uVar20 * 0.125;
          fVar17 = -((float)((ulong)uVar16 >> 0x20) * 0.125) +
                   (float)((ulong)uVar20 >> 0x20) * 0.125;
          fVar19 = SQRT(fVar18 * fVar18 + fVar17 * fVar17);
          fVar18 = fVar18 / fVar19;
          fVar17 = fVar17 / fVar19;
          fVar19 = fVar15 * fVar17 + fVar18 * fVar14;
          if (fVar21 <= fVar19) {
            *pResultNode = CVar8;
            fVar21 = fVar19;
            if (0.0 <= fVar18) {
              if (fVar18 <= ABS(fVar17) + ABS(fVar17)) {
                if (fVar18 + fVar18 < fVar17) goto LAB_004dce8c;
                if (fVar18 * -2.0 <= fVar17) {
                  UVar5 = '\x03';
                  if (0.0 < fVar17) {
                    UVar5 = '\x01';
                  }
                  goto LAB_004dceb0;
                }
LAB_004dcea0:
                *pDirectionFound = '\x04';
              }
              else {
                *pDirectionFound = '\x02';
              }
            }
            else if (-fVar18 <= ABS(fVar17) + ABS(fVar17)) {
              if (fVar18 * -2.0 < fVar17) {
LAB_004dce8c:
                *pDirectionFound = '\0';
              }
              else {
                if (fVar17 < fVar18 + fVar18) goto LAB_004dcea0;
                UVar5 = '\a';
                if (fVar17 <= 0.0) {
                  UVar5 = '\x05';
                }
LAB_004dceb0:
                *pDirectionFound = UVar5;
              }
            }
            else {
              *pDirectionFound = '\x06';
            }
          }
        }
        iVar12 = (int)(short)((short)iVar12 + 1);
        uVar6 = (uint)*(ushort *)&pCVar9[uVar1].field_0x20;
      } while (iVar12 < (int)(uVar6 & 0xf));
    }
    *pCurrentNode = CVar4;
    CVar11.Index = 0;
    CVar11.Region = pResultNode->Region;
    CVar8 = CVar4;
    if (pResultNode->Region != 0xffff) goto LAB_004dcf08;
  }
                    /* Begin: inline bool operator==(CNodeAddress * this, CNodeAddress * Other) */
  *pDirectionFound = '\0';
  *pResultNode = (CNodeAddress)((uint)CVar4 & 0xffff0000 | (uint)CVar8 & 0xffff);
  CVar11 = CVar8;
LAB_004dcf08:
                    /* Begin: lexical_block_19 - Disjoint
                       Unresolved local var: CPathNode * pSourceNode@[???]
                       Begin: inline bool IsEmpty(CNodeAddress * this) */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
  if ((((((uint)CVar11 & 0xffff) == ((uint)CVar13 & 0xffff)) && ((~(uint)CVar13 & 0xffff) != 0)) &&
      ((uint)pResultNode->Index == (unaff_w25 & 0xffff))) &&
     (pCVar9 = this->pNodes[(uint)CVar13 & 0xffff], pCVar9 != (CPathNode *)0x0)) {
    uVar1 = unaff_w25 & 0xffff;
                    /* Begin: lexical_block_19_2 - Disjoint
                       Unresolved local var: Int32 N@[???] */
    if ((*(ushort *)&pCVar9[uVar1].field_0x20 & 0xf) != 0) {
      lVar10 = 0;
      do {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
        if (this->pNodes
            [this->pAdjacentNodes[pCVar9[uVar1].Address.Region]
             [pCVar9[uVar1].IndexAdjacentNodes + lVar10].Region] != (CPathNode *)0x0) {
          *pResultNode = this->pAdjacentNodes[pCVar9[uVar1].Address.Region]
                         [pCVar9[uVar1].IndexAdjacentNodes + lVar10];
          return;
        }
        lVar10 = lVar10 + 1;
      } while (lVar10 < (long)(ulong)(*(ushort *)&pCVar9[uVar1].field_0x20 & 0xf));
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dcba8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4dcba8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4dcba8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4dcbdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x4dcbdc` | **CBRANCH** | `` | `(ram, 0x4dcc80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4dcbe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 6 | `0x4dcbe4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x1000054e, 4)` | Bitwise NOT (one's complement) |
| 7 | `0x4dcbe4` | **CAST** | `(unique, 0x1000054e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 8 | `0x4dcbe8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 9 | `0x4dcbec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000552, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x4dcbec` | **CAST** | `(unique, 0x10000552, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 11 | `0x4dcbf0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x4dcbf0` | **CBRANCH** | `` | `(ram, 0x4dcc88, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4dcbf4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000556, 4), (const, 0xffff, 4)` | Bitwise AND |
| 14 | `0x4dcbf4` | **CAST** | `(unique, 0x10000556, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 15 | `0x4dcbf8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x4dcbfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x4dcbfc` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4dcbfc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000188, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4dcc00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x4dcc00` | **CBRANCH** | `` | `(ram, 0x4dcf98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4dcc04` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 22 | `0x4dcc04` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x4dcc08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x4dcc08` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4dcc08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001a8, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4dcc0c` | **INT_RIGHT** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000055a, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 27 | `0x4dcc0c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a0, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4dcc0c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a0, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x4dcc0c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a0, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x4dcc0c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x100000a0, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x4dcc0c` | **CAST** | `(unique, 0x1000055a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 32 | `0x4dcc1c` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x4dcc1c` | **PTRADD** | `(unique, 0x10000324, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4dcc1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000324, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4dcc20` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 36 | `0x4dcc20` | **PTRADD** | `(unique, 0x10000334, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4dcc20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000334, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4dcc24` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 39 | `0x4dcc24` | **PTRADD** | `(unique, 0x10000344, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4dcc24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000344, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4dcc28` | **LOAD** | `(register, 0x50e0, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x4dcc28` | **INT_ZEXT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x4dcc28` | **PTRADD** | `(unique, 0x10000354, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4dcc28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000354, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4dcc2c` | **INT_SEXT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x4dcc30` | **INT_SEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x4dcc34` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | P-code operation |
| 48 | `0x4dcc3c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 49 | `0x4dcc40` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 50 | `0x4dcc40` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 51 | `0x4dcc44` | **CALLOTHER** | `(unique, 0x1000055e, 4)` | `(const, 0x10a, 4), (register, 0x50e0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 52 | `0x4dcc44` | **CAST** | `(register, 0x50e0, 4)` | `(unique, 0x1000055e, 4)` | Type cast without changing bit representation |
| 53 | `0x4dcc48` | **INT2FLOAT** | `(unique, 0x1000008b, 4)` | `(unique, 0x10000033, 4)` | P-code operation |
| 54 | `0x4dcc48` | **INT_SEXT** | `(unique, 0x10000033, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x4dcc4c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 56 | `0x4dcc4c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 57 | `0x4dcc50` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 58 | `0x4dcc54` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 59 | `0x4dcc58` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(unique, 0x1000008b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 60 | `0x4dcc58` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 61 | `0x4dcc5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 62 | `0x4dcc5c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x4dcc64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 64 | `0x4dcc64` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x4dcc68` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 66 | `0x4dcc6c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x50e0, 4), (const, 0x40e00000, 4)` | Floating-point less-than-or-equal |
| 67 | `0x4dcc6c` | **CBRANCH** | `` | `(ram, 0x4dcc70, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4dcc6c` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x40e00000, 4)` | Direct copy/assignment of a value |
| 69 | `0x4dcc70` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4dcc78` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 71 | `0x4dcc78` | **CBRANCH** | `` | `(ram, 0x4dcc8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4dcc78` | **COPY** | `(unique, 0x1000053f, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 73 | `0x4dcc80` | **PIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d2, 2), (register, 0x40d0, 2)` | Concatenate two values into a larger one |
| 74 | `0x4dcc80` | **COPY** | `(register, 0x40d0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 75 | `0x4dcc80` | **COPY** | `(register, 0x40d2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 76 | `0x4dcc84` | **BRANCH** | `` | `(ram, 0x4dcc8c, 1)` | Unconditional jump to target address |
| 77 | `0x4dcc88` | **PIECE** | `(register, 0x40d0, 4)` | `(register, 0x40d2, 2), (register, 0x40d0, 2)` | Concatenate two values into a larger one |
| 78 | `0x4dcc88` | **COPY** | `(register, 0x40d0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 79 | `0x4dcc88` | **COPY** | `(register, 0x40d2, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 80 | `0x4dcc8c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x1000053f, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x4dcc8c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x50c00, 4), (unique, 0x50c00, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4dccac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 83 | `0x4dccb0` | **COPY** | `(unique, 0x1000053b, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 84 | `0x4dccb4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000562, 4)` | Bitwise NOT (one's complement) |
| 85 | `0x4dccb4` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4dccb4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x1000053b, 4), (unique, 0x1000053f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4dccb4` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x4dccb4` | **CAST** | `(unique, 0x10000562, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 89 | `0x4dccb8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 90 | `0x4dccbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 91 | `0x4dccbc` | **CBRANCH** | `` | `(ram, 0x4dcef0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 92 | `0x4dccc4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 93 | `0x4dccc4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x40b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x4dccc8` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x4dccc8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4dccc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c8, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x4dcccc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 98 | `0x4dcccc` | **CBRANCH** | `` | `(ram, 0x4dcef0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x4dccd8` | **INT_RIGHT** | `(unique, 0x100000ae, 4)` | `(unique, 0x10000566, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 100 | `0x4dccd8` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x100000ae, 4)` | Zero-extend integer to a larger bit-width |
| 101 | `0x4dccd8` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x100000ae, 4)` | Zero-extend integer to a larger bit-width |
| 102 | `0x4dccd8` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x100000ae, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x4dccd8` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x100000ae, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x4dccd8` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x100000ae, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x4dccd8` | **CAST** | `(unique, 0x10000566, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 106 | `0x4dcce0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000117, 4)` | P-code operation |
| 107 | `0x4dcce0` | **INT_ZEXT** | `(unique, 0x10000117, 4)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x4dcce4` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0x3f490fdb, 4)` | Floating-point multiplication |
| 109 | `0x4dccec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5120, 4)` | Direct function call |
| 110 | `0x4dccf8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5120, 4)` | Direct function call |
| 111 | `0x4dcd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0xffff, 2)` | Store value to memory address |
| 112 | `0x4dcd04` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4dcd10` | **LOAD** | `(unique, 0x4a700, 2)` | `(const, 0x1b1, 4), (unique, 0x1000056a, 8)` | Load value from memory address |
| 114 | `0x4dcd10` | **PTRADD** | `(unique, 0x1000036c, 8)` | `(register, 0x40d8, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x4dcd10` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x1000036c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x4dcd10` | **CAST** | `(unique, 0x1000056a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 117 | `0x4dcd18` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a700, 2)` | Zero-extend integer to a larger bit-width |
| 118 | `0x4dcd1c` | **INT_AND** | `(unique, 0x10000141, 2)` | `(unique, 0x4a700, 2), (const, 0xf, 2)` | Bitwise AND |
| 119 | `0x4dcd20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000141, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 120 | `0x4dcd20` | **CBRANCH** | `` | `(ram, 0x4dced8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4dcd28` | **COPY** | `(register, 0x5060, 4)` | `(const, 0xc97423f0, 4)` | Direct copy/assignment of a value |
| 122 | `0x4dcd34` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x4dcd4c` | **PTRADD** | `(unique, 0x100003bc, 8)` | `(register, 0x40d8, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x4dcd4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003bc, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4dcd50` | **PTRADD** | `(unique, 0x100003cc, 8)` | `(register, 0x40d8, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4dcd50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4dcd54` | **PTRADD** | `(unique, 0x100003dc, 8)` | `(register, 0x40d8, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4dcd54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4dcd58` | **COPY** | `(register, 0x4090, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 130 | `0x4dcd60` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 131 | `0x4dcd64` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100003ec, 8)` | Load value from memory address |
| 132 | `0x4dcd64` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 133 | `0x4dcd64` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4dcd64` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4dcd64` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4dcd64` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4dcd68` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 138 | `0x4dcd70` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x4dcd70` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4dcd70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001f0, 8), (register, 0x4018, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x4dcd74` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4020, 4)` | Integer addition |
| 142 | `0x4dcd74` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 143 | `0x4dcd78` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x4dcd78` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 145 | `0x4dcd78` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x4dcd7c` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 147 | `0x4dcd7c` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x4dcd80` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x4dcd80` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4dcd80` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x4dcd84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x4dcd84` | **CBRANCH** | `` | `(ram, 0x4dceb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x4dcd84` | **COPY** | `(unique, 0x10000507, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 154 | `0x4dcd88` | **INT_RIGHT** | `(unique, 0x100000b6, 4)` | `(unique, 0x10000572, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 155 | `0x4dcd88` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x100000b6, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x4dcd88` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x100000b6, 4)` | Zero-extend integer to a larger bit-width |
| 157 | `0x4dcd88` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x100000b6, 4)` | Zero-extend integer to a larger bit-width |
| 158 | `0x4dcd88` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x100000b6, 4)` | Zero-extend integer to a larger bit-width |
| 159 | `0x4dcd88` | **CAST** | `(unique, 0x10000572, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 160 | `0x4dcd8c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 161 | `0x4dcd8c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 162 | `0x4dcd8c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0x4dcd8c` | **CBRANCH** | `` | `(ram, 0x4dcda4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x4dcd98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000576, 8)` | Load value from memory address |
| 165 | `0x4dcd98` | **PTRADD** | `(unique, 0x10000404, 8)` | `(register, 0x4020, 8), (register, 0x4028, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x4dcd98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000404, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4dcd98` | **CAST** | `(unique, 0x10000576, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 168 | `0x4dcda0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000125, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 169 | `0x4dcda0` | **CBRANCH** | `` | `(ram, 0x4dceb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x4dcda0` | **INT_RIGHT** | `(unique, 0x10000123, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x4dcda0` | **INT_AND** | `(unique, 0x10000125, 2)` | `(unique, 0x10000123, 2), (const, 0x1, 2)` | Bitwise AND |
| 172 | `0x4dcda0` | **COPY** | `(unique, 0x1000050b, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 173 | `0x4dcda4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4010, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 174 | `0x4dcda4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 175 | `0x4dcda4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 176 | `0x4dcda4` | **CBRANCH** | `` | `(ram, 0x4dcdbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 177 | `0x4dcdb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000057e, 8)` | Load value from memory address |
| 178 | `0x4dcdb0` | **PTRADD** | `(unique, 0x1000041c, 8)` | `(register, 0x4020, 8), (register, 0x4028, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x4dcdb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000041c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x4dcdb0` | **CAST** | `(unique, 0x1000057e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 181 | `0x4dcdb8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000129, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 182 | `0x4dcdb8` | **CBRANCH** | `` | `(ram, 0x4dceb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 183 | `0x4dcdb8` | **INT_RIGHT** | `(unique, 0x10000127, 2)` | `(unique, 0x4a500, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 184 | `0x4dcdb8` | **INT_AND** | `(unique, 0x10000129, 2)` | `(unique, 0x10000127, 2), (const, 0x1, 2)` | Bitwise AND |
| 185 | `0x4dcdb8` | **COPY** | `(unique, 0x1000050f, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 186 | `0x4dcdc0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 187 | `0x4dcdc4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 188 | `0x4dcdc4` | **PTRADD** | `(unique, 0x1000044c, 8)` | `(register, 0x40d8, 8), (register, 0x40e0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x4dcdc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000044c, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4dcdc8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 191 | `0x4dcdc8` | **PTRADD** | `(unique, 0x1000045c, 8)` | `(register, 0x4020, 8), (register, 0x4028, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x4dcdc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000045c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x4dcdcc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 194 | `0x4dcdcc` | **PTRADD** | `(unique, 0x1000046c, 8)` | `(register, 0x4020, 8), (register, 0x4028, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x4dcdcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000046c, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4dcdd0` | **INT_SEXT** | `(register, 0x4020, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 197 | `0x4dcdd4` | **INT_SEXT** | `(register, 0x4030, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 198 | `0x4dcdd4` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x4030, 4), (register, 0x4020, 4)` | Concatenate two values into a larger one |
| 199 | `0x4dcdd8` | **INT_SEXT** | `(register, 0x4028, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 200 | `0x4dcddc` | **CALLOTHER** | `(register, 0x5080, 8)` | `(const, 0xc8, 4), (register, 0x5080, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 201 | `0x4dcde0` | **INT_SEXT** | `(register, 0x4010, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 202 | `0x4dcde0` | **PIECE** | `(register, 0x50a0, 8)` | `(register, 0x4010, 4), (register, 0x4028, 4)` | Concatenate two values into a larger one |
| 203 | `0x4dcde4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 204 | `0x4dcde4` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 205 | `0x4dcde4` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 206 | `0x4dcde4` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x100004f7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x4dcde4` | **INT_RIGHT** | `(unique, 0x100004f7, 8)` | `(unique, 0x10000586, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 208 | `0x4dcde4` | **CAST** | `(unique, 0x10000586, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 209 | `0x4dcde8` | **CALLOTHER** | `(register, 0x50a0, 8)` | `(const, 0xc8, 4), (register, 0x50a0, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 210 | `0x4dcdec` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point negation (unary minus) |
| 211 | `0x4dcdec` | **FLOAT_NEG** | `(register, 0x5084, 4)` | `(register, 0x5084, 4)` | Floating-point negation (unary minus) |
| 212 | `0x4dcdf0` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 213 | `0x4dcdf0` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50a4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 214 | `0x4dcdf0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x4800, 4)` | Floating-point addition |
| 215 | `0x4dcdf0` | **FLOAT_ADD** | `(register, 0x5084, 4)` | `(register, 0x5084, 4), (register, 0x4804, 4)` | Floating-point addition |
| 216 | `0x4dcdf0` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 217 | `0x4dcdf0` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x100004ff, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 218 | `0x4dcdf0` | **INT_RIGHT** | `(unique, 0x100004ff, 8)` | `(unique, 0x1000058e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 219 | `0x4dcdf0` | **CAST** | `(unique, 0x1000058e, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 220 | `0x4dcdf4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 221 | `0x4dcdf4` | **FLOAT_MULT** | `(register, 0x50a4, 4)` | `(register, 0x5084, 4), (register, 0x5084, 4)` | Floating-point multiplication |
| 222 | `0x4dcdf8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a4, 4)` | Floating-point addition |
| 223 | `0x4dce00` | **FLOAT_SQRT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 224 | `0x4dce04` | **FLOAT_DIV** | `(unique, 0x1000008f, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point division |
| 225 | `0x4dce08` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(register, 0x5084, 4), (register, 0x50a0, 4)` | Floating-point division |
| 226 | `0x4dce0c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 227 | `0x4dce10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000008f, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 228 | `0x4dce10` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 229 | `0x4dce14` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 230 | `0x4dce18` | **CBRANCH** | `` | `(ram, 0x4dceb8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 231 | `0x4dce18` | **COPY** | `(unique, 0x10000513, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 232 | `0x4dce1c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x1000008f, 4)` | Floating-point less-than-or-equal |
| 233 | `0x4dce20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 234 | `0x4dce24` | **CBRANCH** | `` | `(ram, 0x4dce44, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 235 | `0x4dce24` | **COPY** | `(unique, 0x1000054a, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 236 | `0x4dce28` | **FLOAT_ABS** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 237 | `0x4dce2c` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(unique, 0x1000008f, 4)` | Floating-point negation (unary minus) |
| 238 | `0x4dce30` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point addition |
| 239 | `0x4dce34` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x50e0, 4)` | Floating-point less-than-or-equal |
| 240 | `0x4dce38` | **CBRANCH** | `` | `(ram, 0x4dce5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 241 | `0x4dce3c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x6, 1)` | Store value to memory address |
| 242 | `0x4dce40` | **BRANCH** | `` | `(ram, 0x4dceb4, 1)` | Unconditional jump to target address |
| 243 | `0x4dce44` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4)` | Floating-point absolute value |
| 244 | `0x4dce48` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 245 | `0x4dce50` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x1000008f, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 246 | `0x4dce50` | **CBRANCH** | `` | `(ram, 0x4dce80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 247 | `0x4dce54` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x2, 1)` | Store value to memory address |
| 248 | `0x4dce58` | **BRANCH** | `` | `(ram, 0x4dceb4, 1)` | Unconditional jump to target address |
| 249 | `0x4dce5c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x1000008f, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 250 | `0x4dce64` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 251 | `0x4dce64` | **CBRANCH** | `` | `(ram, 0x4dce8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 252 | `0x4dce68` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x1000008f, 4), (unique, 0x1000008f, 4)` | Floating-point addition |
| 253 | `0x4dce6c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 254 | `0x4dce70` | **CBRANCH** | `` | `(ram, 0x4dcea0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 255 | `0x4dce78` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000143, 1)` | Conditional branch based on boolean condition |
| 256 | `0x4dce78` | **FLOAT_LESSEQUAL** | `(unique, 0x10000143, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 257 | `0x4dce78` | **COPY** | `(register, 0x4070, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 258 | `0x4dce78` | **COPY** | `(unique, 0x10000549, 1)` | `(register, 0x4090, 1)` | Direct copy/assignment of a value |
| 259 | `0x4dce80` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x1000008f, 4), (unique, 0x1000008f, 4)` | Floating-point addition |
| 260 | `0x4dce88` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 261 | `0x4dce88` | **CBRANCH** | `` | `(ram, 0x4dce94, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x4dce8c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 1)` | Store value to memory address |
| 263 | `0x4dce90` | **BRANCH** | `` | `(ram, 0x4dceb4, 1)` | Unconditional jump to target address |
| 264 | `0x4dce94` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x1000008f, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 265 | `0x4dce98` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 266 | `0x4dce9c` | **CBRANCH** | `` | `(ram, 0x4dcea8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 267 | `0x4dcea0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x4, 1)` | Store value to memory address |
| 268 | `0x4dcea4` | **BRANCH** | `` | `(ram, 0x4dceb4, 1)` | Unconditional jump to target address |
| 269 | `0x4dceac` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 270 | `0x4dceac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 271 | `0x4dceac` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 272 | `0x4dceac` | **COPY** | `(unique, 0x10000547, 1)` | `(register, 0x4008, 1)` | Direct copy/assignment of a value |
| 273 | `0x4dceac` | **COPY** | `(unique, 0x10000548, 1)` | `(unique, 0x3c500, 1)` | Direct copy/assignment of a value |
| 274 | `0x4dceb0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4010, 1)` | Store value to memory address |
| 275 | `0x4dceb0` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(unique, 0x10000547, 1), (unique, 0x10000548, 1), (unique, 0x10000549...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x4dceb8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000507, 4), (unique, 0x1000050b, 4), (unique, 0x1000050f...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4dcebc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000596, 8)` | Load value from memory address |
| 278 | `0x4dcebc` | **CAST** | `(unique, 0x10000596, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 279 | `0x4dcec0` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x1000012b, 2), (const, 0x1, 2)` | Integer addition |
| 280 | `0x4dcec4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x1000059e, 2)` | Sign-extend integer to a larger bit-width |
| 281 | `0x4dcec4` | **SUBPIECE** | `(unique, 0x1000012b, 2)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 282 | `0x4dcec4` | **CAST** | `(unique, 0x1000059e, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 283 | `0x4dcec8` | **INT_ZEXT** | `(register, 0x4010, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 284 | `0x4dcecc` | **INT_AND** | `(unique, 0x10000133, 4)` | `(register, 0x4010, 4), (const, 0xf, 4)` | Bitwise AND |
| 285 | `0x4dced4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (unique, 0x100005a0, 4)` | Signed integer less-than (<) |
| 286 | `0x4dced4` | **CBRANCH** | `` | `(ram, 0x4dcd64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 287 | `0x4dced4` | **CAST** | `(unique, 0x100005a0, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| 288 | `0x4dced8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 289 | `0x4dcedc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000220, 8)` | Load value from memory address |
| 290 | `0x4dcedc` | **PIECE** | `(register, 0x4048, 4)` | `(register, 0x404a, 2), (register, 0x4048, 2)` | Concatenate two values into a larger one |
| 291 | `0x4dcedc` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x4dcedc` | **COPY** | `(register, 0x404a, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 293 | `0x4dcedc` | **COPY** | `(register, 0x4048, 2)` | `(unique, 0x4a500, 2)` | Direct copy/assignment of a value |
| 294 | `0x4dcee0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 295 | `0x4dcee8` | **CBRANCH** | `` | `(ram, 0x4dcf08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 296 | `0x4dcee8` | **COPY** | `(unique, 0x1000052f, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 297 | `0x4dcee8` | **COPY** | `(unique, 0x10000533, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 298 | `0x4dcef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0xffff, 2)` | Store value to memory address |
| 299 | `0x4dcef4` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4dcef4` | **PIECE** | `(register, 0x4040, 4)` | `(register, 0x4042, 2), (register, 0x4040, 2)` | Concatenate two values into a larger one |
| 301 | `0x4dcef4` | **COPY** | `(register, 0x4040, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 302 | `0x4dcef4` | **COPY** | `(register, 0x4042, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 303 | `0x4dcef4` | **COPY** | `(unique, 0x1000052b, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 304 | `0x4dcef8` | **INT_AND** | `(unique, 0x2a400, 4)` | `(unique, 0x100005a4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 305 | `0x4dcef8` | **INT_AND** | `(unique, 0x2a600, 4)` | `(unique, 0x100005a8, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| 306 | `0x4dcef8` | **INT_OR** | `(unique, 0x2a700, 4)` | `(unique, 0x2a600, 4), (unique, 0x2a400, 4)` | Bitwise OR |
| 307 | `0x4dcef8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000052b, 4), (unique, 0x1000052f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x4dcef8` | **CAST** | `(unique, 0x100005a4, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 309 | `0x4dcef8` | **CAST** | `(unique, 0x100005a8, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 310 | `0x4dcf00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 1)` | Store value to memory address |
| 311 | `0x4dcf04` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x100005ac, 4)` | Store value to memory address |
| 312 | `0x4dcf04` | **COPY** | `(unique, 0x10000537, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 313 | `0x4dcf04` | **CAST** | `(unique, 0x100005ac, 4)` | `(unique, 0x2a700, 4)` | Type cast without changing bit representation |
| 314 | `0x4dcf08` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100005b0, 4), (const, 0xffff, 4)` | Bitwise AND |
| 315 | `0x4dcf08` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x10000533, 4), (unique, 0x10000537, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x4dcf08` | **CAST** | `(unique, 0x100005b0, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 317 | `0x4dcf0c` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x100005b4, 4), (const, 0xffff, 4)` | Bitwise AND |
| 318 | `0x4dcf0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 319 | `0x4dcf0c` | **CAST** | `(unique, 0x100005b4, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 320 | `0x4dcf10` | **CBRANCH** | `` | `(ram, 0x4dcfac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x4dcf14` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x100005b8, 4)` | Bitwise NOT (one's complement) |
| 322 | `0x4dcf14` | **CAST** | `(unique, 0x100005b8, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 323 | `0x4dcf18` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 324 | `0x4dcf1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 325 | `0x4dcf1c` | **CBRANCH** | `` | `(ram, 0x4dcfac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 326 | `0x4dcf20` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 327 | `0x4dcf20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4dcf24` | **INT_AND** | `(unique, 0x9700, 4)` | `(register, 0x40c8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 329 | `0x4dcf24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x9700, 4)` | Integer equality comparison (==) |
| 330 | `0x4dcf24` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 331 | `0x4dcf28` | **CBRANCH** | `` | `(ram, 0x4dcfac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 332 | `0x4dcf2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100005bc, 4), (const, 0xffff, 4)` | Bitwise AND |
| 333 | `0x4dcf2c` | **CAST** | `(unique, 0x100005bc, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 334 | `0x4dcf30` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 335 | `0x4dcf34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x4dcf34` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4dcf34` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000248, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x4dcf38` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 339 | `0x4dcf38` | **CBRANCH** | `` | `(ram, 0x4dcfac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 340 | `0x4dcf3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 341 | `0x4dcf3c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 342 | `0x4dcf3c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 343 | `0x4dcf3c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 344 | `0x4dcf48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100005c0, 8)` | Load value from memory address |
| 345 | `0x4dcf48` | **PTRADD** | `(unique, 0x10000484, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x4dcf48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000484, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x4dcf48` | **CAST** | `(unique, 0x100005c0, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 348 | `0x4dcf4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 349 | `0x4dcf4c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 350 | `0x4dcf4c` | **INT_AND** | `(unique, 0x10000137, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 351 | `0x4dcf50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000137, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 352 | `0x4dcf50` | **CBRANCH** | `` | `(ram, 0x4dcfac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 353 | `0x4dcf5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004c4, 8)` | Load value from memory address |
| 354 | `0x4dcf5c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 355 | `0x4dcf5c` | **PTRADD** | `(unique, 0x100004b4, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x4dcf5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004b4, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x4dcf5c` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x4dcf60` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 359 | `0x4dcf60` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 360 | `0x4dcf60` | **PTRADD** | `(unique, 0x100004cc, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 361 | `0x4dcf60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x4dcf64` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 363 | `0x4dcf68` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 364 | `0x4dcf70` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x4dcf70` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x4dcf70` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000268, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x4dcf78` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 368 | `0x4dcf78` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x4dcf78` | **INT_ADD** | `(unique, 0x100004e4, 8)` | `(register, 0x4060, 8), (register, 0x4040, 8)` | Integer addition |
| 370 | `0x4dcf78` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (unique, 0x100004e4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x4dcf7c` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 372 | `0x4dcf7c` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 373 | `0x4dcf80` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x4dcf80` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x4dcf80` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000288, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x4dcf84` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 377 | `0x4dcf84` | **CBRANCH** | `` | `(ram, 0x4dcfa8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 378 | `0x4dcf88` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 379 | `0x4dcf90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100005c8, 8)` | Signed integer less-than (<) |
| 380 | `0x4dcf90` | **CBRANCH** | `` | `(ram, 0x4dcf78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 381 | `0x4dcf90` | **CAST** | `(unique, 0x100005c8, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 382 | `0x4dcf9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0xffff, 2)` | Store value to memory address |
| 383 | `0x4dcf9c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4dcfa0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 1)` | Store value to memory address |
| 385 | `0x4dcfa8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 386 | `0x4dcfc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 387 | `0x4dcfc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 388 | `0x4dcfc8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_DIV | Floating-point division |
| FLOAT_ABS | Floating-point absolute value |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar18 | (unique, 0x1000008f, 4) | ? | — | 554 | 3222 | 2668 |
| fVar18 | (register, 0x5080, 4) | ? | — | 529 | 554 | 25 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 159 | 168 | 9 |
| fVar17 | (register, 0x5084, 4) | ? | — | 530 | 559 | 29 |
| fVar17 | (register, 0x50a0, 4) | ? | — | 559 | 3373 | 2814 |
| uVar20 | (register, 0x50a0, 8) | ? | — | 521 | 3705 | 3184 |
| fVar19 | (register, 0x5080, 4) | ? | — | 570 | 3692 | 3122 |
| fVar19 | (register, 0x50a0, 4) | ? | — | 549 | 559 | 10 |
| fVar21 | (unique, 0x10000507, 4) | ? | — | 3186 | 3673 | 487 |
| fVar21 | (unique, 0x1000050b, 4) | ? | — | 3186 | 3674 | 488 |
| fVar21 | (unique, 0x1000050f, 4) | ? | — | 3186 | 3675 | 489 |
| fVar21 | (unique, 0x10000513, 4) | ? | — | 3186 | 3676 | 490 |
| fVar21 | (unique, 0x1000054a, 4) | ? | — | 3186 | 3692 | 506 |
| fVar21 | (register, 0x5060, 4) | ? | — | 3185 | 3676 | 491 |
| fVar21 | (register, 0x5060, 4) | ? | — | 318 | 3185 | 2867 |
| fVar21 | (register, 0x5060, 4) | ? | — | 3185 | 3186 | 1 |
| fVar21 | (register, 0x5080, 4) | ? | — | 221 | 3136 | 2915 |
| fVar21 | (register, 0x5080, 4) | ? | — | 3136 | 3137 | 1 |
| fVar21 | (register, 0x50e0, 4) | ? | — | 173 | 3136 | 2963 |
| fVar21 | (register, 0x50e0, 4) | ? | — | 173 | 3697 | 3524 |
| CurrentCoors | (VARIABLE, 0x0, 12) | ? | — | 1093 | 1125 | 32 |
| GraphType | (register, 0x4008, 1) | ? | — | 1093 | 1093 | 0 |
| pResultNode | (register, 0x4018, 8) | ? | — | 599 | 3560 | 2961 |
| pCurrentNode | (register, 0x4010, 8) | ? | — | 52 | 685 | 633 |
| pDirectionFound | (register, 0x4028, 8) | ? | — | 633 | 1104 | 471 |
| Direction | (register, 0x4020, 1) | ? | — | 3345 | 3345 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1093 | 3558 | 2465 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 774 | 3672 | 2898 |
| uVar1 | (unique, 0x100000a0, 4) | ? | — | 3103 | 3584 | 481 |
| uVar1 | (unique, 0x100000ae, 4) | ? | — | 3167 | 3658 | 491 |
| uVar3 | (unique, 0x100000b6, 4) | ? | — | 3196 | 3662 | 466 |
| uVar2 | (unique, 0x4a700, 2) | ? | — | 290 | 3372 | 3082 |
| UVar5 | (unique, 0x10000547, 1) | ? | — | 3358 | 3689 | 331 |
| UVar5 | (unique, 0x10000548, 1) | ? | — | 3358 | 3690 | 332 |
| UVar5 | (unique, 0x10000549, 1) | ? | — | 3358 | 3691 | 333 |
| UVar5 | (register, 0x4010, 1) | ? | — | 970 | 3358 | 2388 |
| UVar5 | (register, 0x4070, 1) | ? | — | 3358 | 3503 | 145 |
| CVar4 | (unique, 0x48f00, 4) | ? | — | 55 | 3696 | 3641 |
| CVar4 | (register, 0x4000, 4) | ? | — | 1093 | 3139 | 2046 |
| CVar4 | (register, 0x40b8, 4) | ? | — | 685 | 3710 | 3025 |
| pCVar7 | (register, 0x4020, 8) | ? | — | 411 | 3626 | 3215 |
| uVar6 | (register, 0x4010, 4) | ? | — | 415 | 3180 | 2765 |
| uVar6 | (register, 0x4010, 4) | ? | — | 2016 | 3180 | 1164 |
| uVar6 | (register, 0x4010, 4) | ? | — | 2023 | 3362 | 1339 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 93 | 3591 | 3498 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 771 | 3638 | 2867 |
| pCVar9 | (register, 0x40d8, 8) | ? | — | 243 | 3622 | 3379 |
| CVar8 | (unique, 0x49a00, 4) | ? | — | 397 | 3701 | 3304 |
| CVar8 | (unique, 0x1000052b, 4) | ? | — | 3316 | 3682 | 366 |
| CVar8 | (unique, 0x1000052f, 4) | ? | — | 3316 | 3683 | 367 |
| CVar8 | (register, 0x4040, 4) | ? | — | 3316 | 3709 | 393 |
| CVar8 | (register, 0x4040, 4) | ? | — | 3667 | 3682 | 15 |
| CVar11 | (unique, 0x10000533, 4) | ? | — | 3320 | 3684 | 364 |
| CVar11 | (unique, 0x10000537, 4) | ? | — | 3320 | 3685 | 365 |
| CVar11 | (register, 0x4048, 4) | ? | — | 3320 | 3712 | 392 |
| CVar11 | (register, 0x4048, 4) | ? | — | 3318 | 3684 | 366 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 840 | 2140 | 1300 |
| lVar10 | (register, 0x4040, 8) | ? | — | 840 | 3641 | 2801 |
| lVar10 | (register, 0x4040, 8) | ? | — | 795 | 2140 | 1345 |
| unaff_w25 | (unique, 0x50c00, 4) | ? | — | 61 | 3473 | 3412 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 744 | 3330 | 2586 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 3330 | 3473 | 143 |
| unaff_w25 | (register, 0x40c8, 4) | ? | — | 3473 | 3473 | 0 |
| iVar12 | (unique, 0x7cb00, 4) | ? | — | 652 | 3190 | 2538 |
| iVar12 | (register, 0x4050, 4) | ? | — | 389 | 3359 | 2970 |
| iVar12 | (register, 0x4050, 4) | ? | — | 3189 | 3190 | 1 |
| fVar14 | (register, 0x5000, 4) | ? | — | 271 | 569 | 298 |
| fVar14 | (register, 0x5060, 4) | ? | — | 179 | 187 | 8 |
| CVar13 | (unique, 0x1000053b, 4) | ? | — | 3324 | 3686 | 362 |
| CVar13 | (unique, 0x1000053f, 4) | ? | — | 3324 | 3687 | 363 |
| CVar13 | (register, 0x40d0, 4) | ? | — | 3324 | 3715 | 391 |
| CVar13 | (register, 0x40d0, 4) | ? | — | 3349 | 3686 | 337 |
| CVar13 | (register, 0x40d0, 4) | ? | — | 3349 | 3651 | 302 |
| CVar13 | (register, 0x40d0, 4) | ? | — | 3349 | 3648 | 299 |
| uVar16 | (register, 0x5080, 8) | ? | — | 512 | 3704 | 3192 |
| fVar15 | (register, 0x5000, 4) | ? | — | 279 | 564 | 285 |
| fVar15 | (register, 0x5080, 4) | ? | — | 167 | 180 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrentCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| GraphType | typedef UInt8 uchar | 1 |
| pResultNode | CNodeAddress * | 1 |
| pCurrentNode | CNodeAddress * | 1 |
| pDirectionFound | UInt8 * | 1 |
| Direction | typedef UInt8 uchar | 1 |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar21 | (register, 0x5060, 4) | 0x4dcd64 | COPY@0x4dcd84, COPY@0x4dcda0, COPY@0x4dcdb8, FLOAT_LESSEQUAL@0x4dce14, COPY@0x4dce18 |
| fVar21 | (register, 0x5060, 4) | 0x4dceb8 | MULTIEQUAL@0x4dcd64 |
| fVar21 | (register, 0x5080, 4) | 0x4dcc70 | FLOAT_LESS@0x4dcc78 |
| UVar5 | (register, 0x4010, 1) | 0x4dceb0 | STORE@0x4dceb0 |
| CVar4 | (register, 0x40b8, 4) | 0x4dccb4 | CAST@0x4dccb4, SUBPIECE@0x4dccc4, CAST@0x4dccd8, STORE@0x4dced8, COPY@0x4dcee8, CAST@0x... |
| uVar6 | (register, 0x4010, 4) | 0x4dcd64 | INT_RIGHT@0x4dcd8c, INT_RIGHT@0x4dcda4 |
| CVar8 | (register, 0x4040, 4) | 0x4dcef8 | CAST@0x4dcef8, COPY@0x4dcf04 |
| CVar11 | (register, 0x4048, 4) | 0x4dcf08 | CAST@0x4dcf08 |
| lVar10 | (register, 0x4040, 8) | 0x4dcf78 | INT_ADD@0x4dcf78, INT_ADD@0x4dcf88 |
| unaff_w25 | (register, 0x40c8, 4) | 0x4dccb4 | INT_AND@0x4dcf24, INT_AND@0x4dcf3c |
| unaff_w25 | (register, 0x40c8, 4) | 0x4dcc8c | MULTIEQUAL@0x4dccb4 |
| iVar12 | (register, 0x4050, 4) | 0x4dcd64 | INT_ADD@0x4dcd74, SUBPIECE@0x4dcec4 |
| CVar13 | (register, 0x40d0, 4) | 0x4dccb4 | CAST@0x4dcf0c, CAST@0x4dcf14, CAST@0x4dcf2c |
| CVar13 | (register, 0x40d0, 4) | 0x4dcc8c | COPY@0x4dccb0 |

### SSA Def-Use Graph

Nodes: 77 | Edges: 263

## Decompiler AST

Nodes: 829 | Edges: 828

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dcba8 | — |
| block_1 | BlockNode | B1 | 0x4dcc80 | — |
| block_2 | BlockNode | B2 | 0x4dcbe0 | — |
| block_3 | BlockNode | B3 | 0x4dcc88 | — |
| block_4 | BlockNode | B4 | 0x4dcbf4 | — |
| block_5 | BlockNode | B5 | 0x4dcf98 | — |
| block_6 | BlockNode | B6 | 0x4dcc04 | — |
| block_7 | BlockNode | B7 | 0x4dcc6c | — |
| block_8 | BlockNode | B8 | 0x4dcc70 | — |
| block_9 | BlockNode | B9 | 0x4dcc8c | — |
| block_10 | BlockNode | B10 | 0x4dccb4 | — |
| block_11 | BlockNode | B11 | 0x4dccc0 | — |
| block_12 | BlockNode | B12 | 0x4dcef0 | — |
| block_13 | BlockNode | B13 | 0x4dccd0 | — |
| block_14 | BlockNode | B14 | 0x4dcd24 | — |
| block_15 | BlockNode | B15 | 0x4dcd64 | — |
| block_16 | BlockNode | B16 | 0x4dcd88 | — |
| block_17 | BlockNode | B17 | 0x4dcd90 | — |
| block_18 | BlockNode | B18 | 0x4dcda4 | — |
| block_19 | BlockNode | B19 | 0x4dcda8 | — |
| block_20 | BlockNode | B20 | 0x4dcdbc | — |
| block_21 | BlockNode | B21 | 0x4dce1c | — |
| block_22 | BlockNode | B22 | 0x4dce44 | — |
| block_23 | BlockNode | B23 | 0x4dce80 | — |
| block_24 | BlockNode | B24 | 0x4dce94 | — |
| block_25 | BlockNode | B25 | 0x4dcea8 | — |
| block_26 | BlockNode | B26 | 0x4dceac | — |
| block_27 | BlockNode | B27 | 0x4dce54 | — |
| block_28 | BlockNode | B28 | 0x4dce28 | — |
| block_29 | BlockNode | B29 | 0x4dce5c | — |
| block_30 | BlockNode | B30 | 0x4dce8c | — |
| block_31 | BlockNode | B31 | 0x4dce68 | — |
| block_32 | BlockNode | B32 | 0x4dce74 | — |
| block_33 | BlockNode | B33 | 0x4dce78 | — |
| block_34 | BlockNode | B34 | 0x4dceb0 | — |
| block_35 | BlockNode | B35 | 0x4dcea0 | — |
| block_36 | BlockNode | B36 | 0x4dce3c | — |
| block_37 | BlockNode | B37 | 0x4dceb8 | — |
| block_38 | BlockNode | B38 | 0x4dced8 | — |
| block_39 | BlockNode | B39 | 0x4dcef8 | — |
| block_40 | BlockNode | B40 | 0x4dcf08 | — |
| block_41 | BlockNode | B41 | 0x4dcf14 | — |
| block_42 | BlockNode | B42 | 0x4dcf20 | — |
| block_43 | BlockNode | B43 | 0x4dcf2c | — |
| block_44 | BlockNode | B44 | 0x4dcf3c | — |
| block_45 | BlockNode | B45 | 0x4dcf54 | — |
| block_46 | BlockNode | B46 | 0x4dcf78 | — |
| block_47 | BlockNode | B47 | 0x4dcfa8 | — |
| block_48 | BlockNode | B48 | 0x4dcf88 | — |
| block_49 | BlockNode | B49 | 0x4dcfac | — |
| stmt_0 | StmtNode | assignment | 0x4dcba8 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dcba8 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dcba8 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dcbdc | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x4dcbdc | 4 |
| expr_9 | ExprNode | None (ram, 0x4dcc80, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4dcbe0 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dcbe4 | 6 |
| expr_13 | ExprNode | (unique, 0x56300, 4) (unique, 0x1000054e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dcbe4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000054e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dcbe8 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dcbec | 9 |
| expr_19 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000552, 4), (const, 0x10, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dcbec | 10 |
| expr_21 | ExprNode | (unique, 0x10000552, 4) (unique, 0x48f00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dcbf0 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x4dcbf0 | 12 |
| expr_25 | ExprNode | None (ram, 0x4dcc88, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dcbf4 | 13 |
| expr_27 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000556, 4), (const, 0xffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dcbf4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000556, 4) (unique, 0x48f00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4dcbf8 | 15 |
| expr_31 | ExprNode | (unique, 0xab00, 8) (unique, 0x24300, 4) | — | — |
| stmt_32 | StmtNode | load | 0x4dcbfc | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4dcbfc | 17 |
| expr_35 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dcbfc | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000188, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_38 | StmtNode | assignment | 0x4dcc00 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x4dcc00 | 20 |
| expr_41 | ExprNode | None (ram, 0x4dcf98, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dcc04 | 21 |
| expr_43 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x4dcc04 | 22 |
| expr_45 | ExprNode | (unique, 0xa700, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x4dcc08 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dcc08 | 24 |
| expr_49 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4dcc08 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a8, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_52 | StmtNode | assignment | 0x4dcc0c | 26 |
| expr_53 | ExprNode | (unique, 0x100000a0, 4) (unique, 0x1000055a, 4), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dcc0c | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4dcc0c | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4dcc0c | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4dcc0c | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (unique, 0x100000a0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4dcc0c | 31 |
| expr_63 | ExprNode | (unique, 0x1000055a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_64 | StmtNode | load | 0x4dcc1c | 32 |
| expr_65 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4dcc1c | 33 |
| expr_67 | ExprNode | (unique, 0x10000324, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_68 | StmtNode | assignment | 0x4dcc1c | 34 |
| expr_69 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000324, 8), (const, 0x12, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4dcc20 | 35 |
| expr_71 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4dcc20 | 36 |
| expr_73 | ExprNode | (unique, 0x10000334, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_74 | StmtNode | assignment | 0x4dcc20 | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000334, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | load | 0x4dcc24 | 38 |
| expr_77 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4dcc24 | 39 |
| expr_79 | ExprNode | (unique, 0x10000344, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_80 | StmtNode | assignment | 0x4dcc24 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000344, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4dcc28 | 41 |
| expr_83 | ExprNode | (register, 0x50e0, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4dcc28 | 42 |
| expr_85 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4dcc28 | 43 |
| expr_87 | ExprNode | (unique, 0x10000354, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_88 | StmtNode | assignment | 0x4dcc28 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000354, 8), (const, 0x1e, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4dcc2c | 45 |
| expr_91 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x4dcc30 | 46 |
| expr_93 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x4dcc34 | 47 |
| expr_95 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4dcc3c | 48 |
| expr_97 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4dcc40 | 49 |
| expr_99 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4dcc40 | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_102 | StmtNode | call | 0x4dcc44 | 51 |
| expr_103 | ExprNode | (unique, 0x1000055e, 4) (const, 0x10a, 4), (register, 0x50e0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4dcc44 | 52 |
| expr_105 | ExprNode | (register, 0x50e0, 4) (unique, 0x1000055e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4dcc48 | 53 |
| expr_107 | ExprNode | (unique, 0x1000008b, 4) (unique, 0x10000033, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4dcc48 | 54 |
| expr_109 | ExprNode | (unique, 0x10000033, 4) (register, 0x50c0, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x4dcc4c | 55 |
| expr_111 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (const, 0x3e000000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4dcc4c | 56 |
| expr_113 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4dcc50 | 57 |
| expr_115 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4dcc54 | 58 |
| expr_117 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4dcc58 | 59 |
| expr_119 | ExprNode | (unique, 0x190f00, 4) (unique, 0x1000008b, 4), (const, 0x3e000000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4dcc58 | 60 |
| expr_121 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4dcc5c | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4dcc5c | 62 |
| expr_125 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4dcc64 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4dcc64 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4dcc68 | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4dcc6c | 66 |
| expr_133 | ExprNode | (unique, 0x177b00, 1) (register, 0x50e0, 4), (const, 0x40e00000, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x4dcc6c | 67 |
| expr_135 | ExprNode | None (ram, 0x4dcc70, 1), (unique, 0x177b00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4dcc6c | 68 |
| expr_137 | ExprNode | (register, 0x5080, 4) (const, 0x40e00000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4dcc70 | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4dcc78 | 70 |
| expr_141 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x4dcc78 | 71 |
| expr_143 | ExprNode | None (ram, 0x4dcc8c, 1), (unique, 0x2800, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x4dcc78 | 72 |
| expr_145 | ExprNode | (unique, 0x1000053f, 4) (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4dcc80 | 73 |
| expr_147 | ExprNode | (register, 0x40d0, 4) (register, 0x40d2, 2), (register, 0x40d0, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x4dcc80 | 74 |
| expr_149 | ExprNode | (register, 0x40d0, 2) (const, 0xffff, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x4dcc80 | 75 |
| expr_151 | ExprNode | (register, 0x40d2, 2) (const, 0x0, 2) | — | — |
| stmt_152 | StmtNode | branch | 0x4dcc84 | 76 |
| expr_153 | ExprNode | None (ram, 0x4dcc8c, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4dcc88 | 77 |
| expr_155 | ExprNode | (register, 0x40d0, 4) (register, 0x40d2, 2), (register, 0x40d0, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x4dcc88 | 78 |
| expr_157 | ExprNode | (register, 0x40d0, 2) (const, 0xffff, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x4dcc88 | 79 |
| expr_159 | ExprNode | (register, 0x40d2, 2) (const, 0x0, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x4dcc8c | 80 |
| expr_161 | ExprNode | (register, 0x40d0, 4) (unique, 0x1000053f, 4), (register, 0x40d0, 4), (regist... | — | — |
| stmt_162 | StmtNode | assignment | 0x4dcc8c | 81 |
| expr_163 | ExprNode | (register, 0x40c8, 4) (unique, 0x50c00, 4), (unique, 0x50c00, 4), (register, ... | — | — |
| stmt_164 | StmtNode | call | 0x4dccac | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x4dccb0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000053b, 4) (register, 0x40d0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4dccb4 | 84 |
| expr_169 | ExprNode | (unique, 0x56300, 4) (unique, 0x10000562, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4dccb4 | 85 |
| expr_171 | ExprNode | (register, 0x40b8, 4) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4dccb4 | 86 |
| expr_173 | ExprNode | (register, 0x40d0, 4) (unique, 0x1000053b, 4), (unique, 0x1000053f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4dccb4 | 87 |
| expr_175 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x50c00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4dccb4 | 88 |
| expr_177 | ExprNode | (unique, 0x10000562, 4) (register, 0x40b8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4dccb8 | 89 |
| expr_179 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4dccbc | 90 |
| expr_181 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x4dccbc | 91 |
| expr_183 | ExprNode | None (ram, 0x4dcef0, 1), (unique, 0x31500, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x4dccc4 | 92 |
| expr_185 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_186 | StmtNode | assignment | 0x4dccc4 | 93 |
| expr_187 | ExprNode | (unique, 0xa700, 2) (register, 0x40b8, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | load | 0x4dccc8 | 94 |
| expr_189 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4dccc8 | 95 |
| expr_191 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4dccc8 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c8, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_194 | StmtNode | assignment | 0x4dcccc | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x4dcccc | 98 |
| expr_197 | ExprNode | None (ram, 0x4dcef0, 1), (unique, 0x31600, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x4dccd8 | 99 |
| expr_199 | ExprNode | (unique, 0x100000ae, 4) (unique, 0x10000566, 4), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4dccd8 | 100 |
| expr_201 | ExprNode | (register, 0x40e0, 8) (unique, 0x100000ae, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4dccd8 | 101 |
| expr_203 | ExprNode | (register, 0x40e0, 8) (unique, 0x100000ae, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4dccd8 | 102 |
| expr_205 | ExprNode | (register, 0x40e0, 8) (unique, 0x100000ae, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4dccd8 | 103 |
| expr_207 | ExprNode | (register, 0x40e0, 8) (unique, 0x100000ae, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4dccd8 | 104 |
| expr_209 | ExprNode | (register, 0x40e0, 8) (unique, 0x100000ae, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4dccd8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000566, 4) (register, 0x40b8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4dcce0 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (unique, 0x10000117, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4dcce0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000117, 4) (register, 0x4020, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4dcce4 | 108 |
| expr_217 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (const, 0x3f490fdb, 4) | — | — |
| stmt_218 | StmtNode | call | 0x4dccec | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5120, 4) | — | — |
| stmt_220 | StmtNode | call | 0x4dccf8 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5120, 4) | — | — |
| stmt_222 | StmtNode | store | 0x4dcd04 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0xffff, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x4dcd04 | 112 |
| expr_225 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x4dcd10 | 113 |
| expr_227 | ExprNode | (unique, 0x4a700, 2) (const, 0x1b1, 4), (unique, 0x1000056a, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4dcd10 | 114 |
| expr_229 | ExprNode | (unique, 0x1000036c, 8) (register, 0x40d8, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_230 | StmtNode | assignment | 0x4dcd10 | 115 |
| expr_231 | ExprNode | (register, 0x4048, 8) (unique, 0x1000036c, 8), (const, 0x20, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4dcd10 | 116 |
| expr_233 | ExprNode | (unique, 0x1000056a, 8) (register, 0x4048, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4dcd18 | 117 |
| expr_235 | ExprNode | (register, 0x4010, 4) (unique, 0x4a700, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x4dcd1c | 118 |
| expr_237 | ExprNode | (unique, 0x10000141, 2) (unique, 0x4a700, 2), (const, 0xf, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x4dcd20 | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000141, 2), (const, 0x0, 2) | — | — |
| stmt_240 | StmtNode | branch | 0x4dcd20 | 120 |
| expr_241 | ExprNode | None (ram, 0x4dced8, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4dcd28 | 121 |
| expr_243 | ExprNode | (register, 0x5060, 4) (const, 0xc97423f0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4dcd34 | 122 |
| expr_245 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4dcd4c | 123 |
| expr_247 | ExprNode | (unique, 0x100003bc, 8) (register, 0x40d8, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_248 | StmtNode | assignment | 0x4dcd4c | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003bc, 8), (const, 0x1a, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4dcd50 | 125 |
| expr_251 | ExprNode | (unique, 0x100003cc, 8) (register, 0x40d8, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_252 | StmtNode | assignment | 0x4dcd50 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003cc, 8), (const, 0x18, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4dcd54 | 127 |
| expr_255 | ExprNode | (unique, 0x100003dc, 8) (register, 0x40d8, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_256 | StmtNode | assignment | 0x4dcd54 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003dc, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4dcd58 | 129 |
| expr_259 | ExprNode | (register, 0x4090, 1) (const, 0x7, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4dcd60 | 130 |
| expr_261 | ExprNode | (register, 0x4008, 1) (const, 0x3, 1) | — | — |
| stmt_262 | StmtNode | load | 0x4dcd64 | 131 |
| expr_263 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100003ec, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4dcd64 | 132 |
| expr_265 | ExprNode | (register, 0x4018, 8) (unique, 0x4a500, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x4dcd64 | 133 |
| expr_267 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4dcd64 | 134 |
| expr_269 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4dcd64 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4dcd64 | 136 |
| expr_273 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | load | 0x4dcd68 | 137 |
| expr_275 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | load | 0x4dcd70 | 138 |
| expr_277 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4dcd70 | 139 |
| expr_279 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4dcd70 | 140 |
| expr_281 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f0, 8), (register, 0x4018, 8), (const, 0... | — | — |
| stmt_282 | StmtNode | assignment | 0x4dcd74 | 141 |
| expr_283 | ExprNode | (unique, 0x23d00, 4) (register, 0x4050, 4), (register, 0x4020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4dcd74 | 142 |
| expr_285 | ExprNode | (register, 0x4020, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x4dcd78 | 143 |
| expr_287 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_288 | StmtNode | load | 0x4dcd78 | 144 |
| expr_289 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4dcd78 | 145 |
| expr_291 | ExprNode | (unique, 0xe300, 8) (register, 0x4018, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4dcd7c | 146 |
| expr_293 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_294 | StmtNode | assignment | 0x4dcd7c | 147 |
| expr_295 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | load | 0x4dcd80 | 148 |
| expr_297 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4dcd80 | 149 |
| expr_299 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4dcd80 | 150 |
| expr_301 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000210, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_302 | StmtNode | assignment | 0x4dcd84 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x4dcd84 | 152 |
| expr_305 | ExprNode | None (ram, 0x4dceb8, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4dcd84 | 153 |
| expr_307 | ExprNode | (unique, 0x10000507, 4) (register, 0x5060, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4dcd88 | 154 |
| expr_309 | ExprNode | (unique, 0x100000b6, 4) (unique, 0x10000572, 4), (const, 0x10, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4dcd88 | 155 |
| expr_311 | ExprNode | (register, 0x4028, 8) (unique, 0x100000b6, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4dcd88 | 156 |
| expr_313 | ExprNode | (register, 0x4028, 8) (unique, 0x100000b6, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4dcd88 | 157 |
| expr_315 | ExprNode | (register, 0x4028, 8) (unique, 0x100000b6, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4dcd88 | 158 |
| expr_317 | ExprNode | (register, 0x4028, 8) (unique, 0x100000b6, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4dcd88 | 159 |
| expr_319 | ExprNode | (unique, 0x10000572, 4) (unique, 0x49a00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4dcd8c | 160 |
| expr_321 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0x5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4dcd8c | 161 |
| expr_323 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4dcd8c | 162 |
| expr_325 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x4dcd8c | 163 |
| expr_327 | ExprNode | None (ram, 0x4dcda4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_328 | StmtNode | load | 0x4dcd98 | 164 |
| expr_329 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000576, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4dcd98 | 165 |
| expr_331 | ExprNode | (unique, 0x10000404, 8) (register, 0x4020, 8), (register, 0x4028, 8), (const,... | — | — |
| stmt_332 | StmtNode | assignment | 0x4dcd98 | 166 |
| expr_333 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000404, 8), (const, 0x20, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4dcd98 | 167 |
| expr_335 | ExprNode | (unique, 0x10000576, 8) (unique, 0xbe00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4dcda0 | 168 |
| expr_337 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000125, 2), (const, 0x0, 2) | — | — |
| stmt_338 | StmtNode | branch | 0x4dcda0 | 169 |
| expr_339 | ExprNode | None (ram, 0x4dceb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4dcda0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000123, 2) (unique, 0x4a500, 2), (const, 0x5, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4dcda0 | 171 |
| expr_343 | ExprNode | (unique, 0x10000125, 2) (unique, 0x10000123, 2), (const, 0x1, 2) | — | — |
| stmt_344 | StmtNode | assignment | 0x4dcda0 | 172 |
| expr_345 | ExprNode | (unique, 0x1000050b, 4) (register, 0x5060, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4dcda4 | 173 |
| expr_347 | ExprNode | (unique, 0x30900, 4) (register, 0x4010, 4), (const, 0xa, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4dcda4 | 174 |
| expr_349 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4dcda4 | 175 |
| expr_351 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x4dcda4 | 176 |
| expr_353 | ExprNode | None (ram, 0x4dcdbc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_354 | StmtNode | load | 0x4dcdb0 | 177 |
| expr_355 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000057e, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4dcdb0 | 178 |
| expr_357 | ExprNode | (unique, 0x1000041c, 8) (register, 0x4020, 8), (register, 0x4028, 8), (const,... | — | — |
| stmt_358 | StmtNode | assignment | 0x4dcdb0 | 179 |
| expr_359 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000041c, 8), (const, 0x20, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4dcdb0 | 180 |
| expr_361 | ExprNode | (unique, 0x1000057e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4dcdb8 | 181 |
| expr_363 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000129, 2), (const, 0x0, 2) | — | — |
| stmt_364 | StmtNode | branch | 0x4dcdb8 | 182 |
| expr_365 | ExprNode | None (ram, 0x4dceb8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4dcdb8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000127, 2) (unique, 0x4a500, 2), (const, 0xa, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4dcdb8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000129, 2) (unique, 0x10000127, 2), (const, 0x1, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x4dcdb8 | 185 |
| expr_371 | ExprNode | (unique, 0x1000050f, 4) (register, 0x5060, 4) | — | — |
| stmt_372 | StmtNode | load | 0x4dcdc0 | 186 |
| expr_373 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | load | 0x4dcdc4 | 187 |
| expr_375 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4dcdc4 | 188 |
| expr_377 | ExprNode | (unique, 0x1000044c, 8) (register, 0x40d8, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_378 | StmtNode | assignment | 0x4dcdc4 | 189 |
| expr_379 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000044c, 8), (const, 0x12, 8) | — | — |
| stmt_380 | StmtNode | load | 0x4dcdc8 | 190 |
| expr_381 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4dcdc8 | 191 |
| expr_383 | ExprNode | (unique, 0x1000045c, 8) (register, 0x4020, 8), (register, 0x4028, 8), (const,... | — | — |
| stmt_384 | StmtNode | assignment | 0x4dcdc8 | 192 |
| expr_385 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000045c, 8), (const, 0x10, 8) | — | — |
| stmt_386 | StmtNode | load | 0x4dcdcc | 193 |
| expr_387 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4dcdcc | 194 |
| expr_389 | ExprNode | (unique, 0x1000046c, 8) (register, 0x4020, 8), (register, 0x4028, 8), (const,... | — | — |
| stmt_390 | StmtNode | assignment | 0x4dcdcc | 195 |
| expr_391 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000046c, 8), (const, 0x12, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4dcdd0 | 196 |
| expr_393 | ExprNode | (register, 0x4020, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_394 | StmtNode | assignment | 0x4dcdd4 | 197 |
| expr_395 | ExprNode | (register, 0x4030, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_396 | StmtNode | assignment | 0x4dcdd4 | 198 |
| expr_397 | ExprNode | (register, 0x5080, 8) (register, 0x4030, 4), (register, 0x4020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4dcdd8 | 199 |
| expr_399 | ExprNode | (register, 0x4028, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_400 | StmtNode | call | 0x4dcddc | 200 |
| expr_401 | ExprNode | (register, 0x5080, 8) (const, 0xc8, 4), (register, 0x5080, 8), (const, 0x4, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x4dcde0 | 201 |
| expr_403 | ExprNode | (register, 0x4010, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_404 | StmtNode | assignment | 0x4dcde0 | 202 |
| expr_405 | ExprNode | (register, 0x50a0, 8) (register, 0x4010, 4), (register, 0x4028, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4dcde4 | 203 |
| expr_407 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3e000000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4dcde4 | 204 |
| expr_409 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (const, 0x3e000000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4dcde4 | 205 |
| expr_411 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4dcde4 | 206 |
| expr_413 | ExprNode | (register, 0x5084, 4) (unique, 0x100004f7, 8), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4dcde4 | 207 |
| expr_415 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x10000586, 8), (const, 0x20, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4dcde4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000586, 8) (register, 0x5080, 8) | — | — |
| stmt_418 | StmtNode | call | 0x4dcde8 | 209 |
| expr_419 | ExprNode | (register, 0x50a0, 8) (const, 0xc8, 4), (register, 0x50a0, 8), (const, 0x4, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x4dcdec | 210 |
| expr_421 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4dcdec | 211 |
| expr_423 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4dcdf0 | 212 |
| expr_425 | ExprNode | (register, 0x4800, 4) (register, 0x50a0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4dcdf0 | 213 |
| expr_427 | ExprNode | (register, 0x4804, 4) (register, 0x50a4, 4), (const, 0x3e000000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4dcdf0 | 214 |
| expr_429 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x4800, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4dcdf0 | 215 |
| expr_431 | ExprNode | (register, 0x5084, 4) (register, 0x5084, 4), (register, 0x4804, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4dcdf0 | 216 |
| expr_433 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4dcdf0 | 217 |
| expr_435 | ExprNode | (register, 0x50a4, 4) (unique, 0x100004ff, 8), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4dcdf0 | 218 |
| expr_437 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x1000058e, 8), (const, 0x20, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4dcdf0 | 219 |
| expr_439 | ExprNode | (unique, 0x1000058e, 8) (register, 0x50a0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4dcdf4 | 220 |
| expr_441 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4dcdf4 | 221 |
| expr_443 | ExprNode | (register, 0x50a4, 4) (register, 0x5084, 4), (register, 0x5084, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4dcdf8 | 222 |
| expr_445 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x50a4, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4dce00 | 223 |
| expr_447 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4dce04 | 224 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dcba8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4dcba8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4dcba8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4dcbdc | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4dcbdc | if ((unique, 0x31600, 1)) goto (ram, 0x4dcc80, 1) |  | (ram, 0x4dcc80, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x4dcbe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 6 | 0x4dcbe4 | (unique, 0x56300, 4) = int_negate((unique, 0x1000054e, 4)) | (unique, 0x56300, 4) | (unique, 0x1000054e, 4) | inferred |
| 7 | 0x4dcbe4 | (unique, 0x1000054e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000054e, 4) | (unique, 0x48f00, 4) | inferred |
| 8 | 0x4dcbe8 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 9 | 0x4dcbec | (unique, 0x50c00, 4) = int_right((unique, 0x10000552, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000552, 4), (const, 0x10, 4) | inferred |
| 10 | 0x4dcbec | (unique, 0x10000552, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000552, 4) | (unique, 0x48f00, 4) | inferred |
| 11 | 0x4dcbf0 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 12 | 0x4dcbf0 | if ((unique, 0x31500, 1)) goto (ram, 0x4dcc88, 1) |  | (ram, 0x4dcc88, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x4dcbf4 | (unique, 0x24300, 4) = int_and((unique, 0x10000556, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000556, 4), (const, 0xffff, 4) | inferred |
| 14 | 0x4dcbf4 | (unique, 0x10000556, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000556, 4) | (unique, 0x48f00, 4) | inferred |
| 15 | 0x4dcbf8 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 16 | 0x4dcbfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x4dcbfc | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 18 | 0x4dcbfc | (unique, 0xc200, 8) = ptradd((unique, 0x10000188, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000188, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4dcc00 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4dcc00 | if ((unique, 0x31600, 1)) goto (ram, 0x4dcf98, 1) |  | (ram, 0x4dcf98, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x4dcc04 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 22 | 0x4dcc04 | (unique, 0xa700, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x4dcc08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x4dcc08 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 25 | 0x4dcc08 | (unique, 0xc200, 8) = ptradd((unique, 0x100001a8, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a8, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 26 | 0x4dcc0c | (unique, 0x100000a0, 4) = int_right((unique, 0x1000055a, 4), (const, 0x10, 8)) | (unique, 0x100000a0, 4) | (unique, 0x1000055a, 4), (const, 0x10, 8) | inferred |
| 27 | 0x4dcc0c | (register, 0x4048, 8) = int_zext((unique, 0x100000a0, 4)) | (register, 0x4048, 8) | (unique, 0x100000a0, 4) | inferred |
| 28 | 0x4dcc0c | (register, 0x4048, 8) = int_zext((unique, 0x100000a0, 4)) | (register, 0x4048, 8) | (unique, 0x100000a0, 4) | inferred |
| 29 | 0x4dcc0c | (register, 0x4048, 8) = int_zext((unique, 0x100000a0, 4)) | (register, 0x4048, 8) | (unique, 0x100000a0, 4) | inferred |
| 30 | 0x4dcc0c | (register, 0x4048, 8) = int_zext((unique, 0x100000a0, 4)) | (register, 0x4048, 8) | (unique, 0x100000a0, 4) | inferred |
| 31 | 0x4dcc0c | (unique, 0x1000055a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000055a, 4) | (unique, 0x48f00, 4) | inferred |
| 32 | 0x4dcc1c | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x4dcc1c | (unique, 0x10000324, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000324, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 34 | 0x4dcc1c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000324, 8), (const, 0x12, 8) | inferred |
| 35 | 0x4dcc20 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 36 | 0x4dcc20 | (unique, 0x10000334, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000334, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 37 | 0x4dcc20 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000334, 8), (const, 0x10, 8) | inferred |
| 38 | 0x4dcc24 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 39 | 0x4dcc24 | (unique, 0x10000344, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000344, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 40 | 0x4dcc24 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000344, 8), (const, 0x14, 8) | inferred |
| 41 | 0x4dcc28 | (register, 0x50e0, 1) = *((const, 0x1b1, 4)) | (register, 0x50e0, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x4dcc28 | (register, 0x50e0, 4) = int_zext((register, 0x50e0, 1)) | (register, 0x50e0, 4) | (register, 0x50e0, 1) | inferred |
| 43 | 0x4dcc28 | (unique, 0x10000354, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000354, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 44 | 0x4dcc28 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000354, 8), (const, 0x1e, 8) | inferred |
| 45 | 0x4dcc2c | (register, 0x50a0, 4) = int_sext((register, 0x50a0, 2)) | (register, 0x50a0, 4) | (register, 0x50a0, 2) | inferred |
| 46 | 0x4dcc30 | (register, 0x5080, 4) = int_sext((register, 0x5080, 2)) | (register, 0x5080, 4) | (register, 0x5080, 2) | inferred |
| 47 | 0x4dcc34 | (register, 0x50a0, 4) = int2float((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 48 | 0x4dcc3c | (register, 0x5080, 4) = int2float((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 49 | 0x4dcc40 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (const, 0x3e000000, 4) | inferred |
| 50 | 0x4dcc40 | (register, 0x50a0, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 51 | 0x4dcc44 | (unique, 0x1000055e, 4) = (const, 0x10a, 4)((register, 0x50e0, 4)) | (unique, 0x1000055e, 4) | (const, 0x10a, 4), (register, 0x50e0, 4) | inferred |
| 52 | 0x4dcc44 | (register, 0x50e0, 4) = cast((unique, 0x1000055e, 4)) | (register, 0x50e0, 4) | (unique, 0x1000055e, 4) | inferred |
| 53 | 0x4dcc48 | (unique, 0x1000008b, 4) = int2float((unique, 0x10000033, 4)) | (unique, 0x1000008b, 4) | (unique, 0x10000033, 4) | inferred |
| 54 | 0x4dcc48 | (unique, 0x10000033, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x10000033, 4) | (register, 0x50c0, 2) | inferred |
| 55 | 0x4dcc4c | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (const, 0x3e000000, 4) | inferred |
| 56 | 0x4dcc4c | (register, 0x5080, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 57 | 0x4dcc50 | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 58 | 0x4dcc54 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (const, 0x3e000000, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (const, 0x3e000000, 4) | inferred |
| 59 | 0x4dcc58 | (unique, 0x190f00, 4) = float_mult((unique, 0x1000008b, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (unique, 0x1000008b, 4), (const, 0x3e000000, 4) | inferred |
| 60 | 0x4dcc58 | (register, 0x5060, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 61 | 0x4dcc5c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 62 | 0x4dcc5c | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x4dcc64 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x4dcc64 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x4dcc68 | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 66 | 0x4dcc6c | (unique, 0x177b00, 1) = float_lessequal((register, 0x50e0, 4), (const, 0x40e00000, 4)) | (unique, 0x177b00, 1) | (register, 0x50e0, 4), (const, 0x40e00000, 4) | inferred |
| 67 | 0x4dcc6c | if ((unique, 0x177b00, 1)) goto (ram, 0x4dcc70, 1) |  | (ram, 0x4dcc70, 1), (unique, 0x177b00, 1) | inferred |
| 68 | 0x4dcc6c | (register, 0x5080, 4) = copy((const, 0x40e00000, 4)) | (register, 0x5080, 4) | (const, 0x40e00000, 4) | inferred |
| 69 | 0x4dcc70 | (register, 0x5080, 4) = phi((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 70 | 0x4dcc78 | (unique, 0x2800, 1) = float_less((register, 0x5080, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 71 | 0x4dcc78 | if ((unique, 0x2800, 1)) goto (ram, 0x4dcc8c, 1) |  | (ram, 0x4dcc8c, 1), (unique, 0x2800, 1) | inferred |
| 72 | 0x4dcc78 | (unique, 0x1000053f, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x1000053f, 4) | (unique, 0x48f00, 4) | inferred |
| 73 | 0x4dcc80 | (register, 0x40d0, 4) = piece((register, 0x40d2, 2), (register, 0x40d0, 2)) | (register, 0x40d0, 4) | (register, 0x40d2, 2), (register, 0x40d0, 2) | inferred |
| 74 | 0x4dcc80 | (register, 0x40d0, 2) = copy((const, 0xffff, 2)) | (register, 0x40d0, 2) | (const, 0xffff, 2) | inferred |
| 75 | 0x4dcc80 | (register, 0x40d2, 2) = copy((const, 0x0, 2)) | (register, 0x40d2, 2) | (const, 0x0, 2) | inferred |
| 76 | 0x4dcc84 | branch((ram, 0x4dcc8c, 1)) |  | (ram, 0x4dcc8c, 1) | inferred |
| 77 | 0x4dcc88 | (register, 0x40d0, 4) = piece((register, 0x40d2, 2), (register, 0x40d0, 2)) | (register, 0x40d0, 4) | (register, 0x40d2, 2), (register, 0x40d0, 2) | inferred |
| 78 | 0x4dcc88 | (register, 0x40d0, 2) = copy((const, 0xffff, 2)) | (register, 0x40d0, 2) | (const, 0xffff, 2) | inferred |
| 79 | 0x4dcc88 | (register, 0x40d2, 2) = copy((const, 0x0, 2)) | (register, 0x40d2, 2) | (const, 0x0, 2) | inferred |
| 80 | 0x4dcc8c | (register, 0x40d0, 4) = phi((unique, 0x1000053f, 4), (register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (unique, 0x1000053f, 4), (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 81 | 0x4dcc8c | (register, 0x40c8, 4) = phi((unique, 0x50c00, 4), (unique, 0x50c00, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (unique, 0x50c00, 4), (unique, 0x50c00, 4), (register, 0x40c8, 4) | inferred |
| 82 | 0x4dccac | (register, 0x4000, 4) = (ram, 0x4dc270, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (const, 0x497423fe, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x4dc270, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 83 | 0x4dccb0 | (unique, 0x1000053b, 4) = copy((register, 0x40d0, 4)) | (unique, 0x1000053b, 4) | (register, 0x40d0, 4) | inferred |
| 84 | 0x4dccb4 | (unique, 0x56300, 4) = int_negate((unique, 0x10000562, 4)) | (unique, 0x56300, 4) | (unique, 0x10000562, 4) | inferred |
| 85 | 0x4dccb4 | (register, 0x40b8, 4) = phi((register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x40b8, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 86 | 0x4dccb4 | (register, 0x40d0, 4) = phi((unique, 0x1000053b, 4), (unique, 0x1000053f, 4)) | (register, 0x40d0, 4) | (unique, 0x1000053b, 4), (unique, 0x1000053f, 4) | inferred |
| 87 | 0x4dccb4 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x50c00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x50c00, 4) | inferred |
| 88 | 0x4dccb4 | (unique, 0x10000562, 4) = cast((register, 0x40b8, 4)) | (unique, 0x10000562, 4) | (register, 0x40b8, 4) | inferred |
| 89 | 0x4dccb8 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 90 | 0x4dccbc | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 91 | 0x4dccbc | if ((unique, 0x31500, 1)) goto (ram, 0x4dcef0, 1) |  | (ram, 0x4dcef0, 1), (unique, 0x31500, 1) | inferred |
| 92 | 0x4dccc4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 93 | 0x4dccc4 | (unique, 0xa700, 2) = subpiece((register, 0x40b8, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x40b8, 4), (const, 0x0, 4) | inferred |
| 94 | 0x4dccc8 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x4dccc8 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 96 | 0x4dccc8 | (unique, 0xc200, 8) = ptradd((unique, 0x100001c8, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c8, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 97 | 0x4dcccc | (unique, 0x31600, 1) = int_equal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4dcccc | if ((unique, 0x31600, 1)) goto (ram, 0x4dcef0, 1) |  | (ram, 0x4dcef0, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x4dccd8 | (unique, 0x100000ae, 4) = int_right((unique, 0x10000566, 4), (const, 0x10, 8)) | (unique, 0x100000ae, 4) | (unique, 0x10000566, 4), (const, 0x10, 8) | inferred |
| 100 | 0x4dccd8 | (register, 0x40e0, 8) = int_zext((unique, 0x100000ae, 4)) | (register, 0x40e0, 8) | (unique, 0x100000ae, 4) | inferred |
| 101 | 0x4dccd8 | (register, 0x40e0, 8) = int_zext((unique, 0x100000ae, 4)) | (register, 0x40e0, 8) | (unique, 0x100000ae, 4) | inferred |
| 102 | 0x4dccd8 | (register, 0x40e0, 8) = int_zext((unique, 0x100000ae, 4)) | (register, 0x40e0, 8) | (unique, 0x100000ae, 4) | inferred |
| 103 | 0x4dccd8 | (register, 0x40e0, 8) = int_zext((unique, 0x100000ae, 4)) | (register, 0x40e0, 8) | (unique, 0x100000ae, 4) | inferred |
| 104 | 0x4dccd8 | (register, 0x40e0, 8) = int_zext((unique, 0x100000ae, 4)) | (register, 0x40e0, 8) | (unique, 0x100000ae, 4) | inferred |
| 105 | 0x4dccd8 | (unique, 0x10000566, 4) = cast((register, 0x40b8, 4)) | (unique, 0x10000566, 4) | (register, 0x40b8, 4) | inferred |
| 106 | 0x4dcce0 | (register, 0x5020, 4) = int2float((unique, 0x10000117, 4)) | (register, 0x5020, 4) | (unique, 0x10000117, 4) | inferred |
| 107 | 0x4dcce0 | (unique, 0x10000117, 4) = int_zext((register, 0x4020, 1)) | (unique, 0x10000117, 4) | (register, 0x4020, 1) | inferred |
| 108 | 0x4dcce4 | (register, 0x5120, 4) = float_mult((register, 0x5020, 4), (const, 0x3f490fdb, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0x3f490fdb, 4) | inferred |
| 109 | 0x4dccec | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5120, 4) | inferred |
| 110 | 0x4dccf8 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5120, 4) | inferred |
| 111 | 0x4dcd04 | *((unique, 0x100001d8, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (const, 0xffff, 2) | exact |
| 112 | 0x4dcd04 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4dcd10 | (unique, 0x4a700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a700, 2) | (const, 0x1b1, 4), (unique, 0x1000056a, 8) | exact |
| 114 | 0x4dcd10 | (unique, 0x1000036c, 8) = ptradd((register, 0x40d8, 8), (register, 0x40e0, 8), (const, 0x28, 8)) | (unique, 0x1000036c, 8) | (register, 0x40d8, 8), (register, 0x40e0, 8), (const, 0x28, 8) | inferred |
| 115 | 0x4dcd10 | (register, 0x4048, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x1000036c, 8), (const, 0x20, 8) | inferred |
| 116 | 0x4dcd10 | (unique, 0x1000056a, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000056a, 8) | (register, 0x4048, 8) | inferred |
| 117 | 0x4dcd18 | (register, 0x4010, 4) = int_zext((unique, 0x4a700, 2)) | (register, 0x4010, 4) | (unique, 0x4a700, 2) | inferred |
| 118 | 0x4dcd1c | (unique, 0x10000141, 2) = int_and((unique, 0x4a700, 2), (const, 0xf, 2)) | (unique, 0x10000141, 2) | (unique, 0x4a700, 2), (const, 0xf, 2) | inferred |
| 119 | 0x4dcd20 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000141, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000141, 2), (const, 0x0, 2) | inferred |
| 120 | 0x4dcd20 | if ((unique, 0x31500, 1)) goto (ram, 0x4dced8, 1) |  | (ram, 0x4dced8, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x4dcd28 | (register, 0x5060, 4) = copy((const, 0xc97423f0, 4)) | (register, 0x5060, 4) | (const, 0xc97423f0, 4) | inferred |
| 122 | 0x4dcd34 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 123 | 0x4dcd4c | (unique, 0x100003bc, 8) = ptradd((register, 0x40d8, 8), (register, 0x40e0, 8), (const, 0x28, 8)) | (unique, 0x100003bc, 8) | (register, 0x40d8, 8), (register, 0x40e0, 8), (const, 0x28, 8) | inferred |
| 124 | 0x4dcd4c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x1a, 8)) | (unique, 0x23700, 8) | (unique, 0x100003bc, 8), (const, 0x1a, 8) | inferred |
| 125 | 0x4dcd50 | (unique, 0x100003cc, 8) = ptradd((register, 0x40d8, 8), (register, 0x40e0, 8), (const, 0x28, 8)) | (unique, 0x100003cc, 8) | (register, 0x40d8, 8), (register, 0x40e0, 8), (const, 0x28, 8) | inferred |
| 126 | 0x4dcd50 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100003cc, 8), (const, 0x18, 8) | inferred |
| 127 | 0x4dcd54 | (unique, 0x100003dc, 8) = ptradd((register, 0x40d8, 8), (register, 0x40e0, 8), (const, 0x28, 8)) | (unique, 0x100003dc, 8) | (register, 0x40d8, 8), (register, 0x40e0, 8), (const, 0x28, 8) | inferred |
| 128 | 0x4dcd54 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100003dc, 8), (const, 0x10, 8) | inferred |
| 129 | 0x4dcd58 | (register, 0x4090, 1) = copy((const, 0x7, 1)) | (register, 0x4090, 1) | (const, 0x7, 1) | inferred |
| 130 | 0x4dcd60 | (register, 0x4008, 1) = copy((const, 0x3, 1)) | (register, 0x4008, 1) | (const, 0x3, 1) | inferred |
| 131 | 0x4dcd64 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100003ec, 8) | exact |
| 132 | 0x4dcd64 | (register, 0x4018, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4018, 8) | (unique, 0x4a500, 2) | inferred |
| 133 | 0x4dcd64 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 134 | 0x4dcd64 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 135 | 0x4dcd64 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x7cb00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x7cb00, 4) | inferred |
| 136 | 0x4dcd64 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4dcd68 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 138 | 0x4dcd70 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x4dcd70 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 140 | 0x4dcd70 | (unique, 0xc200, 8) = ptradd((unique, 0x100001f0, 8), (register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f0, 8), (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 141 | 0x4dcd74 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4020, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4020, 4) | exact |
| 142 | 0x4dcd74 | (register, 0x4020, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 4) | (unique, 0x4bb00, 2) | inferred |
| 143 | 0x4dcd78 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 144 | 0x4dcd78 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 145 | 0x4dcd78 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 146 | 0x4dcd7c | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 147 | 0x4dcd7c | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 148 | 0x4dcd80 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x4dcd80 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 150 | 0x4dcd80 | (unique, 0xc200, 8) = ptradd((unique, 0x10000210, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 151 | 0x4dcd84 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 152 | 0x4dcd84 | if ((unique, 0x31600, 1)) goto (ram, 0x4dceb8, 1) |  | (ram, 0x4dceb8, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x4dcd84 | (unique, 0x10000507, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000507, 4) | (register, 0x5060, 4) | inferred |
| 154 | 0x4dcd88 | (unique, 0x100000b6, 4) = int_right((unique, 0x10000572, 4), (const, 0x10, 8)) | (unique, 0x100000b6, 4) | (unique, 0x10000572, 4), (const, 0x10, 8) | inferred |
| 155 | 0x4dcd88 | (register, 0x4028, 8) = int_zext((unique, 0x100000b6, 4)) | (register, 0x4028, 8) | (unique, 0x100000b6, 4) | inferred |
| 156 | 0x4dcd88 | (register, 0x4028, 8) = int_zext((unique, 0x100000b6, 4)) | (register, 0x4028, 8) | (unique, 0x100000b6, 4) | inferred |
| 157 | 0x4dcd88 | (register, 0x4028, 8) = int_zext((unique, 0x100000b6, 4)) | (register, 0x4028, 8) | (unique, 0x100000b6, 4) | inferred |
| 158 | 0x4dcd88 | (register, 0x4028, 8) = int_zext((unique, 0x100000b6, 4)) | (register, 0x4028, 8) | (unique, 0x100000b6, 4) | inferred |
| 159 | 0x4dcd88 | (unique, 0x10000572, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000572, 4) | (unique, 0x49a00, 4) | inferred |
| 160 | 0x4dcd8c | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0x5, 4) | inferred |
| 161 | 0x4dcd8c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 162 | 0x4dcd8c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 163 | 0x4dcd8c | if ((unique, 0x30c00, 1)) goto (ram, 0x4dcda4, 1) |  | (ram, 0x4dcda4, 1), (unique, 0x30c00, 1) | inferred |
| 164 | 0x4dcd98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000576, 8) | exact |
| 165 | 0x4dcd98 | (unique, 0x10000404, 8) = ptradd((register, 0x4020, 8), (register, 0x4028, 8), (const, 0x28, 8)) | (unique, 0x10000404, 8) | (register, 0x4020, 8), (register, 0x4028, 8), (const, 0x28, 8) | inferred |
| 166 | 0x4dcd98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000404, 8), (const, 0x20, 8) | inferred |
| 167 | 0x4dcd98 | (unique, 0x10000576, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000576, 8) | (unique, 0xbe00, 8) | inferred |
| 168 | 0x4dcda0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000125, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000125, 2), (const, 0x0, 2) | inferred |
| 169 | 0x4dcda0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4dceb8, 1) |  | (ram, 0x4dceb8, 1), (unique, 0x30c00, 1) | inferred |
| 170 | 0x4dcda0 | (unique, 0x10000123, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x10000123, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 171 | 0x4dcda0 | (unique, 0x10000125, 2) = int_and((unique, 0x10000123, 2), (const, 0x1, 2)) | (unique, 0x10000125, 2) | (unique, 0x10000123, 2), (const, 0x1, 2) | inferred |
| 172 | 0x4dcda0 | (unique, 0x1000050b, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000050b, 4) | (register, 0x5060, 4) | inferred |
| 173 | 0x4dcda4 | (unique, 0x30900, 4) = int_right((register, 0x4010, 4), (const, 0xa, 4)) | (unique, 0x30900, 4) | (register, 0x4010, 4), (const, 0xa, 4) | inferred |
| 174 | 0x4dcda4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 175 | 0x4dcda4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 176 | 0x4dcda4 | if ((unique, 0x30c00, 1)) goto (ram, 0x4dcdbc, 1) |  | (ram, 0x4dcdbc, 1), (unique, 0x30c00, 1) | inferred |
| 177 | 0x4dcdb0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000057e, 8) | exact |
| 178 | 0x4dcdb0 | (unique, 0x1000041c, 8) = ptradd((register, 0x4020, 8), (register, 0x4028, 8), (const, 0x28, 8)) | (unique, 0x1000041c, 8) | (register, 0x4020, 8), (register, 0x4028, 8), (const, 0x28, 8) | inferred |
| 179 | 0x4dcdb0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000041c, 8), (const, 0x20, 8) | inferred |
| 180 | 0x4dcdb0 | (unique, 0x1000057e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000057e, 8) | (unique, 0xbe00, 8) | inferred |
| 181 | 0x4dcdb8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000129, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000129, 2), (const, 0x0, 2) | inferred |
| 182 | 0x4dcdb8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4dceb8, 1) |  | (ram, 0x4dceb8, 1), (unique, 0x30c00, 1) | inferred |
| 183 | 0x4dcdb8 | (unique, 0x10000127, 2) = int_right((unique, 0x4a500, 2), (const, 0xa, 4)) | (unique, 0x10000127, 2) | (unique, 0x4a500, 2), (const, 0xa, 4) | inferred |
| 184 | 0x4dcdb8 | (unique, 0x10000129, 2) = int_and((unique, 0x10000127, 2), (const, 0x1, 2)) | (unique, 0x10000129, 2) | (unique, 0x10000127, 2), (const, 0x1, 2) | inferred |
| 185 | 0x4dcdb8 | (unique, 0x1000050f, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000050f, 4) | (register, 0x5060, 4) | inferred |
| 186 | 0x4dcdc0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 187 | 0x4dcdc4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 188 | 0x4dcdc4 | (unique, 0x1000044c, 8) = ptradd((register, 0x40d8, 8), (register, 0x40e0, 8), (const, 0x28, 8)) | (unique, 0x1000044c, 8) | (register, 0x40d8, 8), (register, 0x40e0, 8), (const, 0x28, 8) | inferred |
| 189 | 0x4dcdc4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000044c, 8), (const, 0x12, 8) | inferred |
| 190 | 0x4dcdc8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 191 | 0x4dcdc8 | (unique, 0x1000045c, 8) = ptradd((register, 0x4020, 8), (register, 0x4028, 8), (const, 0x28, 8)) | (unique, 0x1000045c, 8) | (register, 0x4020, 8), (register, 0x4028, 8), (const, 0x28, 8) | inferred |
| 192 | 0x4dcdc8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000045c, 8), (const, 0x10, 8) | inferred |
| 193 | 0x4dcdcc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 194 | 0x4dcdcc | (unique, 0x1000046c, 8) = ptradd((register, 0x4020, 8), (register, 0x4028, 8), (const, 0x28, 8)) | (unique, 0x1000046c, 8) | (register, 0x4020, 8), (register, 0x4028, 8), (const, 0x28, 8) | inferred |
| 195 | 0x4dcdcc | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000046c, 8), (const, 0x12, 8) | inferred |
| 196 | 0x4dcdd0 | (register, 0x4020, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4020, 4) | (unique, 0x4bb00, 2) | inferred |
| 197 | 0x4dcdd4 | (register, 0x4030, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4030, 4) | (unique, 0x4bb00, 2) | inferred |
| 198 | 0x4dcdd4 | (register, 0x5080, 8) = piece((register, 0x4030, 4), (register, 0x4020, 4)) | (register, 0x5080, 8) | (register, 0x4030, 4), (register, 0x4020, 4) | inferred |
| 199 | 0x4dcdd8 | (register, 0x4028, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4028, 4) | (unique, 0x4bb00, 2) | inferred |
| 200 | 0x4dcddc | (register, 0x5080, 8) = (const, 0xc8, 4)((register, 0x5080, 8), (const, 0x4, 1)) | (register, 0x5080, 8) | (const, 0xc8, 4), (register, 0x5080, 8), (const, 0x4, 1) | inferred |
| 201 | 0x4dcde0 | (register, 0x4010, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4010, 4) | (unique, 0x4bb00, 2) | inferred |
| 202 | 0x4dcde0 | (register, 0x50a0, 8) = piece((register, 0x4010, 4), (register, 0x4028, 4)) | (register, 0x50a0, 8) | (register, 0x4010, 4), (register, 0x4028, 4) | inferred |
| 203 | 0x4dcde4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x3e000000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3e000000, 4) | inferred |
| 204 | 0x4dcde4 | (register, 0x5084, 4) = float_mult((register, 0x5084, 4), (const, 0x3e000000, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (const, 0x3e000000, 4) | inferred |
| 205 | 0x4dcde4 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 206 | 0x4dcde4 | (register, 0x5084, 4) = subpiece((unique, 0x100004f7, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x100004f7, 8), (const, 0x0, 4) | inferred |
| 207 | 0x4dcde4 | (unique, 0x100004f7, 8) = int_right((unique, 0x10000586, 8), (const, 0x20, 4)) | (unique, 0x100004f7, 8) | (unique, 0x10000586, 8), (const, 0x20, 4) | inferred |
| 208 | 0x4dcde4 | (unique, 0x10000586, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000586, 8) | (register, 0x5080, 8) | inferred |
| 209 | 0x4dcde8 | (register, 0x50a0, 8) = (const, 0xc8, 4)((register, 0x50a0, 8), (const, 0x4, 1)) | (register, 0x50a0, 8) | (const, 0xc8, 4), (register, 0x50a0, 8), (const, 0x4, 1) | inferred |
| 210 | 0x4dcdec | (register, 0x5080, 4) = float_neg((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 211 | 0x4dcdec | (register, 0x5084, 4) = float_neg((register, 0x5084, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4) | inferred |
| 212 | 0x4dcdf0 | (register, 0x4800, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x50a0, 4), (const, 0x3e000000, 4) | inferred |
| 213 | 0x4dcdf0 | (register, 0x4804, 4) = float_mult((register, 0x50a4, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x50a4, 4), (const, 0x3e000000, 4) | inferred |
| 214 | 0x4dcdf0 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (register, 0x4800, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x4800, 4) | inferred |
| 215 | 0x4dcdf0 | (register, 0x5084, 4) = float_add((register, 0x5084, 4), (register, 0x4804, 4)) | (register, 0x5084, 4) | (register, 0x5084, 4), (register, 0x4804, 4) | inferred |
| 216 | 0x4dcdf0 | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 217 | 0x4dcdf0 | (register, 0x50a4, 4) = subpiece((unique, 0x100004ff, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x100004ff, 8), (const, 0x0, 4) | inferred |
| 218 | 0x4dcdf0 | (unique, 0x100004ff, 8) = int_right((unique, 0x1000058e, 8), (const, 0x20, 4)) | (unique, 0x100004ff, 8) | (unique, 0x1000058e, 8), (const, 0x20, 4) | inferred |
| 219 | 0x4dcdf0 | (unique, 0x1000058e, 8) = cast((register, 0x50a0, 8)) | (unique, 0x1000058e, 8) | (register, 0x50a0, 8) | inferred |
| 220 | 0x4dcdf4 | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 221 | 0x4dcdf4 | (register, 0x50a4, 4) = float_mult((register, 0x5084, 4), (register, 0x5084, 4)) | (register, 0x50a4, 4) | (register, 0x5084, 4), (register, 0x5084, 4) | inferred |
| 222 | 0x4dcdf8 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (register, 0x50a4, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a4, 4) | inferred |
| 223 | 0x4dce00 | (register, 0x50a0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 224 | 0x4dce04 | (unique, 0x1000008f, 4) = float_div((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x1000008f, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 225 | 0x4dce08 | (register, 0x50a0, 4) = float_div((register, 0x5084, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5084, 4), (register, 0x50a0, 4) | inferred |
| 226 | 0x4dce0c | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 227 | 0x4dce10 | (unique, 0x176400, 4) = float_mult((unique, 0x1000008f, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000008f, 4), (register, 0x5000, 4) | inferred |
| 228 | 0x4dce10 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 229 | 0x4dce14 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 230 | 0x4dce18 | if ((register, 0x100, 1)) goto (ram, 0x4dceb8, 1) |  | (ram, 0x4dceb8, 1), (register, 0x100, 1) | inferred |
| 231 | 0x4dce18 | (unique, 0x10000513, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000513, 4) | (register, 0x5060, 4) | inferred |
| 232 | 0x4dce1c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (unique, 0x1000008f, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (unique, 0x1000008f, 4) | inferred |
| 233 | 0x4dce20 | *((register, 0x4018, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x49a00, 4) | exact |
| 234 | 0x4dce24 | if ((register, 0x100, 1)) goto (ram, 0x4dce44, 1) |  | (ram, 0x4dce44, 1), (register, 0x100, 1) | inferred |
| 235 | 0x4dce24 | (unique, 0x1000054a, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000054a, 4) | (register, 0x5080, 4) | inferred |
| 236 | 0x4dce28 | (register, 0x50e0, 4) = float_abs((register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x50a0, 4) | inferred |
| 237 | 0x4dce2c | (register, 0x5060, 4) = float_neg((unique, 0x1000008f, 4)) | (register, 0x5060, 4) | (unique, 0x1000008f, 4) | inferred |
| 238 | 0x4dce30 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 239 | 0x4dce34 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x50e0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x50e0, 4) | inferred |
| 240 | 0x4dce38 | if ((register, 0x100, 1)) goto (ram, 0x4dce5c, 1) |  | (ram, 0x4dce5c, 1), (register, 0x100, 1) | inferred |
| 241 | 0x4dce3c | *((register, 0x4028, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x6, 1) | exact |
| 242 | 0x4dce40 | branch((ram, 0x4dceb4, 1)) |  | (ram, 0x4dceb4, 1) | inferred |
| 243 | 0x4dce44 | (register, 0x5060, 4) = float_abs((register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4) | inferred |
| 244 | 0x4dce48 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 245 | 0x4dce50 | (unique, 0x2b00, 1) = float_lessequal((unique, 0x1000008f, 4), (register, 0x5060, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000008f, 4), (register, 0x5060, 4) | inferred |
| 246 | 0x4dce50 | if ((unique, 0x2b00, 1)) goto (ram, 0x4dce80, 1) |  | (ram, 0x4dce80, 1), (unique, 0x2b00, 1) | inferred |
| 247 | 0x4dce54 | *((register, 0x4028, 8)) = (const, 0x2, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x2, 1) | exact |
| 248 | 0x4dce58 | branch((ram, 0x4dceb4, 1)) |  | (ram, 0x4dceb4, 1) | inferred |
| 249 | 0x4dce5c | (register, 0x5060, 4) = float_mult((unique, 0x1000008f, 4), (const, 0xc0000000, 4)) | (register, 0x5060, 4) | (unique, 0x1000008f, 4), (const, 0xc0000000, 4) | inferred |
| 250 | 0x4dce64 | (unique, 0x2800, 1) = float_less((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 251 | 0x4dce64 | if ((unique, 0x2800, 1)) goto (ram, 0x4dce8c, 1) |  | (ram, 0x4dce8c, 1), (unique, 0x2800, 1) | inferred |
| 252 | 0x4dce68 | (register, 0x5060, 4) = float_add((unique, 0x1000008f, 4), (unique, 0x1000008f, 4)) | (register, 0x5060, 4) | (unique, 0x1000008f, 4), (unique, 0x1000008f, 4) | inferred |
| 253 | 0x4dce6c | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 254 | 0x4dce70 | if ((register, 0x100, 1)) goto (ram, 0x4dcea0, 1) |  | (ram, 0x4dcea0, 1), (register, 0x100, 1) | inferred |
| 255 | 0x4dce78 | if ((unique, 0x10000143, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000143, 1) | inferred |
| 256 | 0x4dce78 | (unique, 0x10000143, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x0, 4)) | (unique, 0x10000143, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 257 | 0x4dce78 | (register, 0x4070, 1) = copy((const, 0x5, 1)) | (register, 0x4070, 1) | (const, 0x5, 1) | inferred |
| 258 | 0x4dce78 | (unique, 0x10000549, 1) = copy((register, 0x4090, 1)) | (unique, 0x10000549, 1) | (register, 0x4090, 1) | inferred |
| 259 | 0x4dce80 | (register, 0x5060, 4) = float_add((unique, 0x1000008f, 4), (unique, 0x1000008f, 4)) | (register, 0x5060, 4) | (unique, 0x1000008f, 4), (unique, 0x1000008f, 4) | inferred |
| 260 | 0x4dce88 | (unique, 0x2b00, 1) = float_less((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 261 | 0x4dce88 | if ((unique, 0x2b00, 1)) goto (ram, 0x4dce94, 1) |  | (ram, 0x4dce94, 1), (unique, 0x2b00, 1) | inferred |
| 262 | 0x4dce8c | *((register, 0x4028, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 1) | exact |
| 263 | 0x4dce90 | branch((ram, 0x4dceb4, 1)) |  | (ram, 0x4dceb4, 1) | inferred |
| 264 | 0x4dce94 | (register, 0x5060, 4) = float_mult((unique, 0x1000008f, 4), (const, 0xc0000000, 4)) | (register, 0x5060, 4) | (unique, 0x1000008f, 4), (const, 0xc0000000, 4) | inferred |
| 265 | 0x4dce98 | (register, 0x100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 266 | 0x4dce9c | if ((register, 0x100, 1)) goto (ram, 0x4dcea8, 1) |  | (ram, 0x4dcea8, 1), (register, 0x100, 1) | inferred |
| 267 | 0x4dcea0 | *((register, 0x4028, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x4, 1) | exact |
| 268 | 0x4dcea4 | branch((ram, 0x4dceb4, 1)) |  | (ram, 0x4dceb4, 1) | inferred |
| 269 | 0x4dceac | (unique, 0x4400, 1) = float_less((const, 0x0, 4), (register, 0x50a0, 4)) | (unique, 0x4400, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 270 | 0x4dceac | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 271 | 0x4dceac | (unique, 0x3c500, 1) = copy((const, 0x1, 1)) | (unique, 0x3c500, 1) | (const, 0x1, 1) | inferred |
| 272 | 0x4dceac | (unique, 0x10000547, 1) = copy((register, 0x4008, 1)) | (unique, 0x10000547, 1) | (register, 0x4008, 1) | inferred |
| 273 | 0x4dceac | (unique, 0x10000548, 1) = copy((unique, 0x3c500, 1)) | (unique, 0x10000548, 1) | (unique, 0x3c500, 1) | inferred |
| 274 | 0x4dceb0 | *((register, 0x4028, 8)) = (register, 0x4010, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (register, 0x4010, 1) | exact |
| 275 | 0x4dceb0 | (register, 0x4010, 1) = phi((unique, 0x10000547, 1), (unique, 0x10000548, 1), (unique, 0x10000549, 1), (register, 0x4070, 1)) | (register, 0x4010, 1) | (unique, 0x10000547, 1), (unique, 0x10000548, 1), (unique, 0x100005... | inferred |
| 276 | 0x4dceb8 | (register, 0x5060, 4) = phi((unique, 0x10000507, 4), (unique, 0x1000050b, 4), (unique, 0x1000050f, 4), (unique, 0x10000513, 4), (unique, 0x1000054a, 4), (unique, 0x1000054a, 4), (unique, 0x1000054a, 4), (unique, 0x1000054a, 4), (unique, 0x1000054a, 4)) | (register, 0x5060, 4) | (unique, 0x10000507, 4), (unique, 0x1000050b, 4), (unique, 0x100005... | inferred |
| 277 | 0x4dcebc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000596, 8) | exact |
| 278 | 0x4dcebc | (unique, 0x10000596, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000596, 8) | (register, 0x4048, 8) | inferred |
| 279 | 0x4dcec0 | (unique, 0x7c800, 2) = (unique, 0x1000012b, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x1000012b, 2), (const, 0x1, 2) | exact |
| 280 | 0x4dcec4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x1000059e, 2)) | (unique, 0x7cb00, 4) | (unique, 0x1000059e, 2) | inferred |
| 281 | 0x4dcec4 | (unique, 0x1000012b, 2) = subpiece((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x1000012b, 2) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 282 | 0x4dcec4 | (unique, 0x1000059e, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x1000059e, 2) | (unique, 0x7c800, 2) | inferred |
| 283 | 0x4dcec8 | (register, 0x4010, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4010, 4) | (unique, 0x4a500, 2) | inferred |
| 284 | 0x4dcecc | (unique, 0x10000133, 4) = int_and((register, 0x4010, 4), (const, 0xf, 4)) | (unique, 0x10000133, 4) | (register, 0x4010, 4), (const, 0xf, 4) | inferred |
| 285 | 0x4dced4 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (unique, 0x100005a0, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (unique, 0x100005a0, 4) | inferred |
| 286 | 0x4dced4 | if ((unique, 0x2400, 1)) goto (ram, 0x4dcd64, 1) |  | (ram, 0x4dcd64, 1), (unique, 0x2400, 1) | inferred |
| 287 | 0x4dced4 | (unique, 0x100005a0, 4) = cast((unique, 0x10000133, 4)) | (unique, 0x100005a0, 4) | (unique, 0x10000133, 4) | inferred |
| 288 | 0x4dced8 | *((register, 0x4010, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x40b8, 4) | exact |
| 289 | 0x4dcedc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000220, 8) | exact |
| 290 | 0x4dcedc | (register, 0x4048, 4) = piece((register, 0x404a, 2), (register, 0x4048, 2)) | (register, 0x4048, 4) | (register, 0x404a, 2), (register, 0x4048, 2) | inferred |
| 291 | 0x4dcedc | (unique, 0x10000220, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 292 | 0x4dcedc | (register, 0x404a, 2) = copy((const, 0x0, 2)) | (register, 0x404a, 2) | (const, 0x0, 2) | inferred |
| 293 | 0x4dcedc | (register, 0x4048, 2) = copy((unique, 0x4a500, 2)) | (register, 0x4048, 2) | (unique, 0x4a500, 2) | inferred |
| 294 | 0x4dcee0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 295 | 0x4dcee8 | if ((register, 0x108, 1)) goto (ram, 0x4dcf08, 1) |  | (ram, 0x4dcf08, 1), (register, 0x108, 1) | inferred |
| 296 | 0x4dcee8 | (unique, 0x1000052f, 4) = copy((register, 0x40b8, 4)) | (unique, 0x1000052f, 4) | (register, 0x40b8, 4) | inferred |
| 297 | 0x4dcee8 | (unique, 0x10000533, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000533, 4) | (register, 0x4048, 4) | inferred |
| 298 | 0x4dcef4 | *((unique, 0x10000228, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0xffff, 2) | exact |
| 299 | 0x4dcef4 | (unique, 0x10000228, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 300 | 0x4dcef4 | (register, 0x4040, 4) = piece((register, 0x4042, 2), (register, 0x4040, 2)) | (register, 0x4040, 4) | (register, 0x4042, 2), (register, 0x4040, 2) | inferred |
| 301 | 0x4dcef4 | (register, 0x4040, 2) = copy((const, 0xffff, 2)) | (register, 0x4040, 2) | (const, 0xffff, 2) | inferred |
| 302 | 0x4dcef4 | (register, 0x4042, 2) = copy((const, 0x0, 2)) | (register, 0x4042, 2) | (const, 0x0, 2) | inferred |
| 303 | 0x4dcef4 | (unique, 0x1000052b, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000052b, 4) | (register, 0x4040, 4) | inferred |
| 304 | 0x4dcef8 | (unique, 0x2a400, 4) = int_and((unique, 0x100005a4, 4), (const, 0xffff, 4)) | (unique, 0x2a400, 4) | (unique, 0x100005a4, 4), (const, 0xffff, 4) | inferred |
| 305 | 0x4dcef8 | (unique, 0x2a600, 4) = int_and((unique, 0x100005a8, 4), (const, 0xffff0000, 4)) | (unique, 0x2a600, 4) | (unique, 0x100005a8, 4), (const, 0xffff0000, 4) | inferred |
| 306 | 0x4dcef8 | (unique, 0x2a700, 4) = int_or((unique, 0x2a600, 4), (unique, 0x2a400, 4)) | (unique, 0x2a700, 4) | (unique, 0x2a600, 4), (unique, 0x2a400, 4) | inferred |
| 307 | 0x4dcef8 | (register, 0x4040, 4) = phi((unique, 0x1000052b, 4), (unique, 0x1000052f, 4)) | (register, 0x4040, 4) | (unique, 0x1000052b, 4), (unique, 0x1000052f, 4) | inferred |
| 308 | 0x4dcef8 | (unique, 0x100005a4, 4) = cast((register, 0x4040, 4)) | (unique, 0x100005a4, 4) | (register, 0x4040, 4) | inferred |
| 309 | 0x4dcef8 | (unique, 0x100005a8, 4) = cast((register, 0x40b8, 4)) | (unique, 0x100005a8, 4) | (register, 0x40b8, 4) | inferred |
| 310 | 0x4dcf00 | *((register, 0x4028, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 1) | exact |
| 311 | 0x4dcf04 | *((register, 0x4018, 8)) = (unique, 0x100005ac, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x100005ac, 4) | exact |
| 312 | 0x4dcf04 | (unique, 0x10000537, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000537, 4) | (register, 0x4040, 4) | inferred |
| 313 | 0x4dcf04 | (unique, 0x100005ac, 4) = cast((unique, 0x2a700, 4)) | (unique, 0x100005ac, 4) | (unique, 0x2a700, 4) | inferred |
| 314 | 0x4dcf08 | (unique, 0x24300, 4) = int_and((unique, 0x100005b0, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x100005b0, 4), (const, 0xffff, 4) | inferred |
| 315 | 0x4dcf08 | (register, 0x4048, 4) = phi((unique, 0x10000533, 4), (unique, 0x10000537, 4)) | (register, 0x4048, 4) | (unique, 0x10000533, 4), (unique, 0x10000537, 4) | inferred |
| 316 | 0x4dcf08 | (unique, 0x100005b0, 4) = cast((register, 0x4048, 4)) | (unique, 0x100005b0, 4) | (register, 0x4048, 4) | inferred |
| 317 | 0x4dcf0c | (unique, 0x9700, 4) = int_and((unique, 0x100005b4, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x100005b4, 4), (const, 0xffff, 4) | inferred |
| 318 | 0x4dcf0c | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (unique, 0x9700, 4) | inferred |
| 319 | 0x4dcf0c | (unique, 0x100005b4, 4) = cast((register, 0x40d0, 4)) | (unique, 0x100005b4, 4) | (register, 0x40d0, 4) | inferred |
| 320 | 0x4dcf10 | if ((register, 0x108, 1)) goto (ram, 0x4dcfac, 1) |  | (ram, 0x4dcfac, 1), (register, 0x108, 1) | inferred |
| 321 | 0x4dcf14 | (unique, 0x56300, 4) = int_negate((unique, 0x100005b8, 4)) | (unique, 0x56300, 4) | (unique, 0x100005b8, 4) | inferred |
| 322 | 0x4dcf14 | (unique, 0x100005b8, 4) = cast((register, 0x40d0, 4)) | (unique, 0x100005b8, 4) | (register, 0x40d0, 4) | inferred |
| 323 | 0x4dcf18 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 324 | 0x4dcf1c | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 325 | 0x4dcf1c | if ((unique, 0x31500, 1)) goto (ram, 0x4dcfac, 1) |  | (ram, 0x4dcfac, 1), (unique, 0x31500, 1) | inferred |
| 326 | 0x4dcf20 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 327 | 0x4dcf20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x2, 8) | inferred |
| 328 | 0x4dcf24 | (unique, 0x9700, 4) = int_and((register, 0x40c8, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (register, 0x40c8, 4), (const, 0xffff, 4) | inferred |
| 329 | 0x4dcf24 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (unique, 0x9700, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (unique, 0x9700, 4) | inferred |
| 330 | 0x4dcf24 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 331 | 0x4dcf28 | if ((register, 0x108, 1)) goto (ram, 0x4dcfac, 1) |  | (ram, 0x4dcfac, 1), (register, 0x108, 1) | inferred |
| 332 | 0x4dcf2c | (unique, 0x24300, 4) = int_and((unique, 0x100005bc, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x100005bc, 4), (const, 0xffff, 4) | inferred |
| 333 | 0x4dcf2c | (unique, 0x100005bc, 4) = cast((register, 0x40d0, 4)) | (unique, 0x100005bc, 4) | (register, 0x40d0, 4) | inferred |
| 334 | 0x4dcf30 | (unique, 0xab00, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0xab00, 8) | (unique, 0x24300, 4) | inferred |
| 335 | 0x4dcf34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x4dcf34 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 337 | 0x4dcf34 | (unique, 0xc200, 8) = ptradd((unique, 0x10000248, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000248, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 338 | 0x4dcf38 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 339 | 0x4dcf38 | if ((unique, 0x31600, 1)) goto (ram, 0x4dcfac, 1) |  | (ram, 0x4dcfac, 1), (unique, 0x31600, 1) | inferred |
| 340 | 0x4dcf3c | (unique, 0x24300, 4) = int_and((register, 0x40c8, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x40c8, 4), (const, 0xffff, 4) | inferred |
| 341 | 0x4dcf3c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 342 | 0x4dcf3c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 343 | 0x4dcf3c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 344 | 0x4dcf48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100005c0, 8) | exact |
| 345 | 0x4dcf48 | (unique, 0x10000484, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000484, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 346 | 0x4dcf48 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000484, 8), (const, 0x20, 8) | inferred |
| 347 | 0x4dcf48 | (unique, 0x100005c0, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005c0, 8) | (unique, 0xbe00, 8) | inferred |
| 348 | 0x4dcf4c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xf, 4) | inferred |
| 349 | 0x4dcf4c | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 350 | 0x4dcf4c | (unique, 0x10000137, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x10000137, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 351 | 0x4dcf50 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000137, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000137, 2), (const, 0x0, 2) | inferred |
| 352 | 0x4dcf50 | if ((unique, 0x31500, 1)) goto (ram, 0x4dcfac, 1) |  | (ram, 0x4dcfac, 1), (unique, 0x31500, 1) | inferred |
| 353 | 0x4dcf5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004c4, 8) | exact |
| 354 | 0x4dcf5c | (register, 0x4050, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 8) | (unique, 0x4a500, 2) | inferred |
| 355 | 0x4dcf5c | (unique, 0x100004b4, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100004b4, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 356 | 0x4dcf5c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004b4, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004b4, 8), (const, 0x1a, 8) | inferred |
| 357 | 0x4dcf5c | (unique, 0x100004c4, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100004c4, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 358 | 0x4dcf60 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 359 | 0x4dcf60 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 360 | 0x4dcf60 | (unique, 0x100004cc, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x100004cc, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 361 | 0x4dcf60 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004cc, 8), (const, 0x18, 8) | inferred |
| 362 | 0x4dcf64 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 363 | 0x4dcf68 | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 364 | 0x4dcf70 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x4dcf70 | (unique, 0x10000268, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x10000268, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 366 | 0x4dcf70 | (unique, 0xc200, 8) = ptradd((unique, 0x10000268, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000268, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 367 | 0x4dcf78 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 368 | 0x4dcf78 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 369 | 0x4dcf78 | (unique, 0x100004e4, 8) = (register, 0x4060, 8) + (register, 0x4040, 8) | (unique, 0x100004e4, 8) | (register, 0x4060, 8), (register, 0x4040, 8) | exact |
| 370 | 0x4dcf78 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (unique, 0x100004e4, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (unique, 0x100004e4, 8), (const, 0x4, 8) | inferred |
| 371 | 0x4dcf7c | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 372 | 0x4dcf7c | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 373 | 0x4dcf80 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x4dcf80 | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 375 | 0x4dcf80 | (unique, 0xc200, 8) = ptradd((unique, 0x10000288, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000288, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 376 | 0x4dcf84 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 377 | 0x4dcf84 | if ((unique, 0x31400, 1)) goto (ram, 0x4dcfa8, 1) |  | (ram, 0x4dcfa8, 1), (unique, 0x31400, 1) | inferred |
| 378 | 0x4dcf88 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 379 | 0x4dcf90 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100005c8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100005c8, 8) | inferred |
| 380 | 0x4dcf90 | if ((unique, 0x2400, 1)) goto (ram, 0x4dcf78, 1) |  | (ram, 0x4dcf78, 1), (unique, 0x2400, 1) | inferred |
| 381 | 0x4dcf90 | (unique, 0x100005c8, 8) = cast((register, 0x4048, 8)) | (unique, 0x100005c8, 8) | (register, 0x4048, 8) | inferred |
| 382 | 0x4dcf9c | *((unique, 0x10000298, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000298, 8), (const, 0xffff, 2) | exact |
| 383 | 0x4dcf9c | (unique, 0x10000298, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 384 | 0x4dcfa0 | *((register, 0x4028, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (const, 0x0, 1) | exact |
| 385 | 0x4dcfa8 | *((register, 0x4018, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x49a00, 4) | exact |
| 386 | 0x4dcfc8 | return  |  | (const, 0x0, 8) | inferred |
| 387 | 0x4dcfc8 | return  |  | (const, 0x0, 8) | inferred |
| 388 | 0x4dcfc8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 50 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x4dcba8\n0x4dcbdc"]
    BB1["Block 1\n0x4dcc80\n0x4dcc84"]
    BB2["Block 2\n0x4dcbe0\n0x4dcbf0"]
    BB3["Block 3\n0x4dcc88\n0x4dcc88"]
    BB4["Block 4\n0x4dcbf4\n0x4dcc00"]
    BB5["Block 5\n0x4dcf98\n0x4dcfc8"]
    BB6["Block 6\n0x4dcc04\n0x4dcc6c"]
    BB7["Block 7\n0x4dcc6c\n0x4dcc6c"]
    BB8["Block 8\n0x4dcc70\n0x4dcc78"]
    BB9["Block 9\n0x4dcc8c\n0x4dccb0"]
    BB10["Block 10\n0x4dccb4\n0x4dccbc"]
    BB11["Block 11\n0x4dccc0\n0x4dcccc"]
    BB12["Block 12\n0x4dcef0\n0x4dcef4"]
    BB13["Block 13\n0x4dccd0\n0x4dcd20"]
    BB14["Block 14\n0x4dcd24\n0x4dcd60"]
    BB15["Block 15\n0x4dcd64\n0x4dcd84"]
    BB16["Block 16\n0x4dcd88\n0x4dcd8c"]
    BB17["Block 17\n0x4dcd90\n0x4dcda0"]
    BB18["Block 18\n0x4dcda4\n0x4dcda4"]
    BB19["Block 19\n0x4dcda8\n0x4dcdb8"]
    BB20["Block 20\n0x4dcdbc\n0x4dce18"]
    BB21["Block 21\n0x4dce1c\n0x4dce24"]
    BB22["Block 22\n0x4dce44\n0x4dce50"]
    BB23["Block 23\n0x4dce80\n0x4dce88"]
    BB24["Block 24\n0x4dce94\n0x4dce9c"]
    BB25["Block 25\n0x4dcea8\n0x4dceac"]
    BB26["Block 26\n0x4dceac\n0x4dceac"]
    BB27["Block 27\n0x4dce54\n0x4dce58"]
    BB28["Block 28\n0x4dce28\n0x4dce38"]
    BB29["Block 29\n0x4dce5c\n0x4dce64"]
    BB30["Block 30\n0x4dce8c\n0x4dce90"]
    BB31["Block 31\n0x4dce68\n0x4dce70"]
    BB32["Block 32\n0x4dce74\n0x4dce78"]
    BB33["Block 33\n0x4dce78\n0x4dce78"]
    BB34["Block 34\n0x4dceb0\n0x4dceb0"]
    BB35["Block 35\n0x4dcea0\n0x4dcea4"]
    BB36["Block 36\n0x4dce3c\n0x4dce40"]
    BB37["Block 37\n0x4dceb8\n0x4dced4"]
    BB38["Block 38\n0x4dced8\n0x4dcee8"]
    BB39["Block 39\n0x4dcef8\n0x4dcf04"]
    BB40["Block 40\n0x4dcf08\n0x4dcf10"]
    BB41["Block 41\n0x4dcf14\n0x4dcf1c"]
    BB42["Block 42\n0x4dcf20\n0x4dcf28"]
    BB43["Block 43\n0x4dcf2c\n0x4dcf38"]
    BB44["Block 44\n0x4dcf3c\n0x4dcf50"]
    BB45["Block 45\n0x4dcf54\n0x4dcf74"]
    BB46["Block 46\n0x4dcf78\n0x4dcf84"]
    BB47["Block 47\n0x4dcfa8\n0x4dcfc8"]
    BB48["Block 48\n0x4dcf88\n0x4dcf90"]
    BB49["Block 49\n0x4dcfac\n0x4dcfc8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB39
    BB13 -->|"branch false"| BB38
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB37
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB37
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB37
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB37
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB30
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB34
    BB27 -->|"fallthrough"| BB37
    BB28 -->|"branch false"| BB36
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB35
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB15
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB49
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB49
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB49
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dcba8 | 0x4dcbdc | 0 | 2 |
| 1 | 0x4dcc80 | 0x4dcc84 | 1 | 1 |
| 2 | 0x4dcbe0 | 0x4dcbf0 | 1 | 2 |
| 3 | 0x4dcc88 | 0x4dcc88 | 1 | 1 |
| 4 | 0x4dcbf4 | 0x4dcc00 | 1 | 2 |
| 5 | 0x4dcf98 | 0x4dcfc8 | 1 | 0 |
| 6 | 0x4dcc04 | 0x4dcc6c | 1 | 2 |
| 7 | 0x4dcc6c | 0x4dcc6c | 1 | 1 |
| 8 | 0x4dcc70 | 0x4dcc78 | 2 | 2 |
| 9 | 0x4dcc8c | 0x4dccb0 | 3 | 1 |
| 10 | 0x4dccb4 | 0x4dccbc | 2 | 2 |
| 11 | 0x4dccc0 | 0x4dcccc | 1 | 2 |
| 12 | 0x4dcef0 | 0x4dcef4 | 2 | 1 |
| 13 | 0x4dccd0 | 0x4dcd20 | 1 | 2 |
| 14 | 0x4dcd24 | 0x4dcd60 | 1 | 1 |
| 15 | 0x4dcd64 | 0x4dcd84 | 2 | 2 |
| 16 | 0x4dcd88 | 0x4dcd8c | 1 | 2 |
| 17 | 0x4dcd90 | 0x4dcda0 | 1 | 2 |
| 18 | 0x4dcda4 | 0x4dcda4 | 2 | 2 |
| 19 | 0x4dcda8 | 0x4dcdb8 | 1 | 2 |
| 20 | 0x4dcdbc | 0x4dce18 | 2 | 2 |
| 21 | 0x4dce1c | 0x4dce24 | 1 | 2 |
| 22 | 0x4dce44 | 0x4dce50 | 1 | 2 |
| 23 | 0x4dce80 | 0x4dce88 | 1 | 2 |
| 24 | 0x4dce94 | 0x4dce9c | 1 | 2 |
| 25 | 0x4dcea8 | 0x4dceac | 1 | 2 |
| 26 | 0x4dceac | 0x4dceac | 1 | 1 |
| 27 | 0x4dce54 | 0x4dce58 | 1 | 1 |
| 28 | 0x4dce28 | 0x4dce38 | 1 | 2 |
| 29 | 0x4dce5c | 0x4dce64 | 1 | 2 |
| 30 | 0x4dce8c | 0x4dce90 | 2 | 1 |
| 31 | 0x4dce68 | 0x4dce70 | 1 | 2 |
| 32 | 0x4dce74 | 0x4dce78 | 1 | 2 |
| 33 | 0x4dce78 | 0x4dce78 | 1 | 1 |
| 34 | 0x4dceb0 | 0x4dceb0 | 4 | 1 |
| 35 | 0x4dcea0 | 0x4dcea4 | 2 | 1 |
| 36 | 0x4dce3c | 0x4dce40 | 1 | 1 |
| 37 | 0x4dceb8 | 0x4dced4 | 9 | 2 |
| 38 | 0x4dced8 | 0x4dcee8 | 2 | 2 |
| 39 | 0x4dcef8 | 0x4dcf04 | 2 | 1 |
| 40 | 0x4dcf08 | 0x4dcf10 | 2 | 2 |
| 41 | 0x4dcf14 | 0x4dcf1c | 1 | 2 |
| 42 | 0x4dcf20 | 0x4dcf28 | 1 | 2 |
| 43 | 0x4dcf2c | 0x4dcf38 | 1 | 2 |
| 44 | 0x4dcf3c | 0x4dcf50 | 1 | 2 |
| 45 | 0x4dcf54 | 0x4dcf74 | 1 | 1 |
| 46 | 0x4dcf78 | 0x4dcf84 | 2 | 2 |
| 47 | 0x4dcfa8 | 0x4dcfc8 | 1 | 0 |
| 48 | 0x4dcf88 | 0x4dcf90 | 1 | 2 |
| 49 | 0x4dcfac | 0x4dcfc8 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 50 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x4dcba8\n0x4dcbdf"]
    BB1["Block 1\n0x4dcbe0\n0x4dcbf3"]
    BB2["Block 2\n0x4dcbf4\n0x4dcc03"]
    BB3["Block 3\n0x4dcc04\n0x4dcc7b"]
    BB4["Block 4\n0x4dcc7c\n0x4dcc7f"]
    BB5["Block 5\n0x4dcc80\n0x4dcc87"]
    BB6["Block 6\n0x4dcc88\n0x4dcc8b"]
    BB7["Block 7\n0x4dcc8c\n0x4dccb3"]
    BB8["Block 8\n0x4dccb4\n0x4dccbf"]
    BB9["Block 9\n0x4dccc0\n0x4dcccf"]
    BB10["Block 10\n0x4dccd0\n0x4dcd23"]
    BB11["Block 11\n0x4dcd24\n0x4dcd63"]
    BB12["Block 12\n0x4dcd64\n0x4dcd87"]
    BB13["Block 13\n0x4dcd88\n0x4dcd8f"]
    BB14["Block 14\n0x4dcd90\n0x4dcda3"]
    BB15["Block 15\n0x4dcda4\n0x4dcda7"]
    BB16["Block 16\n0x4dcda8\n0x4dcdbb"]
    BB17["Block 17\n0x4dcdbc\n0x4dce1b"]
    BB18["Block 18\n0x4dce1c\n0x4dce27"]
    BB19["Block 19\n0x4dce28\n0x4dce3b"]
    BB20["Block 20\n0x4dce3c\n0x4dce43"]
    BB21["Block 21\n0x4dce44\n0x4dce53"]
    BB22["Block 22\n0x4dce54\n0x4dce5b"]
    BB23["Block 23\n0x4dce5c\n0x4dce67"]
    BB24["Block 24\n0x4dce68\n0x4dce73"]
    BB25["Block 25\n0x4dce74\n0x4dce7f"]
    BB26["Block 26\n0x4dce80\n0x4dce8b"]
    BB27["Block 27\n0x4dce8c\n0x4dce93"]
    BB28["Block 28\n0x4dce94\n0x4dce9f"]
    BB29["Block 29\n0x4dcea0\n0x4dcea7"]
    BB30["Block 30\n0x4dcea8\n0x4dceaf"]
    BB31["Block 31\n0x4dceb0\n0x4dceb3"]
    BB32["Block 32\n0x4dceb4\n0x4dceb7"]
    BB33["Block 33\n0x4dceb8\n0x4dced7"]
    BB34["Block 34\n0x4dced8\n0x4dceeb"]
    BB35["Block 35\n0x4dceec\n0x4dceef"]
    BB36["Block 36\n0x4dcef0\n0x4dcef7"]
    BB37["Block 37\n0x4dcef8\n0x4dcf07"]
    BB38["Block 38\n0x4dcf08\n0x4dcf13"]
    BB39["Block 39\n0x4dcf14\n0x4dcf1f"]
    BB40["Block 40\n0x4dcf20\n0x4dcf2b"]
    BB41["Block 41\n0x4dcf2c\n0x4dcf3b"]
    BB42["Block 42\n0x4dcf3c\n0x4dcf53"]
    BB43["Block 43\n0x4dcf54\n0x4dcf77"]
    BB44["Block 44\n0x4dcf78\n0x4dcf87"]
    BB45["Block 45\n0x4dcf88\n0x4dcf93"]
    BB46["Block 46\n0x4dcf94\n0x4dcf97"]
    BB47["Block 47\n0x4dcf98\n0x4dcfa7"]
    BB48["Block 48\n0x4dcfa8\n0x4dcfab"]
    BB49["Block 49\n0x4dcfac\n0x4dcfcb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB47
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB36
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB36
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB34
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB33
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB33
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB33
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB33
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB32
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB32
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB31
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB32
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB12
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB49
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB49
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB49
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB49
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB49
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB44
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB49
    BB47 -->|"UNCONDITIONAL JUMP"| BB49
    BB48 -->|"FALL THROUGH"| BB49
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dcba8 | 0x4dcbdf | 14 |
| 1 | 0x4dcbe0 | 0x4dcbf3 | 5 |
| 2 | 0x4dcbf4 | 0x4dcc03 | 4 |
| 3 | 0x4dcc04 | 0x4dcc7b | 30 |
| 4 | 0x4dcc7c | 0x4dcc7f | 1 |
| 5 | 0x4dcc80 | 0x4dcc87 | 2 |
| 6 | 0x4dcc88 | 0x4dcc8b | 1 |
| 7 | 0x4dcc8c | 0x4dccb3 | 10 |
| 8 | 0x4dccb4 | 0x4dccbf | 3 |
| 9 | 0x4dccc0 | 0x4dcccf | 4 |
| 10 | 0x4dccd0 | 0x4dcd23 | 21 |
| 11 | 0x4dcd24 | 0x4dcd63 | 16 |
| 12 | 0x4dcd64 | 0x4dcd87 | 9 |
| 13 | 0x4dcd88 | 0x4dcd8f | 2 |
| 14 | 0x4dcd90 | 0x4dcda3 | 5 |
| 15 | 0x4dcda4 | 0x4dcda7 | 1 |
| 16 | 0x4dcda8 | 0x4dcdbb | 5 |
| 17 | 0x4dcdbc | 0x4dce1b | 24 |
| 18 | 0x4dce1c | 0x4dce27 | 3 |
| 19 | 0x4dce28 | 0x4dce3b | 5 |
| 20 | 0x4dce3c | 0x4dce43 | 2 |
| 21 | 0x4dce44 | 0x4dce53 | 4 |
| 22 | 0x4dce54 | 0x4dce5b | 2 |
| 23 | 0x4dce5c | 0x4dce67 | 3 |
| 24 | 0x4dce68 | 0x4dce73 | 3 |
| 25 | 0x4dce74 | 0x4dce7f | 3 |
| 26 | 0x4dce80 | 0x4dce8b | 3 |
| 27 | 0x4dce8c | 0x4dce93 | 2 |
| 28 | 0x4dce94 | 0x4dce9f | 3 |
| 29 | 0x4dcea0 | 0x4dcea7 | 2 |
| 30 | 0x4dcea8 | 0x4dceaf | 2 |
| 31 | 0x4dceb0 | 0x4dceb3 | 1 |
| 32 | 0x4dceb4 | 0x4dceb7 | 1 |
| 33 | 0x4dceb8 | 0x4dced7 | 8 |
| 34 | 0x4dced8 | 0x4dceeb | 5 |
| 35 | 0x4dceec | 0x4dceef | 1 |
| 36 | 0x4dcef0 | 0x4dcef7 | 2 |
| 37 | 0x4dcef8 | 0x4dcf07 | 4 |
| 38 | 0x4dcf08 | 0x4dcf13 | 3 |
| 39 | 0x4dcf14 | 0x4dcf1f | 3 |
| 40 | 0x4dcf20 | 0x4dcf2b | 3 |
| 41 | 0x4dcf2c | 0x4dcf3b | 4 |
| 42 | 0x4dcf3c | 0x4dcf53 | 6 |
| 43 | 0x4dcf54 | 0x4dcf77 | 9 |
| 44 | 0x4dcf78 | 0x4dcf87 | 4 |
| 45 | 0x4dcf88 | 0x4dcf93 | 3 |
| 46 | 0x4dcf94 | 0x4dcf97 | 1 |
| 47 | 0x4dcf98 | 0x4dcfa7 | 4 |
| 48 | 0x4dcfa8 | 0x4dcfab | 1 |
| 49 | 0x4dcfac | 0x4dcfcb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 22 | 27 |
| 21 | 28 |
| 28 | 29 |
| 21 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 21 | 34 |
| 21 | 35 |
| 28 | 36 |
| 15 | 37 |
| 13 | 38 |
| 10 | 39 |
| 10 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 40 | 49 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | CurrentCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | GraphType | typedef UInt8 uchar |
| parameter | pResultNode | CNodeAddress * |
| parameter | pCurrentNode | CNodeAddress * |
| parameter | pDirectionFound | UInt8 * |
| parameter | Direction | typedef UInt8 uchar |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x4dc270, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| call_arg | callee: (const, 0xc8, 4) |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x10000228, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0x10000298, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindNextNodeWandering["FindNextNodeWandering"]
    FindNextNodeWandering_caller["FindNextNodeWandering"]
    FindNextNodeWandering_caller --> FindNextNodeWandering
    None_callee[""]
    FindNextNodeWandering -->|"call"| None_callee
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    FindNextNodeWandering -->|"call"| FindNodeClosestToCoors_callee
    sinf_callee["sinf"]
    FindNextNodeWandering -->|"call"| sinf_callee
    cosf_callee["cosf"]
    FindNextNodeWandering -->|"call"| cosf_callee
    None_callee[""]
    FindNextNodeWandering -->|"call"| None_callee
    None_callee[""]
    FindNextNodeWandering -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNextNodeWandering` | `CPathFind` | `0x328520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4dcc44` | No | No |  |
| `FindNodeClosestToCoors` | `CPathFind` | `0x4dc270` | `0x4dccac` | No | No |  |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x4dccec` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x4dccf8` | No | Yes | cosf |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4dcddc` | No | No |  |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4dcde8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945340` | — | — | DATA | No | Yes |
| `0x32852c` | CPathFind::FindNextNodeWandering | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872228` | — | — | INDIRECTION | No | Yes |
| `0x8b68d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | CPathFind::FindNextNodeWandering | CPathFind | WRITE | Yes | Yes |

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

