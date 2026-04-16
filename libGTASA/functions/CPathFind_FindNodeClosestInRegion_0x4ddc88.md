# Function: `FindNodeClosestInRegion`

> **Qualified Name:** `CPathFind::FindNodeClosestInRegion`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ddc88` |
| **Signature** | `void FindNodeClosestInRegion(CPathFind * this, CNodeAddress * pNodeFound, UInt16 Region, CVector SearchCoors, UInt8 GraphType, float * pClosestDist, bool bIgnoreSwitchedOff, bool bIgnoreAlreadyFound, bool bBoatNodes, bool bIgnoreInteriors)` |
| **Return Type** | `void` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 125 |
| **Body Range** | `0x4ddc88` .. `0x4dde7b` |

## Function Metadata

**Comment:**

pathfind.cpp:3713
DWARF DIE: 597487
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FindNodeClosestInRegion(CPathFind * this, CNodeAddress * pNodeFound, UInt16 Region, CVector SearchCoors, UInt8 GraphType, float * pClosestDist, bool bIgnoreSwitchedOff, bool bIgnoreAlreadyFound, bool bBoatNodes, bool bIgnoreInteriors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ddc88
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: void FindNodeClosestInRegion(CPathFind * this, CNodeAddress * pNodeFound, UInt16 Region, CVector SearchCoors, UInt8 GraphType, float * pClosestDist, bool bIgnoreSwitchedOff, bool bIgnoreAlreadyFound, bool bBoatNodes, bool bIgnoreInteriors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CalcDistToAnyConnectingLinks @ 0x4ddb48 | CPathFind
 * TYPE: CNodeAddress * | CNodeAddress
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
 * TYPE: UInt8 * | UInt8
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: float * | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: CPathNode * | CPathNode
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:3713
   DWARF DIE: 597487
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FindNodeClosestInRegion(CPathFind * this, CNodeAddress *
   pNodeFound, UInt16 Region, CVector SearchCoors, UInt8 GraphType, float * pClosestDist, bool
   bIgnoreSwitchedOff, bool bIgnoreAlreadyFound, bool bBoatNodes, bool bIgnoreInteriors) */

void __thiscall
CPathFind::FindNodeClosestInRegion
          (CPathFind *this,CNodeAddress *pNodeFound,UInt16 Region,CVector SearchCoors,
          UInt8 GraphType,float *pClosestDist,bool bIgnoreSwitchedOff,bool bIgnoreAlreadyFound,
          bool bBoatNodes,bool bIgnoreInteriors)

{
  int iVar1;
  CPathNode *pNode;
  CPathNode *pCVar2;
  Int32 in_w10;
  int in_w11;
  UInt8 *pUVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  
                    /* Unresolved local var: Int32 StartNode@[???]
                       Unresolved local var: Int32 EndNode@[???]
                       Unresolved local var: Int32 Node@[???] */
  uVar4 = (ulong)Region;
  pCVar2 = this->pNodes[uVar4];
  if (pCVar2 == (CPathNode *)0x0) {
    return;
  }
  if (GraphType == '\x01') {
    pUVar3 = this->ColourGroups + uVar4 * 4;
    in_w10 = *(Int32 *)(pUVar3 + 0x20e8);
    lVar5 = 0x1fc8;
  }
  else {
    if (GraphType != '\0') goto LAB_004ddd24;
    in_w10 = 0;
    pUVar3 = this->ColourGroups + uVar4 * 4;
    lVar5 = 0x20e8;
  }
  in_w11 = *(int *)(pUVar3 + lVar5);
  if (in_w11 <= in_w10) {
    return;
  }
LAB_004ddd24:
  lVar6 = (long)in_w10;
  lVar5 = lVar6 + (long)in_w10 * 4;
  iVar1 = (in_w11 + -1) - in_w10;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CPathNode * pNode@[???] */
  pNode = (CPathNode *)(&pCVar2->pNext + lVar5);
  lVar5 = lVar5 * 8;
  while( true ) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float DistToNode@[???]
                       Begin: inline CVector GetCoors(CPathNode * this) */
    if ((((!bIgnoreSwitchedOff) || ((*(ushort *)&pNode->field_0x20 >> 5 & 1) == 0)) &&
        ((*(ushort *)&pNode->field_0x20 & 0x200) == 0 || !bIgnoreAlreadyFound)) &&
       (((bBoatNodes & 1) == (*(uint3 *)&pNode->field_0x20 >> 7 & 1) &&
        (fVar8 = (ABS((float)(int)*(short *)((long)&pCVar2->CoorsX + lVar5) * 0.125 -
                      SearchCoors.super_RwV3d.x) +
                  ABS((float)(int)*(short *)((long)&pCVar2->CoorsY + lVar5) * 0.125 -
                      SearchCoors.super_RwV3d.y) +
                 ABS((float)(int)*(short *)((long)&pCVar2->CoorsZ + lVar5) * 0.125 -
                     SearchCoors.super_RwV3d.z) * 3.0) * 0.3, fVar8 < *pClosestDist)))) {
                    /* Begin: lexical_block_0_0_3
                       Unresolved local var: float TotalDist@[???] */
      fVar7 = CalcDistToAnyConnectingLinks(this,pNode,SearchCoors);
      fVar8 = fVar8 + fVar7 * 0.2;
      if (fVar8 < *pClosestDist) {
        *pClosestDist = fVar8;
                    /* Begin: inline void Set(CNodeAddress * this, UInt32 ArgRegion, UInt32
                       ArgIndex) */
        pNodeFound->Region = Region;
        pNodeFound->Index = (UInt16)lVar6;
      }
    }
    if (iVar1 == 0) break;
    pCVar2 = this->pNodes[uVar4];
    lVar6 = lVar6 + 1;
    iVar1 = iVar1 + -1;
    pNode = (CPathNode *)((long)&pCVar2[1].pNext + lVar5);
    lVar5 = lVar5 + 0x28;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ddc88` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4ddc88` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4ddc88` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4ddcc0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4010, 2)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4ddcc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4ddcc8` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ddcc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100000df, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4ddce4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x4ddce4` | **CBRANCH** | `` | `(ram, 0x4dde4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4ddcec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 10 | `0x4ddcf0` | **CBRANCH** | `` | `(ram, 0x4ddd08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4ddcf4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4018, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x4ddcf4` | **CBRANCH** | `` | `(ram, 0x4ddd24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4ddcf8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x4ddcfc` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer multiplication |
| 15 | `0x4ddcfc` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4ddcfc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000ef, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4ddd00` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x20e8, 8)` | Direct copy/assignment of a value |
| 18 | `0x4ddd04` | **BRANCH** | `` | `(ram, 0x4ddd14, 1)` | Unconditional jump to target address |
| 19 | `0x4ddd08` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer multiplication |
| 20 | `0x4ddd08` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4ddd08` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000ff, 8), (unique, 0x8800, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4ddd0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x20e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x4ddd0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 24 | `0x4ddd0c` | **CAST** | `(unique, 0x10000221, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 25 | `0x4ddd10` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x1fc8, 8)` | Direct copy/assignment of a value |
| 26 | `0x4ddd14` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4ddd14` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4ddd14` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4ddd14` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4ddd18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000229, 8)` | Load value from memory address |
| 31 | `0x4ddd18` | **CAST** | `(unique, 0x10000229, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 32 | `0x4ddd20` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (register, 0x4050, 4)` | Signed integer less-than-or-equal (<=) |
| 33 | `0x4ddd20` | **CBRANCH** | `` | `(ram, 0x4dde4c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4ddd24` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4ddd24` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4ddd38` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x4ddd3c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 38 | `0x4ddd40` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4ddd40` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000117, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4ddd44` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x4ddd44` | **INT_MULT** | `(unique, 0xb900, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 42 | `0x4ddd44` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x40c8, 8), (unique, 0xb900, 8)` | Integer addition |
| 43 | `0x4ddd48` | **INT_ZEXT** | `(register, 0x4038, 3)` | `(register, 0x4038, 1)` | Zero-extend integer to a larger bit-width |
| 44 | `0x4ddd48` | **INT_AND** | `(unique, 0x24300, 3)` | `(register, 0x4038, 3), (const, 0x1, 3)` | Bitwise AND |
| 45 | `0x4ddd4c` | **BOOL_NEGATE** | `(unique, 0x3f800, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 46 | `0x4ddd50` | **INT_MULT** | `(register, 0x40e0, 8)` | `(unique, 0x22800, 8), (const, 0x8, 8)` | Integer multiplication |
| 47 | `0x4ddd54` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 48 | `0x4ddd60` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4ddd60` | **PTRADD** | `(unique, 0x10000231, 8)` | `(unique, 0x10000180, 8), (unique, 0x22800, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4ddd60` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000231, 8)` | Type cast without changing bit representation |
| 51 | `0x4ddd64` | **BOOL_NEGATE** | `(unique, 0x1000016b, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 52 | `0x4ddd64` | **CBRANCH** | `` | `(ram, 0x4ddd94, 1), (unique, 0x1000016b, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4ddd64` | **MULTIEQUAL** | `(unique, 0x10000147, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4ddd64` | **MULTIEQUAL** | `(unique, 0x1000014f, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4ddd64` | **MULTIEQUAL** | `(unique, 0x10000157, 8)` | `(unique, 0x10000211, 8), (unique, 0x10000219, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4ddd64` | **MULTIEQUAL** | `(unique, 0x1000015f, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4ddd64` | **MULTIEQUAL** | `(unique, 0x10000163, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4ddd64` | **COPY** | `(unique, 0x10000211, 8)` | `(register, 0x40e0, 8)` | Direct copy/assignment of a value |
| 59 | `0x4ddd6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 60 | `0x4ddd70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000014f, 8), (const, 0x1, 8)` | Integer addition |
| 61 | `0x4ddd74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000157, 8), (const, 0x28, 8)` | Integer addition |
| 62 | `0x4ddd78` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x1000015f, 4), (const, 0xffffffff, 4)` | Integer addition |
| 63 | `0x4ddd7c` | **PTRADD** | `(unique, 0x10000190, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4ddd7c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4ddd7c` | **INT_ADD** | `(unique, 0x10000289, 8)` | `(unique, 0x10000281, 8), (unique, 0x10000157, 8)` | Integer addition |
| 66 | `0x4ddd7c` | **CAST** | `(unique, 0x10000281, 8)` | `(unique, 0x10000198, 8)` | Type cast without changing bit representation |
| 67 | `0x4ddd7c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000289, 8)` | Type cast without changing bit representation |
| 68 | `0x4ddd80` | **COPY** | `(unique, 0x10000219, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 69 | `0x4ddd88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 70 | `0x4ddd88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000163, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4ddd88` | **CAST** | `(unique, 0x10000239, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 72 | `0x4ddd90` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006f, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 73 | `0x4ddd90` | **CBRANCH** | `` | `(ram, 0x4dde48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4ddd90` | **INT_RIGHT** | `(unique, 0x1000006d, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 75 | `0x4ddd90` | **INT_AND** | `(unique, 0x1000006f, 2)` | `(unique, 0x1000006d, 2), (const, 0x1, 2)` | Bitwise AND |
| 76 | `0x4ddd98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000241, 8)` | Load value from memory address |
| 77 | `0x4ddd98` | **LOAD** | `(unique, 0x1000009a, 3)` | `(const, 0x1b1, 4), (unique, 0x10000249, 8)` | Load value from memory address |
| 78 | `0x4ddd98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000163, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4ddd98` | **CAST** | `(unique, 0x10000241, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 80 | `0x4ddd98` | **CAST** | `(unique, 0x10000249, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 81 | `0x4ddda0` | **INT_EQUAL** | `(unique, 0x10000082, 1)` | `(unique, 0x100000a0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 82 | `0x4ddda0` | **INT_AND** | `(unique, 0x100000a0, 2)` | `(unique, 0x4a500, 2), (const, 0x200, 2)` | Bitwise AND |
| 83 | `0x4dddac` | **CBRANCH** | `` | `(ram, 0x4dde48, 1), (unique, 0x100000a4, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4dddac` | **BOOL_OR** | `(unique, 0x100000a4, 1)` | `(unique, 0x10000082, 1), (unique, 0x3f800, 1)` | Boolean OR |
| 85 | `0x4dddb0` | **INT_RIGHT** | `(unique, 0x1000009d, 3)` | `(unique, 0x1000009a, 3), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x4dddb0` | **INT_AND** | `(unique, 0x100000b1, 3)` | `(unique, 0x1000009d, 3), (const, 0x1, 3)` | Bitwise AND |
| 87 | `0x4dddb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 3), (unique, 0x100000b1, 3)` | Integer equality comparison (==) |
| 88 | `0x4dddb8` | **CBRANCH** | `` | `(ram, 0x4dde48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x4dddc0` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 90 | `0x4dddc0` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0x10000147, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4dddc0` | **INT_ADD** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (unique, 0x10000157, 8)` | Integer addition |
| 92 | `0x4dddc0` | **CAST** | `(unique, 0x10000251, 8)` | `(unique, 0x100001c8, 8)` | Type cast without changing bit representation |
| 93 | `0x4dddc0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000259, 8)` | Type cast without changing bit representation |
| 94 | `0x4dddc4` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 95 | `0x4dddc4` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000147, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4dddc4` | **INT_ADD** | `(unique, 0x10000269, 8)` | `(unique, 0x10000261, 8), (unique, 0x10000157, 8)` | Integer addition |
| 97 | `0x4dddc4` | **CAST** | `(unique, 0x10000261, 8)` | `(unique, 0x100001e0, 8)` | Type cast without changing bit representation |
| 98 | `0x4dddc4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000269, 8)` | Type cast without changing bit representation |
| 99 | `0x4dddc8` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x4dddc8` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000147, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4dddc8` | **INT_ADD** | `(unique, 0x10000279, 8)` | `(unique, 0x10000271, 8), (unique, 0x10000157, 8)` | Integer addition |
| 102 | `0x4dddc8` | **CAST** | `(unique, 0x10000271, 8)` | `(unique, 0x100001f8, 8)` | Type cast without changing bit representation |
| 103 | `0x4dddc8` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000279, 8)` | Type cast without changing bit representation |
| 104 | `0x4dddcc` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x4dddd0` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 106 | `0x4dddd4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 107 | `0x4dddd8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 108 | `0x4ddddc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 109 | `0x4ddddc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 110 | `0x4ddde0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 111 | `0x4ddde0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 112 | `0x4ddde4` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 113 | `0x4ddde8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 114 | `0x4dddec` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 115 | `0x4dddf0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 116 | `0x4dddf4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 117 | `0x4dddf8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 118 | `0x4dddfc` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 119 | `0x4dddfc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 120 | `0x4dde00` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 121 | `0x4dde04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 122 | `0x4dde04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x4dde08` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| 124 | `0x4dde0c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 125 | `0x4dde10` | **CBRANCH** | `` | `(ram, 0x4dde48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4dde24` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x4ddb48, 8), (register, 0x4000, 8), (unique, 0x10000163, 8), (...` | Direct function call |
| 127 | `0x4dde28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4020, 8)` | Load value from memory address |
| 128 | `0x4dde2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| 129 | `0x4dde2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 130 | `0x4dde30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 131 | `0x4dde34` | **CBRANCH** | `` | `(ram, 0x4dde48, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 132 | `0x4dde38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4)` | Store value to memory address |
| 133 | `0x4dde40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000137, 8), (register, 0x4010, 2)` | Store value to memory address |
| 134 | `0x4dde40` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4dde44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 136 | `0x4dde44` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x1000014f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x4dde44` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4dde48` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000015f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 139 | `0x4dde48` | **CBRANCH** | `` | `(ram, 0x4ddd6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x4dde78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 141 | `0x4dde78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 142 | `0x4dde78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| BOOL_OR | Boolean OR |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pNodeFound | (register, 0x4008, 8) | ? | — | 1722 | 1723 | 1 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 426 | 598 | 172 |
| pUVar3 | (unique, 0x24100, 8) | ? | — | 1017 | 1714 | 697 |
| pUVar3 | (unique, 0x24100, 8) | ? | — | 584 | 1716 | 1132 |
| pUVar3 | (register, 0x4058, 8) | ? | — | 121 | 1017 | 896 |
| Region | (register, 0x4010, 2) | ? | — | 63 | 455 | 392 |
| in_w11 | (unique, 0x48f00, 4) | ? | — | 126 | 1465 | 1339 |
| in_w11 | (register, 0x4058, 4) | ? | — | 155 | 1465 | 1310 |
| in_w11 | (register, 0x4058, 4) | ? | — | 1465 | 1465 | 0 |
| lVar5 | (unique, 0x22800, 8) | ? | — | 170 | 1753 | 1583 |
| lVar5 | (unique, 0x10000157, 8) | ? | — | 558 | 1752 | 1194 |
| lVar5 | (unique, 0x10000211, 8) | ? | — | 1726 | 1757 | 31 |
| lVar5 | (unique, 0x10000219, 8) | ? | — | 1726 | 1758 | 32 |
| lVar5 | (register, 0x4060, 8) | ? | — | 121 | 1025 | 904 |
| lVar5 | (register, 0x4060, 8) | ? | — | 116 | 1025 | 909 |
| lVar5 | (register, 0x4060, 8) | ? | — | 587 | 1025 | 438 |
| pClosestDist | (register, 0x4020, 8) | ? | — | 378 | 450 | 72 |
| GraphType | (register, 0x4018, 1) | ? | — | 98 | 104 | 6 |
| uVar4 | (register, 0x4060, 8) | ? | — | 63 | 1731 | 1668 |
| bIgnoreAlreadyFound | (register, 0x4030, 1) | ? | — | 1704 | 1704 | 0 |
| pNode | (unique, 0x24100, 8) | ? | — | 1728 | 1761 | 33 |
| pNode | (unique, 0x24100, 8) | ? | — | 1728 | 1772 | 44 |
| pNode | (unique, 0x10000163, 8) | ? | — | 426 | 1728 | 1302 |
| bIgnoreSwitchedOff | (register, 0x4028, 1) | ? | — | 200 | 200 | 0 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 562 | 1727 | 1165 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 179 | 1727 | 1548 |
| iVar1 | (unique, 0x1000015f, 4) | ? | — | 459 | 1727 | 1268 |
| bIgnoreInteriors | (stack, 0x0, 1) | ? | — | — | — | — |
| in_w10 | (unique, 0x48f00, 4) | ? | — | 585 | 1461 | 876 |
| in_w10 | (register, 0x4050, 4) | ? | — | 154 | 1462 | 1308 |
| in_w10 | (register, 0x4050, 4) | ? | — | 1462 | 1462 | 0 |
| in_w10 | (register, 0x4050, 4) | ? | — | 137 | 1462 | 1325 |
| in_w10 | (register, 0x4050, 4) | ? | — | 1460 | 1461 | 1 |
| bBoatNodes | (register, 0x4038, 1) | ? | — | 966 | 966 | 0 |
| pCVar2 | (unique, 0x10000147, 8) | ? | — | 1724 | 1751 | 27 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 75 | 1736 | 1661 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 547 | 1738 | 1191 |
| fVar7 | (register, 0x5000, 4) | ? | — | 426 | 433 | 7 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 551 | 1725 | 1174 |
| lVar6 | (unique, 0x1000014f, 8) | ? | — | 551 | 1725 | 1174 |
| lVar6 | (register, 0x40c8, 8) | ? | — | 154 | 1725 | 1571 |
| this | (register, 0x4000, 8) | ? | — | 426 | 1718 | 1292 |
| fVar8 | (register, 0x5000, 4) | ? | — | 434 | 1545 | 1111 |
| fVar8 | (register, 0x51e0, 4) | ? | — | 396 | 1536 | 1140 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNodeFound | CNodeAddress * | 1 |
| SearchCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Region | typedef UInt16 word | 1 |
| pClosestDist | float * | 1 |
| GraphType | typedef UInt8 uchar | 1 |
| bIgnoreAlreadyFound | bool | 1 |
| bIgnoreSwitchedOff | bool | 1 |
| bIgnoreInteriors | bool | 1 |
| bBoatNodes | bool | 1 |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar3 | (register, 0x4058, 8) | 0x4ddd14 | PTRADD@0x4ddd14 |
| in_w11 | (register, 0x4058, 4) | 0x4ddd24 | INT_ADD@0x4ddd3c |
| lVar5 | (unique, 0x10000157, 8) | 0x4ddd64 | INT_ADD@0x4dddc0, INT_ADD@0x4dddc4, INT_ADD@0x4dddc8, INT_ADD@0x4ddd74, INT_ADD@0x4ddd7c |
| lVar5 | (register, 0x4060, 8) | 0x4ddd14 | PTRADD@0x4ddd14 |
| pNode | (unique, 0x10000163, 8) | 0x4ddd64 | PTRSUB@0x4ddd88, PTRSUB@0x4ddd98, CALL@0x4dde24 |
| iVar1 | (unique, 0x1000015f, 4) | 0x4ddd64 | INT_EQUAL@0x4dde48, INT_ADD@0x4ddd78 |
| in_w10 | (register, 0x4050, 4) | 0x4ddd24 | INT_SEXT@0x4ddd38, INT_SEXT@0x4ddd44, INT_SUB@0x4ddd54 |
| in_w10 | (register, 0x4050, 4) | 0x4ddd14 | INT_SLESSEQUAL@0x4ddd20, MULTIEQUAL@0x4ddd24 |
| pCVar2 | (unique, 0x10000147, 8) | 0x4ddd64 | PTRSUB@0x4dddc0, PTRSUB@0x4dddc4, PTRSUB@0x4dddc8 |
| lVar6 | (unique, 0x1000014f, 8) | 0x4ddd64 | SUBPIECE@0x4dde44, INT_ADD@0x4ddd70 |

### SSA Def-Use Graph

Nodes: 44 | Edges: 112

## Decompiler AST

Nodes: 306 | Edges: 305

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ddc88 | — |
| block_1 | BlockNode | B1 | 0x4dde4c | — |
| block_2 | BlockNode | B2 | 0x4ddce8 | — |
| block_3 | BlockNode | B3 | 0x4ddd08 | — |
| block_4 | BlockNode | B4 | 0x4ddcf4 | — |
| block_5 | BlockNode | B5 | 0x4ddcf8 | — |
| block_6 | BlockNode | B6 | 0x4ddd14 | — |
| block_7 | BlockNode | B7 | 0x4dde4c | — |
| block_8 | BlockNode | B8 | 0x4ddd24 | — |
| block_9 | BlockNode | B9 | 0x4ddd64 | — |
| block_10 | BlockNode | B10 | 0x4ddd84 | — |
| block_11 | BlockNode | B11 | 0x4ddd94 | — |
| block_12 | BlockNode | B12 | 0x4dddb0 | — |
| block_13 | BlockNode | B13 | 0x4dddbc | — |
| block_14 | BlockNode | B14 | 0x4dde14 | — |
| block_15 | BlockNode | B15 | 0x4dde38 | — |
| block_16 | BlockNode | B16 | 0x4dde48 | — |
| block_17 | BlockNode | B17 | 0x4dde4c | — |
| block_18 | BlockNode | B18 | 0x4ddd6c | — |
| stmt_0 | StmtNode | assignment | 0x4ddc88 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ddc88 | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ddc88 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ddcc0 | 3 |
| expr_7 | ExprNode | (register, 0x4060, 8) (register, 0x4010, 2) | — | — |
| stmt_8 | StmtNode | load | 0x4ddcc8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ddcc8 | 5 |
| expr_11 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ddcc8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000df, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x4ddce4 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x4ddce4 | 8 |
| expr_17 | ExprNode | None (ram, 0x4dde4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ddcec | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4018, 1), (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x4ddcf0 | 10 |
| expr_21 | ExprNode | None (ram, 0x4ddd08, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ddcf4 | 11 |
| expr_23 | ExprNode | (unique, 0x31300, 1) (register, 0x4018, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4ddcf4 | 12 |
| expr_25 | ExprNode | None (ram, 0x4ddd24, 1), (unique, 0x31300, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ddcf8 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ddcfc | 14 |
| expr_29 | ExprNode | (unique, 0x8800, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ddcfc | 15 |
| expr_31 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ddcfc | 16 |
| expr_33 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ef, 8), (unique, 0x8800, 8), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x4ddd00 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (const, 0x20e8, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4ddd04 | 18 |
| expr_37 | ExprNode | None (ram, 0x4ddd14, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ddd08 | 19 |
| expr_39 | ExprNode | (unique, 0x8800, 8) (register, 0x4060, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ddd08 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ddd08 | 21 |
| expr_43 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000ff, 8), (unique, 0x8800, 8), (const, 0x... | — | — |
| stmt_44 | StmtNode | assignment | 0x4ddd0c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x20e8, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4ddd0c | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ddd0c | 24 |
| expr_49 | ExprNode | (unique, 0x10000221, 8) (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ddd10 | 25 |
| expr_51 | ExprNode | (register, 0x4060, 8) (const, 0x1fc8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ddd14 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x4ddd14 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ddd14 | 28 |
| expr_57 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ddd14 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x48f00, 4) | — | — |
| stmt_60 | StmtNode | load | 0x4ddd18 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000229, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ddd18 | 31 |
| expr_63 | ExprNode | (unique, 0x10000229, 8) (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ddd20 | 32 |
| expr_65 | ExprNode | (unique, 0x2200, 1) (unique, 0x48f00, 4), (register, 0x4050, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4ddd20 | 33 |
| expr_67 | ExprNode | None (ram, 0x4dde4c, 1), (unique, 0x2200, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ddd24 | 34 |
| expr_69 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ddd24 | 35 |
| expr_71 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ddd38 | 36 |
| expr_73 | ExprNode | (register, 0x40c8, 8) (register, 0x4050, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ddd3c | 37 |
| expr_75 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0xffffffff, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ddd40 | 38 |
| expr_77 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ddd40 | 39 |
| expr_79 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000117, 8), (register, 0x4060, 8), (const, ... | — | — |
| stmt_80 | StmtNode | assignment | 0x4ddd44 | 40 |
| expr_81 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ddd44 | 41 |
| expr_83 | ExprNode | (unique, 0xb900, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ddd44 | 42 |
| expr_85 | ExprNode | (unique, 0x22800, 8) (register, 0x40c8, 8), (unique, 0xb900, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ddd48 | 43 |
| expr_87 | ExprNode | (register, 0x4038, 3) (register, 0x4038, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ddd48 | 44 |
| expr_89 | ExprNode | (unique, 0x24300, 3) (register, 0x4038, 3), (const, 0x1, 3) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ddd4c | 45 |
| expr_91 | ExprNode | (unique, 0x3f800, 1) (register, 0x4030, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ddd50 | 46 |
| expr_93 | ExprNode | (register, 0x40e0, 8) (unique, 0x22800, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ddd54 | 47 |
| expr_95 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4050, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ddd60 | 48 |
| expr_97 | ExprNode | (unique, 0x10000180, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ddd60 | 49 |
| expr_99 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000180, 8), (unique, 0x22800, 8), (const... | — | — |
| stmt_100 | StmtNode | assignment | 0x4ddd60 | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000231, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ddd64 | 51 |
| expr_103 | ExprNode | (unique, 0x1000016b, 1) (register, 0x4028, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x4ddd64 | 52 |
| expr_105 | ExprNode | None (ram, 0x4ddd94, 1), (unique, 0x1000016b, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ddd64 | 53 |
| expr_107 | ExprNode | (unique, 0x10000147, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ddd64 | 54 |
| expr_109 | ExprNode | (unique, 0x1000014f, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ddd64 | 55 |
| expr_111 | ExprNode | (unique, 0x10000157, 8) (unique, 0x10000211, 8), (unique, 0x10000219, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ddd64 | 56 |
| expr_113 | ExprNode | (unique, 0x1000015f, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ddd64 | 57 |
| expr_115 | ExprNode | (unique, 0x10000163, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ddd64 | 58 |
| expr_117 | ExprNode | (unique, 0x10000211, 8) (register, 0x40e0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4ddd6c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ddd70 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014f, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ddd74 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000157, 8), (const, 0x28, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ddd78 | 62 |
| expr_125 | ExprNode | (unique, 0x78c00, 4) (unique, 0x1000015f, 4), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ddd7c | 63 |
| expr_127 | ExprNode | (unique, 0x10000190, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ddd7c | 64 |
| expr_129 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ddd7c | 65 |
| expr_131 | ExprNode | (unique, 0x10000289, 8) (unique, 0x10000281, 8), (unique, 0x10000157, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ddd7c | 66 |
| expr_133 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000198, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ddd7c | 67 |
| expr_135 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000289, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ddd80 | 68 |
| expr_137 | ExprNode | (unique, 0x10000219, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4ddd88 | 69 |
| expr_139 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ddd88 | 70 |
| expr_141 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000163, 8), (const, 0x20, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ddd88 | 71 |
| expr_143 | ExprNode | (unique, 0x10000239, 8) (unique, 0xbe00, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ddd90 | 72 |
| expr_145 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006f, 2), (const, 0x0, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x4ddd90 | 73 |
| expr_147 | ExprNode | None (ram, 0x4dde48, 1), (unique, 0x30c00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ddd90 | 74 |
| expr_149 | ExprNode | (unique, 0x1000006d, 2) (unique, 0x4a500, 2), (const, 0x5, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ddd90 | 75 |
| expr_151 | ExprNode | (unique, 0x1000006f, 2) (unique, 0x1000006d, 2), (const, 0x1, 2) | — | — |
| stmt_152 | StmtNode | load | 0x4ddd98 | 76 |
| expr_153 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000241, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4ddd98 | 77 |
| expr_155 | ExprNode | (unique, 0x1000009a, 3) (const, 0x1b1, 4), (unique, 0x10000249, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ddd98 | 78 |
| expr_157 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000163, 8), (const, 0x20, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ddd98 | 79 |
| expr_159 | ExprNode | (unique, 0x10000241, 8) (unique, 0xbe00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ddd98 | 80 |
| expr_161 | ExprNode | (unique, 0x10000249, 8) (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ddda0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000082, 1) (unique, 0x100000a0, 2), (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ddda0 | 82 |
| expr_165 | ExprNode | (unique, 0x100000a0, 2) (unique, 0x4a500, 2), (const, 0x200, 2) | — | — |
| stmt_166 | StmtNode | branch | 0x4dddac | 83 |
| expr_167 | ExprNode | None (ram, 0x4dde48, 1), (unique, 0x100000a4, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x4dddac | 84 |
| expr_169 | ExprNode | (unique, 0x100000a4, 1) (unique, 0x10000082, 1), (unique, 0x3f800, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4dddb0 | 85 |
| expr_171 | ExprNode | (unique, 0x1000009d, 3) (unique, 0x1000009a, 3), (const, 0x7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4dddb0 | 86 |
| expr_173 | ExprNode | (unique, 0x100000b1, 3) (unique, 0x1000009d, 3), (const, 0x1, 3) | — | — |
| stmt_174 | StmtNode | assignment | 0x4dddb4 | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 3), (unique, 0x100000b1, 3) | — | — |
| stmt_176 | StmtNode | branch | 0x4dddb8 | 88 |
| expr_177 | ExprNode | None (ram, 0x4dde48, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | load | 0x4dddc0 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4dddc0 | 90 |
| expr_181 | ExprNode | (unique, 0x100001c8, 8) (unique, 0x10000147, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4dddc0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (unique, 0x10000157, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4dddc0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000251, 8) (unique, 0x100001c8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4dddc0 | 93 |
| expr_187 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000259, 8) | — | — |
| stmt_188 | StmtNode | load | 0x4dddc4 | 94 |
| expr_189 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4dddc4 | 95 |
| expr_191 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000147, 8), (const, 0x12, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4dddc4 | 96 |
| expr_193 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000261, 8), (unique, 0x10000157, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4dddc4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000261, 8) (unique, 0x100001e0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4dddc4 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000269, 8) | — | — |
| stmt_198 | StmtNode | load | 0x4dddc8 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4dddc8 | 100 |
| expr_201 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000147, 8), (const, 0x14, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4dddc8 | 101 |
| expr_203 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000271, 8), (unique, 0x10000157, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4dddc8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000271, 8) (unique, 0x100001f8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4dddc8 | 103 |
| expr_207 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000279, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4dddcc | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x4dddd0 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x4dddd4 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4dddd8 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ddddc | 108 |
| expr_217 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x3e000000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ddddc | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ddde0 | 110 |
| expr_221 | ExprNode | (unique, 0x199c00, 4) (register, 0x5020, 4), (const, 0x3e000000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ddde0 | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ddde4 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 2) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ddde8 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4dddec | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4dddf0 | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4dddf4 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_234 | StmtNode | load | 0x4dddf8 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4dddfc | 118 |
| expr_237 | ExprNode | (unique, 0x199c00, 4) (register, 0x5040, 4), (const, 0x3e000000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4dddfc | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4dde00 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4dde04 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x40400000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4dde04 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4dde08 | 123 |
| expr_247 | ExprNode | (register, 0x51e0, 4) (register, 0x5000, 4), (const, 0x3e99999a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4dde0c | 124 |
| expr_249 | ExprNode | (register, 0x100, 1) (register, 0x51e0, 4), (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x4dde10 | 125 |
| expr_251 | ExprNode | None (ram, 0x4dde48, 1), (register, 0x100, 1) | — | — |
| stmt_252 | StmtNode | call | 0x4dde24 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (ram, 0x4ddb48, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_254 | StmtNode | load | 0x4dde28 | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4020, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4dde2c | 128 |
| expr_257 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4dde2c | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x51e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4dde30 | 130 |
| expr_261 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x4dde34 | 131 |
| expr_263 | ExprNode | None (ram, 0x4dde48, 1), (register, 0x100, 1) | — | — |
| stmt_264 | StmtNode | store | 0x4dde38 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | store | 0x4dde40 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000137, 8), (register, 0x4010, 2) | — | — |
| stmt_268 | StmtNode | assignment | 0x4dde40 | 134 |
| expr_269 | ExprNode | (unique, 0x10000137, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | store | 0x4dde44 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x4dde44 | 136 |
| expr_273 | ExprNode | (unique, 0x74a00, 2) (unique, 0x1000014f, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4dde44 | 137 |
| expr_275 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x2, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4dde48 | 138 |
| expr_277 | ExprNode | (unique, 0x31300, 1) (unique, 0x1000015f, 4), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x4dde48 | 139 |
| expr_279 | ExprNode | None (ram, 0x4ddd6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_280 | StmtNode | return | 0x4dde78 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | return | 0x4dde78 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | return | 0x4dde78 | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ddc88 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4ddc88 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 2 | 0x4ddc88 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4ddcc0 | (register, 0x4060, 8) = int_zext((register, 0x4010, 2)) | (register, 0x4060, 8) | (register, 0x4010, 2) | inferred |
| 4 | 0x4ddcc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4ddcc8 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 6 | 0x4ddcc8 | (unique, 0xc200, 8) = ptradd((unique, 0x100000df, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000df, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 7 | 0x4ddce4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4ddce4 | if ((unique, 0x31600, 1)) goto (ram, 0x4dde4c, 1) |  | (ram, 0x4dde4c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x4ddcec | (register, 0x108, 1) = int_equal((register, 0x4018, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4018, 1), (const, 0x1, 1) | inferred |
| 10 | 0x4ddcf0 | if ((register, 0x108, 1)) goto (ram, 0x4ddd08, 1) |  | (ram, 0x4ddd08, 1), (register, 0x108, 1) | inferred |
| 11 | 0x4ddcf4 | (unique, 0x31300, 1) = int_notequal((register, 0x4018, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4018, 1), (const, 0x0, 1) | inferred |
| 12 | 0x4ddcf4 | if ((unique, 0x31300, 1)) goto (ram, 0x4ddd24, 1) |  | (ram, 0x4ddd24, 1), (unique, 0x31300, 1) | inferred |
| 13 | 0x4ddcf8 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 14 | 0x4ddcfc | (unique, 0x8800, 8) = int_mult((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 15 | 0x4ddcfc | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4ddcfc | (unique, 0x24100, 8) = ptradd((unique, 0x100000ef, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ef, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 17 | 0x4ddd00 | (register, 0x4060, 8) = copy((const, 0x20e8, 8)) | (register, 0x4060, 8) | (const, 0x20e8, 8) | inferred |
| 18 | 0x4ddd04 | branch((ram, 0x4ddd14, 1)) |  | (ram, 0x4ddd14, 1) | inferred |
| 19 | 0x4ddd08 | (unique, 0x8800, 8) = int_mult((register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0x8800, 8) | (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4ddd08 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x4ddd08 | (unique, 0x24100, 8) = ptradd((unique, 0x100000ff, 8), (unique, 0x8800, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000ff, 8), (unique, 0x8800, 8), (const, 0x1, 8) | inferred |
| 22 | 0x4ddd0c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x20e8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x20e8, 8), (const, 0x1, 8) | inferred |
| 23 | 0x4ddd0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 24 | 0x4ddd0c | (unique, 0x10000221, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000221, 8) | (unique, 0xc000, 8) | inferred |
| 25 | 0x4ddd10 | (register, 0x4060, 8) = copy((const, 0x1fc8, 8)) | (register, 0x4060, 8) | (const, 0x1fc8, 8) | inferred |
| 26 | 0x4ddd14 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4ddd14 | (register, 0x4058, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4058, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 28 | 0x4ddd14 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 29 | 0x4ddd14 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x48f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x48f00, 4) | inferred |
| 30 | 0x4ddd18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000229, 8) | exact |
| 31 | 0x4ddd18 | (unique, 0x10000229, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000229, 8) | (unique, 0x24100, 8) | inferred |
| 32 | 0x4ddd20 | (unique, 0x2200, 1) = int_slessequal((unique, 0x48f00, 4), (register, 0x4050, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (register, 0x4050, 4) | inferred |
| 33 | 0x4ddd20 | if ((unique, 0x2200, 1)) goto (ram, 0x4dde4c, 1) |  | (ram, 0x4dde4c, 1), (unique, 0x2200, 1) | inferred |
| 34 | 0x4ddd24 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 35 | 0x4ddd24 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x48f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x4ddd38 | (register, 0x40c8, 8) = int_sext((register, 0x4050, 4)) | (register, 0x40c8, 8) | (register, 0x4050, 4) | inferred |
| 37 | 0x4ddd3c | (unique, 0x78c00, 4) = (register, 0x4058, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0xffffffff, 4) | exact |
| 38 | 0x4ddd40 | (unique, 0x10000117, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 39 | 0x4ddd40 | (unique, 0x24100, 8) = ptradd((unique, 0x10000117, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000117, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 40 | 0x4ddd44 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 41 | 0x4ddd44 | (unique, 0xb900, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xb900, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4ddd44 | (unique, 0x22800, 8) = (register, 0x40c8, 8) + (unique, 0xb900, 8) | (unique, 0x22800, 8) | (register, 0x40c8, 8), (unique, 0xb900, 8) | exact |
| 43 | 0x4ddd48 | (register, 0x4038, 3) = int_zext((register, 0x4038, 1)) | (register, 0x4038, 3) | (register, 0x4038, 1) | inferred |
| 44 | 0x4ddd48 | (unique, 0x24300, 3) = int_and((register, 0x4038, 3), (const, 0x1, 3)) | (unique, 0x24300, 3) | (register, 0x4038, 3), (const, 0x1, 3) | inferred |
| 45 | 0x4ddd4c | (unique, 0x3f800, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x3f800, 1) | (register, 0x4030, 1) | inferred |
| 46 | 0x4ddd50 | (register, 0x40e0, 8) = int_mult((unique, 0x22800, 8), (const, 0x8, 8)) | (register, 0x40e0, 8) | (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 47 | 0x4ddd54 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4050, 4) | exact |
| 48 | 0x4ddd60 | (unique, 0x10000180, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4ddd60 | (unique, 0x10000231, 8) = ptradd((unique, 0x10000180, 8), (unique, 0x22800, 8), (const, 0x8, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000180, 8), (unique, 0x22800, 8), (const, 0x8, 8) | inferred |
| 50 | 0x4ddd60 | (unique, 0x24100, 8) = cast((unique, 0x10000231, 8)) | (unique, 0x24100, 8) | (unique, 0x10000231, 8) | inferred |
| 51 | 0x4ddd64 | (unique, 0x1000016b, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x1000016b, 1) | (register, 0x4028, 1) | inferred |
| 52 | 0x4ddd64 | if ((unique, 0x1000016b, 1)) goto (ram, 0x4ddd94, 1) |  | (ram, 0x4ddd94, 1), (unique, 0x1000016b, 1) | inferred |
| 53 | 0x4ddd64 | (unique, 0x10000147, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000147, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 54 | 0x4ddd64 | (unique, 0x1000014f, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (unique, 0x1000014f, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x4ddd64 | (unique, 0x10000157, 8) = phi((unique, 0x10000211, 8), (unique, 0x10000219, 8)) | (unique, 0x10000157, 8) | (unique, 0x10000211, 8), (unique, 0x10000219, 8) | inferred |
| 56 | 0x4ddd64 | (unique, 0x1000015f, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (unique, 0x1000015f, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 57 | 0x4ddd64 | (unique, 0x10000163, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (unique, 0x10000163, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 58 | 0x4ddd64 | (unique, 0x10000211, 8) = copy((register, 0x40e0, 8)) | (unique, 0x10000211, 8) | (register, 0x40e0, 8) | inferred |
| 59 | 0x4ddd6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 60 | 0x4ddd70 | (unique, 0x23700, 8) = (unique, 0x1000014f, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x1000014f, 8), (const, 0x1, 8) | exact |
| 61 | 0x4ddd74 | (unique, 0x23700, 8) = (unique, 0x10000157, 8) + (const, 0x28, 8) | (unique, 0x23700, 8) | (unique, 0x10000157, 8), (const, 0x28, 8) | exact |
| 62 | 0x4ddd78 | (unique, 0x78c00, 4) = (unique, 0x1000015f, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x1000015f, 4), (const, 0xffffffff, 4) | exact |
| 63 | 0x4ddd7c | (unique, 0x10000190, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8)) | (unique, 0x10000190, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x28, 8) | inferred |
| 64 | 0x4ddd7c | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4ddd7c | (unique, 0x10000289, 8) = (unique, 0x10000281, 8) + (unique, 0x10000157, 8) | (unique, 0x10000289, 8) | (unique, 0x10000281, 8), (unique, 0x10000157, 8) | exact |
| 66 | 0x4ddd7c | (unique, 0x10000281, 8) = cast((unique, 0x10000198, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000198, 8) | inferred |
| 67 | 0x4ddd7c | (unique, 0x24100, 8) = cast((unique, 0x10000289, 8)) | (unique, 0x24100, 8) | (unique, 0x10000289, 8) | inferred |
| 68 | 0x4ddd80 | (unique, 0x10000219, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000219, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x4ddd88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 70 | 0x4ddd88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000163, 8), (const, 0x20, 8) | inferred |
| 71 | 0x4ddd88 | (unique, 0x10000239, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000239, 8) | (unique, 0xbe00, 8) | inferred |
| 72 | 0x4ddd90 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000006f, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000006f, 2), (const, 0x0, 2) | inferred |
| 73 | 0x4ddd90 | if ((unique, 0x30c00, 1)) goto (ram, 0x4dde48, 1) |  | (ram, 0x4dde48, 1), (unique, 0x30c00, 1) | inferred |
| 74 | 0x4ddd90 | (unique, 0x1000006d, 2) = int_right((unique, 0x4a500, 2), (const, 0x5, 4)) | (unique, 0x1000006d, 2) | (unique, 0x4a500, 2), (const, 0x5, 4) | inferred |
| 75 | 0x4ddd90 | (unique, 0x1000006f, 2) = int_and((unique, 0x1000006d, 2), (const, 0x1, 2)) | (unique, 0x1000006f, 2) | (unique, 0x1000006d, 2), (const, 0x1, 2) | inferred |
| 76 | 0x4ddd98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000241, 8) | exact |
| 77 | 0x4ddd98 | (unique, 0x1000009a, 3) = *((const, 0x1b1, 4)) | (unique, 0x1000009a, 3) | (const, 0x1b1, 4), (unique, 0x10000249, 8) | exact |
| 78 | 0x4ddd98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000163, 8), (const, 0x20, 8) | inferred |
| 79 | 0x4ddd98 | (unique, 0x10000241, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000241, 8) | (unique, 0xbe00, 8) | inferred |
| 80 | 0x4ddd98 | (unique, 0x10000249, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000249, 8) | (unique, 0xbe00, 8) | inferred |
| 81 | 0x4ddda0 | (unique, 0x10000082, 1) = int_equal((unique, 0x100000a0, 2), (const, 0x0, 2)) | (unique, 0x10000082, 1) | (unique, 0x100000a0, 2), (const, 0x0, 2) | inferred |
| 82 | 0x4ddda0 | (unique, 0x100000a0, 2) = int_and((unique, 0x4a500, 2), (const, 0x200, 2)) | (unique, 0x100000a0, 2) | (unique, 0x4a500, 2), (const, 0x200, 2) | inferred |
| 83 | 0x4dddac | if ((unique, 0x100000a4, 1)) goto (ram, 0x4dde48, 1) |  | (ram, 0x4dde48, 1), (unique, 0x100000a4, 1) | inferred |
| 84 | 0x4dddac | (unique, 0x100000a4, 1) = bool_or((unique, 0x10000082, 1), (unique, 0x3f800, 1)) | (unique, 0x100000a4, 1) | (unique, 0x10000082, 1), (unique, 0x3f800, 1) | inferred |
| 85 | 0x4dddb0 | (unique, 0x1000009d, 3) = int_right((unique, 0x1000009a, 3), (const, 0x7, 4)) | (unique, 0x1000009d, 3) | (unique, 0x1000009a, 3), (const, 0x7, 4) | inferred |
| 86 | 0x4dddb0 | (unique, 0x100000b1, 3) = int_and((unique, 0x1000009d, 3), (const, 0x1, 3)) | (unique, 0x100000b1, 3) | (unique, 0x1000009d, 3), (const, 0x1, 3) | inferred |
| 87 | 0x4dddb4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 3), (unique, 0x100000b1, 3)) | (register, 0x108, 1) | (unique, 0x24300, 3), (unique, 0x100000b1, 3) | inferred |
| 88 | 0x4dddb8 | if ((register, 0x108, 1)) goto (ram, 0x4dde48, 1) |  | (ram, 0x4dde48, 1), (register, 0x108, 1) | inferred |
| 89 | 0x4dddc0 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 90 | 0x4dddc0 | (unique, 0x100001c8, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x10, 8)) | (unique, 0x100001c8, 8) | (unique, 0x10000147, 8), (const, 0x10, 8) | inferred |
| 91 | 0x4dddc0 | (unique, 0x10000259, 8) = (unique, 0x10000251, 8) + (unique, 0x10000157, 8) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (unique, 0x10000157, 8) | exact |
| 92 | 0x4dddc0 | (unique, 0x10000251, 8) = cast((unique, 0x100001c8, 8)) | (unique, 0x10000251, 8) | (unique, 0x100001c8, 8) | inferred |
| 93 | 0x4dddc0 | (unique, 0xbe00, 8) = cast((unique, 0x10000259, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000259, 8) | inferred |
| 94 | 0x4dddc4 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 95 | 0x4dddc4 | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x12, 8)) | (unique, 0x100001e0, 8) | (unique, 0x10000147, 8), (const, 0x12, 8) | inferred |
| 96 | 0x4dddc4 | (unique, 0x10000269, 8) = (unique, 0x10000261, 8) + (unique, 0x10000157, 8) | (unique, 0x10000269, 8) | (unique, 0x10000261, 8), (unique, 0x10000157, 8) | exact |
| 97 | 0x4dddc4 | (unique, 0x10000261, 8) = cast((unique, 0x100001e0, 8)) | (unique, 0x10000261, 8) | (unique, 0x100001e0, 8) | inferred |
| 98 | 0x4dddc4 | (unique, 0xbe00, 8) = cast((unique, 0x10000269, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000269, 8) | inferred |
| 99 | 0x4dddc8 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x4dddc8 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x14, 8)) | (unique, 0x100001f8, 8) | (unique, 0x10000147, 8), (const, 0x14, 8) | inferred |
| 101 | 0x4dddc8 | (unique, 0x10000279, 8) = (unique, 0x10000271, 8) + (unique, 0x10000157, 8) | (unique, 0x10000279, 8) | (unique, 0x10000271, 8), (unique, 0x10000157, 8) | exact |
| 102 | 0x4dddc8 | (unique, 0x10000271, 8) = cast((unique, 0x100001f8, 8)) | (unique, 0x10000271, 8) | (unique, 0x100001f8, 8) | inferred |
| 103 | 0x4dddc8 | (unique, 0xbe00, 8) = cast((unique, 0x10000279, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000279, 8) | inferred |
| 104 | 0x4dddcc | (register, 0x5000, 4) = int_sext((register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5000, 2) | inferred |
| 105 | 0x4dddd0 | (register, 0x5020, 4) = int_sext((register, 0x5020, 2)) | (register, 0x5020, 4) | (register, 0x5020, 2) | inferred |
| 106 | 0x4dddd4 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 107 | 0x4dddd8 | (register, 0x5020, 4) = int2float((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 108 | 0x4ddddc | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x3e000000, 4) | inferred |
| 109 | 0x4ddddc | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x4ddde0 | (unique, 0x199c00, 4) = float_mult((register, 0x5020, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5020, 4), (const, 0x3e000000, 4) | inferred |
| 111 | 0x4ddde0 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 112 | 0x4ddde4 | (register, 0x5040, 4) = int_sext((register, 0x5040, 2)) | (register, 0x5040, 4) | (register, 0x5040, 2) | inferred |
| 113 | 0x4ddde8 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 114 | 0x4dddec | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 115 | 0x4dddf0 | (register, 0x5040, 4) = int2float((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 116 | 0x4dddf4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 117 | 0x4dddf8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 118 | 0x4dddfc | (unique, 0x199c00, 4) = float_mult((register, 0x5040, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x5040, 4), (const, 0x3e000000, 4) | inferred |
| 119 | 0x4dddfc | (register, 0x5040, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 120 | 0x4dde00 | (register, 0x5040, 4) = float_abs((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 121 | 0x4dde04 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x40400000, 4) | inferred |
| 122 | 0x4dde04 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x4dde08 | (register, 0x51e0, 4) = float_mult((register, 0x5000, 4), (const, 0x3e99999a, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (const, 0x3e99999a, 4) | inferred |
| 124 | 0x4dde0c | (register, 0x100, 1) = float_less((register, 0x51e0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x51e0, 4), (register, 0x5020, 4) | inferred |
| 125 | 0x4dde10 | if ((register, 0x100, 1)) goto (ram, 0x4dde48, 1) |  | (ram, 0x4dde48, 1), (register, 0x100, 1) | inferred |
| 126 | 0x4dde24 | (register, 0x5000, 4) = (ram, 0x4ddb48, 8)((register, 0x4000, 8), (unique, 0x10000163, 8), (VARIABLE, 0x0, 12)) | (register, 0x5000, 4) | (ram, 0x4ddb48, 8), (register, 0x4000, 8), (unique, 0x10000163, 8),... | inferred |
| 127 | 0x4dde28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4020, 8) | exact |
| 128 | 0x4dde2c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3e4ccccd, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3e4ccccd, 4) | inferred |
| 129 | 0x4dde2c | (register, 0x5000, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 130 | 0x4dde30 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 131 | 0x4dde34 | if ((register, 0x100, 1)) goto (ram, 0x4dde48, 1) |  | (ram, 0x4dde48, 1), (register, 0x100, 1) | inferred |
| 132 | 0x4dde38 | *((register, 0x4020, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (register, 0x5000, 4) | exact |
| 133 | 0x4dde40 | *((unique, 0x10000137, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0x10000137, 8), (register, 0x4010, 2) | exact |
| 134 | 0x4dde40 | (unique, 0x10000137, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 135 | 0x4dde44 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 136 | 0x4dde44 | (unique, 0x74a00, 2) = subpiece((unique, 0x1000014f, 8), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x1000014f, 8), (const, 0x0, 4) | inferred |
| 137 | 0x4dde44 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x2, 8) | inferred |
| 138 | 0x4dde48 | (unique, 0x31300, 1) = int_equal((unique, 0x1000015f, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x1000015f, 4), (const, 0x0, 4) | inferred |
| 139 | 0x4dde48 | if ((unique, 0x31300, 1)) goto (ram, 0x4ddd6c, 1) |  | (ram, 0x4ddd6c, 1), (unique, 0x31300, 1) | inferred |
| 140 | 0x4dde78 | return  |  | (const, 0x0, 8) | inferred |
| 141 | 0x4dde78 | return  |  | (const, 0x0, 8) | inferred |
| 142 | 0x4dde78 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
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
| 0 | bIgnoreInteriors | bool | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4ddc88\n0x4ddce4"]
    BB1["Block 1\n0x4dde4c\n0x4dde78"]
    BB2["Block 2\n0x4ddce8\n0x4ddcf0"]
    BB3["Block 3\n0x4ddd08\n0x4ddd10"]
    BB4["Block 4\n0x4ddcf4\n0x4ddcf4"]
    BB5["Block 5\n0x4ddcf8\n0x4ddd04"]
    BB6["Block 6\n0x4ddd14\n0x4ddd20"]
    BB7["Block 7\n0x4dde4c\n0x4dde78"]
    BB8["Block 8\n0x4ddd24\n0x4ddd64"]
    BB9["Block 9\n0x4ddd64\n0x4ddd64"]
    BB10["Block 10\n0x4ddd84\n0x4ddd90"]
    BB11["Block 11\n0x4ddd94\n0x4dddac"]
    BB12["Block 12\n0x4dddb0\n0x4dddb8"]
    BB13["Block 13\n0x4dddbc\n0x4dde10"]
    BB14["Block 14\n0x4dde14\n0x4dde34"]
    BB15["Block 15\n0x4dde38\n0x4dde44"]
    BB16["Block 16\n0x4dde48\n0x4dde48"]
    BB17["Block 17\n0x4dde4c\n0x4dde78"]
    BB18["Block 18\n0x4ddd6c\n0x4ddd80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB17
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ddc88 | 0x4ddce4 | 0 | 2 |
| 1 | 0x4dde4c | 0x4dde78 | 1 | 0 |
| 2 | 0x4ddce8 | 0x4ddcf0 | 1 | 2 |
| 3 | 0x4ddd08 | 0x4ddd10 | 1 | 1 |
| 4 | 0x4ddcf4 | 0x4ddcf4 | 1 | 2 |
| 5 | 0x4ddcf8 | 0x4ddd04 | 1 | 1 |
| 6 | 0x4ddd14 | 0x4ddd20 | 2 | 2 |
| 7 | 0x4dde4c | 0x4dde78 | 1 | 0 |
| 8 | 0x4ddd24 | 0x4ddd64 | 2 | 1 |
| 9 | 0x4ddd64 | 0x4ddd64 | 2 | 2 |
| 10 | 0x4ddd84 | 0x4ddd90 | 1 | 2 |
| 11 | 0x4ddd94 | 0x4dddac | 2 | 2 |
| 12 | 0x4dddb0 | 0x4dddb8 | 1 | 2 |
| 13 | 0x4dddbc | 0x4dde10 | 1 | 2 |
| 14 | 0x4dde14 | 0x4dde34 | 1 | 2 |
| 15 | 0x4dde38 | 0x4dde44 | 1 | 1 |
| 16 | 0x4dde48 | 0x4dde48 | 6 | 2 |
| 17 | 0x4dde4c | 0x4dde78 | 1 | 0 |
| 18 | 0x4ddd6c | 0x4ddd80 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4ddc88\n0x4ddce7"]
    BB1["Block 1\n0x4ddce8\n0x4ddcf3"]
    BB2["Block 2\n0x4ddcf4\n0x4ddcf7"]
    BB3["Block 3\n0x4ddcf8\n0x4ddd07"]
    BB4["Block 4\n0x4ddd08\n0x4ddd13"]
    BB5["Block 5\n0x4ddd14\n0x4ddd23"]
    BB6["Block 6\n0x4ddd24\n0x4ddd67"]
    BB7["Block 7\n0x4ddd68\n0x4ddd6b"]
    BB8["Block 8\n0x4ddd6c\n0x4ddd83"]
    BB9["Block 9\n0x4ddd84\n0x4ddd93"]
    BB10["Block 10\n0x4ddd94\n0x4dddaf"]
    BB11["Block 11\n0x4dddb0\n0x4dddbb"]
    BB12["Block 12\n0x4dddbc\n0x4dde13"]
    BB13["Block 13\n0x4dde14\n0x4dde37"]
    BB14["Block 14\n0x4dde38\n0x4dde47"]
    BB15["Block 15\n0x4dde48\n0x4dde4b"]
    BB16["Block 16\n0x4dde4c\n0x4dde7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB8
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ddc88 | 0x4ddce7 | 24 |
| 1 | 0x4ddce8 | 0x4ddcf3 | 3 |
| 2 | 0x4ddcf4 | 0x4ddcf7 | 1 |
| 3 | 0x4ddcf8 | 0x4ddd07 | 4 |
| 4 | 0x4ddd08 | 0x4ddd13 | 3 |
| 5 | 0x4ddd14 | 0x4ddd23 | 4 |
| 6 | 0x4ddd24 | 0x4ddd67 | 17 |
| 7 | 0x4ddd68 | 0x4ddd6b | 1 |
| 8 | 0x4ddd6c | 0x4ddd83 | 6 |
| 9 | 0x4ddd84 | 0x4ddd93 | 4 |
| 10 | 0x4ddd94 | 0x4dddaf | 7 |
| 11 | 0x4dddb0 | 0x4dddbb | 3 |
| 12 | 0x4dddbc | 0x4dde13 | 22 |
| 13 | 0x4dde14 | 0x4dde37 | 9 |
| 14 | 0x4dde38 | 0x4dde47 | 4 |
| 15 | 0x4dde48 | 0x4dde4b | 1 |
| 16 | 0x4dde4c | 0x4dde7b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 2 | 6 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 9 | 16 |
| 0 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNodeFound | CNodeAddress * |
| parameter | SearchCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Region | typedef UInt16 word |
| parameter | pClosestDist | float * |
| parameter | GraphType | typedef UInt8 uchar |
| parameter | bIgnoreAlreadyFound | bool |
| parameter | bIgnoreSwitchedOff | bool |
| parameter | bIgnoreInteriors | bool |
| parameter | bBoatNodes | bool |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ddb48, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (unique, 0x10000137, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindNodeClosestInRegion["FindNodeClosestInRegion"]
    FindNodeClosestToCoors_caller["FindNodeClosestToCoors"]
    FindNodeClosestToCoors_caller --> FindNodeClosestInRegion
    CalcDistToAnyConnectingLinks_callee["CalcDistToAnyConnectingLinks"]
    FindNodeClosestInRegion -->|"call"| CalcDistToAnyConnectingLinks_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNodeClosestToCoors` | `CPathFind` | `0x4dc270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CalcDistToAnyConnectingLinks` | `CPathFind` | `0x4ddb48` | `0x4dde24` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872260` | — | — | INDIRECTION | No | Yes |
| `0x8b6a18` | — | — | DATA | No | Yes |
| `0x4dc39c` | CPathFind::FindNodeClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc47c` | CPathFind::FindNodeClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc504` | CPathFind::FindNodeClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc574` | CPathFind::FindNodeClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc5ec` | CPathFind::FindNodeClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc69c` | CPathFind::FindNodeClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc6d0` | CPathFind::FindNodeClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc704` | CPathFind::FindNodeClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc738` | CPathFind::FindNodeClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc76c` | CPathFind::FindNodeClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc7a0` | CPathFind::FindNodeClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc7d4` | CPathFind::FindNodeClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dc808` | CPathFind::FindNodeClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |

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

