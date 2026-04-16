# Function: `GeneratePedCreationCoors_Interior`

> **Qualified Name:** `CPathFind::GeneratePedCreationCoors_Interior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dd5f0` |
| **Signature** | `bool GeneratePedCreationCoors_Interior(CPathFind * this, float CentreX, float CentreY, CVector * pResult, CNodeAddress * pFromNode, CNodeAddress * pToNode, float * pFraction)` |
| **Return Type** | `bool` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 203 |
| **Body Range** | `0x4dd5f0` .. `0x4dd91b` |

## Function Metadata

**Comment:**

pathfind.cpp:2789
DWARF DIE: 596e3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GeneratePedCreationCoors_Interior(CPathFind * this, float CentreX, float CentreY, CVector * pResult, CNodeAddress * pFromNode, CNodeAddress * pToNode, float * pFraction)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dd5f0
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: bool GeneratePedCreationCoors_Interior(CPathFind * this, float CentreX, float CentreY, CVector * pResult, CNodeAddress * pFromNode, CNodeAddress * pToNode, float * pFraction)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * TYPE: bool | bool
 * TYPE: int | int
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
 * TYPE: ushort | ushort
 * TYPE: uint | uint
 * TYPE: CPathNode * | CPathNode
 * TYPE: float | float
 * TYPE: bool[4] | bool[4
 * TYPE: CPathFind * | CPathFind
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: CVector * | CVector
 */

/* pathfind.cpp:2789
   DWARF DIE: 596e3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GeneratePedCreationCoors_Interior(CPathFind * this, float CentreX,
   float CentreY, CVector * pResult, CNodeAddress * pFromNode, CNodeAddress * pToNode, float *
   pFraction) */

bool __thiscall
CPathFind::GeneratePedCreationCoors_Interior
          (CPathFind *this,float CentreX,float CentreY,CVector *pResult,CNodeAddress *pFromNode,
          CNodeAddress *pToNode,float *pFraction)

{
  bool bVar1;
  int iVar2;
  CNodeAddress CVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  CPathNode *pCVar8;
  uint uVar9;
  CPathNode *pCVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float x;
  float fVar15;
  float fVar16;
  bool local_a4 [4];
  
                    /* Unresolved local var: Int32 Region@[???]
                       Unresolved local var: Int32 Tries@[???]
                       Unresolved local var: Int32 Node1@[???]
                       Unresolved local var: float DistNode1@[???]
                       Unresolved local var: Int32 RandomLink@[???]
                       Unresolved local var: Int32 Tries2@[???]
                       Unresolved local var: bool FoundGround@[???]
                       Unresolved local var: float GroundZ@[???]
                       Unresolved local var: CNodeAddress TargetNode@[???]
                       Unresolved local var: CVector Coors@[???]
                       Unresolved local var: CPathNode * pNode1@[???]
                       Unresolved local var: CPathNode * pTargetNode@[???] */
                    /* Begin: inline Int32 FindRegionForCoors(CPathFind * this, float X, float Y)
                       Unresolved local var: Int32 ResultX@[???]
                       Unresolved local var: Int32 ResultY@[???] */
  uVar7 = (uint)((CentreX + 3000.0) / 750.0);
  uVar9 = (uint)((CentreY + 3000.0) / 750.0);
  uVar7 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
  uVar9 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
  if (6 < (int)uVar7) {
    uVar7 = 7;
  }
  if (6 < (int)uVar9) {
    uVar9 = 7;
  }
  uVar7 = uVar7 | uVar9 << 3;
  iVar11 = 0;
  do {
    if ((this->pNodes[uVar7] != (CPathNode *)0x0) && (this->NumNodesPedNodes[uVar7] != 0)) {
      iVar2 = this->NumNodesCarNodes[uVar7];
      iVar5 = rand();
      iVar13 = this->NumNodesPedNodes[uVar7];
      iVar12 = 0;
      if (iVar13 != 0) {
        iVar12 = iVar5 / iVar13;
      }
      pCVar8 = this->pNodes[uVar7];
      iVar2 = (iVar5 - iVar12 * iVar13) + iVar2;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
      if ((900.0 < (float)(int)pCVar8[iVar2].CoorsZ * 0.125) &&
         (fVar15 = (float)(int)pCVar8[iVar2].CoorsY * 0.125 - CentreY,
         fVar14 = (float)(int)pCVar8[iVar2].CoorsX * 0.125 - CentreX,
         fVar15 * fVar15 + fVar14 * fVar14 < 2500.0)) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 adj@[???] */
        uVar4 = *(ushort *)&pCVar8[iVar2].field_0x20;
        if ((uVar4 & 0xf) != 0) {
          iVar13 = 0;
          do {
            CVar3 = this->pAdjacentNodes[uVar7][iVar13 + pCVar8[iVar2].IndexAdjacentNodes];
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
            if ((((uint)CVar3 & 0xffc0) < 0x40) &&
               (pCVar10 = this->pNodes[CVar3.Region], pCVar10 != (CPathNode *)0x0)) {
              uVar9 = (uint)CVar3 >> 0x10;
              iVar12 = -1;
              do {
                uVar6 = rand();
                fVar14 = (float)(uVar6 & 0xff) * 0.00390625;
                *pFraction = fVar14;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                fVar16 = 1.0 - fVar14;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                x = fVar14 * (float)(int)pCVar10[uVar9].CoorsX * 0.125 +
                    fVar16 * (float)(int)pCVar8[iVar2].CoorsX * 0.125;
                fVar15 = fVar14 * (float)(int)pCVar10[uVar9].CoorsY * 0.125 +
                         (float)(int)pCVar8[iVar2].CoorsY * 0.125 * fVar16;
                fVar14 = fVar14 * (float)(int)pCVar10[uVar9].CoorsZ * 0.125 +
                         (float)(int)pCVar8[iVar2].CoorsZ * 0.125 * fVar16;
                (pResult->super_RwV3d).z = fVar14;
                (pResult->super_RwV3d).x = x;
                (pResult->super_RwV3d).y = fVar15;
                fVar15 = CWorld::FindGroundZFor3DCoord
                                   (x,fVar15,fVar14 + 2.0,local_a4,(CEntity **)0x0);
                if ((local_a4[0] != false) && (ABS(fVar15 - (pResult->super_RwV3d).z) < 3.0)) {
                  (pResult->super_RwV3d).z = fVar15;
                  return true;
                }
                iVar12 = iVar12 + 1;
              } while (iVar12 < 4);
            }
            iVar13 = iVar13 + 1;
          } while (iVar13 < (int)(uVar4 & 0xf));
        }
      }
    }
    bVar1 = 0xc6 < iVar11;
    iVar11 = iVar11 + 1;
    if (bVar1) {
      return false;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dd650` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 1 | `0x4dd654` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 2 | `0x4dd658` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 3 | `0x4dd660` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 4 | `0x4dd664` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 5 | `0x4dd668` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 6 | `0x4dd66c` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000490, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 7 | `0x4dd66c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 8 | `0x4dd66c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 9 | `0x4dd66c` | **CAST** | `(unique, 0x10000490, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 10 | `0x4dd674` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000494, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 11 | `0x4dd674` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 12 | `0x4dd674` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 13 | `0x4dd674` | **CAST** | `(unique, 0x10000494, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 14 | `0x4dd67c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000498, 4)` | Signed integer less-than (<) |
| 15 | `0x4dd67c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4dd67c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 17 | `0x4dd67c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4dd67c` | **CAST** | `(unique, 0x10000498, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 19 | `0x4dd684` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x1000049c, 4)` | Signed integer less-than (<) |
| 20 | `0x4dd684` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4dd684` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 22 | `0x4dd684` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4dd684` | **CAST** | `(unique, 0x1000049c, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 24 | `0x4dd688` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Left bit shift |
| 25 | `0x4dd688` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x3b200, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 26 | `0x4dd694` | **INT_ZEXT** | `(unique, 0x10000218, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4dd694` | **INT_ZEXT** | `(unique, 0x10000220, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4dd698` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x2208, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4dd698` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000230, 8), (unique, 0x10000218, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4dd69c` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4dd69c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000248, 8), (unique, 0x10000220, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4dd6ac` | **INT_ZEXT** | `(unique, 0x10000278, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x4dd6ac` | **INT_ZEXT** | `(unique, 0x10000280, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4dd6b8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x4dd6bc` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4dd6bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000290, 8), (unique, 0x10000278, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4dd6c0` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4dd6c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002a8, 8), (unique, 0x10000280, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4dd6d8` | **COPY** | `(unique, 0x10000488, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 40 | `0x4dd6dc` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000488, 4), (unique, 0x1000048c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4dd6dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x4dd6e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 43 | `0x4dd6e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x4dd6e4` | **CBRANCH** | `` | `(ram, 0x4dd8cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4dd6ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 46 | `0x4dd6f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x4dd6f0` | **CBRANCH** | `` | `(ram, 0x4dd8cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x4dd6f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 49 | `0x4dd6fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 50 | `0x4dd6fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4dd704` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 52 | `0x4dd70c` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x4dd70c` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x4dd70c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4dd70c` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(register, 0x4000, 4), (unique, 0x48f00, 4)` | Signed integer division |
| 56 | `0x4dd70c` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4dd710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 58 | `0x4dd714` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (unique, 0x48f00, 4)` | Integer multiplication |
| 59 | `0x4dd714` | **INT_SUB** | `(unique, 0x55700, 4)` | `(register, 0x4000, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 60 | `0x4dd718` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x55700, 4), (unique, 0x48f00, 4)` | Integer addition |
| 61 | `0x4dd720` | **INT_SEXT** | `(unique, 0x100003a8, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x4dd720` | **INT_SEXT** | `(unique, 0x100003b0, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 63 | `0x4dd720` | **INT_SEXT** | `(unique, 0x100003b8, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x4dd724` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 65 | `0x4dd724` | **PTRADD** | `(unique, 0x100003c0, 8)` | `(register, 0x4040, 8), (unique, 0x100003a8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x4dd724` | **PTRSUB** | `(register, 0x40e0, 8)` | `(unique, 0x100003c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4dd730` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 68 | `0x4dd730` | **PTRADD** | `(unique, 0x100003d0, 8)` | `(register, 0x4040, 8), (unique, 0x100003b0, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4dd730` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x100003d0, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4dd734` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 71 | `0x4dd734` | **PTRADD** | `(unique, 0x100003e0, 8)` | `(register, 0x4040, 8), (unique, 0x100003b8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x4dd734` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x100003e0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4dd738` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4060, 4)` | P-code operation |
| 74 | `0x4dd738` | **INT_SEXT** | `(register, 0x4060, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x4dd73c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 76 | `0x4dd744` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x44610000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 77 | `0x4dd744` | **CBRANCH** | `` | `(ram, 0x4dd8cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4dd748` | **INT2FLOAT** | `(unique, 0x10000093, 4)` | `(register, 0x4058, 4)` | P-code operation |
| 79 | `0x4dd748` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 80 | `0x4dd74c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 81 | `0x4dd74c` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 82 | `0x4dd750` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000093, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 83 | `0x4dd750` | **FLOAT_SUB** | `(unique, 0x10000097, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 84 | `0x4dd754` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 85 | `0x4dd754` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 86 | `0x4dd758` | **FLOAT_MULT** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000097, 4), (unique, 0x10000097, 4)` | Floating-point multiplication |
| 87 | `0x4dd75c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 88 | `0x4dd75c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000009b, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 89 | `0x4dd764` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x451c4000, 4)` | Floating-point less-than |
| 90 | `0x4dd768` | **CBRANCH** | `` | `(ram, 0x4dd8cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 91 | `0x4dd76c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x4dd76c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 93 | `0x4dd778` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8)` | Load value from memory address |
| 94 | `0x4dd778` | **PTRADD** | `(unique, 0x100003f8, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x4dd778` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003f8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4dd778` | **CAST** | `(unique, 0x100004a0, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 97 | `0x4dd77c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xf, 4)` | Bitwise AND |
| 98 | `0x4dd77c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 99 | `0x4dd77c` | **INT_AND** | `(unique, 0x100001e3, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 100 | `0x4dd784` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100001e3, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 101 | `0x4dd784` | **CBRANCH** | `` | `(ram, 0x4dd8cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4dd790` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x4dd794` | **PTRADD** | `(unique, 0x10000410, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x4dd794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000410, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4dd7a0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4dd7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4dd7a4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 108 | `0x4dd7a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 109 | `0x4dd7ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d0, 4), (register, 0x4040, 4)` | Integer addition |
| 110 | `0x4dd7ac` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 111 | `0x4dd7b0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x4dd7b0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 113 | `0x4dd7b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x4dd7b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100004a8, 4), (const, 0xffc0, 4)` | Bitwise AND |
| 115 | `0x4dd7b4` | **CAST** | `(unique, 0x100004a8, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 116 | `0x4dd7bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 117 | `0x4dd7bc` | **CBRANCH** | `` | `(ram, 0x4dd8bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4dd7c4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 119 | `0x4dd7c4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x4dd7c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 121 | `0x4dd7c8` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4dd7c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002c8, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x4dd7cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x4dd7cc` | **CBRANCH** | `` | `(ram, 0x4dd8bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4dd7d0` | **INT_RIGHT** | `(unique, 0x100001d0, 4)` | `(unique, 0x100004ac, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 126 | `0x4dd7d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001d0, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x4dd7d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001d0, 4)` | Zero-extend integer to a larger bit-width |
| 128 | `0x4dd7d0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100001d0, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x4dd7d0` | **CAST** | `(unique, 0x100004ac, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 130 | `0x4dd7dc` | **PTRADD** | `(unique, 0x10000458, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x4dd7dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000458, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4dd7e0` | **PTRADD** | `(unique, 0x10000468, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x4dd7e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000468, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4dd7e4` | **PTRADD** | `(unique, 0x10000478, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x4dd7e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000478, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4dd7e8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 137 | `0x4dd7ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 138 | `0x4dd7ec` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4dd7ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4dd7ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4dd7f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 142 | `0x4dd7f4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 143 | `0x4dd7f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| 144 | `0x4dd7fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 145 | `0x4dd800` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 146 | `0x4dd804` | **LOAD** | `(register, 0x50c0, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 147 | `0x4dd808` | **LOAD** | `(register, 0x50e0, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 148 | `0x4dd80c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 149 | `0x4dd810` | **LOAD** | `(register, 0x5060, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 150 | `0x4dd814` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 151 | `0x4dd830` | **INT2FLOAT** | `(unique, 0x10000139, 4)` | `(unique, 0x10000119, 4)` | P-code operation |
| 152 | `0x4dd830` | **INT_SEXT** | `(unique, 0x10000119, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 153 | `0x4dd834` | **INT2FLOAT** | `(unique, 0x1000016b, 4)` | `(unique, 0x1000014b, 4)` | P-code operation |
| 154 | `0x4dd834` | **INT_SEXT** | `(unique, 0x1000014b, 4)` | `(register, 0x50c0, 2)` | Sign-extend integer to a larger bit-width |
| 155 | `0x4dd838` | **INT2FLOAT** | `(unique, 0x1000019d, 4)` | `(unique, 0x1000017d, 4)` | P-code operation |
| 156 | `0x4dd838` | **INT_SEXT** | `(unique, 0x1000017d, 4)` | `(register, 0x50e0, 2)` | Sign-extend integer to a larger bit-width |
| 157 | `0x4dd83c` | **INT2FLOAT** | `(unique, 0x100000a7, 4)` | `(unique, 0x1000004b, 4)` | P-code operation |
| 158 | `0x4dd83c` | **INT_SEXT** | `(unique, 0x1000004b, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 159 | `0x4dd840` | **INT2FLOAT** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000c5, 4)` | P-code operation |
| 160 | `0x4dd840` | **INT_SEXT** | `(unique, 0x100000c5, 4)` | `(register, 0x5060, 2)` | Sign-extend integer to a larger bit-width |
| 161 | `0x4dd844` | **INT2FLOAT** | `(unique, 0x1000010b, 4)` | `(unique, 0x100000ef, 4)` | P-code operation |
| 162 | `0x4dd844` | **INT_SEXT** | `(unique, 0x100000ef, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 163 | `0x4dd848` | **FLOAT_MULT** | `(unique, 0x1000013d, 4)` | `(unique, 0x10000139, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 164 | `0x4dd84c` | **FLOAT_MULT** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000016b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 165 | `0x4dd850` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(unique, 0x1000019d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 166 | `0x4dd854` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 167 | `0x4dd858` | **FLOAT_MULT** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000a7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 168 | `0x4dd85c` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000e1, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 169 | `0x4dd860` | **FLOAT_MULT** | `(unique, 0x1000010f, 4)` | `(unique, 0x1000010b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 170 | `0x4dd864` | **FLOAT_MULT** | `(unique, 0x10000141, 4)` | `(register, 0x5000, 4), (unique, 0x1000013d, 4)` | Floating-point multiplication |
| 171 | `0x4dd868` | **FLOAT_MULT** | `(unique, 0x10000173, 4)` | `(register, 0x5000, 4), (unique, 0x1000016f, 4)` | Floating-point multiplication |
| 172 | `0x4dd86c` | **FLOAT_MULT** | `(unique, 0x100001a5, 4)` | `(register, 0x5000, 4), (unique, 0x100001a1, 4)` | Floating-point multiplication |
| 173 | `0x4dd870` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x100000ab, 4)` | Floating-point multiplication |
| 174 | `0x4dd870` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000141, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 175 | `0x4dd874` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000e5, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 176 | `0x4dd874` | **FLOAT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x10000173, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x4dd878` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000010f, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 178 | `0x4dd878` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x100001a5, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 179 | `0x4dd87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 180 | `0x4dd87c` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4dd87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4dd880` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point addition |
| 183 | `0x4dd884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4dd88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000358, 8), (register, 0x5000, 4)` | Store value to memory address |
| 185 | `0x4dd88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100000af, 4)` | Store value to memory address |
| 186 | `0x4dd88c` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4dd88c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x4dd88c` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4dd88c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x4dd890` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (register, 0x5000, 4), (unique, 0x100000af, 4), (...` | Direct function call |
| 191 | `0x4dd890` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4dd898` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff5c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 193 | `0x4dd898` | **CBRANCH** | `` | `(ram, 0x4dd8b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 194 | `0x4dd89c` | **LOAD** | `(unique, 0x100000b3, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x4dd89c` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4dd89c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000308, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4dd8a0` | **FLOAT_SUB** | `(unique, 0x100000b7, 4)` | `(register, 0x5000, 4), (unique, 0x100000b3, 4)` | Floating-point subtraction |
| 198 | `0x4dd8a4` | **FLOAT_ABS** | `(unique, 0x100000bb, 4)` | `(unique, 0x100000b7, 4)` | Floating-point absolute value |
| 199 | `0x4dd8a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100000bb, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| 200 | `0x4dd8ac` | **CBRANCH** | `` | `(ram, 0x4dd8e4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 201 | `0x4dd8b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 202 | `0x4dd8b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 203 | `0x4dd8b8` | **CBRANCH** | `` | `(ram, 0x4dd7ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 204 | `0x4dd8bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4dd8c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 206 | `0x4dd8c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x100004b0, 4)` | Signed integer less-than (<) |
| 207 | `0x4dd8c8` | **CBRANCH** | `` | `(ram, 0x4dd7a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 208 | `0x4dd8c8` | **CAST** | `(unique, 0x100004b0, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 209 | `0x4dd8cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 210 | `0x4dd8cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 1)` | `(stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4dd8d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xc6, 4), (register, 0x40b0, 4)` | Signed integer less-than (<) |
| 212 | `0x4dd8d8` | **CBRANCH** | `` | `(ram, 0x4dd6dc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 213 | `0x4dd8d8` | **COPY** | `(unique, 0x1000048c, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 214 | `0x4dd8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 215 | `0x4dd8e4` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x4dd8e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000318, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4dd918` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 218 | `0x4dd918` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 219 | `0x4dd918` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 220 | `0x4dd918` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SDIV | Signed integer division |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| STORE | Store value to memory address |
| FLOAT_ABS | Floating-point absolute value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2400, 1) | ? | — | 807 | 808 | 1 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 303 | 2870 | 2567 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 279 | 303 | 24 |
| CVar3 | (unique, 0x49a00, 4) | ? | — | 448 | 2879 | 2431 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 402 | 2488 | 2086 |
| iVar5 | (register, 0x4000, 4) | ? | — | 282 | 298 | 16 |
| uVar6 | (register, 0x4000, 4) | ? | — | 509 | 510 | 1 |
| uVar7 | (unique, 0x2b900, 4) | ? | — | 130 | 2875 | 2745 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 171 | 1111 | 940 |
| uVar7 | (unique, 0x3b200, 4) | ? | — | 153 | 1111 | 958 |
| uVar7 | (unique, 0x5a100, 4) | ? | — | 171 | 2798 | 2627 |
| uVar7 | (register, 0x4040, 4) | ? | — | 123 | 2873 | 2750 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 296 | 2848 | 2552 |
| uVar9 | (unique, 0x2b900, 4) | ? | — | 138 | 2876 | 2738 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 170 | 1110 | 940 |
| uVar9 | (unique, 0x3b200, 4) | ? | — | 168 | 1110 | 942 |
| uVar9 | (unique, 0x100001d0, 4) | ? | — | 2449 | 2859 | 410 |
| uVar9 | (register, 0x4048, 4) | ? | — | 125 | 2874 | 2749 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 479 | 2864 | 2385 |
| iVar11 | (unique, 0x10000488, 4) | ? | — | 2411 | 2871 | 460 |
| iVar11 | (unique, 0x1000048c, 4) | ? | — | 2411 | 2872 | 461 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 792 | 2411 | 1619 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 747 | 2477 | 1730 |
| iVar12 | (unique, 0x6bf00, 4) | ? | — | 297 | 1178 | 881 |
| iVar12 | (unique, 0x6bf00, 4) | ? | — | 290 | 1178 | 888 |
| iVar12 | (unique, 0x6bf00, 4) | ? | — | 293 | 1178 | 885 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 747 | 2477 | 1730 |
| iVar12 | (register, 0x40b0, 4) | ? | — | 2477 | 2478 | 1 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 774 | 2444 | 1670 |
| iVar13 | (unique, 0x48f00, 4) | ? | — | 286 | 297 | 11 |
| iVar13 | (register, 0x40d0, 4) | ? | — | 440 | 2444 | 2004 |
| iVar13 | (register, 0x40d0, 4) | ? | — | 2443 | 2444 | 1 |
| fVar14 | (register, 0x5000, 4) | ? | — | 365 | 375 | 10 |
| fVar14 | (register, 0x5000, 4) | ? | — | 517 | 677 | 160 |
| fVar14 | (register, 0x5040, 4) | ? | — | 687 | 690 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 2578 | 2578 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 2570 | 2578 | 8 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 2570 | 2577 | 7 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 2574 | 2577 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 2571 | 2572 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 2571 | 2575 | 4 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 712 | 2575 | 1863 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 2574 | 2577 | 3 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | ? | — | 2576 | 2578 | 2 |
| this | (register, 0x4000, 8) | ? | — | 2788 | 2807 | 19 |
| x | (register, 0x5000, 4) | ? | — | 683 | 708 | 25 |
| fVar15 | (unique, 0x10000097, 4) | ? | — | 359 | 370 | 11 |
| fVar15 | (unique, 0x100000af, 4) | ? | — | 685 | 708 | 23 |
| fVar15 | (register, 0x5000, 4) | ? | — | 708 | 898 | 190 |
| CentreY | (register, 0x5020, 4) | ? | — | 102 | 359 | 257 |
| fVar16 | (register, 0x5040, 4) | ? | — | 647 | 686 | 39 |
| CentreX | (register, 0x5000, 4) | ? | — | 97 | 365 | 268 |
| pFromNode | (register, 0x4010, 8) | ? | — | — | — | — |
| pResult | (register, 0x4008, 8) | ? | — | 2809 | 2817 | 8 |
| pFraction | (register, 0x4020, 8) | ? | — | 523 | 523 | 0 |
| pToNode | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| CentreY | float | 1 |
| CentreX | float | 1 |
| pFromNode | CNodeAddress * | 1 |
| pResult | CVector * | 1 |
| pFraction | float * | 1 |
| pToNode | CNodeAddress * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar7 | (unique, 0x3b200, 4) | 0x4dd67c | INT_OR@0x4dd688 |
| uVar9 | (unique, 0x3b200, 4) | 0x4dd684 | INT_LEFT@0x4dd688 |
| iVar11 | (register, 0x40b0, 4) | 0x4dd6dc | INT_ADD@0x4dd8cc, INT_SLESS@0x4dd8d8 |
| iVar12 | (unique, 0x6bf00, 4) | 0x4dd70c | INT_MULT@0x4dd714 |
| iVar12 | (register, 0x40b0, 4) | 0x4dd7ec | INT_ADD@0x4dd8b0 |
| iVar13 | (register, 0x40d0, 4) | 0x4dd7a0 | INT_ADD@0x4dd7ac, INT_ADD@0x4dd8c0 |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x4dd6dc | INDIRECT@0x4dd6fc, MULTIEQUAL@0x4dd8cc, MULTIEQUAL@0x4dd8cc |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x4dd7a0 | MULTIEQUAL@0x4dd7ec, MULTIEQUAL@0x4dd8bc, MULTIEQUAL@0x4dd8bc |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x4dd7ec | INDIRECT@0x4dd7ec |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x4dd8bc | MULTIEQUAL@0x4dd7a0, MULTIEQUAL@0x4dd8cc |
| local_a4 | (stack, 0xffffffffffffff5c, 1) | 0x4dd8cc | MULTIEQUAL@0x4dd6dc |

### SSA Def-Use Graph

Nodes: 56 | Edges: 164

## Decompiler AST

Nodes: 466 | Edges: 465

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dd5f0 | — |
| block_1 | BlockNode | B1 | 0x4dd67c | — |
| block_2 | BlockNode | B2 | 0x4dd67c | — |
| block_3 | BlockNode | B3 | 0x4dd684 | — |
| block_4 | BlockNode | B4 | 0x4dd684 | — |
| block_5 | BlockNode | B5 | 0x4dd6dc | — |
| block_6 | BlockNode | B6 | 0x4dd6e8 | — |
| block_7 | BlockNode | B7 | 0x4dd6f4 | — |
| block_8 | BlockNode | B8 | 0x4dd70c | — |
| block_9 | BlockNode | B9 | 0x4dd70c | — |
| block_10 | BlockNode | B10 | 0x4dd748 | — |
| block_11 | BlockNode | B11 | 0x4dd76c | — |
| block_12 | BlockNode | B12 | 0x4dd788 | — |
| block_13 | BlockNode | B13 | 0x4dd7a0 | — |
| block_14 | BlockNode | B14 | 0x4dd7c0 | — |
| block_15 | BlockNode | B15 | 0x4dd7d0 | — |
| block_16 | BlockNode | B16 | 0x4dd7ec | — |
| block_17 | BlockNode | B17 | 0x4dd89c | — |
| block_18 | BlockNode | B18 | 0x4dd8e4 | — |
| block_19 | BlockNode | B19 | 0x4dd8b0 | — |
| block_20 | BlockNode | B20 | 0x4dd8bc | — |
| block_21 | BlockNode | B21 | 0x4dd8cc | — |
| block_22 | BlockNode | B22 | 0x4dd8dc | — |
| stmt_0 | StmtNode | assignment | 0x4dd650 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dd654 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dd658 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x443b8000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dd660 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x443b8000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dd664 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 4) (register, 0x5040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dd668 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dd66c | 6 |
| expr_13 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000490, 4), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dd66c | 7 |
| expr_15 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dd66c | 8 |
| expr_17 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dd66c | 9 |
| expr_19 | ExprNode | (unique, 0x10000490, 4) (register, 0x4040, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dd674 | 10 |
| expr_21 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000494, 4), (const, 0x1f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dd674 | 11 |
| expr_23 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dd674 | 12 |
| expr_25 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dd674 | 13 |
| expr_27 | ExprNode | (unique, 0x10000494, 4) (register, 0x4048, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dd67c | 14 |
| expr_29 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x10000498, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4dd67c | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4dd67c | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4dd67c | 17 |
| expr_35 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dd67c | 18 |
| expr_37 | ExprNode | (unique, 0x10000498, 4) (unique, 0x2b900, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dd684 | 19 |
| expr_39 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x1000049c, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4dd684 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dd684 | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4dd684 | 22 |
| expr_45 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dd684 | 23 |
| expr_47 | ExprNode | (unique, 0x1000049c, 4) (unique, 0x2b900, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dd688 | 24 |
| expr_49 | ExprNode | (unique, 0x7d00, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4dd688 | 25 |
| expr_51 | ExprNode | (unique, 0x5a100, 4) (unique, 0x3b200, 4), (unique, 0x7d00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dd694 | 26 |
| expr_53 | ExprNode | (unique, 0x10000218, 8) (unique, 0x5a100, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dd694 | 27 |
| expr_55 | ExprNode | (unique, 0x10000220, 8) (unique, 0x5a100, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4dd698 | 28 |
| expr_57 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x2208, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4dd698 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000230, 8), (unique, 0x10000218, 8), (const... | — | — |
| stmt_60 | StmtNode | assignment | 0x4dd69c | 30 |
| expr_61 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4dd69c | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000248, 8), (unique, 0x10000220, 8), (const... | — | — |
| stmt_64 | StmtNode | assignment | 0x4dd6ac | 32 |
| expr_65 | ExprNode | (unique, 0x10000278, 8) (unique, 0x5a100, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4dd6ac | 33 |
| expr_67 | ExprNode | (unique, 0x10000280, 8) (unique, 0x5a100, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4dd6b8 | 34 |
| expr_69 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4dd6bc | 35 |
| expr_71 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4dd6bc | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000290, 8), (unique, 0x10000278, 8), (const... | — | — |
| stmt_74 | StmtNode | assignment | 0x4dd6c0 | 37 |
| expr_75 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4dd6c0 | 38 |
| expr_77 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002a8, 8), (unique, 0x10000280, 8), (const... | — | — |
| stmt_78 | StmtNode | assignment | 0x4dd6d8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000488, 4) (register, 0x40b0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4dd6dc | 40 |
| expr_81 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000488, 4), (unique, 0x1000048c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4dd6dc | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (stack, 0xffff... | — | — |
| stmt_84 | StmtNode | load | 0x4dd6e0 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4dd6e4 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x4dd6e4 | 44 |
| expr_89 | ExprNode | None (ram, 0x4dd8cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | load | 0x4dd6ec | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4dd6f0 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x4dd6f0 | 47 |
| expr_95 | ExprNode | None (ram, 0x4dd8cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | load | 0x4dd6f8 | 48 |
| expr_97 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | call | 0x4dd6fc | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4dd6fc | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x11a, 4) | — | — |
| stmt_102 | StmtNode | load | 0x4dd704 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4dd70c | 52 |
| expr_105 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4dd70c | 53 |
| expr_107 | ExprNode | (unique, 0x6c000, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4dd70c | 54 |
| expr_109 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4dd70c | 55 |
| expr_111 | ExprNode | (unique, 0x6bf00, 4) (register, 0x4000, 4), (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4dd70c | 56 |
| expr_113 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_114 | StmtNode | load | 0x4dd710 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4dd714 | 58 |
| expr_117 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4dd714 | 59 |
| expr_119 | ExprNode | (unique, 0x55700, 4) (register, 0x4000, 4), (unique, 0x55500, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4dd718 | 60 |
| expr_121 | ExprNode | (unique, 0x23d00, 4) (unique, 0x55700, 4), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4dd720 | 61 |
| expr_123 | ExprNode | (unique, 0x100003a8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4dd720 | 62 |
| expr_125 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x23d00, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4dd720 | 63 |
| expr_127 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x23d00, 4) | — | — |
| stmt_128 | StmtNode | load | 0x4dd724 | 64 |
| expr_129 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4dd724 | 65 |
| expr_131 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4040, 8), (unique, 0x100003a8, 8), (cons... | — | — |
| stmt_132 | StmtNode | assignment | 0x4dd724 | 66 |
| expr_133 | ExprNode | (register, 0x40e0, 8) (unique, 0x100003c0, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4dd730 | 67 |
| expr_135 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4dd730 | 68 |
| expr_137 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4040, 8), (unique, 0x100003b0, 8), (cons... | — | — |
| stmt_138 | StmtNode | assignment | 0x4dd730 | 69 |
| expr_139 | ExprNode | (register, 0x40c0, 8) (unique, 0x100003d0, 8), (const, 0x12, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4dd734 | 70 |
| expr_141 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4dd734 | 71 |
| expr_143 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4040, 8), (unique, 0x100003b8, 8), (cons... | — | — |
| stmt_144 | StmtNode | assignment | 0x4dd734 | 72 |
| expr_145 | ExprNode | (register, 0x40d8, 8) (unique, 0x100003e0, 8), (const, 0x14, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4dd738 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x4060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4dd738 | 74 |
| expr_149 | ExprNode | (register, 0x4060, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x4dd73c | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4dd744 | 76 |
| expr_153 | ExprNode | (unique, 0x2b00, 1) (const, 0x44610000, 4), (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x4dd744 | 77 |
| expr_155 | ExprNode | None (ram, 0x4dd8cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x4dd748 | 78 |
| expr_157 | ExprNode | (unique, 0x10000093, 4) (register, 0x4058, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4dd748 | 79 |
| expr_159 | ExprNode | (register, 0x4058, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x4dd74c | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x4050, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4dd74c | 81 |
| expr_163 | ExprNode | (register, 0x4050, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x4dd750 | 82 |
| expr_165 | ExprNode | (unique, 0x199c00, 4) (unique, 0x10000093, 4), (const, 0x3e000000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4dd750 | 83 |
| expr_167 | ExprNode | (unique, 0x10000097, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4dd754 | 84 |
| expr_169 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4dd754 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4dd758 | 86 |
| expr_173 | ExprNode | (unique, 0x1000009b, 4) (unique, 0x10000097, 4), (unique, 0x10000097, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4dd75c | 87 |
| expr_175 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4dd75c | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (unique, 0x1000009b, 4), (unique, 0x176400, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4dd764 | 89 |
| expr_179 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x451c4000, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x4dd768 | 90 |
| expr_181 | ExprNode | None (ram, 0x4dd8cc, 1), (register, 0x100, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4dd76c | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4dd76c | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (unique, 0x23d00, 4) | — | — |
| stmt_186 | StmtNode | load | 0x4dd778 | 93 |
| expr_187 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100004a0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4dd778 | 94 |
| expr_189 | ExprNode | (unique, 0x100003f8, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_190 | StmtNode | assignment | 0x4dd778 | 95 |
| expr_191 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003f8, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4dd778 | 96 |
| expr_193 | ExprNode | (unique, 0x100004a0, 8) (unique, 0xbe00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4dd77c | 97 |
| expr_195 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xf, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4dd77c | 98 |
| expr_197 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x4dd77c | 99 |
| expr_199 | ExprNode | (unique, 0x100001e3, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x4dd784 | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (unique, 0x100001e3, 2), (const, 0x0, 2) | — | — |
| stmt_202 | StmtNode | branch | 0x4dd784 | 101 |
| expr_203 | ExprNode | None (ram, 0x4dd8cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x4dd790 | 102 |
| expr_205 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4dd794 | 103 |
| expr_207 | ExprNode | (unique, 0x10000410, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_208 | StmtNode | assignment | 0x4dd794 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000410, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4dd7a0 | 105 |
| expr_211 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4dd7a0 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | load | 0x4dd7a4 | 107 |
| expr_215 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | load | 0x4dd7a8 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4dd7ac | 109 |
| expr_219 | ExprNode | (unique, 0x23d00, 4) (register, 0x40d0, 4), (register, 0x4040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4dd7ac | 110 |
| expr_221 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_222 | StmtNode | assignment | 0x4dd7b0 | 111 |
| expr_223 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_224 | StmtNode | load | 0x4dd7b0 | 112 |
| expr_225 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4dd7b0 | 113 |
| expr_227 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4dd7b4 | 114 |
| expr_229 | ExprNode | (unique, 0x24300, 4) (unique, 0x100004a8, 4), (const, 0xffc0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4dd7b4 | 115 |
| expr_231 | ExprNode | (unique, 0x100004a8, 4) (unique, 0x49a00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4dd7bc | 116 |
| expr_233 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x40, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4dd7bc | 117 |
| expr_235 | ExprNode | None (ram, 0x4dd8bc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4dd7c4 | 118 |
| expr_237 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x4dd7c4 | 119 |
| expr_239 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | load | 0x4dd7c8 | 120 |
| expr_241 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4dd7c8 | 121 |
| expr_243 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4dd7c8 | 122 |
| expr_245 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c8, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_246 | StmtNode | assignment | 0x4dd7cc | 123 |
| expr_247 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x4dd7cc | 124 |
| expr_249 | ExprNode | None (ram, 0x4dd8bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4dd7d0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001d0, 4) (unique, 0x100004ac, 4), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4dd7d0 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (unique, 0x100001d0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4dd7d0 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (unique, 0x100001d0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4dd7d0 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (unique, 0x100001d0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4dd7d0 | 129 |
| expr_259 | ExprNode | (unique, 0x100004ac, 4) (unique, 0x49a00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4dd7dc | 130 |
| expr_261 | ExprNode | (unique, 0x10000458, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_262 | StmtNode | assignment | 0x4dd7dc | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000458, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4dd7e0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000468, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_266 | StmtNode | assignment | 0x4dd7e0 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000468, 8), (const, 0x12, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4dd7e4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000478, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_270 | StmtNode | assignment | 0x4dd7e4 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000478, 8), (const, 0x14, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4dd7e8 | 136 |
| expr_273 | ExprNode | (register, 0x40b0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_274 | StmtNode | call | 0x4dd7ec | 137 |
| expr_275 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4dd7ec | 138 |
| expr_277 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4dd7ec | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x1fd, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4dd7ec | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x4dd7f0 | 141 |
| expr_283 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xff, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4dd7f4 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (unique, 0x24300, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4dd7f8 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3b800000, 4) | — | — |
| stmt_288 | StmtNode | store | 0x4dd7fc | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | load | 0x4dd800 | 145 |
| expr_291 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | load | 0x4dd804 | 146 |
| expr_293 | ExprNode | (register, 0x50c0, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | load | 0x4dd808 | 147 |
| expr_295 | ExprNode | (register, 0x50e0, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | load | 0x4dd80c | 148 |
| expr_297 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (register, 0x40e0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x4dd810 | 149 |
| expr_299 | ExprNode | (register, 0x5060, 2) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x4dd814 | 150 |
| expr_301 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4dd830 | 151 |
| expr_303 | ExprNode | (unique, 0x10000139, 4) (unique, 0x10000119, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4dd830 | 152 |
| expr_305 | ExprNode | (unique, 0x10000119, 4) (register, 0x50a0, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x4dd834 | 153 |
| expr_307 | ExprNode | (unique, 0x1000016b, 4) (unique, 0x1000014b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4dd834 | 154 |
| expr_309 | ExprNode | (unique, 0x1000014b, 4) (register, 0x50c0, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x4dd838 | 155 |
| expr_311 | ExprNode | (unique, 0x1000019d, 4) (unique, 0x1000017d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4dd838 | 156 |
| expr_313 | ExprNode | (unique, 0x1000017d, 4) (register, 0x50e0, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x4dd83c | 157 |
| expr_315 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x1000004b, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4dd83c | 158 |
| expr_317 | ExprNode | (unique, 0x1000004b, 4) (register, 0x5020, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x4dd840 | 159 |
| expr_319 | ExprNode | (unique, 0x100000e1, 4) (unique, 0x100000c5, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4dd840 | 160 |
| expr_321 | ExprNode | (unique, 0x100000c5, 4) (register, 0x5060, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x4dd844 | 161 |
| expr_323 | ExprNode | (unique, 0x1000010b, 4) (unique, 0x100000ef, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4dd844 | 162 |
| expr_325 | ExprNode | (unique, 0x100000ef, 4) (register, 0x5080, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x4dd848 | 163 |
| expr_327 | ExprNode | (unique, 0x1000013d, 4) (unique, 0x10000139, 4), (const, 0x3e000000, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4dd84c | 164 |
| expr_329 | ExprNode | (unique, 0x1000016f, 4) (unique, 0x1000016b, 4), (const, 0x3e000000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4dd850 | 165 |
| expr_331 | ExprNode | (unique, 0x100001a1, 4) (unique, 0x1000019d, 4), (const, 0x3e000000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4dd854 | 166 |
| expr_333 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4dd858 | 167 |
| expr_335 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x100000a7, 4), (const, 0x3e000000, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4dd85c | 168 |
| expr_337 | ExprNode | (unique, 0x100000e5, 4) (unique, 0x100000e1, 4), (const, 0x3e000000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4dd860 | 169 |
| expr_339 | ExprNode | (unique, 0x1000010f, 4) (unique, 0x1000010b, 4), (const, 0x3e000000, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4dd864 | 170 |
| expr_341 | ExprNode | (unique, 0x10000141, 4) (register, 0x5000, 4), (unique, 0x1000013d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4dd868 | 171 |
| expr_343 | ExprNode | (unique, 0x10000173, 4) (register, 0x5000, 4), (unique, 0x1000016f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4dd86c | 172 |
| expr_345 | ExprNode | (unique, 0x100001a5, 4) (register, 0x5000, 4), (unique, 0x100001a1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4dd870 | 173 |
| expr_347 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (unique, 0x100000ab, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4dd870 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (unique, 0x10000141, 4), (unique, 0x176400, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4dd874 | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000e5, 4), (register, 0x5040, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4dd874 | 176 |
| expr_353 | ExprNode | (unique, 0x100000af, 4) (unique, 0x10000173, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4dd878 | 177 |
| expr_355 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000010f, 4), (register, 0x5040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4dd878 | 178 |
| expr_357 | ExprNode | (register, 0x5040, 4) (unique, 0x100001a5, 4), (unique, 0x176400, 4) | — | — |
| stmt_358 | StmtNode | store | 0x4dd87c | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4dd87c | 180 |
| expr_361 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4dd87c | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d8, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4dd880 | 182 |
| expr_365 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40000000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4dd884 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_368 | StmtNode | store | 0x4dd88c | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000358, 8), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | store | 0x4dd88c | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100000af, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4dd88c | 186 |
| expr_373 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4dd88c | 187 |
| expr_375 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4dd88c | 188 |
| expr_377 | ExprNode | (unique, 0x10000358, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4dd88c | 189 |
| expr_379 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002f8, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | call | 0x4dd890 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (ram, 0x31eda0, 8), (register, 0x5000, 4), (unique, 0x1... | — | — |
| stmt_382 | StmtNode | assignment | 0x4dd890 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x2c4, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4dd898 | 192 |
| expr_385 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffff5c, 1), (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | branch | 0x4dd898 | 193 |
| expr_387 | ExprNode | None (ram, 0x4dd8b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_388 | StmtNode | load | 0x4dd89c | 194 |
| expr_389 | ExprNode | (unique, 0x100000b3, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4dd89c | 195 |
| expr_391 | ExprNode | (unique, 0x10000308, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4dd89c | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000308, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4dd8a0 | 197 |
| expr_395 | ExprNode | (unique, 0x100000b7, 4) (register, 0x5000, 4), (unique, 0x100000b3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4dd8a4 | 198 |
| expr_397 | ExprNode | (unique, 0x100000bb, 4) (unique, 0x100000b7, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4dd8a8 | 199 |
| expr_399 | ExprNode | (register, 0x100, 1) (unique, 0x100000bb, 4), (const, 0x40400000, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x4dd8ac | 200 |
| expr_401 | ExprNode | None (ram, 0x4dd8e4, 1), (register, 0x100, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x4dd8b0 | 201 |
| expr_403 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4dd8b8 | 202 |
| expr_405 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x4dd8b8 | 203 |
| expr_407 | ExprNode | None (ram, 0x4dd7ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x4dd8bc | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x4dd8c0 | 205 |
| expr_411 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4dd8c8 | 206 |
| expr_413 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x100004b0, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x4dd8c8 | 207 |
| expr_415 | ExprNode | None (ram, 0x4dd7a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x4dd8c8 | 208 |
| expr_417 | ExprNode | (unique, 0x100004b0, 4) (unique, 0x24300, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4dd8cc | 209 |
| expr_419 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4dd8cc | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff5c, 1) (stack, 0xffffffffffffff5c, 1), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x4dd8d8 | 211 |
| expr_423 | ExprNode | (unique, 0x2400, 1) (const, 0xc6, 4), (register, 0x40b0, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x4dd8d8 | 212 |
| expr_425 | ExprNode | None (ram, 0x4dd6dc, 1), (unique, 0x2400, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x4dd8d8 | 213 |
| expr_427 | ExprNode | (unique, 0x1000048c, 4) (unique, 0x22f00, 4) | — | — |
| stmt_428 | StmtNode | store | 0x4dd8e4 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4dd8e4 | 215 |
| expr_431 | ExprNode | (unique, 0x10000318, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4dd8e4 | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000318, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | return | 0x4dd918 | 217 |
| expr_435 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x4dd918 | 218 |
| expr_437 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x4dd918 | 219 |
| expr_439 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_440 | StmtNode | return | 0x4dd918 | 220 |
| expr_441 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dd650 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 1 | 0x4dd654 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 2 | 0x4dd658 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x443b8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x443b8000, 4) | inferred |
| 3 | 0x4dd660 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x443b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x443b8000, 4) | inferred |
| 4 | 0x4dd664 | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 5 | 0x4dd668 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 6 | 0x4dd66c | (unique, 0x8100, 4) = int_sright((unique, 0x10000490, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000490, 4), (const, 0x1f, 4) | inferred |
| 7 | 0x4dd66c | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 8 | 0x4dd66c | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 9 | 0x4dd66c | (unique, 0x10000490, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000490, 4) | (register, 0x4040, 4) | inferred |
| 10 | 0x4dd674 | (unique, 0x8100, 4) = int_sright((unique, 0x10000494, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000494, 4), (const, 0x1f, 4) | inferred |
| 11 | 0x4dd674 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 12 | 0x4dd674 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 13 | 0x4dd674 | (unique, 0x10000494, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000494, 4) | (register, 0x4048, 4) | inferred |
| 14 | 0x4dd67c | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x10000498, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x10000498, 4) | inferred |
| 15 | 0x4dd67c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 16 | 0x4dd67c | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 17 | 0x4dd67c | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 18 | 0x4dd67c | (unique, 0x10000498, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000498, 4) | (unique, 0x2b900, 4) | inferred |
| 19 | 0x4dd684 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x1000049c, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x1000049c, 4) | inferred |
| 20 | 0x4dd684 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 21 | 0x4dd684 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 22 | 0x4dd684 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 23 | 0x4dd684 | (unique, 0x1000049c, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000049c, 4) | (unique, 0x2b900, 4) | inferred |
| 24 | 0x4dd688 | (unique, 0x7d00, 4) = int_left((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x7d00, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 25 | 0x4dd688 | (unique, 0x5a100, 4) = int_or((unique, 0x3b200, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x3b200, 4), (unique, 0x7d00, 4) | inferred |
| 26 | 0x4dd694 | (unique, 0x10000218, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x10000218, 8) | (unique, 0x5a100, 4) | inferred |
| 27 | 0x4dd694 | (unique, 0x10000220, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x10000220, 8) | (unique, 0x5a100, 4) | inferred |
| 28 | 0x4dd698 | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x2208, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x2208, 8) | inferred |
| 29 | 0x4dd698 | (unique, 0x24100, 8) = ptradd((unique, 0x10000230, 8), (unique, 0x10000218, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000230, 8), (unique, 0x10000218, 8), (const, 0x4, 8) | inferred |
| 30 | 0x4dd69c | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 31 | 0x4dd69c | (unique, 0x24100, 8) = ptradd((unique, 0x10000248, 8), (unique, 0x10000220, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000248, 8), (unique, 0x10000220, 8), (const, 0x4, 8) | inferred |
| 32 | 0x4dd6ac | (unique, 0x10000278, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x10000278, 8) | (unique, 0x5a100, 4) | inferred |
| 33 | 0x4dd6ac | (unique, 0x10000280, 8) = int_zext((unique, 0x5a100, 4)) | (unique, 0x10000280, 8) | (unique, 0x5a100, 4) | inferred |
| 34 | 0x4dd6b8 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x4dd6bc | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 36 | 0x4dd6bc | (unique, 0x24100, 8) = ptradd((unique, 0x10000290, 8), (unique, 0x10000278, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000290, 8), (unique, 0x10000278, 8), (const, 0x8, 8) | inferred |
| 37 | 0x4dd6c0 | (unique, 0x100002a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x100002a8, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 38 | 0x4dd6c0 | (unique, 0x24100, 8) = ptradd((unique, 0x100002a8, 8), (unique, 0x10000280, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100002a8, 8), (unique, 0x10000280, 8), (const, 0x8, 8) | inferred |
| 39 | 0x4dd6d8 | (unique, 0x10000488, 4) = copy((register, 0x40b0, 4)) | (unique, 0x10000488, 4) | (register, 0x40b0, 4) | inferred |
| 40 | 0x4dd6dc | (register, 0x40b0, 4) = phi((unique, 0x10000488, 4), (unique, 0x1000048c, 4)) | (register, 0x40b0, 4) | (unique, 0x10000488, 4), (unique, 0x1000048c, 4) | inferred |
| 41 | 0x4dd6dc | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 42 | 0x4dd6e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 43 | 0x4dd6e4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4dd6e4 | if ((unique, 0x31600, 1)) goto (ram, 0x4dd8cc, 1) |  | (ram, 0x4dd8cc, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x4dd6ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 46 | 0x4dd6f0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 47 | 0x4dd6f0 | if ((unique, 0x31500, 1)) goto (ram, 0x4dd8cc, 1) |  | (ram, 0x4dd8cc, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x4dd6f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 49 | 0x4dd6fc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 50 | 0x4dd6fc | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x11a, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x11a, 4) | inferred |
| 51 | 0x4dd704 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 52 | 0x4dd70c | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 53 | 0x4dd70c | (unique, 0x6c000, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 54 | 0x4dd70c | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 55 | 0x4dd70c | (unique, 0x6bf00, 4) = int_sdiv((register, 0x4000, 4), (unique, 0x48f00, 4)) | (unique, 0x6bf00, 4) | (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |
| 56 | 0x4dd70c | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 57 | 0x4dd710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 58 | 0x4dd714 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (unique, 0x48f00, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (unique, 0x48f00, 4) | inferred |
| 59 | 0x4dd714 | (unique, 0x55700, 4) = (register, 0x4000, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (register, 0x4000, 4), (unique, 0x55500, 4) | exact |
| 60 | 0x4dd718 | (unique, 0x23d00, 4) = (unique, 0x55700, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x55700, 4), (unique, 0x48f00, 4) | exact |
| 61 | 0x4dd720 | (unique, 0x100003a8, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0x100003a8, 8) | (unique, 0x23d00, 4) | inferred |
| 62 | 0x4dd720 | (unique, 0x100003b0, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0x100003b0, 8) | (unique, 0x23d00, 4) | inferred |
| 63 | 0x4dd720 | (unique, 0x100003b8, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0x100003b8, 8) | (unique, 0x23d00, 4) | inferred |
| 64 | 0x4dd724 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 65 | 0x4dd724 | (unique, 0x100003c0, 8) = ptradd((register, 0x4040, 8), (unique, 0x100003a8, 8), (const, 0x28, 8)) | (unique, 0x100003c0, 8) | (register, 0x4040, 8), (unique, 0x100003a8, 8), (const, 0x28, 8) | inferred |
| 66 | 0x4dd724 | (register, 0x40e0, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x10, 8)) | (register, 0x40e0, 8) | (unique, 0x100003c0, 8), (const, 0x10, 8) | inferred |
| 67 | 0x4dd730 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 68 | 0x4dd730 | (unique, 0x100003d0, 8) = ptradd((register, 0x4040, 8), (unique, 0x100003b0, 8), (const, 0x28, 8)) | (unique, 0x100003d0, 8) | (register, 0x4040, 8), (unique, 0x100003b0, 8), (const, 0x28, 8) | inferred |
| 69 | 0x4dd730 | (register, 0x40c0, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x12, 8)) | (register, 0x40c0, 8) | (unique, 0x100003d0, 8), (const, 0x12, 8) | inferred |
| 70 | 0x4dd734 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 71 | 0x4dd734 | (unique, 0x100003e0, 8) = ptradd((register, 0x4040, 8), (unique, 0x100003b8, 8), (const, 0x28, 8)) | (unique, 0x100003e0, 8) | (register, 0x4040, 8), (unique, 0x100003b8, 8), (const, 0x28, 8) | inferred |
| 72 | 0x4dd734 | (register, 0x40d8, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x14, 8)) | (register, 0x40d8, 8) | (unique, 0x100003e0, 8), (const, 0x14, 8) | inferred |
| 73 | 0x4dd738 | (register, 0x5000, 4) = int2float((register, 0x4060, 4)) | (register, 0x5000, 4) | (register, 0x4060, 4) | inferred |
| 74 | 0x4dd738 | (register, 0x4060, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4060, 4) | (unique, 0x4bf00, 2) | inferred |
| 75 | 0x4dd73c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 76 | 0x4dd744 | (unique, 0x2b00, 1) = float_less((const, 0x44610000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x44610000, 4), (register, 0x5000, 4) | inferred |
| 77 | 0x4dd744 | if ((unique, 0x2b00, 1)) goto (ram, 0x4dd8cc, 1) |  | (ram, 0x4dd8cc, 1), (unique, 0x2b00, 1) | inferred |
| 78 | 0x4dd748 | (unique, 0x10000093, 4) = int2float((register, 0x4058, 4)) | (unique, 0x10000093, 4) | (register, 0x4058, 4) | inferred |
| 79 | 0x4dd748 | (register, 0x4058, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4058, 4) | (unique, 0x4bf00, 2) | inferred |
| 80 | 0x4dd74c | (register, 0x5000, 4) = int2float((register, 0x4050, 4)) | (register, 0x5000, 4) | (register, 0x4050, 4) | inferred |
| 81 | 0x4dd74c | (register, 0x4050, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4050, 4) | (unique, 0x4bf00, 2) | inferred |
| 82 | 0x4dd750 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000093, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000093, 4), (const, 0x3e000000, 4) | inferred |
| 83 | 0x4dd750 | (unique, 0x10000097, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (unique, 0x10000097, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x4dd754 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 85 | 0x4dd754 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x4dd758 | (unique, 0x1000009b, 4) = float_mult((unique, 0x10000097, 4), (unique, 0x10000097, 4)) | (unique, 0x1000009b, 4) | (unique, 0x10000097, 4), (unique, 0x10000097, 4) | inferred |
| 87 | 0x4dd75c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 88 | 0x4dd75c | (register, 0x5000, 4) = float_add((unique, 0x1000009b, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x1000009b, 4), (unique, 0x176400, 4) | inferred |
| 89 | 0x4dd764 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x451c4000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x451c4000, 4) | inferred |
| 90 | 0x4dd768 | if ((register, 0x100, 1)) goto (ram, 0x4dd8cc, 1) |  | (ram, 0x4dd8cc, 1), (register, 0x100, 1) | inferred |
| 91 | 0x4dd76c | (register, 0x4048, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 92 | 0x4dd76c | (register, 0x4048, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4048, 8) | (unique, 0x23d00, 4) | inferred |
| 93 | 0x4dd778 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100004a0, 8) | exact |
| 94 | 0x4dd778 | (unique, 0x100003f8, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x100003f8, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 95 | 0x4dd778 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003f8, 8), (const, 0x20, 8) | inferred |
| 96 | 0x4dd778 | (unique, 0x100004a0, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100004a0, 8) | (unique, 0xbe00, 8) | inferred |
| 97 | 0x4dd77c | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xf, 4) | inferred |
| 98 | 0x4dd77c | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 99 | 0x4dd77c | (unique, 0x100001e3, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x100001e3, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 100 | 0x4dd784 | (unique, 0x31500, 1) = int_notequal((unique, 0x100001e3, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x100001e3, 2), (const, 0x0, 2) | inferred |
| 101 | 0x4dd784 | if ((unique, 0x31500, 1)) goto (ram, 0x4dd8cc, 1) |  | (ram, 0x4dd8cc, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x4dd790 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 103 | 0x4dd794 | (unique, 0x10000410, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0x10000410, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 104 | 0x4dd794 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000410, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000410, 8), (const, 0x18, 8) | inferred |
| 105 | 0x4dd7a0 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 106 | 0x4dd7a0 | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 107 | 0x4dd7a4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 108 | 0x4dd7a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 109 | 0x4dd7ac | (unique, 0x23d00, 4) = (register, 0x40d0, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x40d0, 4), (register, 0x4040, 4) | exact |
| 110 | 0x4dd7ac | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 111 | 0x4dd7b0 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 112 | 0x4dd7b0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 113 | 0x4dd7b0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 114 | 0x4dd7b4 | (unique, 0x24300, 4) = int_and((unique, 0x100004a8, 4), (const, 0xffc0, 4)) | (unique, 0x24300, 4) | (unique, 0x100004a8, 4), (const, 0xffc0, 4) | inferred |
| 115 | 0x4dd7b4 | (unique, 0x100004a8, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100004a8, 4) | (unique, 0x49a00, 4) | inferred |
| 116 | 0x4dd7bc | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x40, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x40, 4) | inferred |
| 117 | 0x4dd7bc | if ((unique, 0x1d00, 1)) goto (ram, 0x4dd8bc, 1) |  | (ram, 0x4dd8bc, 1), (unique, 0x1d00, 1) | inferred |
| 118 | 0x4dd7c4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 119 | 0x4dd7c4 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 120 | 0x4dd7c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 121 | 0x4dd7c8 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 122 | 0x4dd7c8 | (unique, 0xc200, 8) = ptradd((unique, 0x100002c8, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c8, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 123 | 0x4dd7cc | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4dd7cc | if ((unique, 0x31600, 1)) goto (ram, 0x4dd8bc, 1) |  | (ram, 0x4dd8bc, 1), (unique, 0x31600, 1) | inferred |
| 125 | 0x4dd7d0 | (unique, 0x100001d0, 4) = int_right((unique, 0x100004ac, 4), (const, 0x10, 8)) | (unique, 0x100001d0, 4) | (unique, 0x100004ac, 4), (const, 0x10, 8) | inferred |
| 126 | 0x4dd7d0 | (register, 0x4040, 8) = int_zext((unique, 0x100001d0, 4)) | (register, 0x4040, 8) | (unique, 0x100001d0, 4) | inferred |
| 127 | 0x4dd7d0 | (register, 0x4040, 8) = int_zext((unique, 0x100001d0, 4)) | (register, 0x4040, 8) | (unique, 0x100001d0, 4) | inferred |
| 128 | 0x4dd7d0 | (register, 0x4040, 8) = int_zext((unique, 0x100001d0, 4)) | (register, 0x4040, 8) | (unique, 0x100001d0, 4) | inferred |
| 129 | 0x4dd7d0 | (unique, 0x100004ac, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x100004ac, 4) | (unique, 0x49a00, 4) | inferred |
| 130 | 0x4dd7dc | (unique, 0x10000458, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000458, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 131 | 0x4dd7dc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000458, 8), (const, 0x10, 8) | inferred |
| 132 | 0x4dd7e0 | (unique, 0x10000468, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000468, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 133 | 0x4dd7e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x12, 8)) | (unique, 0x23700, 8) | (unique, 0x10000468, 8), (const, 0x12, 8) | inferred |
| 134 | 0x4dd7e4 | (unique, 0x10000478, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000478, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 135 | 0x4dd7e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x10000478, 8), (const, 0x14, 8) | inferred |
| 136 | 0x4dd7e8 | (register, 0x40b0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40b0, 4) | (const, 0xffffffff, 4) | inferred |
| 137 | 0x4dd7ec | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 138 | 0x4dd7ec | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 139 | 0x4dd7ec | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x1fd, 4) | inferred |
| 140 | 0x4dd7ec | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1) | inferred |
| 141 | 0x4dd7f0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 142 | 0x4dd7f4 | (register, 0x5000, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5000, 4) | (unique, 0x24300, 4) | inferred |
| 143 | 0x4dd7f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3b800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3b800000, 4) | inferred |
| 144 | 0x4dd7fc | *((register, 0x4020, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | exact |
| 145 | 0x4dd800 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 146 | 0x4dd804 | (register, 0x50c0, 2) = *((const, 0x1b1, 4)) | (register, 0x50c0, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 147 | 0x4dd808 | (register, 0x50e0, 2) = *((const, 0x1b1, 4)) | (register, 0x50e0, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 148 | 0x4dd80c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x40e0, 8) | exact |
| 149 | 0x4dd810 | (register, 0x5060, 2) = *((const, 0x1b1, 4)) | (register, 0x5060, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 150 | 0x4dd814 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 151 | 0x4dd830 | (unique, 0x10000139, 4) = int2float((unique, 0x10000119, 4)) | (unique, 0x10000139, 4) | (unique, 0x10000119, 4) | inferred |
| 152 | 0x4dd830 | (unique, 0x10000119, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x10000119, 4) | (register, 0x50a0, 2) | inferred |
| 153 | 0x4dd834 | (unique, 0x1000016b, 4) = int2float((unique, 0x1000014b, 4)) | (unique, 0x1000016b, 4) | (unique, 0x1000014b, 4) | inferred |
| 154 | 0x4dd834 | (unique, 0x1000014b, 4) = int_sext((register, 0x50c0, 2)) | (unique, 0x1000014b, 4) | (register, 0x50c0, 2) | inferred |
| 155 | 0x4dd838 | (unique, 0x1000019d, 4) = int2float((unique, 0x1000017d, 4)) | (unique, 0x1000019d, 4) | (unique, 0x1000017d, 4) | inferred |
| 156 | 0x4dd838 | (unique, 0x1000017d, 4) = int_sext((register, 0x50e0, 2)) | (unique, 0x1000017d, 4) | (register, 0x50e0, 2) | inferred |
| 157 | 0x4dd83c | (unique, 0x100000a7, 4) = int2float((unique, 0x1000004b, 4)) | (unique, 0x100000a7, 4) | (unique, 0x1000004b, 4) | inferred |
| 158 | 0x4dd83c | (unique, 0x1000004b, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000004b, 4) | (register, 0x5020, 2) | inferred |
| 159 | 0x4dd840 | (unique, 0x100000e1, 4) = int2float((unique, 0x100000c5, 4)) | (unique, 0x100000e1, 4) | (unique, 0x100000c5, 4) | inferred |
| 160 | 0x4dd840 | (unique, 0x100000c5, 4) = int_sext((register, 0x5060, 2)) | (unique, 0x100000c5, 4) | (register, 0x5060, 2) | inferred |
| 161 | 0x4dd844 | (unique, 0x1000010b, 4) = int2float((unique, 0x100000ef, 4)) | (unique, 0x1000010b, 4) | (unique, 0x100000ef, 4) | inferred |
| 162 | 0x4dd844 | (unique, 0x100000ef, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x100000ef, 4) | (register, 0x5080, 2) | inferred |
| 163 | 0x4dd848 | (unique, 0x1000013d, 4) = float_mult((unique, 0x10000139, 4), (const, 0x3e000000, 4)) | (unique, 0x1000013d, 4) | (unique, 0x10000139, 4), (const, 0x3e000000, 4) | inferred |
| 164 | 0x4dd84c | (unique, 0x1000016f, 4) = float_mult((unique, 0x1000016b, 4), (const, 0x3e000000, 4)) | (unique, 0x1000016f, 4) | (unique, 0x1000016b, 4), (const, 0x3e000000, 4) | inferred |
| 165 | 0x4dd850 | (unique, 0x100001a1, 4) = float_mult((unique, 0x1000019d, 4), (const, 0x3e000000, 4)) | (unique, 0x100001a1, 4) | (unique, 0x1000019d, 4), (const, 0x3e000000, 4) | inferred |
| 166 | 0x4dd854 | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x4dd858 | (unique, 0x100000ab, 4) = float_mult((unique, 0x100000a7, 4), (const, 0x3e000000, 4)) | (unique, 0x100000ab, 4) | (unique, 0x100000a7, 4), (const, 0x3e000000, 4) | inferred |
| 168 | 0x4dd85c | (unique, 0x100000e5, 4) = float_mult((unique, 0x100000e1, 4), (const, 0x3e000000, 4)) | (unique, 0x100000e5, 4) | (unique, 0x100000e1, 4), (const, 0x3e000000, 4) | inferred |
| 169 | 0x4dd860 | (unique, 0x1000010f, 4) = float_mult((unique, 0x1000010b, 4), (const, 0x3e000000, 4)) | (unique, 0x1000010f, 4) | (unique, 0x1000010b, 4), (const, 0x3e000000, 4) | inferred |
| 170 | 0x4dd864 | (unique, 0x10000141, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000013d, 4)) | (unique, 0x10000141, 4) | (register, 0x5000, 4), (unique, 0x1000013d, 4) | inferred |
| 171 | 0x4dd868 | (unique, 0x10000173, 4) = float_mult((register, 0x5000, 4), (unique, 0x1000016f, 4)) | (unique, 0x10000173, 4) | (register, 0x5000, 4), (unique, 0x1000016f, 4) | inferred |
| 172 | 0x4dd86c | (unique, 0x100001a5, 4) = float_mult((register, 0x5000, 4), (unique, 0x100001a1, 4)) | (unique, 0x100001a5, 4) | (register, 0x5000, 4), (unique, 0x100001a1, 4) | inferred |
| 173 | 0x4dd870 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (unique, 0x100000ab, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (unique, 0x100000ab, 4) | inferred |
| 174 | 0x4dd870 | (register, 0x5000, 4) = float_add((unique, 0x10000141, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x10000141, 4), (unique, 0x176400, 4) | inferred |
| 175 | 0x4dd874 | (unique, 0x176400, 4) = float_mult((unique, 0x100000e5, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (unique, 0x100000e5, 4), (register, 0x5040, 4) | inferred |
| 176 | 0x4dd874 | (unique, 0x100000af, 4) = float_add((unique, 0x10000173, 4), (unique, 0x176400, 4)) | (unique, 0x100000af, 4) | (unique, 0x10000173, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x4dd878 | (unique, 0x176400, 4) = float_mult((unique, 0x1000010f, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (unique, 0x1000010f, 4), (register, 0x5040, 4) | inferred |
| 178 | 0x4dd878 | (register, 0x5040, 4) = float_add((unique, 0x100001a5, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (unique, 0x100001a5, 4), (unique, 0x176400, 4) | inferred |
| 179 | 0x4dd87c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 180 | 0x4dd87c | (unique, 0x100002d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 181 | 0x4dd87c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d8, 8), (const, 0x8, 8) | inferred |
| 182 | 0x4dd880 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x40000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40000000, 4) | inferred |
| 183 | 0x4dd884 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 184 | 0x4dd88c | *((unique, 0x10000358, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000358, 8), (register, 0x5000, 4) | exact |
| 185 | 0x4dd88c | *((unique, 0x282500, 8)) = (unique, 0x100000af, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x100000af, 4) | exact |
| 186 | 0x4dd88c | (unique, 0x100002f0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 187 | 0x4dd88c | (unique, 0x100002f8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 188 | 0x4dd88c | (unique, 0x10000358, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 189 | 0x4dd88c | (unique, 0x282500, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002f8, 8), (const, 0x4, 8) | inferred |
| 190 | 0x4dd890 | (register, 0x5000, 4) = (ram, 0x31eda0, 8)((register, 0x5000, 4), (unique, 0x100000af, 4), (register, 0x5040, 4), (unique, 0x23700, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x31eda0, 8), (register, 0x5000, 4), (unique, 0x100000af, 4),... | inferred |
| 191 | 0x4dd890 | (stack, 0xffffffffffffff5c, 1) = indirect((stack, 0xffffffffffffff5c, 1), (const, 0x2c4, 4)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x2c4, 4) | inferred |
| 192 | 0x4dd898 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffff5c, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffff5c, 1), (const, 0x0, 1) | inferred |
| 193 | 0x4dd898 | if ((unique, 0x31500, 1)) goto (ram, 0x4dd8b0, 1) |  | (ram, 0x4dd8b0, 1), (unique, 0x31500, 1) | inferred |
| 194 | 0x4dd89c | (unique, 0x100000b3, 4) = *((const, 0x1b1, 4)) | (unique, 0x100000b3, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x4dd89c | (unique, 0x10000308, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 196 | 0x4dd89c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000308, 8), (const, 0x8, 8) | inferred |
| 197 | 0x4dd8a0 | (unique, 0x100000b7, 4) = float_sub((register, 0x5000, 4), (unique, 0x100000b3, 4)) | (unique, 0x100000b7, 4) | (register, 0x5000, 4), (unique, 0x100000b3, 4) | inferred |
| 198 | 0x4dd8a4 | (unique, 0x100000bb, 4) = float_abs((unique, 0x100000b7, 4)) | (unique, 0x100000bb, 4) | (unique, 0x100000b7, 4) | inferred |
| 199 | 0x4dd8a8 | (register, 0x100, 1) = float_less((unique, 0x100000bb, 4), (const, 0x40400000, 4)) | (register, 0x100, 1) | (unique, 0x100000bb, 4), (const, 0x40400000, 4) | inferred |
| 200 | 0x4dd8ac | if ((register, 0x100, 1)) goto (ram, 0x4dd8e4, 1) |  | (ram, 0x4dd8e4, 1), (register, 0x100, 1) | inferred |
| 201 | 0x4dd8b0 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 202 | 0x4dd8b8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 203 | 0x4dd8b8 | if ((unique, 0x2400, 1)) goto (ram, 0x4dd7ec, 1) |  | (ram, 0x4dd7ec, 1), (unique, 0x2400, 1) | inferred |
| 204 | 0x4dd8bc | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (st... | inferred |
| 205 | 0x4dd8c0 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 206 | 0x4dd8c8 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x100004b0, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x100004b0, 4) | inferred |
| 207 | 0x4dd8c8 | if ((unique, 0x2400, 1)) goto (ram, 0x4dd7a0, 1) |  | (ram, 0x4dd7a0, 1), (unique, 0x2400, 1) | inferred |
| 208 | 0x4dd8c8 | (unique, 0x100004b0, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100004b0, 4) | (unique, 0x24300, 4) | inferred |
| 209 | 0x4dd8cc | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 210 | 0x4dd8cc | (stack, 0xffffffffffffff5c, 1) = phi((stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1)) | (stack, 0xffffffffffffff5c, 1) | (stack, 0xffffffffffffff5c, 1), (stack, 0xffffffffffffff5c, 1), (st... | inferred |
| 211 | 0x4dd8d8 | (unique, 0x2400, 1) = int_sless((const, 0xc6, 4), (register, 0x40b0, 4)) | (unique, 0x2400, 1) | (const, 0xc6, 4), (register, 0x40b0, 4) | inferred |
| 212 | 0x4dd8d8 | if ((unique, 0x2400, 1)) goto (ram, 0x4dd6dc, 1) |  | (ram, 0x4dd6dc, 1), (unique, 0x2400, 1) | inferred |
| 213 | 0x4dd8d8 | (unique, 0x1000048c, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000048c, 4) | (unique, 0x22f00, 4) | inferred |
| 214 | 0x4dd8e4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 215 | 0x4dd8e4 | (unique, 0x10000318, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 216 | 0x4dd8e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000318, 8), (const, 0x8, 8) | inferred |
| 217 | 0x4dd918 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 218 | 0x4dd918 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 219 | 0x4dd918 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 220 | 0x4dd918 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined1 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x4dd5f0\n0x4dd67c"]
    BB1["Block 1\n0x4dd67c\n0x4dd67c"]
    BB2["Block 2\n0x4dd67c\n0x4dd684"]
    BB3["Block 3\n0x4dd684\n0x4dd684"]
    BB4["Block 4\n0x4dd684\n0x4dd6d8"]
    BB5["Block 5\n0x4dd6dc\n0x4dd6e4"]
    BB6["Block 6\n0x4dd6e8\n0x4dd6f0"]
    BB7["Block 7\n0x4dd6f4\n0x4dd70c"]
    BB8["Block 8\n0x4dd70c\n0x4dd70c"]
    BB9["Block 9\n0x4dd70c\n0x4dd744"]
    BB10["Block 10\n0x4dd748\n0x4dd768"]
    BB11["Block 11\n0x4dd76c\n0x4dd784"]
    BB12["Block 12\n0x4dd788\n0x4dd79c"]
    BB13["Block 13\n0x4dd7a0\n0x4dd7bc"]
    BB14["Block 14\n0x4dd7c0\n0x4dd7cc"]
    BB15["Block 15\n0x4dd7d0\n0x4dd7e8"]
    BB16["Block 16\n0x4dd7ec\n0x4dd898"]
    BB17["Block 17\n0x4dd89c\n0x4dd8ac"]
    BB18["Block 18\n0x4dd8e4\n0x4dd918"]
    BB19["Block 19\n0x4dd8b0\n0x4dd8b8"]
    BB20["Block 20\n0x4dd8bc\n0x4dd8c8"]
    BB21["Block 21\n0x4dd8cc\n0x4dd8d8"]
    BB22["Block 22\n0x4dd8dc\n0x4dd918"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB16
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB13
    BB21 -->|"branch false"| BB5
    BB21 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dd5f0 | 0x4dd67c | 0 | 2 |
| 1 | 0x4dd67c | 0x4dd67c | 1 | 1 |
| 2 | 0x4dd67c | 0x4dd684 | 2 | 2 |
| 3 | 0x4dd684 | 0x4dd684 | 1 | 1 |
| 4 | 0x4dd684 | 0x4dd6d8 | 2 | 1 |
| 5 | 0x4dd6dc | 0x4dd6e4 | 2 | 2 |
| 6 | 0x4dd6e8 | 0x4dd6f0 | 1 | 2 |
| 7 | 0x4dd6f4 | 0x4dd70c | 1 | 2 |
| 8 | 0x4dd70c | 0x4dd70c | 1 | 1 |
| 9 | 0x4dd70c | 0x4dd744 | 2 | 2 |
| 10 | 0x4dd748 | 0x4dd768 | 1 | 2 |
| 11 | 0x4dd76c | 0x4dd784 | 1 | 2 |
| 12 | 0x4dd788 | 0x4dd79c | 1 | 1 |
| 13 | 0x4dd7a0 | 0x4dd7bc | 2 | 2 |
| 14 | 0x4dd7c0 | 0x4dd7cc | 1 | 2 |
| 15 | 0x4dd7d0 | 0x4dd7e8 | 1 | 1 |
| 16 | 0x4dd7ec | 0x4dd898 | 2 | 2 |
| 17 | 0x4dd89c | 0x4dd8ac | 1 | 2 |
| 18 | 0x4dd8e4 | 0x4dd918 | 1 | 0 |
| 19 | 0x4dd8b0 | 0x4dd8b8 | 2 | 2 |
| 20 | 0x4dd8bc | 0x4dd8c8 | 3 | 2 |
| 21 | 0x4dd8cc | 0x4dd8d8 | 6 | 2 |
| 22 | 0x4dd8dc | 0x4dd918 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4dd5f0\n0x4dd6db"]
    BB1["Block 1\n0x4dd6dc\n0x4dd6e7"]
    BB2["Block 2\n0x4dd6e8\n0x4dd6f3"]
    BB3["Block 3\n0x4dd6f4\n0x4dd747"]
    BB4["Block 4\n0x4dd748\n0x4dd76b"]
    BB5["Block 5\n0x4dd76c\n0x4dd787"]
    BB6["Block 6\n0x4dd788\n0x4dd79f"]
    BB7["Block 7\n0x4dd7a0\n0x4dd7bf"]
    BB8["Block 8\n0x4dd7c0\n0x4dd7cf"]
    BB9["Block 9\n0x4dd7d0\n0x4dd7eb"]
    BB10["Block 10\n0x4dd7ec\n0x4dd89b"]
    BB11["Block 11\n0x4dd89c\n0x4dd8af"]
    BB12["Block 12\n0x4dd8b0\n0x4dd8bb"]
    BB13["Block 13\n0x4dd8bc\n0x4dd8cb"]
    BB14["Block 14\n0x4dd8cc\n0x4dd8db"]
    BB15["Block 15\n0x4dd8dc\n0x4dd8e3"]
    BB16["Block 16\n0x4dd8e4\n0x4dd8eb"]
    BB17["Block 17\n0x4dd8ec\n0x4dd91b"]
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
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dd5f0 | 0x4dd6db | 59 |
| 1 | 0x4dd6dc | 0x4dd6e7 | 3 |
| 2 | 0x4dd6e8 | 0x4dd6f3 | 3 |
| 3 | 0x4dd6f4 | 0x4dd747 | 21 |
| 4 | 0x4dd748 | 0x4dd76b | 9 |
| 5 | 0x4dd76c | 0x4dd787 | 7 |
| 6 | 0x4dd788 | 0x4dd79f | 6 |
| 7 | 0x4dd7a0 | 0x4dd7bf | 8 |
| 8 | 0x4dd7c0 | 0x4dd7cf | 4 |
| 9 | 0x4dd7d0 | 0x4dd7eb | 7 |
| 10 | 0x4dd7ec | 0x4dd89b | 44 |
| 11 | 0x4dd89c | 0x4dd8af | 5 |
| 12 | 0x4dd8b0 | 0x4dd8bb | 3 |
| 13 | 0x4dd8bc | 0x4dd8cb | 4 |
| 14 | 0x4dd8cc | 0x4dd8db | 4 |
| 15 | 0x4dd8dc | 0x4dd8e3 | 2 |
| 16 | 0x4dd8e4 | 0x4dd8eb | 2 |
| 17 | 0x4dd8ec | 0x4dd91b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 5 | 6 |
| 6 | 7 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 13 | 20 |
| 21 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | CentreY | float |
| parameter | CentreX | float |
| parameter | pFromNode | CNodeAddress * |
| parameter | pResult | CVector * |
| parameter | pFraction | float * |
| parameter | pToNode | CNodeAddress * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000358, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31eda0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GeneratePedCreationCoors_Interior["GeneratePedCreationCoors_Interior"]
    GeneratePedCreationCoors_Interior_caller["GeneratePedCreationCoors_Interior"]
    GeneratePedCreationCoors_Interior_caller --> GeneratePedCreationCoors_Interior
    rand_callee["rand"]
    GeneratePedCreationCoors_Interior -->|"call"| rand_callee
    rand_callee["rand"]
    GeneratePedCreationCoors_Interior -->|"call"| rand_callee
    FindGroundZFor3DCoord_callee["FindGroundZFor3DCoord"]
    GeneratePedCreationCoors_Interior -->|"call"| FindGroundZFor3DCoord_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GeneratePedCreationCoors_Interior` | `CPathFind` | `0x32ac10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4dd6fc` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4dd7ec` | No | Yes | rand |
| `FindGroundZFor3DCoord` | `CWorld` | `0x31eda0` | `0x4dd890` | No | Yes | FindGroundZFor3DCoord |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9466b8` | — | — | DATA | No | Yes |
| `0x32ac1c` | CPathFind::GeneratePedCreationCoors_Interior | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872240` | — | — | INDIRECTION | No | Yes |
| `0x8b6970` | — | — | DATA | No | Yes |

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

