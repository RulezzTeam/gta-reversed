# Function: `FindNodeClosestToCoorsFavourDirection`

> **Qualified Name:** `CPathFind::FindNodeClosestToCoorsFavourDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4de940` |
| **Signature** | `CNodeAddress FindNodeClosestToCoorsFavourDirection(CPathFind * this, CVector SearchCoors, UInt8 GraphType, float DirX, float DirY)` |
| **Return Type** | `/DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 92 |
| **Body Range** | `0x4de940` .. `0x4deaaf` |

## Function Metadata

**Comment:**

pathfind.cpp:4108
DWARF DIE: 597dd5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CNodeAddress FindNodeClosestToCoorsFavourDirection(CPathFind * this, CVector SearchCoors, UInt8 GraphType, float DirX, float DirY)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4de940
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CNodeAddress FindNodeClosestToCoorsFavourDirection(CPathFind * this, CVector SearchCoors, UInt8 GraphType, float DirX, float DirY)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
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
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: Int32 * | Int32
 * TYPE: CPathFind * | CPathFind
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: Int16 * | Int16
 */

/* pathfind.cpp:4108
   DWARF DIE: 597dd5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CNodeAddress FindNodeClosestToCoorsFavourDirection(CPathFind * this,
   CVector SearchCoors, UInt8 GraphType, float DirX, float DirY) */

CNodeAddress __thiscall
CPathFind::FindNodeClosestToCoorsFavourDirection
          (CPathFind *this,CVector SearchCoors,UInt8 GraphType,float DirX,float DirY)

{
  float fVar1;
  float fVar2;
  Int32 *pIVar3;
  Int16 *pIVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  Int32 in_w15;
  ulong in_x16;
  Int32 in_w17;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: float Length@[???]
                       Unresolved local var: Int32 Region@[???]
                       Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: Int32 StartNode@[???]
                       Unresolved local var: Int32 EndNode@[???]
                       Unresolved local var: Int32 Node@[???]
                       Unresolved local var: float DiffX@[???]
                       Unresolved local var: float DiffY@[???]
                       Unresolved local var: float ThisDist@[???]
                       Unresolved local var: CNodeAddress ClosestNode@[???] */
  fVar10 = SQRT(DirY * DirY + DirX * DirX);
  if (fVar10 == 0.0) {
    fVar9 = 1.0;
  }
  else {
    fVar9 = DirX / fVar10;
    DirY = DirY / fVar10;
  }
  fVar10 = 10000.0;
  lVar5 = 0;
  uVar6 = 0;
  uVar7 = 0xffff;
  do {
    if (this->pNodes[lVar5] != (CPathNode *)0x0) {
      if (GraphType == '\x01') {
        in_w15 = this->NumNodesCarNodes[lVar5];
        pIVar3 = this->NumNodes;
LAB_004de9d0:
        in_w17 = pIVar3[lVar5];
      }
      else if (GraphType == '\0') {
        in_w15 = 0;
        pIVar3 = this->NumNodesCarNodes;
        goto LAB_004de9d0;
      }
      if (in_w15 < in_w17) {
        uVar8 = (ulong)in_w15;
        pIVar4 = &this->pNodes[lVar5][in_w15].CoorsZ;
        do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPathNode * pNode@[???]
                       Begin: inline CVector GetCoors(CPathNode * this) */
          fVar11 = (float)(int)pIVar4[-2] * 0.125 - SearchCoors.super_RwV3d.x;
          fVar1 = (float)(int)pIVar4[-1] * 0.125 - SearchCoors.super_RwV3d.y;
          fVar2 = ABS(fVar11) + ABS(fVar1) +
                  ABS((float)(int)*pIVar4 * 0.125 - SearchCoors.super_RwV3d.z) * 3.0;
          if (fVar2 < fVar10) {
            fVar12 = SQRT(fVar1 * fVar1 + fVar11 * fVar11);
            if (fVar12 == 0.0) {
              fVar11 = 1.0;
            }
            else {
              fVar11 = fVar11 / fVar12;
              fVar1 = fVar1 / fVar12;
            }
            fVar2 = fVar2 + (fVar9 * fVar11 + fVar1 * DirY + -1.0) * -20.0;
            if (fVar2 < fVar10) {
              in_x16 = uVar8 & 0xffffffff;
              fVar10 = fVar2;
              uVar7 = uVar6;
            }
          }
          uVar8 = uVar8 + 1;
          pIVar4 = pIVar4 + 0x14;
        } while ((long)in_w17 != uVar8);
      }
    }
    lVar5 = lVar5 + 1;
    uVar6 = uVar6 + 1;
    if (lVar5 == 0x48) {
      return (CNodeAddress)(uVar7 & 0xffff | (int)in_x16 << 0x10);
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4de940` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1 | `0x4de940` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4de940` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4de940` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4de944` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 5 | `0x4de944` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 6 | `0x4de948` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4)` | Floating-point square root |
| 7 | `0x4de94c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 8 | `0x4de954` | **CBRANCH** | `` | `(ram, 0x4de964, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4de958` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point division |
| 10 | `0x4de95c` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point division |
| 11 | `0x4de960` | **BRANCH** | `` | `(ram, 0x4de968, 1)` | Unconditional jump to target address |
| 12 | `0x4de964` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 13 | `0x4de968` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4de968` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4de96c` | **COPY** | `(register, 0x5240, 4)` | `(const, 0x461c4000, 4)` | Direct copy/assignment of a value |
| 16 | `0x4de970` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x4de974` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x4de978` | **COPY** | `(register, 0x4050, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 19 | `0x4de99c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4de99c` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4de99c` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4de99c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4de99c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4de99c` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x4de99c` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (register, 0x4088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x4de9a0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x4de9a0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4de9a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000176, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4de9a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x4de9a4` | **CBRANCH** | `` | `(ram, 0x4dea90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4de9a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 32 | `0x4de9ac` | **CBRANCH** | `` | `(ram, 0x4de9c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4de9b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x4de9b0` | **CBRANCH** | `` | `(ram, 0x4de9d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4de9b8` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x4de9bc` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4de9bc` | **PTRADD** | `(register, 0x4088, 8)` | `(unique, 0x1000022e, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4de9c0` | **BRANCH** | `` | `(ram, 0x4de9d0, 1)` | Unconditional jump to target address |
| 39 | `0x4de9c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x4de9c8` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x20e8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4de9c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001ce, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x4de9cc` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x1fc8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4de9d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 44 | `0x4de9d0` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4de9d0` | **MULTIEQUAL** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000196, 8), (unique, 0x100001e6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4de9d4` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4de9d4` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4de9d8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4078, 4), (register, 0x4088, 4)` | Signed integer less-than (<) |
| 49 | `0x4de9d8` | **CBRANCH** | `` | `(ram, 0x4dea90, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4de9dc` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x4de9e0` | **INT_SEXT** | `(register, 0x4090, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x4de9e4` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4088, 4)` | Sign-extend integer to a larger bit-width |
| 53 | `0x4de9e8` | **PTRADD** | `(unique, 0x10000246, 8)` | `(register, 0x4010, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x4de9e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000246, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4de9ec` | **LOAD** | `(register, 0x5260, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 56 | `0x4de9ec` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4de9ec` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4de9ec` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x4de9ec` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x4de9ec` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4de9ec` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4010, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4de9f0` | **LOAD** | `(register, 0x5280, 2)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 63 | `0x4de9f0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4de9f4` | **LOAD** | `(register, 0x52a0, 2)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 65 | `0x4dea00` | **INT_SEXT** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x4dea04` | **INT2FLOAT** | `(unique, 0x10000068, 4)` | `(unique, 0x10000018, 4)` | P-code operation |
| 67 | `0x4dea04` | **INT_SEXT** | `(unique, 0x10000018, 4)` | `(register, 0x5260, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x4dea08` | **INT2FLOAT** | `(unique, 0x100000ba, 4)` | `(unique, 0x10000086, 4)` | P-code operation |
| 69 | `0x4dea08` | **INT_SEXT** | `(unique, 0x10000086, 4)` | `(register, 0x5280, 2)` | Sign-extend integer to a larger bit-width |
| 70 | `0x4dea0c` | **INT2FLOAT** | `(register, 0x52c0, 4)` | `(register, 0x52a0, 4)` | P-code operation |
| 71 | `0x4dea10` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000068, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 72 | `0x4dea10` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(unique, 0x199c00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 73 | `0x4dea14` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x100000ba, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 74 | `0x4dea14` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(unique, 0x199c00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 75 | `0x4dea18` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x52c0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 76 | `0x4dea18` | **FLOAT_SUB** | `(unique, 0x100000be, 4)` | `(unique, 0x199c00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 77 | `0x4dea1c` | **FLOAT_ABS** | `(register, 0x52c0, 4)` | `(register, 0x52a0, 4)` | Floating-point absolute value |
| 78 | `0x4dea20` | **FLOAT_ABS** | `(register, 0x52e0, 4)` | `(unique, 0x1000006c, 4)` | Floating-point absolute value |
| 79 | `0x4dea24` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x52e0, 4)` | Floating-point addition |
| 80 | `0x4dea28` | **FLOAT_ABS** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000be, 4)` | Floating-point absolute value |
| 81 | `0x4dea2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000c2, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 82 | `0x4dea2c` | **FLOAT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x4dea30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100000c6, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 84 | `0x4dea34` | **CBRANCH** | `` | `(ram, 0x4dea80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4dea34` | **COPY** | `(unique, 0x1000025e, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 86 | `0x4dea34` | **COPY** | `(unique, 0x1000026a, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 87 | `0x4dea38` | **FLOAT_MULT** | `(register, 0x52c0, 4)` | `(unique, 0x1000006c, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| 88 | `0x4dea3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 89 | `0x4dea3c` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x4dea40` | **FLOAT_SQRT** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4)` | Floating-point square root |
| 91 | `0x4dea44` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x52c0, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 92 | `0x4dea48` | **CBRANCH** | `` | `(ram, 0x4dea58, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4dea4c` | **FLOAT_DIV** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52c0, 4)` | Floating-point division |
| 94 | `0x4dea50` | **FLOAT_DIV** | `(unique, 0x10000070, 4)` | `(unique, 0x1000006c, 4), (register, 0x52c0, 4)` | Floating-point division |
| 95 | `0x4dea54` | **BRANCH** | `` | `(ram, 0x4dea5c, 1)` | Unconditional jump to target address |
| 96 | `0x4dea58` | **COPY** | `(register, 0x52a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 97 | `0x4dea5c` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5060, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 98 | `0x4dea5c` | **MULTIEQUAL** | `(register, 0x52a0, 4)` | `(register, 0x52a0, 4), (register, 0x52a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4dea5c` | **MULTIEQUAL** | `(unique, 0x10000148, 4)` | `(unique, 0x10000070, 4), (unique, 0x1000006c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4dea60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000148, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 101 | `0x4dea60` | **FLOAT_ADD** | `(unique, 0x10000074, 4)` | `(register, 0x52a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x4dea64` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000074, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 103 | `0x4dea68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000078, 4), (const, 0xc1a00000, 4)` | Floating-point multiplication |
| 104 | `0x4dea68` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x100000c6, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x4dea6c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000007c, 4), (register, 0x5240, 4)` | Floating-point less-than |
| 106 | `0x4dea70` | **CBRANCH** | `` | `(ram, 0x4dea80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4dea70` | **COPY** | `(unique, 0x10000262, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 108 | `0x4dea70` | **COPY** | `(unique, 0x1000026e, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 109 | `0x4dea74` | **INT_AND** | `(register, 0x4080, 8)` | `(register, 0x4090, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 110 | `0x4dea7c` | **COPY** | `(unique, 0x10000266, 4)` | `(unique, 0x1000007c, 4)` | Direct copy/assignment of a value |
| 111 | `0x4dea7c` | **COPY** | `(unique, 0x10000272, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 112 | `0x4dea80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x1, 8)` | Integer addition |
| 113 | `0x4dea80` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x4dea80` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(unique, 0x1000025e, 4), (unique, 0x10000262, 4), (unique, 0x10000266...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4dea80` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x1000026a, 4), (unique, 0x1000026e, 4), (unique, 0x10000272...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4dea84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 117 | `0x4dea88` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x14, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x4dea8c` | **CBRANCH** | `` | `(ram, 0x4de9ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4dea90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 120 | `0x4dea90` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4dea90` | **MULTIEQUAL** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4dea90` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4dea90` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4dea90` | **MULTIEQUAL** | `(register, 0x4088, 4)` | `(register, 0x4088, 4), (register, 0x4088, 4), (register, 0x4088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4dea94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x48, 8)` | Integer equality comparison (==) |
| 126 | `0x4dea98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 127 | `0x4dea9c` | **CBRANCH** | `` | `(ram, 0x4de99c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4deaa0` | **SUBPIECE** | `(register, 0x4080, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 129 | `0x4deaa4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xffff, 4)` | Bitwise AND |
| 130 | `0x4deaa8` | **INT_LEFT** | `(unique, 0x10000130, 4)` | `(register, 0x4080, 4), (const, 0x10, 8)` | Left bit shift |
| 131 | `0x4deaa8` | **INT_OR** | `(unique, 0x10000120, 4)` | `(unique, 0x24300, 4), (unique, 0x10000130, 4)` | Bitwise OR |
| 132 | `0x4deaa8` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000276, 4)` | Direct copy/assignment of a value |
| 133 | `0x4deaa8` | **CAST** | `(unique, 0x10000276, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| 134 | `0x4deaac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| GraphType | (register, 0x4008, 1) | ? | — | 97 | 103 | 6 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 426 | 429 | 3 |
| DirY | (register, 0x5080, 4) | ? | — | 300 | 660 | 360 |
| DirY | (register, 0x5080, 4) | ? | — | 36 | 660 | 624 |
| DirY | (register, 0x5080, 4) | ? | — | 0 | 660 | 660 |
| DirX | (register, 0x5060, 4) | ? | — | 5 | 31 | 26 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 331 | 630 | 299 |
| uVar8 | (register, 0x4090, 8) | ? | — | 323 | 630 | 307 |
| uVar8 | (register, 0x4090, 8) | ? | — | 141 | 630 | 489 |
| in_w17 | (unique, 0x48f00, 4) | ? | — | 124 | 927 | 803 |
| in_w17 | (register, 0x4088, 4) | ? | — | 928 | 929 | 1 |
| in_w17 | (register, 0x4088, 4) | ? | — | 135 | 928 | 793 |
| in_w17 | (register, 0x4088, 4) | ? | — | 927 | 929 | 2 |
| in_w17 | (register, 0x4088, 4) | ? | — | 929 | 929 | 0 |
| in_x16 | (register, 0x4080, 8) | ? | — | 615 | 619 | 4 |
| in_x16 | (register, 0x4080, 8) | ? | — | 617 | 619 | 2 |
| in_x16 | (register, 0x4080, 8) | ? | — | 616 | 618 | 2 |
| in_x16 | (register, 0x4080, 8) | ? | — | 616 | 618 | 2 |
| in_x16 | (register, 0x4080, 8) | ? | — | 323 | 616 | 293 |
| in_x16 | (register, 0x4080, 8) | ? | — | 619 | 619 | 0 |
| in_w15 | (unique, 0x48f00, 4) | ? | — | 413 | 921 | 508 |
| in_w15 | (register, 0x4078, 4) | ? | — | 923 | 924 | 1 |
| in_w15 | (register, 0x4078, 4) | ? | — | 135 | 923 | 788 |
| in_w15 | (register, 0x4078, 4) | ? | — | 922 | 924 | 2 |
| in_w15 | (register, 0x4078, 4) | ? | — | 921 | 922 | 1 |
| in_w15 | (register, 0x4078, 4) | ? | — | 920 | 921 | 1 |
| in_w15 | (register, 0x4078, 4) | ? | — | 924 | 924 | 0 |
| fVar12 | (register, 0x52c0, 4) | ? | — | 265 | 950 | 685 |
| fVar11 | (register, 0x52a0, 4) | ? | — | 295 | 955 | 660 |
| fVar11 | (register, 0x52a0, 4) | ? | — | 284 | 955 | 671 |
| fVar11 | (register, 0x52a0, 4) | ? | — | 955 | 956 | 1 |
| fVar11 | (register, 0x52a0, 4) | ? | — | 205 | 284 | 79 |
| fVar10 | (unique, 0x1000025e, 4) | ? | — | 906 | 1033 | 127 |
| fVar10 | (unique, 0x10000262, 4) | ? | — | 906 | 1034 | 128 |
| fVar10 | (unique, 0x10000266, 4) | ? | — | 906 | 1035 | 129 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 7 | 894 | 887 |
| fVar10 | (register, 0x5240, 4) | ? | — | 905 | 1034 | 129 |
| fVar10 | (register, 0x5240, 4) | ? | — | 904 | 909 | 5 |
| fVar10 | (register, 0x5240, 4) | ? | — | 44 | 904 | 860 |
| fVar10 | (register, 0x5240, 4) | ? | — | 904 | 909 | 5 |
| fVar10 | (register, 0x5240, 4) | ? | — | 905 | 909 | 4 |
| fVar9 | (register, 0x5060, 4) | ? | — | 295 | 899 | 604 |
| fVar9 | (register, 0x5060, 4) | ? | — | 31 | 899 | 868 |
| fVar9 | (register, 0x5060, 4) | ? | — | 899 | 900 | 1 |
| pIVar3 | (unique, 0x10000196, 8) | ? | — | 1008 | 1027 | 19 |
| pIVar3 | (unique, 0x100001e6, 8) | ? | — | 1018 | 1027 | 9 |
| pIVar3 | (unique, 0x1000022e, 8) | ? | — | 1027 | 1032 | 5 |
| fVar2 | (unique, 0x1000007c, 4) | ? | — | 308 | 1035 | 727 |
| fVar2 | (unique, 0x100000c6, 4) | ? | — | 243 | 946 | 703 |
| fVar1 | (unique, 0x1000006c, 4) | ? | — | 211 | 983 | 772 |
| fVar1 | (unique, 0x10000070, 4) | ? | — | 289 | 983 | 694 |
| fVar1 | (unique, 0x10000148, 4) | ? | — | 300 | 983 | 683 |
| this | (register, 0x4000, 8) | ? | — | 1004 | 1018 | 14 |
| uVar7 | (unique, 0x1000026a, 4) | ? | — | 916 | 1036 | 120 |
| uVar7 | (unique, 0x1000026e, 4) | ? | — | 916 | 1037 | 121 |
| uVar7 | (unique, 0x10000272, 4) | ? | — | 916 | 1038 | 122 |
| uVar7 | (register, 0x4050, 4) | ? | — | 915 | 1037 | 122 |
| uVar7 | (register, 0x4050, 4) | ? | — | 914 | 918 | 4 |
| uVar7 | (register, 0x4050, 4) | ? | — | 913 | 914 | 1 |
| uVar7 | (register, 0x4050, 4) | ? | — | 381 | 918 | 537 |
| uVar7 | (register, 0x4050, 4) | ? | — | 915 | 918 | 3 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 373 | 911 | 538 |
| uVar6 | (register, 0x4048, 4) | ? | — | 373 | 1038 | 665 |
| uVar6 | (register, 0x4048, 4) | ? | — | 910 | 911 | 1 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 356 | 590 | 234 |
| lVar5 | (register, 0x4040, 8) | ? | — | 356 | 1032 | 676 |
| lVar5 | (register, 0x4040, 8) | ? | — | 49 | 590 | 541 |
| pIVar4 | (unique, 0x23700, 8) | ? | — | 588 | 1031 | 443 |
| pIVar4 | (unique, 0x23700, 8) | ? | — | 588 | 1022 | 434 |
| pIVar4 | (register, 0x4010, 8) | ? | — | 163 | 1022 | 859 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| GraphType | typedef UInt8 uchar | 1 |
| SearchCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| DirY | float | 3 |
| DirX | float | 1 |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| DirY | (register, 0x5080, 4) | 0x4de968 | FLOAT_MULT@0x4dea60 |
| uVar8 | (register, 0x4090, 8) | 0x4de9ec | INT_AND@0x4dea74, INT_ADD@0x4dea80 |
| in_w17 | (register, 0x4088, 4) | 0x4dea90 | MULTIEQUAL@0x4de99c |
| in_w17 | (register, 0x4088, 4) | 0x4de9d4 | INT_SLESS@0x4de9d8, INT_SEXT@0x4de9e4, MULTIEQUAL@0x4dea90, MULTIEQUAL@0x4dea90 |
| in_w17 | (register, 0x4088, 4) | 0x4de99c | MULTIEQUAL@0x4de9d4, MULTIEQUAL@0x4dea90 |
| in_x16 | (register, 0x4080, 8) | 0x4dea90 | MULTIEQUAL@0x4de99c, SUBPIECE@0x4deaa0 |
| in_x16 | (register, 0x4080, 8) | 0x4de99c | MULTIEQUAL@0x4de9ec, MULTIEQUAL@0x4dea90, MULTIEQUAL@0x4dea90 |
| in_x16 | (register, 0x4080, 8) | 0x4dea80 | MULTIEQUAL@0x4de9ec, MULTIEQUAL@0x4dea90 |
| in_x16 | (register, 0x4080, 8) | 0x4de9ec | MULTIEQUAL@0x4dea80, MULTIEQUAL@0x4dea80 |
| in_w15 | (register, 0x4078, 4) | 0x4dea90 | MULTIEQUAL@0x4de99c |
| in_w15 | (register, 0x4078, 4) | 0x4de9d4 | INT_SLESS@0x4de9d8, INT_SEXT@0x4de9dc, INT_SEXT@0x4de9e0, MULTIEQUAL@0x4dea90, MULTIEQU... |
| in_w15 | (register, 0x4078, 4) | 0x4de99c | MULTIEQUAL@0x4de9d4, MULTIEQUAL@0x4dea90 |
| in_w15 | (register, 0x4078, 4) | 0x4de9d0 | MULTIEQUAL@0x4de9d4 |
| fVar11 | (register, 0x52a0, 4) | 0x4dea5c | FLOAT_MULT@0x4dea5c |
| fVar10 | (register, 0x5240, 4) | 0x4de9ec | FLOAT_LESS@0x4dea30, COPY@0x4dea34, FLOAT_LESS@0x4dea6c, COPY@0x4dea70 |
| fVar10 | (register, 0x5240, 4) | 0x4de99c | MULTIEQUAL@0x4de9ec, MULTIEQUAL@0x4dea90, MULTIEQUAL@0x4dea90 |
| fVar10 | (register, 0x5240, 4) | 0x4dea90 | MULTIEQUAL@0x4de99c |
| fVar10 | (register, 0x5240, 4) | 0x4dea80 | MULTIEQUAL@0x4de9ec, MULTIEQUAL@0x4dea90 |
| fVar9 | (register, 0x5060, 4) | 0x4de968 | FLOAT_MULT@0x4dea5c |
| pIVar3 | (unique, 0x1000022e, 8) | 0x4de9d0 | PTRADD@0x4de9bc |
| fVar1 | (unique, 0x10000148, 4) | 0x4dea5c | FLOAT_MULT@0x4dea60 |
| uVar7 | (register, 0x4050, 4) | 0x4de9ec | COPY@0x4dea34, COPY@0x4dea70 |
| uVar7 | (register, 0x4050, 4) | 0x4de99c | MULTIEQUAL@0x4de9ec, MULTIEQUAL@0x4dea90, MULTIEQUAL@0x4dea90 |
| uVar7 | (register, 0x4050, 4) | 0x4dea90 | MULTIEQUAL@0x4de99c, INT_AND@0x4deaa4 |
| uVar7 | (register, 0x4050, 4) | 0x4dea80 | MULTIEQUAL@0x4de9ec, MULTIEQUAL@0x4dea90 |
| uVar6 | (register, 0x4048, 4) | 0x4de99c | COPY@0x4dea7c, INT_ADD@0x4dea98 |
| lVar5 | (register, 0x4040, 8) | 0x4de99c | PTRADD@0x4de9a0, PTRADD@0x4de9c8, PTRADD@0x4de9bc, INT_ADD@0x4dea90 |
| pIVar4 | (register, 0x4010, 8) | 0x4de9ec | PTRADD@0x4de9ec, PTRADD@0x4de9f0, LOAD@0x4de9f4, PTRADD@0x4dea88 |

### SSA Def-Use Graph

Nodes: 70 | Edges: 191

## Decompiler AST

Nodes: 292 | Edges: 291

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4de940 | — |
| block_1 | BlockNode | B1 | 0x4de964 | — |
| block_2 | BlockNode | B2 | 0x4de958 | — |
| block_3 | BlockNode | B3 | 0x4de968 | — |
| block_4 | BlockNode | B4 | 0x4de99c | — |
| block_5 | BlockNode | B5 | 0x4de9a8 | — |
| block_6 | BlockNode | B6 | 0x4de9c4 | — |
| block_7 | BlockNode | B7 | 0x4de9b0 | — |
| block_8 | BlockNode | B8 | 0x4de9b4 | — |
| block_9 | BlockNode | B9 | 0x4de9d0 | — |
| block_10 | BlockNode | B10 | 0x4de9d4 | — |
| block_11 | BlockNode | B11 | 0x4de9dc | — |
| block_12 | BlockNode | B12 | 0x4de9ec | — |
| block_13 | BlockNode | B13 | 0x4dea38 | — |
| block_14 | BlockNode | B14 | 0x4dea58 | — |
| block_15 | BlockNode | B15 | 0x4dea4c | — |
| block_16 | BlockNode | B16 | 0x4dea5c | — |
| block_17 | BlockNode | B17 | 0x4dea74 | — |
| block_18 | BlockNode | B18 | 0x4dea80 | — |
| block_19 | BlockNode | B19 | 0x4dea90 | — |
| block_20 | BlockNode | B20 | 0x4deaa0 | — |
| stmt_0 | StmtNode | assignment | 0x4de940 | 0 |
| expr_1 | ExprNode | (register, 0x50a0, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4de940 | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4de940 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4de940 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4de944 | 4 |
| expr_9 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4de944 | 5 |
| expr_11 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4de948 | 6 |
| expr_13 | ExprNode | (register, 0x50c0, 4) (register, 0x50a0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4de94c | 7 |
| expr_15 | ExprNode | (register, 0x101, 1) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4de954 | 8 |
| expr_17 | ExprNode | None (ram, 0x4de964, 1), (register, 0x101, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4de958 | 9 |
| expr_19 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4de95c | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4de960 | 11 |
| expr_23 | ExprNode | None (ram, 0x4de968, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4de964 | 12 |
| expr_25 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4de968 | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4de968 | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4de96c | 15 |
| expr_31 | ExprNode | (register, 0x5240, 4) (const, 0x461c4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4de970 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4de974 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4de978 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 4) (const, 0xffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4de99c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4de99c | 20 |
| expr_41 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (register, 0x4080, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4de99c | 21 |
| expr_43 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4de99c | 22 |
| expr_45 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4de99c | 23 |
| expr_47 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4de99c | 24 |
| expr_49 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (register, 0x4078, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4de99c | 25 |
| expr_51 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 4), (register, 0x4088, 4) | — | — |
| stmt_52 | StmtNode | load | 0x4de9a0 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4de9a0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000176, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4de9a0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000176, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x4de9a4 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4de9a4 | 30 |
| expr_61 | ExprNode | None (ram, 0x4dea90, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4de9a8 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x1, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x4de9ac | 32 |
| expr_65 | ExprNode | None (ram, 0x4de9c4, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x4de9b0 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x4de9b0 | 34 |
| expr_69 | ExprNode | None (ram, 0x4de9d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4de9b8 | 35 |
| expr_71 | ExprNode | (register, 0x4078, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4de9bc | 36 |
| expr_73 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4de9bc | 37 |
| expr_75 | ExprNode | (register, 0x4088, 8) (unique, 0x1000022e, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_76 | StmtNode | branch | 0x4de9c0 | 38 |
| expr_77 | ExprNode | None (ram, 0x4de9d0, 1) | — | — |
| stmt_78 | StmtNode | load | 0x4de9c8 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4de9c8 | 40 |
| expr_81 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x20e8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4de9c8 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ce, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_84 | StmtNode | assignment | 0x4de9cc | 42 |
| expr_85 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x1fc8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4de9d0 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4de9d0 | 44 |
| expr_89 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (unique, 0x48f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4de9d0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x10000196, 8), (unique, 0x100001e6, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4de9d4 | 46 |
| expr_93 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (register, 0x4078, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4de9d4 | 47 |
| expr_95 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 4), (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4de9d8 | 48 |
| expr_97 | ExprNode | (unique, 0x2200, 1) (register, 0x4078, 4), (register, 0x4088, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4de9d8 | 49 |
| expr_99 | ExprNode | None (ram, 0x4dea90, 1), (unique, 0x2200, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4de9dc | 50 |
| expr_101 | ExprNode | (unique, 0x6db00, 8) (register, 0x4078, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4de9e0 | 51 |
| expr_103 | ExprNode | (register, 0x4090, 8) (register, 0x4078, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4de9e4 | 52 |
| expr_105 | ExprNode | (register, 0x4008, 8) (register, 0x4088, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4de9e8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000246, 8) (register, 0x4010, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_108 | StmtNode | assignment | 0x4de9e8 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000246, 8), (const, 0x14, 8) | — | — |
| stmt_110 | StmtNode | load | 0x4de9ec | 55 |
| expr_111 | ExprNode | (register, 0x5260, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4de9ec | 56 |
| expr_113 | ExprNode | (register, 0x4010, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4de9ec | 57 |
| expr_115 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (register, 0x4080, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4de9ec | 58 |
| expr_117 | ExprNode | (register, 0x4090, 8) (register, 0x4090, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4de9ec | 59 |
| expr_119 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4de9ec | 60 |
| expr_121 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4de9ec | 61 |
| expr_123 | ExprNode | (unique, 0xcb00, 8) (register, 0x4010, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_124 | StmtNode | load | 0x4de9f0 | 62 |
| expr_125 | ExprNode | (register, 0x5280, 2) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4de9f0 | 63 |
| expr_127 | ExprNode | (unique, 0xcb00, 8) (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_128 | StmtNode | load | 0x4de9f4 | 64 |
| expr_129 | ExprNode | (register, 0x52a0, 2) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4dea00 | 65 |
| expr_131 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x4dea04 | 66 |
| expr_133 | ExprNode | (unique, 0x10000068, 4) (unique, 0x10000018, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4dea04 | 67 |
| expr_135 | ExprNode | (unique, 0x10000018, 4) (register, 0x5260, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x4dea08 | 68 |
| expr_137 | ExprNode | (unique, 0x100000ba, 4) (unique, 0x10000086, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4dea08 | 69 |
| expr_139 | ExprNode | (unique, 0x10000086, 4) (register, 0x5280, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x4dea0c | 70 |
| expr_141 | ExprNode | (register, 0x52c0, 4) (register, 0x52a0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4dea10 | 71 |
| expr_143 | ExprNode | (unique, 0x199c00, 4) (unique, 0x10000068, 4), (const, 0x3e000000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4dea10 | 72 |
| expr_145 | ExprNode | (register, 0x52a0, 4) (unique, 0x199c00, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4dea14 | 73 |
| expr_147 | ExprNode | (unique, 0x199c00, 4) (unique, 0x100000ba, 4), (const, 0x3e000000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4dea14 | 74 |
| expr_149 | ExprNode | (unique, 0x1000006c, 4) (unique, 0x199c00, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4dea18 | 75 |
| expr_151 | ExprNode | (unique, 0x199c00, 4) (register, 0x52c0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4dea18 | 76 |
| expr_153 | ExprNode | (unique, 0x100000be, 4) (unique, 0x199c00, 4), (register, 0x5040, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4dea1c | 77 |
| expr_155 | ExprNode | (register, 0x52c0, 4) (register, 0x52a0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4dea20 | 78 |
| expr_157 | ExprNode | (register, 0x52e0, 4) (unique, 0x1000006c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4dea24 | 79 |
| expr_159 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x52e0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4dea28 | 80 |
| expr_161 | ExprNode | (unique, 0x100000c2, 4) (unique, 0x100000be, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4dea2c | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000c2, 4), (const, 0x40400000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4dea2c | 82 |
| expr_165 | ExprNode | (unique, 0x100000c6, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4dea30 | 83 |
| expr_167 | ExprNode | (register, 0x100, 1) (unique, 0x100000c6, 4), (register, 0x5240, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x4dea34 | 84 |
| expr_169 | ExprNode | None (ram, 0x4dea80, 1), (register, 0x100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4dea34 | 85 |
| expr_171 | ExprNode | (unique, 0x1000025e, 4) (register, 0x5240, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4dea34 | 86 |
| expr_173 | ExprNode | (unique, 0x1000026a, 4) (register, 0x4050, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4dea38 | 87 |
| expr_175 | ExprNode | (register, 0x52c0, 4) (unique, 0x1000006c, 4), (unique, 0x1000006c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4dea3c | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x52a0, 4), (register, 0x52a0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4dea3c | 89 |
| expr_179 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4dea40 | 90 |
| expr_181 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4dea44 | 91 |
| expr_183 | ExprNode | (register, 0x101, 1) (register, 0x52c0, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x4dea48 | 92 |
| expr_185 | ExprNode | None (ram, 0x4dea58, 1), (register, 0x101, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x4dea4c | 93 |
| expr_187 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x52c0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4dea50 | 94 |
| expr_189 | ExprNode | (unique, 0x10000070, 4) (unique, 0x1000006c, 4), (register, 0x52c0, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x4dea54 | 95 |
| expr_191 | ExprNode | None (ram, 0x4dea5c, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x4dea58 | 96 |
| expr_193 | ExprNode | (register, 0x52a0, 4) (const, 0x3f800000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4dea5c | 97 |
| expr_195 | ExprNode | (register, 0x52a0, 4) (register, 0x5060, 4), (register, 0x52a0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4dea5c | 98 |
| expr_197 | ExprNode | (register, 0x52a0, 4) (register, 0x52a0, 4), (register, 0x52a0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4dea5c | 99 |
| expr_199 | ExprNode | (unique, 0x10000148, 4) (unique, 0x10000070, 4), (unique, 0x1000006c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4dea60 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000148, 4), (register, 0x5080, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4dea60 | 101 |
| expr_203 | ExprNode | (unique, 0x10000074, 4) (register, 0x52a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4dea64 | 102 |
| expr_205 | ExprNode | (unique, 0x10000078, 4) (unique, 0x10000074, 4), (const, 0xbf800000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4dea68 | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000078, 4), (const, 0xc1a00000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4dea68 | 104 |
| expr_209 | ExprNode | (unique, 0x1000007c, 4) (unique, 0x100000c6, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4dea6c | 105 |
| expr_211 | ExprNode | (register, 0x100, 1) (unique, 0x1000007c, 4), (register, 0x5240, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x4dea70 | 106 |
| expr_213 | ExprNode | None (ram, 0x4dea80, 1), (register, 0x100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x4dea70 | 107 |
| expr_215 | ExprNode | (unique, 0x10000262, 4) (register, 0x5240, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4dea70 | 108 |
| expr_217 | ExprNode | (unique, 0x1000026e, 4) (register, 0x4050, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4dea74 | 109 |
| expr_219 | ExprNode | (register, 0x4080, 8) (register, 0x4090, 8), (const, 0xffffffff, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4dea7c | 110 |
| expr_221 | ExprNode | (unique, 0x10000266, 4) (unique, 0x1000007c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4dea7c | 111 |
| expr_223 | ExprNode | (unique, 0x10000272, 4) (register, 0x4048, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4dea80 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4dea80 | 113 |
| expr_227 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (register, 0x4080, 8), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x4dea80 | 114 |
| expr_229 | ExprNode | (register, 0x5240, 4) (unique, 0x1000025e, 4), (unique, 0x10000262, 4), (uniq... | — | — |
| stmt_230 | StmtNode | assignment | 0x4dea80 | 115 |
| expr_231 | ExprNode | (register, 0x4050, 4) (unique, 0x1000026a, 4), (unique, 0x1000026e, 4), (uniq... | — | — |
| stmt_232 | StmtNode | assignment | 0x4dea84 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (unique, 0x23700, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4dea88 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x14, 8), (const, 0x2, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x4dea8c | 118 |
| expr_237 | ExprNode | None (ram, 0x4de9ec, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4dea90 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4dea90 | 120 |
| expr_241 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (register, 0x4080, 8), (register... | — | — |
| stmt_242 | StmtNode | assignment | 0x4dea90 | 121 |
| expr_243 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5240, 4), (register... | — | — |
| stmt_244 | StmtNode | assignment | 0x4dea90 | 122 |
| expr_245 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (register, 0x4050, 4), (register... | — | — |
| stmt_246 | StmtNode | assignment | 0x4dea90 | 123 |
| expr_247 | ExprNode | (register, 0x4078, 4) (register, 0x4078, 4), (register, 0x4078, 4), (register... | — | — |
| stmt_248 | StmtNode | assignment | 0x4dea90 | 124 |
| expr_249 | ExprNode | (register, 0x4088, 4) (register, 0x4088, 4), (register, 0x4088, 4), (register... | — | — |
| stmt_250 | StmtNode | assignment | 0x4dea94 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x48, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4dea98 | 126 |
| expr_253 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x4dea9c | 127 |
| expr_255 | ExprNode | None (ram, 0x4de99c, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4deaa0 | 128 |
| expr_257 | ExprNode | (register, 0x4080, 4) (register, 0x4080, 8), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4deaa4 | 129 |
| expr_259 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xffff, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4deaa8 | 130 |
| expr_261 | ExprNode | (unique, 0x10000130, 4) (register, 0x4080, 4), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4deaa8 | 131 |
| expr_263 | ExprNode | (unique, 0x10000120, 4) (unique, 0x24300, 4), (unique, 0x10000130, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4deaa8 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (unique, 0x10000276, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4deaa8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000276, 4) (unique, 0x10000120, 4) | — | — |
| stmt_268 | StmtNode | return | 0x4deaac | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4de940 | (register, 0x50a0, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 1 | 0x4de940 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 2 | 0x4de940 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x4de940 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 4 | 0x4de944 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 5 | 0x4de944 | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 6 | 0x4de948 | (register, 0x50c0, 4) = float_sqrt((register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4) | inferred |
| 7 | 0x4de94c | (register, 0x101, 1) = float_equal((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4de954 | if ((register, 0x101, 1)) goto (ram, 0x4de964, 1) |  | (ram, 0x4de964, 1), (register, 0x101, 1) | inferred |
| 9 | 0x4de958 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 10 | 0x4de95c | (register, 0x5080, 4) = float_div((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 11 | 0x4de960 | branch((ram, 0x4de968, 1)) |  | (ram, 0x4de968, 1) | inferred |
| 12 | 0x4de964 | (register, 0x5060, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4) | inferred |
| 13 | 0x4de968 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 14 | 0x4de968 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 15 | 0x4de96c | (register, 0x5240, 4) = copy((const, 0x461c4000, 4)) | (register, 0x5240, 4) | (const, 0x461c4000, 4) | inferred |
| 16 | 0x4de970 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x4de974 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x4de978 | (register, 0x4050, 4) = copy((const, 0xffff, 4)) | (register, 0x4050, 4) | (const, 0xffff, 4) | inferred |
| 19 | 0x4de99c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x4de99c | (register, 0x4080, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 21 | 0x4de99c | (register, 0x5240, 4) = phi((register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 22 | 0x4de99c | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 23 | 0x4de99c | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 24 | 0x4de99c | (register, 0x4078, 4) = phi((register, 0x4078, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (register, 0x4078, 4) | inferred |
| 25 | 0x4de99c | (register, 0x4088, 4) = phi((register, 0x4088, 4), (register, 0x4088, 4)) | (register, 0x4088, 4) | (register, 0x4088, 4), (register, 0x4088, 4) | inferred |
| 26 | 0x4de9a0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x4de9a0 | (unique, 0x10000176, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000176, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 28 | 0x4de9a0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000176, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000176, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 29 | 0x4de9a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4de9a4 | if ((unique, 0x31600, 1)) goto (ram, 0x4dea90, 1) |  | (ram, 0x4dea90, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x4de9a8 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x1, 1) | inferred |
| 32 | 0x4de9ac | if ((register, 0x108, 1)) goto (ram, 0x4de9c4, 1) |  | (ram, 0x4de9c4, 1), (register, 0x108, 1) | inferred |
| 33 | 0x4de9b0 | (unique, 0x31300, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 34 | 0x4de9b0 | if ((unique, 0x31300, 1)) goto (ram, 0x4de9d4, 1) |  | (ram, 0x4de9d4, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x4de9b8 | (register, 0x4078, 4) = copy((const, 0x0, 4)) | (register, 0x4078, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x4de9bc | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 37 | 0x4de9bc | (register, 0x4088, 8) = ptradd((unique, 0x1000022e, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4088, 8) | (unique, 0x1000022e, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 38 | 0x4de9c0 | branch((ram, 0x4de9d0, 1)) |  | (ram, 0x4de9d0, 1) | inferred |
| 39 | 0x4de9c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x4de9c8 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x20e8, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x20e8, 8) | inferred |
| 41 | 0x4de9c8 | (unique, 0xc000, 8) = ptradd((unique, 0x100001ce, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ce, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 42 | 0x4de9cc | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x1fc8, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x1fc8, 8) | inferred |
| 43 | 0x4de9d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 44 | 0x4de9d0 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (unique, 0x48f00, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (unique, 0x48f00, 4) | inferred |
| 45 | 0x4de9d0 | (unique, 0x1000022e, 8) = phi((unique, 0x10000196, 8), (unique, 0x100001e6, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000196, 8), (unique, 0x100001e6, 8) | inferred |
| 46 | 0x4de9d4 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (register, 0x4078, 4) | inferred |
| 47 | 0x4de9d4 | (register, 0x4088, 4) = phi((register, 0x4088, 4), (unique, 0x48f00, 4)) | (register, 0x4088, 4) | (register, 0x4088, 4), (unique, 0x48f00, 4) | inferred |
| 48 | 0x4de9d8 | (unique, 0x2200, 1) = int_sless((register, 0x4078, 4), (register, 0x4088, 4)) | (unique, 0x2200, 1) | (register, 0x4078, 4), (register, 0x4088, 4) | inferred |
| 49 | 0x4de9d8 | if ((unique, 0x2200, 1)) goto (ram, 0x4dea90, 1) |  | (ram, 0x4dea90, 1), (unique, 0x2200, 1) | inferred |
| 50 | 0x4de9dc | (unique, 0x6db00, 8) = int_sext((register, 0x4078, 4)) | (unique, 0x6db00, 8) | (register, 0x4078, 4) | inferred |
| 51 | 0x4de9e0 | (register, 0x4090, 8) = int_sext((register, 0x4078, 4)) | (register, 0x4090, 8) | (register, 0x4078, 4) | inferred |
| 52 | 0x4de9e4 | (register, 0x4008, 8) = int_sext((register, 0x4088, 4)) | (register, 0x4008, 8) | (register, 0x4088, 4) | inferred |
| 53 | 0x4de9e8 | (unique, 0x10000246, 8) = ptradd((register, 0x4010, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (unique, 0x10000246, 8) | (register, 0x4010, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 54 | 0x4de9e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x10000246, 8), (const, 0x14, 8) | inferred |
| 55 | 0x4de9ec | (register, 0x5260, 2) = *((const, 0x1b1, 4)) | (register, 0x5260, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 56 | 0x4de9ec | (register, 0x4010, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 57 | 0x4de9ec | (register, 0x4080, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 58 | 0x4de9ec | (register, 0x4090, 8) = phi((register, 0x4090, 8), (unique, 0x23700, 8)) | (register, 0x4090, 8) | (register, 0x4090, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x4de9ec | (register, 0x5240, 4) = phi((register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 60 | 0x4de9ec | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 61 | 0x4de9ec | (unique, 0xcb00, 8) = ptradd((register, 0x4010, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4010, 8), (const, 0xfffffffffffffffe, 8), (const, 0x2, 8) | inferred |
| 62 | 0x4de9f0 | (register, 0x5280, 2) = *((const, 0x1b1, 4)) | (register, 0x5280, 2) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 63 | 0x4de9f0 | (unique, 0xcb00, 8) = ptradd((register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4010, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 64 | 0x4de9f4 | (register, 0x52a0, 2) = *((const, 0x1b1, 4)) | (register, 0x52a0, 2) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 65 | 0x4dea00 | (register, 0x52a0, 4) = int_sext((register, 0x52a0, 2)) | (register, 0x52a0, 4) | (register, 0x52a0, 2) | inferred |
| 66 | 0x4dea04 | (unique, 0x10000068, 4) = int2float((unique, 0x10000018, 4)) | (unique, 0x10000068, 4) | (unique, 0x10000018, 4) | inferred |
| 67 | 0x4dea04 | (unique, 0x10000018, 4) = int_sext((register, 0x5260, 2)) | (unique, 0x10000018, 4) | (register, 0x5260, 2) | inferred |
| 68 | 0x4dea08 | (unique, 0x100000ba, 4) = int2float((unique, 0x10000086, 4)) | (unique, 0x100000ba, 4) | (unique, 0x10000086, 4) | inferred |
| 69 | 0x4dea08 | (unique, 0x10000086, 4) = int_sext((register, 0x5280, 2)) | (unique, 0x10000086, 4) | (register, 0x5280, 2) | inferred |
| 70 | 0x4dea0c | (register, 0x52c0, 4) = int2float((register, 0x52a0, 4)) | (register, 0x52c0, 4) | (register, 0x52a0, 4) | inferred |
| 71 | 0x4dea10 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000068, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000068, 4), (const, 0x3e000000, 4) | inferred |
| 72 | 0x4dea10 | (register, 0x52a0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5000, 4)) | (register, 0x52a0, 4) | (unique, 0x199c00, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x4dea14 | (unique, 0x199c00, 4) = float_mult((unique, 0x100000ba, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x100000ba, 4), (const, 0x3e000000, 4) | inferred |
| 74 | 0x4dea14 | (unique, 0x1000006c, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5020, 4)) | (unique, 0x1000006c, 4) | (unique, 0x199c00, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x4dea18 | (unique, 0x199c00, 4) = float_mult((register, 0x52c0, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (register, 0x52c0, 4), (const, 0x3e000000, 4) | inferred |
| 76 | 0x4dea18 | (unique, 0x100000be, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5040, 4)) | (unique, 0x100000be, 4) | (unique, 0x199c00, 4), (register, 0x5040, 4) | inferred |
| 77 | 0x4dea1c | (register, 0x52c0, 4) = float_abs((register, 0x52a0, 4)) | (register, 0x52c0, 4) | (register, 0x52a0, 4) | inferred |
| 78 | 0x4dea20 | (register, 0x52e0, 4) = float_abs((unique, 0x1000006c, 4)) | (register, 0x52e0, 4) | (unique, 0x1000006c, 4) | inferred |
| 79 | 0x4dea24 | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (register, 0x52e0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x52e0, 4) | inferred |
| 80 | 0x4dea28 | (unique, 0x100000c2, 4) = float_abs((unique, 0x100000be, 4)) | (unique, 0x100000c2, 4) | (unique, 0x100000be, 4) | inferred |
| 81 | 0x4dea2c | (unique, 0x176400, 4) = float_mult((unique, 0x100000c2, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (unique, 0x100000c2, 4), (const, 0x40400000, 4) | inferred |
| 82 | 0x4dea2c | (unique, 0x100000c6, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (unique, 0x100000c6, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x4dea30 | (register, 0x100, 1) = float_less((unique, 0x100000c6, 4), (register, 0x5240, 4)) | (register, 0x100, 1) | (unique, 0x100000c6, 4), (register, 0x5240, 4) | inferred |
| 84 | 0x4dea34 | if ((register, 0x100, 1)) goto (ram, 0x4dea80, 1) |  | (ram, 0x4dea80, 1), (register, 0x100, 1) | inferred |
| 85 | 0x4dea34 | (unique, 0x1000025e, 4) = copy((register, 0x5240, 4)) | (unique, 0x1000025e, 4) | (register, 0x5240, 4) | inferred |
| 86 | 0x4dea34 | (unique, 0x1000026a, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000026a, 4) | (register, 0x4050, 4) | inferred |
| 87 | 0x4dea38 | (register, 0x52c0, 4) = float_mult((unique, 0x1000006c, 4), (unique, 0x1000006c, 4)) | (register, 0x52c0, 4) | (unique, 0x1000006c, 4), (unique, 0x1000006c, 4) | inferred |
| 88 | 0x4dea3c | (unique, 0x176400, 4) = float_mult((register, 0x52a0, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4) | inferred |
| 89 | 0x4dea3c | (register, 0x52c0, 4) = float_add((register, 0x52c0, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x4dea40 | (register, 0x52c0, 4) = float_sqrt((register, 0x52c0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4) | inferred |
| 91 | 0x4dea44 | (register, 0x101, 1) = float_equal((register, 0x52c0, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x52c0, 4), (const, 0x0, 4) | inferred |
| 92 | 0x4dea48 | if ((register, 0x101, 1)) goto (ram, 0x4dea58, 1) |  | (ram, 0x4dea58, 1), (register, 0x101, 1) | inferred |
| 93 | 0x4dea4c | (register, 0x52a0, 4) = float_div((register, 0x52a0, 4), (register, 0x52c0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52c0, 4) | inferred |
| 94 | 0x4dea50 | (unique, 0x10000070, 4) = float_div((unique, 0x1000006c, 4), (register, 0x52c0, 4)) | (unique, 0x10000070, 4) | (unique, 0x1000006c, 4), (register, 0x52c0, 4) | inferred |
| 95 | 0x4dea54 | branch((ram, 0x4dea5c, 1)) |  | (ram, 0x4dea5c, 1) | inferred |
| 96 | 0x4dea58 | (register, 0x52a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x52a0, 4) | (const, 0x3f800000, 4) | inferred |
| 97 | 0x4dea5c | (register, 0x52a0, 4) = float_mult((register, 0x5060, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x5060, 4), (register, 0x52a0, 4) | inferred |
| 98 | 0x4dea5c | (register, 0x52a0, 4) = phi((register, 0x52a0, 4), (register, 0x52a0, 4)) | (register, 0x52a0, 4) | (register, 0x52a0, 4), (register, 0x52a0, 4) | inferred |
| 99 | 0x4dea5c | (unique, 0x10000148, 4) = phi((unique, 0x10000070, 4), (unique, 0x1000006c, 4)) | (unique, 0x10000148, 4) | (unique, 0x10000070, 4), (unique, 0x1000006c, 4) | inferred |
| 100 | 0x4dea60 | (unique, 0x176400, 4) = float_mult((unique, 0x10000148, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (unique, 0x10000148, 4), (register, 0x5080, 4) | inferred |
| 101 | 0x4dea60 | (unique, 0x10000074, 4) = float_add((register, 0x52a0, 4), (unique, 0x176400, 4)) | (unique, 0x10000074, 4) | (register, 0x52a0, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x4dea64 | (unique, 0x10000078, 4) = float_add((unique, 0x10000074, 4), (const, 0xbf800000, 4)) | (unique, 0x10000078, 4) | (unique, 0x10000074, 4), (const, 0xbf800000, 4) | inferred |
| 103 | 0x4dea68 | (unique, 0x176400, 4) = float_mult((unique, 0x10000078, 4), (const, 0xc1a00000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000078, 4), (const, 0xc1a00000, 4) | inferred |
| 104 | 0x4dea68 | (unique, 0x1000007c, 4) = float_add((unique, 0x100000c6, 4), (unique, 0x176400, 4)) | (unique, 0x1000007c, 4) | (unique, 0x100000c6, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x4dea6c | (register, 0x100, 1) = float_less((unique, 0x1000007c, 4), (register, 0x5240, 4)) | (register, 0x100, 1) | (unique, 0x1000007c, 4), (register, 0x5240, 4) | inferred |
| 106 | 0x4dea70 | if ((register, 0x100, 1)) goto (ram, 0x4dea80, 1) |  | (ram, 0x4dea80, 1), (register, 0x100, 1) | inferred |
| 107 | 0x4dea70 | (unique, 0x10000262, 4) = copy((register, 0x5240, 4)) | (unique, 0x10000262, 4) | (register, 0x5240, 4) | inferred |
| 108 | 0x4dea70 | (unique, 0x1000026e, 4) = copy((register, 0x4050, 4)) | (unique, 0x1000026e, 4) | (register, 0x4050, 4) | inferred |
| 109 | 0x4dea74 | (register, 0x4080, 8) = int_and((register, 0x4090, 8), (const, 0xffffffff, 8)) | (register, 0x4080, 8) | (register, 0x4090, 8), (const, 0xffffffff, 8) | inferred |
| 110 | 0x4dea7c | (unique, 0x10000266, 4) = copy((unique, 0x1000007c, 4)) | (unique, 0x10000266, 4) | (unique, 0x1000007c, 4) | inferred |
| 111 | 0x4dea7c | (unique, 0x10000272, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000272, 4) | (register, 0x4048, 4) | inferred |
| 112 | 0x4dea80 | (unique, 0x23700, 8) = (register, 0x4090, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x1, 8) | exact |
| 113 | 0x4dea80 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 114 | 0x4dea80 | (register, 0x5240, 4) = phi((unique, 0x1000025e, 4), (unique, 0x10000262, 4), (unique, 0x10000266, 4)) | (register, 0x5240, 4) | (unique, 0x1000025e, 4), (unique, 0x10000262, 4), (unique, 0x100002... | inferred |
| 115 | 0x4dea80 | (register, 0x4050, 4) = phi((unique, 0x1000026a, 4), (unique, 0x1000026e, 4), (unique, 0x10000272, 4)) | (register, 0x4050, 4) | (unique, 0x1000026a, 4), (unique, 0x1000026e, 4), (unique, 0x100002... | inferred |
| 116 | 0x4dea84 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (unique, 0x23700, 8) | inferred |
| 117 | 0x4dea88 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x14, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x14, 8), (const, 0x2, 8) | inferred |
| 118 | 0x4dea8c | if ((register, 0x108, 1)) goto (ram, 0x4de9ec, 1) |  | (ram, 0x4de9ec, 1), (register, 0x108, 1) | inferred |
| 119 | 0x4dea90 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 120 | 0x4dea90 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (register, 0x4080, 8), (register, 0x4080, 8) | inferred |
| 121 | 0x4dea90 | (register, 0x5240, 4) = phi((register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 122 | 0x4dea90 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4) | inferred |
| 123 | 0x4dea90 | (register, 0x4078, 4) = phi((register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4)) | (register, 0x4078, 4) | (register, 0x4078, 4), (register, 0x4078, 4), (register, 0x4078, 4) | inferred |
| 124 | 0x4dea90 | (register, 0x4088, 4) = phi((register, 0x4088, 4), (register, 0x4088, 4), (register, 0x4088, 4)) | (register, 0x4088, 4) | (register, 0x4088, 4), (register, 0x4088, 4), (register, 0x4088, 4) | inferred |
| 125 | 0x4dea94 | (register, 0x108, 1) = int_equal((unique, 0x23700, 8), (const, 0x48, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x48, 8) | inferred |
| 126 | 0x4dea98 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 127 | 0x4dea9c | if ((register, 0x108, 1)) goto (ram, 0x4de99c, 1) |  | (ram, 0x4de99c, 1), (register, 0x108, 1) | inferred |
| 128 | 0x4deaa0 | (register, 0x4080, 4) = subpiece((register, 0x4080, 8), (const, 0x0, 4)) | (register, 0x4080, 4) | (register, 0x4080, 8), (const, 0x0, 4) | inferred |
| 129 | 0x4deaa4 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xffff, 4) | inferred |
| 130 | 0x4deaa8 | (unique, 0x10000130, 4) = int_left((register, 0x4080, 4), (const, 0x10, 8)) | (unique, 0x10000130, 4) | (register, 0x4080, 4), (const, 0x10, 8) | inferred |
| 131 | 0x4deaa8 | (unique, 0x10000120, 4) = int_or((unique, 0x24300, 4), (unique, 0x10000130, 4)) | (unique, 0x10000120, 4) | (unique, 0x24300, 4), (unique, 0x10000130, 4) | inferred |
| 132 | 0x4deaa8 | (register, 0x4000, 4) = copy((unique, 0x10000276, 4)) | (register, 0x4000, 4) | (unique, 0x10000276, 4) | inferred |
| 133 | 0x4deaa8 | (unique, 0x10000276, 4) = cast((unique, 0x10000120, 4)) | (unique, 0x10000276, 4) | (unique, 0x10000120, 4) | inferred |
| 134 | 0x4deaac | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4de940\n0x4de954"]
    BB1["Block 1\n0x4de964\n0x4de964"]
    BB2["Block 2\n0x4de958\n0x4de960"]
    BB3["Block 3\n0x4de968\n0x4de998"]
    BB4["Block 4\n0x4de99c\n0x4de9a4"]
    BB5["Block 5\n0x4de9a8\n0x4de9ac"]
    BB6["Block 6\n0x4de9c4\n0x4de9cc"]
    BB7["Block 7\n0x4de9b0\n0x4de9b0"]
    BB8["Block 8\n0x4de9b4\n0x4de9c0"]
    BB9["Block 9\n0x4de9d0\n0x4de9d0"]
    BB10["Block 10\n0x4de9d4\n0x4de9d8"]
    BB11["Block 11\n0x4de9dc\n0x4de9e8"]
    BB12["Block 12\n0x4de9ec\n0x4dea34"]
    BB13["Block 13\n0x4dea38\n0x4dea48"]
    BB14["Block 14\n0x4dea58\n0x4dea58"]
    BB15["Block 15\n0x4dea4c\n0x4dea54"]
    BB16["Block 16\n0x4dea5c\n0x4dea70"]
    BB17["Block 17\n0x4dea74\n0x4dea7c"]
    BB18["Block 18\n0x4dea80\n0x4dea8c"]
    BB19["Block 19\n0x4dea90\n0x4dea9c"]
    BB20["Block 20\n0x4deaa0\n0x4deaac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB12
    BB19 -->|"branch false"| BB4
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4de940 | 0x4de954 | 0 | 2 |
| 1 | 0x4de964 | 0x4de964 | 1 | 1 |
| 2 | 0x4de958 | 0x4de960 | 1 | 1 |
| 3 | 0x4de968 | 0x4de998 | 2 | 1 |
| 4 | 0x4de99c | 0x4de9a4 | 2 | 2 |
| 5 | 0x4de9a8 | 0x4de9ac | 1 | 2 |
| 6 | 0x4de9c4 | 0x4de9cc | 1 | 1 |
| 7 | 0x4de9b0 | 0x4de9b0 | 1 | 2 |
| 8 | 0x4de9b4 | 0x4de9c0 | 1 | 1 |
| 9 | 0x4de9d0 | 0x4de9d0 | 2 | 1 |
| 10 | 0x4de9d4 | 0x4de9d8 | 2 | 2 |
| 11 | 0x4de9dc | 0x4de9e8 | 1 | 1 |
| 12 | 0x4de9ec | 0x4dea34 | 2 | 2 |
| 13 | 0x4dea38 | 0x4dea48 | 1 | 2 |
| 14 | 0x4dea58 | 0x4dea58 | 1 | 1 |
| 15 | 0x4dea4c | 0x4dea54 | 1 | 1 |
| 16 | 0x4dea5c | 0x4dea70 | 2 | 2 |
| 17 | 0x4dea74 | 0x4dea7c | 1 | 1 |
| 18 | 0x4dea80 | 0x4dea8c | 3 | 2 |
| 19 | 0x4dea90 | 0x4dea9c | 3 | 2 |
| 20 | 0x4deaa0 | 0x4deaac | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4de940\n0x4de957"]
    BB1["Block 1\n0x4de958\n0x4de963"]
    BB2["Block 2\n0x4de964\n0x4de967"]
    BB3["Block 3\n0x4de968\n0x4de99b"]
    BB4["Block 4\n0x4de99c\n0x4de9a7"]
    BB5["Block 5\n0x4de9a8\n0x4de9af"]
    BB6["Block 6\n0x4de9b0\n0x4de9b3"]
    BB7["Block 7\n0x4de9b4\n0x4de9c3"]
    BB8["Block 8\n0x4de9c4\n0x4de9cf"]
    BB9["Block 9\n0x4de9d0\n0x4de9d3"]
    BB10["Block 10\n0x4de9d4\n0x4de9db"]
    BB11["Block 11\n0x4de9dc\n0x4de9eb"]
    BB12["Block 12\n0x4de9ec\n0x4dea37"]
    BB13["Block 13\n0x4dea38\n0x4dea4b"]
    BB14["Block 14\n0x4dea4c\n0x4dea57"]
    BB15["Block 15\n0x4dea58\n0x4dea5b"]
    BB16["Block 16\n0x4dea5c\n0x4dea73"]
    BB17["Block 17\n0x4dea74\n0x4dea7f"]
    BB18["Block 18\n0x4dea80\n0x4dea8f"]
    BB19["Block 19\n0x4dea90\n0x4dea9f"]
    BB20["Block 20\n0x4deaa0\n0x4deaaf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB12
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB4
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4de940 | 0x4de957 | 6 |
| 1 | 0x4de958 | 0x4de963 | 3 |
| 2 | 0x4de964 | 0x4de967 | 1 |
| 3 | 0x4de968 | 0x4de99b | 13 |
| 4 | 0x4de99c | 0x4de9a7 | 3 |
| 5 | 0x4de9a8 | 0x4de9af | 2 |
| 6 | 0x4de9b0 | 0x4de9b3 | 1 |
| 7 | 0x4de9b4 | 0x4de9c3 | 4 |
| 8 | 0x4de9c4 | 0x4de9cf | 3 |
| 9 | 0x4de9d0 | 0x4de9d3 | 1 |
| 10 | 0x4de9d4 | 0x4de9db | 2 |
| 11 | 0x4de9dc | 0x4de9eb | 4 |
| 12 | 0x4de9ec | 0x4dea37 | 19 |
| 13 | 0x4dea38 | 0x4dea4b | 5 |
| 14 | 0x4dea4c | 0x4dea57 | 3 |
| 15 | 0x4dea58 | 0x4dea5b | 1 |
| 16 | 0x4dea5c | 0x4dea73 | 6 |
| 17 | 0x4dea74 | 0x4dea7f | 3 |
| 18 | 0x4dea80 | 0x4dea8f | 4 |
| 19 | 0x4dea90 | 0x4dea9f | 4 |
| 20 | 0x4deaa0 | 0x4deaaf | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 5 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 16 | 17 |
| 12 | 18 |
| 4 | 19 |
| 19 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | GraphType | typedef UInt8 uchar |
| parameter | SearchCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | DirY | float |
| parameter | DirX | float |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNodeClosestToCoorsFavourDirection["FindNodeClosestToCoorsFavourDirection"]
    FindNodeClosestToCoorsFavourDirection_caller["FindNodeClosestToCoorsFavourDirection"]
    FindNodeClosestToCoorsFavourDirection_caller --> FindNodeClosestToCoorsFavourDirection
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNodeClosestToCoorsFavourDirection` | `CPathFind` | `0x32ca00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9475b0` | — | — | DATA | No | Yes |
| `0x32ca0c` | CPathFind::FindNodeClosestToCoorsFavourDirection | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8722b0` | — | — | INDIRECTION | No | Yes |
| `0x8b6ba0` | — | — | DATA | No | Yes |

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

