# Function: `RecordNodesInCircle`

> **Qualified Name:** `CPathFind::RecordNodesInCircle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4de7d4` |
| **Signature** | `Int32 RecordNodesInCircle(CPathFind * this, CVector * Centre, float Radius, UInt8 GraphType, Int32 NoOfNodes, CNodeAddress * Nodes, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bIgnoreAlreadyFound, bool bBoatNodes, bool bIgnoreInteriors)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x4de7d4` .. `0x4de93f` |

## Function Metadata

**Comment:**

pathfind.cpp:4037
DWARF DIE: 597c0b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 RecordNodesInCircle(CPathFind * this, CVector * Centre, float Radius, UInt8 GraphType, Int32 NoOfNodes, CNodeAddress * Nodes, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bIgnoreAlreadyFound, bool bBoatNodes, bool bIgnoreInteriors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4de7d4
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: Int32 RecordNodesInCircle(CPathFind * this, CVector * Centre, float Radius, UInt8 GraphType, Int32 NoOfNodes, CNodeAddress * Nodes, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bIgnoreAlreadyFound, bool bBoatNodes, bool bIgnoreInteriors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: bool | bool
 * TYPE: CNodeAddress * | CNodeAddress
 * TYPE: float | float
 * TYPE: double | double
 * TYPE: long | long
 * TYPE: undefined8 | undefined8
 * TYPE: CPathNode * | CPathNode
 * TYPE: CPathFind * | CPathFind
 * TYPE: int | int
 * TYPE: Int32 * | Int32
 * TYPE: CVector * | CVector
 */

/* pathfind.cpp:4037
   DWARF DIE: 597c0b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 RecordNodesInCircle(CPathFind * this, CVector * Centre, float
   Radius, UInt8 GraphType, Int32 NoOfNodes, CNodeAddress * Nodes, bool bIgnoreSwitchedOff, bool
   bIgnoreBetweenLevels, bool bIgnoreAlreadyFound, bool bBoatNodes, bool bIgnoreInteriors) */

Int32 __thiscall
CPathFind::RecordNodesInCircle
          (CPathFind *this,CVector *Centre,float Radius,UInt8 GraphType,Int32 NoOfNodes,
          CNodeAddress *Nodes,bool bIgnoreSwitchedOff,bool bIgnoreBetweenLevels,
          bool bIgnoreAlreadyFound,bool bBoatNodes,bool bIgnoreInteriors)

{
  bool bVar1;
  long lVar2;
  Int32 *pIVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  Int32 in_w16;
  Int32 in_w17;
  CPathNode *pCVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  
                    /* Unresolved local var: Int32 Region@[???]
                       Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: Int32 ClosestNode@[???]
                       Unresolved local var: Int32 iNoOfNodes@[???]
                       Unresolved local var: Int32 StartNode@[???]
                       Unresolved local var: Int32 EndNode@[???]
                       Unresolved local var: Int32 Node@[???] */
  iVar4 = 0;
  lVar7 = 0;
  do {
    pCVar8 = this->pNodes[lVar7];
    if (pCVar8 != (CPathNode *)0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float fRadiusSquared@[???] */
      if (GraphType == '\x01') {
        in_w16 = this->NumNodesCarNodes[lVar7];
        pIVar3 = this->NumNodes;
LAB_004de844:
        in_w17 = pIVar3[lVar7];
      }
      else if (GraphType == '\0') {
        in_w16 = 0;
        pIVar3 = this->NumNodesCarNodes;
        goto LAB_004de844;
      }
      if (in_w16 < in_w17) {
        lVar5 = (long)in_w16;
        lVar6 = (lVar5 + (long)in_w16 * 4) * 8;
        while( true ) {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: CPathNode * pNode@[???] */
          if ((((!bIgnoreSwitchedOff) || ((*(ushort *)(&pCVar8->field_0x20 + lVar6) >> 5 & 1) == 0))
              && ((*(uint3 *)(&pCVar8->field_0x20 + lVar6) & 0x200) == 0 || !bIgnoreAlreadyFound))
             && ((bBoatNodes & 1) == (*(uint3 *)(&pCVar8->field_0x20 + lVar6) >> 7 & 1))) {
                    /* Begin: lexical_block_0_0_0
                       Unresolved local var: float fDistanceSquared@[???]
                       Unresolved local var: CVector vNodePos@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar9 = (Centre->super_RwV3d).x -
                    (float)(int)*(short *)((long)&pCVar8->CoorsX + lVar6) * 0.125;
            uVar10 = NEON_scvtf(CONCAT44((int)*(short *)((long)&pCVar8->CoorsZ + lVar6),
                                         (int)*(short *)((long)&pCVar8->CoorsY + lVar6)),4);
            dVar12 = *(double *)&(Centre->super_RwV3d).y -
                     (double)CONCAT44((float)((ulong)uVar10 >> 0x20) * 0.125,(float)uVar10 * 0.125);
            fVar11 = SUB84(dVar12,0);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            fVar13 = (float)((ulong)dVar12 >> 0x20);
            if (fVar11 * fVar11 + fVar9 * fVar9 + fVar13 * fVar13 < Radius * Radius) {
                    /* Begin: inline void Set(CNodeAddress * this, UInt32 ArgRegion, UInt32
                       ArgIndex) */
              lVar2 = (long)iVar4;
              iVar4 = iVar4 + 1;
              Nodes[lVar2].Region = (UInt16)lVar7;
              Nodes[lVar2].Index = (UInt16)lVar5;
            }
            if (iVar4 == NoOfNodes) {
              return iVar4;
            }
          }
          lVar5 = lVar5 + 1;
          if (in_w17 <= lVar5) break;
          pCVar8 = this->pNodes[lVar7];
          lVar6 = lVar6 + 0x28;
        }
      }
    }
    bVar1 = 0x46 < lVar7;
    lVar7 = lVar7 + 1;
    if (bVar1) {
      return iVar4;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4de7e4` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4de7e8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x4de7ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3 | `0x4de7f0` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4038, 1)` | Boolean NOT (logical negation) |
| 4 | `0x4de808` | **INT_ZEXT** | `(register, 0x4070, 3)` | `(stack, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4de808` | **INT_AND** | `(unique, 0x24300, 3)` | `(register, 0x4070, 3), (const, 0x1, 3)` | Bitwise AND |
| 6 | `0x4de80c` | **COPY** | `(unique, 0x100002a2, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 7 | `0x4de810` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100002a2, 8), (unique, 0x100002aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4de810` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4de810` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4de810` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (register, 0x4088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4de814` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4de814` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4de814` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000b9, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4de818` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x4de818` | **CBRANCH** | `` | `(ram, 0x4de928, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4de81c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 17 | `0x4de820` | **CBRANCH** | `` | `(ram, 0x4de838, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4de824` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x4de824` | **CBRANCH** | `` | `(ram, 0x4de848, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x4de82c` | **COPY** | `(register, 0x4080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x4de830` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4de830` | **PTRADD** | `(register, 0x4088, 8)` | `(unique, 0x100001d6, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4de834` | **BRANCH** | `` | `(ram, 0x4de844, 1)` | Unconditional jump to target address |
| 24 | `0x4de83c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x4de83c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4de83c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000111, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4de840` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x1fc8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4de844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 29 | `0x4de844` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4de844` | **MULTIEQUAL** | `(unique, 0x100001d6, 8)` | `(unique, 0x100000d9, 8), (unique, 0x10000129, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4de848` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x4de848` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4de84c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4080, 4), (register, 0x4088, 4)` | Signed integer less-than (<) |
| 34 | `0x4de84c` | **CBRANCH** | `` | `(ram, 0x4de928, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4de850` | **INT_SEXT** | `(register, 0x4010, 8)` | `(register, 0x4080, 4)` | Sign-extend integer to a larger bit-width |
| 36 | `0x4de854` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4080, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x4de854` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 38 | `0x4de854` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4010, 8), (unique, 0xb900, 8)` | Integer addition |
| 39 | `0x4de858` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4de858` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000141, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4de85c` | **INT_SEXT** | `(register, 0x4030, 8)` | `(register, 0x4088, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x4de860` | **INT_MULT** | `(register, 0x4038, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Integer multiplication |
| 43 | `0x4de864` | **BOOL_NEGATE** | `(unique, 0x10000199, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 44 | `0x4de864` | **CBRANCH** | `` | `(ram, 0x4de88c, 1), (unique, 0x10000199, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4de864` | **MULTIEQUAL** | `(unique, 0x10000181, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4de864` | **MULTIEQUAL** | `(unique, 0x10000189, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4de864` | **MULTIEQUAL** | `(unique, 0x10000191, 8)` | `(register, 0x4038, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4de864` | **MULTIEQUAL** | `(unique, 0x1000019a, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4de86c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 50 | `0x4de870` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000191, 8), (const, 0x28, 8)` | Integer addition |
| 51 | `0x4de880` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8)` | Load value from memory address |
| 52 | `0x4de880` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000181, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4de880` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100001f7, 8), (unique, 0x10000191, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4de880` | **CAST** | `(unique, 0x100002b2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 55 | `0x4de888` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000004b, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 56 | `0x4de888` | **CBRANCH** | `` | `(ram, 0x4de91c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x4de888` | **INT_RIGHT** | `(unique, 0x10000049, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x4de888` | **INT_AND** | `(unique, 0x1000004b, 2)` | `(unique, 0x10000049, 2), (const, 0x1, 2)` | Bitwise AND |
| 59 | `0x4de894` | **LOAD** | `(unique, 0x1000028f, 3)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 60 | `0x4de894` | **LOAD** | `(unique, 0x10000076, 3)` | `(const, 0x1b1, 4), (unique, 0x100002c2, 8)` | Load value from memory address |
| 61 | `0x4de894` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x10000181, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4de894` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000217, 8), (unique, 0x10000191, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4de894` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 64 | `0x4de894` | **CAST** | `(unique, 0x100002c2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 65 | `0x4de89c` | **INT_EQUAL** | `(unique, 0x1000005e, 1)` | `(unique, 0x1000007c, 2), (const, 0x0, 3)` | Integer equality comparison (==) |
| 66 | `0x4de89c` | **INT_AND** | `(unique, 0x1000007c, 2)` | `(unique, 0x1000028f, 3), (const, 0x200, 3)` | Bitwise AND |
| 67 | `0x4de8a8` | **CBRANCH** | `` | `(ram, 0x4de91c, 1), (unique, 0x10000081, 1)` | Conditional branch based on boolean condition |
| 68 | `0x4de8a8` | **BOOL_OR** | `(unique, 0x10000081, 1)` | `(unique, 0x1000005e, 1), (unique, 0x3f800, 1)` | Boolean OR |
| 69 | `0x4de8ac` | **INT_RIGHT** | `(unique, 0x10000079, 3)` | `(unique, 0x10000076, 3), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 70 | `0x4de8ac` | **INT_AND** | `(unique, 0x1000008b, 3)` | `(unique, 0x10000079, 3), (const, 0x1, 3)` | Bitwise AND |
| 71 | `0x4de8b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 3), (unique, 0x1000008b, 3)` | Integer equality comparison (==) |
| 72 | `0x4de8b4` | **CBRANCH** | `` | `(ram, 0x4de91c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4de8bc` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 74 | `0x4de8bc` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(unique, 0x10000181, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4de8bc` | **INT_ADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x100002ca, 8), (unique, 0x10000191, 8)` | Integer addition |
| 76 | `0x4de8bc` | **CAST** | `(unique, 0x100002ca, 8)` | `(unique, 0x10000247, 8)` | Type cast without changing bit representation |
| 77 | `0x4de8bc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002d2, 8)` | Type cast without changing bit representation |
| 78 | `0x4de8c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8)` | Load value from memory address |
| 79 | `0x4de8c0` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4de8c0` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4de8c4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 82 | `0x4de8c4` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000181, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4de8c4` | **INT_ADD** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002da, 8), (unique, 0x10000191, 8)` | Integer addition |
| 84 | `0x4de8c4` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0x1000025f, 8)` | Type cast without changing bit representation |
| 85 | `0x4de8c4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002e2, 8)` | Type cast without changing bit representation |
| 86 | `0x4de8c8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 87 | `0x4de8c8` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x10000181, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4de8c8` | **INT_ADD** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002ea, 8), (unique, 0x10000191, 8)` | Integer addition |
| 89 | `0x4de8c8` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0x10000277, 8)` | Type cast without changing bit representation |
| 90 | `0x4de8c8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100002f2, 8)` | Type cast without changing bit representation |
| 91 | `0x4de8cc` | **INT_SEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x4de8d0` | **LOAD** | `(register, 0x50a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fa, 8)` | Load value from memory address |
| 93 | `0x4de8d0` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4de8d0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000159, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4de8d0` | **CAST** | `(unique, 0x100002fa, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 96 | `0x4de8d4` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 97 | `0x4de8d8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 98 | `0x4de8d8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 99 | `0x4de8dc` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 100 | `0x4de8e0` | **INT_SEXT** | `(register, 0x4098, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 101 | `0x4de8e0` | **PIECE** | `(register, 0x5080, 8)` | `(register, 0x4098, 4), (register, 0x40a0, 4)` | Concatenate two values into a larger one |
| 102 | `0x4de8e4` | **CALLOTHER** | `(register, 0x5080, 8)` | `(const, 0xc8, 4), (register, 0x5080, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 103 | `0x4de8e8` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x5080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 104 | `0x4de8e8` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x5084, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 105 | `0x4de8e8` | **FLOAT_SUB** | `(register, 0x50a0, 8)` | `(register, 0x50a0, 8), (unique, 0x1000030a, 8)` | Floating-point subtraction |
| 106 | `0x4de8e8` | **PIECE** | `(register, 0x4800, 8)` | `(register, 0x4804, 4), (register, 0x4800, 4)` | Concatenate two values into a larger one |
| 107 | `0x4de8e8` | **SUBPIECE** | `(register, 0x5080, 4)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x4de8e8` | **SUBPIECE** | `(register, 0x5084, 4)` | `(unique, 0x10000292, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x4de8e8` | **INT_RIGHT** | `(unique, 0x10000292, 8)` | `(unique, 0x10000302, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x4de8e8` | **CAST** | `(unique, 0x10000302, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 111 | `0x4de8e8` | **CAST** | `(unique, 0x1000030a, 8)` | `(register, 0x4800, 8)` | Type cast without changing bit representation |
| 112 | `0x4de8ec` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 113 | `0x4de8ec` | **FLOAT_MULT** | `(register, 0x5084, 4)` | `(register, 0x50a4, 4), (register, 0x50a4, 4)` | Floating-point multiplication |
| 114 | `0x4de8ec` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x4de8ec` | **SUBPIECE** | `(register, 0x50a4, 4)` | `(unique, 0x1000029a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x4de8ec` | **INT_RIGHT** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000312, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x4de8ec` | **CAST** | `(unique, 0x10000312, 8)` | `(register, 0x50a0, 8)` | Type cast without changing bit representation |
| 118 | `0x4de8f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 119 | `0x4de8f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x4de8f8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5084, 4)` | Floating-point addition |
| 121 | `0x4de8fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 122 | `0x4de900` | **CBRANCH** | `` | `(ram, 0x4de914, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4de904` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000019a, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x4de904` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4020, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x4de908` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000019a, 4), (const, 0x1, 4)` | Integer addition |
| 126 | `0x4de90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 127 | `0x4de90c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x4de90c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4de910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 130 | `0x4de910` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x10000189, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x4de910` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x22800, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4de914` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4018, 4)` | Integer equality comparison (==) |
| 133 | `0x4de914` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000019a, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4de918` | **CBRANCH** | `` | `(ram, 0x4de934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4de91c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000189, 8), (const, 0x1, 8)` | Integer addition |
| 136 | `0x4de91c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000019a, 4), (unique, 0x1000019a, 4), (unique, 0x1000019a...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4de924` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4030, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 138 | `0x4de924` | **CBRANCH** | `` | `(ram, 0x4de86c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 139 | `0x4de928` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4de928` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4de928` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (register, 0x4088, 4), (register, 0x4088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4de92c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 143 | `0x4de930` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x46, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 144 | `0x4de930` | **CBRANCH** | `` | `(ram, 0x4de810, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4de930` | **COPY** | `(unique, 0x100002aa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 146 | `0x4de93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 147 | `0x4de93c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 148 | `0x4de93c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 149 | `0x4de93c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| FLOAT_MULT | Floating-point multiplication |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BOOL_OR | Boolean OR |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| PIECE | Concatenate two values into a larger one |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NoOfNodes | (register, 0x4018, 4) | ? | — | 338 | 338 | 0 |
| GraphType | (register, 0x4010, 1) | ? | — | 56 | 62 | 6 |
| bIgnoreSwitchedOff | (register, 0x4028, 1) | ? | — | 118 | 118 | 0 |
| Nodes | (register, 0x4020, 8) | ? | — | 1272 | 1272 | 0 |
| bIgnoreAlreadyFound | (register, 0x4038, 1) | ? | — | 1243 | 1243 | 0 |
| bIgnoreBetweenLevels | (register, 0x4030, 1) | ? | — | — | — | — |
| bIgnoreInteriors | (stack, 0x8, 1) | ? | — | — | — | — |
| bBoatNodes | (stack, 0x0, 1) | ? | — | 951 | 951 | 0 |
| fVar13 | (register, 0x50a4, 4) | ? | — | 281 | 1119 | 838 |
| dVar12 | (register, 0x50a0, 8) | ? | — | 276 | 1330 | 1054 |
| fVar11 | (register, 0x50a0, 4) | ? | — | 280 | 1117 | 837 |
| in_w16 | (unique, 0x48f00, 4) | ? | — | 415 | 1159 | 744 |
| in_w16 | (register, 0x4080, 4) | ? | — | 1161 | 1162 | 1 |
| in_w16 | (register, 0x4080, 4) | ? | — | 94 | 1161 | 1067 |
| in_w16 | (register, 0x4080, 4) | ? | — | 1160 | 1162 | 2 |
| in_w16 | (register, 0x4080, 4) | ? | — | 1159 | 1160 | 1 |
| in_w16 | (register, 0x4080, 4) | ? | — | 1158 | 1159 | 1 |
| in_w16 | (register, 0x4080, 4) | ? | — | 1162 | 1162 | 0 |
| lVar7 | (unique, 0x100002a2, 8) | ? | — | 944 | 1316 | 372 |
| lVar7 | (unique, 0x100002aa, 8) | ? | — | 944 | 1317 | 373 |
| lVar7 | (register, 0x4048, 8) | ? | — | 375 | 1310 | 935 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 397 | 1277 | 880 |
| lVar6 | (unique, 0x10000191, 8) | ? | — | 397 | 1309 | 912 |
| lVar6 | (register, 0x4038, 8) | ? | — | 115 | 1277 | 1162 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 347 | 1276 | 929 |
| lVar5 | (unique, 0x10000189, 8) | ? | — | 347 | 1276 | 929 |
| lVar5 | (register, 0x4010, 8) | ? | — | 96 | 1276 | 1180 |
| uVar10 | (register, 0x5080, 8) | ? | — | 273 | 1328 | 1055 |
| fVar9 | (register, 0x5060, 4) | ? | — | 264 | 285 | 21 |
| pCVar8 | (unique, 0x10000181, 8) | ? | — | 1275 | 1308 | 33 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 48 | 1275 | 1227 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 393 | 1275 | 882 |
| in_w17 | (unique, 0x48f00, 4) | ? | — | 83 | 1165 | 1082 |
| in_w17 | (register, 0x4088, 4) | ? | — | 1166 | 1167 | 1 |
| in_w17 | (register, 0x4088, 4) | ? | — | 94 | 1166 | 1072 |
| in_w17 | (register, 0x4088, 4) | ? | — | 1165 | 1167 | 2 |
| in_w17 | (register, 0x4088, 4) | ? | — | 1167 | 1167 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1250 | 1267 | 17 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 324 | 1151 | 827 |
| iVar4 | (unique, 0x1000019a, 4) | ? | — | 311 | 1279 | 968 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1147 | 1279 | 132 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1146 | 1147 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 907 | 1154 | 247 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1150 | 1279 | 129 |
| iVar4 | (register, 0x4000, 4) | ? | — | 338 | 1312 | 974 |
| pIVar3 | (unique, 0x100000d9, 8) | ? | — | 1254 | 1287 | 33 |
| pIVar3 | (unique, 0x10000129, 8) | ? | — | 1264 | 1287 | 23 |
| pIVar3 | (unique, 0x100001d6, 8) | ? | — | 1287 | 1310 | 23 |
| Radius | (register, 0x5000, 4) | ? | — | 16 | 16 | 0 |
| lVar2 | (unique, 0xb700, 8) | ? | — | 311 | 1272 | 961 |
| Centre | (register, 0x4008, 8) | ? | — | 1269 | 1270 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 379 | 380 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NoOfNodes | typedef Int32 sdword | 1 |
| GraphType | typedef UInt8 uchar | 1 |
| bIgnoreSwitchedOff | bool | 1 |
| Nodes | CNodeAddress * | 1 |
| bIgnoreAlreadyFound | bool | 1 |
| bIgnoreBetweenLevels | bool | 1 |
| bIgnoreInteriors | bool | 1 |
| bBoatNodes | bool | 1 |
| this | CPathFind * | 1 |
| Radius | float | 1 |
| Centre | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |
| iVar4 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| in_w16 | (register, 0x4080, 4) | 0x4de928 | MULTIEQUAL@0x4de810 |
| in_w16 | (register, 0x4080, 4) | 0x4de848 | INT_SLESS@0x4de84c, INT_SEXT@0x4de850, INT_SEXT@0x4de854, MULTIEQUAL@0x4de928, MULTIEQU... |
| in_w16 | (register, 0x4080, 4) | 0x4de810 | MULTIEQUAL@0x4de848, MULTIEQUAL@0x4de928 |
| in_w16 | (register, 0x4080, 4) | 0x4de844 | MULTIEQUAL@0x4de848 |
| lVar7 | (register, 0x4048, 8) | 0x4de810 | PTRADD@0x4de814, PTRADD@0x4de83c, PTRADD@0x4de830, PTRADD@0x4de858, SUBPIECE@0x4de90c, ... |
| lVar6 | (unique, 0x10000191, 8) | 0x4de864 | PTRADD@0x4de880, PTRADD@0x4de894, INT_ADD@0x4de8bc, INT_ADD@0x4de8c4, INT_ADD@0x4de8c8,... |
| lVar5 | (unique, 0x10000189, 8) | 0x4de864 | SUBPIECE@0x4de910, INT_ADD@0x4de91c |
| pCVar8 | (unique, 0x10000181, 8) | 0x4de864 | PTRSUB@0x4de880, PTRSUB@0x4de894, PTRSUB@0x4de8bc, PTRSUB@0x4de8c4, PTRSUB@0x4de8c8 |
| in_w17 | (register, 0x4088, 4) | 0x4de928 | MULTIEQUAL@0x4de810 |
| in_w17 | (register, 0x4088, 4) | 0x4de848 | INT_SLESS@0x4de84c, INT_SEXT@0x4de85c, MULTIEQUAL@0x4de928, MULTIEQUAL@0x4de928 |
| in_w17 | (register, 0x4088, 4) | 0x4de810 | MULTIEQUAL@0x4de848, MULTIEQUAL@0x4de928 |
| iVar4 | (unique, 0x1000019a, 4) | 0x4de864 | INT_SEXT@0x4de904, INT_ADD@0x4de908, MULTIEQUAL@0x4de914, MULTIEQUAL@0x4de91c, MULTIEQU... |
| iVar4 | (register, 0x4000, 4) | 0x4de810 | MULTIEQUAL@0x4de864, MULTIEQUAL@0x4de928, MULTIEQUAL@0x4de928 |
| iVar4 | (register, 0x4000, 4) | 0x4de928 | MULTIEQUAL@0x4de810, COPY@0x4de93c |
| iVar4 | (register, 0x4000, 4) | 0x4de91c | MULTIEQUAL@0x4de864, MULTIEQUAL@0x4de928 |
| iVar4 | (register, 0x4000, 4) | 0x4de914 | INT_EQUAL@0x4de914, COPY@0x4de93c, MULTIEQUAL@0x4de91c |
| pIVar3 | (unique, 0x100001d6, 8) | 0x4de844 | PTRADD@0x4de830 |

### SSA Def-Use Graph

Nodes: 52 | Edges: 140

## Decompiler AST

Nodes: 322 | Edges: 321

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4de7d4 | — |
| block_1 | BlockNode | B1 | 0x4de810 | — |
| block_2 | BlockNode | B2 | 0x4de81c | — |
| block_3 | BlockNode | B3 | 0x4de838 | — |
| block_4 | BlockNode | B4 | 0x4de824 | — |
| block_5 | BlockNode | B5 | 0x4de828 | — |
| block_6 | BlockNode | B6 | 0x4de844 | — |
| block_7 | BlockNode | B7 | 0x4de848 | — |
| block_8 | BlockNode | B8 | 0x4de850 | — |
| block_9 | BlockNode | B9 | 0x4de864 | — |
| block_10 | BlockNode | B10 | 0x4de878 | — |
| block_11 | BlockNode | B11 | 0x4de88c | — |
| block_12 | BlockNode | B12 | 0x4de8ac | — |
| block_13 | BlockNode | B13 | 0x4de8b8 | — |
| block_14 | BlockNode | B14 | 0x4de904 | — |
| block_15 | BlockNode | B15 | 0x4de914 | — |
| block_16 | BlockNode | B16 | 0x4de934 | — |
| block_17 | BlockNode | B17 | 0x4de91c | — |
| block_18 | BlockNode | B18 | 0x4de86c | — |
| block_19 | BlockNode | B19 | 0x4de928 | — |
| block_20 | BlockNode | B20 | 0x4de934 | — |
| stmt_0 | StmtNode | assignment | 0x4de7e4 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4de7e8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4de7ec | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4de7f0 | 3 |
| expr_7 | ExprNode | (unique, 0x3f800, 1) (register, 0x4038, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4de808 | 4 |
| expr_9 | ExprNode | (register, 0x4070, 3) (stack, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4de808 | 5 |
| expr_11 | ExprNode | (unique, 0x24300, 3) (register, 0x4070, 3), (const, 0x1, 3) | — | — |
| stmt_12 | StmtNode | assignment | 0x4de80c | 6 |
| expr_13 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4de810 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (unique, 0x100002a2, 8), (unique, 0x100002aa, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4de810 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4de810 | 9 |
| expr_19 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4de810 | 10 |
| expr_21 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 4), (register, 0x4088, 4) | — | — |
| stmt_22 | StmtNode | load | 0x4de814 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4de814 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4de814 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b9, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x4de818 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x4de818 | 15 |
| expr_31 | ExprNode | None (ram, 0x4de928, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4de81c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x4de820 | 17 |
| expr_35 | ExprNode | None (ram, 0x4de838, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4de824 | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x4de824 | 19 |
| expr_39 | ExprNode | None (ram, 0x4de848, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4de82c | 20 |
| expr_41 | ExprNode | (register, 0x4080, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4de830 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4de830 | 22 |
| expr_45 | ExprNode | (register, 0x4088, 8) (unique, 0x100001d6, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_46 | StmtNode | branch | 0x4de834 | 23 |
| expr_47 | ExprNode | None (ram, 0x4de844, 1) | — | — |
| stmt_48 | StmtNode | load | 0x4de83c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4de83c | 25 |
| expr_51 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4de83c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000111, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x4de840 | 27 |
| expr_55 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x1fc8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4de844 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4de844 | 29 |
| expr_59 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4de844 | 30 |
| expr_61 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100000d9, 8), (unique, 0x10000129, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4de848 | 31 |
| expr_63 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4de848 | 32 |
| expr_65 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 4), (unique, 0x48f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4de84c | 33 |
| expr_67 | ExprNode | (unique, 0x2200, 1) (register, 0x4080, 4), (register, 0x4088, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x4de84c | 34 |
| expr_69 | ExprNode | None (ram, 0x4de928, 1), (unique, 0x2200, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4de850 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 8) (register, 0x4080, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4de854 | 36 |
| expr_73 | ExprNode | (unique, 0xb700, 8) (register, 0x4080, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4de854 | 37 |
| expr_75 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4de854 | 38 |
| expr_77 | ExprNode | (unique, 0x22800, 8) (register, 0x4010, 8), (unique, 0xb900, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4de858 | 39 |
| expr_79 | ExprNode | (unique, 0x10000141, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4de858 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000141, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_82 | StmtNode | assignment | 0x4de85c | 41 |
| expr_83 | ExprNode | (register, 0x4030, 8) (register, 0x4088, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4de860 | 42 |
| expr_85 | ExprNode | (register, 0x4038, 8) (unique, 0x22800, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4de864 | 43 |
| expr_87 | ExprNode | (unique, 0x10000199, 1) (register, 0x4028, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x4de864 | 44 |
| expr_89 | ExprNode | None (ram, 0x4de88c, 1), (unique, 0x10000199, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4de864 | 45 |
| expr_91 | ExprNode | (unique, 0x10000181, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4de864 | 46 |
| expr_93 | ExprNode | (unique, 0x10000189, 8) (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4de864 | 47 |
| expr_95 | ExprNode | (unique, 0x10000191, 8) (register, 0x4038, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4de864 | 48 |
| expr_97 | ExprNode | (unique, 0x1000019a, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | load | 0x4de86c | 49 |
| expr_99 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4de870 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000191, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4de880 | 51 |
| expr_103 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100002b2, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4de880 | 52 |
| expr_105 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000181, 8), (const, 0x20, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4de880 | 53 |
| expr_107 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001f7, 8), (unique, 0x10000191, 8), (const,... | — | — |
| stmt_108 | StmtNode | assignment | 0x4de880 | 54 |
| expr_109 | ExprNode | (unique, 0x100002b2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4de888 | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000004b, 2), (const, 0x0, 2) | — | — |
| stmt_112 | StmtNode | branch | 0x4de888 | 56 |
| expr_113 | ExprNode | None (ram, 0x4de91c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4de888 | 57 |
| expr_115 | ExprNode | (unique, 0x10000049, 2) (unique, 0x4a500, 2), (const, 0x5, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4de888 | 58 |
| expr_117 | ExprNode | (unique, 0x1000004b, 2) (unique, 0x10000049, 2), (const, 0x1, 2) | — | — |
| stmt_118 | StmtNode | load | 0x4de894 | 59 |
| expr_119 | ExprNode | (unique, 0x1000028f, 3) (const, 0x1b1, 4), (unique, 0x100002ba, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4de894 | 60 |
| expr_121 | ExprNode | (unique, 0x10000076, 3) (const, 0x1b1, 4), (unique, 0x100002c2, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4de894 | 61 |
| expr_123 | ExprNode | (unique, 0x10000217, 8) (unique, 0x10000181, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4de894 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000217, 8), (unique, 0x10000191, 8), (const,... | — | — |
| stmt_126 | StmtNode | assignment | 0x4de894 | 63 |
| expr_127 | ExprNode | (unique, 0x100002ba, 8) (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4de894 | 64 |
| expr_129 | ExprNode | (unique, 0x100002c2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4de89c | 65 |
| expr_131 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x1000007c, 2), (const, 0x0, 3) | — | — |
| stmt_132 | StmtNode | assignment | 0x4de89c | 66 |
| expr_133 | ExprNode | (unique, 0x1000007c, 2) (unique, 0x1000028f, 3), (const, 0x200, 3) | — | — |
| stmt_134 | StmtNode | branch | 0x4de8a8 | 67 |
| expr_135 | ExprNode | None (ram, 0x4de91c, 1), (unique, 0x10000081, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4de8a8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000081, 1) (unique, 0x1000005e, 1), (unique, 0x3f800, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4de8ac | 69 |
| expr_139 | ExprNode | (unique, 0x10000079, 3) (unique, 0x10000076, 3), (const, 0x7, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4de8ac | 70 |
| expr_141 | ExprNode | (unique, 0x1000008b, 3) (unique, 0x10000079, 3), (const, 0x1, 3) | — | — |
| stmt_142 | StmtNode | assignment | 0x4de8b0 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 3), (unique, 0x1000008b, 3) | — | — |
| stmt_144 | StmtNode | branch | 0x4de8b4 | 72 |
| expr_145 | ExprNode | None (ram, 0x4de91c, 1), (register, 0x108, 1) | — | — |
| stmt_146 | StmtNode | load | 0x4de8bc | 73 |
| expr_147 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4de8bc | 74 |
| expr_149 | ExprNode | (unique, 0x10000247, 8) (unique, 0x10000181, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4de8bc | 75 |
| expr_151 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x100002ca, 8), (unique, 0x10000191, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4de8bc | 76 |
| expr_153 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x10000247, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4de8bc | 77 |
| expr_155 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002d2, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4de8c0 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001c6, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4de8c0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000151, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4de8c0 | 80 |
| expr_161 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4de8c4 | 81 |
| expr_163 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4de8c4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000181, 8), (const, 0x12, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4de8c4 | 83 |
| expr_167 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002da, 8), (unique, 0x10000191, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4de8c4 | 84 |
| expr_169 | ExprNode | (unique, 0x100002da, 8) (unique, 0x1000025f, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4de8c4 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002e2, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4de8c8 | 86 |
| expr_173 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4de8c8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000277, 8) (unique, 0x10000181, 8), (const, 0x14, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4de8c8 | 88 |
| expr_177 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002ea, 8), (unique, 0x10000191, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4de8c8 | 89 |
| expr_179 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x10000277, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4de8c8 | 90 |
| expr_181 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002f2, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4de8cc | 91 |
| expr_183 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 2) | — | — |
| stmt_184 | StmtNode | load | 0x4de8d0 | 92 |
| expr_185 | ExprNode | (register, 0x50a0, 8) (const, 0x1b1, 4), (unique, 0x100002fa, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4de8d0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000159, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4de8d0 | 94 |
| expr_189 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000159, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4de8d0 | 95 |
| expr_191 | ExprNode | (unique, 0x100002fa, 8) (unique, 0xcb00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4de8d4 | 96 |
| expr_193 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4de8d8 | 97 |
| expr_195 | ExprNode | (unique, 0x190f00, 4) (register, 0x5080, 4), (const, 0x3e000000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4de8d8 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x190f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4de8dc | 99 |
| expr_199 | ExprNode | (register, 0x40a0, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x4de8e0 | 100 |
| expr_201 | ExprNode | (register, 0x4098, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x4de8e0 | 101 |
| expr_203 | ExprNode | (register, 0x5080, 8) (register, 0x4098, 4), (register, 0x40a0, 4) | — | — |
| stmt_204 | StmtNode | call | 0x4de8e4 | 102 |
| expr_205 | ExprNode | (register, 0x5080, 8) (const, 0xc8, 4), (register, 0x5080, 8), (const, 0x4, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4de8e8 | 103 |
| expr_207 | ExprNode | (register, 0x4800, 4) (register, 0x5080, 4), (const, 0x3e000000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4de8e8 | 104 |
| expr_209 | ExprNode | (register, 0x4804, 4) (register, 0x5084, 4), (const, 0x3e000000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4de8e8 | 105 |
| expr_211 | ExprNode | (register, 0x50a0, 8) (register, 0x50a0, 8), (unique, 0x1000030a, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4de8e8 | 106 |
| expr_213 | ExprNode | (register, 0x4800, 8) (register, 0x4804, 4), (register, 0x4800, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4de8e8 | 107 |
| expr_215 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4de8e8 | 108 |
| expr_217 | ExprNode | (register, 0x5084, 4) (unique, 0x10000292, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4de8e8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000292, 8) (unique, 0x10000302, 8), (const, 0x20, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4de8e8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000302, 8) (register, 0x5080, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4de8e8 | 111 |
| expr_223 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4800, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4de8ec | 112 |
| expr_225 | ExprNode | (register, 0x5080, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4de8ec | 113 |
| expr_227 | ExprNode | (register, 0x5084, 4) (register, 0x50a4, 4), (register, 0x50a4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4de8ec | 114 |
| expr_229 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4de8ec | 115 |
| expr_231 | ExprNode | (register, 0x50a4, 4) (unique, 0x1000029a, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4de8ec | 116 |
| expr_233 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000312, 8), (const, 0x20, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4de8ec | 117 |
| expr_235 | ExprNode | (unique, 0x10000312, 8) (register, 0x50a0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4de8f0 | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4de8f0 | 119 |
| expr_239 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4de8f8 | 120 |
| expr_241 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5084, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4de8fc | 121 |
| expr_243 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x4de900 | 122 |
| expr_245 | ExprNode | None (ram, 0x4de914, 1), (register, 0x100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4de904 | 123 |
| expr_247 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000019a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4de904 | 124 |
| expr_249 | ExprNode | (unique, 0x22800, 8) (register, 0x4020, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4de908 | 125 |
| expr_251 | ExprNode | (unique, 0x22f00, 4) (unique, 0x1000019a, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | store | 0x4de90c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000171, 8), (unique, 0x74a00, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x4de90c | 127 |
| expr_255 | ExprNode | (unique, 0x74a00, 2) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4de90c | 128 |
| expr_257 | ExprNode | (unique, 0x10000171, 8) (unique, 0x22800, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | store | 0x4de910 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x4de910 | 130 |
| expr_261 | ExprNode | (unique, 0x74a00, 2) (unique, 0x10000189, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4de910 | 131 |
| expr_263 | ExprNode | (unique, 0xbe00, 8) (unique, 0x22800, 8), (const, 0x2, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4de914 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4018, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4de914 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 4) (unique, 0x1000019a, 4), (unique, 0x22f00, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x4de918 | 134 |
| expr_269 | ExprNode | None (ram, 0x4de934, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4de91c | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000189, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4de91c | 136 |
| expr_273 | ExprNode | (register, 0x4000, 4) (unique, 0x1000019a, 4), (unique, 0x1000019a, 4), (uniq... | — | — |
| stmt_274 | StmtNode | assignment | 0x4de924 | 137 |
| expr_275 | ExprNode | (unique, 0x2400, 1) (register, 0x4030, 8), (unique, 0x23700, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x4de924 | 138 |
| expr_277 | ExprNode | None (ram, 0x4de86c, 1), (unique, 0x2400, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4de928 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_280 | StmtNode | assignment | 0x4de928 | 140 |
| expr_281 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 4), (register, 0x4080, 4), (register... | — | — |
| stmt_282 | StmtNode | assignment | 0x4de928 | 141 |
| expr_283 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 4), (register, 0x4088, 4), (register... | — | — |
| stmt_284 | StmtNode | assignment | 0x4de92c | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4de930 | 143 |
| expr_287 | ExprNode | (unique, 0x2400, 1) (const, 0x46, 8), (register, 0x4048, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x4de930 | 144 |
| expr_289 | ExprNode | None (ram, 0x4de810, 1), (unique, 0x2400, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4de930 | 145 |
| expr_291 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | return | 0x4de93c | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4de93c | 147 |
| expr_295 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4de93c | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_298 | StmtNode | return | 0x4de93c | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4de7e4 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x4de7e8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x4de7ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 3 | 0x4de7f0 | (unique, 0x3f800, 1) = bool_negate((register, 0x4038, 1)) | (unique, 0x3f800, 1) | (register, 0x4038, 1) | inferred |
| 4 | 0x4de808 | (register, 0x4070, 3) = int_zext((stack, 0x0, 1)) | (register, 0x4070, 3) | (stack, 0x0, 1) | inferred |
| 5 | 0x4de808 | (unique, 0x24300, 3) = int_and((register, 0x4070, 3), (const, 0x1, 3)) | (unique, 0x24300, 3) | (register, 0x4070, 3), (const, 0x1, 3) | inferred |
| 6 | 0x4de80c | (unique, 0x100002a2, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002a2, 8) | (register, 0x4048, 8) | inferred |
| 7 | 0x4de810 | (register, 0x4048, 8) = phi((unique, 0x100002a2, 8), (unique, 0x100002aa, 8)) | (register, 0x4048, 8) | (unique, 0x100002a2, 8), (unique, 0x100002aa, 8) | inferred |
| 8 | 0x4de810 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 9 | 0x4de810 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4) | inferred |
| 10 | 0x4de810 | (register, 0x4088, 4) = phi((register, 0x4088, 4), (register, 0x4088, 4)) | (register, 0x4088, 4) | (register, 0x4088, 4), (register, 0x4088, 4) | inferred |
| 11 | 0x4de814 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4de814 | (unique, 0x100000b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100000b9, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 13 | 0x4de814 | (unique, 0xc200, 8) = ptradd((unique, 0x100000b9, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b9, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 14 | 0x4de818 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4de818 | if ((unique, 0x31600, 1)) goto (ram, 0x4de928, 1) |  | (ram, 0x4de928, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x4de81c | (register, 0x108, 1) = int_equal((register, 0x4010, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x1, 1) | inferred |
| 17 | 0x4de820 | if ((register, 0x108, 1)) goto (ram, 0x4de838, 1) |  | (ram, 0x4de838, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4de824 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 19 | 0x4de824 | if ((unique, 0x31300, 1)) goto (ram, 0x4de848, 1) |  | (ram, 0x4de848, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x4de82c | (register, 0x4080, 4) = copy((const, 0x0, 4)) | (register, 0x4080, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x4de830 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x100000d9, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 22 | 0x4de830 | (register, 0x4088, 8) = ptradd((unique, 0x100001d6, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (register, 0x4088, 8) | (unique, 0x100001d6, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 23 | 0x4de834 | branch((ram, 0x4de844, 1)) |  | (ram, 0x4de844, 1) | inferred |
| 24 | 0x4de83c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x4de83c | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 26 | 0x4de83c | (unique, 0xc000, 8) = ptradd((unique, 0x10000111, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000111, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 27 | 0x4de840 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc8, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x1fc8, 8) | inferred |
| 28 | 0x4de844 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 29 | 0x4de844 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (unique, 0x48f00, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (unique, 0x48f00, 4) | inferred |
| 30 | 0x4de844 | (unique, 0x100001d6, 8) = phi((unique, 0x100000d9, 8), (unique, 0x10000129, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100000d9, 8), (unique, 0x10000129, 8) | inferred |
| 31 | 0x4de848 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4) | inferred |
| 32 | 0x4de848 | (register, 0x4088, 4) = phi((register, 0x4088, 4), (unique, 0x48f00, 4)) | (register, 0x4088, 4) | (register, 0x4088, 4), (unique, 0x48f00, 4) | inferred |
| 33 | 0x4de84c | (unique, 0x2200, 1) = int_sless((register, 0x4080, 4), (register, 0x4088, 4)) | (unique, 0x2200, 1) | (register, 0x4080, 4), (register, 0x4088, 4) | inferred |
| 34 | 0x4de84c | if ((unique, 0x2200, 1)) goto (ram, 0x4de928, 1) |  | (ram, 0x4de928, 1), (unique, 0x2200, 1) | inferred |
| 35 | 0x4de850 | (register, 0x4010, 8) = int_sext((register, 0x4080, 4)) | (register, 0x4010, 8) | (register, 0x4080, 4) | inferred |
| 36 | 0x4de854 | (unique, 0xb700, 8) = int_sext((register, 0x4080, 4)) | (unique, 0xb700, 8) | (register, 0x4080, 4) | inferred |
| 37 | 0x4de854 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 38 | 0x4de854 | (unique, 0x22800, 8) = (register, 0x4010, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x4010, 8), (unique, 0xb900, 8) | exact |
| 39 | 0x4de858 | (unique, 0x10000141, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000141, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 40 | 0x4de858 | (unique, 0x24100, 8) = ptradd((unique, 0x10000141, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000141, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 41 | 0x4de85c | (register, 0x4030, 8) = int_sext((register, 0x4088, 4)) | (register, 0x4030, 8) | (register, 0x4088, 4) | inferred |
| 42 | 0x4de860 | (register, 0x4038, 8) = int_mult((unique, 0x22800, 8), (const, 0x8, 8)) | (register, 0x4038, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 43 | 0x4de864 | (unique, 0x10000199, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x10000199, 1) | (register, 0x4028, 1) | inferred |
| 44 | 0x4de864 | if ((unique, 0x10000199, 1)) goto (ram, 0x4de88c, 1) |  | (ram, 0x4de88c, 1), (unique, 0x10000199, 1) | inferred |
| 45 | 0x4de864 | (unique, 0x10000181, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (unique, 0x10000181, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 46 | 0x4de864 | (unique, 0x10000189, 8) = phi((register, 0x4010, 8), (unique, 0x23700, 8)) | (unique, 0x10000189, 8) | (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 47 | 0x4de864 | (unique, 0x10000191, 8) = phi((register, 0x4038, 8), (unique, 0x23700, 8)) | (unique, 0x10000191, 8) | (register, 0x4038, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x4de864 | (unique, 0x1000019a, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x1000019a, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 49 | 0x4de86c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 50 | 0x4de870 | (unique, 0x23700, 8) = (unique, 0x10000191, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (unique, 0x10000191, 8), (const, 0x28, 8) | exact |
| 51 | 0x4de880 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100002b2, 8) | exact |
| 52 | 0x4de880 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x20, 8)) | (unique, 0x100001f7, 8) | (unique, 0x10000181, 8), (const, 0x20, 8) | inferred |
| 53 | 0x4de880 | (unique, 0xbe00, 8) = ptradd((unique, 0x100001f7, 8), (unique, 0x10000191, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001f7, 8), (unique, 0x10000191, 8), (const, 0x1, 8) | inferred |
| 54 | 0x4de880 | (unique, 0x100002b2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002b2, 8) | (unique, 0xbe00, 8) | inferred |
| 55 | 0x4de888 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000004b, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000004b, 2), (const, 0x0, 2) | inferred |
| 56 | 0x4de888 | if ((unique, 0x30c00, 1)) goto (ram, 0x4de91c, 1) |  | (ram, 0x4de91c, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x4de888 | (unique, 0x10000049, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x10000049, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 58 | 0x4de888 | (unique, 0x1000004b, 2) = int_and((unique, 0x10000049, 2), (const, 0x1, 2)) | (unique, 0x1000004b, 2) | (unique, 0x10000049, 2), (const, 0x1, 2) | inferred |
| 59 | 0x4de894 | (unique, 0x1000028f, 3) = *((const, 0x1b1, 4)) | (unique, 0x1000028f, 3) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 60 | 0x4de894 | (unique, 0x10000076, 3) = *((const, 0x1b1, 4)) | (unique, 0x10000076, 3) | (const, 0x1b1, 4), (unique, 0x100002c2, 8) | exact |
| 61 | 0x4de894 | (unique, 0x10000217, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x20, 8)) | (unique, 0x10000217, 8) | (unique, 0x10000181, 8), (const, 0x20, 8) | inferred |
| 62 | 0x4de894 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000217, 8), (unique, 0x10000191, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000217, 8), (unique, 0x10000191, 8), (const, 0x1, 8) | inferred |
| 63 | 0x4de894 | (unique, 0x100002ba, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002ba, 8) | (unique, 0xbe00, 8) | inferred |
| 64 | 0x4de894 | (unique, 0x100002c2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100002c2, 8) | (unique, 0xbe00, 8) | inferred |
| 65 | 0x4de89c | (unique, 0x1000005e, 1) = int_equal((unique, 0x1000007c, 2), (const, 0x0, 3)) | (unique, 0x1000005e, 1) | (unique, 0x1000007c, 2), (const, 0x0, 3) | inferred |
| 66 | 0x4de89c | (unique, 0x1000007c, 2) = int_and((unique, 0x1000028f, 3), (const, 0x200, 3)) | (unique, 0x1000007c, 2) | (unique, 0x1000028f, 3), (const, 0x200, 3) | inferred |
| 67 | 0x4de8a8 | if ((unique, 0x10000081, 1)) goto (ram, 0x4de91c, 1) |  | (ram, 0x4de91c, 1), (unique, 0x10000081, 1) | inferred |
| 68 | 0x4de8a8 | (unique, 0x10000081, 1) = bool_or((unique, 0x1000005e, 1), (unique, 0x3f800, 1)) | (unique, 0x10000081, 1) | (unique, 0x1000005e, 1), (unique, 0x3f800, 1) | inferred |
| 69 | 0x4de8ac | (unique, 0x10000079, 3) = int_right((unique, 0x10000076, 3), (const, 0x7, 4)) | (unique, 0x10000079, 3) | (unique, 0x10000076, 3), (const, 0x7, 4) | inferred |
| 70 | 0x4de8ac | (unique, 0x1000008b, 3) = int_and((unique, 0x10000079, 3), (const, 0x1, 3)) | (unique, 0x1000008b, 3) | (unique, 0x10000079, 3), (const, 0x1, 3) | inferred |
| 71 | 0x4de8b0 | (register, 0x108, 1) = int_equal((unique, 0x24300, 3), (unique, 0x1000008b, 3)) | (register, 0x108, 1) | (unique, 0x24300, 3), (unique, 0x1000008b, 3) | inferred |
| 72 | 0x4de8b4 | if ((register, 0x108, 1)) goto (ram, 0x4de91c, 1) |  | (ram, 0x4de91c, 1), (register, 0x108, 1) | inferred |
| 73 | 0x4de8bc | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 74 | 0x4de8bc | (unique, 0x10000247, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x10, 8)) | (unique, 0x10000247, 8) | (unique, 0x10000181, 8), (const, 0x10, 8) | inferred |
| 75 | 0x4de8bc | (unique, 0x100002d2, 8) = (unique, 0x100002ca, 8) + (unique, 0x10000191, 8) | (unique, 0x100002d2, 8) | (unique, 0x100002ca, 8), (unique, 0x10000191, 8) | exact |
| 76 | 0x4de8bc | (unique, 0x100002ca, 8) = cast((unique, 0x10000247, 8)) | (unique, 0x100002ca, 8) | (unique, 0x10000247, 8) | inferred |
| 77 | 0x4de8bc | (unique, 0xbe00, 8) = cast((unique, 0x100002d2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002d2, 8) | inferred |
| 78 | 0x4de8c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001c6, 8) | exact |
| 79 | 0x4de8c0 | (unique, 0x10000151, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4de8c0 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4de8c4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 82 | 0x4de8c4 | (unique, 0x1000025f, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x12, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000181, 8), (const, 0x12, 8) | inferred |
| 83 | 0x4de8c4 | (unique, 0x100002e2, 8) = (unique, 0x100002da, 8) + (unique, 0x10000191, 8) | (unique, 0x100002e2, 8) | (unique, 0x100002da, 8), (unique, 0x10000191, 8) | exact |
| 84 | 0x4de8c4 | (unique, 0x100002da, 8) = cast((unique, 0x1000025f, 8)) | (unique, 0x100002da, 8) | (unique, 0x1000025f, 8) | inferred |
| 85 | 0x4de8c4 | (unique, 0xbe00, 8) = cast((unique, 0x100002e2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002e2, 8) | inferred |
| 86 | 0x4de8c8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 87 | 0x4de8c8 | (unique, 0x10000277, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x14, 8)) | (unique, 0x10000277, 8) | (unique, 0x10000181, 8), (const, 0x14, 8) | inferred |
| 88 | 0x4de8c8 | (unique, 0x100002f2, 8) = (unique, 0x100002ea, 8) + (unique, 0x10000191, 8) | (unique, 0x100002f2, 8) | (unique, 0x100002ea, 8), (unique, 0x10000191, 8) | exact |
| 89 | 0x4de8c8 | (unique, 0x100002ea, 8) = cast((unique, 0x10000277, 8)) | (unique, 0x100002ea, 8) | (unique, 0x10000277, 8) | inferred |
| 90 | 0x4de8c8 | (unique, 0xbe00, 8) = cast((unique, 0x100002f2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002f2, 8) | inferred |
| 91 | 0x4de8cc | (register, 0x5080, 4) = int_sext((register, 0x5080, 2)) | (register, 0x5080, 4) | (register, 0x5080, 2) | inferred |
| 92 | 0x4de8d0 | (register, 0x50a0, 8) = *((const, 0x1b1, 4)) | (register, 0x50a0, 8) | (const, 0x1b1, 4), (unique, 0x100002fa, 8) | exact |
| 93 | 0x4de8d0 | (unique, 0x10000159, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4de8d0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000159, 8), (const, 0x4, 8) | inferred |
| 95 | 0x4de8d0 | (unique, 0x100002fa, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002fa, 8) | (unique, 0xcb00, 8) | inferred |
| 96 | 0x4de8d4 | (register, 0x5080, 4) = int2float((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 97 | 0x4de8d8 | (unique, 0x190f00, 4) = float_mult((register, 0x5080, 4), (const, 0x3e000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5080, 4), (const, 0x3e000000, 4) | inferred |
| 98 | 0x4de8d8 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 99 | 0x4de8dc | (register, 0x40a0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40a0, 4) | (unique, 0x4bb00, 2) | inferred |
| 100 | 0x4de8e0 | (register, 0x4098, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4098, 4) | (unique, 0x4bb00, 2) | inferred |
| 101 | 0x4de8e0 | (register, 0x5080, 8) = piece((register, 0x4098, 4), (register, 0x40a0, 4)) | (register, 0x5080, 8) | (register, 0x4098, 4), (register, 0x40a0, 4) | inferred |
| 102 | 0x4de8e4 | (register, 0x5080, 8) = (const, 0xc8, 4)((register, 0x5080, 8), (const, 0x4, 1)) | (register, 0x5080, 8) | (const, 0xc8, 4), (register, 0x5080, 8), (const, 0x4, 1) | inferred |
| 103 | 0x4de8e8 | (register, 0x4800, 4) = float_mult((register, 0x5080, 4), (const, 0x3e000000, 4)) | (register, 0x4800, 4) | (register, 0x5080, 4), (const, 0x3e000000, 4) | inferred |
| 104 | 0x4de8e8 | (register, 0x4804, 4) = float_mult((register, 0x5084, 4), (const, 0x3e000000, 4)) | (register, 0x4804, 4) | (register, 0x5084, 4), (const, 0x3e000000, 4) | inferred |
| 105 | 0x4de8e8 | (register, 0x50a0, 8) = float_sub((register, 0x50a0, 8), (unique, 0x1000030a, 8)) | (register, 0x50a0, 8) | (register, 0x50a0, 8), (unique, 0x1000030a, 8) | inferred |
| 106 | 0x4de8e8 | (register, 0x4800, 8) = piece((register, 0x4804, 4), (register, 0x4800, 4)) | (register, 0x4800, 8) | (register, 0x4804, 4), (register, 0x4800, 4) | inferred |
| 107 | 0x4de8e8 | (register, 0x5080, 4) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 108 | 0x4de8e8 | (register, 0x5084, 4) = subpiece((unique, 0x10000292, 8), (const, 0x0, 4)) | (register, 0x5084, 4) | (unique, 0x10000292, 8), (const, 0x0, 4) | inferred |
| 109 | 0x4de8e8 | (unique, 0x10000292, 8) = int_right((unique, 0x10000302, 8), (const, 0x20, 4)) | (unique, 0x10000292, 8) | (unique, 0x10000302, 8), (const, 0x20, 4) | inferred |
| 110 | 0x4de8e8 | (unique, 0x10000302, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000302, 8) | (register, 0x5080, 8) | inferred |
| 111 | 0x4de8e8 | (unique, 0x1000030a, 8) = cast((register, 0x4800, 8)) | (unique, 0x1000030a, 8) | (register, 0x4800, 8) | inferred |
| 112 | 0x4de8ec | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 113 | 0x4de8ec | (register, 0x5084, 4) = float_mult((register, 0x50a4, 4), (register, 0x50a4, 4)) | (register, 0x5084, 4) | (register, 0x50a4, 4), (register, 0x50a4, 4) | inferred |
| 114 | 0x4de8ec | (register, 0x50a0, 4) = subpiece((register, 0x50a0, 8), (const, 0x0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 8), (const, 0x0, 4) | inferred |
| 115 | 0x4de8ec | (register, 0x50a4, 4) = subpiece((unique, 0x1000029a, 8), (const, 0x0, 4)) | (register, 0x50a4, 4) | (unique, 0x1000029a, 8), (const, 0x0, 4) | inferred |
| 116 | 0x4de8ec | (unique, 0x1000029a, 8) = int_right((unique, 0x10000312, 8), (const, 0x20, 4)) | (unique, 0x1000029a, 8) | (unique, 0x10000312, 8), (const, 0x20, 4) | inferred |
| 117 | 0x4de8ec | (unique, 0x10000312, 8) = cast((register, 0x50a0, 8)) | (unique, 0x10000312, 8) | (register, 0x50a0, 8) | inferred |
| 118 | 0x4de8f0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 119 | 0x4de8f0 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x4de8f8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5084, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5084, 4) | inferred |
| 121 | 0x4de8fc | (register, 0x100, 1) = float_less((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x4de900 | if ((register, 0x100, 1)) goto (ram, 0x4de914, 1) |  | (ram, 0x4de914, 1), (register, 0x100, 1) | inferred |
| 123 | 0x4de904 | (unique, 0xb700, 8) = int_sext((unique, 0x1000019a, 4)) | (unique, 0xb700, 8) | (unique, 0x1000019a, 4) | inferred |
| 124 | 0x4de904 | (unique, 0x22800, 8) = ptradd((register, 0x4020, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (register, 0x4020, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 125 | 0x4de908 | (unique, 0x22f00, 4) = (unique, 0x1000019a, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x1000019a, 4), (const, 0x1, 4) | exact |
| 126 | 0x4de90c | *((unique, 0x10000171, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (unique, 0x74a00, 2) | exact |
| 127 | 0x4de90c | (unique, 0x74a00, 2) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 128 | 0x4de90c | (unique, 0x10000171, 8) = ptrsub((unique, 0x22800, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x22800, 8), (const, 0x0, 8) | inferred |
| 129 | 0x4de910 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 130 | 0x4de910 | (unique, 0x74a00, 2) = subpiece((unique, 0x10000189, 8), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x10000189, 8), (const, 0x0, 4) | inferred |
| 131 | 0x4de910 | (unique, 0xbe00, 8) = ptrsub((unique, 0x22800, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x22800, 8), (const, 0x2, 8) | inferred |
| 132 | 0x4de914 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4018, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4018, 4) | inferred |
| 133 | 0x4de914 | (register, 0x4000, 4) = phi((unique, 0x1000019a, 4), (unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x1000019a, 4), (unique, 0x22f00, 4) | inferred |
| 134 | 0x4de918 | if ((register, 0x108, 1)) goto (ram, 0x4de934, 1) |  | (ram, 0x4de934, 1), (register, 0x108, 1) | inferred |
| 135 | 0x4de91c | (unique, 0x23700, 8) = (unique, 0x10000189, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x10000189, 8), (const, 0x1, 8) | exact |
| 136 | 0x4de91c | (register, 0x4000, 4) = phi((unique, 0x1000019a, 4), (unique, 0x1000019a, 4), (unique, 0x1000019a, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x1000019a, 4), (unique, 0x1000019a, 4), (unique, 0x100001... | inferred |
| 137 | 0x4de924 | (unique, 0x2400, 1) = int_slessequal((register, 0x4030, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4030, 8), (unique, 0x23700, 8) | inferred |
| 138 | 0x4de924 | if ((unique, 0x2400, 1)) goto (ram, 0x4de86c, 1) |  | (ram, 0x4de86c, 1), (unique, 0x2400, 1) | inferred |
| 139 | 0x4de928 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 140 | 0x4de928 | (register, 0x4080, 4) = phi((register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4)) | (register, 0x4080, 4) | (register, 0x4080, 4), (register, 0x4080, 4), (register, 0x4080, 4) | inferred |
| 141 | 0x4de928 | (register, 0x4088, 4) = phi((register, 0x4088, 4), (register, 0x4088, 4), (register, 0x4088, 4)) | (register, 0x4088, 4) | (register, 0x4088, 4), (register, 0x4088, 4), (register, 0x4088, 4) | inferred |
| 142 | 0x4de92c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 143 | 0x4de930 | (unique, 0x2400, 1) = int_sless((const, 0x46, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (const, 0x46, 8), (register, 0x4048, 8) | inferred |
| 144 | 0x4de930 | if ((unique, 0x2400, 1)) goto (ram, 0x4de810, 1) |  | (ram, 0x4de810, 1), (unique, 0x2400, 1) | inferred |
| 145 | 0x4de930 | (unique, 0x100002aa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002aa, 8) | (unique, 0x23700, 8) | inferred |
| 146 | 0x4de93c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 147 | 0x4de93c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 148 | 0x4de93c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 149 | 0x4de93c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | bBoatNodes | bool | parameter | 0 | 0 | 0 |
| 8 | bIgnoreInteriors | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x4de7d4\n0x4de80c"]
    BB1["Block 1\n0x4de810\n0x4de818"]
    BB2["Block 2\n0x4de81c\n0x4de820"]
    BB3["Block 3\n0x4de838\n0x4de840"]
    BB4["Block 4\n0x4de824\n0x4de824"]
    BB5["Block 5\n0x4de828\n0x4de834"]
    BB6["Block 6\n0x4de844\n0x4de844"]
    BB7["Block 7\n0x4de848\n0x4de84c"]
    BB8["Block 8\n0x4de850\n0x4de864"]
    BB9["Block 9\n0x4de864\n0x4de864"]
    BB10["Block 10\n0x4de878\n0x4de888"]
    BB11["Block 11\n0x4de88c\n0x4de8a8"]
    BB12["Block 12\n0x4de8ac\n0x4de8b4"]
    BB13["Block 13\n0x4de8b8\n0x4de900"]
    BB14["Block 14\n0x4de904\n0x4de910"]
    BB15["Block 15\n0x4de914\n0x4de918"]
    BB16["Block 16\n0x4de934\n0x4de93c"]
    BB17["Block 17\n0x4de91c\n0x4de924"]
    BB18["Block 18\n0x4de86c\n0x4de874"]
    BB19["Block 19\n0x4de928\n0x4de930"]
    BB20["Block 20\n0x4de934\n0x4de93c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB9
    BB19 -->|"branch false"| BB1
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4de7d4 | 0x4de80c | 0 | 1 |
| 1 | 0x4de810 | 0x4de818 | 2 | 2 |
| 2 | 0x4de81c | 0x4de820 | 1 | 2 |
| 3 | 0x4de838 | 0x4de840 | 1 | 1 |
| 4 | 0x4de824 | 0x4de824 | 1 | 2 |
| 5 | 0x4de828 | 0x4de834 | 1 | 1 |
| 6 | 0x4de844 | 0x4de844 | 2 | 1 |
| 7 | 0x4de848 | 0x4de84c | 2 | 2 |
| 8 | 0x4de850 | 0x4de864 | 1 | 1 |
| 9 | 0x4de864 | 0x4de864 | 2 | 2 |
| 10 | 0x4de878 | 0x4de888 | 1 | 2 |
| 11 | 0x4de88c | 0x4de8a8 | 2 | 2 |
| 12 | 0x4de8ac | 0x4de8b4 | 1 | 2 |
| 13 | 0x4de8b8 | 0x4de900 | 1 | 2 |
| 14 | 0x4de904 | 0x4de910 | 1 | 1 |
| 15 | 0x4de914 | 0x4de918 | 2 | 2 |
| 16 | 0x4de934 | 0x4de93c | 1 | 0 |
| 17 | 0x4de91c | 0x4de924 | 4 | 2 |
| 18 | 0x4de86c | 0x4de874 | 1 | 1 |
| 19 | 0x4de928 | 0x4de930 | 3 | 2 |
| 20 | 0x4de934 | 0x4de93c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4de7d4\n0x4de80f"]
    BB1["Block 1\n0x4de810\n0x4de81b"]
    BB2["Block 2\n0x4de81c\n0x4de823"]
    BB3["Block 3\n0x4de824\n0x4de827"]
    BB4["Block 4\n0x4de828\n0x4de837"]
    BB5["Block 5\n0x4de838\n0x4de843"]
    BB6["Block 6\n0x4de844\n0x4de847"]
    BB7["Block 7\n0x4de848\n0x4de84f"]
    BB8["Block 8\n0x4de850\n0x4de867"]
    BB9["Block 9\n0x4de868\n0x4de86b"]
    BB10["Block 10\n0x4de86c\n0x4de877"]
    BB11["Block 11\n0x4de878\n0x4de88b"]
    BB12["Block 12\n0x4de88c\n0x4de8ab"]
    BB13["Block 13\n0x4de8ac\n0x4de8b7"]
    BB14["Block 14\n0x4de8b8\n0x4de903"]
    BB15["Block 15\n0x4de904\n0x4de913"]
    BB16["Block 16\n0x4de914\n0x4de91b"]
    BB17["Block 17\n0x4de91c\n0x4de927"]
    BB18["Block 18\n0x4de928\n0x4de933"]
    BB19["Block 19\n0x4de934\n0x4de93f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB10
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB1
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4de7d4 | 0x4de80f | 15 |
| 1 | 0x4de810 | 0x4de81b | 3 |
| 2 | 0x4de81c | 0x4de823 | 2 |
| 3 | 0x4de824 | 0x4de827 | 1 |
| 4 | 0x4de828 | 0x4de837 | 4 |
| 5 | 0x4de838 | 0x4de843 | 3 |
| 6 | 0x4de844 | 0x4de847 | 1 |
| 7 | 0x4de848 | 0x4de84f | 2 |
| 8 | 0x4de850 | 0x4de867 | 6 |
| 9 | 0x4de868 | 0x4de86b | 1 |
| 10 | 0x4de86c | 0x4de877 | 3 |
| 11 | 0x4de878 | 0x4de88b | 5 |
| 12 | 0x4de88c | 0x4de8ab | 8 |
| 13 | 0x4de8ac | 0x4de8b7 | 3 |
| 14 | 0x4de8b8 | 0x4de903 | 19 |
| 15 | 0x4de904 | 0x4de913 | 4 |
| 16 | 0x4de914 | 0x4de91b | 2 |
| 17 | 0x4de91c | 0x4de927 | 3 |
| 18 | 0x4de928 | 0x4de933 | 3 |
| 19 | 0x4de934 | 0x4de93f | 3 |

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
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 9 | 17 |
| 17 | 18 |
| 1 | 19 |
| 1 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NoOfNodes | typedef Int32 sdword |
| parameter | GraphType | typedef UInt8 uchar |
| parameter | bIgnoreSwitchedOff | bool |
| parameter | Nodes | CNodeAddress * |
| parameter | bIgnoreAlreadyFound | bool |
| parameter | bIgnoreBetweenLevels | bool |
| parameter | bIgnoreInteriors | bool |
| parameter | bBoatNodes | bool |
| parameter | this | CPathFind * |
| parameter | Radius | float |
| parameter | Centre | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xc8, 4) |
| global_write | addr: (unique, 0x10000171, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RecordNodesInCircle["RecordNodesInCircle"]
    None_callee[""]
    RecordNodesInCircle -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xc8, 4)` | `—` | `(const, 0xc8, 4)` | `0x4de8e4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8722a8` | — | — | INDIRECTION | No | Yes |
| `0x8b6b80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPathFind::RecordNodesInCircle | CPathFind | WRITE | Yes | Yes |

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

