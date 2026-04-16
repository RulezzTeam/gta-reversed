# Function: `FindNodeClosestToCoors`

> **Qualified Name:** `CPathFind::FindNodeClosestToCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dc270` |
| **Signature** | `CNodeAddress FindNodeClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, float CutoffDist, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bIgnoreAlreadyFound, bool bBoatNodes, bool bIgnoreInteriors)` |
| **Return Type** | `/DWARF/pathfind.h/CNodeAddress pack() Structure CNodeAddress {    0   UInt16   2   Region   ""    2   UInt16   2   Index   "" } Length: 4 Alignment: 2 ` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 371 |
| **Body Range** | `0x4dc270` .. `0x4dc83b` |

## Function Metadata

**Comment:**

pathfind.cpp:3768
DWARF DIE: 5953dd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CNodeAddress FindNodeClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, float CutoffDist, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bIgnoreAlreadyFound, bool bBoatNodes, bool bIgnoreInteriors)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dc270
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: CNodeAddress FindNodeClosestToCoors(CPathFind * this, CVector SearchCoors, UInt8 GraphType, float CutoffDist, bool bIgnoreSwitchedOff, bool bIgnoreBetweenLevels, bool bIgnoreAlreadyFound, bool bBoatNodes, bool bIgnoreInteriors)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: FindNodeClosestInRegion @ 0x4ddc88 | CPathFind
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CPathFind * | CPathFind
 * TYPE: uint | uint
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
 * TYPE: undefined4 | undefined4
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* pathfind.cpp:3768
   DWARF DIE: 5953dd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CNodeAddress FindNodeClosestToCoors(CPathFind * this, CVector
   SearchCoors, UInt8 GraphType, float CutoffDist, bool bIgnoreSwitchedOff, bool
   bIgnoreBetweenLevels, bool bIgnoreAlreadyFound, bool bBoatNodes, bool bIgnoreInteriors) */

CNodeAddress __thiscall
CPathFind::FindNodeClosestToCoors
          (CPathFind *this,CVector SearchCoors,UInt8 GraphType,float CutoffDist,
          bool bIgnoreSwitchedOff,bool bIgnoreBetweenLevels,bool bIgnoreAlreadyFound,bool bBoatNodes
          ,bool bIgnoreInteriors)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  int local_b0;
  int local_ac;
  int local_a8;
  uint local_a4;
  float local_88;
  CNodeAddress local_84;
  
                    /* Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: Int32 CenterRegionX@[???]
                       Unresolved local var: Int32 CenterRegionY@[???]
                       Unresolved local var: float DistToBorderOfRegion@[???]
                       Unresolved local var: CNodeAddress ClosestNode@[???]
                       Unresolved local var: Int32 Area@[???]
                       Unresolved local var: Int32 RegionX@[???]
                       Unresolved local var: Int32 RegionY@[???]
                       Unresolved local var: UInt16 Region@[???] */
  fVar14 = SearchCoors.super_RwV3d.y;
  fVar15 = SearchCoors.super_RwV3d.x;
                    /* Begin: inline Int32 FindXRegionForCoors(CPathFind * this, float X)
                       Unresolved local var: Int32 ResultX@[???] */
                    /* Begin: inline float FindXCoorsForRegion(CPathFind * this, Int32 Region) */
                    /* Begin: inline Int32 FindYRegionForCoors(CPathFind * this, float Y)
                       Unresolved local var: Int32 ResultY@[???] */
  uVar4 = (uint)((fVar15 + 3000.0) / 750.0);
  uVar4 = uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU);
  uVar5 = (uint)((fVar14 + 3000.0) / 750.0);
  uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
  uVar2 = uVar4;
  if (6 < (int)uVar4) {
    uVar2 = 7;
  }
  uVar3 = uVar5;
  if (6 < (int)uVar5) {
    uVar3 = 7;
  }
                    /* Begin: inline float FindXCoorsForRegion(CPathFind * this, Int32 Region) */
                    /* Begin: inline float FindYCoorsForRegion(CPathFind * this, Int32 Region) */
                    /* Begin: inline float FindYCoorsForRegion(CPathFind * this, Int32 Region) */
  uVar13 = NEON_fminnm(fVar15 - ((float)(int)uVar2 * 750.0 + -3000.0),
                       ((float)(int)(uVar2 + 1) * 750.0 + -3000.0) - fVar15);
  uVar13 = NEON_fminnm(uVar13,fVar14 - ((float)(int)uVar3 * 750.0 + -3000.0));
  fVar15 = (float)NEON_fminnm(uVar13,((float)(int)(uVar3 + 1) * 750.0 + -3000.0) - fVar14);
                    /* Begin: inline void SetEmpty(CNodeAddress * this) */
  local_84.Region = 0xffff;
  local_88 = CutoffDist;
  FindNodeClosestInRegion
            (this,&local_84,(ushort)uVar2 | (ushort)(uVar3 << 3),SearchCoors,GraphType,&local_88,
             bIgnoreSwitchedOff,bIgnoreAlreadyFound,bBoatNodes,false);
  if (fVar15 < local_88) {
    uVar6 = 0xfffffff8;
    uVar8 = uVar6;
    if (-8 < (int)~uVar4) {
      uVar8 = ~uVar4;
    }
    if (-8 < (int)~uVar5) {
      uVar6 = ~uVar5;
    }
    local_a4 = -uVar6 - 3;
    local_a8 = (-0x12 - uVar8) + uVar6 * -8;
    local_ac = (-0x10 - uVar8) + uVar6 * -8;
    local_b0 = (-0x11 - uVar8) + uVar6 * -8;
    iVar12 = 1;
    iVar7 = ~uVar8 + uVar6 * -8;
    uVar4 = uVar2;
    iVar9 = 1;
    do {
      uVar5 = uVar2 - iVar9;
      if ((uVar5 < 8) &&
         (iVar10 = local_a8, uVar8 = local_a4, (int)(uVar3 - iVar9) <= (int)(iVar9 + uVar3))) {
        do {
          uVar8 = uVar8 + 1;
          if (uVar8 < 8) {
            FindNodeClosestInRegion
                      (this,&local_84,(UInt16)iVar10,SearchCoors,GraphType,&local_88,
                       bIgnoreSwitchedOff,bIgnoreAlreadyFound,bBoatNodes,false);
          }
          iVar10 = iVar10 + 8;
        } while ((int)uVar8 < (int)(iVar9 + uVar3));
      }
      uVar8 = iVar9 + uVar2;
      if ((uVar8 < 8) &&
         (uVar6 = local_a4, iVar10 = local_ac, (int)(uVar3 - iVar9) <= (int)(iVar9 + uVar3))) {
        do {
          uVar6 = uVar6 + 1;
          if (uVar6 < 8) {
            FindNodeClosestInRegion
                      (this,&local_84,(UInt16)iVar10,SearchCoors,GraphType,&local_88,
                       bIgnoreSwitchedOff,bIgnoreAlreadyFound,bBoatNodes,false);
          }
          iVar10 = iVar10 + 8;
        } while ((int)uVar6 < (int)(iVar9 + uVar3));
      }
      if ((uVar3 - iVar9 < 8) &&
         (uVar6 = uVar5 + 1, iVar11 = local_b0, iVar10 = iVar12, (int)uVar6 < (int)uVar8)) {
        do {
          if (uVar6 < 8) {
            FindNodeClosestInRegion
                      (this,&local_84,(UInt16)iVar11,SearchCoors,GraphType,&local_88,
                       bIgnoreSwitchedOff,bIgnoreAlreadyFound,bBoatNodes,false);
          }
          uVar6 = uVar6 + 1;
          iVar10 = iVar10 + -1;
          iVar11 = iVar11 + 1;
        } while (iVar10 != 0);
      }
      if ((iVar9 + uVar3 < 8) && ((int)(uVar5 + 1) < (int)uVar8)) {
        iVar10 = 0;
        do {
          if (uVar4 + iVar10 < 8) {
            FindNodeClosestInRegion
                      (this,&local_84,(short)iVar7 + (short)iVar10,SearchCoors,GraphType,&local_88,
                       bIgnoreSwitchedOff,bIgnoreAlreadyFound,bBoatNodes,false);
          }
          iVar10 = iVar10 + 1;
        } while (iVar12 != iVar10);
      }
      fVar15 = fVar15 + 750.0;
      if (local_88 < fVar15) break;
      iVar12 = iVar12 + 2;
      local_a8 = local_a8 + -9;
      uVar4 = uVar4 - 1;
      iVar7 = iVar7 + 7;
      local_a4 = local_a4 - 1;
      local_ac = local_ac + -7;
      local_b0 = local_b0 + -9;
      bVar1 = iVar9 < 4;
      iVar9 = iVar9 + 1;
    } while (bVar1);
  }
  if (!bIgnoreInteriors) {
    FindNodeClosestInRegion
              (this,&local_84,0x40,SearchCoors,GraphType,&local_88,bIgnoreSwitchedOff,
               bIgnoreAlreadyFound,bBoatNodes,false);
    FindNodeClosestInRegion
              (this,&local_84,0x41,SearchCoors,GraphType,&local_88,bIgnoreSwitchedOff,
               bIgnoreAlreadyFound,bBoatNodes,false);
    FindNodeClosestInRegion
              (this,&local_84,0x42,SearchCoors,GraphType,&local_88,bIgnoreSwitchedOff,
               bIgnoreAlreadyFound,bBoatNodes,false);
    FindNodeClosestInRegion
              (this,&local_84,0x43,SearchCoors,GraphType,&local_88,bIgnoreSwitchedOff,
               bIgnoreAlreadyFound,bBoatNodes,false);
    FindNodeClosestInRegion
              (this,&local_84,0x44,SearchCoors,GraphType,&local_88,bIgnoreSwitchedOff,
               bIgnoreAlreadyFound,bBoatNodes,false);
    FindNodeClosestInRegion
              (this,&local_84,0x45,SearchCoors,GraphType,&local_88,bIgnoreSwitchedOff,
               bIgnoreAlreadyFound,bBoatNodes,false);
    FindNodeClosestInRegion
              (this,&local_84,0x46,SearchCoors,GraphType,&local_88,bIgnoreSwitchedOff,
               bIgnoreAlreadyFound,bBoatNodes,false);
    FindNodeClosestInRegion
              (this,&local_84,0x47,SearchCoors,GraphType,&local_88,bIgnoreSwitchedOff,
               bIgnoreAlreadyFound,bBoatNodes,false);
  }
  return local_84;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dc270` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4dc270` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4dc2b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 3 | `0x4dc2c0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 4 | `0x4dc2c8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 5 | `0x4dc2cc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 6 | `0x4dc2d0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 7 | `0x4dc2d4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000031f, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 8 | `0x4dc2d4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 9 | `0x4dc2d4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 10 | `0x4dc2d4` | **CAST** | `(unique, 0x1000031f, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 11 | `0x4dc2dc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 12 | `0x4dc2e4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000323, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 13 | `0x4dc2e4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 14 | `0x4dc2e4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 15 | `0x4dc2e4` | **CAST** | `(unique, 0x10000323, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 16 | `0x4dc2e8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000327, 4)` | Signed integer less-than (<) |
| 17 | `0x4dc2e8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4dc2e8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 19 | `0x4dc2e8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002d7, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4dc2e8` | **COPY** | `(unique, 0x100002d7, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 21 | `0x4dc2e8` | **CAST** | `(unique, 0x10000327, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 22 | `0x4dc2f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x4dc2f4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x1000032b, 4)` | Signed integer less-than (<) |
| 24 | `0x4dc2f4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4dc2f4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 26 | `0x4dc2f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100002d3, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x4dc2f4` | **COPY** | `(unique, 0x100002d3, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 28 | `0x4dc2f4` | **CAST** | `(unique, 0x1000032b, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 29 | `0x4dc2f8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x1000032f, 4)` | P-code operation |
| 30 | `0x4dc2f8` | **CAST** | `(unique, 0x1000032f, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 31 | `0x4dc2fc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000333, 4)` | P-code operation |
| 32 | `0x4dc2fc` | **CAST** | `(unique, 0x10000333, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 33 | `0x4dc304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x443b8000, 4)` | Floating-point multiplication |
| 34 | `0x4dc304` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 35 | `0x4dc308` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x10000337, 4)` | P-code operation |
| 36 | `0x4dc308` | **CAST** | `(unique, 0x10000337, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 37 | `0x4dc30c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 38 | `0x4dc310` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x443b8000, 4)` | Floating-point multiplication |
| 39 | `0x4dc310` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x176400, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 40 | `0x4dc314` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x443b8000, 4)` | Floating-point multiplication |
| 41 | `0x4dc314` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 42 | `0x4dc318` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x1000033b, 4)` | P-code operation |
| 43 | `0x4dc318` | **CAST** | `(unique, 0x1000033b, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 44 | `0x4dc31c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 45 | `0x4dc320` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 46 | `0x4dc324` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x443b8000, 4)` | Floating-point multiplication |
| 47 | `0x4dc324` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0xc53b8000, 4)` | Floating-point addition |
| 48 | `0x4dc328` | **CALLOTHER** | `(register, 0x5000, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 49 | `0x4dc32c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 50 | `0x4dc33c` | **CALLOTHER** | `(register, 0x5000, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 51 | `0x4dc340` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 52 | `0x4dc34c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Left bit shift |
| 53 | `0x4dc34c` | **INT_OR** | `(register, 0x4010, 2)` | `(unique, 0x100001e2, 2), (unique, 0x100001e4, 2)` | Bitwise OR |
| 54 | `0x4dc350` | **CALLOTHER** | `(unique, 0x1000033f, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x4dc350` | **CAST** | `(register, 0x5180, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| 56 | `0x4dc364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4dc368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4dc37c` | **SUBPIECE** | `(stack, 0xffffffffffffff7e, 2)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x4dc37c` | **PIECE** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7c, 2)` | Concatenate two values into a larger one |
| 60 | `0x4dc37c` | **COPY** | `(stack, 0xffffffffffffff7c, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 61 | `0x4dc39c` | **CALL** | `` | `(ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 62 | `0x4dc39c` | **SUBPIECE** | `(unique, 0x100001e2, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x4dc39c` | **SUBPIECE** | `(unique, 0x100001e4, 2)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x4dc39c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000031b, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4dc39c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4dc39c` | **COPY** | `(unique, 0x1000031b, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 67 | `0x4dc3a8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point less-than |
| 68 | `0x4dc3a8` | **CBRANCH** | `` | `(ram, 0x4dc654, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4dc3ac` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 70 | `0x4dc3b0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xfffffff8, 4)` | Direct copy/assignment of a value |
| 71 | `0x4dc3b4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 72 | `0x4dc3bc` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xfffffff8, 4), (unique, 0x10000343, 4)` | Signed integer less-than (<) |
| 73 | `0x4dc3bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4dc3bc` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 75 | `0x4dc3bc` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(unique, 0x100002db, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4dc3bc` | **COPY** | `(unique, 0x100002db, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 77 | `0x4dc3bc` | **CAST** | `(unique, 0x10000343, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 78 | `0x4dc3cc` | **INT_SLESS** | `(unique, 0x4400, 1)` | `(const, 0xfffffff8, 4), (unique, 0x10000347, 4)` | Signed integer less-than (<) |
| 79 | `0x4dc3cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4dc3cc` | **INT_NEGATE** | `(unique, 0x3cc00, 4)` | `(unique, 0x2b900, 4)` | Bitwise NOT (one's complement) |
| 81 | `0x4dc3cc` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4048, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x4dc3cc` | **CAST** | `(unique, 0x10000347, 4)` | `(unique, 0x56300, 4)` | Type cast without changing bit representation |
| 83 | `0x4dc3dc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xffffffee, 4), (unique, 0x3cc00, 4)` | Integer subtraction |
| 84 | `0x4dc3e0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10000167, 4), (const, 0x3, 4)` | Integer subtraction |
| 85 | `0x4dc3e0` | **INT_2COMP** | `(unique, 0x10000167, 4)` | `(unique, 0x3cc00, 4)` | Two's complement negation (unary minus) |
| 86 | `0x4dc3e8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xfffffff0, 4), (unique, 0x3cc00, 4)` | Integer subtraction |
| 87 | `0x4dc3ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0xffffffef, 4), (unique, 0x3cc00, 4)` | Integer subtraction |
| 88 | `0x4dc3f0` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x10000173, 4)` | Integer addition |
| 89 | `0x4dc3f0` | **INT_MULT** | `(unique, 0x10000173, 4)` | `(unique, 0x3cc00, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| 90 | `0x4dc3f4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x3cc00, 4)` | Bitwise NOT (one's complement) |
| 91 | `0x4dc3fc` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x10000177, 4)` | Integer addition |
| 92 | `0x4dc3fc` | **INT_MULT** | `(unique, 0x10000177, 4)` | `(unique, 0x3cc00, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| 93 | `0x4dc400` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (unique, 0x1000017b, 4)` | Integer addition |
| 94 | `0x4dc400` | **INT_MULT** | `(unique, 0x1000017b, 4)` | `(unique, 0x3cc00, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| 95 | `0x4dc404` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 96 | `0x4dc40c` | **INT_ADD** | `(unique, 0x79a00, 4)` | `(unique, 0x56300, 4), (unique, 0x1000017f, 4)` | Integer addition |
| 97 | `0x4dc40c` | **INT_MULT** | `(unique, 0x1000017f, 4)` | `(unique, 0x3cc00, 4), (const, 0xfffffff8, 4)` | Integer multiplication |
| 98 | `0x4dc410` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 99 | `0x4dc410` | **COPY** | `(unique, 0x100002df, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 100 | `0x4dc410` | **COPY** | `(unique, 0x100002e3, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 101 | `0x4dc414` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x4dc414` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x100002df, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x4dc414` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x4dc414` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100002e3, 4), (unique, 0x100002e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x4dc414` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x4dc414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4dc414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4dc414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4dc414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x79a00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4dc414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x4dc414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x4dc418` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (register, 0x40c0, 4)` | Integer subtraction |
| 113 | `0x4dc424` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x79a00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 114 | `0x4dc424` | **CBRANCH** | `` | `(ram, 0x4dc48c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x4dc42c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (register, 0x40c0, 4)` | Integer subtraction |
| 116 | `0x4dc430` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (unique, 0x3b200, 4)` | Integer addition |
| 117 | `0x4dc438` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000034b, 4), (unique, 0x1000034f, 4)` | Signed integer less-than-or-equal (<=) |
| 118 | `0x4dc438` | **CBRANCH** | `` | `(ram, 0x4dc48c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4dc438` | **COPY** | `(unique, 0x100002ef, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 120 | `0x4dc438` | **COPY** | `(unique, 0x100002f7, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 121 | `0x4dc438` | **CAST** | `(unique, 0x1000034b, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 122 | `0x4dc438` | **CAST** | `(unique, 0x1000034f, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 123 | `0x4dc440` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x1, 4)` | Integer addition |
| 124 | `0x4dc440` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100002eb, 4), (unique, 0x100002ef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4dc440` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x100002f3, 4), (unique, 0x100002f7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x4dc440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4dc440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4dc448` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 129 | `0x4dc448` | **CBRANCH** | `` | `(ram, 0x4dc480, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4dc45c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4dc460` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4dc47c` | **CALL** | `` | `(ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 133 | `0x4dc47c` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x4dc47c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4dc47c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4dc480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4dc480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4dc484` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x8, 4)` | Integer addition |
| 139 | `0x4dc488` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000353, 4), (unique, 0x10000357, 4)` | Signed integer less-than (<) |
| 140 | `0x4dc488` | **CBRANCH** | `` | `(ram, 0x4dc440, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4dc488` | **COPY** | `(unique, 0x100002eb, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 142 | `0x4dc488` | **COPY** | `(unique, 0x100002f3, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 143 | `0x4dc488` | **CAST** | `(unique, 0x10000353, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 144 | `0x4dc488` | **CAST** | `(unique, 0x10000357, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 145 | `0x4dc48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4dc48c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4dc490` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (unique, 0x3b200, 4)` | Integer addition |
| 148 | `0x4dc4a0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x3b200, 4), (register, 0x40c0, 4)` | Integer subtraction |
| 149 | `0x4dc4a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 150 | `0x4dc4a8` | **CBRANCH** | `` | `(ram, 0x4dc514, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x4dc4b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (unique, 0x3b200, 4)` | Integer addition |
| 152 | `0x4dc4bc` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000035b, 4), (unique, 0x1000035f, 4)` | Signed integer less-than-or-equal (<=) |
| 153 | `0x4dc4bc` | **CBRANCH** | `` | `(ram, 0x4dc514, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 154 | `0x4dc4bc` | **COPY** | `(unique, 0x100002ff, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Direct copy/assignment of a value |
| 155 | `0x4dc4bc` | **COPY** | `(unique, 0x10000307, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| 156 | `0x4dc4bc` | **CAST** | `(unique, 0x1000035b, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 157 | `0x4dc4bc` | **CAST** | `(unique, 0x1000035f, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 158 | `0x4dc4c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 159 | `0x4dc4c8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100002fb, 4), (unique, 0x100002ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4dc4c8` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10000303, 4), (unique, 0x10000307, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4dc4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4dc4c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4dc4d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 164 | `0x4dc4d0` | **CBRANCH** | `` | `(ram, 0x4dc508, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x4dc4e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4dc4e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4dc504` | **CALL** | `` | `(ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 168 | `0x4dc504` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 169 | `0x4dc504` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4dc504` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4dc508` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4dc508` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4dc50c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x8, 4)` | Integer addition |
| 174 | `0x4dc510` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000363, 4), (unique, 0x10000367, 4)` | Signed integer less-than (<) |
| 175 | `0x4dc510` | **CBRANCH** | `` | `(ram, 0x4dc4c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x4dc510` | **COPY** | `(unique, 0x100002fb, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 177 | `0x4dc510` | **COPY** | `(unique, 0x10000303, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 178 | `0x4dc510` | **CAST** | `(unique, 0x10000363, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 179 | `0x4dc510` | **CAST** | `(unique, 0x10000367, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 180 | `0x4dc514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x4dc514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4dc51c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x79a00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 183 | `0x4dc51c` | **CBRANCH** | `` | `(ram, 0x4dc588, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 184 | `0x4dc524` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 185 | `0x4dc530` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x1000036b, 4), (unique, 0x1000036f, 4)` | Signed integer less-than (<) |
| 186 | `0x4dc530` | **CBRANCH** | `` | `(ram, 0x4dc588, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 187 | `0x4dc530` | **COPY** | `(unique, 0x1000030f, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| 188 | `0x4dc530` | **COPY** | `(unique, 0x10000317, 4)` | `(register, 0x40e0, 4)` | Direct copy/assignment of a value |
| 189 | `0x4dc530` | **CAST** | `(unique, 0x1000036b, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 190 | `0x4dc530` | **CAST** | `(unique, 0x1000036f, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 191 | `0x4dc53c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4098, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 192 | `0x4dc53c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4dc53c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x1000030b, 4), (unique, 0x1000030f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4dc53c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000313, 4), (unique, 0x10000317, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4dc53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4dc53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4dc540` | **CBRANCH** | `` | `(ram, 0x4dc578, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 198 | `0x4dc554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4dc558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4dc574` | **CALL** | `` | `(ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 201 | `0x4dc574` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x4dc574` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4dc574` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4dc578` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 205 | `0x4dc578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4dc578` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4dc57c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 208 | `0x4dc580` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 209 | `0x4dc584` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 210 | `0x4dc584` | **CBRANCH** | `` | `(ram, 0x4dc53c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 211 | `0x4dc584` | **COPY** | `(unique, 0x1000030b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 212 | `0x4dc584` | **COPY** | `(unique, 0x10000313, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 213 | `0x4dc588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4dc588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4dc590` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (unique, 0x3b200, 4)` | Integer addition |
| 216 | `0x4dc598` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 217 | `0x4dc598` | **CBRANCH** | `` | `(ram, 0x4dc5fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 218 | `0x4dc5a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 219 | `0x4dc5a8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000373, 4), (unique, 0x10000377, 4)` | Signed integer less-than (<) |
| 220 | `0x4dc5a8` | **CBRANCH** | `` | `(ram, 0x4dc5fc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 221 | `0x4dc5a8` | **CAST** | `(unique, 0x10000373, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 222 | `0x4dc5a8` | **CAST** | `(unique, 0x10000377, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 223 | `0x4dc5ac` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 224 | `0x4dc5b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40d0, 4), (register, 0x4098, 4)` | Integer addition |
| 225 | `0x4dc5b0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x4dc5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x4dc5b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x4dc5b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 229 | `0x4dc5b8` | **CBRANCH** | `` | `(ram, 0x4dc5f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 230 | `0x4dc5c0` | **INT_ADD** | `(register, 0x4010, 2)` | `(unique, 0x100001e6, 2), (unique, 0x100001e8, 2)` | Integer addition |
| 231 | `0x4dc5d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x4dc5d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4dc5ec` | **CALL** | `` | `(ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 234 | `0x4dc5ec` | **SUBPIECE** | `(unique, 0x100001e6, 2)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 235 | `0x4dc5ec` | **SUBPIECE** | `(unique, 0x100001e8, 2)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x4dc5ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4dc5ec` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4dc5f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 239 | `0x4dc5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4dc5f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4dc5f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40e0, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 242 | `0x4dc5f8` | **CBRANCH** | `` | `(ram, 0x4dc5b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x4dc5fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x4dc5fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4dc600` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (const, 0x443b8000, 4)` | Floating-point addition |
| 246 | `0x4dc604` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 247 | `0x4dc608` | **CBRANCH** | `` | `(ram, 0x4dc654, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 248 | `0x4dc614` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 249 | `0x4dc618` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x2, 4)` | Integer addition |
| 250 | `0x4dc61c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfffffff7, 4)` | Integer addition |
| 251 | `0x4dc628` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer subtraction |
| 252 | `0x4dc62c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a0, 4), (const, 0x7, 4)` | Integer addition |
| 253 | `0x4dc630` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1, 4)` | Integer subtraction |
| 254 | `0x4dc63c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfffffff9, 4)` | Integer addition |
| 255 | `0x4dc648` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfffffff7, 4)` | Integer addition |
| 256 | `0x4dc650` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x40c0, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 257 | `0x4dc650` | **CBRANCH** | `` | `(ram, 0x4dc414, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 258 | `0x4dc650` | **COPY** | `(unique, 0x100002e7, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 259 | `0x4dc654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4dc654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4dc658` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 262 | `0x4dc658` | **CBRANCH** | `` | `(ram, 0x4dc80c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 263 | `0x4dc66c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4dc674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4dc69c` | **CALL** | `` | `(ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 266 | `0x4dc69c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4dc69c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4dc6a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x4dc6a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4dc6d0` | **CALL** | `` | `(ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 271 | `0x4dc6d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4dc6d0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4dc6d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4dc6dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4dc704` | **CALL** | `` | `(ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 276 | `0x4dc704` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4dc704` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4dc708` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4dc710` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4dc738` | **CALL** | `` | `(ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 281 | `0x4dc738` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4dc738` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4dc73c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x4dc744` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4dc76c` | **CALL** | `` | `(ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 286 | `0x4dc76c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4dc76c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4dc770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4dc778` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x4dc7a0` | **CALL** | `` | `(ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 291 | `0x4dc7a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4dc7a0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4dc7a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4dc7ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4dc7d4` | **CALL** | `` | `(ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 296 | `0x4dc7d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4dc7d4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4dc7d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4dc7e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x4dc808` | **CALL** | `` | `(ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 301 | `0x4dc808` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4dc808` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4dc80c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x4dc838` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 305 | `0x4dc838` | **COPY** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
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
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESS | Floating-point less-than |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_SUB | Integer subtraction |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bIgnoreBetweenLevels | (register, 0x4018, 1) | ? | — | — | — | — |
| bIgnoreSwitchedOff | (register, 0x4010, 1) | ? | — | 277 | 1291 | 1014 |
| bBoatNodes | (register, 0x4028, 1) | ? | — | 277 | 1291 | 1014 |
| bIgnoreAlreadyFound | (register, 0x4020, 1) | ? | — | 277 | 1291 | 1014 |
| bIgnoreInteriors | (register, 0x4030, 1) | ? | — | 1001 | 1001 | 0 |
| local_ac | (unique, 0x78c00, 4) | ? | — | 982 | 4849 | 3867 |
| local_ac | (unique, 0x79a00, 4) | ? | — | 371 | 4849 | 4478 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 982 | 5596 | 4614 |
| this | (register, 0x4000, 8) | ? | — | 277 | 1291 | 1014 |
| local_b0 | (unique, 0x78c00, 4) | ? | — | 989 | 4821 | 3832 |
| local_b0 | (unique, 0x79a00, 4) | ? | — | 373 | 4821 | 4448 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 989 | 5598 | 4609 |
| bVar1 | (unique, 0x2b00, 1) | ? | — | 994 | 995 | 1 |
| local_a4 | (unique, 0x78c00, 4) | ? | — | 975 | 4905 | 3930 |
| local_a4 | (unique, 0x79a00, 4) | ? | — | 353 | 4905 | 4552 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 975 | 5594 | 4619 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 149 | 5606 | 5457 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 134 | 1786 | 1652 |
| uVar2 | (unique, 0x100002d7, 4) | ? | — | 1786 | 5584 | 3798 |
| local_a8 | (unique, 0x78c00, 4) | ? | — | 959 | 4877 | 3918 |
| local_a8 | (unique, 0x79a00, 4) | ? | — | 361 | 4877 | 4516 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 959 | 5590 | 4631 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 180 | 5608 | 5428 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 156 | 1785 | 1629 |
| uVar3 | (unique, 0x100002d3, 4) | ? | — | 1785 | 5583 | 3798 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5053 | 5053 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5054 | 5055 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5055 | 5078 | 23 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5078 | 5081 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5056 | 5081 | 25 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5056 | 5079 | 23 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5079 | 5081 | 2 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5075 | 5080 | 5 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5057 | 5076 | 19 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5057 | 5074 | 17 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5074 | 5076 | 2 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5072 | 5075 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5058 | 5073 | 15 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5058 | 5071 | 13 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5071 | 5073 | 2 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5069 | 5072 | 3 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5059 | 5070 | 11 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5059 | 5068 | 9 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5068 | 5070 | 2 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5069 | 5078 | 9 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5060 | 5082 | 22 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5060 | 5061 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5061 | 5062 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5062 | 5063 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5063 | 5064 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5064 | 5065 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5065 | 5066 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5066 | 5067 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 5067 | 5082 | 15 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 2120 | 5082 | 2962 |
| local_88 | (unique, 0x1000031b, 4) | ? | — | 5025 | 5601 | 576 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 297 | 5048 | 4751 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5048 | 5051 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5026 | 5051 | 25 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5026 | 5049 | 23 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5049 | 5051 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5045 | 5050 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5027 | 5046 | 19 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5027 | 5044 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5044 | 5046 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5042 | 5045 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5028 | 5043 | 15 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5028 | 5041 | 13 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5041 | 5043 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5039 | 5042 | 3 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5029 | 5040 | 11 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5029 | 5038 | 9 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5038 | 5040 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 4607 | 5048 | 441 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5030 | 5047 | 17 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5030 | 5031 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5031 | 5032 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5032 | 5033 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5033 | 5034 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5034 | 5035 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5035 | 5036 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5036 | 5037 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 5037 | 5037 | 0 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 445 | 5615 | 5170 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 525 | 5624 | 5099 |
| uVar8 | (unique, 0x3cc00, 4) | ? | — | 351 | 1789 | 1438 |
| uVar8 | (unique, 0x3cc00, 4) | ? | — | 320 | 1789 | 1469 |
| uVar8 | (unique, 0x100002db, 4) | ? | — | 1789 | 5585 | 3796 |
| uVar8 | (unique, 0x100002f3, 4) | ? | — | 4543 | 5591 | 1048 |
| uVar8 | (unique, 0x100002f7, 4) | ? | — | 4543 | 5592 | 1049 |
| uVar8 | (register, 0x40a0, 4) | ? | — | 445 | 4543 | 4098 |
| iVar9 | (unique, 0x100002e3, 4) | ? | — | 4528 | 5587 | 1059 |
| iVar9 | (unique, 0x100002e7, 4) | ? | — | 4528 | 5588 | 1060 |
| iVar9 | (register, 0x40c0, 4) | ? | — | 388 | 4528 | 4140 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 892 | 4597 | 3705 |
| iVar10 | (unique, 0x78c00, 4) | ? | — | 761 | 5599 | 4838 |
| iVar10 | (unique, 0x100002eb, 4) | ? | — | 4539 | 5589 | 1050 |
| iVar10 | (unique, 0x100002ef, 4) | ? | — | 4539 | 5590 | 1051 |
| iVar10 | (unique, 0x10000303, 4) | ? | — | 4563 | 5595 | 1032 |
| iVar10 | (unique, 0x10000307, 4) | ? | — | 4563 | 5596 | 1033 |
| iVar10 | (unique, 0x10000313, 4) | ? | — | 4581 | 5599 | 1018 |
| iVar10 | (unique, 0x10000317, 4) | ? | — | 4581 | 5600 | 1019 |
| iVar10 | (register, 0x4098, 4) | ? | — | 829 | 4632 | 3803 |
| iVar10 | (register, 0x4098, 4) | ? | — | 4596 | 4597 | 1 |
| iVar10 | (register, 0x40a0, 4) | ? | — | 761 | 4581 | 3820 |
| iVar10 | (register, 0x40c8, 4) | ? | — | 513 | 4539 | 4026 |
| iVar10 | (register, 0x40c8, 4) | ? | — | 654 | 4563 | 3909 |
| iVar11 | (unique, 0x1000030b, 4) | ? | — | 4577 | 5597 | 1020 |
| iVar11 | (unique, 0x1000030f, 4) | ? | — | 4577 | 5598 | 1021 |
| iVar11 | (register, 0x40c8, 4) | ? | — | 766 | 4577 | 3811 |
| uVar4 | (unique, 0x2b900, 4) | ? | — | 109 | 5604 | 5495 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 966 | 4502 | 3536 |
| uVar4 | (unique, 0x100002df, 4) | ? | — | 4502 | 5586 | 1084 |
| uVar4 | (register, 0x4040, 4) | ? | — | 99 | 5602 | 5503 |
| uVar4 | (register, 0x40d0, 4) | ? | — | 829 | 4502 | 3673 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 129 | 5605 | 5476 |
| uVar5 | (unique, 0x79a00, 4) | ? | — | 388 | 809 | 421 |
| uVar5 | (register, 0x4048, 4) | ? | — | 114 | 5603 | 5489 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 586 | 5619 | 5033 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 757 | 4572 | 3815 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 682 | 5621 | 4939 |
| uVar6 | (unique, 0x3cc00, 4) | ? | — | 1787 | 4520 | 2733 |
| uVar6 | (unique, 0x3cc00, 4) | ? | — | 340 | 1787 | 1447 |
| uVar6 | (unique, 0x100002fb, 4) | ? | — | 4560 | 5593 | 1033 |
| uVar6 | (unique, 0x100002ff, 4) | ? | — | 4560 | 5594 | 1034 |
| uVar6 | (register, 0x4048, 4) | ? | — | 1787 | 5585 | 3798 |
| uVar6 | (register, 0x4098, 4) | ? | — | 586 | 4560 | 3974 |
| uVar6 | (register, 0x4098, 4) | ? | — | 705 | 4572 | 3867 |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 971 | 4522 | 3551 |
| iVar7 | (unique, 0x79a00, 4) | ? | — | 382 | 4522 | 4140 |
| iVar7 | (register, 0x40a0, 4) | ? | — | 971 | 4631 | 3660 |
| SearchCoors | (VARIABLE, 0x0, 12) | ? | — | 277 | 1400 | 1123 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 955 | 4582 | 3627 |
| iVar12 | (register, 0x40e0, 4) | ? | — | 900 | 5600 | 4700 |
| iVar12 | (register, 0x40e0, 4) | ? | — | 4582 | 4585 | 3 |
| uVar13 | (register, 0x5000, 4) | ? | — | 205 | 214 | 9 |
| uVar13 | (register, 0x5000, 4) | ? | — | 214 | 228 | 14 |
| CutoffDist | (register, 0x5060, 4) | ? | — | 5601 | 5601 | 0 |
| fVar14 | (register, 0x5020, 4) | ? | — | 94 | 1399 | 1305 |
| GraphType | (register, 0x4008, 1) | ? | — | 277 | 1291 | 1014 |
| fVar15 | (register, 0x5000, 4) | ? | — | 77 | 1400 | 1323 |
| fVar15 | (register, 0x5180, 4) | ? | — | 913 | 4477 | 3564 |
| fVar15 | (register, 0x5180, 4) | ? | — | 297 | 5610 | 5313 |
| fVar15 | (register, 0x5180, 4) | ? | — | 913 | 4607 | 3694 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bIgnoreBetweenLevels | bool | 1 |
| bIgnoreSwitchedOff | bool | 1 |
| bBoatNodes | bool | 1 |
| bIgnoreAlreadyFound | bool | 1 |
| bIgnoreInteriors | bool | 1 |
| this | CPathFind * | 1 |
| SearchCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| CutoffDist | float | 1 |
| GraphType | typedef UInt8 uchar | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x4dc414 | COPY@0x4dc4bc, INT_ADD@0x4dc63c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x4dc414 | COPY@0x4dc530, INT_ADD@0x4dc648 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x4dc414 | COPY@0x4dc438, COPY@0x4dc4bc, INT_SUB@0x4dc630 |
| uVar2 | (unique, 0x3b200, 4) | 0x4dc2e8 | INT_ADD@0x4dc2f0, CAST@0x4dc2f8, SUBPIECE@0x4dc39c, COPY@0x4dc410, INT_SUB@0x4dc418, IN... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x4dc414 | COPY@0x4dc438, INT_ADD@0x4dc61c |
| uVar3 | (unique, 0x3b200, 4) | 0x4dc2f4 | CAST@0x4dc308, INT_ADD@0x4dc30c, INT_LEFT@0x4dc34c, INT_SUB@0x4dc42c, INT_ADD@0x4dc430,... |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4dc414 | MULTIEQUAL@0x4dc440, MULTIEQUAL@0x4dc48c, MULTIEQUAL@0x4dc48c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4dc440 | INDIRECT@0x4dc47c, MULTIEQUAL@0x4dc480 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4dc480 | MULTIEQUAL@0x4dc440, MULTIEQUAL@0x4dc48c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4dc48c | MULTIEQUAL@0x4dc4c8, MULTIEQUAL@0x4dc514, MULTIEQUAL@0x4dc514 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4dc4c8 | INDIRECT@0x4dc504, MULTIEQUAL@0x4dc508 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4dc508 | MULTIEQUAL@0x4dc4c8, MULTIEQUAL@0x4dc514 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4dc514 | MULTIEQUAL@0x4dc53c, MULTIEQUAL@0x4dc588, MULTIEQUAL@0x4dc588 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4dc53c | INDIRECT@0x4dc574, MULTIEQUAL@0x4dc578 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4dc578 | MULTIEQUAL@0x4dc53c, MULTIEQUAL@0x4dc588 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4dc588 | MULTIEQUAL@0x4dc5b0, MULTIEQUAL@0x4dc5fc, MULTIEQUAL@0x4dc5fc |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4dc5b0 | INDIRECT@0x4dc5ec, MULTIEQUAL@0x4dc5f0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4dc5f0 | MULTIEQUAL@0x4dc5b0, MULTIEQUAL@0x4dc5fc |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4dc5fc | MULTIEQUAL@0x4dc414, MULTIEQUAL@0x4dc654, MULTIEQUAL@0x4dc654 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4dc654 | INDIRECT@0x4dc69c, MULTIEQUAL@0x4dc80c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x4dc80c | COPY@0x4dc838 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4dc414 | MULTIEQUAL@0x4dc440, MULTIEQUAL@0x4dc48c, MULTIEQUAL@0x4dc48c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4dc440 | INDIRECT@0x4dc47c, MULTIEQUAL@0x4dc480 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4dc480 | MULTIEQUAL@0x4dc440, MULTIEQUAL@0x4dc48c |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4dc48c | MULTIEQUAL@0x4dc4c8, MULTIEQUAL@0x4dc514, MULTIEQUAL@0x4dc514 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4dc4c8 | INDIRECT@0x4dc504, MULTIEQUAL@0x4dc508 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4dc508 | MULTIEQUAL@0x4dc4c8, MULTIEQUAL@0x4dc514 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4dc514 | MULTIEQUAL@0x4dc53c, MULTIEQUAL@0x4dc588, MULTIEQUAL@0x4dc588 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4dc53c | INDIRECT@0x4dc574, MULTIEQUAL@0x4dc578 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4dc578 | MULTIEQUAL@0x4dc53c, MULTIEQUAL@0x4dc588 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4dc588 | MULTIEQUAL@0x4dc5b0, MULTIEQUAL@0x4dc5fc, MULTIEQUAL@0x4dc5fc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4dc5b0 | INDIRECT@0x4dc5ec, MULTIEQUAL@0x4dc5f0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4dc5f0 | MULTIEQUAL@0x4dc5b0, MULTIEQUAL@0x4dc5fc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4dc5fc | MULTIEQUAL@0x4dc414, FLOAT_LESS@0x4dc604, MULTIEQUAL@0x4dc654, MULTIEQUAL@0x4dc654 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x4dc654 | INDIRECT@0x4dc69c |
| uVar8 | (unique, 0x3cc00, 4) | 0x4dc3bc | INT_SUB@0x4dc3dc, INT_SUB@0x4dc3e8, INT_SUB@0x4dc3ec, INT_NEGATE@0x4dc3f4 |
| uVar8 | (register, 0x40a0, 4) | 0x4dc440 | INT_ADD@0x4dc440 |
| iVar9 | (register, 0x40c0, 4) | 0x4dc414 | INT_SUB@0x4dc418, INT_SUB@0x4dc42c, INT_ADD@0x4dc430, INT_ADD@0x4dc490, INT_SUB@0x4dc4a... |
| iVar10 | (register, 0x4098, 4) | 0x4dc5b0 | INT_ADD@0x4dc5b0, SUBPIECE@0x4dc5ec, INT_ADD@0x4dc5f0 |
| iVar10 | (register, 0x40a0, 4) | 0x4dc53c | INT_ADD@0x4dc57c |
| iVar10 | (register, 0x40c8, 4) | 0x4dc440 | SUBPIECE@0x4dc47c, INT_ADD@0x4dc484 |
| iVar10 | (register, 0x40c8, 4) | 0x4dc4c8 | SUBPIECE@0x4dc504, INT_ADD@0x4dc50c |
| iVar11 | (register, 0x40c8, 4) | 0x4dc53c | SUBPIECE@0x4dc574, INT_ADD@0x4dc580 |
| uVar4 | (register, 0x40d0, 4) | 0x4dc414 | INT_ADD@0x4dc5b0, INT_SUB@0x4dc628 |
| uVar6 | (unique, 0x3cc00, 4) | 0x4dc3cc | INT_2COMP@0x4dc3e0, INT_MULT@0x4dc3f0, INT_MULT@0x4dc3fc, INT_MULT@0x4dc400, INT_MULT@0... |
| uVar6 | (register, 0x4098, 4) | 0x4dc4c8 | INT_ADD@0x4dc4c8 |
| uVar6 | (register, 0x4098, 4) | 0x4dc53c | INT_LESS@0x4dc53c, INT_ADD@0x4dc578 |
| iVar7 | (register, 0x40a0, 4) | 0x4dc414 | SUBPIECE@0x4dc5ec, INT_ADD@0x4dc62c |
| iVar12 | (register, 0x40e0, 4) | 0x4dc414 | COPY@0x4dc530, INT_NOTEQUAL@0x4dc5f4, INT_ADD@0x4dc618 |
| fVar15 | (register, 0x5180, 4) | 0x4dc414 | FLOAT_ADD@0x4dc600 |

### SSA Def-Use Graph

Nodes: 144 | Edges: 459

## Decompiler AST

Nodes: 649 | Edges: 648

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dc270 | — |
| block_1 | BlockNode | B1 | 0x4dc2e8 | — |
| block_2 | BlockNode | B2 | 0x4dc2e8 | — |
| block_3 | BlockNode | B3 | 0x4dc2f4 | — |
| block_4 | BlockNode | B4 | 0x4dc2f4 | — |
| block_5 | BlockNode | B5 | 0x4dc3ac | — |
| block_6 | BlockNode | B6 | 0x4dc3bc | — |
| block_7 | BlockNode | B7 | 0x4dc3bc | — |
| block_8 | BlockNode | B8 | 0x4dc3cc | — |
| block_9 | BlockNode | B9 | 0x4dc3cc | — |
| block_10 | BlockNode | B10 | 0x4dc414 | — |
| block_11 | BlockNode | B11 | 0x4dc428 | — |
| block_12 | BlockNode | B12 | 0x4dc440 | — |
| block_13 | BlockNode | B13 | 0x4dc44c | — |
| block_14 | BlockNode | B14 | 0x4dc480 | — |
| block_15 | BlockNode | B15 | 0x4dc48c | — |
| block_16 | BlockNode | B16 | 0x4dc4ac | — |
| block_17 | BlockNode | B17 | 0x4dc4c8 | — |
| block_18 | BlockNode | B18 | 0x4dc4d4 | — |
| block_19 | BlockNode | B19 | 0x4dc508 | — |
| block_20 | BlockNode | B20 | 0x4dc514 | — |
| block_21 | BlockNode | B21 | 0x4dc520 | — |
| block_22 | BlockNode | B22 | 0x4dc53c | — |
| block_23 | BlockNode | B23 | 0x4dc544 | — |
| block_24 | BlockNode | B24 | 0x4dc578 | — |
| block_25 | BlockNode | B25 | 0x4dc588 | — |
| block_26 | BlockNode | B26 | 0x4dc59c | — |
| block_27 | BlockNode | B27 | 0x4dc5ac | — |
| block_28 | BlockNode | B28 | 0x4dc5b0 | — |
| block_29 | BlockNode | B29 | 0x4dc5bc | — |
| block_30 | BlockNode | B30 | 0x4dc5f0 | — |
| block_31 | BlockNode | B31 | 0x4dc5fc | — |
| block_32 | BlockNode | B32 | 0x4dc60c | — |
| block_33 | BlockNode | B33 | 0x4dc654 | — |
| block_34 | BlockNode | B34 | 0x4dc65c | — |
| block_35 | BlockNode | B35 | 0x4dc80c | — |
| stmt_0 | StmtNode | assignment | 0x4dc270 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dc270 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dc2b8 | 2 |
| expr_5 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dc2c0 | 3 |
| expr_7 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x443b8000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dc2c8 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dc2cc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (register, 0x5040, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dc2d0 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x443b8000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dc2d4 | 7 |
| expr_15 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000031f, 4), (const, 0x1f, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dc2d4 | 8 |
| expr_17 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dc2d4 | 9 |
| expr_19 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dc2d4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000031f, 4) (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dc2dc | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dc2e4 | 12 |
| expr_25 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000323, 4), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dc2e4 | 13 |
| expr_27 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dc2e4 | 14 |
| expr_29 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4dc2e4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000323, 4) (register, 0x4048, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4dc2e8 | 16 |
| expr_33 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x10000327, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4dc2e8 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dc2e8 | 18 |
| expr_37 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dc2e8 | 19 |
| expr_39 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002d7, 4), (unique, 0x3b200, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4dc2e8 | 20 |
| expr_41 | ExprNode | (unique, 0x100002d7, 4) (unique, 0x2b900, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dc2e8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000327, 4) (unique, 0x2b900, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4dc2f0 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dc2f4 | 23 |
| expr_47 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x1000032b, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x4dc2f4 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x4dc2f4 | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4dc2f4 | 26 |
| expr_53 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100002d3, 4), (unique, 0x3b200, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dc2f4 | 27 |
| expr_55 | ExprNode | (unique, 0x100002d3, 4) (unique, 0x2b900, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4dc2f4 | 28 |
| expr_57 | ExprNode | (unique, 0x1000032b, 4) (unique, 0x2b900, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4dc2f8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (unique, 0x1000032f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4dc2f8 | 30 |
| expr_61 | ExprNode | (unique, 0x1000032f, 4) (unique, 0x3b200, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4dc2fc | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (unique, 0x10000333, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4dc2fc | 32 |
| expr_65 | ExprNode | (unique, 0x10000333, 4) (unique, 0x22f00, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4dc304 | 33 |
| expr_67 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x443b8000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4dc304 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4dc308 | 35 |
| expr_71 | ExprNode | (register, 0x5060, 4) (unique, 0x10000337, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4dc308 | 36 |
| expr_73 | ExprNode | (unique, 0x10000337, 4) (unique, 0x3b200, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4dc30c | 37 |
| expr_75 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4dc310 | 38 |
| expr_77 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x443b8000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4dc310 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (unique, 0x176400, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4dc314 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x443b8000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4dc314 | 41 |
| expr_83 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4dc318 | 42 |
| expr_85 | ExprNode | (register, 0x5080, 4) (unique, 0x1000033b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4dc318 | 43 |
| expr_87 | ExprNode | (unique, 0x1000033b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4dc31c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4dc320 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4dc324 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x443b8000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4dc324 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0xc53b8000, 4) | — | — |
| stmt_96 | StmtNode | call | 0x4dc328 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5... | — | — |
| stmt_98 | StmtNode | assignment | 0x4dc32c | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_100 | StmtNode | call | 0x4dc33c | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5... | — | — |
| stmt_102 | StmtNode | assignment | 0x4dc340 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4dc34c | 52 |
| expr_105 | ExprNode | (unique, 0x7d00, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4dc34c | 53 |
| expr_107 | ExprNode | (register, 0x4010, 2) (unique, 0x100001e2, 2), (unique, 0x100001e4, 2) | — | — |
| stmt_108 | StmtNode | call | 0x4dc350 | 54 |
| expr_109 | ExprNode | (unique, 0x1000033f, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x4dc350 | 55 |
| expr_111 | ExprNode | (register, 0x5180, 4) (unique, 0x1000033f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4dc364 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4dc368 | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4dc37c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff7e, 2) (stack, 0xffffffffffffff7c, 4), (const, 0x2, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4dc37c | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7e, 2), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x4dc37c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff7c, 2) (const, 0xffff, 2) | — | — |
| stmt_122 | StmtNode | call | 0x4dc39c | 61 |
| expr_123 | ExprNode | None (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_124 | StmtNode | assignment | 0x4dc39c | 62 |
| expr_125 | ExprNode | (unique, 0x100001e2, 2) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4dc39c | 63 |
| expr_127 | ExprNode | (unique, 0x100001e4, 2) (unique, 0x7d00, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4dc39c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x1000031b, 4), (const, 0x115, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4dc39c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x115, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4dc39c | 66 |
| expr_133 | ExprNode | (unique, 0x1000031b, 4) (register, 0x5060, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4dc3a8 | 67 |
| expr_135 | ExprNode | (unique, 0x2b00, 1) (register, 0x5180, 4), (stack, 0xffffffffffffff78, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x4dc3a8 | 68 |
| expr_137 | ExprNode | None (ram, 0x4dc654, 1), (unique, 0x2b00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4dc3ac | 69 |
| expr_139 | ExprNode | (unique, 0x56300, 4) (unique, 0x2b900, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4dc3b0 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 4) (const, 0xfffffff8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4dc3b4 | 71 |
| expr_143 | ExprNode | (unique, 0x56300, 4) (unique, 0x2b900, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4dc3bc | 72 |
| expr_145 | ExprNode | (unique, 0x4400, 1) (const, 0xfffffff8, 4), (unique, 0x10000343, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4dc3bc | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4dc3bc | 74 |
| expr_149 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x2b900, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4dc3bc | 75 |
| expr_151 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x100002db, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4dc3bc | 76 |
| expr_153 | ExprNode | (unique, 0x100002db, 4) (register, 0x4048, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4dc3bc | 77 |
| expr_155 | ExprNode | (unique, 0x10000343, 4) (unique, 0x56300, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4dc3cc | 78 |
| expr_157 | ExprNode | (unique, 0x4400, 1) (const, 0xfffffff8, 4), (unique, 0x10000347, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x4dc3cc | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (unique, 0x4400, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4dc3cc | 80 |
| expr_161 | ExprNode | (unique, 0x3cc00, 4) (unique, 0x2b900, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4dc3cc | 81 |
| expr_163 | ExprNode | (unique, 0x3cc00, 4) (register, 0x4048, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4dc3cc | 82 |
| expr_165 | ExprNode | (unique, 0x10000347, 4) (unique, 0x56300, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4dc3dc | 83 |
| expr_167 | ExprNode | (unique, 0x79a00, 4) (const, 0xffffffee, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4dc3e0 | 84 |
| expr_169 | ExprNode | (unique, 0x79a00, 4) (unique, 0x10000167, 4), (const, 0x3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4dc3e0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000167, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4dc3e8 | 86 |
| expr_173 | ExprNode | (unique, 0x79a00, 4) (const, 0xfffffff0, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4dc3ec | 87 |
| expr_175 | ExprNode | (unique, 0x79a00, 4) (const, 0xffffffef, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4dc3f0 | 88 |
| expr_177 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (unique, 0x10000173, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4dc3f0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000173, 4) (unique, 0x3cc00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4dc3f4 | 90 |
| expr_181 | ExprNode | (unique, 0x56300, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4dc3fc | 91 |
| expr_183 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (unique, 0x10000177, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4dc3fc | 92 |
| expr_185 | ExprNode | (unique, 0x10000177, 4) (unique, 0x3cc00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4dc400 | 93 |
| expr_187 | ExprNode | (unique, 0x79a00, 4) (unique, 0x79a00, 4), (unique, 0x1000017b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4dc400 | 94 |
| expr_189 | ExprNode | (unique, 0x1000017b, 4) (unique, 0x3cc00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4dc404 | 95 |
| expr_191 | ExprNode | (register, 0x40e0, 4) (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4dc40c | 96 |
| expr_193 | ExprNode | (unique, 0x79a00, 4) (unique, 0x56300, 4), (unique, 0x1000017f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4dc40c | 97 |
| expr_195 | ExprNode | (unique, 0x1000017f, 4) (unique, 0x3cc00, 4), (const, 0xfffffff8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4dc410 | 98 |
| expr_197 | ExprNode | (register, 0x40c0, 4) (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4dc410 | 99 |
| expr_199 | ExprNode | (unique, 0x100002df, 4) (unique, 0x3b200, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4dc410 | 100 |
| expr_201 | ExprNode | (unique, 0x100002e3, 4) (register, 0x40c0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4dc414 | 101 |
| expr_203 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x5180, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4dc414 | 102 |
| expr_205 | ExprNode | (register, 0x40d0, 4) (unique, 0x100002df, 4), (unique, 0x78c00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4dc414 | 103 |
| expr_207 | ExprNode | (register, 0x40a0, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4dc414 | 104 |
| expr_209 | ExprNode | (register, 0x40c0, 4) (unique, 0x100002e3, 4), (unique, 0x100002e7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4dc414 | 105 |
| expr_211 | ExprNode | (register, 0x40e0, 4) (register, 0x40e0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4dc414 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4dc414 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff54, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4dc414 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4dc414 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff5c, 4) (unique, 0x79a00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4dc414 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x4dc414 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x4dc418 | 112 |
| expr_225 | ExprNode | (unique, 0x79a00, 4) (unique, 0x3b200, 4), (register, 0x40c0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4dc424 | 113 |
| expr_227 | ExprNode | (unique, 0x1d00, 1) (unique, 0x79a00, 4), (const, 0x8, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x4dc424 | 114 |
| expr_229 | ExprNode | None (ram, 0x4dc48c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4dc42c | 115 |
| expr_231 | ExprNode | (unique, 0x79a00, 4) (unique, 0x3b200, 4), (register, 0x40c0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4dc430 | 116 |
| expr_233 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4dc438 | 117 |
| expr_235 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000034b, 4), (unique, 0x1000034f, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x4dc438 | 118 |
| expr_237 | ExprNode | None (ram, 0x4dc48c, 1), (unique, 0x2800, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4dc438 | 119 |
| expr_239 | ExprNode | (unique, 0x100002ef, 4) (stack, 0xffffffffffffff58, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4dc438 | 120 |
| expr_241 | ExprNode | (unique, 0x100002f7, 4) (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4dc438 | 121 |
| expr_243 | ExprNode | (unique, 0x1000034b, 4) (unique, 0x79a00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4dc438 | 122 |
| expr_245 | ExprNode | (unique, 0x1000034f, 4) (unique, 0x23d00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4dc440 | 123 |
| expr_247 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a0, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4dc440 | 124 |
| expr_249 | ExprNode | (register, 0x40c8, 4) (unique, 0x100002eb, 4), (unique, 0x100002ef, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4dc440 | 125 |
| expr_251 | ExprNode | (register, 0x40a0, 4) (unique, 0x100002f3, 4), (unique, 0x100002f7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4dc440 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x4dc440 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x4dc448 | 128 |
| expr_257 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x4dc448 | 129 |
| expr_259 | ExprNode | None (ram, 0x4dc480, 1), (unique, 0x1d00, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4dc45c | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4dc460 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_264 | StmtNode | call | 0x4dc47c | 132 |
| expr_265 | ExprNode | None (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_266 | StmtNode | assignment | 0x4dc47c | 133 |
| expr_267 | ExprNode | (register, 0x4010, 2) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4dc47c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4dc47c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1f4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4dc480 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x4dc480 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x4dc484 | 138 |
| expr_277 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4dc488 | 139 |
| expr_279 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000353, 4), (unique, 0x10000357, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x4dc488 | 140 |
| expr_281 | ExprNode | None (ram, 0x4dc440, 1), (unique, 0x2400, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4dc488 | 141 |
| expr_283 | ExprNode | (unique, 0x100002eb, 4) (unique, 0x22f00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4dc488 | 142 |
| expr_285 | ExprNode | (unique, 0x100002f3, 4) (unique, 0x22f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4dc488 | 143 |
| expr_287 | ExprNode | (unique, 0x10000353, 4) (unique, 0x22f00, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4dc488 | 144 |
| expr_289 | ExprNode | (unique, 0x10000357, 4) (unique, 0x23d00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4dc48c | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x4dc48c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x4dc490 | 147 |
| expr_295 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4dc4a0 | 148 |
| expr_297 | ExprNode | (unique, 0x79a00, 4) (unique, 0x3b200, 4), (register, 0x40c0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4dc4a8 | 149 |
| expr_299 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x4dc4a8 | 150 |
| expr_301 | ExprNode | None (ram, 0x4dc514, 1), (unique, 0x1d00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4dc4b0 | 151 |
| expr_303 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4dc4bc | 152 |
| expr_305 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000035b, 4), (unique, 0x1000035f, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x4dc4bc | 153 |
| expr_307 | ExprNode | None (ram, 0x4dc514, 1), (unique, 0x2800, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4dc4bc | 154 |
| expr_309 | ExprNode | (unique, 0x100002ff, 4) (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4dc4bc | 155 |
| expr_311 | ExprNode | (unique, 0x10000307, 4) (stack, 0xffffffffffffff54, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4dc4bc | 156 |
| expr_313 | ExprNode | (unique, 0x1000035b, 4) (unique, 0x79a00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4dc4bc | 157 |
| expr_315 | ExprNode | (unique, 0x1000035f, 4) (unique, 0x23d00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4dc4c8 | 158 |
| expr_317 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4dc4c8 | 159 |
| expr_319 | ExprNode | (register, 0x4098, 4) (unique, 0x100002fb, 4), (unique, 0x100002ff, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4dc4c8 | 160 |
| expr_321 | ExprNode | (register, 0x40c8, 4) (unique, 0x10000303, 4), (unique, 0x10000307, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4dc4c8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x4dc4c8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x4dc4d0 | 163 |
| expr_327 | ExprNode | (unique, 0x1d00, 1) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x4dc4d0 | 164 |
| expr_329 | ExprNode | None (ram, 0x4dc508, 1), (unique, 0x1d00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4dc4e4 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4dc4e8 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_334 | StmtNode | call | 0x4dc504 | 167 |
| expr_335 | ExprNode | None (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_336 | StmtNode | assignment | 0x4dc504 | 168 |
| expr_337 | ExprNode | (register, 0x4010, 2) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4dc504 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x281, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4dc504 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x281, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4dc508 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x4dc508 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x4dc50c | 173 |
| expr_347 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4dc510 | 174 |
| expr_349 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000363, 4), (unique, 0x10000367, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x4dc510 | 175 |
| expr_351 | ExprNode | None (ram, 0x4dc4c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x4dc510 | 176 |
| expr_353 | ExprNode | (unique, 0x100002fb, 4) (unique, 0x22f00, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4dc510 | 177 |
| expr_355 | ExprNode | (unique, 0x10000303, 4) (unique, 0x22f00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4dc510 | 178 |
| expr_357 | ExprNode | (unique, 0x10000363, 4) (unique, 0x22f00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4dc510 | 179 |
| expr_359 | ExprNode | (unique, 0x10000367, 4) (unique, 0x23d00, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4dc514 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x4dc514 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x4dc51c | 182 |
| expr_365 | ExprNode | (unique, 0x1d00, 1) (unique, 0x79a00, 4), (const, 0x8, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x4dc51c | 183 |
| expr_367 | ExprNode | None (ram, 0x4dc588, 1), (unique, 0x1d00, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x4dc524 | 184 |
| expr_369 | ExprNode | (unique, 0x22f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4dc530 | 185 |
| expr_371 | ExprNode | (unique, 0x2200, 1) (unique, 0x1000036b, 4), (unique, 0x1000036f, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x4dc530 | 186 |
| expr_373 | ExprNode | None (ram, 0x4dc588, 1), (unique, 0x2200, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x4dc530 | 187 |
| expr_375 | ExprNode | (unique, 0x1000030f, 4) (stack, 0xffffffffffffff50, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4dc530 | 188 |
| expr_377 | ExprNode | (unique, 0x10000317, 4) (register, 0x40e0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4dc530 | 189 |
| expr_379 | ExprNode | (unique, 0x1000036b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4dc530 | 190 |
| expr_381 | ExprNode | (unique, 0x1000036f, 4) (unique, 0x23d00, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4dc53c | 191 |
| expr_383 | ExprNode | (register, 0x105, 1) (register, 0x4098, 4), (const, 0x8, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4dc53c | 192 |
| expr_385 | ExprNode | (register, 0x4098, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4dc53c | 193 |
| expr_387 | ExprNode | (register, 0x40c8, 4) (unique, 0x1000030b, 4), (unique, 0x1000030f, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4dc53c | 194 |
| expr_389 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000313, 4), (unique, 0x10000317, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4dc53c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x4dc53c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | branch | 0x4dc540 | 197 |
| expr_395 | ExprNode | None (ram, 0x4dc578, 1), (register, 0x105, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x4dc554 | 198 |
| expr_397 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4dc558 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | — | — |
| stmt_400 | StmtNode | call | 0x4dc574 | 200 |
| expr_401 | ExprNode | None (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_402 | StmtNode | assignment | 0x4dc574 | 201 |
| expr_403 | ExprNode | (register, 0x4010, 2) (register, 0x40c8, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4dc574 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x2f1, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4dc574 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x2f1, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4dc578 | 204 |
| expr_409 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4dc578 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x4dc578 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x4dc57c | 207 |
| expr_415 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4dc580 | 208 |
| expr_417 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c8, 4), (const, 0x1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4dc584 | 209 |
| expr_419 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x4dc584 | 210 |
| expr_421 | ExprNode | None (ram, 0x4dc53c, 1), (unique, 0x31300, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x4dc584 | 211 |
| expr_423 | ExprNode | (unique, 0x1000030b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4dc584 | 212 |
| expr_425 | ExprNode | (unique, 0x10000313, 4) (unique, 0x78c00, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4dc588 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_428 | StmtNode | assignment | 0x4dc588 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_430 | StmtNode | assignment | 0x4dc590 | 215 |
| expr_431 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c0, 4), (unique, 0x3b200, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4dc598 | 216 |
| expr_433 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x4dc598 | 217 |
| expr_435 | ExprNode | None (ram, 0x4dc5fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x4dc5a0 | 218 |
| expr_437 | ExprNode | (unique, 0x22f00, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4dc5a8 | 219 |
| expr_439 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000373, 4), (unique, 0x10000377, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x4dc5a8 | 220 |
| expr_441 | ExprNode | None (ram, 0x4dc5fc, 1), (unique, 0x2200, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x4dc5a8 | 221 |
| expr_443 | ExprNode | (unique, 0x10000373, 4) (unique, 0x22f00, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4dc5a8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000377, 4) (unique, 0x23d00, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4dc5ac | 223 |
| expr_447 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4dc5b0 | 224 |
| expr_449 | ExprNode | (unique, 0x23d00, 4) (register, 0x40d0, 4), (register, 0x4098, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4dc5b0 | 225 |
| expr_451 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x22f00, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4dc5b0 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x4dc5b0 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x4dc5b4 | 228 |
| expr_457 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x4dc5b8 | 229 |
| expr_459 | ExprNode | None (ram, 0x4dc5f0, 1), (register, 0x105, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x4dc5c0 | 230 |
| expr_461 | ExprNode | (register, 0x4010, 2) (unique, 0x100001e6, 2), (unique, 0x100001e8, 2) | — | — |
| stmt_462 | StmtNode | assignment | 0x4dc5d0 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dc270 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 1 | 0x4dc270 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 2 | 0x4dc2b8 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 3 | 0x4dc2c0 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x443b8000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x443b8000, 4) | inferred |
| 4 | 0x4dc2c8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 5 | 0x4dc2cc | (register, 0x4040, 4) = trunc((register, 0x5040, 4)) | (register, 0x4040, 4) | (register, 0x5040, 4) | inferred |
| 6 | 0x4dc2d0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x443b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x443b8000, 4) | inferred |
| 7 | 0x4dc2d4 | (unique, 0x8100, 4) = int_sright((unique, 0x1000031f, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000031f, 4), (const, 0x1f, 4) | inferred |
| 8 | 0x4dc2d4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x4dc2d4 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 10 | 0x4dc2d4 | (unique, 0x1000031f, 4) = cast((register, 0x4040, 4)) | (unique, 0x1000031f, 4) | (register, 0x4040, 4) | inferred |
| 11 | 0x4dc2dc | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x4dc2e4 | (unique, 0x8100, 4) = int_sright((unique, 0x10000323, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000323, 4), (const, 0x1f, 4) | inferred |
| 13 | 0x4dc2e4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 14 | 0x4dc2e4 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 15 | 0x4dc2e4 | (unique, 0x10000323, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000323, 4) | (register, 0x4048, 4) | inferred |
| 16 | 0x4dc2e8 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x10000327, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x10000327, 4) | inferred |
| 17 | 0x4dc2e8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 18 | 0x4dc2e8 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 19 | 0x4dc2e8 | (unique, 0x3b200, 4) = phi((unique, 0x100002d7, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002d7, 4), (unique, 0x3b200, 4) | inferred |
| 20 | 0x4dc2e8 | (unique, 0x100002d7, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100002d7, 4) | (unique, 0x2b900, 4) | inferred |
| 21 | 0x4dc2e8 | (unique, 0x10000327, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000327, 4) | (unique, 0x2b900, 4) | inferred |
| 22 | 0x4dc2f0 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 23 | 0x4dc2f4 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x1000032b, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x1000032b, 4) | inferred |
| 24 | 0x4dc2f4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 25 | 0x4dc2f4 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 26 | 0x4dc2f4 | (unique, 0x3b200, 4) = phi((unique, 0x100002d3, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x100002d3, 4), (unique, 0x3b200, 4) | inferred |
| 27 | 0x4dc2f4 | (unique, 0x100002d3, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100002d3, 4) | (unique, 0x2b900, 4) | inferred |
| 28 | 0x4dc2f4 | (unique, 0x1000032b, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000032b, 4) | (unique, 0x2b900, 4) | inferred |
| 29 | 0x4dc2f8 | (register, 0x5000, 4) = int2float((unique, 0x1000032f, 4)) | (register, 0x5000, 4) | (unique, 0x1000032f, 4) | inferred |
| 30 | 0x4dc2f8 | (unique, 0x1000032f, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x1000032f, 4) | (unique, 0x3b200, 4) | inferred |
| 31 | 0x4dc2fc | (register, 0x5040, 4) = int2float((unique, 0x10000333, 4)) | (register, 0x5040, 4) | (unique, 0x10000333, 4) | inferred |
| 32 | 0x4dc2fc | (unique, 0x10000333, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000333, 4) | (unique, 0x22f00, 4) | inferred |
| 33 | 0x4dc304 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x443b8000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x443b8000, 4) | inferred |
| 34 | 0x4dc304 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc53b8000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc53b8000, 4) | inferred |
| 35 | 0x4dc308 | (register, 0x5060, 4) = int2float((unique, 0x10000337, 4)) | (register, 0x5060, 4) | (unique, 0x10000337, 4) | inferred |
| 36 | 0x4dc308 | (unique, 0x10000337, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000337, 4) | (unique, 0x3b200, 4) | inferred |
| 37 | 0x4dc30c | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 38 | 0x4dc310 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x443b8000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x443b8000, 4) | inferred |
| 39 | 0x4dc310 | (register, 0x5040, 4) = float_add((unique, 0x176400, 4), (const, 0xc53b8000, 4)) | (register, 0x5040, 4) | (unique, 0x176400, 4), (const, 0xc53b8000, 4) | inferred |
| 40 | 0x4dc314 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x443b8000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x443b8000, 4) | inferred |
| 41 | 0x4dc314 | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0xc53b8000, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0xc53b8000, 4) | inferred |
| 42 | 0x4dc318 | (register, 0x5080, 4) = int2float((unique, 0x1000033b, 4)) | (register, 0x5080, 4) | (unique, 0x1000033b, 4) | inferred |
| 43 | 0x4dc318 | (unique, 0x1000033b, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000033b, 4) | (unique, 0x22f00, 4) | inferred |
| 44 | 0x4dc31c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x4dc320 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 46 | 0x4dc324 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x443b8000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x443b8000, 4) | inferred |
| 47 | 0x4dc324 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0xc53b8000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0xc53b8000, 4) | inferred |
| 48 | 0x4dc328 | (register, 0x5000, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 49 | 0x4dc32c | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 50 | 0x4dc33c | (register, 0x5000, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x4dc340 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 52 | 0x4dc34c | (unique, 0x7d00, 4) = int_left((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x7d00, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 53 | 0x4dc34c | (register, 0x4010, 2) = int_or((unique, 0x100001e2, 2), (unique, 0x100001e4, 2)) | (register, 0x4010, 2) | (unique, 0x100001e2, 2), (unique, 0x100001e4, 2) | inferred |
| 54 | 0x4dc350 | (unique, 0x1000033f, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x1000033f, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x4dc350 | (register, 0x5180, 4) = cast((unique, 0x1000033f, 4)) | (register, 0x5180, 4) | (unique, 0x1000033f, 4) | inferred |
| 56 | 0x4dc364 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 57 | 0x4dc368 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 58 | 0x4dc37c | (stack, 0xffffffffffffff7e, 2) = subpiece((stack, 0xffffffffffffff7c, 4), (const, 0x2, 8)) | (stack, 0xffffffffffffff7e, 2) | (stack, 0xffffffffffffff7c, 4), (const, 0x2, 8) | inferred |
| 59 | 0x4dc37c | (stack, 0xffffffffffffff7c, 4) = piece((stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7c, 2)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7e, 2), (stack, 0xffffffffffffff7c, 2) | inferred |
| 60 | 0x4dc37c | (stack, 0xffffffffffffff7c, 2) = copy((const, 0xffff, 2)) | (stack, 0xffffffffffffff7c, 2) | (const, 0xffff, 2) | inferred |
| 61 | 0x4dc39c | (ram, 0x4ddc88, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (unique, 0x23700, 8), (register, 0x4010, 1), (register, 0x4020, 1), (register, 0x4028, 1), (const, 0x0, 1)) |  | (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 62 | 0x4dc39c | (unique, 0x100001e2, 2) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x100001e2, 2) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 63 | 0x4dc39c | (unique, 0x100001e4, 2) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x100001e4, 2) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 64 | 0x4dc39c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x1000031b, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x1000031b, 4), (const, 0x115, 4) | inferred |
| 65 | 0x4dc39c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x115, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x115, 4) | inferred |
| 66 | 0x4dc39c | (unique, 0x1000031b, 4) = copy((register, 0x5060, 4)) | (unique, 0x1000031b, 4) | (register, 0x5060, 4) | inferred |
| 67 | 0x4dc3a8 | (unique, 0x2b00, 1) = float_less((register, 0x5180, 4), (stack, 0xffffffffffffff78, 4)) | (unique, 0x2b00, 1) | (register, 0x5180, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 68 | 0x4dc3a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4dc654, 1) |  | (ram, 0x4dc654, 1), (unique, 0x2b00, 1) | inferred |
| 69 | 0x4dc3ac | (unique, 0x56300, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x56300, 4) | (unique, 0x2b900, 4) | inferred |
| 70 | 0x4dc3b0 | (register, 0x4048, 4) = copy((const, 0xfffffff8, 4)) | (register, 0x4048, 4) | (const, 0xfffffff8, 4) | inferred |
| 71 | 0x4dc3b4 | (unique, 0x56300, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x56300, 4) | (unique, 0x2b900, 4) | inferred |
| 72 | 0x4dc3bc | (unique, 0x4400, 1) = int_sless((const, 0xfffffff8, 4), (unique, 0x10000343, 4)) | (unique, 0x4400, 1) | (const, 0xfffffff8, 4), (unique, 0x10000343, 4) | inferred |
| 73 | 0x4dc3bc | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 74 | 0x4dc3bc | (unique, 0x3cc00, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x3cc00, 4) | (unique, 0x2b900, 4) | inferred |
| 75 | 0x4dc3bc | (unique, 0x3cc00, 4) = phi((unique, 0x100002db, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (unique, 0x100002db, 4), (unique, 0x3cc00, 4) | inferred |
| 76 | 0x4dc3bc | (unique, 0x100002db, 4) = copy((register, 0x4048, 4)) | (unique, 0x100002db, 4) | (register, 0x4048, 4) | inferred |
| 77 | 0x4dc3bc | (unique, 0x10000343, 4) = cast((unique, 0x56300, 4)) | (unique, 0x10000343, 4) | (unique, 0x56300, 4) | inferred |
| 78 | 0x4dc3cc | (unique, 0x4400, 1) = int_sless((const, 0xfffffff8, 4), (unique, 0x10000347, 4)) | (unique, 0x4400, 1) | (const, 0xfffffff8, 4), (unique, 0x10000347, 4) | inferred |
| 79 | 0x4dc3cc | if ((unique, 0x4400, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4400, 1) | inferred |
| 80 | 0x4dc3cc | (unique, 0x3cc00, 4) = int_negate((unique, 0x2b900, 4)) | (unique, 0x3cc00, 4) | (unique, 0x2b900, 4) | inferred |
| 81 | 0x4dc3cc | (unique, 0x3cc00, 4) = phi((register, 0x4048, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (register, 0x4048, 4), (unique, 0x3cc00, 4) | inferred |
| 82 | 0x4dc3cc | (unique, 0x10000347, 4) = cast((unique, 0x56300, 4)) | (unique, 0x10000347, 4) | (unique, 0x56300, 4) | inferred |
| 83 | 0x4dc3dc | (unique, 0x79a00, 4) = (const, 0xffffffee, 4) - (unique, 0x3cc00, 4) | (unique, 0x79a00, 4) | (const, 0xffffffee, 4), (unique, 0x3cc00, 4) | exact |
| 84 | 0x4dc3e0 | (unique, 0x79a00, 4) = (unique, 0x10000167, 4) - (const, 0x3, 4) | (unique, 0x79a00, 4) | (unique, 0x10000167, 4), (const, 0x3, 4) | exact |
| 85 | 0x4dc3e0 | (unique, 0x10000167, 4) = int_2comp((unique, 0x3cc00, 4)) | (unique, 0x10000167, 4) | (unique, 0x3cc00, 4) | inferred |
| 86 | 0x4dc3e8 | (unique, 0x79a00, 4) = (const, 0xfffffff0, 4) - (unique, 0x3cc00, 4) | (unique, 0x79a00, 4) | (const, 0xfffffff0, 4), (unique, 0x3cc00, 4) | exact |
| 87 | 0x4dc3ec | (unique, 0x79a00, 4) = (const, 0xffffffef, 4) - (unique, 0x3cc00, 4) | (unique, 0x79a00, 4) | (const, 0xffffffef, 4), (unique, 0x3cc00, 4) | exact |
| 88 | 0x4dc3f0 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) + (unique, 0x10000173, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (unique, 0x10000173, 4) | exact |
| 89 | 0x4dc3f0 | (unique, 0x10000173, 4) = int_mult((unique, 0x3cc00, 4), (const, 0xfffffff8, 4)) | (unique, 0x10000173, 4) | (unique, 0x3cc00, 4), (const, 0xfffffff8, 4) | inferred |
| 90 | 0x4dc3f4 | (unique, 0x56300, 4) = int_negate((unique, 0x3cc00, 4)) | (unique, 0x56300, 4) | (unique, 0x3cc00, 4) | inferred |
| 91 | 0x4dc3fc | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) + (unique, 0x10000177, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (unique, 0x10000177, 4) | exact |
| 92 | 0x4dc3fc | (unique, 0x10000177, 4) = int_mult((unique, 0x3cc00, 4), (const, 0xfffffff8, 4)) | (unique, 0x10000177, 4) | (unique, 0x3cc00, 4), (const, 0xfffffff8, 4) | inferred |
| 93 | 0x4dc400 | (unique, 0x79a00, 4) = (unique, 0x79a00, 4) + (unique, 0x1000017b, 4) | (unique, 0x79a00, 4) | (unique, 0x79a00, 4), (unique, 0x1000017b, 4) | exact |
| 94 | 0x4dc400 | (unique, 0x1000017b, 4) = int_mult((unique, 0x3cc00, 4), (const, 0xfffffff8, 4)) | (unique, 0x1000017b, 4) | (unique, 0x3cc00, 4), (const, 0xfffffff8, 4) | inferred |
| 95 | 0x4dc404 | (register, 0x40e0, 4) = copy((const, 0x1, 4)) | (register, 0x40e0, 4) | (const, 0x1, 4) | inferred |
| 96 | 0x4dc40c | (unique, 0x79a00, 4) = (unique, 0x56300, 4) + (unique, 0x1000017f, 4) | (unique, 0x79a00, 4) | (unique, 0x56300, 4), (unique, 0x1000017f, 4) | exact |
| 97 | 0x4dc40c | (unique, 0x1000017f, 4) = int_mult((unique, 0x3cc00, 4), (const, 0xfffffff8, 4)) | (unique, 0x1000017f, 4) | (unique, 0x3cc00, 4), (const, 0xfffffff8, 4) | inferred |
| 98 | 0x4dc410 | (register, 0x40c0, 4) = copy((const, 0x1, 4)) | (register, 0x40c0, 4) | (const, 0x1, 4) | inferred |
| 99 | 0x4dc410 | (unique, 0x100002df, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100002df, 4) | (unique, 0x3b200, 4) | inferred |
| 100 | 0x4dc410 | (unique, 0x100002e3, 4) = copy((register, 0x40c0, 4)) | (unique, 0x100002e3, 4) | (register, 0x40c0, 4) | inferred |
| 101 | 0x4dc414 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 102 | 0x4dc414 | (register, 0x40d0, 4) = phi((unique, 0x100002df, 4), (unique, 0x78c00, 4)) | (register, 0x40d0, 4) | (unique, 0x100002df, 4), (unique, 0x78c00, 4) | inferred |
| 103 | 0x4dc414 | (register, 0x40a0, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 104 | 0x4dc414 | (register, 0x40c0, 4) = phi((unique, 0x100002e3, 4), (unique, 0x100002e7, 4)) | (register, 0x40c0, 4) | (unique, 0x100002e3, 4), (unique, 0x100002e7, 4) | inferred |
| 105 | 0x4dc414 | (register, 0x40e0, 4) = phi((register, 0x40e0, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (register, 0x40e0, 4), (unique, 0x22f00, 4) | inferred |
| 106 | 0x4dc414 | (stack, 0xffffffffffffff50, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 107 | 0x4dc414 | (stack, 0xffffffffffffff54, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 108 | 0x4dc414 | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 109 | 0x4dc414 | (stack, 0xffffffffffffff5c, 4) = phi((unique, 0x79a00, 4), (unique, 0x78c00, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x79a00, 4), (unique, 0x78c00, 4) | inferred |
| 110 | 0x4dc414 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 111 | 0x4dc414 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 112 | 0x4dc418 | (unique, 0x79a00, 4) = (unique, 0x3b200, 4) - (register, 0x40c0, 4) | (unique, 0x79a00, 4) | (unique, 0x3b200, 4), (register, 0x40c0, 4) | exact |
| 113 | 0x4dc424 | (unique, 0x1d00, 1) = int_less((unique, 0x79a00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x79a00, 4), (const, 0x8, 4) | inferred |
| 114 | 0x4dc424 | if ((unique, 0x1d00, 1)) goto (ram, 0x4dc48c, 1) |  | (ram, 0x4dc48c, 1), (unique, 0x1d00, 1) | inferred |
| 115 | 0x4dc42c | (unique, 0x79a00, 4) = (unique, 0x3b200, 4) - (register, 0x40c0, 4) | (unique, 0x79a00, 4) | (unique, 0x3b200, 4), (register, 0x40c0, 4) | exact |
| 116 | 0x4dc430 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (unique, 0x3b200, 4) | exact |
| 117 | 0x4dc438 | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000034b, 4), (unique, 0x1000034f, 4)) | (unique, 0x2800, 1) | (unique, 0x1000034b, 4), (unique, 0x1000034f, 4) | inferred |
| 118 | 0x4dc438 | if ((unique, 0x2800, 1)) goto (ram, 0x4dc48c, 1) |  | (ram, 0x4dc48c, 1), (unique, 0x2800, 1) | inferred |
| 119 | 0x4dc438 | (unique, 0x100002ef, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x100002ef, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 120 | 0x4dc438 | (unique, 0x100002f7, 4) = copy((stack, 0xffffffffffffff5c, 4)) | (unique, 0x100002f7, 4) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 121 | 0x4dc438 | (unique, 0x1000034b, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000034b, 4) | (unique, 0x79a00, 4) | inferred |
| 122 | 0x4dc438 | (unique, 0x1000034f, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000034f, 4) | (unique, 0x23d00, 4) | inferred |
| 123 | 0x4dc440 | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x1, 4) | exact |
| 124 | 0x4dc440 | (register, 0x40c8, 4) = phi((unique, 0x100002eb, 4), (unique, 0x100002ef, 4)) | (register, 0x40c8, 4) | (unique, 0x100002eb, 4), (unique, 0x100002ef, 4) | inferred |
| 125 | 0x4dc440 | (register, 0x40a0, 4) = phi((unique, 0x100002f3, 4), (unique, 0x100002f7, 4)) | (register, 0x40a0, 4) | (unique, 0x100002f3, 4), (unique, 0x100002f7, 4) | inferred |
| 126 | 0x4dc440 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 127 | 0x4dc440 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 128 | 0x4dc448 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 129 | 0x4dc448 | if ((unique, 0x1d00, 1)) goto (ram, 0x4dc480, 1) |  | (ram, 0x4dc480, 1), (unique, 0x1d00, 1) | inferred |
| 130 | 0x4dc45c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 131 | 0x4dc460 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 132 | 0x4dc47c | (ram, 0x4ddc88, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (unique, 0x23700, 8), (register, 0x4010, 1), (register, 0x4020, 1), (register, 0x4028, 1), (const, 0x0, 1)) |  | (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 133 | 0x4dc47c | (register, 0x4010, 2) = subpiece((register, 0x40c8, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 134 | 0x4dc47c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f4, 4) | inferred |
| 135 | 0x4dc47c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1f4, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1f4, 4) | inferred |
| 136 | 0x4dc480 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 137 | 0x4dc480 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 138 | 0x4dc484 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x8, 4) | exact |
| 139 | 0x4dc488 | (unique, 0x2400, 1) = int_sless((unique, 0x10000353, 4), (unique, 0x10000357, 4)) | (unique, 0x2400, 1) | (unique, 0x10000353, 4), (unique, 0x10000357, 4) | inferred |
| 140 | 0x4dc488 | if ((unique, 0x2400, 1)) goto (ram, 0x4dc440, 1) |  | (ram, 0x4dc440, 1), (unique, 0x2400, 1) | inferred |
| 141 | 0x4dc488 | (unique, 0x100002eb, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002eb, 4) | (unique, 0x22f00, 4) | inferred |
| 142 | 0x4dc488 | (unique, 0x100002f3, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002f3, 4) | (unique, 0x22f00, 4) | inferred |
| 143 | 0x4dc488 | (unique, 0x10000353, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000353, 4) | (unique, 0x22f00, 4) | inferred |
| 144 | 0x4dc488 | (unique, 0x10000357, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000357, 4) | (unique, 0x23d00, 4) | inferred |
| 145 | 0x4dc48c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 146 | 0x4dc48c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 147 | 0x4dc490 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (unique, 0x3b200, 4) | exact |
| 148 | 0x4dc4a0 | (unique, 0x79a00, 4) = (unique, 0x3b200, 4) - (register, 0x40c0, 4) | (unique, 0x79a00, 4) | (unique, 0x3b200, 4), (register, 0x40c0, 4) | exact |
| 149 | 0x4dc4a8 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 150 | 0x4dc4a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x4dc514, 1) |  | (ram, 0x4dc514, 1), (unique, 0x1d00, 1) | inferred |
| 151 | 0x4dc4b0 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (unique, 0x3b200, 4) | exact |
| 152 | 0x4dc4bc | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000035b, 4), (unique, 0x1000035f, 4)) | (unique, 0x2800, 1) | (unique, 0x1000035b, 4), (unique, 0x1000035f, 4) | inferred |
| 153 | 0x4dc4bc | if ((unique, 0x2800, 1)) goto (ram, 0x4dc514, 1) |  | (ram, 0x4dc514, 1), (unique, 0x2800, 1) | inferred |
| 154 | 0x4dc4bc | (unique, 0x100002ff, 4) = copy((stack, 0xffffffffffffff5c, 4)) | (unique, 0x100002ff, 4) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 155 | 0x4dc4bc | (unique, 0x10000307, 4) = copy((stack, 0xffffffffffffff54, 4)) | (unique, 0x10000307, 4) | (stack, 0xffffffffffffff54, 4) | inferred |
| 156 | 0x4dc4bc | (unique, 0x1000035b, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000035b, 4) | (unique, 0x79a00, 4) | inferred |
| 157 | 0x4dc4bc | (unique, 0x1000035f, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000035f, 4) | (unique, 0x23d00, 4) | inferred |
| 158 | 0x4dc4c8 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 159 | 0x4dc4c8 | (register, 0x4098, 4) = phi((unique, 0x100002fb, 4), (unique, 0x100002ff, 4)) | (register, 0x4098, 4) | (unique, 0x100002fb, 4), (unique, 0x100002ff, 4) | inferred |
| 160 | 0x4dc4c8 | (register, 0x40c8, 4) = phi((unique, 0x10000303, 4), (unique, 0x10000307, 4)) | (register, 0x40c8, 4) | (unique, 0x10000303, 4), (unique, 0x10000307, 4) | inferred |
| 161 | 0x4dc4c8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 162 | 0x4dc4c8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 163 | 0x4dc4d0 | (unique, 0x1d00, 1) = int_less((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 164 | 0x4dc4d0 | if ((unique, 0x1d00, 1)) goto (ram, 0x4dc508, 1) |  | (ram, 0x4dc508, 1), (unique, 0x1d00, 1) | inferred |
| 165 | 0x4dc4e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 166 | 0x4dc4e8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 167 | 0x4dc504 | (ram, 0x4ddc88, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (unique, 0x23700, 8), (register, 0x4010, 1), (register, 0x4020, 1), (register, 0x4028, 1), (const, 0x0, 1)) |  | (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 168 | 0x4dc504 | (register, 0x4010, 2) = subpiece((register, 0x40c8, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 169 | 0x4dc504 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x281, 4) | inferred |
| 170 | 0x4dc504 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x281, 4) | inferred |
| 171 | 0x4dc508 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 172 | 0x4dc508 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 173 | 0x4dc50c | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x8, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x8, 4) | exact |
| 174 | 0x4dc510 | (unique, 0x2400, 1) = int_sless((unique, 0x10000363, 4), (unique, 0x10000367, 4)) | (unique, 0x2400, 1) | (unique, 0x10000363, 4), (unique, 0x10000367, 4) | inferred |
| 175 | 0x4dc510 | if ((unique, 0x2400, 1)) goto (ram, 0x4dc4c8, 1) |  | (ram, 0x4dc4c8, 1), (unique, 0x2400, 1) | inferred |
| 176 | 0x4dc510 | (unique, 0x100002fb, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002fb, 4) | (unique, 0x22f00, 4) | inferred |
| 177 | 0x4dc510 | (unique, 0x10000303, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000303, 4) | (unique, 0x22f00, 4) | inferred |
| 178 | 0x4dc510 | (unique, 0x10000363, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000363, 4) | (unique, 0x22f00, 4) | inferred |
| 179 | 0x4dc510 | (unique, 0x10000367, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000367, 4) | (unique, 0x23d00, 4) | inferred |
| 180 | 0x4dc514 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 181 | 0x4dc514 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 182 | 0x4dc51c | (unique, 0x1d00, 1) = int_less((unique, 0x79a00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x79a00, 4), (const, 0x8, 4) | inferred |
| 183 | 0x4dc51c | if ((unique, 0x1d00, 1)) goto (ram, 0x4dc588, 1) |  | (ram, 0x4dc588, 1), (unique, 0x1d00, 1) | inferred |
| 184 | 0x4dc524 | (unique, 0x22f00, 4) = (unique, 0x79a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 185 | 0x4dc530 | (unique, 0x2200, 1) = int_sless((unique, 0x1000036b, 4), (unique, 0x1000036f, 4)) | (unique, 0x2200, 1) | (unique, 0x1000036b, 4), (unique, 0x1000036f, 4) | inferred |
| 186 | 0x4dc530 | if ((unique, 0x2200, 1)) goto (ram, 0x4dc588, 1) |  | (ram, 0x4dc588, 1), (unique, 0x2200, 1) | inferred |
| 187 | 0x4dc530 | (unique, 0x1000030f, 4) = copy((stack, 0xffffffffffffff50, 4)) | (unique, 0x1000030f, 4) | (stack, 0xffffffffffffff50, 4) | inferred |
| 188 | 0x4dc530 | (unique, 0x10000317, 4) = copy((register, 0x40e0, 4)) | (unique, 0x10000317, 4) | (register, 0x40e0, 4) | inferred |
| 189 | 0x4dc530 | (unique, 0x1000036b, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000036b, 4) | (unique, 0x22f00, 4) | inferred |
| 190 | 0x4dc530 | (unique, 0x1000036f, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000036f, 4) | (unique, 0x23d00, 4) | inferred |
| 191 | 0x4dc53c | (register, 0x105, 1) = int_less((register, 0x4098, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (register, 0x4098, 4), (const, 0x8, 4) | inferred |
| 192 | 0x4dc53c | (register, 0x4098, 4) = phi((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 193 | 0x4dc53c | (register, 0x40c8, 4) = phi((unique, 0x1000030b, 4), (unique, 0x1000030f, 4)) | (register, 0x40c8, 4) | (unique, 0x1000030b, 4), (unique, 0x1000030f, 4) | inferred |
| 194 | 0x4dc53c | (register, 0x40a0, 4) = phi((unique, 0x10000313, 4), (unique, 0x10000317, 4)) | (register, 0x40a0, 4) | (unique, 0x10000313, 4), (unique, 0x10000317, 4) | inferred |
| 195 | 0x4dc53c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 196 | 0x4dc53c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 197 | 0x4dc540 | if ((register, 0x105, 1)) goto (ram, 0x4dc578, 1) |  | (ram, 0x4dc578, 1), (register, 0x105, 1) | inferred |
| 198 | 0x4dc554 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 199 | 0x4dc558 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 200 | 0x4dc574 | (ram, 0x4ddc88, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (unique, 0x23700, 8), (register, 0x4010, 1), (register, 0x4020, 1), (register, 0x4028, 1), (const, 0x0, 1)) |  | (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 201 | 0x4dc574 | (register, 0x4010, 2) = subpiece((register, 0x40c8, 4), (const, 0x0, 4)) | (register, 0x4010, 2) | (register, 0x40c8, 4), (const, 0x0, 4) | inferred |
| 202 | 0x4dc574 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2f1, 4) | inferred |
| 203 | 0x4dc574 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x2f1, 4) | inferred |
| 204 | 0x4dc578 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 205 | 0x4dc578 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 206 | 0x4dc578 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 207 | 0x4dc57c | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 208 | 0x4dc580 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 209 | 0x4dc584 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 210 | 0x4dc584 | if ((unique, 0x31300, 1)) goto (ram, 0x4dc53c, 1) |  | (ram, 0x4dc53c, 1), (unique, 0x31300, 1) | inferred |
| 211 | 0x4dc584 | (unique, 0x1000030b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000030b, 4) | (unique, 0x22f00, 4) | inferred |
| 212 | 0x4dc584 | (unique, 0x10000313, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000313, 4) | (unique, 0x78c00, 4) | inferred |
| 213 | 0x4dc588 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 214 | 0x4dc588 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 215 | 0x4dc590 | (unique, 0x23d00, 4) = (register, 0x40c0, 4) + (unique, 0x3b200, 4) | (unique, 0x23d00, 4) | (register, 0x40c0, 4), (unique, 0x3b200, 4) | exact |
| 216 | 0x4dc598 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 217 | 0x4dc598 | if ((unique, 0x1d00, 1)) goto (ram, 0x4dc5fc, 1) |  | (ram, 0x4dc5fc, 1), (unique, 0x1d00, 1) | inferred |
| 218 | 0x4dc5a0 | (unique, 0x22f00, 4) = (unique, 0x79a00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 219 | 0x4dc5a8 | (unique, 0x2200, 1) = int_sless((unique, 0x10000373, 4), (unique, 0x10000377, 4)) | (unique, 0x2200, 1) | (unique, 0x10000373, 4), (unique, 0x10000377, 4) | inferred |
| 220 | 0x4dc5a8 | if ((unique, 0x2200, 1)) goto (ram, 0x4dc5fc, 1) |  | (ram, 0x4dc5fc, 1), (unique, 0x2200, 1) | inferred |
| 221 | 0x4dc5a8 | (unique, 0x10000373, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000373, 4) | (unique, 0x22f00, 4) | inferred |
| 222 | 0x4dc5a8 | (unique, 0x10000377, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000377, 4) | (unique, 0x23d00, 4) | inferred |
| 223 | 0x4dc5ac | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 224 | 0x4dc5b0 | (unique, 0x23d00, 4) = (register, 0x40d0, 4) + (register, 0x4098, 4) | (unique, 0x23d00, 4) | (register, 0x40d0, 4), (register, 0x4098, 4) | exact |
| 225 | 0x4dc5b0 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 226 | 0x4dc5b0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 227 | 0x4dc5b0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 228 | 0x4dc5b4 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 229 | 0x4dc5b8 | if ((register, 0x105, 1)) goto (ram, 0x4dc5f0, 1) |  | (ram, 0x4dc5f0, 1), (register, 0x105, 1) | inferred |
| 230 | 0x4dc5c0 | (register, 0x4010, 2) = (unique, 0x100001e6, 2) + (unique, 0x100001e8, 2) | (register, 0x4010, 2) | (unique, 0x100001e6, 2), (unique, 0x100001e8, 2) | exact |
| 231 | 0x4dc5d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 232 | 0x4dc5d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 233 | 0x4dc5ec | (ram, 0x4ddc88, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 2), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (unique, 0x23700, 8), (register, 0x4010, 1), (register, 0x4020, 1), (register, 0x4028, 1), (const, 0x0, 1)) |  | (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 234 | 0x4dc5ec | (unique, 0x100001e6, 2) = subpiece((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x100001e6, 2) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 235 | 0x4dc5ec | (unique, 0x100001e8, 2) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (unique, 0x100001e8, 2) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 236 | 0x4dc5ec | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x378, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x378, 4) | inferred |
| 237 | 0x4dc5ec | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x378, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x378, 4) | inferred |
| 238 | 0x4dc5f0 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 239 | 0x4dc5f0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 240 | 0x4dc5f0 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 241 | 0x4dc5f4 | (register, 0x108, 1) = int_notequal((register, 0x40e0, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (register, 0x40e0, 4), (unique, 0x22f00, 4) | inferred |
| 242 | 0x4dc5f8 | if ((register, 0x108, 1)) goto (ram, 0x4dc5b0, 1) |  | (ram, 0x4dc5b0, 1), (register, 0x108, 1) | inferred |
| 243 | 0x4dc5fc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 244 | 0x4dc5fc | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 245 | 0x4dc600 | (register, 0x5180, 4) = float_add((register, 0x5180, 4), (const, 0x443b8000, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (const, 0x443b8000, 4) | inferred |
| 246 | 0x4dc604 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff78, 4), (register, 0x5180, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff78, 4), (register, 0x5180, 4) | inferred |
| 247 | 0x4dc608 | if ((register, 0x100, 1)) goto (ram, 0x4dc654, 1) |  | (ram, 0x4dc654, 1), (register, 0x100, 1) | inferred |
| 248 | 0x4dc614 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 249 | 0x4dc618 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x2, 4) | exact |
| 250 | 0x4dc61c | (unique, 0x78c00, 4) = (stack, 0xffffffffffffff58, 4) + (const, 0xfffffff7, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xfffffff7, 4) | exact |
| 251 | 0x4dc628 | (unique, 0x78c00, 4) = (register, 0x40d0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 252 | 0x4dc62c | (unique, 0x22f00, 4) = (register, 0x40a0, 4) + (const, 0x7, 4) | (unique, 0x22f00, 4) | (register, 0x40a0, 4), (const, 0x7, 4) | exact |
| 253 | 0x4dc630 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffff5c, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1, 4) | exact |
| 254 | 0x4dc63c | (unique, 0x78c00, 4) = (stack, 0xffffffffffffff54, 4) + (const, 0xfffffff9, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xfffffff9, 4) | exact |
| 255 | 0x4dc648 | (unique, 0x78c00, 4) = (stack, 0xffffffffffffff50, 4) + (const, 0xfffffff7, 4) | (unique, 0x78c00, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xfffffff7, 4) | exact |
| 256 | 0x4dc650 | (unique, 0x2b00, 1) = int_sless((register, 0x40c0, 4), (const, 0x4, 4)) | (unique, 0x2b00, 1) | (register, 0x40c0, 4), (const, 0x4, 4) | inferred |
| 257 | 0x4dc650 | if ((unique, 0x2b00, 1)) goto (ram, 0x4dc414, 1) |  | (ram, 0x4dc414, 1), (unique, 0x2b00, 1) | inferred |
| 258 | 0x4dc650 | (unique, 0x100002e7, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100002e7, 4) | (unique, 0x22f00, 4) | inferred |
| 259 | 0x4dc654 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 260 | 0x4dc654 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 261 | 0x4dc658 | (unique, 0x30c00, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x30c00, 1) | (register, 0x4030, 1) | inferred |
| 262 | 0x4dc658 | if ((unique, 0x30c00, 1)) goto (ram, 0x4dc80c, 1) |  | (ram, 0x4dc80c, 1), (unique, 0x30c00, 1) | inferred |
| 263 | 0x4dc66c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 264 | 0x4dc674 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 265 | 0x4dc69c | (ram, 0x4ddc88, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x40, 2), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (unique, 0x23700, 8), (register, 0x4010, 1), (register, 0x4020, 1), (register, 0x4028, 1), (const, 0x0, 1)) |  | (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 266 | 0x4dc69c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x416, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x416, 4) | inferred |
| 267 | 0x4dc69c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x416, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x416, 4) | inferred |
| 268 | 0x4dc6a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 269 | 0x4dc6a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 270 | 0x4dc6d0 | (ram, 0x4ddc88, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x41, 2), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (unique, 0x23700, 8), (register, 0x4010, 1), (register, 0x4020, 1), (register, 0x4028, 1), (const, 0x0, 1)) |  | (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 271 | 0x4dc6d0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x439, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x439, 4) | inferred |
| 272 | 0x4dc6d0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x439, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x439, 4) | inferred |
| 273 | 0x4dc6d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 274 | 0x4dc6dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 275 | 0x4dc704 | (ram, 0x4ddc88, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x42, 2), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (unique, 0x23700, 8), (register, 0x4010, 1), (register, 0x4020, 1), (register, 0x4028, 1), (const, 0x0, 1)) |  | (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 276 | 0x4dc704 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x45c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x45c, 4) | inferred |
| 277 | 0x4dc704 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x45c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x45c, 4) | inferred |
| 278 | 0x4dc708 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 279 | 0x4dc710 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 280 | 0x4dc738 | (ram, 0x4ddc88, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x43, 2), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (unique, 0x23700, 8), (register, 0x4010, 1), (register, 0x4020, 1), (register, 0x4028, 1), (const, 0x0, 1)) |  | (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 281 | 0x4dc738 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x47f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x47f, 4) | inferred |
| 282 | 0x4dc738 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x47f, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x47f, 4) | inferred |
| 283 | 0x4dc73c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 284 | 0x4dc744 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 285 | 0x4dc76c | (ram, 0x4ddc88, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x44, 2), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (unique, 0x23700, 8), (register, 0x4010, 1), (register, 0x4020, 1), (register, 0x4028, 1), (const, 0x0, 1)) |  | (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 286 | 0x4dc76c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4a2, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4a2, 4) | inferred |
| 287 | 0x4dc76c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x4a2, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x4a2, 4) | inferred |
| 288 | 0x4dc770 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 289 | 0x4dc778 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 290 | 0x4dc7a0 | (ram, 0x4ddc88, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x45, 2), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (unique, 0x23700, 8), (register, 0x4010, 1), (register, 0x4020, 1), (register, 0x4028, 1), (const, 0x0, 1)) |  | (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 291 | 0x4dc7a0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4c5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4c5, 4) | inferred |
| 292 | 0x4dc7a0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x4c5, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x4c5, 4) | inferred |
| 293 | 0x4dc7a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 294 | 0x4dc7ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 295 | 0x4dc7d4 | (ram, 0x4ddc88, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x46, 2), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (unique, 0x23700, 8), (register, 0x4010, 1), (register, 0x4020, 1), (register, 0x4028, 1), (const, 0x0, 1)) |  | (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 296 | 0x4dc7d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x4e8, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x4e8, 4) | inferred |
| 297 | 0x4dc7d4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x4e8, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x4e8, 4) | inferred |
| 298 | 0x4dc7d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 299 | 0x4dc7e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 300 | 0x4dc808 | (ram, 0x4ddc88, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x47, 2), (VARIABLE, 0x0, 12), (register, 0x4008, 1), (unique, 0x23700, 8), (register, 0x4010, 1), (register, 0x4020, 1), (register, 0x4028, 1), (const, 0x0, 1)) |  | (ram, 0x4ddc88, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 301 | 0x4dc808 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x50b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x50b, 4) | inferred |
| 302 | 0x4dc808 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x50b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x50b, 4) | inferred |
| 303 | 0x4dc80c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 304 | 0x4dc838 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 305 | 0x4dc838 | (register, 0x4000, 4) = copy((stack, 0xffffffffffffff7c, 4)) | (register, 0x4000, 4) | (stack, 0xffffffffffffff7c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -208 | local_d0 | undefined1 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc270\n0x4dc2e8"]
    BB1["Block 1\n0x4dc2e8\n0x4dc2e8"]
    BB2["Block 2\n0x4dc2e8\n0x4dc2f4"]
    BB3["Block 3\n0x4dc2f4\n0x4dc2f4"]
    BB4["Block 4\n0x4dc2f4\n0x4dc3a8"]
    BB5["Block 5\n0x4dc3ac\n0x4dc3bc"]
    BB6["Block 6\n0x4dc3bc\n0x4dc3bc"]
    BB7["Block 7\n0x4dc3bc\n0x4dc3cc"]
    BB8["Block 8\n0x4dc3cc\n0x4dc3cc"]
    BB9["Block 9\n0x4dc3cc\n0x4dc410"]
    BB10["Block 10\n0x4dc414\n0x4dc424"]
    BB11["Block 11\n0x4dc428\n0x4dc438"]
    BB12["Block 12\n0x4dc440\n0x4dc448"]
    BB13["Block 13\n0x4dc44c\n0x4dc47c"]
    BB14["Block 14\n0x4dc480\n0x4dc488"]
    BB15["Block 15\n0x4dc48c\n0x4dc4a8"]
    BB16["Block 16\n0x4dc4ac\n0x4dc4bc"]
    BB17["Block 17\n0x4dc4c8\n0x4dc4d0"]
    BB18["Block 18\n0x4dc4d4\n0x4dc504"]
    BB19["Block 19\n0x4dc508\n0x4dc510"]
    BB20["Block 20\n0x4dc514\n0x4dc51c"]
    BB21["Block 21\n0x4dc520\n0x4dc530"]
    BB22["Block 22\n0x4dc53c\n0x4dc540"]
    BB23["Block 23\n0x4dc544\n0x4dc574"]
    BB24["Block 24\n0x4dc578\n0x4dc584"]
    BB25["Block 25\n0x4dc588\n0x4dc598"]
    BB26["Block 26\n0x4dc59c\n0x4dc5a8"]
    BB27["Block 27\n0x4dc5ac\n0x4dc5ac"]
    BB28["Block 28\n0x4dc5b0\n0x4dc5b8"]
    BB29["Block 29\n0x4dc5bc\n0x4dc5ec"]
    BB30["Block 30\n0x4dc5f0\n0x4dc5f8"]
    BB31["Block 31\n0x4dc5fc\n0x4dc608"]
    BB32["Block 32\n0x4dc60c\n0x4dc650"]
    BB33["Block 33\n0x4dc654\n0x4dc658"]
    BB34["Block 34\n0x4dc65c\n0x4dc808"]
    BB35["Block 35\n0x4dc80c\n0x4dc838"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB33
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB28
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB10
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dc270 | 0x4dc2e8 | 0 | 2 |
| 1 | 0x4dc2e8 | 0x4dc2e8 | 1 | 1 |
| 2 | 0x4dc2e8 | 0x4dc2f4 | 2 | 2 |
| 3 | 0x4dc2f4 | 0x4dc2f4 | 1 | 1 |
| 4 | 0x4dc2f4 | 0x4dc3a8 | 2 | 2 |
| 5 | 0x4dc3ac | 0x4dc3bc | 1 | 2 |
| 6 | 0x4dc3bc | 0x4dc3bc | 1 | 1 |
| 7 | 0x4dc3bc | 0x4dc3cc | 2 | 2 |
| 8 | 0x4dc3cc | 0x4dc3cc | 1 | 1 |
| 9 | 0x4dc3cc | 0x4dc410 | 2 | 1 |
| 10 | 0x4dc414 | 0x4dc424 | 2 | 2 |
| 11 | 0x4dc428 | 0x4dc438 | 1 | 2 |
| 12 | 0x4dc440 | 0x4dc448 | 2 | 2 |
| 13 | 0x4dc44c | 0x4dc47c | 1 | 1 |
| 14 | 0x4dc480 | 0x4dc488 | 2 | 2 |
| 15 | 0x4dc48c | 0x4dc4a8 | 3 | 2 |
| 16 | 0x4dc4ac | 0x4dc4bc | 1 | 2 |
| 17 | 0x4dc4c8 | 0x4dc4d0 | 2 | 2 |
| 18 | 0x4dc4d4 | 0x4dc504 | 1 | 1 |
| 19 | 0x4dc508 | 0x4dc510 | 2 | 2 |
| 20 | 0x4dc514 | 0x4dc51c | 3 | 2 |
| 21 | 0x4dc520 | 0x4dc530 | 1 | 2 |
| 22 | 0x4dc53c | 0x4dc540 | 2 | 2 |
| 23 | 0x4dc544 | 0x4dc574 | 1 | 1 |
| 24 | 0x4dc578 | 0x4dc584 | 2 | 2 |
| 25 | 0x4dc588 | 0x4dc598 | 3 | 2 |
| 26 | 0x4dc59c | 0x4dc5a8 | 1 | 2 |
| 27 | 0x4dc5ac | 0x4dc5ac | 1 | 1 |
| 28 | 0x4dc5b0 | 0x4dc5b8 | 2 | 2 |
| 29 | 0x4dc5bc | 0x4dc5ec | 1 | 1 |
| 30 | 0x4dc5f0 | 0x4dc5f8 | 2 | 2 |
| 31 | 0x4dc5fc | 0x4dc608 | 3 | 2 |
| 32 | 0x4dc60c | 0x4dc650 | 1 | 2 |
| 33 | 0x4dc654 | 0x4dc658 | 3 | 2 |
| 34 | 0x4dc65c | 0x4dc808 | 1 | 1 |
| 35 | 0x4dc80c | 0x4dc838 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x4dc270\n0x4dc3ab"]
    BB1["Block 1\n0x4dc3ac\n0x4dc413"]
    BB2["Block 2\n0x4dc414\n0x4dc427"]
    BB3["Block 3\n0x4dc428\n0x4dc43b"]
    BB4["Block 4\n0x4dc43c\n0x4dc43f"]
    BB5["Block 5\n0x4dc440\n0x4dc44b"]
    BB6["Block 6\n0x4dc44c\n0x4dc47f"]
    BB7["Block 7\n0x4dc480\n0x4dc48b"]
    BB8["Block 8\n0x4dc48c\n0x4dc4ab"]
    BB9["Block 9\n0x4dc4ac\n0x4dc4bf"]
    BB10["Block 10\n0x4dc4c0\n0x4dc4c7"]
    BB11["Block 11\n0x4dc4c8\n0x4dc4d3"]
    BB12["Block 12\n0x4dc4d4\n0x4dc507"]
    BB13["Block 13\n0x4dc508\n0x4dc513"]
    BB14["Block 14\n0x4dc514\n0x4dc51f"]
    BB15["Block 15\n0x4dc520\n0x4dc533"]
    BB16["Block 16\n0x4dc534\n0x4dc53b"]
    BB17["Block 17\n0x4dc53c\n0x4dc543"]
    BB18["Block 18\n0x4dc544\n0x4dc577"]
    BB19["Block 19\n0x4dc578\n0x4dc587"]
    BB20["Block 20\n0x4dc588\n0x4dc59b"]
    BB21["Block 21\n0x4dc59c\n0x4dc5ab"]
    BB22["Block 22\n0x4dc5ac\n0x4dc5af"]
    BB23["Block 23\n0x4dc5b0\n0x4dc5bb"]
    BB24["Block 24\n0x4dc5bc\n0x4dc5ef"]
    BB25["Block 25\n0x4dc5f0\n0x4dc5fb"]
    BB26["Block 26\n0x4dc5fc\n0x4dc60b"]
    BB27["Block 27\n0x4dc60c\n0x4dc653"]
    BB28["Block 28\n0x4dc654\n0x4dc65b"]
    BB29["Block 29\n0x4dc65c\n0x4dc80b"]
    BB30["Block 30\n0x4dc80c\n0x4dc83b"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB5
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB17
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB23
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB2
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dc270 | 0x4dc3ab | 79 |
| 1 | 0x4dc3ac | 0x4dc413 | 26 |
| 2 | 0x4dc414 | 0x4dc427 | 5 |
| 3 | 0x4dc428 | 0x4dc43b | 5 |
| 4 | 0x4dc43c | 0x4dc43f | 1 |
| 5 | 0x4dc440 | 0x4dc44b | 3 |
| 6 | 0x4dc44c | 0x4dc47f | 13 |
| 7 | 0x4dc480 | 0x4dc48b | 3 |
| 8 | 0x4dc48c | 0x4dc4ab | 8 |
| 9 | 0x4dc4ac | 0x4dc4bf | 5 |
| 10 | 0x4dc4c0 | 0x4dc4c7 | 2 |
| 11 | 0x4dc4c8 | 0x4dc4d3 | 3 |
| 12 | 0x4dc4d4 | 0x4dc507 | 13 |
| 13 | 0x4dc508 | 0x4dc513 | 3 |
| 14 | 0x4dc514 | 0x4dc51f | 3 |
| 15 | 0x4dc520 | 0x4dc533 | 5 |
| 16 | 0x4dc534 | 0x4dc53b | 2 |
| 17 | 0x4dc53c | 0x4dc543 | 2 |
| 18 | 0x4dc544 | 0x4dc577 | 13 |
| 19 | 0x4dc578 | 0x4dc587 | 4 |
| 20 | 0x4dc588 | 0x4dc59b | 5 |
| 21 | 0x4dc59c | 0x4dc5ab | 4 |
| 22 | 0x4dc5ac | 0x4dc5af | 1 |
| 23 | 0x4dc5b0 | 0x4dc5bb | 3 |
| 24 | 0x4dc5bc | 0x4dc5ef | 13 |
| 25 | 0x4dc5f0 | 0x4dc5fb | 3 |
| 26 | 0x4dc5fc | 0x4dc60b | 4 |
| 27 | 0x4dc60c | 0x4dc653 | 18 |
| 28 | 0x4dc654 | 0x4dc65b | 2 |
| 29 | 0x4dc65c | 0x4dc80b | 108 |
| 30 | 0x4dc80c | 0x4dc83b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 15 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 20 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 25 | 31 |
| 31 | 32 |
| 33 | 34 |
| 33 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bIgnoreBetweenLevels | bool |
| parameter | bIgnoreSwitchedOff | bool |
| parameter | bBoatNodes | bool |
| parameter | bIgnoreAlreadyFound | bool |
| parameter | bIgnoreInteriors | bool |
| parameter | this | CPathFind * |
| parameter | SearchCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | CutoffDist | float |
| parameter | GraphType | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x4ddc88, 8) |
| call_arg | callee: (ram, 0x4ddc88, 8) |
| call_arg | callee: (ram, 0x4ddc88, 8) |
| call_arg | callee: (ram, 0x4ddc88, 8) |
| call_arg | callee: (ram, 0x4ddc88, 8) |
| call_arg | callee: (ram, 0x4ddc88, 8) |
| call_arg | callee: (ram, 0x4ddc88, 8) |
| call_arg | callee: (ram, 0x4ddc88, 8) |
| call_arg | callee: (ram, 0x4ddc88, 8) |
| call_arg | callee: (ram, 0x4ddc88, 8) |
| call_arg | callee: (ram, 0x4ddc88, 8) |
| call_arg | callee: (ram, 0x4ddc88, 8) |
| call_arg | callee: (ram, 0x4ddc88, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindNodeClosestToCoors["FindNodeClosestToCoors"]
    FindNthNodeClosestToCoors_caller["FindNthNodeClosestToCoors"]
    FindNthNodeClosestToCoors_caller --> FindNodeClosestToCoors
    DoPathSearch_caller["DoPathSearch"]
    DoPathSearch_caller --> FindNodeClosestToCoors
    RecordNodesClosestToCoors_caller["RecordNodesClosestToCoors"]
    RecordNodesClosestToCoors_caller --> FindNodeClosestToCoors
    MarkRoadNodeAsDontWander_caller["MarkRoadNodeAsDontWander"]
    MarkRoadNodeAsDontWander_caller --> FindNodeClosestToCoors
    FindNearestExteriorNodeToInteriorNode_caller["FindNearestExteriorNodeToInteriorNode"]
    FindNearestExteriorNodeToInteriorNode_caller --> FindNodeClosestToCoors
    FindNodeClosestToCoors_caller["FindNodeClosestToCoors"]
    FindNodeClosestToCoors_caller --> FindNodeClosestToCoors
    Find2NodesForCarCreation_caller["Find2NodesForCarCreation"]
    Find2NodesForCarCreation_caller --> FindNodeClosestToCoors
    FindNextNodeWandering_caller["FindNextNodeWandering"]
    FindNextNodeWandering_caller --> FindNodeClosestToCoors
    None_callee[""]
    FindNodeClosestToCoors -->|"call"| None_callee
    None_callee[""]
    FindNodeClosestToCoors -->|"call"| None_callee
    None_callee[""]
    FindNodeClosestToCoors -->|"call"| None_callee
    FindNodeClosestInRegion_callee["FindNodeClosestInRegion"]
    FindNodeClosestToCoors -->|"call"| FindNodeClosestInRegion_callee
    FindNodeClosestInRegion_callee["FindNodeClosestInRegion"]
    FindNodeClosestToCoors -->|"call"| FindNodeClosestInRegion_callee
    FindNodeClosestInRegion_callee["FindNodeClosestInRegion"]
    FindNodeClosestToCoors -->|"call"| FindNodeClosestInRegion_callee
    FindNodeClosestInRegion_callee["FindNodeClosestInRegion"]
    FindNodeClosestToCoors -->|"call"| FindNodeClosestInRegion_callee
    FindNodeClosestInRegion_callee["FindNodeClosestInRegion"]
    FindNodeClosestToCoors -->|"call"| FindNodeClosestInRegion_callee
    FindNodeClosestInRegion_callee["FindNodeClosestInRegion"]
    FindNodeClosestToCoors -->|"call"| FindNodeClosestInRegion_callee
    FindNodeClosestInRegion_callee["FindNodeClosestInRegion"]
    FindNodeClosestToCoors -->|"call"| FindNodeClosestInRegion_callee
    FindNodeClosestInRegion_callee["FindNodeClosestInRegion"]
    FindNodeClosestToCoors -->|"call"| FindNodeClosestInRegion_callee
    FindNodeClosestInRegion_callee["FindNodeClosestInRegion"]
    FindNodeClosestToCoors -->|"call"| FindNodeClosestInRegion_callee
    FindNodeClosestInRegion_callee["FindNodeClosestInRegion"]
    FindNodeClosestToCoors -->|"call"| FindNodeClosestInRegion_callee
    FindNodeClosestInRegion_callee["FindNodeClosestInRegion"]
    FindNodeClosestToCoors -->|"call"| FindNodeClosestInRegion_callee
    FindNodeClosestInRegion_callee["FindNodeClosestInRegion"]
    FindNodeClosestToCoors -->|"call"| FindNodeClosestInRegion_callee
    FindNodeClosestInRegion_callee["FindNodeClosestInRegion"]
    FindNodeClosestToCoors -->|"call"| FindNodeClosestInRegion_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindNthNodeClosestToCoors` | `CPathFind` | `0x4ddf14` |
| `DoPathSearch` | `CPathFind` | `0x4dbc30` |
| `RecordNodesClosestToCoors` | `CPathFind` | `0x4de598` |
| `MarkRoadNodeAsDontWander` | `CPathFind` | `0x4df514` |
| `FindNearestExteriorNodeToInteriorNode` | `CPathFind` | `0x4e0fcc` |
| `FindNodeClosestToCoors` | `CPathFind` | `0x31ed20` |
| `Find2NodesForCarCreation` | `CPathFind` | `0x4de0fc` |
| `FindNextNodeWandering` | `CPathFind` | `0x4dcba8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4dc328` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4dc33c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4dc350` | No | No |  |
| `FindNodeClosestInRegion` | `CPathFind` | `0x4ddc88` | `0x4dc39c` | No | No |  |
| `FindNodeClosestInRegion` | `CPathFind` | `0x4ddc88` | `0x4dc47c` | No | No |  |
| `FindNodeClosestInRegion` | `CPathFind` | `0x4ddc88` | `0x4dc504` | No | No |  |
| `FindNodeClosestInRegion` | `CPathFind` | `0x4ddc88` | `0x4dc574` | No | No |  |
| `FindNodeClosestInRegion` | `CPathFind` | `0x4ddc88` | `0x4dc5ec` | No | No |  |
| `FindNodeClosestInRegion` | `CPathFind` | `0x4ddc88` | `0x4dc69c` | No | No |  |
| `FindNodeClosestInRegion` | `CPathFind` | `0x4ddc88` | `0x4dc6d0` | No | No |  |
| `FindNodeClosestInRegion` | `CPathFind` | `0x4ddc88` | `0x4dc704` | No | No |  |
| `FindNodeClosestInRegion` | `CPathFind` | `0x4ddc88` | `0x4dc738` | No | No |  |
| `FindNodeClosestInRegion` | `CPathFind` | `0x4ddc88` | `0x4dc76c` | No | No |  |
| `FindNodeClosestInRegion` | `CPathFind` | `0x4ddc88` | `0x4dc7a0` | No | No |  |
| `FindNodeClosestInRegion` | `CPathFind` | `0x4ddc88` | `0x4dc7d4` | No | No |  |
| `FindNodeClosestInRegion` | `CPathFind` | `0x4ddc88` | `0x4dc808` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940740` | — | — | DATA | No | Yes |
| `0x31ed2c` | CPathFind::FindNodeClosestToCoors | CPathFind | COMPUTED_CALL | Yes | Yes |
| `0x8721f8` | — | — | INDIRECTION | No | Yes |
| `0x8b6820` | — | — | DATA | No | Yes |
| `0x4dbce8` | CPathFind::DoPathSearch | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dbd40` | CPathFind::DoPathSearch | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dccac` | CPathFind::FindNextNodeWandering | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de060` | CPathFind::FindNthNodeClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de0d4` | CPathFind::FindNthNodeClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de204` | CPathFind::Find2NodesForCarCreation | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de270` | CPathFind::Find2NodesForCarCreation | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de2e0` | CPathFind::Find2NodesForCarCreation | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de34c` | CPathFind::Find2NodesForCarCreation | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de6e8` | CPathFind::RecordNodesClosestToCoors | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df544` | CPathFind::MarkRoadNodeAsDontWander | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e1020` | CPathFind::FindNearestExteriorNodeToInteriorNode | CPathFind | UNCONDITIONAL_CALL | Yes | Yes |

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

