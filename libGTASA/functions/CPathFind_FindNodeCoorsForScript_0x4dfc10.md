# Function: `FindNodeCoorsForScript`

> **Qualified Name:** `CPathFind::FindNodeCoorsForScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dfc10` |
| **Signature** | `CVector FindNodeCoorsForScript(CPathFind * this, CNodeAddress CurrentNode, CNodeAddress NewNode, float * pOrientation, bool * pSuccess)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x4dfc10` .. `0x4dfe1f` |

## Function Metadata

**Comment:**

pathfind.cpp:5928
DWARF DIE: 599ad8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector FindNodeCoorsForScript(CPathFind * this, CNodeAddress CurrentNode, CNodeAddress NewNode, float * pOrientation, bool * pSuccess)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dfc10
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CVector FindNodeCoorsForScript(CPathFind * this, CNodeAddress CurrentNode, CNodeAddress NewNode, float * pOrientation, bool * pSuccess)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: float | float
 * TYPE: Int16 * | Int16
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
 * TYPE: uint | uint
 * TYPE: CPathNode * | CPathNode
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
 * TYPE: bool * | bool
 */

/* pathfind.cpp:5928
   DWARF DIE: 599ad8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector FindNodeCoorsForScript(CPathFind * this, CNodeAddress
   CurrentNode, CNodeAddress NewNode, float * pOrientation, bool * pSuccess) */

CVector __thiscall
CPathFind::FindNodeCoorsForScript
          (CPathFind *this,CNodeAddress CurrentNode,CNodeAddress NewNode,float *pOrientation,
          bool *pSuccess)

{
  float fVar1;
  uint uVar2;
  CPathNode *pCVar3;
  CPathNode *pCVar4;
  Int16 *pIVar5;
  Int16 *pIVar6;
  float fVar7;
  float fVar8;
  CVector CVar9;
  CVector local_60;
  
                    /* Unresolved local var: CPathNode * pCurrentNode@[???]
                       Unresolved local var: CPathNode * pNewNode@[???] */
  if (((~(uint)CurrentNode & 0xffff) != 0) && ((~(uint)NewNode & 0xffff) != 0)) {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
    pCVar3 = this->pNodes[CurrentNode.Region];
    if (pCVar3 != (CPathNode *)0x0) {
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
      pCVar4 = this->pNodes[NewNode.Region];
      if (pCVar4 != (CPathNode *)0x0) {
        if (pSuccess != (bool *)0x0) {
          *pSuccess = true;
          pCVar3 = this->pNodes[CurrentNode.Region];
          pCVar4 = this->pNodes[NewNode.Region];
        }
                    /* Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
        uVar2 = (uint)CurrentNode >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
        pIVar6 = &pCVar3[uVar2].CoorsX;
        pIVar5 = &pCVar3[uVar2].CoorsY;
                    /* Begin: inline float ATan2(float y, float x) */
        fVar7 = atan2f(-((float)(int)pCVar4[(uint)NewNode >> 0x10].CoorsX * 0.125) -
                       (float)(int)*pIVar6 * -0.125,
                       (float)(int)*pIVar5 * -0.125 +
                       (float)(int)pCVar4[(uint)NewNode >> 0x10].CoorsY * 0.125);
        *pOrientation = (fVar7 * 180.0) / 3.1415927;
        if (pCVar3[uVar2].Width == '\0') {
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
          fVar7 = (float)(int)*pIVar6 * 0.125;
          fVar1 = (float)(int)*pIVar5 * 0.125;
          fVar8 = (float)(int)pCVar3[uVar2].CoorsZ * 0.125;
        }
        else {
                    /* Begin: lexical_block_7
                       Unresolved local var: CVector Dir@[???]
                       Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
          local_60.super_RwV3d.x =
               (float)(int)*pIVar6 * -0.125 +
               (float)(int)pCVar4[(uint)NewNode >> 0x10].CoorsX * 0.125;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
          local_60.super_RwV3d.y =
               (float)(int)*pIVar5 * -0.125 +
               (float)(int)pCVar4[(uint)NewNode >> 0x10].CoorsY * 0.125;
          CVector::Normalise(&local_60);
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
          fVar7 = (float)NEON_ucvtf((uint)pCVar3[uVar2].Width);
          fVar8 = fVar7 * 0.0625 + 2.7;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
          fVar7 = local_60.super_RwV3d.y * fVar8 + (float)(int)*pIVar6 * 0.125;
          fVar1 = (float)(int)*pIVar5 * 0.125 - local_60.super_RwV3d.x * fVar8;
          fVar8 = fVar8 * 0.0 + (float)(int)pCVar3[uVar2].CoorsZ * 0.125;
        }
        goto LAB_004dfdd0;
      }
    }
  }
  fVar7 = 0.0;
  if (pSuccess != (bool *)0x0) {
    *pSuccess = false;
  }
  fVar1 = 0.0;
  fVar8 = 0.0;
LAB_004dfdd0:
  CVar9.super_RwV3d.y = fVar1;
  CVar9.super_RwV3d.x = fVar7;
  CVar9.super_RwV3d.z = fVar8;
  return (CVector)CVar9.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dfc10` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4dfc2c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x1000048f, 4)` | Bitwise NOT (one's complement) |
| 2 | `0x4dfc2c` | **CAST** | `(unique, 0x1000048f, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 3 | `0x4dfc34` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 4 | `0x4dfc38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x4dfc38` | **CBRANCH** | `` | `(ram, 0x4dfdbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4dfc3c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000493, 4)` | Bitwise NOT (one's complement) |
| 7 | `0x4dfc3c` | **CAST** | `(unique, 0x10000493, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 8 | `0x4dfc40` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 9 | `0x4dfc44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x4dfc44` | **CBRANCH** | `` | `(ram, 0x4dfdbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4dfc48` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x4dfc48` | **INT_ZEXT** | `(unique, 0x100002df, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 13 | `0x4dfc48` | **INT_ZEXT** | `(unique, 0x100002e7, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x4dfc4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x4dfc4c` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4dfc4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002f7, 8), (unique, 0x100002df, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4dfc50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x4dfc50` | **CBRANCH** | `` | `(ram, 0x4dfdbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4dfc54` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x4dfc54` | **INT_ZEXT** | `(unique, 0x10000327, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 21 | `0x4dfc54` | **INT_ZEXT** | `(unique, 0x1000032f, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 22 | `0x4dfc58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x4dfc58` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4dfc58` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000033f, 8), (unique, 0x10000327, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4dfc5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x4dfc5c` | **CBRANCH** | `` | `(ram, 0x4dfdbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4dfc60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4dfc60` | **CBRANCH** | `` | `(ram, 0x4dfc84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4dfc70` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4dfc70` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000357, 8), (unique, 0x100002e7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4dfc74` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4dfc74` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000036f, 8), (unique, 0x1000032f, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4dfc78` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1)` | Store value to memory address |
| 34 | `0x4dfc7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 35 | `0x4dfc80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 36 | `0x4dfc84` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4dfc84` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4dfc84` | **INT_RIGHT** | `(unique, 0x10000239, 4)` | `(unique, 0x10000497, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 39 | `0x4dfc84` | **INT_ZEXT** | `(unique, 0x100003bf, 8)` | `(unique, 0x10000239, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x4dfc84` | **INT_ZEXT** | `(unique, 0x100003c7, 8)` | `(unique, 0x10000239, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x4dfc84` | **CAST** | `(unique, 0x10000497, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 42 | `0x4dfc90` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 43 | `0x4dfc90` | **PTRADD** | `(unique, 0x100003cf, 8)` | `(register, 0x4048, 8), (unique, 0x100003bf, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4dfc90` | **PTRSUB** | `(register, 0x40c0, 8)` | `(unique, 0x100003cf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4dfc94` | **INT_RIGHT** | `(unique, 0x10000255, 4)` | `(unique, 0x1000049b, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 46 | `0x4dfc94` | **INT_ZEXT** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000255, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x4dfc94` | **INT_ZEXT** | `(unique, 0x10000427, 8)` | `(unique, 0x10000255, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x4dfc94` | **INT_ZEXT** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000255, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x4dfc94` | **INT_ZEXT** | `(unique, 0x10000437, 8)` | `(unique, 0x10000255, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4dfc94` | **CAST** | `(unique, 0x1000049b, 4)` | `(register, 0x4008, 4)` | Type cast without changing bit representation |
| 51 | `0x4dfca4` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 52 | `0x4dfca4` | **PTRADD** | `(unique, 0x1000043f, 8)` | `(register, 0x4048, 8), (unique, 0x100003c7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4dfca4` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x1000043f, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4dfcac` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 55 | `0x4dfcac` | **PTRADD** | `(unique, 0x1000044f, 8)` | `(register, 0x4040, 8), (unique, 0x10000427, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x4dfcac` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x1000044f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4dfcb4` | **INT2FLOAT** | `(unique, 0x1000015e, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 58 | `0x4dfcb4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x4dfcb8` | **LOAD** | `(unique, 0x4bf00, 2)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 60 | `0x4dfcb8` | **PTRADD** | `(unique, 0x1000045f, 8)` | `(register, 0x4040, 8), (unique, 0x1000042f, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4dfcb8` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000045f, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4dfcbc` | **INT2FLOAT** | `(unique, 0x100001f2, 4)` | `(register, 0x4050, 4)` | P-code operation |
| 63 | `0x4dfcbc` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x4dfcc0` | **INT2FLOAT** | `(unique, 0x10000092, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 65 | `0x4dfcc0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 66 | `0x4dfcc8` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 67 | `0x4dfcc8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bf00, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x4dfccc` | **FLOAT_MULT** | `(unique, 0x100001f6, 4)` | `(unique, 0x100001f2, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 69 | `0x4dfcd0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 70 | `0x4dfcd4` | **FLOAT_MULT** | `(unique, 0x199400, 4)` | `(unique, 0x10000092, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 71 | `0x4dfcd4` | **FLOAT_NEG** | `(unique, 0x199500, 4)` | `(unique, 0x199400, 4)` | Floating-point negation (unary minus) |
| 72 | `0x4dfcd4` | **FLOAT_SUB** | `(unique, 0x10000096, 4)` | `(unique, 0x199500, 4), (unique, 0x100001f6, 4)` | Floating-point subtraction |
| 73 | `0x4dfcd8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x1000015e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 74 | `0x4dfcd8` | **FLOAT_ADD** | `(unique, 0x10000162, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x4dfcdc` | **CALL** | `(unique, 0x1000009a, 4)` | `(ram, 0x31c930, 8), (unique, 0x10000096, 4), (unique, 0x10000162, 4)` | Direct function call |
| 76 | `0x4dfcf0` | **FLOAT_MULT** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000009a, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 77 | `0x4dfcf4` | **FLOAT_DIV** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009e, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 78 | `0x4dfcf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x100000a2, 4)` | Store value to memory address |
| 79 | `0x4dfcfc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 80 | `0x4dfcfc` | **PTRADD** | `(unique, 0x1000046f, 8)` | `(register, 0x4040, 8), (unique, 0x1000041f, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x4dfcfc` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000046f, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4dfd00` | **PTRADD** | `(unique, 0x1000047f, 8)` | `(register, 0x4040, 8), (unique, 0x10000437, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x4dfd00` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x1000047f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4dfd04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 85 | `0x4dfd04` | **CBRANCH** | `` | `(ram, 0x4dfdec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 86 | `0x4dfd08` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 87 | `0x4dfd0c` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 88 | `0x4dfd1c` | **INT2FLOAT** | `(unique, 0x1000016e, 4)` | `(unique, 0x100000fe, 4)` | P-code operation |
| 89 | `0x4dfd1c` | **INT_SEXT** | `(unique, 0x100000fe, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 90 | `0x4dfd20` | **INT2FLOAT** | `(unique, 0x100000aa, 4)` | `(unique, 0x10000032, 4)` | P-code operation |
| 91 | `0x4dfd20` | **INT_SEXT** | `(unique, 0x10000032, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x4dfd24` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(unique, 0x1000016e, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 93 | `0x4dfd28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000aa, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 94 | `0x4dfd28` | **FLOAT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x10000172, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 95 | `0x4dfd30` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 96 | `0x4dfd34` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 97 | `0x4dfd40` | **INT2FLOAT** | `(unique, 0x1000017a, 4)` | `(unique, 0x1000010a, 4)` | P-code operation |
| 98 | `0x4dfd40` | **INT_SEXT** | `(unique, 0x1000010a, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 99 | `0x4dfd44` | **INT2FLOAT** | `(unique, 0x100000b6, 4)` | `(unique, 0x1000003e, 4)` | P-code operation |
| 100 | `0x4dfd44` | **INT_SEXT** | `(unique, 0x1000003e, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 101 | `0x4dfd48` | **FLOAT_MULT** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000017a, 4), (const, 0xbe000000, 4)` | Floating-point multiplication |
| 102 | `0x4dfd4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000b6, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 103 | `0x4dfd4c` | **FLOAT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x1000017e, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 104 | `0x4dfd54` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 105 | `0x4dfd54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000ae, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4dfd54` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100000ba, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4dfd58` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 108 | `0x4dfd58` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0x4dfd64` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 110 | `0x4dfd68` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 111 | `0x4dfd6c` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 112 | `0x4dfd7c` | **CALLOTHER** | `(unique, 0x1000049f, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 113 | `0x4dfd7c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| 114 | `0x4dfd84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3d800000, 4)` | Floating-point multiplication |
| 115 | `0x4dfd84` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x402ccccd, 4)` | Floating-point addition |
| 116 | `0x4dfd94` | **INT2FLOAT** | `(unique, 0x100000c2, 4)` | `(unique, 0x1000004a, 4)` | P-code operation |
| 117 | `0x4dfd94` | **INT_SEXT** | `(unique, 0x1000004a, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 118 | `0x4dfd98` | **INT2FLOAT** | `(unique, 0x10000186, 4)` | `(unique, 0x10000116, 4)` | P-code operation |
| 119 | `0x4dfd98` | **INT_SEXT** | `(unique, 0x10000116, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 120 | `0x4dfd9c` | **INT2FLOAT** | `(unique, 0x10000202, 4)` | `(unique, 0x100001c6, 4)` | P-code operation |
| 121 | `0x4dfd9c` | **INT_SEXT** | `(unique, 0x100001c6, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 122 | `0x4dfda0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(stack, 0xffffffffffffffa4, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 123 | `0x4dfda4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(stack, 0xffffffffffffffa0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 124 | `0x4dfda8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 125 | `0x4dfdac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x100000c2, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 126 | `0x4dfdac` | **FLOAT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x4dfdb0` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x10000186, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 128 | `0x4dfdb0` | **FLOAT_SUB** | `(unique, 0x1000018a, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 129 | `0x4dfdb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000202, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 130 | `0x4dfdb4` | **FLOAT_ADD** | `(unique, 0x10000206, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x4dfdb8` | **BRANCH** | `` | `(ram, 0x4dfdd0, 1)` | Unconditional jump to target address |
| 132 | `0x4dfdbc` | **COPY** | `(unique, 0x1000029d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 133 | `0x4dfdc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 134 | `0x4dfdc0` | **CBRANCH** | `` | `(ram, 0x4dfdc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4dfdc4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1)` | Store value to memory address |
| 136 | `0x4dfdc8` | **COPY** | `(unique, 0x100002a5, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x4dfdcc` | **COPY** | `(unique, 0x100002ad, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x4dfdd0` | **MULTIEQUAL** | `(unique, 0x10000299, 4)` | `(unique, 0x100000c6, 4), (unique, 0x100000da, 4), (unique, 0x1000029d...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4dfdd0` | **MULTIEQUAL** | `(unique, 0x100002a1, 4)` | `(unique, 0x1000018a, 4), (unique, 0x1000019e, 4), (unique, 0x100002a5...` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4dfdd0` | **MULTIEQUAL** | `(unique, 0x100002a9, 4)` | `(unique, 0x10000206, 4), (unique, 0x1000021a, 4), (unique, 0x100002ad...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4dfde8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100004a3, 12)` | Return from current function |
| 142 | `0x4dfde8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 143 | `0x4dfde8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 144 | `0x4dfde8` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x100002a9, 4)` | Direct copy/assignment of a value |
| 145 | `0x4dfde8` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x100002a1, 4)` | Direct copy/assignment of a value |
| 146 | `0x4dfde8` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000299, 4)` | Direct copy/assignment of a value |
| 147 | `0x4dfde8` | **CAST** | `(unique, 0x100004a3, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |
| 148 | `0x4dfdec` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 149 | `0x4dfdf0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 150 | `0x4dfdf4` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 151 | `0x4dfe04` | **INT2FLOAT** | `(unique, 0x100000d6, 4)` | `(unique, 0x10000052, 4)` | P-code operation |
| 152 | `0x4dfe04` | **INT_SEXT** | `(unique, 0x10000052, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 153 | `0x4dfe08` | **INT2FLOAT** | `(unique, 0x1000019a, 4)` | `(unique, 0x1000011e, 4)` | P-code operation |
| 154 | `0x4dfe08` | **INT_SEXT** | `(unique, 0x1000011e, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 155 | `0x4dfe0c` | **INT2FLOAT** | `(unique, 0x10000216, 4)` | `(unique, 0x100001ce, 4)` | P-code operation |
| 156 | `0x4dfe0c` | **INT_SEXT** | `(unique, 0x100001ce, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 157 | `0x4dfe10` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x100000d6, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 158 | `0x4dfe14` | **FLOAT_MULT** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000019a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 159 | `0x4dfe18` | **FLOAT_MULT** | `(unique, 0x1000021a, 4)` | `(unique, 0x10000216, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 160 | `0x4dfe1c` | **BRANCH** | `` | `(ram, 0x4dfdd0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NEGATE | Bitwise NOT (one's complement) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| FLOAT_DIV | Floating-point division |
| INT_EQUAL | Integer equality comparison (==) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (unique, 0x1000018a, 4) | ? | — | 428 | 1214 | 786 |
| fVar1 | (unique, 0x1000019e, 4) | ? | — | 538 | 1214 | 676 |
| fVar1 | (unique, 0x100002a1, 4) | ? | — | 1214 | 1319 | 105 |
| fVar1 | (unique, 0x100002a5, 4) | ? | — | 1213 | 1214 | 1 |
| pIVar6 | (register, 0x40b0, 8) | ? | — | 134 | 1311 | 1177 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 579 | 1326 | 747 |
| fVar7 | (unique, 0x1000009a, 4) | ? | — | 189 | 204 | 15 |
| fVar7 | (unique, 0x100000c6, 4) | ? | — | 426 | 1212 | 786 |
| fVar7 | (unique, 0x100000da, 4) | ? | — | 533 | 1212 | 679 |
| fVar7 | (unique, 0x10000299, 4) | ? | — | 1212 | 1320 | 108 |
| fVar7 | (unique, 0x1000029d, 4) | ? | — | 1211 | 1212 | 1 |
| fVar7 | (register, 0x5060, 4) | ? | — | 373 | 1325 | 952 |
| fVar8 | (unique, 0x10000206, 4) | ? | — | 434 | 1216 | 782 |
| fVar8 | (unique, 0x1000021a, 4) | ? | — | 543 | 1216 | 673 |
| fVar8 | (unique, 0x100002a9, 4) | ? | — | 1216 | 1318 | 102 |
| fVar8 | (unique, 0x100002ad, 4) | ? | — | 1215 | 1216 | 1 |
| fVar8 | (register, 0x5060, 4) | ? | — | 374 | 420 | 46 |
| uVar2 | (unique, 0x10000255, 4) | ? | — | 1169 | 1307 | 138 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 696 | 1316 | 620 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 61 | 696 | 635 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 102 | 696 | 594 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 702 | 1308 | 606 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 76 | 702 | 626 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 104 | 702 | 598 |
| pIVar5 | (register, 0x40a8, 8) | ? | — | 147 | 1313 | 1166 |
| this | (register, 0x4000, 8) | ? | — | 1267 | 1282 | 15 |
| local_60 | (unique, 0x100000ae, 4) | ? | — | 265 | 1218 | 953 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 415 | 1218 | 803 |
| CurrentNode | (register, 0x4008, 4) | ? | — | 588 | 1324 | 736 |
| pOrientation | (register, 0x4018, 8) | ? | — | 215 | 215 | 0 |
| NewNode | (register, 0x4010, 4) | ? | — | 589 | 1323 | 734 |
| pSuccess | (register, 0x4020, 8) | ? | — | 79 | 560 | 481 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| CurrentNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| pOrientation | float * | 1 |
| NewNode | /DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2  | 1 |
| pSuccess | bool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar1 | (unique, 0x100002a1, 4) | 0x4dfdd0 | COPY@0x4dfde8 |
| fVar7 | (unique, 0x10000299, 4) | 0x4dfdd0 | COPY@0x4dfde8 |
| fVar8 | (unique, 0x100002a9, 4) | 0x4dfdd0 | COPY@0x4dfde8 |
| pCVar3 | (register, 0x4040, 8) | 0x4dfc84 | PTRADD@0x4dfcac, PTRADD@0x4dfcb8, PTRADD@0x4dfcfc, PTRADD@0x4dfd00 |
| pCVar4 | (register, 0x4048, 8) | 0x4dfc84 | PTRADD@0x4dfc90, PTRADD@0x4dfca4 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 86

## Decompiler AST

Nodes: 336 | Edges: 335

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dfc10 | — |
| block_1 | BlockNode | B1 | 0x4dfc3c | — |
| block_2 | BlockNode | B2 | 0x4dfc48 | — |
| block_3 | BlockNode | B3 | 0x4dfc54 | — |
| block_4 | BlockNode | B4 | 0x4dfdbc | — |
| block_5 | BlockNode | B5 | 0x4dfdc4 | — |
| block_6 | BlockNode | B6 | 0x4dfdc8 | — |
| block_7 | BlockNode | B7 | 0x4dfc60 | — |
| block_8 | BlockNode | B8 | 0x4dfc64 | — |
| block_9 | BlockNode | B9 | 0x4dfc84 | — |
| block_10 | BlockNode | B10 | 0x4dfdec | — |
| block_11 | BlockNode | B11 | 0x4dfd08 | — |
| block_12 | BlockNode | B12 | 0x4dfdd0 | — |
| stmt_0 | StmtNode | assignment | 0x4dfc10 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dfc2c | 1 |
| expr_3 | ExprNode | (unique, 0x56300, 4) (unique, 0x1000048f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dfc2c | 2 |
| expr_5 | ExprNode | (unique, 0x1000048f, 4) (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dfc34 | 3 |
| expr_7 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dfc38 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4dfc38 | 5 |
| expr_11 | ExprNode | None (ram, 0x4dfdbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dfc3c | 6 |
| expr_13 | ExprNode | (unique, 0x56300, 4) (unique, 0x10000493, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dfc3c | 7 |
| expr_15 | ExprNode | (unique, 0x10000493, 4) (register, 0x4010, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dfc40 | 8 |
| expr_17 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dfc44 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x4dfc44 | 10 |
| expr_21 | ExprNode | None (ram, 0x4dfdbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dfc48 | 11 |
| expr_23 | ExprNode | (unique, 0xa700, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dfc48 | 12 |
| expr_25 | ExprNode | (unique, 0x100002df, 8) (unique, 0xa700, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dfc48 | 13 |
| expr_27 | ExprNode | (unique, 0x100002e7, 8) (unique, 0xa700, 2) | — | — |
| stmt_28 | StmtNode | load | 0x4dfc4c | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4dfc4c | 15 |
| expr_31 | ExprNode | (unique, 0x100002f7, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4dfc4c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f7, 8), (unique, 0x100002df, 8), (const,... | — | — |
| stmt_34 | StmtNode | assignment | 0x4dfc50 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4dfc50 | 18 |
| expr_37 | ExprNode | None (ram, 0x4dfdbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dfc54 | 19 |
| expr_39 | ExprNode | (unique, 0xa700, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dfc54 | 20 |
| expr_41 | ExprNode | (unique, 0x10000327, 8) (unique, 0xa700, 2) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dfc54 | 21 |
| expr_43 | ExprNode | (unique, 0x1000032f, 8) (unique, 0xa700, 2) | — | — |
| stmt_44 | StmtNode | load | 0x4dfc58 | 22 |
| expr_45 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dfc58 | 23 |
| expr_47 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dfc58 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033f, 8), (unique, 0x10000327, 8), (const,... | — | — |
| stmt_50 | StmtNode | assignment | 0x4dfc5c | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x4dfc5c | 26 |
| expr_53 | ExprNode | None (ram, 0x4dfdbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dfc60 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4dfc60 | 28 |
| expr_57 | ExprNode | None (ram, 0x4dfc84, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4dfc70 | 29 |
| expr_59 | ExprNode | (unique, 0x10000357, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4dfc70 | 30 |
| expr_61 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000357, 8), (unique, 0x100002e7, 8), (const... | — | — |
| stmt_62 | StmtNode | assignment | 0x4dfc74 | 31 |
| expr_63 | ExprNode | (unique, 0x1000036f, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4dfc74 | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000036f, 8), (unique, 0x1000032f, 8), (const... | — | — |
| stmt_66 | StmtNode | store | 0x4dfc78 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | load | 0x4dfc7c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4dfc80 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4dfc84 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4dfc84 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4dfc84 | 38 |
| expr_77 | ExprNode | (unique, 0x10000239, 4) (unique, 0x10000497, 4), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4dfc84 | 39 |
| expr_79 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x10000239, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4dfc84 | 40 |
| expr_81 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x10000239, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4dfc84 | 41 |
| expr_83 | ExprNode | (unique, 0x10000497, 4) (register, 0x4010, 4) | — | — |
| stmt_84 | StmtNode | load | 0x4dfc90 | 42 |
| expr_85 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4dfc90 | 43 |
| expr_87 | ExprNode | (unique, 0x100003cf, 8) (register, 0x4048, 8), (unique, 0x100003bf, 8), (cons... | — | — |
| stmt_88 | StmtNode | assignment | 0x4dfc90 | 44 |
| expr_89 | ExprNode | (register, 0x40c0, 8) (unique, 0x100003cf, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4dfc94 | 45 |
| expr_91 | ExprNode | (unique, 0x10000255, 4) (unique, 0x1000049b, 4), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4dfc94 | 46 |
| expr_93 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x10000255, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4dfc94 | 47 |
| expr_95 | ExprNode | (unique, 0x10000427, 8) (unique, 0x10000255, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4dfc94 | 48 |
| expr_97 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x10000255, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4dfc94 | 49 |
| expr_99 | ExprNode | (unique, 0x10000437, 8) (unique, 0x10000255, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4dfc94 | 50 |
| expr_101 | ExprNode | (unique, 0x1000049b, 4) (register, 0x4008, 4) | — | — |
| stmt_102 | StmtNode | load | 0x4dfca4 | 51 |
| expr_103 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4dfca4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000043f, 8) (register, 0x4048, 8), (unique, 0x100003c7, 8), (cons... | — | — |
| stmt_106 | StmtNode | assignment | 0x4dfca4 | 53 |
| expr_107 | ExprNode | (register, 0x40b8, 8) (unique, 0x1000043f, 8), (const, 0x12, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4dfcac | 54 |
| expr_109 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4dfcac | 55 |
| expr_111 | ExprNode | (unique, 0x1000044f, 8) (register, 0x4040, 8), (unique, 0x10000427, 8), (cons... | — | — |
| stmt_112 | StmtNode | assignment | 0x4dfcac | 56 |
| expr_113 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000044f, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4dfcb4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000015e, 4) (register, 0x4040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4dfcb4 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_118 | StmtNode | load | 0x4dfcb8 | 59 |
| expr_119 | ExprNode | (unique, 0x4bf00, 2) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4dfcb8 | 60 |
| expr_121 | ExprNode | (unique, 0x1000045f, 8) (register, 0x4040, 8), (unique, 0x1000042f, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x4dfcb8 | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000045f, 8), (const, 0x12, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4dfcbc | 62 |
| expr_125 | ExprNode | (unique, 0x100001f2, 4) (register, 0x4050, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4dfcbc | 63 |
| expr_127 | ExprNode | (register, 0x4050, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x4dfcc0 | 64 |
| expr_129 | ExprNode | (unique, 0x10000092, 4) (register, 0x4048, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4dfcc0 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x4dfcc8 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (register, 0x4040, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4dfcc8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 4) (unique, 0x4bf00, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x4dfccc | 68 |
| expr_137 | ExprNode | (unique, 0x100001f6, 4) (unique, 0x100001f2, 4), (const, 0xbe000000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4dfcd0 | 69 |
| expr_139 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0xbe000000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4dfcd4 | 70 |
| expr_141 | ExprNode | (unique, 0x199400, 4) (unique, 0x10000092, 4), (const, 0x3e000000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4dfcd4 | 71 |
| expr_143 | ExprNode | (unique, 0x199500, 4) (unique, 0x199400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4dfcd4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000096, 4) (unique, 0x199500, 4), (unique, 0x100001f6, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4dfcd8 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (unique, 0x1000015e, 4), (const, 0x3e000000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4dfcd8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000162, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | call | 0x4dfcdc | 75 |
| expr_151 | ExprNode | (unique, 0x1000009a, 4) (ram, 0x31c930, 8), (unique, 0x10000096, 4), (unique,... | — | — |
| stmt_152 | StmtNode | assignment | 0x4dfcf0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000009e, 4) (unique, 0x1000009a, 4), (const, 0x43340000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4dfcf4 | 77 |
| expr_155 | ExprNode | (unique, 0x100000a2, 4) (unique, 0x1000009e, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_156 | StmtNode | store | 0x4dfcf8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x100000a2, 4) | — | — |
| stmt_158 | StmtNode | load | 0x4dfcfc | 79 |
| expr_159 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4dfcfc | 80 |
| expr_161 | ExprNode | (unique, 0x1000046f, 8) (register, 0x4040, 8), (unique, 0x1000041f, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x4dfcfc | 81 |
| expr_163 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000046f, 8), (const, 0x1e, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4dfd00 | 82 |
| expr_165 | ExprNode | (unique, 0x1000047f, 8) (register, 0x4040, 8), (unique, 0x10000437, 8), (cons... | — | — |
| stmt_166 | StmtNode | assignment | 0x4dfd00 | 83 |
| expr_167 | ExprNode | (register, 0x4098, 8) (unique, 0x1000047f, 8), (const, 0x14, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4dfd04 | 84 |
| expr_169 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x4dfd04 | 85 |
| expr_171 | ExprNode | None (ram, 0x4dfdec, 1), (unique, 0x31500, 1) | — | — |
| stmt_172 | StmtNode | load | 0x4dfd08 | 86 |
| expr_173 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4dfd0c | 87 |
| expr_175 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4dfd1c | 88 |
| expr_177 | ExprNode | (unique, 0x1000016e, 4) (unique, 0x100000fe, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4dfd1c | 89 |
| expr_179 | ExprNode | (unique, 0x100000fe, 4) (register, 0x5020, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x4dfd20 | 90 |
| expr_181 | ExprNode | (unique, 0x100000aa, 4) (unique, 0x10000032, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4dfd20 | 91 |
| expr_183 | ExprNode | (unique, 0x10000032, 4) (register, 0x5000, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x4dfd24 | 92 |
| expr_185 | ExprNode | (unique, 0x10000172, 4) (unique, 0x1000016e, 4), (const, 0xbe000000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4dfd28 | 93 |
| expr_187 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000aa, 4), (const, 0x3e000000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4dfd28 | 94 |
| expr_189 | ExprNode | (unique, 0x100000ae, 4) (unique, 0x10000172, 4), (unique, 0x176400, 4) | — | — |
| stmt_190 | StmtNode | load | 0x4dfd30 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4dfd34 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4dfd40 | 97 |
| expr_195 | ExprNode | (unique, 0x1000017a, 4) (unique, 0x1000010a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4dfd40 | 98 |
| expr_197 | ExprNode | (unique, 0x1000010a, 4) (register, 0x5020, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x4dfd44 | 99 |
| expr_199 | ExprNode | (unique, 0x100000b6, 4) (unique, 0x1000003e, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4dfd44 | 100 |
| expr_201 | ExprNode | (unique, 0x1000003e, 4) (register, 0x5000, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x4dfd48 | 101 |
| expr_203 | ExprNode | (unique, 0x1000017e, 4) (unique, 0x1000017a, 4), (const, 0xbe000000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4dfd4c | 102 |
| expr_205 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000b6, 4), (const, 0x3e000000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4dfd4c | 103 |
| expr_207 | ExprNode | (unique, 0x100000ba, 4) (unique, 0x1000017e, 4), (unique, 0x176400, 4) | — | — |
| stmt_208 | StmtNode | call | 0x4dfd54 | 104 |
| expr_209 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4dfd54 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x100000ae, 4), (const, 0x13a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4dfd54 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x100000ba, 4), (const, 0x13a, 4) | — | — |
| stmt_214 | StmtNode | load | 0x4dfd58 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 1) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4dfd58 | 108 |
| expr_217 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 1) | — | — |
| stmt_218 | StmtNode | load | 0x4dfd64 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x4dfd68 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x4dfd6c | 111 |
| expr_223 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_224 | StmtNode | call | 0x4dfd7c | 112 |
| expr_225 | ExprNode | (unique, 0x1000049f, 4) (const, 0x10a, 4), (register, 0x5060, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4dfd7c | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (unique, 0x1000049f, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4dfd84 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3d800000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4dfd84 | 115 |
| expr_231 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x402ccccd, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4dfd94 | 116 |
| expr_233 | ExprNode | (unique, 0x100000c2, 4) (unique, 0x1000004a, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4dfd94 | 117 |
| expr_235 | ExprNode | (unique, 0x1000004a, 4) (register, 0x5000, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x4dfd98 | 118 |
| expr_237 | ExprNode | (unique, 0x10000186, 4) (unique, 0x10000116, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4dfd98 | 119 |
| expr_239 | ExprNode | (unique, 0x10000116, 4) (register, 0x5020, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x4dfd9c | 120 |
| expr_241 | ExprNode | (unique, 0x10000202, 4) (unique, 0x100001c6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4dfd9c | 121 |
| expr_243 | ExprNode | (unique, 0x100001c6, 4) (register, 0x5040, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x4dfda0 | 122 |
| expr_245 | ExprNode | (register, 0x50a0, 4) (stack, 0xffffffffffffffa4, 4), (register, 0x5060, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4dfda4 | 123 |
| expr_247 | ExprNode | (register, 0x50c0, 4) (stack, 0xffffffffffffffa0, 4), (register, 0x5060, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4dfda8 | 124 |
| expr_249 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4dfdac | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (unique, 0x100000c2, 4), (const, 0x3e000000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4dfdac | 126 |
| expr_253 | ExprNode | (unique, 0x100000c6, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4dfdb0 | 127 |
| expr_255 | ExprNode | (unique, 0x199c00, 4) (unique, 0x10000186, 4), (const, 0x3e000000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4dfdb0 | 128 |
| expr_257 | ExprNode | (unique, 0x1000018a, 4) (unique, 0x199c00, 4), (register, 0x50c0, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4dfdb4 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (unique, 0x10000202, 4), (const, 0x3e000000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4dfdb4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000206, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x4dfdb8 | 131 |
| expr_263 | ExprNode | None (ram, 0x4dfdd0, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4dfdbc | 132 |
| expr_265 | ExprNode | (unique, 0x1000029d, 4) (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4dfdc0 | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x4dfdc0 | 134 |
| expr_269 | ExprNode | None (ram, 0x4dfdc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | store | 0x4dfdc4 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4dfdc8 | 136 |
| expr_273 | ExprNode | (unique, 0x100002a5, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4dfdcc | 137 |
| expr_275 | ExprNode | (unique, 0x100002ad, 4) (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4dfdd0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000299, 4) (unique, 0x100000c6, 4), (unique, 0x100000da, 4), (un... | — | — |
| stmt_278 | StmtNode | assignment | 0x4dfdd0 | 139 |
| expr_279 | ExprNode | (unique, 0x100002a1, 4) (unique, 0x1000018a, 4), (unique, 0x1000019e, 4), (un... | — | — |
| stmt_280 | StmtNode | assignment | 0x4dfdd0 | 140 |
| expr_281 | ExprNode | (unique, 0x100002a9, 4) (unique, 0x10000206, 4), (unique, 0x1000021a, 4), (un... | — | — |
| stmt_282 | StmtNode | return | 0x4dfde8 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (unique, 0x100004a3, 12) | — | — |
| stmt_284 | StmtNode | assignment | 0x4dfde8 | 142 |
| expr_285 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4dfde8 | 143 |
| expr_287 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4dfde8 | 144 |
| expr_289 | ExprNode | (register, 0x5040, 4) (unique, 0x100002a9, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4dfde8 | 145 |
| expr_291 | ExprNode | (register, 0x5020, 4) (unique, 0x100002a1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4dfde8 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (unique, 0x10000299, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4dfde8 | 147 |
| expr_295 | ExprNode | (unique, 0x100004a3, 12) (VARIABLE, 0x0, 12) | — | — |
| stmt_296 | StmtNode | load | 0x4dfdec | 148 |
| expr_297 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x4dfdf0 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_300 | StmtNode | load | 0x4dfdf4 | 150 |
| expr_301 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4dfe04 | 151 |
| expr_303 | ExprNode | (unique, 0x100000d6, 4) (unique, 0x10000052, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4dfe04 | 152 |
| expr_305 | ExprNode | (unique, 0x10000052, 4) (register, 0x5000, 2) | — | — |
| stmt_306 | StmtNode | assignment | 0x4dfe08 | 153 |
| expr_307 | ExprNode | (unique, 0x1000019a, 4) (unique, 0x1000011e, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4dfe08 | 154 |
| expr_309 | ExprNode | (unique, 0x1000011e, 4) (register, 0x5020, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x4dfe0c | 155 |
| expr_311 | ExprNode | (unique, 0x10000216, 4) (unique, 0x100001ce, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4dfe0c | 156 |
| expr_313 | ExprNode | (unique, 0x100001ce, 4) (register, 0x5040, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x4dfe10 | 157 |
| expr_315 | ExprNode | (unique, 0x100000da, 4) (unique, 0x100000d6, 4), (const, 0x3e000000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4dfe14 | 158 |
| expr_317 | ExprNode | (unique, 0x1000019e, 4) (unique, 0x1000019a, 4), (const, 0x3e000000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4dfe18 | 159 |
| expr_319 | ExprNode | (unique, 0x1000021a, 4) (unique, 0x10000216, 4), (const, 0x3e000000, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x4dfe1c | 160 |
| expr_321 | ExprNode | None (ram, 0x4dfdd0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dfc10 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x4dfc2c | (unique, 0x56300, 4) = int_negate((unique, 0x1000048f, 4)) | (unique, 0x56300, 4) | (unique, 0x1000048f, 4) | inferred |
| 2 | 0x4dfc2c | (unique, 0x1000048f, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000048f, 4) | (register, 0x4008, 4) | inferred |
| 3 | 0x4dfc34 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 4 | 0x4dfc38 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4dfc38 | if ((unique, 0x31500, 1)) goto (ram, 0x4dfdbc, 1) |  | (ram, 0x4dfdbc, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x4dfc3c | (unique, 0x56300, 4) = int_negate((unique, 0x10000493, 4)) | (unique, 0x56300, 4) | (unique, 0x10000493, 4) | inferred |
| 7 | 0x4dfc3c | (unique, 0x10000493, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000493, 4) | (register, 0x4010, 4) | inferred |
| 8 | 0x4dfc40 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 9 | 0x4dfc44 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 10 | 0x4dfc44 | if ((unique, 0x31500, 1)) goto (ram, 0x4dfdbc, 1) |  | (ram, 0x4dfdbc, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x4dfc48 | (unique, 0xa700, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 12 | 0x4dfc48 | (unique, 0x100002df, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0x100002df, 8) | (unique, 0xa700, 2) | inferred |
| 13 | 0x4dfc48 | (unique, 0x100002e7, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0x100002e7, 8) | (unique, 0xa700, 2) | inferred |
| 14 | 0x4dfc4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x4dfc4c | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 16 | 0x4dfc4c | (unique, 0xc200, 8) = ptradd((unique, 0x100002f7, 8), (unique, 0x100002df, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f7, 8), (unique, 0x100002df, 8), (const, 0x8, 8) | inferred |
| 17 | 0x4dfc50 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4dfc50 | if ((unique, 0x31600, 1)) goto (ram, 0x4dfdbc, 1) |  | (ram, 0x4dfdbc, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x4dfc54 | (unique, 0xa700, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 20 | 0x4dfc54 | (unique, 0x10000327, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0x10000327, 8) | (unique, 0xa700, 2) | inferred |
| 21 | 0x4dfc54 | (unique, 0x1000032f, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0x1000032f, 8) | (unique, 0xa700, 2) | inferred |
| 22 | 0x4dfc58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x4dfc58 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 24 | 0x4dfc58 | (unique, 0xc200, 8) = ptradd((unique, 0x1000033f, 8), (unique, 0x10000327, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033f, 8), (unique, 0x10000327, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4dfc5c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4dfc5c | if ((unique, 0x31600, 1)) goto (ram, 0x4dfdbc, 1) |  | (ram, 0x4dfdbc, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x4dfc60 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4dfc60 | if ((unique, 0x31600, 1)) goto (ram, 0x4dfc84, 1) |  | (ram, 0x4dfc84, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x4dfc70 | (unique, 0x10000357, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x10000357, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 30 | 0x4dfc70 | (unique, 0x24100, 8) = ptradd((unique, 0x10000357, 8), (unique, 0x100002e7, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000357, 8), (unique, 0x100002e7, 8), (const, 0x8, 8) | inferred |
| 31 | 0x4dfc74 | (unique, 0x1000036f, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x1000036f, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 32 | 0x4dfc74 | (unique, 0x24100, 8) = ptradd((unique, 0x1000036f, 8), (unique, 0x1000032f, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000036f, 8), (unique, 0x1000032f, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4dfc78 | *((register, 0x4020, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x1, 1) | exact |
| 34 | 0x4dfc7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 35 | 0x4dfc80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 36 | 0x4dfc84 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 37 | 0x4dfc84 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 38 | 0x4dfc84 | (unique, 0x10000239, 4) = int_right((unique, 0x10000497, 4), (const, 0x10, 8)) | (unique, 0x10000239, 4) | (unique, 0x10000497, 4), (const, 0x10, 8) | inferred |
| 39 | 0x4dfc84 | (unique, 0x100003bf, 8) = int_zext((unique, 0x10000239, 4)) | (unique, 0x100003bf, 8) | (unique, 0x10000239, 4) | inferred |
| 40 | 0x4dfc84 | (unique, 0x100003c7, 8) = int_zext((unique, 0x10000239, 4)) | (unique, 0x100003c7, 8) | (unique, 0x10000239, 4) | inferred |
| 41 | 0x4dfc84 | (unique, 0x10000497, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000497, 4) | (register, 0x4010, 4) | inferred |
| 42 | 0x4dfc90 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 43 | 0x4dfc90 | (unique, 0x100003cf, 8) = ptradd((register, 0x4048, 8), (unique, 0x100003bf, 8), (const, 0x28, 8)) | (unique, 0x100003cf, 8) | (register, 0x4048, 8), (unique, 0x100003bf, 8), (const, 0x28, 8) | inferred |
| 44 | 0x4dfc90 | (register, 0x40c0, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x10, 8)) | (register, 0x40c0, 8) | (unique, 0x100003cf, 8), (const, 0x10, 8) | inferred |
| 45 | 0x4dfc94 | (unique, 0x10000255, 4) = int_right((unique, 0x1000049b, 4), (const, 0x10, 8)) | (unique, 0x10000255, 4) | (unique, 0x1000049b, 4), (const, 0x10, 8) | inferred |
| 46 | 0x4dfc94 | (unique, 0x1000041f, 8) = int_zext((unique, 0x10000255, 4)) | (unique, 0x1000041f, 8) | (unique, 0x10000255, 4) | inferred |
| 47 | 0x4dfc94 | (unique, 0x10000427, 8) = int_zext((unique, 0x10000255, 4)) | (unique, 0x10000427, 8) | (unique, 0x10000255, 4) | inferred |
| 48 | 0x4dfc94 | (unique, 0x1000042f, 8) = int_zext((unique, 0x10000255, 4)) | (unique, 0x1000042f, 8) | (unique, 0x10000255, 4) | inferred |
| 49 | 0x4dfc94 | (unique, 0x10000437, 8) = int_zext((unique, 0x10000255, 4)) | (unique, 0x10000437, 8) | (unique, 0x10000255, 4) | inferred |
| 50 | 0x4dfc94 | (unique, 0x1000049b, 4) = cast((register, 0x4008, 4)) | (unique, 0x1000049b, 4) | (register, 0x4008, 4) | inferred |
| 51 | 0x4dfca4 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 52 | 0x4dfca4 | (unique, 0x1000043f, 8) = ptradd((register, 0x4048, 8), (unique, 0x100003c7, 8), (const, 0x28, 8)) | (unique, 0x1000043f, 8) | (register, 0x4048, 8), (unique, 0x100003c7, 8), (const, 0x28, 8) | inferred |
| 53 | 0x4dfca4 | (register, 0x40b8, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x12, 8)) | (register, 0x40b8, 8) | (unique, 0x1000043f, 8), (const, 0x12, 8) | inferred |
| 54 | 0x4dfcac | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 55 | 0x4dfcac | (unique, 0x1000044f, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000427, 8), (const, 0x28, 8)) | (unique, 0x1000044f, 8) | (register, 0x4040, 8), (unique, 0x10000427, 8), (const, 0x28, 8) | inferred |
| 56 | 0x4dfcac | (register, 0x40b0, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (unique, 0x1000044f, 8), (const, 0x10, 8) | inferred |
| 57 | 0x4dfcb4 | (unique, 0x1000015e, 4) = int2float((register, 0x4040, 4)) | (unique, 0x1000015e, 4) | (register, 0x4040, 4) | inferred |
| 58 | 0x4dfcb4 | (register, 0x4040, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4040, 4) | (unique, 0x4bf00, 2) | inferred |
| 59 | 0x4dfcb8 | (unique, 0x4bf00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bf00, 2) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 60 | 0x4dfcb8 | (unique, 0x1000045f, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000042f, 8), (const, 0x28, 8)) | (unique, 0x1000045f, 8) | (register, 0x4040, 8), (unique, 0x1000042f, 8), (const, 0x28, 8) | inferred |
| 61 | 0x4dfcb8 | (register, 0x40a8, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x12, 8)) | (register, 0x40a8, 8) | (unique, 0x1000045f, 8), (const, 0x12, 8) | inferred |
| 62 | 0x4dfcbc | (unique, 0x100001f2, 4) = int2float((register, 0x4050, 4)) | (unique, 0x100001f2, 4) | (register, 0x4050, 4) | inferred |
| 63 | 0x4dfcbc | (register, 0x4050, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4050, 4) | (unique, 0x4bf00, 2) | inferred |
| 64 | 0x4dfcc0 | (unique, 0x10000092, 4) = int2float((register, 0x4048, 4)) | (unique, 0x10000092, 4) | (register, 0x4048, 4) | inferred |
| 65 | 0x4dfcc0 | (register, 0x4048, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4048, 4) | (unique, 0x4bf00, 2) | inferred |
| 66 | 0x4dfcc8 | (register, 0x5060, 4) = int2float((register, 0x4040, 4)) | (register, 0x5060, 4) | (register, 0x4040, 4) | inferred |
| 67 | 0x4dfcc8 | (register, 0x4040, 4) = int_sext((unique, 0x4bf00, 2)) | (register, 0x4040, 4) | (unique, 0x4bf00, 2) | inferred |
| 68 | 0x4dfccc | (unique, 0x100001f6, 4) = float_mult((unique, 0x100001f2, 4), (const, 0xbe000000, 4)) | (unique, 0x100001f6, 4) | (unique, 0x100001f2, 4), (const, 0xbe000000, 4) | inferred |
| 69 | 0x4dfcd0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0xbe000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0xbe000000, 4) | inferred |
| 70 | 0x4dfcd4 | (unique, 0x199400, 4) = float_mult((unique, 0x10000092, 4), (const, 0x3e000000, 4)) | (unique, 0x199400, 4) | (unique, 0x10000092, 4), (const, 0x3e000000, 4) | inferred |
| 71 | 0x4dfcd4 | (unique, 0x199500, 4) = float_neg((unique, 0x199400, 4)) | (unique, 0x199500, 4) | (unique, 0x199400, 4) | inferred |
| 72 | 0x4dfcd4 | (unique, 0x10000096, 4) = float_sub((unique, 0x199500, 4), (unique, 0x100001f6, 4)) | (unique, 0x10000096, 4) | (unique, 0x199500, 4), (unique, 0x100001f6, 4) | inferred |
| 73 | 0x4dfcd8 | (unique, 0x176400, 4) = float_mult((unique, 0x1000015e, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x1000015e, 4), (const, 0x3e000000, 4) | inferred |
| 74 | 0x4dfcd8 | (unique, 0x10000162, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (unique, 0x10000162, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x4dfcdc | (unique, 0x1000009a, 4) = (ram, 0x31c930, 8)((unique, 0x10000096, 4), (unique, 0x10000162, 4)) | (unique, 0x1000009a, 4) | (ram, 0x31c930, 8), (unique, 0x10000096, 4), (unique, 0x10000162, 4) | inferred |
| 76 | 0x4dfcf0 | (unique, 0x1000009e, 4) = float_mult((unique, 0x1000009a, 4), (const, 0x43340000, 4)) | (unique, 0x1000009e, 4) | (unique, 0x1000009a, 4), (const, 0x43340000, 4) | inferred |
| 77 | 0x4dfcf4 | (unique, 0x100000a2, 4) = float_div((unique, 0x1000009e, 4), (const, 0x40490fdb, 4)) | (unique, 0x100000a2, 4) | (unique, 0x1000009e, 4), (const, 0x40490fdb, 4) | inferred |
| 78 | 0x4dfcf8 | *((register, 0x4018, 8)) = (unique, 0x100000a2, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x100000a2, 4) | exact |
| 79 | 0x4dfcfc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 80 | 0x4dfcfc | (unique, 0x1000046f, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000041f, 8), (const, 0x28, 8)) | (unique, 0x1000046f, 8) | (register, 0x4040, 8), (unique, 0x1000041f, 8), (const, 0x28, 8) | inferred |
| 81 | 0x4dfcfc | (register, 0x40a0, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x1e, 8)) | (register, 0x40a0, 8) | (unique, 0x1000046f, 8), (const, 0x1e, 8) | inferred |
| 82 | 0x4dfd00 | (unique, 0x1000047f, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000437, 8), (const, 0x28, 8)) | (unique, 0x1000047f, 8) | (register, 0x4040, 8), (unique, 0x10000437, 8), (const, 0x28, 8) | inferred |
| 83 | 0x4dfd00 | (register, 0x4098, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x14, 8)) | (register, 0x4098, 8) | (unique, 0x1000047f, 8), (const, 0x14, 8) | inferred |
| 84 | 0x4dfd04 | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 85 | 0x4dfd04 | if ((unique, 0x31500, 1)) goto (ram, 0x4dfdec, 1) |  | (ram, 0x4dfdec, 1), (unique, 0x31500, 1) | inferred |
| 86 | 0x4dfd08 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 87 | 0x4dfd0c | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 88 | 0x4dfd1c | (unique, 0x1000016e, 4) = int2float((unique, 0x100000fe, 4)) | (unique, 0x1000016e, 4) | (unique, 0x100000fe, 4) | inferred |
| 89 | 0x4dfd1c | (unique, 0x100000fe, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x100000fe, 4) | (register, 0x5020, 2) | inferred |
| 90 | 0x4dfd20 | (unique, 0x100000aa, 4) = int2float((unique, 0x10000032, 4)) | (unique, 0x100000aa, 4) | (unique, 0x10000032, 4) | inferred |
| 91 | 0x4dfd20 | (unique, 0x10000032, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000032, 4) | (register, 0x5000, 2) | inferred |
| 92 | 0x4dfd24 | (unique, 0x10000172, 4) = float_mult((unique, 0x1000016e, 4), (const, 0xbe000000, 4)) | (unique, 0x10000172, 4) | (unique, 0x1000016e, 4), (const, 0xbe000000, 4) | inferred |
| 93 | 0x4dfd28 | (unique, 0x176400, 4) = float_mult((unique, 0x100000aa, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x100000aa, 4), (const, 0x3e000000, 4) | inferred |
| 94 | 0x4dfd28 | (unique, 0x100000ae, 4) = float_add((unique, 0x10000172, 4), (unique, 0x176400, 4)) | (unique, 0x100000ae, 4) | (unique, 0x10000172, 4), (unique, 0x176400, 4) | inferred |
| 95 | 0x4dfd30 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 96 | 0x4dfd34 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 97 | 0x4dfd40 | (unique, 0x1000017a, 4) = int2float((unique, 0x1000010a, 4)) | (unique, 0x1000017a, 4) | (unique, 0x1000010a, 4) | inferred |
| 98 | 0x4dfd40 | (unique, 0x1000010a, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000010a, 4) | (register, 0x5020, 2) | inferred |
| 99 | 0x4dfd44 | (unique, 0x100000b6, 4) = int2float((unique, 0x1000003e, 4)) | (unique, 0x100000b6, 4) | (unique, 0x1000003e, 4) | inferred |
| 100 | 0x4dfd44 | (unique, 0x1000003e, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000003e, 4) | (register, 0x5000, 2) | inferred |
| 101 | 0x4dfd48 | (unique, 0x1000017e, 4) = float_mult((unique, 0x1000017a, 4), (const, 0xbe000000, 4)) | (unique, 0x1000017e, 4) | (unique, 0x1000017a, 4), (const, 0xbe000000, 4) | inferred |
| 102 | 0x4dfd4c | (unique, 0x176400, 4) = float_mult((unique, 0x100000b6, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x100000b6, 4), (const, 0x3e000000, 4) | inferred |
| 103 | 0x4dfd4c | (unique, 0x100000ba, 4) = float_add((unique, 0x1000017e, 4), (unique, 0x176400, 4)) | (unique, 0x100000ba, 4) | (unique, 0x1000017e, 4), (unique, 0x176400, 4) | inferred |
| 104 | 0x4dfd54 | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 105 | 0x4dfd54 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x100000ae, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x100000ae, 4), (const, 0x13a, 4) | inferred |
| 106 | 0x4dfd54 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x100000ba, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x100000ba, 4), (const, 0x13a, 4) | inferred |
| 107 | 0x4dfd58 | (register, 0x5060, 1) = *((const, 0x1b1, 4)) | (register, 0x5060, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 108 | 0x4dfd58 | (register, 0x5060, 4) = int_zext((register, 0x5060, 1)) | (register, 0x5060, 4) | (register, 0x5060, 1) | inferred |
| 109 | 0x4dfd64 | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 110 | 0x4dfd68 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 111 | 0x4dfd6c | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 112 | 0x4dfd7c | (unique, 0x1000049f, 4) = (const, 0x10a, 4)((register, 0x5060, 4)) | (unique, 0x1000049f, 4) | (const, 0x10a, 4), (register, 0x5060, 4) | inferred |
| 113 | 0x4dfd7c | (register, 0x5060, 4) = cast((unique, 0x1000049f, 4)) | (register, 0x5060, 4) | (unique, 0x1000049f, 4) | inferred |
| 114 | 0x4dfd84 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3d800000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3d800000, 4) | inferred |
| 115 | 0x4dfd84 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x402ccccd, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x402ccccd, 4) | inferred |
| 116 | 0x4dfd94 | (unique, 0x100000c2, 4) = int2float((unique, 0x1000004a, 4)) | (unique, 0x100000c2, 4) | (unique, 0x1000004a, 4) | inferred |
| 117 | 0x4dfd94 | (unique, 0x1000004a, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x1000004a, 4) | (register, 0x5000, 2) | inferred |
| 118 | 0x4dfd98 | (unique, 0x10000186, 4) = int2float((unique, 0x10000116, 4)) | (unique, 0x10000186, 4) | (unique, 0x10000116, 4) | inferred |
| 119 | 0x4dfd98 | (unique, 0x10000116, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000116, 4) | (register, 0x5020, 2) | inferred |
| 120 | 0x4dfd9c | (unique, 0x10000202, 4) = int2float((unique, 0x100001c6, 4)) | (unique, 0x10000202, 4) | (unique, 0x100001c6, 4) | inferred |
| 121 | 0x4dfd9c | (unique, 0x100001c6, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100001c6, 4) | (register, 0x5040, 2) | inferred |
| 122 | 0x4dfda0 | (register, 0x50a0, 4) = float_mult((stack, 0xffffffffffffffa4, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (stack, 0xffffffffffffffa4, 4), (register, 0x5060, 4) | inferred |
| 123 | 0x4dfda4 | (register, 0x50c0, 4) = float_mult((stack, 0xffffffffffffffa0, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (stack, 0xffffffffffffffa0, 4), (register, 0x5060, 4) | inferred |
| 124 | 0x4dfda8 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 125 | 0x4dfdac | (unique, 0x176400, 4) = float_mult((unique, 0x100000c2, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x100000c2, 4), (const, 0x3e000000, 4) | inferred |
| 126 | 0x4dfdac | (unique, 0x100000c6, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (unique, 0x100000c6, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x4dfdb0 | (unique, 0x199c00, 4) = float_mult((unique, 0x10000186, 4), (const, 0x3e000000, 4)) | (unique, 0x199c00, 4) | (unique, 0x10000186, 4), (const, 0x3e000000, 4) | inferred |
| 128 | 0x4dfdb0 | (unique, 0x1000018a, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (unique, 0x1000018a, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 129 | 0x4dfdb4 | (unique, 0x176400, 4) = float_mult((unique, 0x10000202, 4), (const, 0x3e000000, 4)) | (unique, 0x176400, 4) | (unique, 0x10000202, 4), (const, 0x3e000000, 4) | inferred |
| 130 | 0x4dfdb4 | (unique, 0x10000206, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (unique, 0x10000206, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x4dfdb8 | branch((ram, 0x4dfdd0, 1)) |  | (ram, 0x4dfdd0, 1) | inferred |
| 132 | 0x4dfdbc | (unique, 0x1000029d, 4) = copy((const, 0x0, 4)) | (unique, 0x1000029d, 4) | (const, 0x0, 4) | inferred |
| 133 | 0x4dfdc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 134 | 0x4dfdc0 | if ((unique, 0x31600, 1)) goto (ram, 0x4dfdc8, 1) |  | (ram, 0x4dfdc8, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x4dfdc4 | *((register, 0x4020, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (const, 0x0, 1) | exact |
| 136 | 0x4dfdc8 | (unique, 0x100002a5, 4) = copy((const, 0x0, 4)) | (unique, 0x100002a5, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x4dfdcc | (unique, 0x100002ad, 4) = copy((const, 0x0, 4)) | (unique, 0x100002ad, 4) | (const, 0x0, 4) | inferred |
| 138 | 0x4dfdd0 | (unique, 0x10000299, 4) = phi((unique, 0x100000c6, 4), (unique, 0x100000da, 4), (unique, 0x1000029d, 4)) | (unique, 0x10000299, 4) | (unique, 0x100000c6, 4), (unique, 0x100000da, 4), (unique, 0x100002... | inferred |
| 139 | 0x4dfdd0 | (unique, 0x100002a1, 4) = phi((unique, 0x1000018a, 4), (unique, 0x1000019e, 4), (unique, 0x100002a5, 4)) | (unique, 0x100002a1, 4) | (unique, 0x1000018a, 4), (unique, 0x1000019e, 4), (unique, 0x100002... | inferred |
| 140 | 0x4dfdd0 | (unique, 0x100002a9, 4) = phi((unique, 0x10000206, 4), (unique, 0x1000021a, 4), (unique, 0x100002ad, 4)) | (unique, 0x100002a9, 4) | (unique, 0x10000206, 4), (unique, 0x1000021a, 4), (unique, 0x100002... | inferred |
| 141 | 0x4dfde8 | return (unique, 0x100004a3, 12) |  | (const, 0x0, 8), (unique, 0x100004a3, 12) | inferred |
| 142 | 0x4dfde8 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 143 | 0x4dfde8 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x4dfde8 | (register, 0x5040, 4) = copy((unique, 0x100002a9, 4)) | (register, 0x5040, 4) | (unique, 0x100002a9, 4) | inferred |
| 145 | 0x4dfde8 | (register, 0x5020, 4) = copy((unique, 0x100002a1, 4)) | (register, 0x5020, 4) | (unique, 0x100002a1, 4) | inferred |
| 146 | 0x4dfde8 | (register, 0x5000, 4) = copy((unique, 0x10000299, 4)) | (register, 0x5000, 4) | (unique, 0x10000299, 4) | inferred |
| 147 | 0x4dfde8 | (unique, 0x100004a3, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100004a3, 12) | (VARIABLE, 0x0, 12) | inferred |
| 148 | 0x4dfdec | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 149 | 0x4dfdf0 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 150 | 0x4dfdf4 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 151 | 0x4dfe04 | (unique, 0x100000d6, 4) = int2float((unique, 0x10000052, 4)) | (unique, 0x100000d6, 4) | (unique, 0x10000052, 4) | inferred |
| 152 | 0x4dfe04 | (unique, 0x10000052, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000052, 4) | (register, 0x5000, 2) | inferred |
| 153 | 0x4dfe08 | (unique, 0x1000019a, 4) = int2float((unique, 0x1000011e, 4)) | (unique, 0x1000019a, 4) | (unique, 0x1000011e, 4) | inferred |
| 154 | 0x4dfe08 | (unique, 0x1000011e, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000011e, 4) | (register, 0x5020, 2) | inferred |
| 155 | 0x4dfe0c | (unique, 0x10000216, 4) = int2float((unique, 0x100001ce, 4)) | (unique, 0x10000216, 4) | (unique, 0x100001ce, 4) | inferred |
| 156 | 0x4dfe0c | (unique, 0x100001ce, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100001ce, 4) | (register, 0x5040, 2) | inferred |
| 157 | 0x4dfe10 | (unique, 0x100000da, 4) = float_mult((unique, 0x100000d6, 4), (const, 0x3e000000, 4)) | (unique, 0x100000da, 4) | (unique, 0x100000d6, 4), (const, 0x3e000000, 4) | inferred |
| 158 | 0x4dfe14 | (unique, 0x1000019e, 4) = float_mult((unique, 0x1000019a, 4), (const, 0x3e000000, 4)) | (unique, 0x1000019e, 4) | (unique, 0x1000019a, 4), (const, 0x3e000000, 4) | inferred |
| 159 | 0x4dfe18 | (unique, 0x1000021a, 4) = float_mult((unique, 0x10000216, 4), (const, 0x3e000000, 4)) | (unique, 0x1000021a, 4) | (unique, 0x10000216, 4), (const, 0x3e000000, 4) | inferred |
| 160 | 0x4dfe1c | branch((ram, 0x4dfdd0, 1)) |  | (ram, 0x4dfdd0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4dfc10\n0x4dfc38"]
    BB1["Block 1\n0x4dfc3c\n0x4dfc44"]
    BB2["Block 2\n0x4dfc48\n0x4dfc50"]
    BB3["Block 3\n0x4dfc54\n0x4dfc5c"]
    BB4["Block 4\n0x4dfdbc\n0x4dfdc0"]
    BB5["Block 5\n0x4dfdc4\n0x4dfdc4"]
    BB6["Block 6\n0x4dfdc8\n0x4dfdcc"]
    BB7["Block 7\n0x4dfc60\n0x4dfc60"]
    BB8["Block 8\n0x4dfc64\n0x4dfc80"]
    BB9["Block 9\n0x4dfc84\n0x4dfd04"]
    BB10["Block 10\n0x4dfdec\n0x4dfe1c"]
    BB11["Block 11\n0x4dfd08\n0x4dfdb8"]
    BB12["Block 12\n0x4dfdd0\n0x4dfde8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dfc10 | 0x4dfc38 | 0 | 2 |
| 1 | 0x4dfc3c | 0x4dfc44 | 1 | 2 |
| 2 | 0x4dfc48 | 0x4dfc50 | 1 | 2 |
| 3 | 0x4dfc54 | 0x4dfc5c | 1 | 2 |
| 4 | 0x4dfdbc | 0x4dfdc0 | 4 | 2 |
| 5 | 0x4dfdc4 | 0x4dfdc4 | 1 | 1 |
| 6 | 0x4dfdc8 | 0x4dfdcc | 2 | 1 |
| 7 | 0x4dfc60 | 0x4dfc60 | 1 | 2 |
| 8 | 0x4dfc64 | 0x4dfc80 | 1 | 1 |
| 9 | 0x4dfc84 | 0x4dfd04 | 2 | 2 |
| 10 | 0x4dfdec | 0x4dfe1c | 1 | 1 |
| 11 | 0x4dfd08 | 0x4dfdb8 | 1 | 1 |
| 12 | 0x4dfdd0 | 0x4dfde8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x4dfc10\n0x4dfc3b"]
    BB1["Block 1\n0x4dfc3c\n0x4dfc47"]
    BB2["Block 2\n0x4dfc48\n0x4dfc53"]
    BB3["Block 3\n0x4dfc54\n0x4dfc5f"]
    BB4["Block 4\n0x4dfc60\n0x4dfc63"]
    BB5["Block 5\n0x4dfc64\n0x4dfc83"]
    BB6["Block 6\n0x4dfc84\n0x4dfd07"]
    BB7["Block 7\n0x4dfd08\n0x4dfdbb"]
    BB8["Block 8\n0x4dfdbc\n0x4dfdc3"]
    BB9["Block 9\n0x4dfdc4\n0x4dfdc7"]
    BB10["Block 10\n0x4dfdc8\n0x4dfdcf"]
    BB11["Block 11\n0x4dfdd0\n0x4dfdeb"]
    BB12["Block 12\n0x4dfdec\n0x4dfe1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dfc10 | 0x4dfc3b | 11 |
| 1 | 0x4dfc3c | 0x4dfc47 | 3 |
| 2 | 0x4dfc48 | 0x4dfc53 | 3 |
| 3 | 0x4dfc54 | 0x4dfc5f | 3 |
| 4 | 0x4dfc60 | 0x4dfc63 | 1 |
| 5 | 0x4dfc64 | 0x4dfc83 | 8 |
| 6 | 0x4dfc84 | 0x4dfd07 | 33 |
| 7 | 0x4dfd08 | 0x4dfdbb | 45 |
| 8 | 0x4dfdbc | 0x4dfdc3 | 2 |
| 9 | 0x4dfdc4 | 0x4dfdc7 | 1 |
| 10 | 0x4dfdc8 | 0x4dfdcf | 2 |
| 11 | 0x4dfdd0 | 0x4dfdeb | 7 |
| 12 | 0x4dfdec | 0x4dfe1f | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 0 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | CurrentNode | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | pOrientation | float * |
| parameter | NewNode | /DWARF/pathfind.h/CNodeAddress pack()... |
| parameter | pSuccess | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4020, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x4020, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100004a3 |

## Call Graph

```mermaid
flowchart LR
    FindNodeCoorsForScript["FindNodeCoorsForScript"]
    FindNodeCoorsForScript_caller["FindNodeCoorsForScript"]
    FindNodeCoorsForScript_caller --> FindNodeCoorsForScript
    atan2f_callee["atan2f"]
    FindNodeCoorsForScript -->|"call"| atan2f_callee
    Normalise_callee["Normalise"]
    FindNodeCoorsForScript -->|"call"| Normalise_callee
    None_callee[""]
    FindNodeCoorsForScript -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNodeCoorsForScript` | `CPathFind` | `0x321270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x4dfcdc` | No | Yes | atan2f |
| `Normalise` | `CVector` | `0x32b8a0` | `0x4dfd54` | No | Yes | Normalise |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4dfd7c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9419e8` | — | — | DATA | No | Yes |
| `0x32127c` | CPathFind::FindNodeCoorsForScript | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x872398` | — | — | INDIRECTION | No | Yes |
| `0x8b6ea0` | — | — | DATA | No | Yes |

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

