# Function: `RenderHighDetailWaterTriangle`

> **Qualified Name:** `CWaterLevel::RenderHighDetailWaterTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bd248` |
| **Signature** | `void RenderHighDetailWaterTriangle(Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x7bd248` .. `0x7bd3d3` |

## Function Metadata

**Comment:**

WaterLevel.cpp:2718
DWARF DIE: 11e7d4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bd248
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderHighDetailWaterTriangle(Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: RenderHighDetailWaterTriangle_OneLayer @ 0x7bd704 | CWaterLevel
 * CALLEE: SplitWaterTriangleAlongXLine @ 0x7bd3d4 | CWaterLevel
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: /DWARF/WaterLevel.h/CRenPar
pack()
Structure CRenPar {
   0   float   4   m_Z   ""
   4   float   4  | /DWARF/WaterLevel.h/CRenPar
pack()
Structure CRenPar {
   0   float   4   m_Z   ""
   4   float   4   m_BigWaves   ""
   8   float   4   m_SmallWaves   ""
   12   Int8   1   m_FlowX   ""
   13   Int8   1   m_FlowY   ""
}
Length: 16 Alignment: 4
 * TYPE: bool | bool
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
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WaterLevel.cpp:2718
   DWARF DIE: 11e7d4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::RenderHighDetailWaterTriangle
               (Int32 X1,Int32 Y1,CRenPar P1,Int32 X2,Int32 Y2,CRenPar P2,Int32 X3,Int32 Y3,
               CRenPar P3)

{
  uint SizeInPolys;
  int iVar1;
  int iVar2;
  CRenPar P3_00;
  bool bVar3;
  float Y2_00;
  float fVar5;
  undefined8 uVar4;
  float fVar7;
  uint in_stack_00000004;
  uint in_stack_ffffffffffffff5c;
  Int32 in_stack_ffffffffffffff68;
  Int32 in_stack_ffffffffffffff70;
  CVector local_70;
  undefined8 uVar6;
  
                    /* Unresolved local var: CVector CenterPos@[???]
                       Unresolved local var: Int32 VerticesNeeded@[???]
                       Unresolved local var: Int32 SizeInPolys@[???]
                       Unresolved local var: Int32 PolysNeeded@[???] */
  uVar4 = P2._8_8_;
  Y2_00 = P2.m_Z;
  local_70.super_RwV3d.x = (float)(X2 + X1 + X3) * 0.3333333;
  local_70.super_RwV3d.y = (float)(Y2 + Y1 + Y3) * 0.3333333;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_70.super_RwV3d.z = P1.m_Z;
  iVar2 = X2 - X1;
  bVar3 = CCamera::IsSphereVisible(&TheCamera,&local_70,(float)iVar2 * 0.71);
  if (bVar3) {
    iVar1 = iVar2;
    if (iVar2 < 0) {
      iVar1 = iVar2 + 1;
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: Int32 C@[???] */
    SizeInPolys = iVar1 >> 1;
    if (iVar2 < -1) {
      bVar3 = false;
    }
    else {
      bVar3 = 0x7ff < (int)((int)((ulong)SizeInPolys * (ulong)(SizeInPolys - 1) >> 1) +
                            SizeInPolys * 2 + 1);
    }
    if ((0xfff < SizeInPolys * SizeInPolys * 3) || (bVar3)) {
      iVar1 = iVar2 + 3;
      if (-1 < iVar2) {
        iVar1 = iVar2;
      }
      P3_00.m_BigWaves = (float)in_stack_ffffffffffffff5c;
      P3_00.m_Z = (float)Y3;
      P3_00.m_SmallWaves = P3.m_Z;
      P3_00._12_4_ = P3.m_BigWaves;
      fVar5 = (float)(int)uVar4;
      register0x0000403c = (float)(int)((ulong)uVar4 >> 0x20);
      SplitWaterTriangleAlongXLine
                (X1 + (iVar1 >> 2) * 2,X1,Y1,P1,X2,(Int32)Y2_00,(CRenPar)CONCAT88(_X3,uVar6),
                 (Int32)P2.m_SmallWaves,X3,P3_00);
    }
    else {
      RenderHighDetailWaterTriangle_OneLayer
                (X1,Y1,P1,X2,Y2,P2,X3,Y3,P3,0,in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,
                 SizeInPolys);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bd248` | **SUBPIECE** | `(register, 0x4038, 8)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7bd248` | **PIECE** | `(stack, 0x0, 8)` | `(stack, 0x4, 4), (stack, 0x0, 4)` | Concatenate two values into a larger one |
| 2 | `0x7bd248` | **SUBPIECE** | `(register, 0x4030, 4)` | `(VARIABLE, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7bd284` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (register, 0x4000, 4)` | Integer addition |
| 4 | `0x7bd28c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4028, 4), (register, 0x4008, 4)` | Integer addition |
| 5 | `0x7bd290` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (stack, 0x0, 4)` | Integer addition |
| 6 | `0x7bd294` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 7 | `0x7bd298` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (stack, 0x8, 4)` | Integer addition |
| 8 | `0x7bd29c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 9 | `0x7bd2a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3eaaaaaa, 4)` | Floating-point multiplication |
| 10 | `0x7bd2ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x3eaaaaaa, 4)` | Floating-point multiplication |
| 11 | `0x7bd2bc` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x7bd2c8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4000, 4)` | Integer subtraction |
| 13 | `0x7bd2cc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 14 | `0x7bd2d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3f35c28f, 4)` | Floating-point multiplication |
| 15 | `0x7bd2d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7bd2e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x1000012b, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 17 | `0x7bd2e0` | **INDIRECT** | `(register, 0x4038, 8)` | `(register, 0x4038, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7bd2e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7bd2e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7bd2e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5020, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7bd2e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7bd2e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x40b8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7bd2e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7bd2e0` | **INDIRECT** | `(register, 0x4030, 4)` | `(register, 0x4030, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7bd2e0` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7bd2e4` | **CBRANCH** | `` | `(ram, 0x7bd3b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7bd2e8` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 28 | `0x7bd2ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7bd2ec` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x7bd2ec` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000143, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x7bd2ec` | **COPY** | `(unique, 0x10000143, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 32 | `0x7bd2f4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 33 | `0x7bd2f8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x79a00, 4), (const, 0xffffffff, 4)` | Signed integer less-than (<) |
| 34 | `0x7bd2f8` | **CBRANCH** | `` | `(ram, 0x7bd304, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7bd2fc` | **COPY** | `(unique, 0x10000121, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x7bd300` | **BRANCH** | `` | `(ram, 0x7bd320, 1)` | Unconditional jump to target address |
| 37 | `0x7bd304` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x26500, 4), (const, 0x1, 4)` | Integer subtraction |
| 38 | `0x7bd308` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x26500, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x7bd308` | **INT_ZEXT** | `(unique, 0x85200, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x7bd308` | **INT_MULT** | `(register, 0x4048, 8)` | `(unique, 0x85000, 8), (unique, 0x85200, 8)` | Integer multiplication |
| 41 | `0x7bd30c` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 42 | `0x7bd310` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x26500, 4), (const, 0x2, 4)` | Integer multiplication |
| 43 | `0x7bd310` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x7d00, 4)` | Integer addition |
| 44 | `0x7bd310` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x7bd314` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 46 | `0x7bd31c` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(const, 0x7ff, 4), (unique, 0x1000014f, 4)` | Signed integer less-than (<) |
| 47 | `0x7bd31c` | **CAST** | `(unique, 0x1000014f, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 48 | `0x7bd320` | **MULTIEQUAL** | `(unique, 0x1000011f, 1)` | `(unique, 0x10000121, 1), (unique, 0x5a00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7bd324` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x26500, 4), (unique, 0x26500, 4)` | Integer multiplication |
| 50 | `0x7bd328` | **INT_MULT** | `(unique, 0x100000b9, 4)` | `(unique, 0x55e00, 4), (const, 0x3, 4)` | Integer multiplication |
| 51 | `0x7bd330` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xfff, 4), (unique, 0x100000b9, 4)` | Unsigned integer less-than (<) |
| 52 | `0x7bd330` | **CBRANCH** | `` | `(ram, 0x7bd374, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7bd334` | **CBRANCH** | `` | `(ram, 0x7bd374, 1), (unique, 0x1000011f, 1)` | Conditional branch based on boolean condition |
| 54 | `0x7bd36c` | **CALL** | `` | `(ram, 0x7bd704, 8), (register, 0x4000, 4), (register, 0x4008, 4), (VA...` | Direct function call |
| 55 | `0x7bd36c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7bd36c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x7bd36c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7bd370` | **BRANCH** | `` | `(ram, 0x7bd3b4, 1)` | Unconditional jump to target address |
| 59 | `0x7bd374` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x3, 4)` | Integer addition |
| 60 | `0x7bd378` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 61 | `0x7bd37c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7bd37c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000147, 4), (unique, 0x1000014b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7bd37c` | **COPY** | `(unique, 0x10000147, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 64 | `0x7bd37c` | **COPY** | `(unique, 0x1000014b, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 65 | `0x7bd380` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 66 | `0x7bd384` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x26500, 4), (const, 0x2, 4)` | Integer multiplication |
| 67 | `0x7bd384` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Integer addition |
| 68 | `0x7bd3a0` | **SUBPIECE** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x7bd3a0` | **SUBPIECE** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0x10, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 70 | `0x7bd3b0` | **CALL** | `` | `(ram, 0x7bd3d4, 8), (unique, 0x23d00, 4), (register, 0x4000, 4), (reg...` | Direct function call |
| 71 | `0x7bd3b0` | **PIECE** | `(VARIABLE, 0x20, 16)` | `(stack, 0x0, 8), (register, 0x4038, 8)` | Concatenate two values into a larger one |
| 72 | `0x7bd3b0` | **SUBPIECE** | `(stack, 0xffffffffffffff48, 4)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x7bd3b0` | **PIECE** | `(unique, 0x100000e1, 8)` | `(unique, 0x100000e5, 4), (unique, 0x100000e1, 4)` | Concatenate two values into a larger one |
| 74 | `0x7bd3b0` | **PIECE** | `(unique, 0x100000e1, 12)` | `(unique, 0x100000e9, 4), (unique, 0x100000e1, 8)` | Concatenate two values into a larger one |
| 75 | `0x7bd3b0` | **PIECE** | `(unique, 0x100000e1, 16)` | `(unique, 0x100000ed, 4), (unique, 0x100000e1, 12)` | Concatenate two values into a larger one |
| 76 | `0x7bd3b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7bd3b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7bd3b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7bd3b0` | **COPY** | `(unique, 0x100000ed, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| 80 | `0x7bd3b0` | **COPY** | `(unique, 0x100000e9, 4)` | `(stack, 0xffffffffffffff60, 4)` | Direct copy/assignment of a value |
| 81 | `0x7bd3b0` | **COPY** | `(unique, 0x100000e5, 4)` | `(unique, 0x10000153, 4)` | Direct copy/assignment of a value |
| 82 | `0x7bd3b0` | **COPY** | `(unique, 0x100000e1, 4)` | `(unique, 0x10000157, 4)` | Direct copy/assignment of a value |
| 83 | `0x7bd3b0` | **SUBPIECE** | `(register, 0x4038, 4)` | `(register, 0x4038, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x7bd3b0` | **SUBPIECE** | `(register, 0x403c, 4)` | `(unique, 0x1000013b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x7bd3b0` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 86 | `0x7bd3b0` | **COPY** | `(register, 0x4038, 4)` | `(unique, 0x10000163, 4)` | Direct copy/assignment of a value |
| 87 | `0x7bd3b0` | **COPY** | `(register, 0x403c, 4)` | `(unique, 0x10000167, 4)` | Direct copy/assignment of a value |
| 88 | `0x7bd3b0` | **INT_RIGHT** | `(unique, 0x1000013b, 8)` | `(unique, 0x1000015b, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x7bd3b0` | **CAST** | `(unique, 0x10000153, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Type cast without changing bit representation |
| 90 | `0x7bd3b0` | **CAST** | `(unique, 0x10000157, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 91 | `0x7bd3b0` | **CAST** | `(unique, 0x1000015b, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 92 | `0x7bd3b0` | **CAST** | `(unique, 0x10000163, 4)` | `(register, 0x4038, 4)` | Type cast without changing bit representation |
| 93 | `0x7bd3b0` | **CAST** | `(unique, 0x10000167, 4)` | `(register, 0x403c, 4)` | Type cast without changing bit representation |
| 94 | `0x7bd3b0` | **CAST** | `(unique, 0x1000016b, 4)` | `(register, 0x4030, 4)` | Type cast without changing bit representation |
| 95 | `0x7bd3b0` | **CAST** | `(unique, 0x1000016f, 16)` | `(VARIABLE, 0x20, 16)` | Type cast without changing bit representation |
| 96 | `0x7bd3b0` | **CAST** | `(unique, 0x1000017f, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 97 | `0x7bd3d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_SUB | Integer subtraction |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_stack_ffffffffffffff70 | (stack, 0xffffffffffffff70, 4) | ? | — | 245 | 859 | 614 |
| in_stack_ffffffffffffff70 | (stack, 0xffffffffffffff70, 4) | ? | — | 859 | 859 | 0 |
| in_stack_ffffffffffffff68 | (stack, 0xffffffffffffff68, 4) | ? | — | 245 | 941 | 696 |
| in_stack_ffffffffffffff68 | (stack, 0xffffffffffffff68, 4) | ? | — | 941 | 941 | 0 |
| in_stack_ffffffffffffff5c | (stack, 0xffffffffffffff5c, 4) | ? | — | 842 | 962 | 120 |
| in_stack_ffffffffffffff5c | (stack, 0xffffffffffffff5c, 4) | ? | — | 842 | 842 | 0 |
| in_stack_00000004 | (stack, 0x4, 4) | ? | — | 783 | 783 | 0 |
| fVar7 | (register, 0x403c, 4) | ? | — | 954 | 956 | 2 |
| Y1 | (register, 0x4008, 4) | ? | — | 71 | 348 | 277 |
| uVar6 | (register, 0x4038, 8) | ? | — | 424 | 954 | 530 |
| X1 | (register, 0x4000, 4) | ? | — | 58 | 348 | 290 |
| uVar4 | (register, 0x4038, 8) | ? | — | 574 | 964 | 390 |
| uVar4 | (register, 0x4038, 8) | ? | — | 416 | 574 | 158 |
| X2 | (register, 0x4020, 4) | ? | — | 58 | 348 | 290 |
| fVar5 | (register, 0x4038, 4) | ? | — | 954 | 955 | 1 |
| P1 | (VARIABLE, 0x0, 16) | ? | — | 245 | 658 | 413 |
| Y2_00 | (register, 0x4030, 4) | ? | — | 944 | 967 | 23 |
| Y2_00 | (register, 0x4030, 4) | ? | — | 943 | 944 | 1 |
| P2 | (VARIABLE, 0x10, 16) | ? | — | 245 | 943 | 698 |
| bVar3 | (unique, 0x5a00, 1) | ? | — | 382 | 933 | 551 |
| bVar3 | (unique, 0x1000011f, 1) | ? | — | 219 | 933 | 714 |
| bVar3 | (unique, 0x10000121, 1) | ? | — | 933 | 935 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 150 | 155 | 5 |
| local_70 | (register, 0x40b8, 4) | ? | — | 658 | 879 | 221 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 879 | 881 | 2 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 881 | 881 | 0 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 880 | 880 | 0 |
| P3_00 | (unique, 0x100000e1, 16) | ? | — | 348 | 823 | 475 |
| Y2 | (register, 0x4028, 4) | ? | — | 71 | 245 | 174 |
| Y3 | (stack, 0x8, 4) | ? | — | 90 | 963 | 873 |
| iVar2 | (unique, 0x79a00, 4) | ? | — | 128 | 960 | 832 |
| X3 | (stack, 0x0, 8) | ? | — | 424 | 783 | 359 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 182 | 457 | 275 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 170 | 457 | 287 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 314 | 466 | 152 |
| iVar1 | (unique, 0x10000143, 4) | ? | — | 457 | 958 | 501 |
| iVar1 | (unique, 0x10000147, 4) | ? | — | 466 | 959 | 493 |
| iVar1 | (unique, 0x1000014b, 4) | ? | — | 466 | 960 | 494 |
| SizeInPolys | (unique, 0x26500, 4) | ? | — | 182 | 355 | 173 |
| P3 | (stack, 0x10, 16) | ? | — | 245 | 829 | 584 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Y1 | typedef Int32 sdword | 1 |
| X1 | typedef Int32 sdword | 1 |
| X2 | typedef Int32 sdword | 1 |
| P1 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P2 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y2 | typedef Int32 sdword | 1 |
| Y3 | typedef Int32 sdword | 1 |
| X3 | typedef Int32 sdword | 1 |
| P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x1000011f, 1) | 0x7bd320 | CBRANCH@0x7bd334 |
| iVar1 | (unique, 0x34700, 4) | 0x7bd2ec | INT_SRIGHT@0x7bd2f4 |
| iVar1 | (unique, 0x3b200, 4) | 0x7bd37c | INT_SRIGHT@0x7bd380 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 99

## Decompiler AST

Nodes: 210 | Edges: 209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bd248 | — |
| block_1 | BlockNode | B1 | 0x7bd2e8 | — |
| block_2 | BlockNode | B2 | 0x7bd2ec | — |
| block_3 | BlockNode | B3 | 0x7bd2ec | — |
| block_4 | BlockNode | B4 | 0x7bd304 | — |
| block_5 | BlockNode | B5 | 0x7bd2fc | — |
| block_6 | BlockNode | B6 | 0x7bd320 | — |
| block_7 | BlockNode | B7 | 0x7bd334 | — |
| block_8 | BlockNode | B8 | 0x7bd374 | — |
| block_9 | BlockNode | B9 | 0x7bd37c | — |
| block_10 | BlockNode | B10 | 0x7bd37c | — |
| block_11 | BlockNode | B11 | 0x7bd338 | — |
| block_12 | BlockNode | B12 | 0x7bd3b4 | — |
| stmt_0 | StmtNode | assignment | 0x7bd248 | 0 |
| expr_1 | ExprNode | (register, 0x4038, 8) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bd248 | 1 |
| expr_3 | ExprNode | (stack, 0x0, 8) (stack, 0x4, 4), (stack, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bd248 | 2 |
| expr_5 | ExprNode | (register, 0x4030, 4) (VARIABLE, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bd284 | 3 |
| expr_7 | ExprNode | (unique, 0x23d00, 4) (register, 0x4020, 4), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bd28c | 4 |
| expr_9 | ExprNode | (unique, 0x23d00, 4) (register, 0x4028, 4), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bd290 | 5 |
| expr_11 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (stack, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bd294 | 6 |
| expr_13 | ExprNode | (register, 0x5020, 4) (unique, 0x23d00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bd298 | 7 |
| expr_15 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (stack, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bd29c | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (unique, 0x23d00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bd2a8 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3eaaaaaa, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bd2ac | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x3eaaaaaa, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bd2bc | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bd2c8 | 12 |
| expr_25 | ExprNode | (unique, 0x79a00, 4) (register, 0x4020, 4), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bd2cc | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (unique, 0x79a00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bd2d0 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x3f35c28f, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bd2d4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7bd2e0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x1000012b, 8), (unique, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x7bd2e0 | 17 |
| expr_35 | ExprNode | (register, 0x4038, 8) (register, 0x4038, 8), (const, 0x96, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bd2e0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x96, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bd2e0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x96, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bd2e0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5020, 4), (const, 0x96, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7bd2e0 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5000, 4), (const, 0x96, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bd2e0 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x40b8, 4), (const, 0x96, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bd2e0 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x96, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bd2e0 | 24 |
| expr_49 | ExprNode | (register, 0x4030, 4) (register, 0x4030, 4), (const, 0x96, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bd2e0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x7bd2e4 | 26 |
| expr_53 | ExprNode | None (ram, 0x7bd3b4, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bd2e8 | 27 |
| expr_55 | ExprNode | (register, 0x107, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7bd2ec | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bd2ec | 29 |
| expr_59 | ExprNode | (unique, 0x34700, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bd2ec | 30 |
| expr_61 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000143, 4), (unique, 0x34700, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bd2ec | 31 |
| expr_63 | ExprNode | (unique, 0x10000143, 4) (unique, 0x79a00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bd2f4 | 32 |
| expr_65 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7bd2f8 | 33 |
| expr_67 | ExprNode | (unique, 0x2200, 1) (unique, 0x79a00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7bd2f8 | 34 |
| expr_69 | ExprNode | None (ram, 0x7bd304, 1), (unique, 0x2200, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bd2fc | 35 |
| expr_71 | ExprNode | (unique, 0x10000121, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x7bd300 | 36 |
| expr_73 | ExprNode | None (ram, 0x7bd320, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bd304 | 37 |
| expr_75 | ExprNode | (unique, 0x78c00, 4) (unique, 0x26500, 4), (const, 0x1, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7bd308 | 38 |
| expr_77 | ExprNode | (unique, 0x85000, 8) (unique, 0x26500, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7bd308 | 39 |
| expr_79 | ExprNode | (unique, 0x85200, 8) (unique, 0x78c00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bd308 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (unique, 0x85000, 8), (unique, 0x85200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bd30c | 41 |
| expr_83 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bd310 | 42 |
| expr_85 | ExprNode | (unique, 0x7d00, 4) (unique, 0x26500, 4), (const, 0x2, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bd310 | 43 |
| expr_87 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (unique, 0x7d00, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bd310 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bd314 | 45 |
| expr_91 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bd31c | 46 |
| expr_93 | ExprNode | (unique, 0x5a00, 1) (const, 0x7ff, 4), (unique, 0x1000014f, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bd31c | 47 |
| expr_95 | ExprNode | (unique, 0x1000014f, 4) (unique, 0x22f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bd320 | 48 |
| expr_97 | ExprNode | (unique, 0x1000011f, 1) (unique, 0x10000121, 1), (unique, 0x5a00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bd324 | 49 |
| expr_99 | ExprNode | (unique, 0x55e00, 4) (unique, 0x26500, 4), (unique, 0x26500, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bd328 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b9, 4) (unique, 0x55e00, 4), (const, 0x3, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bd330 | 51 |
| expr_103 | ExprNode | (unique, 0x1d00, 1) (const, 0xfff, 4), (unique, 0x100000b9, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7bd330 | 52 |
| expr_105 | ExprNode | None (ram, 0x7bd374, 1), (unique, 0x1d00, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x7bd334 | 53 |
| expr_107 | ExprNode | None (ram, 0x7bd374, 1), (unique, 0x1000011f, 1) | — | — |
| stmt_108 | StmtNode | call | 0x7bd36c | 54 |
| expr_109 | ExprNode | None (ram, 0x7bd704, 8), (register, 0x4000, 4), (register, 0x4008, 4), (VARIA... | — | — |
| stmt_110 | StmtNode | assignment | 0x7bd36c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xf5, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7bd36c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xf5, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bd36c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf5, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7bd370 | 58 |
| expr_117 | ExprNode | None (ram, 0x7bd3b4, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bd374 | 59 |
| expr_119 | ExprNode | (unique, 0x22f00, 4) (unique, 0x79a00, 4), (const, 0x3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bd378 | 60 |
| expr_121 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x79a00, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x7bd37c | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bd37c | 62 |
| expr_125 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000147, 4), (unique, 0x1000014b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bd37c | 63 |
| expr_127 | ExprNode | (unique, 0x10000147, 4) (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bd37c | 64 |
| expr_129 | ExprNode | (unique, 0x1000014b, 4) (unique, 0x79a00, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bd380 | 65 |
| expr_131 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bd384 | 66 |
| expr_133 | ExprNode | (unique, 0x7d00, 4) (unique, 0x26500, 4), (const, 0x2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bd384 | 67 |
| expr_135 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x7d00, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7bd3a0 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bd3a0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0x10, 16), (const, 0x4, 4) | — | — |
| stmt_140 | StmtNode | call | 0x7bd3b0 | 70 |
| expr_141 | ExprNode | None (ram, 0x7bd3d4, 8), (unique, 0x23d00, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_142 | StmtNode | assignment | 0x7bd3b0 | 71 |
| expr_143 | ExprNode | (VARIABLE, 0x20, 16) (stack, 0x0, 8), (register, 0x4038, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bd3b0 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff48, 4) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7bd3b0 | 73 |
| expr_147 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x100000e5, 4), (unique, 0x100000e1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bd3b0 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e1, 12) (unique, 0x100000e9, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bd3b0 | 75 |
| expr_151 | ExprNode | (unique, 0x100000e1, 16) (unique, 0x100000ed, 4), (unique, 0x100000e1, 12) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bd3b0 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x15c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bd3b0 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x15c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7bd3b0 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x15c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bd3b0 | 79 |
| expr_159 | ExprNode | (unique, 0x100000ed, 4) (stack, 0xffffffffffffff64, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bd3b0 | 80 |
| expr_161 | ExprNode | (unique, 0x100000e9, 4) (stack, 0xffffffffffffff60, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7bd3b0 | 81 |
| expr_163 | ExprNode | (unique, 0x100000e5, 4) (unique, 0x10000153, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bd3b0 | 82 |
| expr_165 | ExprNode | (unique, 0x100000e1, 4) (unique, 0x10000157, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7bd3b0 | 83 |
| expr_167 | ExprNode | (register, 0x4038, 4) (register, 0x4038, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bd3b0 | 84 |
| expr_169 | ExprNode | (register, 0x403c, 4) (unique, 0x1000013b, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bd3b0 | 85 |
| expr_171 | ExprNode | (register, 0x4038, 8) (register, 0x403c, 4), (register, 0x4038, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7bd3b0 | 86 |
| expr_173 | ExprNode | (register, 0x4038, 4) (unique, 0x10000163, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bd3b0 | 87 |
| expr_175 | ExprNode | (register, 0x403c, 4) (unique, 0x10000167, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bd3b0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000013b, 8) (unique, 0x1000015b, 8), (const, 0x20, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7bd3b0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000153, 4) (stack, 0xffffffffffffff5c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bd3b0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000157, 4) (stack, 0x8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7bd3b0 | 91 |
| expr_183 | ExprNode | (unique, 0x1000015b, 8) (register, 0x4038, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7bd3b0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000163, 4) (register, 0x4038, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bd3b0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000167, 4) (register, 0x403c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7bd3b0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000016b, 4) (register, 0x4030, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7bd3b0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000016f, 16) (VARIABLE, 0x20, 16) | — | — |
| stmt_192 | StmtNode | assignment | 0x7bd3b0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000017f, 4) (stack, 0xffffffffffffff48, 4) | — | — |
| stmt_194 | StmtNode | return | 0x7bd3d0 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bd248 | (register, 0x4038, 8) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (register, 0x4038, 8) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 1 | 0x7bd248 | (stack, 0x0, 8) = piece((stack, 0x4, 4), (stack, 0x0, 4)) | (stack, 0x0, 8) | (stack, 0x4, 4), (stack, 0x0, 4) | inferred |
| 2 | 0x7bd248 | (register, 0x4030, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x0, 4)) | (register, 0x4030, 4) | (VARIABLE, 0x10, 16), (const, 0x0, 4) | inferred |
| 3 | 0x7bd284 | (unique, 0x23d00, 4) = (register, 0x4020, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (register, 0x4000, 4) | exact |
| 4 | 0x7bd28c | (unique, 0x23d00, 4) = (register, 0x4028, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (register, 0x4028, 4), (register, 0x4008, 4) | exact |
| 5 | 0x7bd290 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (stack, 0x0, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (stack, 0x0, 4) | exact |
| 6 | 0x7bd294 | (register, 0x5020, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5020, 4) | (unique, 0x23d00, 4) | inferred |
| 7 | 0x7bd298 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (stack, 0x8, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (stack, 0x8, 4) | exact |
| 8 | 0x7bd29c | (register, 0x5040, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 4) | (unique, 0x23d00, 4) | inferred |
| 9 | 0x7bd2a8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3eaaaaaa, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3eaaaaaa, 4) | inferred |
| 10 | 0x7bd2ac | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x3eaaaaaa, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x3eaaaaaa, 4) | inferred |
| 11 | 0x7bd2bc | (register, 0x40b8, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x40b8, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 12 | 0x7bd2c8 | (unique, 0x79a00, 4) = (register, 0x4020, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (register, 0x4020, 4), (register, 0x4000, 4) | exact |
| 13 | 0x7bd2cc | (register, 0x5020, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5020, 4) | (unique, 0x79a00, 4) | inferred |
| 14 | 0x7bd2d0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3f35c28f, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3f35c28f, 4) | inferred |
| 15 | 0x7bd2d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 16 | 0x7bd2e0 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x1000012b, 8), (unique, 0x23700, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x1000012b, 8), (unique, 0x23700, 8), ... | inferred |
| 17 | 0x7bd2e0 | (register, 0x4038, 8) = indirect((register, 0x4038, 8), (const, 0x96, 4)) | (register, 0x4038, 8) | (register, 0x4038, 8), (const, 0x96, 4) | inferred |
| 18 | 0x7bd2e0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x96, 4) | inferred |
| 19 | 0x7bd2e0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x96, 4) | inferred |
| 20 | 0x7bd2e0 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5020, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5020, 4), (const, 0x96, 4) | inferred |
| 21 | 0x7bd2e0 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5000, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4), (const, 0x96, 4) | inferred |
| 22 | 0x7bd2e0 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x40b8, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x40b8, 4), (const, 0x96, 4) | inferred |
| 23 | 0x7bd2e0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x96, 4) | inferred |
| 24 | 0x7bd2e0 | (register, 0x4030, 4) = indirect((register, 0x4030, 4), (const, 0x96, 4)) | (register, 0x4030, 4) | (register, 0x4030, 4), (const, 0x96, 4) | inferred |
| 25 | 0x7bd2e0 | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 26 | 0x7bd2e4 | if ((register, 0x4000, 1)) goto (ram, 0x7bd3b4, 1) |  | (ram, 0x7bd3b4, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x7bd2e8 | (register, 0x107, 1) = int_sless((unique, 0x79a00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 28 | 0x7bd2ec | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 29 | 0x7bd2ec | (unique, 0x34700, 4) = (unique, 0x79a00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 30 | 0x7bd2ec | (unique, 0x34700, 4) = phi((unique, 0x10000143, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000143, 4), (unique, 0x34700, 4) | inferred |
| 31 | 0x7bd2ec | (unique, 0x10000143, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000143, 4) | (unique, 0x79a00, 4) | inferred |
| 32 | 0x7bd2f4 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 33 | 0x7bd2f8 | (unique, 0x2200, 1) = int_sless((unique, 0x79a00, 4), (const, 0xffffffff, 4)) | (unique, 0x2200, 1) | (unique, 0x79a00, 4), (const, 0xffffffff, 4) | inferred |
| 34 | 0x7bd2f8 | if ((unique, 0x2200, 1)) goto (ram, 0x7bd304, 1) |  | (ram, 0x7bd304, 1), (unique, 0x2200, 1) | inferred |
| 35 | 0x7bd2fc | (unique, 0x10000121, 1) = copy((const, 0x0, 1)) | (unique, 0x10000121, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x7bd300 | branch((ram, 0x7bd320, 1)) |  | (ram, 0x7bd320, 1) | inferred |
| 37 | 0x7bd304 | (unique, 0x78c00, 4) = (unique, 0x26500, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x26500, 4), (const, 0x1, 4) | exact |
| 38 | 0x7bd308 | (unique, 0x85000, 8) = int_zext((unique, 0x26500, 4)) | (unique, 0x85000, 8) | (unique, 0x26500, 4) | inferred |
| 39 | 0x7bd308 | (unique, 0x85200, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x85200, 8) | (unique, 0x78c00, 4) | inferred |
| 40 | 0x7bd308 | (register, 0x4048, 8) = int_mult((unique, 0x85000, 8), (unique, 0x85200, 8)) | (register, 0x4048, 8) | (unique, 0x85000, 8), (unique, 0x85200, 8) | inferred |
| 41 | 0x7bd30c | (register, 0x4048, 8) = int_right((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 42 | 0x7bd310 | (unique, 0x7d00, 4) = int_mult((unique, 0x26500, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x26500, 4), (const, 0x2, 4) | inferred |
| 43 | 0x7bd310 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (unique, 0x7d00, 4) | exact |
| 44 | 0x7bd310 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 45 | 0x7bd314 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 46 | 0x7bd31c | (unique, 0x5a00, 1) = int_sless((const, 0x7ff, 4), (unique, 0x1000014f, 4)) | (unique, 0x5a00, 1) | (const, 0x7ff, 4), (unique, 0x1000014f, 4) | inferred |
| 47 | 0x7bd31c | (unique, 0x1000014f, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000014f, 4) | (unique, 0x22f00, 4) | inferred |
| 48 | 0x7bd320 | (unique, 0x1000011f, 1) = phi((unique, 0x10000121, 1), (unique, 0x5a00, 1)) | (unique, 0x1000011f, 1) | (unique, 0x10000121, 1), (unique, 0x5a00, 1) | inferred |
| 49 | 0x7bd324 | (unique, 0x55e00, 4) = int_mult((unique, 0x26500, 4), (unique, 0x26500, 4)) | (unique, 0x55e00, 4) | (unique, 0x26500, 4), (unique, 0x26500, 4) | inferred |
| 50 | 0x7bd328 | (unique, 0x100000b9, 4) = int_mult((unique, 0x55e00, 4), (const, 0x3, 4)) | (unique, 0x100000b9, 4) | (unique, 0x55e00, 4), (const, 0x3, 4) | inferred |
| 51 | 0x7bd330 | (unique, 0x1d00, 1) = int_less((const, 0xfff, 4), (unique, 0x100000b9, 4)) | (unique, 0x1d00, 1) | (const, 0xfff, 4), (unique, 0x100000b9, 4) | inferred |
| 52 | 0x7bd330 | if ((unique, 0x1d00, 1)) goto (ram, 0x7bd374, 1) |  | (ram, 0x7bd374, 1), (unique, 0x1d00, 1) | inferred |
| 53 | 0x7bd334 | if ((unique, 0x1000011f, 1)) goto (ram, 0x7bd374, 1) |  | (ram, 0x7bd374, 1), (unique, 0x1000011f, 1) | inferred |
| 54 | 0x7bd36c | (ram, 0x7bd704, 8)((register, 0x4000, 4), (register, 0x4008, 4), (VARIABLE, 0x0, 16), (register, 0x4020, 4), (register, 0x4028, 4), (VARIABLE, 0x10, 16), (stack, 0x0, 4), (stack, 0x8, 4), (stack, 0x10, 16), (const, 0x0, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff70, 4), (unique, 0x26500, 4)) |  | (ram, 0x7bd704, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 55 | 0x7bd36c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xf5, 4) | inferred |
| 56 | 0x7bd36c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xf5, 4) | inferred |
| 57 | 0x7bd36c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf5, 4) | inferred |
| 58 | 0x7bd370 | branch((ram, 0x7bd3b4, 1)) |  | (ram, 0x7bd3b4, 1) | inferred |
| 59 | 0x7bd374 | (unique, 0x22f00, 4) = (unique, 0x79a00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x79a00, 4), (const, 0x3, 4) | exact |
| 60 | 0x7bd378 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x79a00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x79a00, 4) | inferred |
| 61 | 0x7bd37c | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 62 | 0x7bd37c | (unique, 0x3b200, 4) = phi((unique, 0x10000147, 4), (unique, 0x1000014b, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000147, 4), (unique, 0x1000014b, 4) | inferred |
| 63 | 0x7bd37c | (unique, 0x10000147, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000147, 4) | (unique, 0x22f00, 4) | inferred |
| 64 | 0x7bd37c | (unique, 0x1000014b, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000014b, 4) | (unique, 0x79a00, 4) | inferred |
| 65 | 0x7bd380 | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 66 | 0x7bd384 | (unique, 0x7d00, 4) = int_mult((unique, 0x26500, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x26500, 4), (const, 0x2, 4) | inferred |
| 67 | 0x7bd384 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x7d00, 4) | exact |
| 68 | 0x7bd3a0 | (stack, 0xffffffffffffff60, 4) = subpiece((stack, 0x10, 16), (const, 0x0, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0x10, 16), (const, 0x0, 4) | inferred |
| 69 | 0x7bd3a0 | (stack, 0xffffffffffffff64, 4) = subpiece((stack, 0x10, 16), (const, 0x4, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0x10, 16), (const, 0x4, 4) | inferred |
| 70 | 0x7bd3b0 | (ram, 0x7bd3d4, 8)((unique, 0x23d00, 4), (register, 0x4000, 4), (register, 0x4008, 4), (VARIABLE, 0x0, 16), (register, 0x4020, 4), (unique, 0x1000016b, 4), (unique, 0x1000016f, 16), (unique, 0x1000017f, 4), (stack, 0x0, 4), (unique, 0x100000e1, 16)) |  | (ram, 0x7bd3d4, 8), (unique, 0x23d00, 4), (register, 0x4000, 4), (r... | inferred |
| 71 | 0x7bd3b0 | (VARIABLE, 0x20, 16) = piece((stack, 0x0, 8), (register, 0x4038, 8)) | (VARIABLE, 0x20, 16) | (stack, 0x0, 8), (register, 0x4038, 8) | inferred |
| 72 | 0x7bd3b0 | (stack, 0xffffffffffffff48, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (stack, 0xffffffffffffff48, 4) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 73 | 0x7bd3b0 | (unique, 0x100000e1, 8) = piece((unique, 0x100000e5, 4), (unique, 0x100000e1, 4)) | (unique, 0x100000e1, 8) | (unique, 0x100000e5, 4), (unique, 0x100000e1, 4) | inferred |
| 74 | 0x7bd3b0 | (unique, 0x100000e1, 12) = piece((unique, 0x100000e9, 4), (unique, 0x100000e1, 8)) | (unique, 0x100000e1, 12) | (unique, 0x100000e9, 4), (unique, 0x100000e1, 8) | inferred |
| 75 | 0x7bd3b0 | (unique, 0x100000e1, 16) = piece((unique, 0x100000ed, 4), (unique, 0x100000e1, 12)) | (unique, 0x100000e1, 16) | (unique, 0x100000ed, 4), (unique, 0x100000e1, 12) | inferred |
| 76 | 0x7bd3b0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x15c, 4) | inferred |
| 77 | 0x7bd3b0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x15c, 4) | inferred |
| 78 | 0x7bd3b0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15c, 4) | inferred |
| 79 | 0x7bd3b0 | (unique, 0x100000ed, 4) = copy((stack, 0xffffffffffffff64, 4)) | (unique, 0x100000ed, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 80 | 0x7bd3b0 | (unique, 0x100000e9, 4) = copy((stack, 0xffffffffffffff60, 4)) | (unique, 0x100000e9, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 81 | 0x7bd3b0 | (unique, 0x100000e5, 4) = copy((unique, 0x10000153, 4)) | (unique, 0x100000e5, 4) | (unique, 0x10000153, 4) | inferred |
| 82 | 0x7bd3b0 | (unique, 0x100000e1, 4) = copy((unique, 0x10000157, 4)) | (unique, 0x100000e1, 4) | (unique, 0x10000157, 4) | inferred |
| 83 | 0x7bd3b0 | (register, 0x4038, 4) = subpiece((register, 0x4038, 8), (const, 0x0, 4)) | (register, 0x4038, 4) | (register, 0x4038, 8), (const, 0x0, 4) | inferred |
| 84 | 0x7bd3b0 | (register, 0x403c, 4) = subpiece((unique, 0x1000013b, 8), (const, 0x0, 4)) | (register, 0x403c, 4) | (unique, 0x1000013b, 8), (const, 0x0, 4) | inferred |
| 85 | 0x7bd3b0 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 86 | 0x7bd3b0 | (register, 0x4038, 4) = copy((unique, 0x10000163, 4)) | (register, 0x4038, 4) | (unique, 0x10000163, 4) | inferred |
| 87 | 0x7bd3b0 | (register, 0x403c, 4) = copy((unique, 0x10000167, 4)) | (register, 0x403c, 4) | (unique, 0x10000167, 4) | inferred |
| 88 | 0x7bd3b0 | (unique, 0x1000013b, 8) = int_right((unique, 0x1000015b, 8), (const, 0x20, 4)) | (unique, 0x1000013b, 8) | (unique, 0x1000015b, 8), (const, 0x20, 4) | inferred |
| 89 | 0x7bd3b0 | (unique, 0x10000153, 4) = cast((stack, 0xffffffffffffff5c, 4)) | (unique, 0x10000153, 4) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 90 | 0x7bd3b0 | (unique, 0x10000157, 4) = cast((stack, 0x8, 4)) | (unique, 0x10000157, 4) | (stack, 0x8, 4) | inferred |
| 91 | 0x7bd3b0 | (unique, 0x1000015b, 8) = cast((register, 0x4038, 8)) | (unique, 0x1000015b, 8) | (register, 0x4038, 8) | inferred |
| 92 | 0x7bd3b0 | (unique, 0x10000163, 4) = cast((register, 0x4038, 4)) | (unique, 0x10000163, 4) | (register, 0x4038, 4) | inferred |
| 93 | 0x7bd3b0 | (unique, 0x10000167, 4) = cast((register, 0x403c, 4)) | (unique, 0x10000167, 4) | (register, 0x403c, 4) | inferred |
| 94 | 0x7bd3b0 | (unique, 0x1000016b, 4) = cast((register, 0x4030, 4)) | (unique, 0x1000016b, 4) | (register, 0x4030, 4) | inferred |
| 95 | 0x7bd3b0 | (unique, 0x1000016f, 16) = cast((VARIABLE, 0x20, 16)) | (unique, 0x1000016f, 16) | (VARIABLE, 0x20, 16) | inferred |
| 96 | 0x7bd3b0 | (unique, 0x1000017f, 4) = cast((stack, 0xffffffffffffff48, 4)) | (unique, 0x1000017f, 4) | (stack, 0xffffffffffffff48, 4) | inferred |
| 97 | 0x7bd3d0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | X3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 8 | Y3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 16 | P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7bd248\n0x7bd2e4"]
    BB1["Block 1\n0x7bd2e8\n0x7bd2ec"]
    BB2["Block 2\n0x7bd2ec\n0x7bd2ec"]
    BB3["Block 3\n0x7bd2ec\n0x7bd2f8"]
    BB4["Block 4\n0x7bd304\n0x7bd31c"]
    BB5["Block 5\n0x7bd2fc\n0x7bd300"]
    BB6["Block 6\n0x7bd320\n0x7bd330"]
    BB7["Block 7\n0x7bd334\n0x7bd334"]
    BB8["Block 8\n0x7bd374\n0x7bd37c"]
    BB9["Block 9\n0x7bd37c\n0x7bd37c"]
    BB10["Block 10\n0x7bd37c\n0x7bd3b0"]
    BB11["Block 11\n0x7bd338\n0x7bd370"]
    BB12["Block 12\n0x7bd3b4\n0x7bd3d0"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bd248 | 0x7bd2e4 | 0 | 2 |
| 1 | 0x7bd2e8 | 0x7bd2ec | 1 | 2 |
| 2 | 0x7bd2ec | 0x7bd2ec | 1 | 1 |
| 3 | 0x7bd2ec | 0x7bd2f8 | 2 | 2 |
| 4 | 0x7bd304 | 0x7bd31c | 1 | 1 |
| 5 | 0x7bd2fc | 0x7bd300 | 1 | 1 |
| 6 | 0x7bd320 | 0x7bd330 | 2 | 2 |
| 7 | 0x7bd334 | 0x7bd334 | 1 | 2 |
| 8 | 0x7bd374 | 0x7bd37c | 2 | 2 |
| 9 | 0x7bd37c | 0x7bd37c | 1 | 1 |
| 10 | 0x7bd37c | 0x7bd3b0 | 2 | 1 |
| 11 | 0x7bd338 | 0x7bd370 | 1 | 1 |
| 12 | 0x7bd3b4 | 0x7bd3d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x7bd248\n0x7bd2e7"]
    BB1["Block 1\n0x7bd2e8\n0x7bd2fb"]
    BB2["Block 2\n0x7bd2fc\n0x7bd303"]
    BB3["Block 3\n0x7bd304\n0x7bd31f"]
    BB4["Block 4\n0x7bd320\n0x7bd333"]
    BB5["Block 5\n0x7bd334\n0x7bd337"]
    BB6["Block 6\n0x7bd338\n0x7bd373"]
    BB7["Block 7\n0x7bd374\n0x7bd3b3"]
    BB8["Block 8\n0x7bd3b4\n0x7bd3d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bd248 | 0x7bd2e7 | 40 |
| 1 | 0x7bd2e8 | 0x7bd2fb | 5 |
| 2 | 0x7bd2fc | 0x7bd303 | 2 |
| 3 | 0x7bd304 | 0x7bd31f | 7 |
| 4 | 0x7bd320 | 0x7bd333 | 5 |
| 5 | 0x7bd334 | 0x7bd337 | 1 |
| 6 | 0x7bd338 | 0x7bd373 | 15 |
| 7 | 0x7bd374 | 0x7bd3b3 | 16 |
| 8 | 0x7bd3b4 | 0x7bd3d3 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Y1 | typedef Int32 sdword |
| parameter | X1 | typedef Int32 sdword |
| parameter | X2 | typedef Int32 sdword |
| parameter | P1 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P2 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y2 | typedef Int32 sdword |
| parameter | Y3 | typedef Int32 sdword |
| parameter | X3 | typedef Int32 sdword |
| parameter | P3 | /DWARF/WaterLevel.h/CRenPar pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x7bd704, 8) |
| call_arg | callee: (ram, 0x7bd3d4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderHighDetailWaterTriangle["RenderHighDetailWaterTriangle"]
    RenderWaterTriangle_caller["RenderWaterTriangle"]
    RenderWaterTriangle_caller --> RenderHighDetailWaterTriangle
    IsSphereVisible_callee["IsSphereVisible"]
    RenderHighDetailWaterTriangle -->|"call"| IsSphereVisible_callee
    RenderHighDetailWaterTriangle_OneLayer_callee["RenderHighDetailWaterTriangle_OneLayer"]
    RenderHighDetailWaterTriangle -->|"call"| RenderHighDetailWaterTriangle_OneLayer_callee
    SplitWaterTriangleAlongXLine_callee["SplitWaterTriangleAlongXLine"]
    RenderHighDetailWaterTriangle -->|"call"| SplitWaterTriangleAlongXLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWaterTriangle` | `CWaterLevel` | `0x7bc6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x7bd2e0` | No | Yes | IsSphereVisible |
| `RenderHighDetailWaterTriangle_OneLayer` | `CWaterLevel` | `0x7bd704` | `0x7bd36c` | No | No |  |
| `SplitWaterTriangleAlongXLine` | `CWaterLevel` | `0x7bd3d4` | `0x7bd3b0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e68` | — | — | INDIRECTION | No | Yes |
| `0x9084e0` | — | — | DATA | No | Yes |
| `0x7bc8bc` | CWaterLevel::RenderWaterTriangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

