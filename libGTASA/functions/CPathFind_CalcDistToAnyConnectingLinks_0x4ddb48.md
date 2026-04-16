# Function: `CalcDistToAnyConnectingLinks`

> **Qualified Name:** `CPathFind::CalcDistToAnyConnectingLinks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ddb48` |
| **Signature** | `float CalcDistToAnyConnectingLinks(CPathFind * this, CPathNode * pNode, CVector SearchCoors)` |
| **Return Type** | `float` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x4ddb48` .. `0x4ddc87` |

## Function Metadata

**Comment:**

pathfind.cpp:3687
DWARF DIE: 597319
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float CalcDistToAnyConnectingLinks(CPathFind * this, CPathNode * pNode, CVector SearchCoors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ddb48
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: float CalcDistToAnyConnectingLinks(CPathFind * this, CPathNode * pNode, CVector SearchCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DistToLineSqr @ 0x32b290 | CCollision
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: uint | uint
 * TYPE: CPathNode * | CPathNode
 * TYPE: float | float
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
 * TYPE: int | int
 * TYPE: CPathFind * | CPathFind
 */

/* pathfind.cpp:3687
   DWARF DIE: 597319
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float CalcDistToAnyConnectingLinks(CPathFind * this, CPathNode * pNode,
   CVector SearchCoors) */

float __thiscall
CPathFind::CalcDistToAnyConnectingLinks(CPathFind *this,CPathNode *pNode,CVector SearchCoors)

{
  float fVar1;
  uint uVar2;
  CPathNode *pCVar3;
  int iVar4;
  float fVar5;
  CVector local_70;
  CVector local_60;
  CVector local_50;
  
                    /* Unresolved local var: float SmallestDist@[???] */
  local_50.super_RwV3d.x = SearchCoors.super_RwV3d.x;
  local_50.super_RwV3d.y = SearchCoors.super_RwV3d.y;
  local_50.super_RwV3d.z = SearchCoors.super_RwV3d.z;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 AdjNode@[???] */
  uVar2 = (uint)*(ushort *)&pNode->field_0x20;
  if ((*(ushort *)&pNode->field_0x20 & 0xf) == 0) {
    fVar5 = 999999.9;
  }
  else {
    fVar5 = 999999.9;
    iVar4 = 0;
    do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: CNodeAddress OtherNode@[???] */
                    /* Begin: inline bool IsRegionLoaded(CPathFind * this, CNodeAddress Node) */
      pCVar3 = this->pNodes
               [this->pAdjacentNodes[(pNode->Address).Region][iVar4 + pNode->IndexAdjacentNodes].
                Region];
      if (pCVar3 != (CPathNode *)0x0) {
                    /* Begin: lexical_block_0_0_1
                       Unresolved local var: CVector Crs2@[???]
                       Unresolved local var: CVector Crs1@[???]
                       Unresolved local var: CPathNode * pOtherNode@[???]
                       Begin: inline CVector GetCoors(CPathNode * this) */
        uVar2 = (uint)this->pAdjacentNodes[(pNode->Address).Region]
                      [iVar4 + pNode->IndexAdjacentNodes] >> 0x10;
        local_60.super_RwV3d.x = (float)(int)pNode->CoorsX * 0.125;
        local_60.super_RwV3d.y = (float)(int)pNode->CoorsY * 0.125;
        local_60.super_RwV3d.z = (float)(int)pNode->CoorsZ * 0.125;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
        local_70.super_RwV3d.x = (float)(int)pCVar3[uVar2].CoorsX * 0.125;
        local_70.super_RwV3d.y = (float)(int)pCVar3[uVar2].CoorsY * 0.125;
        local_70.super_RwV3d.z = (float)(int)pCVar3[uVar2].CoorsZ * 0.125;
        fVar1 = CCollision::DistToLineSqr(&local_60,&local_70,&local_50);
                    /* Begin: inline float Min(float v1, float v2) */
        fVar5 = (float)NEON_fminnm(fVar5,fVar1);
        uVar2 = (uint)*(ushort *)&pNode->field_0x20;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uVar2 & 0xf));
  }
  return SQRT(fVar5);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ddb48` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4ddb64` | **SUBPIECE** | `(unique, 0x10000011, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4ddb64` | **SUBPIECE** | `(unique, 0x1000007d, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4ddb68` | **SUBPIECE** | `(unique, 0x100000d9, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4ddb70` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000268, 8)` | Load value from memory address |
| 5 | `0x4ddb70` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ddb70` | **CAST** | `(unique, 0x10000268, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 7 | `0x4ddb78` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x4ddb7c` | **INT_AND** | `(unique, 0x10000155, 2)` | `(unique, 0x4a500, 2), (const, 0xf, 2)` | Bitwise AND |
| 9 | `0x4ddb84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000155, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 10 | `0x4ddb84` | **CBRANCH** | `` | `(ram, 0x4ddc68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4ddb88` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 12 | `0x4ddb8c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x4ddb98` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000170, 8)` | Load value from memory address |
| 14 | `0x4ddb98` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4ddb98` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4ddb98` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4ddb98` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4ddb98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000011, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4ddb98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000007d, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4ddb98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000d9, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4ddb98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4ddb98` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4ddb9c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 24 | `0x4ddb9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4ddba4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x4ddba4` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x1488, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4ddba4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000190, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4ddba8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (register, 0x4050, 4)` | Integer addition |
| 29 | `0x4ddba8` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 30 | `0x4ddbac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 31 | `0x4ddbac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x4ddbac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4ddbb0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 34 | `0x4ddbb0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x4ddbb4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x4ddbb4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4000, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4ddbb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b0, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x4ddbb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x4ddbb8` | **CBRANCH** | `` | `(ram, 0x4ddc54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4ddbbc` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 41 | `0x4ddbbc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4ddbc0` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 43 | `0x4ddbc0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4ddbc4` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 45 | `0x4ddbc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4ddbc8` | **INT_RIGHT** | `(unique, 0x10000141, 4)` | `(unique, 0x10000270, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 47 | `0x4ddbc8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000141, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x4ddbc8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000141, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x4ddbc8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000141, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4ddbc8` | **CAST** | `(unique, 0x10000270, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 51 | `0x4ddbd8` | **INT2FLOAT** | `(unique, 0x10000055, 4)` | `(unique, 0x10000015, 4)` | P-code operation |
| 52 | `0x4ddbd8` | **INT_SEXT** | `(unique, 0x10000015, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x4ddbdc` | **INT2FLOAT** | `(unique, 0x100000b9, 4)` | `(unique, 0x10000081, 4)` | P-code operation |
| 54 | `0x4ddbdc` | **INT_SEXT** | `(unique, 0x10000081, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x4ddbe0` | **INT2FLOAT** | `(unique, 0x10000115, 4)` | `(unique, 0x100000dd, 4)` | P-code operation |
| 56 | `0x4ddbe0` | **INT_SEXT** | `(unique, 0x100000dd, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x4ddbe4` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0x10000055, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 58 | `0x4ddbe8` | **FLOAT_MULT** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000b9, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 59 | `0x4ddbec` | **FLOAT_MULT** | `(unique, 0x10000119, 4)` | `(unique, 0x10000115, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 60 | `0x4ddbfc` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x4ddbfc` | **PTRADD** | `(unique, 0x10000238, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4ddbfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000238, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4ddc00` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 64 | `0x4ddc00` | **PTRADD** | `(unique, 0x10000248, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x4ddc00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000248, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4ddc04` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 67 | `0x4ddc04` | **PTRADD** | `(unique, 0x10000258, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4ddc04` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000258, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4ddc08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4ddc18` | **INT2FLOAT** | `(unique, 0x10000061, 4)` | `(unique, 0x10000021, 4)` | P-code operation |
| 71 | `0x4ddc18` | **INT_SEXT** | `(unique, 0x10000021, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 72 | `0x4ddc1c` | **INT2FLOAT** | `(unique, 0x100000c5, 4)` | `(unique, 0x1000008d, 4)` | P-code operation |
| 73 | `0x4ddc1c` | **INT_SEXT** | `(unique, 0x1000008d, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x4ddc20` | **INT2FLOAT** | `(unique, 0x10000121, 4)` | `(unique, 0x100000e9, 4)` | P-code operation |
| 75 | `0x4ddc20` | **INT_SEXT** | `(unique, 0x100000e9, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x4ddc24` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 77 | `0x4ddc28` | **FLOAT_MULT** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000c5, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 78 | `0x4ddc2c` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0x10000121, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 79 | `0x4ddc34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4ddc40` | **CALL** | `(unique, 0x10000069, 4)` | `(ram, 0x32b290, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique...` | Direct function call |
| 81 | `0x4ddc40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000065, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4ddc40` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000c9, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4ddc40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000125, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4ddc40` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000059, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4ddc40` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100000bd, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4ddc40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000119, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4ddc40` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4ddc40` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4ddc40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4ddc48` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000274, 8)` | Load value from memory address |
| 91 | `0x4ddc48` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4ddc48` | **CAST** | `(unique, 0x10000274, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 93 | `0x4ddc4c` | **CALLOTHER** | `(unique, 0x1000027c, 4)` | `(const, 0xa9, 4), (register, 0x5100, 4), (unique, 0x10000069, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 94 | `0x4ddc4c` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| 95 | `0x4ddc50` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 96 | `0x4ddc54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 97 | `0x4ddc54` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x4ddc54` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x4ddc54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x4ddc54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x4ddc54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4ddc58` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 103 | `0x4ddc60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x10000280, 4)` | Signed integer less-than (<) |
| 104 | `0x4ddc60` | **CBRANCH** | `` | `(ram, 0x4ddb98, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4ddc60` | **CAST** | `(unique, 0x10000280, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 106 | `0x4ddc68` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 107 | `0x4ddc6c` | **FLOAT_SQRT** | `(unique, 0x1000006d, 4)` | `(register, 0x5100, 4)` | Floating-point square root |
| 108 | `0x4ddc6c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4ddc84` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000031, 4)` | Return from current function |
| 110 | `0x4ddc84` | **COPY** | `(unique, 0x10000031, 4)` | `(unique, 0x1000006d, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x10000141, 4) | ? | — | 894 | 1019 | 125 |
| uVar2 | (register, 0x4040, 4) | ? | — | 878 | 879 | 1 |
| uVar2 | (register, 0x4040, 4) | ? | — | 568 | 878 | 310 |
| uVar2 | (register, 0x4040, 4) | ? | — | 325 | 879 | 554 |
| uVar2 | (register, 0x4040, 4) | ? | — | 570 | 879 | 309 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 121 | 1024 | 903 |
| pNode | (register, 0x4008, 8) | ? | — | 990 | 1007 | 17 |
| fVar1 | (unique, 0x10000069, 4) | ? | — | 293 | 300 | 7 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 636 | 764 | 128 |
| local_70 | (unique, 0x10000065, 4) | ? | — | 263 | 920 | 657 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 920 | 920 | 0 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 321 | 890 | 569 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 99 | 890 | 791 |
| iVar4 | (register, 0x40a8, 4) | ? | — | 889 | 890 | 1 |
| fVar5 | (register, 0x5100, 4) | ? | — | 339 | 886 | 547 |
| fVar5 | (register, 0x5100, 4) | ? | — | 382 | 886 | 504 |
| fVar5 | (register, 0x5100, 4) | ? | — | 300 | 885 | 585 |
| fVar5 | (register, 0x5100, 4) | ? | — | 67 | 884 | 817 |
| fVar5 | (register, 0x5100, 4) | ? | — | 884 | 886 | 2 |
| fVar5 | (register, 0x5100, 4) | ? | — | 885 | 1029 | 144 |
| local_50 | (unique, 0x10000011, 4) | ? | — | 636 | 946 | 310 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 944 | 946 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 944 | 945 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 945 | 946 | 1 |
| this | (register, 0x4000, 8) | ? | — | 996 | 1000 | 4 |
| local_60 | (unique, 0x10000059, 4) | ? | — | 179 | 932 | 753 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 932 | 932 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pNode | CPathNode * | 1 |
| SearchCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| this | CPathFind * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4040, 4) | 0x4ddb98 | MULTIEQUAL@0x4ddc54 |
| uVar2 | (register, 0x4040, 4) | 0x4ddc54 | MULTIEQUAL@0x4ddb98, INT_AND@0x4ddc58 |
| iVar4 | (register, 0x40a8, 4) | 0x4ddb98 | INT_ADD@0x4ddba8, INT_ADD@0x4ddc54 |
| fVar5 | (register, 0x5100, 4) | 0x4ddc6c | FLOAT_SQRT@0x4ddc6c |
| fVar5 | (register, 0x5100, 4) | 0x4ddb98 | CALLOTHER@0x4ddc4c, MULTIEQUAL@0x4ddc54 |
| fVar5 | (register, 0x5100, 4) | 0x4ddc54 | MULTIEQUAL@0x4ddb98, MULTIEQUAL@0x4ddc6c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x4ddb98 | INDIRECT@0x4ddc40, MULTIEQUAL@0x4ddc54 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x4ddc54 | MULTIEQUAL@0x4ddb98 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 69

## Decompiler AST

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ddb48 | — |
| block_1 | BlockNode | B1 | 0x4ddc68 | — |
| block_2 | BlockNode | B2 | 0x4ddb88 | — |
| block_3 | BlockNode | B3 | 0x4ddb98 | — |
| block_4 | BlockNode | B4 | 0x4ddbbc | — |
| block_5 | BlockNode | B5 | 0x4ddc54 | — |
| block_6 | BlockNode | B6 | 0x4ddc6c | — |
| stmt_0 | StmtNode | assignment | 0x4ddb48 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ddb64 | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ddb64 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007d, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ddb68 | 3 |
| expr_7 | ExprNode | (unique, 0x100000d9, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | load | 0x4ddb70 | 4 |
| expr_9 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000268, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ddb70 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ddb70 | 6 |
| expr_13 | ExprNode | (unique, 0x10000268, 8) (unique, 0xbe00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ddb78 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ddb7c | 8 |
| expr_17 | ExprNode | (unique, 0x10000155, 2) (unique, 0x4a500, 2), (const, 0xf, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ddb84 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000155, 2), (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | branch | 0x4ddb84 | 10 |
| expr_21 | ExprNode | None (ram, 0x4ddc68, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ddb88 | 11 |
| expr_23 | ExprNode | (register, 0x5100, 4) (const, 0x497423fe, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ddb8c | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | load | 0x4ddb98 | 13 |
| expr_27 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000170, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ddb98 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (unique, 0x4a500, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ddb98 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ddb98 | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ddb98 | 17 |
| expr_35 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ddb98 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000011, 4), (stack, 0xfffffffffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x4ddb98 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x1000007d, 4), (stack, 0xfffffffffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x4ddb98 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x100000d9, 4), (stack, 0xfffffffffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x4ddb98 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1a, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ddb98 | 22 |
| expr_45 | ExprNode | (unique, 0x10000170, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x4ddb9c | 23 |
| expr_47 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ddb9c | 24 |
| expr_49 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4ddba4 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ddba4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x1488, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ddba4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000190, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_56 | StmtNode | assignment | 0x4ddba8 | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (register, 0x40a8, 4), (register, 0x4050, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ddba8 | 29 |
| expr_59 | ExprNode | (register, 0x4050, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ddbac | 30 |
| expr_61 | ExprNode | (unique, 0xb700, 8) (unique, 0x23d00, 4) | — | — |
| stmt_62 | StmtNode | load | 0x4ddbac | 31 |
| expr_63 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ddbac | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ddbb0 | 33 |
| expr_67 | ExprNode | (unique, 0xa900, 8) (unique, 0xa700, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ddbb0 | 34 |
| expr_69 | ExprNode | (unique, 0xa700, 2) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x4ddbb4 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ddbb4 | 36 |
| expr_73 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4000, 8), (const, 0x1008, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ddbb4 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b0, 8), (unique, 0xa900, 8), (const, 0x8... | — | — |
| stmt_76 | StmtNode | assignment | 0x4ddbb8 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x4ddbb8 | 39 |
| expr_79 | ExprNode | None (ram, 0x4ddc54, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x4ddbbc | 40 |
| expr_81 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ddbbc | 41 |
| expr_83 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4ddbc0 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ddbc0 | 43 |
| expr_87 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x12, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4ddbc4 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ddbc4 | 45 |
| expr_91 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x14, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ddbc8 | 46 |
| expr_93 | ExprNode | (unique, 0x10000141, 4) (unique, 0x10000270, 4), (const, 0x10, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ddbc8 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (unique, 0x10000141, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ddbc8 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x10000141, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ddbc8 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (unique, 0x10000141, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ddbc8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000270, 4) (unique, 0x49a00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ddbd8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000055, 4) (unique, 0x10000015, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ddbd8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000015, 4) (register, 0x5000, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ddbdc | 53 |
| expr_107 | ExprNode | (unique, 0x100000b9, 4) (unique, 0x10000081, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ddbdc | 54 |
| expr_109 | ExprNode | (unique, 0x10000081, 4) (register, 0x5020, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ddbe0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000115, 4) (unique, 0x100000dd, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ddbe0 | 56 |
| expr_113 | ExprNode | (unique, 0x100000dd, 4) (register, 0x5040, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ddbe4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000059, 4) (unique, 0x10000055, 4), (const, 0x3e000000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ddbe8 | 58 |
| expr_117 | ExprNode | (unique, 0x100000bd, 4) (unique, 0x100000b9, 4), (const, 0x3e000000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ddbec | 59 |
| expr_119 | ExprNode | (unique, 0x10000119, 4) (unique, 0x10000115, 4), (const, 0x3e000000, 4) | — | — |
| stmt_120 | StmtNode | load | 0x4ddbfc | 60 |
| expr_121 | ExprNode | (register, 0x5000, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ddbfc | 61 |
| expr_123 | ExprNode | (unique, 0x10000238, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_124 | StmtNode | assignment | 0x4ddbfc | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000238, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4ddc00 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ddc00 | 64 |
| expr_129 | ExprNode | (unique, 0x10000248, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_130 | StmtNode | assignment | 0x4ddc00 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000248, 8), (const, 0x12, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4ddc04 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ddc04 | 67 |
| expr_135 | ExprNode | (unique, 0x10000258, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_136 | StmtNode | assignment | 0x4ddc04 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000258, 8), (const, 0x14, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ddc08 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ddc18 | 70 |
| expr_141 | ExprNode | (unique, 0x10000061, 4) (unique, 0x10000021, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ddc18 | 71 |
| expr_143 | ExprNode | (unique, 0x10000021, 4) (register, 0x5000, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ddc1c | 72 |
| expr_145 | ExprNode | (unique, 0x100000c5, 4) (unique, 0x1000008d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ddc1c | 73 |
| expr_147 | ExprNode | (unique, 0x1000008d, 4) (register, 0x5020, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ddc20 | 74 |
| expr_149 | ExprNode | (unique, 0x10000121, 4) (unique, 0x100000e9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ddc20 | 75 |
| expr_151 | ExprNode | (unique, 0x100000e9, 4) (register, 0x5040, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ddc24 | 76 |
| expr_153 | ExprNode | (unique, 0x10000065, 4) (unique, 0x10000061, 4), (const, 0x3e000000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ddc28 | 77 |
| expr_155 | ExprNode | (unique, 0x100000c9, 4) (unique, 0x100000c5, 4), (const, 0x3e000000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ddc2c | 78 |
| expr_157 | ExprNode | (unique, 0x10000125, 4) (unique, 0x10000121, 4), (const, 0x3e000000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ddc34 | 79 |
| expr_159 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_160 | StmtNode | call | 0x4ddc40 | 80 |
| expr_161 | ExprNode | (unique, 0x10000069, 4) (ram, 0x32b290, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_162 | StmtNode | assignment | 0x4ddc40 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000065, 4), (const, 0x125, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ddc40 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x100000c9, 4), (const, 0x125, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ddc40 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x10000125, 4), (const, 0x125, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ddc40 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa0, 4) (unique, 0x10000059, 4), (const, 0x125, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ddc40 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa4, 4) (unique, 0x100000bd, 4), (const, 0x125, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ddc40 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x10000119, 4), (const, 0x125, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4ddc40 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x125, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ddc40 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x125, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ddc40 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x125, 4) | — | — |
| stmt_180 | StmtNode | load | 0x4ddc48 | 90 |
| expr_181 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000274, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ddc48 | 91 |
| expr_183 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ddc48 | 92 |
| expr_185 | ExprNode | (unique, 0x10000274, 8) (unique, 0xbe00, 8) | — | — |
| stmt_186 | StmtNode | call | 0x4ddc4c | 93 |
| expr_187 | ExprNode | (unique, 0x1000027c, 4) (const, 0xa9, 4), (register, 0x5100, 4), (unique, 0x1... | — | — |
| stmt_188 | StmtNode | assignment | 0x4ddc4c | 94 |
| expr_189 | ExprNode | (register, 0x5100, 4) (unique, 0x1000027c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ddc50 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 4) (unique, 0x4a500, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ddc54 | 96 |
| expr_193 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ddc54 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ddc54 | 98 |
| expr_197 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ddc54 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x4ddc54 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x4ddc54 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x4ddc58 | 102 |
| expr_205 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ddc60 | 103 |
| expr_207 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (unique, 0x10000280, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x4ddc60 | 104 |
| expr_209 | ExprNode | None (ram, 0x4ddb98, 1), (unique, 0x2400, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ddc60 | 105 |
| expr_211 | ExprNode | (unique, 0x10000280, 4) (unique, 0x24300, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ddc68 | 106 |
| expr_213 | ExprNode | (register, 0x5100, 4) (const, 0x497423fe, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ddc6c | 107 |
| expr_215 | ExprNode | (unique, 0x1000006d, 4) (register, 0x5100, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ddc6c | 108 |
| expr_217 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_218 | StmtNode | return | 0x4ddc84 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (unique, 0x10000031, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ddc84 | 110 |
| expr_221 | ExprNode | (unique, 0x10000031, 4) (unique, 0x1000006d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ddb48 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x4ddb64 | (unique, 0x10000011, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (unique, 0x10000011, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x4ddb64 | (unique, 0x1000007d, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (unique, 0x1000007d, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 3 | 0x4ddb68 | (unique, 0x100000d9, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (unique, 0x100000d9, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 4 | 0x4ddb70 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000268, 8) | exact |
| 5 | 0x4ddb70 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 6 | 0x4ddb70 | (unique, 0x10000268, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000268, 8) | (unique, 0xbe00, 8) | inferred |
| 7 | 0x4ddb78 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 8 | 0x4ddb7c | (unique, 0x10000155, 2) = int_and((unique, 0x4a500, 2), (const, 0xf, 2)) | (unique, 0x10000155, 2) | (unique, 0x4a500, 2), (const, 0xf, 2) | inferred |
| 9 | 0x4ddb84 | (unique, 0x31500, 1) = int_equal((unique, 0x10000155, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000155, 2), (const, 0x0, 2) | inferred |
| 10 | 0x4ddb84 | if ((unique, 0x31500, 1)) goto (ram, 0x4ddc68, 1) |  | (ram, 0x4ddc68, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x4ddb88 | (register, 0x5100, 4) = copy((const, 0x497423fe, 4)) | (register, 0x5100, 4) | (const, 0x497423fe, 4) | inferred |
| 12 | 0x4ddb8c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x4ddb98 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000170, 8) | exact |
| 14 | 0x4ddb98 | (register, 0x4048, 8) = int_zext((unique, 0x4a500, 2)) | (register, 0x4048, 8) | (unique, 0x4a500, 2) | inferred |
| 15 | 0x4ddb98 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 16 | 0x4ddb98 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 17 | 0x4ddb98 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 18 | 0x4ddb98 | (stack, 0xffffffffffffffb0, 4) = phi((unique, 0x10000011, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000011, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 19 | 0x4ddb98 | (stack, 0xffffffffffffffb4, 4) = phi((unique, 0x1000007d, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000007d, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 20 | 0x4ddb98 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x100000d9, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x100000d9, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 21 | 0x4ddb98 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x1a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1a, 8) | inferred |
| 22 | 0x4ddb98 | (unique, 0x10000170, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4ddb9c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 24 | 0x4ddb9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 25 | 0x4ddba4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x4ddba4 | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x1488, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x1488, 8) | inferred |
| 27 | 0x4ddba4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000190, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000190, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4ddba8 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (register, 0x4050, 4) | exact |
| 29 | 0x4ddba8 | (register, 0x4050, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4050, 4) | (unique, 0x4bb00, 2) | inferred |
| 30 | 0x4ddbac | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 31 | 0x4ddbac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x4ddbac | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 33 | 0x4ddbb0 | (unique, 0xa900, 8) = int_zext((unique, 0xa700, 2)) | (unique, 0xa900, 8) | (unique, 0xa700, 2) | inferred |
| 34 | 0x4ddbb0 | (unique, 0xa700, 2) = subpiece((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0xa700, 2) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 35 | 0x4ddbb4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x4ddbb4 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x1008, 8)) | (unique, 0x100001b0, 8) | (register, 0x4000, 8), (const, 0x1008, 8) | inferred |
| 37 | 0x4ddbb4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001b0, 8), (unique, 0xa900, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b0, 8), (unique, 0xa900, 8), (const, 0x8, 8) | inferred |
| 38 | 0x4ddbb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4ddbb8 | if ((unique, 0x31600, 1)) goto (ram, 0x4ddc54, 1) |  | (ram, 0x4ddc54, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x4ddbbc | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 41 | 0x4ddbbc | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 42 | 0x4ddbc0 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 43 | 0x4ddbc0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x12, 8) | inferred |
| 44 | 0x4ddbc4 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 45 | 0x4ddbc4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x14, 8) | inferred |
| 46 | 0x4ddbc8 | (unique, 0x10000141, 4) = int_right((unique, 0x10000270, 4), (const, 0x10, 8)) | (unique, 0x10000141, 4) | (unique, 0x10000270, 4), (const, 0x10, 8) | inferred |
| 47 | 0x4ddbc8 | (register, 0x4040, 8) = int_zext((unique, 0x10000141, 4)) | (register, 0x4040, 8) | (unique, 0x10000141, 4) | inferred |
| 48 | 0x4ddbc8 | (register, 0x4040, 8) = int_zext((unique, 0x10000141, 4)) | (register, 0x4040, 8) | (unique, 0x10000141, 4) | inferred |
| 49 | 0x4ddbc8 | (register, 0x4040, 8) = int_zext((unique, 0x10000141, 4)) | (register, 0x4040, 8) | (unique, 0x10000141, 4) | inferred |
| 50 | 0x4ddbc8 | (unique, 0x10000270, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x10000270, 4) | (unique, 0x49a00, 4) | inferred |
| 51 | 0x4ddbd8 | (unique, 0x10000055, 4) = int2float((unique, 0x10000015, 4)) | (unique, 0x10000055, 4) | (unique, 0x10000015, 4) | inferred |
| 52 | 0x4ddbd8 | (unique, 0x10000015, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000015, 4) | (register, 0x5000, 2) | inferred |
| 53 | 0x4ddbdc | (unique, 0x100000b9, 4) = int2float((unique, 0x10000081, 4)) | (unique, 0x100000b9, 4) | (unique, 0x10000081, 4) | inferred |
| 54 | 0x4ddbdc | (unique, 0x10000081, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x10000081, 4) | (register, 0x5020, 2) | inferred |
| 55 | 0x4ddbe0 | (unique, 0x10000115, 4) = int2float((unique, 0x100000dd, 4)) | (unique, 0x10000115, 4) | (unique, 0x100000dd, 4) | inferred |
| 56 | 0x4ddbe0 | (unique, 0x100000dd, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000dd, 4) | (register, 0x5040, 2) | inferred |
| 57 | 0x4ddbe4 | (unique, 0x10000059, 4) = float_mult((unique, 0x10000055, 4), (const, 0x3e000000, 4)) | (unique, 0x10000059, 4) | (unique, 0x10000055, 4), (const, 0x3e000000, 4) | inferred |
| 58 | 0x4ddbe8 | (unique, 0x100000bd, 4) = float_mult((unique, 0x100000b9, 4), (const, 0x3e000000, 4)) | (unique, 0x100000bd, 4) | (unique, 0x100000b9, 4), (const, 0x3e000000, 4) | inferred |
| 59 | 0x4ddbec | (unique, 0x10000119, 4) = float_mult((unique, 0x10000115, 4), (const, 0x3e000000, 4)) | (unique, 0x10000119, 4) | (unique, 0x10000115, 4), (const, 0x3e000000, 4) | inferred |
| 60 | 0x4ddbfc | (register, 0x5000, 2) = *((const, 0x1b1, 4)) | (register, 0x5000, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x4ddbfc | (unique, 0x10000238, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000238, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 62 | 0x4ddbfc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000238, 8), (const, 0x10, 8) | inferred |
| 63 | 0x4ddc00 | (register, 0x5020, 2) = *((const, 0x1b1, 4)) | (register, 0x5020, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 64 | 0x4ddc00 | (unique, 0x10000248, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000248, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 65 | 0x4ddc00 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000248, 8), (const, 0x12, 8) | inferred |
| 66 | 0x4ddc04 | (register, 0x5040, 2) = *((const, 0x1b1, 4)) | (register, 0x5040, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 67 | 0x4ddc04 | (unique, 0x10000258, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000258, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 68 | 0x4ddc04 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000258, 8), (const, 0x14, 8) | inferred |
| 69 | 0x4ddc08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 70 | 0x4ddc18 | (unique, 0x10000061, 4) = int2float((unique, 0x10000021, 4)) | (unique, 0x10000061, 4) | (unique, 0x10000021, 4) | inferred |
| 71 | 0x4ddc18 | (unique, 0x10000021, 4) = int_sext((register, 0x5000, 2)) | (unique, 0x10000021, 4) | (register, 0x5000, 2) | inferred |
| 72 | 0x4ddc1c | (unique, 0x100000c5, 4) = int2float((unique, 0x1000008d, 4)) | (unique, 0x100000c5, 4) | (unique, 0x1000008d, 4) | inferred |
| 73 | 0x4ddc1c | (unique, 0x1000008d, 4) = int_sext((register, 0x5020, 2)) | (unique, 0x1000008d, 4) | (register, 0x5020, 2) | inferred |
| 74 | 0x4ddc20 | (unique, 0x10000121, 4) = int2float((unique, 0x100000e9, 4)) | (unique, 0x10000121, 4) | (unique, 0x100000e9, 4) | inferred |
| 75 | 0x4ddc20 | (unique, 0x100000e9, 4) = int_sext((register, 0x5040, 2)) | (unique, 0x100000e9, 4) | (register, 0x5040, 2) | inferred |
| 76 | 0x4ddc24 | (unique, 0x10000065, 4) = float_mult((unique, 0x10000061, 4), (const, 0x3e000000, 4)) | (unique, 0x10000065, 4) | (unique, 0x10000061, 4), (const, 0x3e000000, 4) | inferred |
| 77 | 0x4ddc28 | (unique, 0x100000c9, 4) = float_mult((unique, 0x100000c5, 4), (const, 0x3e000000, 4)) | (unique, 0x100000c9, 4) | (unique, 0x100000c5, 4), (const, 0x3e000000, 4) | inferred |
| 78 | 0x4ddc2c | (unique, 0x10000125, 4) = float_mult((unique, 0x10000121, 4), (const, 0x3e000000, 4)) | (unique, 0x10000125, 4) | (unique, 0x10000121, 4), (const, 0x3e000000, 4) | inferred |
| 79 | 0x4ddc34 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 80 | 0x4ddc40 | (unique, 0x10000069, 4) = (ram, 0x32b290, 8)((unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x23700, 8)) | (unique, 0x10000069, 4) | (ram, 0x32b290, 8), (unique, 0x23700, 8), (register, 0x8, 8), (uniq... | inferred |
| 81 | 0x4ddc40 | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000065, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000065, 4), (const, 0x125, 4) | inferred |
| 82 | 0x4ddc40 | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x100000c9, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100000c9, 4), (const, 0x125, 4) | inferred |
| 83 | 0x4ddc40 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000125, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000125, 4), (const, 0x125, 4) | inferred |
| 84 | 0x4ddc40 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x10000059, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x10000059, 4), (const, 0x125, 4) | inferred |
| 85 | 0x4ddc40 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x100000bd, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x100000bd, 4), (const, 0x125, 4) | inferred |
| 86 | 0x4ddc40 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x10000119, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x10000119, 4), (const, 0x125, 4) | inferred |
| 87 | 0x4ddc40 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x125, 4) | inferred |
| 88 | 0x4ddc40 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x125, 4) | inferred |
| 89 | 0x4ddc40 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x125, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x125, 4) | inferred |
| 90 | 0x4ddc48 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000274, 8) | exact |
| 91 | 0x4ddc48 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 92 | 0x4ddc48 | (unique, 0x10000274, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000274, 8) | (unique, 0xbe00, 8) | inferred |
| 93 | 0x4ddc4c | (unique, 0x1000027c, 4) = (const, 0xa9, 4)((register, 0x5100, 4), (unique, 0x10000069, 4)) | (unique, 0x1000027c, 4) | (const, 0xa9, 4), (register, 0x5100, 4), (unique, 0x10000069, 4) | inferred |
| 94 | 0x4ddc4c | (register, 0x5100, 4) = cast((unique, 0x1000027c, 4)) | (register, 0x5100, 4) | (unique, 0x1000027c, 4) | inferred |
| 95 | 0x4ddc50 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 96 | 0x4ddc54 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 97 | 0x4ddc54 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 98 | 0x4ddc54 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 99 | 0x4ddc54 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 100 | 0x4ddc54 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 101 | 0x4ddc54 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 102 | 0x4ddc58 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xf, 4) | inferred |
| 103 | 0x4ddc60 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x10000280, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (unique, 0x10000280, 4) | inferred |
| 104 | 0x4ddc60 | if ((unique, 0x2400, 1)) goto (ram, 0x4ddb98, 1) |  | (ram, 0x4ddb98, 1), (unique, 0x2400, 1) | inferred |
| 105 | 0x4ddc60 | (unique, 0x10000280, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10000280, 4) | (unique, 0x24300, 4) | inferred |
| 106 | 0x4ddc68 | (register, 0x5100, 4) = copy((const, 0x497423fe, 4)) | (register, 0x5100, 4) | (const, 0x497423fe, 4) | inferred |
| 107 | 0x4ddc6c | (unique, 0x1000006d, 4) = float_sqrt((register, 0x5100, 4)) | (unique, 0x1000006d, 4) | (register, 0x5100, 4) | inferred |
| 108 | 0x4ddc6c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 109 | 0x4ddc84 | return (unique, 0x10000031, 4) |  | (const, 0x0, 8), (unique, 0x10000031, 4) | inferred |
| 110 | 0x4ddc84 | (unique, 0x10000031, 4) = copy((unique, 0x1000006d, 4)) | (unique, 0x10000031, 4) | (unique, 0x1000006d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4ddb48\n0x4ddb84"]
    BB1["Block 1\n0x4ddc68\n0x4ddc68"]
    BB2["Block 2\n0x4ddb88\n0x4ddb94"]
    BB3["Block 3\n0x4ddb98\n0x4ddbb8"]
    BB4["Block 4\n0x4ddbbc\n0x4ddc50"]
    BB5["Block 5\n0x4ddc54\n0x4ddc60"]
    BB6["Block 6\n0x4ddc6c\n0x4ddc84"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ddb48 | 0x4ddb84 | 0 | 2 |
| 1 | 0x4ddc68 | 0x4ddc68 | 1 | 1 |
| 2 | 0x4ddb88 | 0x4ddb94 | 1 | 1 |
| 3 | 0x4ddb98 | 0x4ddbb8 | 2 | 2 |
| 4 | 0x4ddbbc | 0x4ddc50 | 1 | 1 |
| 5 | 0x4ddc54 | 0x4ddc60 | 2 | 2 |
| 6 | 0x4ddc6c | 0x4ddc84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x4ddb48\n0x4ddb87"]
    BB1["Block 1\n0x4ddb88\n0x4ddb97"]
    BB2["Block 2\n0x4ddb98\n0x4ddbbb"]
    BB3["Block 3\n0x4ddbbc\n0x4ddc53"]
    BB4["Block 4\n0x4ddc54\n0x4ddc63"]
    BB5["Block 5\n0x4ddc64\n0x4ddc67"]
    BB6["Block 6\n0x4ddc68\n0x4ddc6b"]
    BB7["Block 7\n0x4ddc6c\n0x4ddc87"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ddb48 | 0x4ddb87 | 16 |
| 1 | 0x4ddb88 | 0x4ddb97 | 4 |
| 2 | 0x4ddb98 | 0x4ddbbb | 9 |
| 3 | 0x4ddbbc | 0x4ddc53 | 38 |
| 4 | 0x4ddc54 | 0x4ddc63 | 4 |
| 5 | 0x4ddc64 | 0x4ddc67 | 1 |
| 6 | 0x4ddc68 | 0x4ddc6b | 1 |
| 7 | 0x4ddc6c | 0x4ddc87 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pNode | CPathNode * |
| parameter | SearchCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | this | CPathFind * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b290, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000031 |

## Call Graph

```mermaid
flowchart LR
    CalcDistToAnyConnectingLinks["CalcDistToAnyConnectingLinks"]
    FindNodeClosestInRegion_caller["FindNodeClosestInRegion"]
    FindNodeClosestInRegion_caller --> CalcDistToAnyConnectingLinks
    DistToLineSqr_callee["DistToLineSqr"]
    CalcDistToAnyConnectingLinks -->|"call"| DistToLineSqr_callee
    None_callee[""]
    CalcDistToAnyConnectingLinks -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNodeClosestInRegion` | `CPathFind` | `0x4ddc88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DistToLineSqr` | `CCollision` | `0x32b290` | `0x4ddc40` | No | Yes | DistToLineSqr |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4ddc4c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872258` | — | — | INDIRECTION | No | Yes |
| `0x8b69f0` | — | — | DATA | No | Yes |
| `0x4dde24` | CPathFind::FindNodeClosestInRegion | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |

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

