# Function: `FindNodeCoorsForScript`

> **Qualified Name:** `CPathFind::FindNodeCoorsForScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dfa3c` |
| **Signature** | `CVector FindNodeCoorsForScript(CPathFind * this, CNodeAddress Node, bool * pSuccess)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 117 |
| **Body Range** | `0x4dfa3c` .. `0x4dfc0f` |

## Function Metadata

**Comment:**

pathfind.cpp:5869
DWARF DIE: 599902
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: CVector FindNodeCoorsForScript(CPathFind * this, CNodeAddress Node, bool * pSuccess)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dfa3c
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CVector FindNodeCoorsForScript(CPathFind * this, CNodeAddress Node, bool * pSuccess)
 *
 * --- Related symbols (rendered in function doc) ---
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
 * TYPE: uint | uint
 * TYPE: CPathNode * | CPathNode
 * TYPE: float | float
 * TYPE: bool * | bool
 * TYPE: CPathFind * | CPathFind
 * TYPE: ushort | ushort
 */

/* pathfind.cpp:5869
   DWARF DIE: 599902
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: CVector FindNodeCoorsForScript(CPathFind * this, CNodeAddress Node,
   bool * pSuccess) */

CVector __thiscall
CPathFind::FindNodeCoorsForScript(CPathFind *this,CNodeAddress Node,bool *pSuccess)

{
  ushort uVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  CPathNode *pCVar5;
  float fVar6;
  float fVar7;
  CVector CVar8;
  CVector CVar9;
  
                    /* Unresolved local var: CPathNode * pNode@[???] */
  if ((~(uint)Node & 0xffff) != 0) {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    pCVar5 = this->pNodes[Node.Region];
    if (pCVar5 != (CPathNode *)0x0) {
      if (pSuccess != (bool *)0x0) {
        *pSuccess = true;
        pCVar5 = this->pNodes[Node.Region];
      }
      uVar3 = (uint)Node >> 0x10;
      if ((pCVar5[uVar3].Width != 0) && ((*(ushort *)&pCVar5[uVar3].field_0x20 & 0xf) != 0)) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CNodeAddress AdjNode@[???]
                       Unresolved local var: CVector2D Dir@[???]
                       Unresolved local var: CPathNode * pAdjNode@[???]
                       Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
        uVar1 = this->pAdjacentNodes[(ulong)(uint)Node & 0xffff]
                [ThePaths.pNodes[(ulong)(uint)Node & 0xffff][uVar3].IndexAdjacentNodes].Region;
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
        if (this->pNodes[uVar1] != (CPathNode *)0x0) {
          uVar4 = (uint)this->pAdjacentNodes[(ulong)(uint)Node & 0xffff]
                        [ThePaths.pNodes[(ulong)(uint)Node & 0xffff][uVar3].IndexAdjacentNodes] >>
                  0x10;
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
          fVar6 = (float)(int)pCVar5[uVar3].CoorsY * -0.125 +
                  (float)(int)this->pNodes[uVar1][uVar4].CoorsY * 0.125;
          fVar2 = (float)(int)pCVar5[uVar3].CoorsX * -0.125 +
                  (float)(int)this->pNodes[uVar1][uVar4].CoorsX * 0.125;
                    /* Begin: inline void Normalise(CVector2D * this)
                       Unresolved local var: float MagSqr@[???]
                       Begin: inline float MagnitudeSqr(CVector2D * this) */
          fVar7 = fVar6 * fVar6 + fVar2 * fVar2;
          if (fVar7 <= 0.0) {
            fVar2 = 1.0;
          }
          else {
                    /* Begin: inline float RecipSqrt(float f)
                       Begin: inline float RecipSqrt(float n, float d) */
            fVar7 = 1.0 / SQRT(fVar7);
                    /* Begin: inline CVector2D * operator*=(CVector2D * this, float f) */
            fVar2 = fVar2 * fVar7;
            fVar6 = fVar6 * fVar7;
            if (fVar2 < 0.0) {
              fVar2 = -fVar2;
              fVar6 = -fVar6;
            }
          }
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          fVar7 = (float)pCVar5[uVar3].Width * 0.0625 + 2.7;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          CVar9.super_RwV3d.y = (float)(int)pCVar5[uVar3].CoorsY * 0.125 + fVar7 * fVar2;
          CVar9.super_RwV3d.x = (float)(int)pCVar5[uVar3].CoorsX * 0.125 - fVar7 * fVar6;
          CVar9.super_RwV3d.z = fVar7 * 0.0 + (float)(int)pCVar5[uVar3].CoorsZ * 0.125;
          return (CVector)CVar9.super_RwV3d;
        }
      }
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
      CVar8.super_RwV3d.y = (float)(int)pCVar5[uVar3].CoorsY * 0.125;
      CVar8.super_RwV3d.x = (float)(int)pCVar5[uVar3].CoorsX * 0.125;
      CVar8.super_RwV3d.z = (float)(int)pCVar5[uVar3].CoorsZ * 0.125;
      return (CVector)CVar8.super_RwV3d;
    }
  }
  if (pSuccess != (bool *)0x0) {
    *pSuccess = false;
  }
  return (RwV3d)ZEXT812(0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dfa3c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000556, 4)` | Bitwise NOT (one's complement) |
| 1 | `0x4dfa3c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000552, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4dfa3c` | **CAST** | `(unique, 0x10000552, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 3 | `0x4dfa3c` | **CAST** | `(unique, 0x10000556, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 4 | `0x4dfa40` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 5 | `0x4dfa44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x4dfa44` | **CBRANCH** | `` | `(ram, 0x4dfb78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4dfa48` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x4dfa48` | **INT_ZEXT** | `(unique, 0x100002ca, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4dfa48` | **INT_ZEXT** | `(unique, 0x100002d2, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4dfa4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4dfa4c` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4dfa4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002e2, 8), (unique, 0x100002ca, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4dfa50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x4dfa50` | **CBRANCH** | `` | `(ram, 0x4dfb78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4dfa54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x4dfa54` | **CBRANCH** | `` | `(ram, 0x4dfa6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4dfa60` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4dfa60` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002fa, 8), (unique, 0x100002d2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4dfa64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 20 | `0x4dfa68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 21 | `0x4dfa6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4dfa6c` | **INT_RIGHT** | `(unique, 0x1000022c, 4)` | `(unique, 0x1000055a, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 23 | `0x4dfa6c` | **INT_ZEXT** | `(unique, 0x1000050a, 8)` | `(unique, 0x1000022c, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4dfa6c` | **INT_ZEXT** | `(unique, 0x10000512, 8)` | `(unique, 0x1000022c, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4dfa6c` | **INT_ZEXT** | `(unique, 0x1000051a, 8)` | `(unique, 0x1000022c, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x4dfa6c` | **INT_ZEXT** | `(unique, 0x10000522, 8)` | `(unique, 0x1000022c, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4dfa6c` | **INT_ZEXT** | `(unique, 0x1000052a, 8)` | `(unique, 0x1000022c, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x4dfa6c` | **INT_ZEXT** | `(unique, 0x10000532, 8)` | `(unique, 0x1000022c, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x4dfa6c` | **INT_ZEXT** | `(unique, 0x1000053a, 8)` | `(unique, 0x1000022c, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x4dfa6c` | **INT_ZEXT** | `(unique, 0x10000542, 8)` | `(unique, 0x1000022c, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x4dfa6c` | **INT_ZEXT** | `(unique, 0x1000054a, 8)` | `(unique, 0x1000022c, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x4dfa6c` | **CAST** | `(unique, 0x1000055a, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 33 | `0x4dfa78` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x4dfa78` | **PTRADD** | `(unique, 0x100003c2, 8)` | `(register, 0x4048, 8), (unique, 0x1000050a, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4dfa78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c2, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4dfa7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x4dfa7c` | **CBRANCH** | `` | `(ram, 0x4dfb90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4dfa88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000055e, 8)` | Load value from memory address |
| 39 | `0x4dfa88` | **PTRADD** | `(unique, 0x100003da, 8)` | `(register, 0x4048, 8), (unique, 0x10000512, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4dfa88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003da, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4dfa88` | **CAST** | `(unique, 0x1000055e, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 42 | `0x4dfa8c` | **INT_AND** | `(unique, 0x1000026d, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 43 | `0x4dfa90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000026d, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 44 | `0x4dfa90` | **CBRANCH** | `` | `(ram, 0x4dfb90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4dfa9c` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4008, 8), (const, 0xffff, 8)` | Bitwise AND |
| 46 | `0x4dfaa8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x4dfaa8` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4dfaa8` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x1000029a, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4dfaa8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000037a, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4dfab0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x4dfab0` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4dfab0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000322, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4dfabc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 54 | `0x4dfabc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x4dfabc` | **PTRADD** | `(unique, 0x100003f2, 8)` | `(register, 0x4060, 8), (unique, 0x1000051a, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4dfabc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4dfac0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x4dfac0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x4dfac4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x4dfac4` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x4dfac8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x4dfac8` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4dfac8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000342, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x4dfacc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x4dfacc` | **CBRANCH** | `` | `(ram, 0x4dfb90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4dfad0` | **INT_RIGHT** | `(unique, 0x10000248, 4)` | `(unique, 0x10000566, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 67 | `0x4dfad0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000248, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x4dfad0` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10000248, 4)` | Zero-extend integer to a larger bit-width |
| 69 | `0x4dfad0` | **CAST** | `(unique, 0x10000566, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 70 | `0x4dfad4` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 71 | `0x4dfad8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x4dfad8` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4dfad8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000362, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4dfae4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 75 | `0x4dfae4` | **PTRADD** | `(unique, 0x1000043a, 8)` | `(register, 0x4048, 8), (unique, 0x10000522, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x4dfae4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000043a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4dfae8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 78 | `0x4dfae8` | **PTRADD** | `(unique, 0x1000044a, 8)` | `(register, 0x4048, 8), (unique, 0x1000052a, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x4dfae8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000044a, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4dfaf4` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 81 | `0x4dfaf4` | **PTRADD** | `(unique, 0x1000047a, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4dfaf4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000047a, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4dfaf8` | **LOAD** | `(register, 0x5080, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 84 | `0x4dfaf8` | **PTRADD** | `(unique, 0x1000048a, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x4dfaf8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000048a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4dfb0c` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x10000030, 4)` | P-code operation |
| 87 | `0x4dfb0c` | **INT_SEXT** | `(unique, 0x10000030, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 88 | `0x4dfb10` | **INT2FLOAT** | `(register, 0x50e0, 4)` | `(unique, 0x10000098, 4)` | P-code operation |
| 89 | `0x4dfb10` | **INT_SEXT** | `(unique, 0x10000098, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 90 | `0x4dfb18` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(register, 0x50c0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 91 | `0x4dfb1c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 92 | `0x4dfb20` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 93 | `0x4dfb28` | **INT2FLOAT** | `(unique, 0x10000204, 4)` | `(unique, 0x100001b4, 4)` | P-code operation |
| 94 | `0x4dfb28` | **INT_SEXT** | `(unique, 0x100001b4, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 95 | `0x4dfb2c` | **INT2FLOAT** | `(unique, 0x1000019a, 4)` | `(unique, 0x1000015e, 4)` | P-code operation |
| 96 | `0x4dfb2c` | **INT_SEXT** | `(unique, 0x1000015e, 4)` | `(register, 0x5080, 2)` | Sign-extend integer to a larger bit-width |
| 97 | `0x4dfb30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000204, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 98 | `0x4dfb30` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x4dfb34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000019a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 100 | `0x4dfb34` | **FLOAT_ADD** | `(unique, 0x1000019e, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x4dfb38` | **FLOAT_MULT** | `(unique, 0x10000208, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 102 | `0x4dfb3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000019e, 4), (unique, 0x1000019e, 4)` | Floating-point multiplication |
| 103 | `0x4dfb3c` | **FLOAT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000208, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x4dfb40` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(register, 0x50e0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 105 | `0x4dfb48` | **PTRADD** | `(unique, 0x1000049a, 8)` | `(register, 0x4048, 8), (unique, 0x10000532, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x4dfb48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000049a, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4dfb4c` | **CBRANCH** | `` | `(ram, 0x4dfbd0, 1), (unique, 0x1000028b, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4dfb4c` | **FLOAT_LESSEQUAL** | `(unique, 0x1000028b, 1)` | `(unique, 0x1000020c, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 109 | `0x4dfb50` | **FLOAT_SQRT** | `(unique, 0x10000210, 4)` | `(unique, 0x1000020c, 4)` | Floating-point square root |
| 110 | `0x4dfb58` | **FLOAT_DIV** | `(unique, 0x10000214, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000210, 4)` | Floating-point division |
| 111 | `0x4dfb5c` | **FLOAT_MULT** | `(unique, 0x100001a2, 4)` | `(unique, 0x1000019e, 4), (unique, 0x10000214, 4)` | Floating-point multiplication |
| 112 | `0x4dfb60` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x100001a2, 4), (const, 0x0, 4)` | Floating-point less-than |
| 113 | `0x4dfb64` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x10000214, 4)` | Floating-point multiplication |
| 114 | `0x4dfb68` | **CBRANCH** | `` | `(ram, 0x4dfbd4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 115 | `0x4dfb6c` | **FLOAT_NEG** | `(unique, 0x100001a6, 4)` | `(unique, 0x100001a2, 4)` | Floating-point negation (unary minus) |
| 116 | `0x4dfb70` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 117 | `0x4dfb74` | **BRANCH** | `` | `(ram, 0x4dfbd4, 1)` | Unconditional jump to target address |
| 118 | `0x4dfb7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x4dfb7c` | **CBRANCH** | `` | `(ram, 0x4dfb84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4dfb80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1)` | Store value to memory address |
| 121 | `0x4dfb8c` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 12)` | Return from current function |
| 122 | `0x4dfb8c` | **INT_ZEXT** | `(unique, 0x10000582, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 123 | `0x4dfb8c` | **CAST** | `(VARIABLE, 0x0, 12)` | `(unique, 0x10000582, 12)` | Type cast without changing bit representation |
| 124 | `0x4dfb98` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 125 | `0x4dfb98` | **PTRADD** | `(unique, 0x100004da, 8)` | `(register, 0x4048, 8), (unique, 0x1000053a, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x4dfb98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004da, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4dfb9c` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 128 | `0x4dfb9c` | **PTRADD** | `(unique, 0x100004ea, 8)` | `(register, 0x4048, 8), (unique, 0x10000542, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x4dfb9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004ea, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4dfba0` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 131 | `0x4dfba0` | **PTRADD** | `(unique, 0x100004fa, 8)` | `(register, 0x4048, 8), (unique, 0x1000054a, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x4dfba0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004fa, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4dfbb4` | **INT2FLOAT** | `(unique, 0x10000078, 4)` | `(unique, 0x10000038, 4)` | P-code operation |
| 134 | `0x4dfbb4` | **INT_SEXT** | `(unique, 0x10000038, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 135 | `0x4dfbb8` | **INT2FLOAT** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000a0, 4)` | P-code operation |
| 136 | `0x4dfbb8` | **INT_SEXT** | `(unique, 0x100000a0, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x4dfbbc` | **INT2FLOAT** | `(unique, 0x10000144, 4)` | `(unique, 0x10000114, 4)` | P-code operation |
| 138 | `0x4dfbbc` | **INT_SEXT** | `(unique, 0x10000114, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 139 | `0x4dfbc0` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000078, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 140 | `0x4dfbc4` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 141 | `0x4dfbc8` | **FLOAT_MULT** | `(unique, 0x10000148, 4)` | `(unique, 0x10000144, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 142 | `0x4dfbcc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000576, 12)` | Return from current function |
| 143 | `0x4dfbcc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 144 | `0x4dfbcc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 145 | `0x4dfbcc` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x10000148, 4)` | Direct copy/assignment of a value |
| 146 | `0x4dfbcc` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100000e4, 4)` | Direct copy/assignment of a value |
| 147 | `0x4dfbcc` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x1000007c, 4)` | Direct copy/assignment of a value |
| 148 | `0x4dfbcc` | **CAST** | `(unique, 0x10000576, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 149 | `0x4dfbd0` | **COPY** | `(unique, 0x10000269, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 150 | `0x4dfbd4` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 151 | `0x4dfbd4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4dfbd4` | **MULTIEQUAL** | `(unique, 0x10000265, 4)` | `(unique, 0x100001a2, 4), (unique, 0x100001a6, 4), (unique, 0x10000269...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4dfbd8` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x10000290, 4)` | P-code operation |
| 154 | `0x4dfbd8` | **INT_ZEXT** | `(unique, 0x10000290, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x4dfbf4` | **INT2FLOAT** | `(unique, 0x1000021c, 4)` | `(unique, 0x100001e0, 4)` | P-code operation |
| 156 | `0x4dfbf4` | **INT_SEXT** | `(unique, 0x100001e0, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 157 | `0x4dfbf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 158 | `0x4dfbf8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(unique, 0x176400, 4), (const, 0x402ccccd, 4)` | Floating-point addition |
| 159 | `0x4dfbfc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 160 | `0x4dfc00` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 161 | `0x4dfc00` | **FLOAT_SUB** | `(unique, 0x10000084, 4)` | `(unique, 0x10000068, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 162 | `0x4dfc04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (unique, 0x10000265, 4)` | Floating-point multiplication |
| 163 | `0x4dfc04` | **FLOAT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000d0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 164 | `0x4dfc08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000021c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 165 | `0x4dfc08` | **FLOAT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x4dfc0c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000056a, 12)` | Return from current function |
| 167 | `0x4dfc0c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 168 | `0x4dfc0c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 169 | `0x4dfc0c` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x10000150, 4)` | Direct copy/assignment of a value |
| 170 | `0x4dfc0c` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100000ec, 4)` | Direct copy/assignment of a value |
| 171 | `0x4dfc0c` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000084, 4)` | Direct copy/assignment of a value |
| 172 | `0x4dfc0c` | **CAST** | `(unique, 0x1000056a, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar8 | (VARIABLE, 0x0, 12) | ? | — | 495 | 1028 | 533 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 489 | 1027 | 538 |
| Node | (register, 0x4008, 4) | ? | — | 511 | 1024 | 513 |
| uVar4 | (unique, 0x10000248, 4) | ? | — | 858 | 988 | 130 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 585 | 1005 | 420 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 18 | 585 | 567 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 36 | 585 | 549 |
| fVar2 | (unique, 0x1000019e, 4) | ? | — | 232 | 283 | 51 |
| fVar2 | (unique, 0x100001a2, 4) | ? | — | 283 | 901 | 618 |
| fVar2 | (unique, 0x100001a6, 4) | ? | — | 308 | 901 | 593 |
| fVar2 | (unique, 0x10000265, 4) | ? | — | 372 | 901 | 529 |
| fVar2 | (unique, 0x10000269, 4) | ? | — | 900 | 901 | 1 |
| pSuccess | (register, 0x4010, 8) | ? | — | 21 | 473 | 452 |
| uVar3 | (unique, 0x1000022c, 4) | ? | — | 853 | 1015 | 162 |
| this | (register, 0x4000, 8) | ? | — | 936 | 952 | 16 |
| uVar1 | (unique, 0xa700, 2) | ? | — | 99 | 512 | 413 |
| fVar6 | (register, 0x5060, 4) | ? | — | 370 | 750 | 380 |
| fVar6 | (register, 0x5060, 4) | ? | — | 301 | 750 | 449 |
| fVar6 | (register, 0x5060, 4) | ? | — | 313 | 750 | 437 |
| fVar6 | (register, 0x5060, 4) | ? | — | 230 | 750 | 520 |
| fVar7 | (unique, 0x1000020c, 4) | ? | — | 239 | 913 | 674 |
| fVar7 | (unique, 0x10000214, 4) | ? | — | 278 | 301 | 23 |
| fVar7 | (register, 0x50c0, 4) | ? | — | 364 | 372 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Node | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| pSuccess | bool * | 1 |
| this | CPathFind * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CVar8 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | (VARIABLE, 0x0, 12) |
| CVar9 | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | (VARIABLE, 0x0, 12) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4048, 8) | 0x4dfa6c | PTRADD@0x4dfa78, PTRADD@0x4dfa88, PTRADD@0x4dfae4, PTRADD@0x4dfae8, PTRADD@0x4dfb48, PT... |
| fVar2 | (unique, 0x10000265, 4) | 0x4dfbd4 | FLOAT_MULT@0x4dfc04 |
| fVar6 | (register, 0x5060, 4) | 0x4dfbd4 | FLOAT_MULT@0x4dfc00 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 83

## Decompiler AST

Nodes: 363 | Edges: 362

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dfa3c | — |
| block_1 | BlockNode | B1 | 0x4dfa48 | — |
| block_2 | BlockNode | B2 | 0x4dfa54 | — |
| block_3 | BlockNode | B3 | 0x4dfa58 | — |
| block_4 | BlockNode | B4 | 0x4dfa6c | — |
| block_5 | BlockNode | B5 | 0x4dfa80 | — |
| block_6 | BlockNode | B6 | 0x4dfa94 | — |
| block_7 | BlockNode | B7 | 0x4dfad0 | — |
| block_8 | BlockNode | B8 | 0x4dfbd0 | — |
| block_9 | BlockNode | B9 | 0x4dfb50 | — |
| block_10 | BlockNode | B10 | 0x4dfb6c | — |
| block_11 | BlockNode | B11 | 0x4dfbd4 | — |
| block_12 | BlockNode | B12 | 0x4dfb90 | — |
| block_13 | BlockNode | B13 | 0x4dfb78 | — |
| block_14 | BlockNode | B14 | 0x4dfb80 | — |
| block_15 | BlockNode | B15 | 0x4dfb84 | — |
| stmt_0 | StmtNode | assignment | 0x4dfa3c | 0 |
| expr_1 | ExprNode | (unique, 0x56300, 4) (unique, 0x10000556, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dfa3c | 1 |
| expr_3 | ExprNode | (register, 0x4008, 8) (unique, 0x10000552, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dfa3c | 2 |
| expr_5 | ExprNode | (unique, 0x10000552, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dfa3c | 3 |
| expr_7 | ExprNode | (unique, 0x10000556, 4) (register, 0x4008, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dfa40 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dfa44 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4dfa44 | 6 |
| expr_13 | ExprNode | None (ram, 0x4dfb78, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dfa48 | 7 |
| expr_15 | ExprNode | (unique, 0xa700, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dfa48 | 8 |
| expr_17 | ExprNode | (unique, 0x100002ca, 8) (unique, 0xa700, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dfa48 | 9 |
| expr_19 | ExprNode | (unique, 0x100002d2, 8) (unique, 0xa700, 2) | — | — |
| stmt_20 | StmtNode | load | 0x4dfa4c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dfa4c | 11 |
| expr_23 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dfa4c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e2, 8), (unique, 0x100002ca, 8), (const,... | — | — |
| stmt_26 | StmtNode | assignment | 0x4dfa50 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x4dfa50 | 14 |
| expr_29 | ExprNode | None (ram, 0x4dfb78, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4dfa54 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x4dfa54 | 16 |
| expr_33 | ExprNode | None (ram, 0x4dfa6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4dfa60 | 17 |
| expr_35 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dfa60 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002fa, 8), (unique, 0x100002d2, 8), (const... | — | — |
| stmt_38 | StmtNode | store | 0x4dfa64 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | — | — |
| stmt_40 | StmtNode | load | 0x4dfa68 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dfa6c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4dfa6c | 22 |
| expr_45 | ExprNode | (unique, 0x1000022c, 4) (unique, 0x1000055a, 4), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dfa6c | 23 |
| expr_47 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x1000022c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dfa6c | 24 |
| expr_49 | ExprNode | (unique, 0x10000512, 8) (unique, 0x1000022c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4dfa6c | 25 |
| expr_51 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x1000022c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dfa6c | 26 |
| expr_53 | ExprNode | (unique, 0x10000522, 8) (unique, 0x1000022c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dfa6c | 27 |
| expr_55 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x1000022c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4dfa6c | 28 |
| expr_57 | ExprNode | (unique, 0x10000532, 8) (unique, 0x1000022c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4dfa6c | 29 |
| expr_59 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x1000022c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4dfa6c | 30 |
| expr_61 | ExprNode | (unique, 0x10000542, 8) (unique, 0x1000022c, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4dfa6c | 31 |
| expr_63 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x1000022c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4dfa6c | 32 |
| expr_65 | ExprNode | (unique, 0x1000055a, 4) (register, 0x4008, 4) | — | — |
| stmt_66 | StmtNode | load | 0x4dfa78 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4dfa78 | 34 |
| expr_69 | ExprNode | (unique, 0x100003c2, 8) (register, 0x4048, 8), (unique, 0x1000050a, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x4dfa78 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c2, 8), (const, 0x1e, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4dfa7c | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x4dfa7c | 37 |
| expr_75 | ExprNode | None (ram, 0x4dfb90, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | load | 0x4dfa88 | 38 |
| expr_77 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000055e, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4dfa88 | 39 |
| expr_79 | ExprNode | (unique, 0x100003da, 8) (register, 0x4048, 8), (unique, 0x10000512, 8), (cons... | — | — |
| stmt_80 | StmtNode | assignment | 0x4dfa88 | 40 |
| expr_81 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003da, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4dfa88 | 41 |
| expr_83 | ExprNode | (unique, 0x1000055e, 8) (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4dfa8c | 42 |
| expr_85 | ExprNode | (unique, 0x1000026d, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x4dfa90 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000026d, 2), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x4dfa90 | 44 |
| expr_89 | ExprNode | None (ram, 0x4dfb90, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4dfa9c | 45 |
| expr_91 | ExprNode | (register, 0x4058, 8) (register, 0x4008, 8), (const, 0xffff, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4dfaa8 | 46 |
| expr_93 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4dfaa8 | 47 |
| expr_95 | ExprNode | (unique, 0x1000029a, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4dfaa8 | 48 |
| expr_97 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x1000029a, 8), (const, 0x1008, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4dfaa8 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037a, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | load | 0x4dfab0 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4dfab0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000322, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4dfab0 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000322, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | load | 0x4dfabc | 53 |
| expr_107 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4dfabc | 54 |
| expr_109 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x4dfabc | 55 |
| expr_111 | ExprNode | (unique, 0x100003f2, 8) (register, 0x4060, 8), (unique, 0x1000051a, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x4dfabc | 56 |
| expr_113 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003f2, 8), (const, 0x18, 8) | — | — |
| stmt_114 | StmtNode | load | 0x4dfac0 | 57 |
| expr_115 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4dfac0 | 58 |
| expr_117 | ExprNode | (unique, 0xe300, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x4... | — | — |
| stmt_118 | StmtNode | assignment | 0x4dfac4 | 59 |
| expr_119 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_120 | StmtNode | assignment | 0x4dfac4 | 60 |
| expr_121 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x4dfac8 | 61 |
| expr_123 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4dfac8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4dfac8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000342, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_128 | StmtNode | assignment | 0x4dfacc | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x4dfacc | 65 |
| expr_131 | ExprNode | None (ram, 0x4dfb90, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4dfad0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000248, 4) (unique, 0x10000566, 4), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4dfad0 | 67 |
| expr_135 | ExprNode | (register, 0x4060, 8) (unique, 0x10000248, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4dfad0 | 68 |
| expr_137 | ExprNode | (register, 0x4060, 8) (unique, 0x10000248, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4dfad0 | 69 |
| expr_139 | ExprNode | (unique, 0x10000566, 4) (unique, 0x49a00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4dfad4 | 70 |
| expr_141 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_142 | StmtNode | load | 0x4dfad8 | 71 |
| expr_143 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4dfad8 | 72 |
| expr_145 | ExprNode | (unique, 0x10000362, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4dfad8 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000362, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_148 | StmtNode | load | 0x4dfae4 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4dfae4 | 75 |
| expr_151 | ExprNode | (unique, 0x1000043a, 8) (register, 0x4048, 8), (unique, 0x10000522, 8), (cons... | — | — |
| stmt_152 | StmtNode | assignment | 0x4dfae4 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000043a, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4dfae8 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4dfae8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000044a, 8) (register, 0x4048, 8), (unique, 0x1000052a, 8), (cons... | — | — |
| stmt_158 | StmtNode | assignment | 0x4dfae8 | 79 |
| expr_159 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000044a, 8), (const, 0x12, 8) | — | — |
| stmt_160 | StmtNode | load | 0x4dfaf4 | 80 |
| expr_161 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4dfaf4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000047a, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_164 | StmtNode | assignment | 0x4dfaf4 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000047a, 8), (const, 0x12, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4dfaf8 | 83 |
| expr_167 | ExprNode | (register, 0x5080, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4dfaf8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000048a, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const,... | — | — |
| stmt_170 | StmtNode | assignment | 0x4dfaf8 | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000048a, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4dfb0c | 86 |
| expr_173 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000030, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4dfb0c | 87 |
| expr_175 | ExprNode | (unique, 0x10000030, 4) (register, 0x5000, 2) | — | — |
| stmt_176 | StmtNode | assignment | 0x4dfb10 | 88 |
| expr_177 | ExprNode | (register, 0x50e0, 4) (unique, 0x10000098, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4dfb10 | 89 |
| expr_179 | ExprNode | (unique, 0x10000098, 4) (register, 0x5020, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x4dfb18 | 90 |
| expr_181 | ExprNode | (unique, 0x10000068, 4) (register, 0x50c0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4dfb1c | 91 |
| expr_183 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0xbe000000, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4dfb20 | 92 |
| expr_185 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (const, 0xbe000000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4dfb28 | 93 |
| expr_187 | ExprNode | (unique, 0x10000204, 4) (unique, 0x100001b4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4dfb28 | 94 |
| expr_189 | ExprNode | (unique, 0x100001b4, 4) (register, 0x50a0, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x4dfb2c | 95 |
| expr_191 | ExprNode | (unique, 0x1000019a, 4) (unique, 0x1000015e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4dfb2c | 96 |
| expr_193 | ExprNode | (unique, 0x1000015e, 4) (register, 0x5080, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x4dfb30 | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000204, 4), (const, 0x3e000000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4dfb30 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4dfb34 | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000019a, 4), (const, 0x3e000000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4dfb34 | 100 |
| expr_201 | ExprNode | (unique, 0x1000019e, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4dfb38 | 101 |
| expr_203 | ExprNode | (unique, 0x10000208, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4dfb3c | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000019e, 4), (unique, 0x1000019e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4dfb3c | 103 |
| expr_207 | ExprNode | (unique, 0x1000020c, 4) (unique, 0x10000208, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4dfb40 | 104 |
| expr_209 | ExprNode | (unique, 0x100000d0, 4) (register, 0x50e0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4dfb48 | 105 |
| expr_211 | ExprNode | (unique, 0x1000049a, 8) (register, 0x4048, 8), (unique, 0x10000532, 8), (cons... | — | — |
| stmt_212 | StmtNode | assignment | 0x4dfb48 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000049a, 8), (const, 0x14, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x4dfb4c | 107 |
| expr_215 | ExprNode | None (ram, 0x4dfbd0, 1), (unique, 0x1000028b, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4dfb4c | 108 |
| expr_217 | ExprNode | (unique, 0x1000028b, 1) (unique, 0x1000020c, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4dfb50 | 109 |
| expr_219 | ExprNode | (unique, 0x10000210, 4) (unique, 0x1000020c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4dfb58 | 110 |
| expr_221 | ExprNode | (unique, 0x10000214, 4) (const, 0x3f800000, 4), (unique, 0x10000210, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4dfb5c | 111 |
| expr_223 | ExprNode | (unique, 0x100001a2, 4) (unique, 0x1000019e, 4), (unique, 0x10000214, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4dfb60 | 112 |
| expr_225 | ExprNode | (register, 0x100, 1) (unique, 0x100001a2, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4dfb64 | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x10000214, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x4dfb68 | 114 |
| expr_229 | ExprNode | None (ram, 0x4dfbd4, 1), (register, 0x100, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4dfb6c | 115 |
| expr_231 | ExprNode | (unique, 0x100001a6, 4) (unique, 0x100001a2, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4dfb70 | 116 |
| expr_233 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4dfb74 | 117 |
| expr_235 | ExprNode | None (ram, 0x4dfbd4, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x4dfb7c | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x4dfb7c | 119 |
| expr_239 | ExprNode | None (ram, 0x4dfb84, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | store | 0x4dfb80 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | return | 0x4dfb8c | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 12) | — | — |
| stmt_244 | StmtNode | assignment | 0x4dfb8c | 122 |
| expr_245 | ExprNode | (unique, 0x10000582, 12) (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4dfb8c | 123 |
| expr_247 | ExprNode | (VARIABLE, 0x0, 12) (unique, 0x10000582, 12) | — | — |
| stmt_248 | StmtNode | load | 0x4dfb98 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4dfb98 | 125 |
| expr_251 | ExprNode | (unique, 0x100004da, 8) (register, 0x4048, 8), (unique, 0x1000053a, 8), (cons... | — | — |
| stmt_252 | StmtNode | assignment | 0x4dfb98 | 126 |
| expr_253 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004da, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | load | 0x4dfb9c | 127 |
| expr_255 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4dfb9c | 128 |
| expr_257 | ExprNode | (unique, 0x100004ea, 8) (register, 0x4048, 8), (unique, 0x10000542, 8), (cons... | — | — |
| stmt_258 | StmtNode | assignment | 0x4dfb9c | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004ea, 8), (const, 0x12, 8) | — | — |
| stmt_260 | StmtNode | load | 0x4dfba0 | 130 |
| expr_261 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4dfba0 | 131 |
| expr_263 | ExprNode | (unique, 0x100004fa, 8) (register, 0x4048, 8), (unique, 0x1000054a, 8), (cons... | — | — |
| stmt_264 | StmtNode | assignment | 0x4dfba0 | 132 |
| expr_265 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004fa, 8), (const, 0x14, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4dfbb4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000078, 4) (unique, 0x10000038, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4dfbb4 | 134 |
| expr_269 | ExprNode | (unique, 0x10000038, 4) (register, 0x5000, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x4dfbb8 | 135 |
| expr_271 | ExprNode | (unique, 0x100000e0, 4) (unique, 0x100000a0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4dfbb8 | 136 |
| expr_273 | ExprNode | (unique, 0x100000a0, 4) (register, 0x5020, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x4dfbbc | 137 |
| expr_275 | ExprNode | (unique, 0x10000144, 4) (unique, 0x10000114, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4dfbbc | 138 |
| expr_277 | ExprNode | (unique, 0x10000114, 4) (register, 0x5040, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x4dfbc0 | 139 |
| expr_279 | ExprNode | (unique, 0x1000007c, 4) (unique, 0x10000078, 4), (const, 0x3e000000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4dfbc4 | 140 |
| expr_281 | ExprNode | (unique, 0x100000e4, 4) (unique, 0x100000e0, 4), (const, 0x3e000000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4dfbc8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000148, 4) (unique, 0x10000144, 4), (const, 0x3e000000, 4) | — | — |
| stmt_284 | StmtNode | return | 0x4dfbcc | 142 |
| expr_285 | ExprNode | None (const, 0x0, 8), (unique, 0x10000576, 12) | — | — |
| stmt_286 | StmtNode | assignment | 0x4dfbcc | 143 |
| expr_287 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4dfbcc | 144 |
| expr_289 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4dfbcc | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (unique, 0x10000148, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4dfbcc | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (unique, 0x100000e4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4dfbcc | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (unique, 0x1000007c, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4dfbcc | 148 |
| expr_297 | ExprNode | (unique, 0x10000576, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_298 | StmtNode | assignment | 0x4dfbd0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000269, 4) (const, 0x3f800000, 4) | — | — |
| stmt_300 | StmtNode | load | 0x4dfbd4 | 150 |
| expr_301 | ExprNode | (register, 0x50a0, 2) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4dfbd4 | 151 |
| expr_303 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4), (register... | — | — |
| stmt_304 | StmtNode | assignment | 0x4dfbd4 | 152 |
| expr_305 | ExprNode | (unique, 0x10000265, 4) (unique, 0x100001a2, 4), (unique, 0x100001a6, 4), (un... | — | — |
| stmt_306 | StmtNode | assignment | 0x4dfbd8 | 153 |
| expr_307 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000290, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4dfbd8 | 154 |
| expr_309 | ExprNode | (unique, 0x10000290, 4) (unique, 0x4a100, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4dfbf4 | 155 |
| expr_311 | ExprNode | (unique, 0x1000021c, 4) (unique, 0x100001e0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4dfbf4 | 156 |
| expr_313 | ExprNode | (unique, 0x100001e0, 4) (register, 0x50a0, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x4dfbf8 | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (const, 0x3d800000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4dfbf8 | 158 |
| expr_317 | ExprNode | (register, 0x50c0, 4) (unique, 0x176400, 4), (const, 0x402ccccd, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4dfbfc | 159 |
| expr_319 | ExprNode | (register, 0x50e0, 4) (register, 0x50c0, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4dfc00 | 160 |
| expr_321 | ExprNode | (unique, 0x190f00, 4) (register, 0x50c0, 4), (register, 0x5060, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4dfc00 | 161 |
| expr_323 | ExprNode | (unique, 0x10000084, 4) (unique, 0x10000068, 4), (unique, 0x190f00, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4dfc04 | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (unique, 0x10000265, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4dfc04 | 163 |
| expr_327 | ExprNode | (unique, 0x100000ec, 4) (unique, 0x100000d0, 4), (unique, 0x176400, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4dfc08 | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000021c, 4), (const, 0x3e000000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4dfc08 | 165 |
| expr_331 | ExprNode | (unique, 0x10000150, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | return | 0x4dfc0c | 166 |
| expr_333 | ExprNode | None (const, 0x0, 8), (unique, 0x1000056a, 12) | — | — |
| stmt_334 | StmtNode | assignment | 0x4dfc0c | 167 |
| expr_335 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4dfc0c | 168 |
| expr_337 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4dfc0c | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (unique, 0x10000150, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4dfc0c | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (unique, 0x100000ec, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4dfc0c | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (unique, 0x10000084, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4dfc0c | 172 |
| expr_345 | ExprNode | (unique, 0x1000056a, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dfa3c | (unique, 0x56300, 4) = int_negate((unique, 0x10000556, 4)) | (unique, 0x56300, 4) | (unique, 0x10000556, 4) | inferred |
| 1 | 0x4dfa3c | (register, 0x4008, 8) = int_zext((unique, 0x10000552, 4)) | (register, 0x4008, 8) | (unique, 0x10000552, 4) | inferred |
| 2 | 0x4dfa3c | (unique, 0x10000552, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000552, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x4dfa3c | (unique, 0x10000556, 4) = cast((register, 0x4008, 4)) | (unique, 0x10000556, 4) | (register, 0x4008, 4) | inferred |
| 4 | 0x4dfa40 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 5 | 0x4dfa44 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 6 | 0x4dfa44 | if ((unique, 0x31500, 1)) goto (ram, 0x4dfb78, 1) |  | (ram, 0x4dfb78, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x4dfa48 | (unique, 0xa700, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 8 | 0x4dfa48 | (unique, 0x100002ca, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0x100002ca, 8) | (unique, 0xa700, 2) | inferred |
| 9 | 0x4dfa48 | (unique, 0x100002d2, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0x100002d2, 8) | (unique, 0xa700, 2) | inferred |
| 10 | 0x4dfa4c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4dfa4c | (unique, 0x100002e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100002e2, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 12 | 0x4dfa4c | (unique, 0xc200, 8) = ptradd((unique, 0x100002e2, 8), (unique, 0x100002ca, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e2, 8), (unique, 0x100002ca, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4dfa50 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4dfa50 | if ((unique, 0x31600, 1)) goto (ram, 0x4dfb78, 1) |  | (ram, 0x4dfb78, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x4dfa54 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4dfa54 | if ((unique, 0x31600, 1)) goto (ram, 0x4dfa6c, 1) |  | (ram, 0x4dfa6c, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x4dfa60 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100002fa, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 18 | 0x4dfa60 | (unique, 0x24100, 8) = ptradd((unique, 0x100002fa, 8), (unique, 0x100002d2, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100002fa, 8), (unique, 0x100002d2, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4dfa64 | *((register, 0x4010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | exact |
| 20 | 0x4dfa68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 21 | 0x4dfa6c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 22 | 0x4dfa6c | (unique, 0x1000022c, 4) = int_right((unique, 0x1000055a, 4), (const, 0x10, 8)) | (unique, 0x1000022c, 4) | (unique, 0x1000055a, 4), (const, 0x10, 8) | inferred |
| 23 | 0x4dfa6c | (unique, 0x1000050a, 8) = int_zext((unique, 0x1000022c, 4)) | (unique, 0x1000050a, 8) | (unique, 0x1000022c, 4) | inferred |
| 24 | 0x4dfa6c | (unique, 0x10000512, 8) = int_zext((unique, 0x1000022c, 4)) | (unique, 0x10000512, 8) | (unique, 0x1000022c, 4) | inferred |
| 25 | 0x4dfa6c | (unique, 0x1000051a, 8) = int_zext((unique, 0x1000022c, 4)) | (unique, 0x1000051a, 8) | (unique, 0x1000022c, 4) | inferred |
| 26 | 0x4dfa6c | (unique, 0x10000522, 8) = int_zext((unique, 0x1000022c, 4)) | (unique, 0x10000522, 8) | (unique, 0x1000022c, 4) | inferred |
| 27 | 0x4dfa6c | (unique, 0x1000052a, 8) = int_zext((unique, 0x1000022c, 4)) | (unique, 0x1000052a, 8) | (unique, 0x1000022c, 4) | inferred |
| 28 | 0x4dfa6c | (unique, 0x10000532, 8) = int_zext((unique, 0x1000022c, 4)) | (unique, 0x10000532, 8) | (unique, 0x1000022c, 4) | inferred |
| 29 | 0x4dfa6c | (unique, 0x1000053a, 8) = int_zext((unique, 0x1000022c, 4)) | (unique, 0x1000053a, 8) | (unique, 0x1000022c, 4) | inferred |
| 30 | 0x4dfa6c | (unique, 0x10000542, 8) = int_zext((unique, 0x1000022c, 4)) | (unique, 0x10000542, 8) | (unique, 0x1000022c, 4) | inferred |
| 31 | 0x4dfa6c | (unique, 0x1000054a, 8) = int_zext((unique, 0x1000022c, 4)) | (unique, 0x1000054a, 8) | (unique, 0x1000022c, 4) | inferred |
| 32 | 0x4dfa6c | (unique, 0x1000055a, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000055a, 4) | (register, 0x4008, 4) | inferred |
| 33 | 0x4dfa78 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x4dfa78 | (unique, 0x100003c2, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000050a, 8), (const, 0x28, 8)) | (unique, 0x100003c2, 8) | (register, 0x4048, 8), (unique, 0x1000050a, 8), (const, 0x28, 8) | inferred |
| 35 | 0x4dfa78 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x1e, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c2, 8), (const, 0x1e, 8) | inferred |
| 36 | 0x4dfa7c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x4dfa7c | if ((unique, 0x31500, 1)) goto (ram, 0x4dfb90, 1) |  | (ram, 0x4dfb90, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x4dfa88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000055e, 8) | exact |
| 39 | 0x4dfa88 | (unique, 0x100003da, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000512, 8), (const, 0x28, 8)) | (unique, 0x100003da, 8) | (register, 0x4048, 8), (unique, 0x10000512, 8), (const, 0x28, 8) | inferred |
| 40 | 0x4dfa88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003da, 8), (const, 0x20, 8) | inferred |
| 41 | 0x4dfa88 | (unique, 0x1000055e, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000055e, 8) | (unique, 0xbe00, 8) | inferred |
| 42 | 0x4dfa8c | (unique, 0x1000026d, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x1000026d, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 43 | 0x4dfa90 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000026d, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x1000026d, 2), (const, 0x0, 2) | inferred |
| 44 | 0x4dfa90 | if ((unique, 0x31500, 1)) goto (ram, 0x4dfb90, 1) |  | (ram, 0x4dfb90, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x4dfa9c | (register, 0x4058, 8) = int_and((register, 0x4008, 8), (const, 0xffff, 8)) | (register, 0x4058, 8) | (register, 0x4008, 8), (const, 0xffff, 8) | inferred |
| 46 | 0x4dfaa8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x4dfaa8 | (unique, 0x1000029a, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000029a, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 48 | 0x4dfaa8 | (unique, 0x1000037a, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x1008, 8)) | (unique, 0x1000037a, 8) | (unique, 0x1000029a, 8), (const, 0x1008, 8) | inferred |
| 49 | 0x4dfaa8 | (unique, 0xc200, 8) = ptradd((unique, 0x1000037a, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037a, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 50 | 0x4dfab0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x4dfab0 | (unique, 0x10000322, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x10000322, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 52 | 0x4dfab0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000322, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000322, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 53 | 0x4dfabc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 54 | 0x4dfabc | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 55 | 0x4dfabc | (unique, 0x100003f2, 8) = ptradd((register, 0x4060, 8), (unique, 0x1000051a, 8), (const, 0x28, 8)) | (unique, 0x100003f2, 8) | (register, 0x4060, 8), (unique, 0x1000051a, 8), (const, 0x28, 8) | inferred |
| 56 | 0x4dfabc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003f2, 8), (const, 0x18, 8) | inferred |
| 57 | 0x4dfac0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x4dfac0 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4dfac4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 60 | 0x4dfac4 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 61 | 0x4dfac8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x4dfac8 | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 63 | 0x4dfac8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000342, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000342, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 64 | 0x4dfacc | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4dfacc | if ((unique, 0x31600, 1)) goto (ram, 0x4dfb90, 1) |  | (ram, 0x4dfb90, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x4dfad0 | (unique, 0x10000248, 4) = int_right((unique, 0x10000566, 4), (const, 0x10, 8)) | (unique, 0x10000248, 4) | (unique, 0x10000566, 4), (const, 0x10, 8) | inferred |
| 67 | 0x4dfad0 | (register, 0x4060, 8) = int_zext((unique, 0x10000248, 4)) | (register, 0x4060, 8) | (unique, 0x10000248, 4) | inferred |
| 68 | 0x4dfad0 | (register, 0x4060, 8) = int_zext((unique, 0x10000248, 4)) | (register, 0x4060, 8) | (unique, 0x10000248, 4) | inferred |
| 69 | 0x4dfad0 | (unique, 0x10000566, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000566, 4) | (unique, 0x49a00, 4) | inferred |
| 70 | 0x4dfad4 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 71 | 0x4dfad8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x4dfad8 | (unique, 0x10000362, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 73 | 0x4dfad8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000362, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000362, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4dfae4 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 75 | 0x4dfae4 | (unique, 0x1000043a, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000522, 8), (const, 0x28, 8)) | (unique, 0x1000043a, 8) | (register, 0x4048, 8), (unique, 0x10000522, 8), (const, 0x28, 8) | inferred |
| 76 | 0x4dfae4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000043a, 8), (const, 0x10, 8) | inferred |
| 77 | 0x4dfae8 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 78 | 0x4dfae8 | (unique, 0x1000044a, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000052a, 8), (const, 0x28, 8)) | (unique, 0x1000044a, 8) | (register, 0x4048, 8), (unique, 0x1000052a, 8), (const, 0x28, 8) | inferred |
| 79 | 0x4dfae8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000044a, 8), (const, 0x12, 8) | inferred |
| 80 | 0x4dfaf4 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 81 | 0x4dfaf4 | (unique, 0x1000047a, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x1000047a, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 82 | 0x4dfaf4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000047a, 8), (const, 0x12, 8) | inferred |
| 83 | 0x4dfaf8 | (register, 0x5080, 2) = *((const, 0x1b1, 4)) | (register, 0x5080, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 84 | 0x4dfaf8 | (unique, 0x1000048a, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x28, 8)) | (unique, 0x1000048a, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x28, 8) | inferred |
| 85 | 0x4dfaf8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000048a, 8), (const, 0x10, 8) | inferred |
| 86 | 0x4dfb0c | (register, 0x50c0, 4) = int2float((unique, 0x10000030, 4)) | (register, 0x50c0, 4) | (unique, 0x10000030, 4) | inferred |
| 87 | 0x4dfb0c | (unique, 0x10000030, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000030, 4) | (register, 0x5000, 2) | inferred |
| 88 | 0x4dfb10 | (register, 0x50e0, 4) = int2float((unique, 0x10000098, 4)) | (register, 0x50e0, 4) | (unique, 0x10000098, 4) | inferred |
| 89 | 0x4dfb10 | (unique, 0x10000098, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000098, 4) | (register, 0x5020, 2) | inferred |
| 90 | 0x4dfb18 | (unique, 0x10000068, 4) = float_mult((register, 0x50c0, 4), (const, 0x3e000000, 4)) | (unique, 0x10000068, 4) | (register, 0x50c0, 4), (const, 0x3e000000, 4) | inferred |
| 91 | 0x4dfb1c | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (const, 0xbe000000, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0xbe000000, 4) | inferred |
| 92 | 0x4dfb20 | (register, 0x5060, 4) = float_mult((register, 0x50e0, 4), (const, 0xbe000000, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (const, 0xbe000000, 4) | inferred |
| 93 | 0x4dfb28 | (unique, 0x10000204, 4) = int2float((unique, 0x100001b4, 4)) | (unique, 0x10000204, 4) | (unique, 0x100001b4, 4) | inferred |
| 94 | 0x4dfb28 | (unique, 0x100001b4, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x100001b4, 4) | (register, 0x50a0, 2) | inferred |
| 95 | 0x4dfb2c | (unique, 0x1000019a, 4) = int2float((unique, 0x1000015e, 4)) | (unique, 0x1000019a, 4) | (unique, 0x1000015e, 4) | inferred |
| 96 | 0x4dfb2c | (unique, 0x1000015e, 4) = int_sext((register, 0x5080, 2)) | (unique, 0x1000015e, 4) | (register, 0x5080, 2) | inferred |
| 97 | 0x4dfb30 | (unique, 0x176400, 4) = float_mult((unique, 0x10000204, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000204, 4), (const, 0x3e000000, 4) | inferred |
| 98 | 0x4dfb30 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x4dfb34 | (unique, 0x176400, 4) = float_mult((unique, 0x1000019a, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000019a, 4), (const, 0x3e000000, 4) | inferred |
| 100 | 0x4dfb34 | (unique, 0x1000019e, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (unique, 0x1000019e, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x4dfb38 | (unique, 0x10000208, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x10000208, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 102 | 0x4dfb3c | (unique, 0x176400, 4) = float_mult((unique, 0x1000019e, 4), (unique, 0x1000019e, 4)) | (unique, 0x176400, 4) | (unique, 0x1000019e, 4), (unique, 0x1000019e, 4) | inferred |
| 103 | 0x4dfb3c | (unique, 0x1000020c, 4) = float_add((unique, 0x10000208, 4), (unique, 0x176400, 4)) | (unique, 0x1000020c, 4) | (unique, 0x10000208, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x4dfb40 | (unique, 0x100000d0, 4) = float_mult((register, 0x50e0, 4), (const, 0x3e000000, 4)) | (unique, 0x100000d0, 4) | (register, 0x50e0, 4), (const, 0x3e000000, 4) | inferred |
| 105 | 0x4dfb48 | (unique, 0x1000049a, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000532, 8), (const, 0x28, 8)) | (unique, 0x1000049a, 8) | (register, 0x4048, 8), (unique, 0x10000532, 8), (const, 0x28, 8) | inferred |
| 106 | 0x4dfb48 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x14, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049a, 8), (const, 0x14, 8) | inferred |
| 107 | 0x4dfb4c | if ((unique, 0x1000028b, 1)) goto (ram, 0x4dfbd0, 1) |  | (ram, 0x4dfbd0, 1), (unique, 0x1000028b, 1) | inferred |
| 108 | 0x4dfb4c | (unique, 0x1000028b, 1) = float_lessequal((unique, 0x1000020c, 4), (const, 0x0, 4)) | (unique, 0x1000028b, 1) | (unique, 0x1000020c, 4), (const, 0x0, 4) | inferred |
| 109 | 0x4dfb50 | (unique, 0x10000210, 4) = float_sqrt((unique, 0x1000020c, 4)) | (unique, 0x10000210, 4) | (unique, 0x1000020c, 4) | inferred |
| 110 | 0x4dfb58 | (unique, 0x10000214, 4) = float_div((const, 0x3f800000, 4), (unique, 0x10000210, 4)) | (unique, 0x10000214, 4) | (const, 0x3f800000, 4), (unique, 0x10000210, 4) | inferred |
| 111 | 0x4dfb5c | (unique, 0x100001a2, 4) = float_mult((unique, 0x1000019e, 4), (unique, 0x10000214, 4)) | (unique, 0x100001a2, 4) | (unique, 0x1000019e, 4), (unique, 0x10000214, 4) | inferred |
| 112 | 0x4dfb60 | (register, 0x100, 1) = float_less((unique, 0x100001a2, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (unique, 0x100001a2, 4), (const, 0x0, 4) | inferred |
| 113 | 0x4dfb64 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (unique, 0x10000214, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x10000214, 4) | inferred |
| 114 | 0x4dfb68 | if ((register, 0x100, 1)) goto (ram, 0x4dfbd4, 1) |  | (ram, 0x4dfbd4, 1), (register, 0x100, 1) | inferred |
| 115 | 0x4dfb6c | (unique, 0x100001a6, 4) = float_neg((unique, 0x100001a2, 4)) | (unique, 0x100001a6, 4) | (unique, 0x100001a2, 4) | inferred |
| 116 | 0x4dfb70 | (register, 0x5060, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 117 | 0x4dfb74 | branch((ram, 0x4dfbd4, 1)) |  | (ram, 0x4dfbd4, 1) | inferred |
| 118 | 0x4dfb7c | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4dfb7c | if ((unique, 0x31600, 1)) goto (ram, 0x4dfb84, 1) |  | (ram, 0x4dfb84, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x4dfb80 | *((register, 0x4010, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | exact |
| 121 | 0x4dfb8c | return (VARIABLE, 0x0, 12) |  | (const, 0x0, 8), (VARIABLE, 0x0, 12) | inferred |
| 122 | 0x4dfb8c | (unique, 0x10000582, 12) = int_zext((const, 0x0, 8)) | (unique, 0x10000582, 12) | (const, 0x0, 8) | inferred |
| 123 | 0x4dfb8c | (VARIABLE, 0x0, 12) = cast((unique, 0x10000582, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x10000582, 12) | inferred |
| 124 | 0x4dfb98 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 125 | 0x4dfb98 | (unique, 0x100004da, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000053a, 8), (const, 0x28, 8)) | (unique, 0x100004da, 8) | (register, 0x4048, 8), (unique, 0x1000053a, 8), (const, 0x28, 8) | inferred |
| 126 | 0x4dfb98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004da, 8), (const, 0x10, 8) | inferred |
| 127 | 0x4dfb9c | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 128 | 0x4dfb9c | (unique, 0x100004ea, 8) = ptradd((register, 0x4048, 8), (unique, 0x10000542, 8), (const, 0x28, 8)) | (unique, 0x100004ea, 8) | (register, 0x4048, 8), (unique, 0x10000542, 8), (const, 0x28, 8) | inferred |
| 129 | 0x4dfb9c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004ea, 8), (const, 0x12, 8) | inferred |
| 130 | 0x4dfba0 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 131 | 0x4dfba0 | (unique, 0x100004fa, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000054a, 8), (const, 0x28, 8)) | (unique, 0x100004fa, 8) | (register, 0x4048, 8), (unique, 0x1000054a, 8), (const, 0x28, 8) | inferred |
| 132 | 0x4dfba0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004fa, 8), (const, 0x14, 8) | inferred |
| 133 | 0x4dfbb4 | (unique, 0x10000078, 4) = int2float((unique, 0x10000038, 4)) | (unique, 0x10000078, 4) | (unique, 0x10000038, 4) | inferred |
| 134 | 0x4dfbb4 | (unique, 0x10000038, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000038, 4) | (register, 0x5000, 2) | inferred |
| 135 | 0x4dfbb8 | (unique, 0x100000e0, 4) = int2float((unique, 0x100000a0, 4)) | (unique, 0x100000e0, 4) | (unique, 0x100000a0, 4) | inferred |
| 136 | 0x4dfbb8 | (unique, 0x100000a0, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x100000a0, 4) | (register, 0x5020, 2) | inferred |
| 137 | 0x4dfbbc | (unique, 0x10000144, 4) = int2float((unique, 0x10000114, 4)) | (unique, 0x10000144, 4) | (unique, 0x10000114, 4) | inferred |
| 138 | 0x4dfbbc | (unique, 0x10000114, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x10000114, 4) | (register, 0x5040, 2) | inferred |
| 139 | 0x4dfbc0 | (unique, 0x1000007c, 4) = float_mult((unique, 0x10000078, 4), (const, 0x3e000000, 4)) | (unique, 0x1000007c, 4) | (unique, 0x10000078, 4), (const, 0x3e000000, 4) | inferred |
| 140 | 0x4dfbc4 | (unique, 0x100000e4, 4) = float_mult((unique, 0x100000e0, 4), (const, 0x3e000000, 4)) | (unique, 0x100000e4, 4) | (unique, 0x100000e0, 4), (const, 0x3e000000, 4) | inferred |
| 141 | 0x4dfbc8 | (unique, 0x10000148, 4) = float_mult((unique, 0x10000144, 4), (const, 0x3e000000, 4)) | (unique, 0x10000148, 4) | (unique, 0x10000144, 4), (const, 0x3e000000, 4) | inferred |
| 142 | 0x4dfbcc | return (unique, 0x10000576, 12) |  | (const, 0x0, 8), (unique, 0x10000576, 12) | inferred |
| 143 | 0x4dfbcc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 144 | 0x4dfbcc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 145 | 0x4dfbcc | (register, 0x5040, 4) = copy((unique, 0x10000148, 4)) | (register, 0x5040, 4) | (unique, 0x10000148, 4) | inferred |
| 146 | 0x4dfbcc | (register, 0x5020, 4) = copy((unique, 0x100000e4, 4)) | (register, 0x5020, 4) | (unique, 0x100000e4, 4) | inferred |
| 147 | 0x4dfbcc | (register, 0x5000, 4) = copy((unique, 0x1000007c, 4)) | (register, 0x5000, 4) | (unique, 0x1000007c, 4) | inferred |
| 148 | 0x4dfbcc | (unique, 0x10000576, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000576, 12) | (VARIABLE, 0x0, 12) | inferred |
| 149 | 0x4dfbd0 | (unique, 0x10000269, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000269, 4) | (const, 0x3f800000, 4) | inferred |
| 150 | 0x4dfbd4 | (register, 0x50a0, 2) = *((const, 0x1b1, 4)) | (register, 0x50a0, 2) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 151 | 0x4dfbd4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 152 | 0x4dfbd4 | (unique, 0x10000265, 4) = phi((unique, 0x100001a2, 4), (unique, 0x100001a6, 4), (unique, 0x10000269, 4)) | (unique, 0x10000265, 4) | (unique, 0x100001a2, 4), (unique, 0x100001a6, 4), (unique, 0x100002... | inferred |
| 153 | 0x4dfbd8 | (register, 0x50c0, 4) = int2float((unique, 0x10000290, 4)) | (register, 0x50c0, 4) | (unique, 0x10000290, 4) | inferred |
| 154 | 0x4dfbd8 | (unique, 0x10000290, 4) = int_zext((unique, 0x4a100, 1)) | (unique, 0x10000290, 4) | (unique, 0x4a100, 1) | inferred |
| 155 | 0x4dfbf4 | (unique, 0x1000021c, 4) = int2float((unique, 0x100001e0, 4)) | (unique, 0x1000021c, 4) | (unique, 0x100001e0, 4) | inferred |
| 156 | 0x4dfbf4 | (unique, 0x100001e0, 4) = int_sext((register, 0x50a0, 2)) | (unique, 0x100001e0, 4) | (register, 0x50a0, 2) | inferred |
| 157 | 0x4dfbf8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (const, 0x3d800000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (const, 0x3d800000, 4) | inferred |
| 158 | 0x4dfbf8 | (register, 0x50c0, 4) = float_add((unique, 0x176400, 4), (const, 0x402ccccd, 4)) | (register, 0x50c0, 4) | (unique, 0x176400, 4), (const, 0x402ccccd, 4) | inferred |
| 159 | 0x4dfbfc | (register, 0x50e0, 4) = float_mult((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x50e0, 4) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 160 | 0x4dfc00 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 161 | 0x4dfc00 | (unique, 0x10000084, 4) = float_sub((unique, 0x10000068, 4), (unique, 0x190f00, 4)) | (unique, 0x10000084, 4) | (unique, 0x10000068, 4), (unique, 0x190f00, 4) | inferred |
| 162 | 0x4dfc04 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (unique, 0x10000265, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (unique, 0x10000265, 4) | inferred |
| 163 | 0x4dfc04 | (unique, 0x100000ec, 4) = float_add((unique, 0x100000d0, 4), (unique, 0x176400, 4)) | (unique, 0x100000ec, 4) | (unique, 0x100000d0, 4), (unique, 0x176400, 4) | inferred |
| 164 | 0x4dfc08 | (unique, 0x176400, 4) = float_mult((unique, 0x1000021c, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000021c, 4), (const, 0x3e000000, 4) | inferred |
| 165 | 0x4dfc08 | (unique, 0x10000150, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (unique, 0x10000150, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x4dfc0c | return (unique, 0x1000056a, 12) |  | (const, 0x0, 8), (unique, 0x1000056a, 12) | inferred |
| 167 | 0x4dfc0c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 168 | 0x4dfc0c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x4dfc0c | (register, 0x5040, 4) = copy((unique, 0x10000150, 4)) | (register, 0x5040, 4) | (unique, 0x10000150, 4) | inferred |
| 170 | 0x4dfc0c | (register, 0x5020, 4) = copy((unique, 0x100000ec, 4)) | (register, 0x5020, 4) | (unique, 0x100000ec, 4) | inferred |
| 171 | 0x4dfc0c | (register, 0x5000, 4) = copy((unique, 0x10000084, 4)) | (register, 0x5000, 4) | (unique, 0x10000084, 4) | inferred |
| 172 | 0x4dfc0c | (unique, 0x1000056a, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x1000056a, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4dfa3c\n0x4dfa44"]
    BB1["Block 1\n0x4dfa48\n0x4dfa50"]
    BB2["Block 2\n0x4dfa54\n0x4dfa54"]
    BB3["Block 3\n0x4dfa58\n0x4dfa68"]
    BB4["Block 4\n0x4dfa6c\n0x4dfa7c"]
    BB5["Block 5\n0x4dfa80\n0x4dfa90"]
    BB6["Block 6\n0x4dfa94\n0x4dfacc"]
    BB7["Block 7\n0x4dfad0\n0x4dfb4c"]
    BB8["Block 8\n0x4dfbd0\n0x4dfbd0"]
    BB9["Block 9\n0x4dfb50\n0x4dfb68"]
    BB10["Block 10\n0x4dfb6c\n0x4dfb74"]
    BB11["Block 11\n0x4dfbd4\n0x4dfc0c"]
    BB12["Block 12\n0x4dfb90\n0x4dfbcc"]
    BB13["Block 13\n0x4dfb78\n0x4dfb7c"]
    BB14["Block 14\n0x4dfb80\n0x4dfb80"]
    BB15["Block 15\n0x4dfb84\n0x4dfb8c"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dfa3c | 0x4dfa44 | 0 | 2 |
| 1 | 0x4dfa48 | 0x4dfa50 | 1 | 2 |
| 2 | 0x4dfa54 | 0x4dfa54 | 1 | 2 |
| 3 | 0x4dfa58 | 0x4dfa68 | 1 | 1 |
| 4 | 0x4dfa6c | 0x4dfa7c | 2 | 2 |
| 5 | 0x4dfa80 | 0x4dfa90 | 1 | 2 |
| 6 | 0x4dfa94 | 0x4dfacc | 1 | 2 |
| 7 | 0x4dfad0 | 0x4dfb4c | 1 | 2 |
| 8 | 0x4dfbd0 | 0x4dfbd0 | 1 | 1 |
| 9 | 0x4dfb50 | 0x4dfb68 | 1 | 2 |
| 10 | 0x4dfb6c | 0x4dfb74 | 1 | 1 |
| 11 | 0x4dfbd4 | 0x4dfc0c | 3 | 0 |
| 12 | 0x4dfb90 | 0x4dfbcc | 3 | 0 |
| 13 | 0x4dfb78 | 0x4dfb7c | 2 | 2 |
| 14 | 0x4dfb80 | 0x4dfb80 | 1 | 1 |
| 15 | 0x4dfb84 | 0x4dfb8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4dfa3c\n0x4dfa47"]
    BB1["Block 1\n0x4dfa48\n0x4dfa53"]
    BB2["Block 2\n0x4dfa54\n0x4dfa57"]
    BB3["Block 3\n0x4dfa58\n0x4dfa6b"]
    BB4["Block 4\n0x4dfa6c\n0x4dfa7f"]
    BB5["Block 5\n0x4dfa80\n0x4dfa93"]
    BB6["Block 6\n0x4dfa94\n0x4dfacf"]
    BB7["Block 7\n0x4dfad0\n0x4dfb4f"]
    BB8["Block 8\n0x4dfb50\n0x4dfb6b"]
    BB9["Block 9\n0x4dfb6c\n0x4dfb77"]
    BB10["Block 10\n0x4dfb78\n0x4dfb7f"]
    BB11["Block 11\n0x4dfb80\n0x4dfb83"]
    BB12["Block 12\n0x4dfb84\n0x4dfb8f"]
    BB13["Block 13\n0x4dfb90\n0x4dfbcf"]
    BB14["Block 14\n0x4dfbd0\n0x4dfbd3"]
    BB15["Block 15\n0x4dfbd4\n0x4dfc0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dfa3c | 0x4dfa47 | 3 |
| 1 | 0x4dfa48 | 0x4dfa53 | 3 |
| 2 | 0x4dfa54 | 0x4dfa57 | 1 |
| 3 | 0x4dfa58 | 0x4dfa6b | 5 |
| 4 | 0x4dfa6c | 0x4dfa7f | 5 |
| 5 | 0x4dfa80 | 0x4dfa93 | 5 |
| 6 | 0x4dfa94 | 0x4dfacf | 15 |
| 7 | 0x4dfad0 | 0x4dfb4f | 32 |
| 8 | 0x4dfb50 | 0x4dfb6b | 7 |
| 9 | 0x4dfb6c | 0x4dfb77 | 3 |
| 10 | 0x4dfb78 | 0x4dfb7f | 2 |
| 11 | 0x4dfb80 | 0x4dfb83 | 1 |
| 12 | 0x4dfb84 | 0x4dfb8f | 3 |
| 13 | 0x4dfb90 | 0x4dfbcf | 16 |
| 14 | 0x4dfbd0 | 0x4dfbd3 | 1 |
| 15 | 0x4dfbd4 | 0x4dfc0f | 15 |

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
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 7 | 11 |
| 4 | 12 |
| 0 | 13 |
| 13 | 14 |
| 13 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Node | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | pSuccess | bool * |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 12) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000576 |
| return | ['(const, 0x0, 8)', '(unique, 0x1000056a |

## Call Graph

```mermaid
flowchart LR
    FindNodeCoorsForScript["FindNodeCoorsForScript"]
    FindNodeCoorsForScript_caller["FindNodeCoorsForScript"]
    FindNodeCoorsForScript_caller --> FindNodeCoorsForScript
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNodeCoorsForScript` | `CPathFind` | `0x3269d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944598` | — | — | DATA | No | Yes |
| `0x3269dc` | CPathFind::FindNodeCoorsForScript | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872390` | — | — | INDIRECTION | No | Yes |
| `0x8b6e88` | — | — | DATA | No | Yes |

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

