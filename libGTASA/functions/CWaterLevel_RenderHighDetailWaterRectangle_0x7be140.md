# Function: `RenderHighDetailWaterRectangle`

> **Qualified Name:** `CWaterLevel::RenderHighDetailWaterRectangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7be140` |
| **Signature** | `void RenderHighDetailWaterRectangle(Int32 MinX, Int32 MaxX, Int32 Y1, Int32 Y2, CRenPar P1, CRenPar P2, CRenPar P3, CRenPar P4)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 124 |
| **Body Range** | `0x7be140` .. `0x7be32f` |

## Function Metadata

**Comment:**

WaterLevel.cpp:3312
DWARF DIE: 11e8af3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7be140
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderHighDetailWaterRectangle(Int32 MinX, Int32 MaxX, Int32 Y1, Int32 Y2, CRenPar P1, CRenPar P2, CRenPar P3, CRenPar P4)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: SetUpWaterFog @ 0x7be600 | CWaterLevel
 * CALLEE: RenderHighDetailWaterRectangle_OneLayer @ 0x7be780 | CWaterLevel
 * CALLEE: SplitWaterRectangleAlongXLine @ 0x7be330 | CWaterLevel
 * CALLEE: SplitWaterRectangleAlongYLine @ 0x7be498 | CWaterLevel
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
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
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WaterLevel.cpp:3312
   DWARF DIE: 11e8af3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::RenderHighDetailWaterRectangle
               (Int32 MinX,Int32 MaxX,Int32 Y1,Int32 Y2,CRenPar P1,CRenPar P2,CRenPar P3,CRenPar P4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int maxY;
  CRenPar P3_00;
  CRenPar P3_01;
  CRenPar P4_00;
  CRenPar P4_01;
  bool bVar6;
  float fVar10;
  float fVar11;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar14;
  float fVar15;
  float fVar9;
  Int32 in_stack_ffffffffffffff48;
  Int32 in_stack_ffffffffffffff50;
  CVector local_70;
  undefined8 uVar12;
  undefined8 uVar13;
  
                    /* Unresolved local var: float dX@[???]
                       Unresolved local var: float dY@[???]
                       Unresolved local var: CVector CenterPos@[???]
                       Unresolved local var: float Radius@[???]
                       Unresolved local var: Int32 MaxY@[???]
                       Unresolved local var: Int32 MinY@[???]
                       Unresolved local var: Int32 XSizeInPolys@[???]
                       Unresolved local var: Int32 YSizeInPolys@[???]
                       Unresolved local var: Int32 VerticesNeeded@[???]
                       Unresolved local var: Int32 PolysNeeded@[???] */
  uVar7 = P2._8_8_;
  iVar4 = MaxX - MinX;
  local_70.super_RwV3d.x = (float)(MaxX + MinX) * 0.5;
  local_70.super_RwV3d.y = (float)(Y2 + Y1) * 0.5;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_70.super_RwV3d.z = P1.m_Z;
  fVar9 = (float)(Y1 - Y2) * 0.5;
  uVar8 = uVar7;
  bVar6 = CCamera::IsSphereVisible
                    (&TheCamera,&local_70,
                     SQRT(fVar9 * fVar9 + (float)iVar4 * 0.5 * (float)iVar4 * 0.5));
  if (bVar6) {
    iVar3 = Y1;
    maxY = Y2;
    if (Y2 <= Y1) {
      iVar3 = Y2;
      maxY = Y1;
    }
    iVar5 = maxY - iVar3;
    iVar1 = iVar4;
    if (iVar4 < 0) {
      iVar1 = iVar4 + 1;
    }
    iVar1 = iVar1 >> 1;
    iVar2 = iVar5;
    if (iVar5 < 0) {
      iVar2 = iVar5 + 1;
    }
    iVar2 = iVar2 >> 1;
    if ((iVar1 * iVar2 * 6 < 0x1000) && ((iVar2 + 1) * (iVar1 + 1) < 0x800)) {
      SetUpWaterFog(MinX,iVar3,MaxX,maxY);
      RenderHighDetailWaterRectangle_OneLayer
                (MinX,MaxX,Y1,Y2,P1,P2,P3,P4,0,in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
                 iVar1,iVar2);
    }
    else if (iVar2 < iVar1) {
      iVar3 = iVar4 + 3;
      if (-1 < iVar4) {
        iVar3 = iVar4;
      }
      P3_00._8_8_ = P3._0_8_;
      P3_00.m_Z = (float)(int)uVar7;
      P3_00.m_BigWaves = (float)(int)((ulong)uVar7 >> 0x20);
      P4_00.m_SmallWaves = P4.m_Z;
      P4_00._0_8_ = P3._8_8_;
      P4_00._12_4_ = P4.m_BigWaves;
      fVar10 = (float)(int)uVar8;
      register0x0000403c = (float)(int)((ulong)uVar8 >> 0x20);
      SplitWaterRectangleAlongXLine
                (MinX + (iVar3 >> 2) * 2,MinX,MaxX,Y1,Y2,P1,(CRenPar)CONCAT88(P3._0_8_,uVar12),P3_00
                 ,P4_00);
    }
    else {
      iVar4 = iVar5 + 3;
      if (-1 < iVar5) {
        iVar4 = iVar5;
      }
      P3_01._8_8_ = P3._0_8_;
      P3_01.m_Z = (float)(int)uVar7;
      P3_01.m_BigWaves = (float)(int)((ulong)uVar7 >> 0x20);
      P4_01.m_SmallWaves = P4.m_Z;
      P4_01._0_8_ = P3._8_8_;
      P4_01._12_4_ = P4.m_BigWaves;
      fVar11 = (float)(int)uVar8;
      register0x0000403c = (float)(int)((ulong)uVar8 >> 0x20);
      SplitWaterRectangleAlongYLine
                (iVar3 + (iVar4 >> 2) * 2,MinX,MaxX,Y1,Y2,P1,(CRenPar)CONCAT88(P3._0_8_,uVar13),
                 P3_01,P4_01);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7be140` | **SUBPIECE** | `(register, 0x4038, 8)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7be140` | **SUBPIECE** | `(stack, 0x0, 8)` | `(stack, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7be140` | **SUBPIECE** | `(stack, 0x8, 8)` | `(stack, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7be170` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Integer addition |
| 4 | `0x7be174` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Integer addition |
| 5 | `0x7be17c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 6 | `0x7be180` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x23d00, 4)` | P-code operation |
| 7 | `0x7be188` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Integer subtraction |
| 8 | `0x7be18c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (register, 0x4018, 4)` | Integer subtraction |
| 9 | `0x7be190` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 10 | `0x7be194` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 11 | `0x7be198` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 12 | `0x7be19c` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(unique, 0x79a00, 4)` | P-code operation |
| 13 | `0x7be1a4` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x7be1ac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 15 | `0x7be1b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 16 | `0x7be1b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x7be1bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 18 | `0x7be1bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 19 | `0x7be1c0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 20 | `0x7be1c4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7be1d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x100001d8, 8), (register, 0x4008, 8), (...` | Direct function call |
| 22 | `0x7be1d4` | **INDIRECT** | `(register, 0x4038, 8)` | `(unique, 0x10000228, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7be1d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7be1d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x5020, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7be1d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5040, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7be1d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x40a0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7be1d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7be1d4` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7be1d4` | **COPY** | `(unique, 0x10000228, 8)` | `(register, 0x4038, 8)` | Direct copy/assignment of a value |
| 30 | `0x7be1d8` | **CBRANCH** | `` | `(ram, 0x7be310, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7be1e0` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Signed integer less-than-or-equal (<=) |
| 32 | `0x7be1e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7be1e0` | **COPY** | `(unique, 0x10000224, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 34 | `0x7be1e0` | **COPY** | `(unique, 0x10000234, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 35 | `0x7be1e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000224, 4), (unique, 0x10000220, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7be1e4` | **MULTIEQUAL** | `(unique, 0x1000012e, 4)` | `(unique, 0x10000234, 4), (unique, 0x10000230, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x7be1e4` | **COPY** | `(unique, 0x10000220, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 38 | `0x7be1e4` | **COPY** | `(unique, 0x10000230, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 39 | `0x7be1e8` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 40 | `0x7be1ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x1000012e, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 41 | `0x7be1f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7be1f0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x7be1f0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x1000020c, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7be1f0` | **COPY** | `(unique, 0x1000020c, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 45 | `0x7be1f4` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 46 | `0x7be1f8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 47 | `0x7be1fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7be1fc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Integer addition |
| 49 | `0x7be1fc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10000208, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7be1fc` | **COPY** | `(unique, 0x10000208, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 51 | `0x7be204` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 52 | `0x7be214` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x26500, 4), (unique, 0x26500, 4)` | Integer multiplication |
| 53 | `0x7be21c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x55e00, 4), (const, 0x6, 4)` | Integer multiplication |
| 54 | `0x7be224` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4fd00, 4), (const, 0x1000, 4)` | Signed integer less-than (<) |
| 55 | `0x7be224` | **CBRANCH** | `` | `(ram, 0x7be28c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 56 | `0x7be228` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x26500, 4), (const, 0x1, 4)` | Integer addition |
| 57 | `0x7be22c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x26500, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x7be230` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x22f00, 4), (unique, 0x22f00, 4)` | Integer multiplication |
| 59 | `0x7be238` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x55e00, 4), (const, 0x800, 4)` | Signed integer less-than (<) |
| 60 | `0x7be238` | **CBRANCH** | `` | `(ram, 0x7be28c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7be250` | **CALL** | `` | `(ram, 0x7be600, 8), (register, 0x4000, 4), (unique, 0x3b200, 4), (reg...` | Direct function call |
| 62 | `0x7be250` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7be250` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7be250` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7be250` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7be250` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7be284` | **CALL** | `` | `(ram, 0x7be780, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 68 | `0x7be284` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7be284` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7be284` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7be288` | **BRANCH** | `` | `(ram, 0x7be310, 1)` | Unconditional jump to target address |
| 72 | `0x7be298` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x26500, 4), (unique, 0x26500, 4)` | Signed integer less-than (<) |
| 73 | `0x7be298` | **CBRANCH** | `` | `(ram, 0x7be2d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7be298` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x7be298` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0x10, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x7be29c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x3, 4)` | Integer addition |
| 77 | `0x7be2a0` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 78 | `0x7be2a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7be2a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000218, 4), (unique, 0x1000021c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7be2a4` | **COPY** | `(unique, 0x10000218, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 81 | `0x7be2a4` | **COPY** | `(unique, 0x1000021c, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 82 | `0x7be2a8` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 83 | `0x7be2ac` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x26500, 4), (const, 0x2, 4)` | Integer multiplication |
| 84 | `0x7be2ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Integer addition |
| 85 | `0x7be2d0` | **CALL** | `` | `(ram, 0x7be330, 8), (unique, 0x23d00, 4), (register, 0x4000, 4), (reg...` | Direct function call |
| 86 | `0x7be2d0` | **PIECE** | `(VARIABLE, 0x20, 16)` | `(stack, 0x0, 8), (register, 0x4038, 8)` | Concatenate two values into a larger one |
| 87 | `0x7be2d0` | **PIECE** | `(unique, 0x10000142, 16)` | `(unique, 0x1000014a, 8), (unique, 0x10000142, 8)` | Concatenate two values into a larger one |
| 88 | `0x7be2d0` | **PIECE** | `(unique, 0x10000172, 12)` | `(unique, 0x1000017a, 4), (unique, 0x10000172, 8)` | Concatenate two values into a larger one |
| 89 | `0x7be2d0` | **PIECE** | `(unique, 0x10000172, 16)` | `(unique, 0x1000017e, 4), (unique, 0x10000172, 12)` | Concatenate two values into a larger one |
| 90 | `0x7be2d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7be2d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7be2d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7be2d0` | **COPY** | `(stack, 0x0, 8)` | `(stack, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x7be2d0` | **COPY** | `(unique, 0x1000014a, 8)` | `(stack, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x7be2d0` | **COPY** | `(unique, 0x1000017e, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 96 | `0x7be2d0` | **COPY** | `(unique, 0x1000017a, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 97 | `0x7be2d0` | **COPY** | `(unique, 0x10000172, 8)` | `(stack, 0x8, 8)` | Direct copy/assignment of a value |
| 98 | `0x7be2d0` | **SUBPIECE** | `(register, 0x4038, 4)` | `(register, 0x4038, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x7be2d0` | **SUBPIECE** | `(register, 0x403c, 4)` | `(unique, 0x100001e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x7be2d0` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 101 | `0x7be2d0` | **COPY** | `(register, 0x4038, 4)` | `(unique, 0x10000280, 4)` | Direct copy/assignment of a value |
| 102 | `0x7be2d0` | **COPY** | `(register, 0x403c, 4)` | `(unique, 0x10000284, 4)` | Direct copy/assignment of a value |
| 103 | `0x7be2d0` | **SUBPIECE** | `(register, 0x4038, 4)` | `(register, 0x4038, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 104 | `0x7be2d0` | **SUBPIECE** | `(register, 0x403c, 4)` | `(unique, 0x100001f0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x7be2d0` | **PIECE** | `(unique, 0x10000142, 8)` | `(unique, 0x10000146, 4), (unique, 0x10000142, 4)` | Concatenate two values into a larger one |
| 106 | `0x7be2d0` | **COPY** | `(unique, 0x10000142, 4)` | `(unique, 0x10000270, 4)` | Direct copy/assignment of a value |
| 107 | `0x7be2d0` | **COPY** | `(unique, 0x10000146, 4)` | `(unique, 0x10000274, 4)` | Direct copy/assignment of a value |
| 108 | `0x7be2d0` | **INT_RIGHT** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000278, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x7be2d0` | **INT_RIGHT** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000268, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x7be2d0` | **CAST** | `(unique, 0x10000268, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 111 | `0x7be2d0` | **CAST** | `(unique, 0x10000270, 4)` | `(register, 0x4038, 4)` | Type cast without changing bit representation |
| 112 | `0x7be2d0` | **CAST** | `(unique, 0x10000274, 4)` | `(register, 0x403c, 4)` | Type cast without changing bit representation |
| 113 | `0x7be2d0` | **CAST** | `(unique, 0x10000278, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 114 | `0x7be2d0` | **CAST** | `(unique, 0x10000280, 4)` | `(register, 0x4038, 4)` | Type cast without changing bit representation |
| 115 | `0x7be2d0` | **CAST** | `(unique, 0x10000284, 4)` | `(register, 0x403c, 4)` | Type cast without changing bit representation |
| 116 | `0x7be2d0` | **CAST** | `(unique, 0x10000288, 16)` | `(VARIABLE, 0x20, 16)` | Type cast without changing bit representation |
| 117 | `0x7be2d4` | **BRANCH** | `` | `(ram, 0x7be310, 1)` | Unconditional jump to target address |
| 118 | `0x7be2d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x79a00, 4), (const, 0x3, 4)` | Integer addition |
| 119 | `0x7be2dc` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 120 | `0x7be2e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7be2e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000210, 4), (unique, 0x10000214, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7be2e0` | **COPY** | `(unique, 0x10000210, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 123 | `0x7be2e0` | **COPY** | `(unique, 0x10000214, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 124 | `0x7be2e4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 125 | `0x7be2e8` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(unique, 0x26500, 4), (const, 0x2, 4)` | Integer multiplication |
| 126 | `0x7be2e8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x7d00, 4)` | Integer addition |
| 127 | `0x7be30c` | **CALL** | `` | `(ram, 0x7be498, 8), (unique, 0x23d00, 4), (register, 0x4000, 4), (reg...` | Direct function call |
| 128 | `0x7be30c` | **PIECE** | `(VARIABLE, 0x20, 16)` | `(stack, 0x0, 8), (register, 0x4038, 8)` | Concatenate two values into a larger one |
| 129 | `0x7be30c` | **PIECE** | `(unique, 0x10000152, 16)` | `(unique, 0x1000015a, 8), (unique, 0x10000152, 8)` | Concatenate two values into a larger one |
| 130 | `0x7be30c` | **PIECE** | `(unique, 0x1000018e, 12)` | `(unique, 0x10000196, 4), (unique, 0x1000018e, 8)` | Concatenate two values into a larger one |
| 131 | `0x7be30c` | **PIECE** | `(unique, 0x1000018e, 16)` | `(unique, 0x1000019a, 4), (unique, 0x1000018e, 12)` | Concatenate two values into a larger one |
| 132 | `0x7be30c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7be30c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7be30c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7be30c` | **COPY** | `(stack, 0x0, 8)` | `(stack, 0x0, 8)` | Direct copy/assignment of a value |
| 136 | `0x7be30c` | **COPY** | `(unique, 0x1000015a, 8)` | `(stack, 0x0, 8)` | Direct copy/assignment of a value |
| 137 | `0x7be30c` | **COPY** | `(unique, 0x1000019a, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 138 | `0x7be30c` | **COPY** | `(unique, 0x10000196, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 139 | `0x7be30c` | **COPY** | `(unique, 0x1000018e, 8)` | `(stack, 0x8, 8)` | Direct copy/assignment of a value |
| 140 | `0x7be30c` | **SUBPIECE** | `(register, 0x4038, 4)` | `(register, 0x4038, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x7be30c` | **SUBPIECE** | `(register, 0x403c, 4)` | `(unique, 0x100001f8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x7be30c` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 143 | `0x7be30c` | **COPY** | `(register, 0x4038, 4)` | `(unique, 0x10000250, 4)` | Direct copy/assignment of a value |
| 144 | `0x7be30c` | **COPY** | `(register, 0x403c, 4)` | `(unique, 0x10000254, 4)` | Direct copy/assignment of a value |
| 145 | `0x7be30c` | **SUBPIECE** | `(register, 0x4038, 4)` | `(register, 0x4038, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x7be30c` | **SUBPIECE** | `(register, 0x403c, 4)` | `(unique, 0x10000200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 147 | `0x7be30c` | **PIECE** | `(unique, 0x10000152, 8)` | `(unique, 0x10000156, 4), (unique, 0x10000152, 4)` | Concatenate two values into a larger one |
| 148 | `0x7be30c` | **COPY** | `(unique, 0x10000152, 4)` | `(unique, 0x10000240, 4)` | Direct copy/assignment of a value |
| 149 | `0x7be30c` | **COPY** | `(unique, 0x10000156, 4)` | `(unique, 0x10000244, 4)` | Direct copy/assignment of a value |
| 150 | `0x7be30c` | **INT_RIGHT** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000248, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 151 | `0x7be30c` | **INT_RIGHT** | `(unique, 0x10000200, 8)` | `(unique, 0x10000238, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 152 | `0x7be30c` | **CAST** | `(unique, 0x10000238, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 153 | `0x7be30c` | **CAST** | `(unique, 0x10000240, 4)` | `(register, 0x4038, 4)` | Type cast without changing bit representation |
| 154 | `0x7be30c` | **CAST** | `(unique, 0x10000244, 4)` | `(register, 0x403c, 4)` | Type cast without changing bit representation |
| 155 | `0x7be30c` | **CAST** | `(unique, 0x10000248, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 156 | `0x7be30c` | **CAST** | `(unique, 0x10000250, 4)` | `(register, 0x4038, 4)` | Type cast without changing bit representation |
| 157 | `0x7be30c` | **CAST** | `(unique, 0x10000254, 4)` | `(register, 0x403c, 4)` | Type cast without changing bit representation |
| 158 | `0x7be30c` | **CAST** | `(unique, 0x10000258, 16)` | `(VARIABLE, 0x20, 16)` | Type cast without changing bit representation |
| 159 | `0x7be32c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT2FLOAT | P-code operation |
| INT_SUB | Integer subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_70 | (register, 0x40a0, 4) | ? | — | 818 | 1252 | 434 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 1252 | 1255 | 3 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 1255 | 1256 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 1256 | 1256 | 0 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 1254 | 1254 | 0 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 1253 | 1253 | 0 |
| MinX | (register, 0x4000, 4) | ? | — | 51 | 502 | 451 |
| Y1 | (register, 0x4010, 4) | ? | — | 58 | 1391 | 1333 |
| MaxX | (register, 0x4008, 4) | ? | — | 51 | 502 | 451 |
| P1 | (VARIABLE, 0x0, 16) | ? | — | 321 | 818 | 497 |
| Y2 | (register, 0x4018, 4) | ? | — | 58 | 1392 | 1334 |
| P3 | (stack, 0x0, 16) | ? | — | 321 | 1115 | 794 |
| P2 | (VARIABLE, 0x10, 16) | ? | — | 321 | 534 | 213 |
| in_stack_ffffffffffffff50 | (stack, 0xffffffffffffff50, 4) | ? | — | 321 | 1200 | 879 |
| in_stack_ffffffffffffff50 | (stack, 0xffffffffffffff50, 4) | ? | — | 1197 | 1200 | 3 |
| in_stack_ffffffffffffff50 | (stack, 0xffffffffffffff50, 4) | ? | — | 1197 | 1197 | 0 |
| P4 | (stack, 0x10, 16) | ? | — | 321 | 1339 | 1018 |
| P4_00 | (unique, 0x10000172, 16) | ? | — | 444 | 1147 | 703 |
| P3_01 | (unique, 0x10000152, 16) | ? | — | 502 | 1144 | 642 |
| P3_00 | (unique, 0x10000142, 16) | ? | — | 444 | 1143 | 699 |
| maxY | (unique, 0x1000012e, 4) | ? | — | 174 | 1109 | 935 |
| maxY | (unique, 0x10000230, 4) | ? | — | 1109 | 1391 | 282 |
| maxY | (unique, 0x10000234, 4) | ? | — | 1109 | 1392 | 283 |
| fVar11 | (register, 0x4038, 4) | ? | — | 1372 | 1373 | 1 |
| fVar10 | (register, 0x4038, 4) | ? | — | 1353 | 1354 | 1 |
| bVar6 | (register, 0x4000, 1) | ? | — | 139 | 144 | 5 |
| P4_01 | (unique, 0x1000018e, 16) | ? | — | 502 | 1149 | 647 |
| uVar13 | (register, 0x4038, 8) | ? | — | 544 | 1372 | 828 |
| uVar12 | (register, 0x4038, 8) | ? | — | 545 | 1353 | 808 |
| uVar8 | (unique, 0x10000228, 8) | ? | — | 737 | 1390 | 653 |
| uVar8 | (register, 0x4038, 8) | ? | — | 737 | 1403 | 666 |
| uVar7 | (register, 0x4038, 8) | ? | — | 534 | 1400 | 866 |
| in_stack_ffffffffffffff48 | (stack, 0xffffffffffffff48, 4) | ? | — | 321 | 1335 | 1014 |
| in_stack_ffffffffffffff48 | (stack, 0xffffffffffffff48, 4) | ? | — | 1335 | 1341 | 6 |
| in_stack_ffffffffffffff48 | (stack, 0xffffffffffffff48, 4) | ? | — | 1341 | 1341 | 0 |
| fVar9 | (register, 0x5000, 4) | ? | — | 115 | 122 | 7 |
| fVar15 | (register, 0x403c, 4) | ? | — | 1372 | 1374 | 2 |
| fVar14 | (register, 0x403c, 4) | ? | — | 1353 | 1355 | 2 |
| iVar1 | (unique, 0x26500, 4) | ? | — | 192 | 386 | 194 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 192 | 576 | 384 |
| iVar1 | (unique, 0x34700, 4) | ? | — | 180 | 576 | 396 |
| iVar1 | (unique, 0x1000020c, 4) | ? | — | 576 | 1383 | 807 |
| iVar5 | (unique, 0x79a00, 4) | ? | — | 174 | 1385 | 1211 |
| iVar4 | (unique, 0x3b200, 4) | ? | — | 468 | 583 | 115 |
| iVar4 | (unique, 0x79a00, 4) | ? | — | 78 | 1387 | 1309 |
| iVar4 | (unique, 0x10000210, 4) | ? | — | 583 | 1384 | 801 |
| iVar4 | (unique, 0x10000214, 4) | ? | — | 583 | 1385 | 802 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 174 | 586 | 412 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 410 | 585 | 175 |
| iVar3 | (unique, 0x10000218, 4) | ? | — | 585 | 1386 | 801 |
| iVar3 | (unique, 0x1000021c, 4) | ? | — | 585 | 1387 | 802 |
| iVar3 | (unique, 0x10000220, 4) | ? | — | 586 | 1388 | 802 |
| iVar3 | (unique, 0x10000224, 4) | ? | — | 586 | 1389 | 803 |
| iVar2 | (unique, 0x26500, 4) | ? | — | 206 | 386 | 180 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 206 | 574 | 368 |
| iVar2 | (unique, 0x34700, 4) | ? | — | 198 | 574 | 376 |
| iVar2 | (unique, 0x10000208, 4) | ? | — | 574 | 1382 | 808 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinX | typedef Int32 sdword | 1 |
| Y1 | typedef Int32 sdword | 1 |
| MaxX | typedef Int32 sdword | 1 |
| P1 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y2 | typedef Int32 sdword | 1 |
| P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P2 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P4 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| maxY | (unique, 0x1000012e, 4) | 0x7be1e4 | INT_SUB@0x7be1ec, CALL@0x7be250 |
| iVar1 | (unique, 0x34700, 4) | 0x7be1f0 | INT_SRIGHT@0x7be1f8 |
| iVar4 | (unique, 0x3b200, 4) | 0x7be2e0 | INT_SRIGHT@0x7be2e4 |
| iVar3 | (unique, 0x3b200, 4) | 0x7be1e4 | INT_SUB@0x7be1ec, INT_ADD@0x7be2e8, CALL@0x7be250 |
| iVar3 | (unique, 0x3b200, 4) | 0x7be2a4 | INT_SRIGHT@0x7be2a8 |
| iVar2 | (unique, 0x34700, 4) | 0x7be1fc | INT_SRIGHT@0x7be204 |

### SSA Def-Use Graph

Nodes: 57 | Edges: 164

## Decompiler AST

Nodes: 339 | Edges: 338

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7be140 | — |
| block_1 | BlockNode | B1 | 0x7be1dc | — |
| block_2 | BlockNode | B2 | 0x7be1e0 | — |
| block_3 | BlockNode | B3 | 0x7be1e4 | — |
| block_4 | BlockNode | B4 | 0x7be1f0 | — |
| block_5 | BlockNode | B5 | 0x7be1f0 | — |
| block_6 | BlockNode | B6 | 0x7be1fc | — |
| block_7 | BlockNode | B7 | 0x7be1fc | — |
| block_8 | BlockNode | B8 | 0x7be228 | — |
| block_9 | BlockNode | B9 | 0x7be28c | — |
| block_10 | BlockNode | B10 | 0x7be2d8 | — |
| block_11 | BlockNode | B11 | 0x7be2e0 | — |
| block_12 | BlockNode | B12 | 0x7be2e0 | — |
| block_13 | BlockNode | B13 | 0x7be29c | — |
| block_14 | BlockNode | B14 | 0x7be2a4 | — |
| block_15 | BlockNode | B15 | 0x7be2a4 | — |
| block_16 | BlockNode | B16 | 0x7be23c | — |
| block_17 | BlockNode | B17 | 0x7be310 | — |
| stmt_0 | StmtNode | assignment | 0x7be140 | 0 |
| expr_1 | ExprNode | (register, 0x4038, 8) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7be140 | 1 |
| expr_3 | ExprNode | (stack, 0x0, 8) (stack, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7be140 | 2 |
| expr_5 | ExprNode | (stack, 0x8, 8) (stack, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7be170 | 3 |
| expr_7 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7be174 | 4 |
| expr_9 | ExprNode | (unique, 0x23d00, 4) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7be17c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (unique, 0x23d00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7be180 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (unique, 0x23d00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7be188 | 7 |
| expr_15 | ExprNode | (unique, 0x79a00, 4) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7be18c | 8 |
| expr_17 | ExprNode | (unique, 0x79a00, 4) (register, 0x4010, 4), (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7be190 | 9 |
| expr_19 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7be194 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7be198 | 11 |
| expr_23 | ExprNode | (register, 0x5060, 4) (unique, 0x79a00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7be19c | 12 |
| expr_25 | ExprNode | (register, 0x5080, 4) (unique, 0x79a00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7be1a4 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7be1ac | 14 |
| expr_29 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7be1b0 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x3f000000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7be1b8 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7be1bc | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7be1bc | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7be1c0 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7be1c4 | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_42 | StmtNode | call | 0x7be1d4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x100001d8, 8), (register,... | — | — |
| stmt_44 | StmtNode | assignment | 0x7be1d4 | 22 |
| expr_45 | ExprNode | (register, 0x4038, 8) (unique, 0x10000228, 8), (const, 0x8b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7be1d4 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x8b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7be1d4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff90, 4) (register, 0x5020, 4), (const, 0x8b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7be1d4 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5040, 4), (const, 0x8b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7be1d4 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x40a0, 4), (const, 0x8b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7be1d4 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x8b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7be1d4 | 28 |
| expr_57 | ExprNode | (unique, 0x100001d8, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7be1d4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000228, 8) (register, 0x4038, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x7be1d8 | 30 |
| expr_61 | ExprNode | None (ram, 0x7be310, 1), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7be1e0 | 31 |
| expr_63 | ExprNode | (unique, 0x3d00, 1) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x7be1e0 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7be1e0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000224, 4) (register, 0x4010, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7be1e0 | 34 |
| expr_69 | ExprNode | (unique, 0x10000234, 4) (register, 0x4018, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7be1e4 | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000224, 4), (unique, 0x10000220, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7be1e4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000012e, 4) (unique, 0x10000234, 4), (unique, 0x10000230, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7be1e4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000220, 4) (register, 0x4018, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7be1e4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000230, 4) (register, 0x4010, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7be1e8 | 39 |
| expr_79 | ExprNode | (register, 0x107, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7be1ec | 40 |
| expr_81 | ExprNode | (unique, 0x79a00, 4) (unique, 0x1000012e, 4), (unique, 0x3b200, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7be1f0 | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7be1f0 | 42 |
| expr_85 | ExprNode | (unique, 0x34700, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7be1f0 | 43 |
| expr_87 | ExprNode | (unique, 0x34700, 4) (unique, 0x1000020c, 4), (unique, 0x34700, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7be1f0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000020c, 4) (unique, 0x79a00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7be1f4 | 45 |
| expr_91 | ExprNode | (register, 0x107, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7be1f8 | 46 |
| expr_93 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x7be1fc | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7be1fc | 48 |
| expr_97 | ExprNode | (unique, 0x34700, 4) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7be1fc | 49 |
| expr_99 | ExprNode | (unique, 0x34700, 4) (unique, 0x10000208, 4), (unique, 0x34700, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7be1fc | 50 |
| expr_101 | ExprNode | (unique, 0x10000208, 4) (unique, 0x79a00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7be204 | 51 |
| expr_103 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7be214 | 52 |
| expr_105 | ExprNode | (unique, 0x55e00, 4) (unique, 0x26500, 4), (unique, 0x26500, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7be21c | 53 |
| expr_107 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x55e00, 4), (const, 0x6, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7be224 | 54 |
| expr_109 | ExprNode | (unique, 0x2800, 1) (unique, 0x4fd00, 4), (const, 0x1000, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x7be224 | 55 |
| expr_111 | ExprNode | None (ram, 0x7be28c, 1), (unique, 0x2800, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x7be228 | 56 |
| expr_113 | ExprNode | (unique, 0x22f00, 4) (unique, 0x26500, 4), (const, 0x1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7be22c | 57 |
| expr_115 | ExprNode | (unique, 0x22f00, 4) (unique, 0x26500, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7be230 | 58 |
| expr_117 | ExprNode | (unique, 0x55e00, 4) (unique, 0x22f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7be238 | 59 |
| expr_119 | ExprNode | (unique, 0x2200, 1) (unique, 0x55e00, 4), (const, 0x800, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x7be238 | 60 |
| expr_121 | ExprNode | None (ram, 0x7be28c, 1), (unique, 0x2200, 1) | — | — |
| stmt_122 | StmtNode | call | 0x7be250 | 61 |
| expr_123 | ExprNode | None (ram, 0x7be600, 8), (register, 0x4000, 4), (unique, 0x3b200, 4), (regist... | — | — |
| stmt_124 | StmtNode | assignment | 0x7be250 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x11b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7be250 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x11b, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7be250 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x11b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7be250 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x11b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7be250 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x11b, 4) | — | — |
| stmt_134 | StmtNode | call | 0x7be284 | 67 |
| expr_135 | ExprNode | None (ram, 0x7be780, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_136 | StmtNode | assignment | 0x7be284 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x141, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7be284 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x141, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7be284 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x141, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x7be288 | 71 |
| expr_143 | ExprNode | None (ram, 0x7be310, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7be298 | 72 |
| expr_145 | ExprNode | (unique, 0x2b00, 1) (unique, 0x26500, 4), (unique, 0x26500, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x7be298 | 73 |
| expr_147 | ExprNode | None (ram, 0x7be2d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7be298 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7be298 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0x10, 16), (const, 0x4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7be29c | 76 |
| expr_153 | ExprNode | (unique, 0x22f00, 4) (unique, 0x79a00, 4), (const, 0x3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7be2a0 | 77 |
| expr_155 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x79a00, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x7be2a4 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7be2a4 | 79 |
| expr_159 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000218, 4), (unique, 0x1000021c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7be2a4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000218, 4) (unique, 0x22f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7be2a4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000021c, 4) (unique, 0x79a00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7be2a8 | 82 |
| expr_165 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7be2ac | 83 |
| expr_167 | ExprNode | (unique, 0x7d00, 4) (unique, 0x26500, 4), (const, 0x2, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7be2ac | 84 |
| expr_169 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (unique, 0x7d00, 4) | — | — |
| stmt_170 | StmtNode | call | 0x7be2d0 | 85 |
| expr_171 | ExprNode | None (ram, 0x7be330, 8), (unique, 0x23d00, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_172 | StmtNode | assignment | 0x7be2d0 | 86 |
| expr_173 | ExprNode | (VARIABLE, 0x20, 16) (stack, 0x0, 8), (register, 0x4038, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7be2d0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000142, 16) (unique, 0x1000014a, 8), (unique, 0x10000142, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7be2d0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000172, 12) (unique, 0x1000017a, 4), (unique, 0x10000172, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7be2d0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000172, 16) (unique, 0x1000017e, 4), (unique, 0x10000172, 12) | — | — |
| stmt_180 | StmtNode | assignment | 0x7be2d0 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1bc, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7be2d0 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1bc, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7be2d0 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1bc, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7be2d0 | 93 |
| expr_187 | ExprNode | (stack, 0x0, 8) (stack, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7be2d0 | 94 |
| expr_189 | ExprNode | (unique, 0x1000014a, 8) (stack, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7be2d0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000017e, 4) (stack, 0xffffffffffffff44, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7be2d0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000017a, 4) (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7be2d0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000172, 8) (stack, 0x8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7be2d0 | 98 |
| expr_197 | ExprNode | (register, 0x4038, 4) (register, 0x4038, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7be2d0 | 99 |
| expr_199 | ExprNode | (register, 0x403c, 4) (unique, 0x100001e8, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7be2d0 | 100 |
| expr_201 | ExprNode | (register, 0x4038, 8) (register, 0x403c, 4), (register, 0x4038, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7be2d0 | 101 |
| expr_203 | ExprNode | (register, 0x4038, 4) (unique, 0x10000280, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7be2d0 | 102 |
| expr_205 | ExprNode | (register, 0x403c, 4) (unique, 0x10000284, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7be2d0 | 103 |
| expr_207 | ExprNode | (register, 0x4038, 4) (register, 0x4038, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7be2d0 | 104 |
| expr_209 | ExprNode | (register, 0x403c, 4) (unique, 0x100001f0, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7be2d0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000146, 4), (unique, 0x10000142, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7be2d0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000142, 4) (unique, 0x10000270, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7be2d0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000146, 4) (unique, 0x10000274, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7be2d0 | 108 |
| expr_217 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000278, 8), (const, 0x20, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7be2d0 | 109 |
| expr_219 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x10000268, 8), (const, 0x20, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7be2d0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000268, 8) (register, 0x4038, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7be2d0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000270, 4) (register, 0x4038, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7be2d0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000274, 4) (register, 0x403c, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7be2d0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000278, 8) (register, 0x4038, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7be2d0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000280, 4) (register, 0x4038, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7be2d0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000284, 4) (register, 0x403c, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7be2d0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000288, 16) (VARIABLE, 0x20, 16) | — | — |
| stmt_234 | StmtNode | branch | 0x7be2d4 | 117 |
| expr_235 | ExprNode | None (ram, 0x7be310, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7be2d8 | 118 |
| expr_237 | ExprNode | (unique, 0x22f00, 4) (unique, 0x79a00, 4), (const, 0x3, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7be2dc | 119 |
| expr_239 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x79a00, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x7be2e0 | 120 |
| expr_241 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7be2e0 | 121 |
| expr_243 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000210, 4), (unique, 0x10000214, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7be2e0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000210, 4) (unique, 0x22f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7be2e0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000214, 4) (unique, 0x79a00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7be2e4 | 124 |
| expr_249 | ExprNode | (unique, 0x26500, 4) (unique, 0x3b200, 4), (const, 0x2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7be2e8 | 125 |
| expr_251 | ExprNode | (unique, 0x7d00, 4) (unique, 0x26500, 4), (const, 0x2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7be2e8 | 126 |
| expr_253 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x7d00, 4) | — | — |
| stmt_254 | StmtNode | call | 0x7be30c | 127 |
| expr_255 | ExprNode | None (ram, 0x7be498, 8), (unique, 0x23d00, 4), (register, 0x4000, 4), (regist... | — | — |
| stmt_256 | StmtNode | assignment | 0x7be30c | 128 |
| expr_257 | ExprNode | (VARIABLE, 0x20, 16) (stack, 0x0, 8), (register, 0x4038, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7be30c | 129 |
| expr_259 | ExprNode | (unique, 0x10000152, 16) (unique, 0x1000015a, 8), (unique, 0x10000152, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7be30c | 130 |
| expr_261 | ExprNode | (unique, 0x1000018e, 12) (unique, 0x10000196, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7be30c | 131 |
| expr_263 | ExprNode | (unique, 0x1000018e, 16) (unique, 0x1000019a, 4), (unique, 0x1000018e, 12) | — | — |
| stmt_264 | StmtNode | assignment | 0x7be30c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1f6, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7be30c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1f6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7be30c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1f6, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7be30c | 135 |
| expr_271 | ExprNode | (stack, 0x0, 8) (stack, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7be30c | 136 |
| expr_273 | ExprNode | (unique, 0x1000015a, 8) (stack, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7be30c | 137 |
| expr_275 | ExprNode | (unique, 0x1000019a, 4) (stack, 0xffffffffffffff44, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7be30c | 138 |
| expr_277 | ExprNode | (unique, 0x10000196, 4) (stack, 0xffffffffffffff40, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7be30c | 139 |
| expr_279 | ExprNode | (unique, 0x1000018e, 8) (stack, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7be30c | 140 |
| expr_281 | ExprNode | (register, 0x4038, 4) (register, 0x4038, 8), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7be30c | 141 |
| expr_283 | ExprNode | (register, 0x403c, 4) (unique, 0x100001f8, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7be30c | 142 |
| expr_285 | ExprNode | (register, 0x4038, 8) (register, 0x403c, 4), (register, 0x4038, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7be30c | 143 |
| expr_287 | ExprNode | (register, 0x4038, 4) (unique, 0x10000250, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7be30c | 144 |
| expr_289 | ExprNode | (register, 0x403c, 4) (unique, 0x10000254, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7be30c | 145 |
| expr_291 | ExprNode | (register, 0x4038, 4) (register, 0x4038, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7be30c | 146 |
| expr_293 | ExprNode | (register, 0x403c, 4) (unique, 0x10000200, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7be30c | 147 |
| expr_295 | ExprNode | (unique, 0x10000152, 8) (unique, 0x10000156, 4), (unique, 0x10000152, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7be30c | 148 |
| expr_297 | ExprNode | (unique, 0x10000152, 4) (unique, 0x10000240, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7be30c | 149 |
| expr_299 | ExprNode | (unique, 0x10000156, 4) (unique, 0x10000244, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7be30c | 150 |
| expr_301 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000248, 8), (const, 0x20, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7be30c | 151 |
| expr_303 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000238, 8), (const, 0x20, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7be30c | 152 |
| expr_305 | ExprNode | (unique, 0x10000238, 8) (register, 0x4038, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7be30c | 153 |
| expr_307 | ExprNode | (unique, 0x10000240, 4) (register, 0x4038, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7be30c | 154 |
| expr_309 | ExprNode | (unique, 0x10000244, 4) (register, 0x403c, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7be30c | 155 |
| expr_311 | ExprNode | (unique, 0x10000248, 8) (register, 0x4038, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7be30c | 156 |
| expr_313 | ExprNode | (unique, 0x10000250, 4) (register, 0x4038, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7be30c | 157 |
| expr_315 | ExprNode | (unique, 0x10000254, 4) (register, 0x403c, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7be30c | 158 |
| expr_317 | ExprNode | (unique, 0x10000258, 16) (VARIABLE, 0x20, 16) | — | — |
| stmt_318 | StmtNode | return | 0x7be32c | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7be140 | (register, 0x4038, 8) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (register, 0x4038, 8) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 1 | 0x7be140 | (stack, 0x0, 8) = subpiece((stack, 0x0, 16), (const, 0x0, 4)) | (stack, 0x0, 8) | (stack, 0x0, 16), (const, 0x0, 4) | inferred |
| 2 | 0x7be140 | (stack, 0x8, 8) = subpiece((stack, 0x0, 16), (const, 0x8, 4)) | (stack, 0x8, 8) | (stack, 0x0, 16), (const, 0x8, 4) | inferred |
| 3 | 0x7be170 | (unique, 0x23d00, 4) = (register, 0x4008, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | exact |
| 4 | 0x7be174 | (unique, 0x23d00, 4) = (register, 0x4018, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (register, 0x4010, 4) | exact |
| 5 | 0x7be17c | (register, 0x5020, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5020, 4) | (unique, 0x23d00, 4) | inferred |
| 6 | 0x7be180 | (register, 0x5040, 4) = int2float((unique, 0x23d00, 4)) | (register, 0x5040, 4) | (unique, 0x23d00, 4) | inferred |
| 7 | 0x7be188 | (unique, 0x79a00, 4) = (register, 0x4008, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (register, 0x4008, 4), (register, 0x4000, 4) | exact |
| 8 | 0x7be18c | (unique, 0x79a00, 4) = (register, 0x4010, 4) - (register, 0x4018, 4) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (register, 0x4018, 4) | exact |
| 9 | 0x7be190 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 10 | 0x7be194 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 11 | 0x7be198 | (register, 0x5060, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5060, 4) | (unique, 0x79a00, 4) | inferred |
| 12 | 0x7be19c | (register, 0x5080, 4) = int2float((unique, 0x79a00, 4)) | (register, 0x5080, 4) | (unique, 0x79a00, 4) | inferred |
| 13 | 0x7be1a4 | (register, 0x40a0, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x40a0, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 14 | 0x7be1ac | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 15 | 0x7be1b0 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x3f000000, 4) | inferred |
| 16 | 0x7be1b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x7be1bc | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 18 | 0x7be1bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 19 | 0x7be1c0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x7be1c4 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 21 | 0x7be1d4 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x100001d8, 8), (register, 0x4008, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x100001d8, 8), (register, 0x4008, 8),... | inferred |
| 22 | 0x7be1d4 | (register, 0x4038, 8) = indirect((unique, 0x10000228, 8), (const, 0x8b, 4)) | (register, 0x4038, 8) | (unique, 0x10000228, 8), (const, 0x8b, 4) | inferred |
| 23 | 0x7be1d4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x8b, 4) | inferred |
| 24 | 0x7be1d4 | (stack, 0xffffffffffffff90, 4) = indirect((register, 0x5020, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff90, 4) | (register, 0x5020, 4), (const, 0x8b, 4) | inferred |
| 25 | 0x7be1d4 | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5040, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5040, 4), (const, 0x8b, 4) | inferred |
| 26 | 0x7be1d4 | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x40a0, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x40a0, 4), (const, 0x8b, 4) | inferred |
| 27 | 0x7be1d4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8b, 4) | inferred |
| 28 | 0x7be1d4 | (unique, 0x100001d8, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001d8, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 29 | 0x7be1d4 | (unique, 0x10000228, 8) = copy((register, 0x4038, 8)) | (unique, 0x10000228, 8) | (register, 0x4038, 8) | inferred |
| 30 | 0x7be1d8 | if ((register, 0x4000, 1)) goto (ram, 0x7be310, 1) |  | (ram, 0x7be310, 1), (register, 0x4000, 1) | inferred |
| 31 | 0x7be1e0 | (unique, 0x3d00, 1) = int_slessequal((register, 0x4018, 4), (register, 0x4010, 4)) | (unique, 0x3d00, 1) | (register, 0x4018, 4), (register, 0x4010, 4) | inferred |
| 32 | 0x7be1e0 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 33 | 0x7be1e0 | (unique, 0x10000224, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000224, 4) | (register, 0x4010, 4) | inferred |
| 34 | 0x7be1e0 | (unique, 0x10000234, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000234, 4) | (register, 0x4018, 4) | inferred |
| 35 | 0x7be1e4 | (unique, 0x3b200, 4) = phi((unique, 0x10000224, 4), (unique, 0x10000220, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000224, 4), (unique, 0x10000220, 4) | inferred |
| 36 | 0x7be1e4 | (unique, 0x1000012e, 4) = phi((unique, 0x10000234, 4), (unique, 0x10000230, 4)) | (unique, 0x1000012e, 4) | (unique, 0x10000234, 4), (unique, 0x10000230, 4) | inferred |
| 37 | 0x7be1e4 | (unique, 0x10000220, 4) = copy((register, 0x4018, 4)) | (unique, 0x10000220, 4) | (register, 0x4018, 4) | inferred |
| 38 | 0x7be1e4 | (unique, 0x10000230, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000230, 4) | (register, 0x4010, 4) | inferred |
| 39 | 0x7be1e8 | (register, 0x107, 1) = int_sless((unique, 0x79a00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 40 | 0x7be1ec | (unique, 0x79a00, 4) = (unique, 0x1000012e, 4) - (unique, 0x3b200, 4) | (unique, 0x79a00, 4) | (unique, 0x1000012e, 4), (unique, 0x3b200, 4) | exact |
| 41 | 0x7be1f0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 42 | 0x7be1f0 | (unique, 0x34700, 4) = (unique, 0x79a00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 43 | 0x7be1f0 | (unique, 0x34700, 4) = phi((unique, 0x1000020c, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x1000020c, 4), (unique, 0x34700, 4) | inferred |
| 44 | 0x7be1f0 | (unique, 0x1000020c, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000020c, 4) | (unique, 0x79a00, 4) | inferred |
| 45 | 0x7be1f4 | (register, 0x107, 1) = int_sless((unique, 0x79a00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x7be1f8 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 47 | 0x7be1fc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 48 | 0x7be1fc | (unique, 0x34700, 4) = (unique, 0x79a00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x79a00, 4), (const, 0x1, 4) | exact |
| 49 | 0x7be1fc | (unique, 0x34700, 4) = phi((unique, 0x10000208, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x10000208, 4), (unique, 0x34700, 4) | inferred |
| 50 | 0x7be1fc | (unique, 0x10000208, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000208, 4) | (unique, 0x79a00, 4) | inferred |
| 51 | 0x7be204 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 52 | 0x7be214 | (unique, 0x55e00, 4) = int_mult((unique, 0x26500, 4), (unique, 0x26500, 4)) | (unique, 0x55e00, 4) | (unique, 0x26500, 4), (unique, 0x26500, 4) | inferred |
| 53 | 0x7be21c | (unique, 0x4fd00, 4) = int_mult((unique, 0x55e00, 4), (const, 0x6, 4)) | (unique, 0x4fd00, 4) | (unique, 0x55e00, 4), (const, 0x6, 4) | inferred |
| 54 | 0x7be224 | (unique, 0x2800, 1) = int_sless((unique, 0x4fd00, 4), (const, 0x1000, 4)) | (unique, 0x2800, 1) | (unique, 0x4fd00, 4), (const, 0x1000, 4) | inferred |
| 55 | 0x7be224 | if ((unique, 0x2800, 1)) goto (ram, 0x7be28c, 1) |  | (ram, 0x7be28c, 1), (unique, 0x2800, 1) | inferred |
| 56 | 0x7be228 | (unique, 0x22f00, 4) = (unique, 0x26500, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x26500, 4), (const, 0x1, 4) | exact |
| 57 | 0x7be22c | (unique, 0x22f00, 4) = (unique, 0x26500, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x26500, 4), (const, 0x1, 4) | exact |
| 58 | 0x7be230 | (unique, 0x55e00, 4) = int_mult((unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (unique, 0x55e00, 4) | (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 59 | 0x7be238 | (unique, 0x2200, 1) = int_sless((unique, 0x55e00, 4), (const, 0x800, 4)) | (unique, 0x2200, 1) | (unique, 0x55e00, 4), (const, 0x800, 4) | inferred |
| 60 | 0x7be238 | if ((unique, 0x2200, 1)) goto (ram, 0x7be28c, 1) |  | (ram, 0x7be28c, 1), (unique, 0x2200, 1) | inferred |
| 61 | 0x7be250 | (ram, 0x7be600, 8)((register, 0x4000, 4), (unique, 0x3b200, 4), (register, 0x4008, 4), (unique, 0x1000012e, 4)) |  | (ram, 0x7be600, 8), (register, 0x4000, 4), (unique, 0x3b200, 4), (r... | inferred |
| 62 | 0x7be250 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x11b, 4) | inferred |
| 63 | 0x7be250 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x11b, 4) | inferred |
| 64 | 0x7be250 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x11b, 4) | inferred |
| 65 | 0x7be250 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x11b, 4) | inferred |
| 66 | 0x7be250 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x11b, 4) | inferred |
| 67 | 0x7be284 | (ram, 0x7be780, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (VARIABLE, 0x0, 16), (VARIABLE, 0x10, 16), (stack, 0x0, 16), (stack, 0x10, 16), (const, 0x0, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff50, 4), (unique, 0x26500, 4), (unique, 0x26500, 4)) |  | (ram, 0x7be780, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 68 | 0x7be284 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x141, 4) | inferred |
| 69 | 0x7be284 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x141, 4) | inferred |
| 70 | 0x7be284 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x141, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x141, 4) | inferred |
| 71 | 0x7be288 | branch((ram, 0x7be310, 1)) |  | (ram, 0x7be310, 1) | inferred |
| 72 | 0x7be298 | (unique, 0x2b00, 1) = int_sless((unique, 0x26500, 4), (unique, 0x26500, 4)) | (unique, 0x2b00, 1) | (unique, 0x26500, 4), (unique, 0x26500, 4) | inferred |
| 73 | 0x7be298 | if ((unique, 0x2b00, 1)) goto (ram, 0x7be2d8, 1) |  | (ram, 0x7be2d8, 1), (unique, 0x2b00, 1) | inferred |
| 74 | 0x7be298 | (stack, 0xffffffffffffff40, 4) = subpiece((stack, 0x10, 16), (const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0x10, 16), (const, 0x0, 4) | inferred |
| 75 | 0x7be298 | (stack, 0xffffffffffffff44, 4) = subpiece((stack, 0x10, 16), (const, 0x4, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0x10, 16), (const, 0x4, 4) | inferred |
| 76 | 0x7be29c | (unique, 0x22f00, 4) = (unique, 0x79a00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x79a00, 4), (const, 0x3, 4) | exact |
| 77 | 0x7be2a0 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x79a00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x79a00, 4) | inferred |
| 78 | 0x7be2a4 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 79 | 0x7be2a4 | (unique, 0x3b200, 4) = phi((unique, 0x10000218, 4), (unique, 0x1000021c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000218, 4), (unique, 0x1000021c, 4) | inferred |
| 80 | 0x7be2a4 | (unique, 0x10000218, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000218, 4) | (unique, 0x22f00, 4) | inferred |
| 81 | 0x7be2a4 | (unique, 0x1000021c, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000021c, 4) | (unique, 0x79a00, 4) | inferred |
| 82 | 0x7be2a8 | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 83 | 0x7be2ac | (unique, 0x7d00, 4) = int_mult((unique, 0x26500, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x26500, 4), (const, 0x2, 4) | inferred |
| 84 | 0x7be2ac | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (unique, 0x7d00, 4) | exact |
| 85 | 0x7be2d0 | (ram, 0x7be330, 8)((unique, 0x23d00, 4), (register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (VARIABLE, 0x0, 16), (unique, 0x10000288, 16), (unique, 0x10000142, 16), (unique, 0x10000172, 16)) |  | (ram, 0x7be330, 8), (unique, 0x23d00, 4), (register, 0x4000, 4), (r... | inferred |
| 86 | 0x7be2d0 | (VARIABLE, 0x20, 16) = piece((stack, 0x0, 8), (register, 0x4038, 8)) | (VARIABLE, 0x20, 16) | (stack, 0x0, 8), (register, 0x4038, 8) | inferred |
| 87 | 0x7be2d0 | (unique, 0x10000142, 16) = piece((unique, 0x1000014a, 8), (unique, 0x10000142, 8)) | (unique, 0x10000142, 16) | (unique, 0x1000014a, 8), (unique, 0x10000142, 8) | inferred |
| 88 | 0x7be2d0 | (unique, 0x10000172, 12) = piece((unique, 0x1000017a, 4), (unique, 0x10000172, 8)) | (unique, 0x10000172, 12) | (unique, 0x1000017a, 4), (unique, 0x10000172, 8) | inferred |
| 89 | 0x7be2d0 | (unique, 0x10000172, 16) = piece((unique, 0x1000017e, 4), (unique, 0x10000172, 12)) | (unique, 0x10000172, 16) | (unique, 0x1000017e, 4), (unique, 0x10000172, 12) | inferred |
| 90 | 0x7be2d0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1bc, 4) | inferred |
| 91 | 0x7be2d0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1bc, 4) | inferred |
| 92 | 0x7be2d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1bc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1bc, 4) | inferred |
| 93 | 0x7be2d0 | (stack, 0x0, 8) = copy((stack, 0x0, 8)) | (stack, 0x0, 8) | (stack, 0x0, 8) | inferred |
| 94 | 0x7be2d0 | (unique, 0x1000014a, 8) = copy((stack, 0x0, 8)) | (unique, 0x1000014a, 8) | (stack, 0x0, 8) | inferred |
| 95 | 0x7be2d0 | (unique, 0x1000017e, 4) = copy((stack, 0xffffffffffffff44, 4)) | (unique, 0x1000017e, 4) | (stack, 0xffffffffffffff44, 4) | inferred |
| 96 | 0x7be2d0 | (unique, 0x1000017a, 4) = copy((stack, 0xffffffffffffff40, 4)) | (unique, 0x1000017a, 4) | (stack, 0xffffffffffffff40, 4) | inferred |
| 97 | 0x7be2d0 | (unique, 0x10000172, 8) = copy((stack, 0x8, 8)) | (unique, 0x10000172, 8) | (stack, 0x8, 8) | inferred |
| 98 | 0x7be2d0 | (register, 0x4038, 4) = subpiece((register, 0x4038, 8), (const, 0x0, 4)) | (register, 0x4038, 4) | (register, 0x4038, 8), (const, 0x0, 4) | inferred |
| 99 | 0x7be2d0 | (register, 0x403c, 4) = subpiece((unique, 0x100001e8, 8), (const, 0x0, 4)) | (register, 0x403c, 4) | (unique, 0x100001e8, 8), (const, 0x0, 4) | inferred |
| 100 | 0x7be2d0 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 101 | 0x7be2d0 | (register, 0x4038, 4) = copy((unique, 0x10000280, 4)) | (register, 0x4038, 4) | (unique, 0x10000280, 4) | inferred |
| 102 | 0x7be2d0 | (register, 0x403c, 4) = copy((unique, 0x10000284, 4)) | (register, 0x403c, 4) | (unique, 0x10000284, 4) | inferred |
| 103 | 0x7be2d0 | (register, 0x4038, 4) = subpiece((register, 0x4038, 8), (const, 0x0, 4)) | (register, 0x4038, 4) | (register, 0x4038, 8), (const, 0x0, 4) | inferred |
| 104 | 0x7be2d0 | (register, 0x403c, 4) = subpiece((unique, 0x100001f0, 8), (const, 0x0, 4)) | (register, 0x403c, 4) | (unique, 0x100001f0, 8), (const, 0x0, 4) | inferred |
| 105 | 0x7be2d0 | (unique, 0x10000142, 8) = piece((unique, 0x10000146, 4), (unique, 0x10000142, 4)) | (unique, 0x10000142, 8) | (unique, 0x10000146, 4), (unique, 0x10000142, 4) | inferred |
| 106 | 0x7be2d0 | (unique, 0x10000142, 4) = copy((unique, 0x10000270, 4)) | (unique, 0x10000142, 4) | (unique, 0x10000270, 4) | inferred |
| 107 | 0x7be2d0 | (unique, 0x10000146, 4) = copy((unique, 0x10000274, 4)) | (unique, 0x10000146, 4) | (unique, 0x10000274, 4) | inferred |
| 108 | 0x7be2d0 | (unique, 0x100001e8, 8) = int_right((unique, 0x10000278, 8), (const, 0x20, 4)) | (unique, 0x100001e8, 8) | (unique, 0x10000278, 8), (const, 0x20, 4) | inferred |
| 109 | 0x7be2d0 | (unique, 0x100001f0, 8) = int_right((unique, 0x10000268, 8), (const, 0x20, 4)) | (unique, 0x100001f0, 8) | (unique, 0x10000268, 8), (const, 0x20, 4) | inferred |
| 110 | 0x7be2d0 | (unique, 0x10000268, 8) = cast((register, 0x4038, 8)) | (unique, 0x10000268, 8) | (register, 0x4038, 8) | inferred |
| 111 | 0x7be2d0 | (unique, 0x10000270, 4) = cast((register, 0x4038, 4)) | (unique, 0x10000270, 4) | (register, 0x4038, 4) | inferred |
| 112 | 0x7be2d0 | (unique, 0x10000274, 4) = cast((register, 0x403c, 4)) | (unique, 0x10000274, 4) | (register, 0x403c, 4) | inferred |
| 113 | 0x7be2d0 | (unique, 0x10000278, 8) = cast((register, 0x4038, 8)) | (unique, 0x10000278, 8) | (register, 0x4038, 8) | inferred |
| 114 | 0x7be2d0 | (unique, 0x10000280, 4) = cast((register, 0x4038, 4)) | (unique, 0x10000280, 4) | (register, 0x4038, 4) | inferred |
| 115 | 0x7be2d0 | (unique, 0x10000284, 4) = cast((register, 0x403c, 4)) | (unique, 0x10000284, 4) | (register, 0x403c, 4) | inferred |
| 116 | 0x7be2d0 | (unique, 0x10000288, 16) = cast((VARIABLE, 0x20, 16)) | (unique, 0x10000288, 16) | (VARIABLE, 0x20, 16) | inferred |
| 117 | 0x7be2d4 | branch((ram, 0x7be310, 1)) |  | (ram, 0x7be310, 1) | inferred |
| 118 | 0x7be2d8 | (unique, 0x22f00, 4) = (unique, 0x79a00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x79a00, 4), (const, 0x3, 4) | exact |
| 119 | 0x7be2dc | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x79a00, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x79a00, 4) | inferred |
| 120 | 0x7be2e0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 121 | 0x7be2e0 | (unique, 0x3b200, 4) = phi((unique, 0x10000210, 4), (unique, 0x10000214, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000210, 4), (unique, 0x10000214, 4) | inferred |
| 122 | 0x7be2e0 | (unique, 0x10000210, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000210, 4) | (unique, 0x22f00, 4) | inferred |
| 123 | 0x7be2e0 | (unique, 0x10000214, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000214, 4) | (unique, 0x79a00, 4) | inferred |
| 124 | 0x7be2e4 | (unique, 0x26500, 4) = int_sright((unique, 0x3b200, 4), (const, 0x2, 4)) | (unique, 0x26500, 4) | (unique, 0x3b200, 4), (const, 0x2, 4) | inferred |
| 125 | 0x7be2e8 | (unique, 0x7d00, 4) = int_mult((unique, 0x26500, 4), (const, 0x2, 4)) | (unique, 0x7d00, 4) | (unique, 0x26500, 4), (const, 0x2, 4) | inferred |
| 126 | 0x7be2e8 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x7d00, 4) | exact |
| 127 | 0x7be30c | (ram, 0x7be498, 8)((unique, 0x23d00, 4), (register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (VARIABLE, 0x0, 16), (unique, 0x10000258, 16), (unique, 0x10000152, 16), (unique, 0x1000018e, 16)) |  | (ram, 0x7be498, 8), (unique, 0x23d00, 4), (register, 0x4000, 4), (r... | inferred |
| 128 | 0x7be30c | (VARIABLE, 0x20, 16) = piece((stack, 0x0, 8), (register, 0x4038, 8)) | (VARIABLE, 0x20, 16) | (stack, 0x0, 8), (register, 0x4038, 8) | inferred |
| 129 | 0x7be30c | (unique, 0x10000152, 16) = piece((unique, 0x1000015a, 8), (unique, 0x10000152, 8)) | (unique, 0x10000152, 16) | (unique, 0x1000015a, 8), (unique, 0x10000152, 8) | inferred |
| 130 | 0x7be30c | (unique, 0x1000018e, 12) = piece((unique, 0x10000196, 4), (unique, 0x1000018e, 8)) | (unique, 0x1000018e, 12) | (unique, 0x10000196, 4), (unique, 0x1000018e, 8) | inferred |
| 131 | 0x7be30c | (unique, 0x1000018e, 16) = piece((unique, 0x1000019a, 4), (unique, 0x1000018e, 12)) | (unique, 0x1000018e, 16) | (unique, 0x1000019a, 4), (unique, 0x1000018e, 12) | inferred |
| 132 | 0x7be30c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1f6, 4) | inferred |
| 133 | 0x7be30c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1f6, 4) | inferred |
| 134 | 0x7be30c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1f6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1f6, 4) | inferred |
| 135 | 0x7be30c | (stack, 0x0, 8) = copy((stack, 0x0, 8)) | (stack, 0x0, 8) | (stack, 0x0, 8) | inferred |
| 136 | 0x7be30c | (unique, 0x1000015a, 8) = copy((stack, 0x0, 8)) | (unique, 0x1000015a, 8) | (stack, 0x0, 8) | inferred |
| 137 | 0x7be30c | (unique, 0x1000019a, 4) = copy((stack, 0xffffffffffffff44, 4)) | (unique, 0x1000019a, 4) | (stack, 0xffffffffffffff44, 4) | inferred |
| 138 | 0x7be30c | (unique, 0x10000196, 4) = copy((stack, 0xffffffffffffff40, 4)) | (unique, 0x10000196, 4) | (stack, 0xffffffffffffff40, 4) | inferred |
| 139 | 0x7be30c | (unique, 0x1000018e, 8) = copy((stack, 0x8, 8)) | (unique, 0x1000018e, 8) | (stack, 0x8, 8) | inferred |
| 140 | 0x7be30c | (register, 0x4038, 4) = subpiece((register, 0x4038, 8), (const, 0x0, 4)) | (register, 0x4038, 4) | (register, 0x4038, 8), (const, 0x0, 4) | inferred |
| 141 | 0x7be30c | (register, 0x403c, 4) = subpiece((unique, 0x100001f8, 8), (const, 0x0, 4)) | (register, 0x403c, 4) | (unique, 0x100001f8, 8), (const, 0x0, 4) | inferred |
| 142 | 0x7be30c | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 143 | 0x7be30c | (register, 0x4038, 4) = copy((unique, 0x10000250, 4)) | (register, 0x4038, 4) | (unique, 0x10000250, 4) | inferred |
| 144 | 0x7be30c | (register, 0x403c, 4) = copy((unique, 0x10000254, 4)) | (register, 0x403c, 4) | (unique, 0x10000254, 4) | inferred |
| 145 | 0x7be30c | (register, 0x4038, 4) = subpiece((register, 0x4038, 8), (const, 0x0, 4)) | (register, 0x4038, 4) | (register, 0x4038, 8), (const, 0x0, 4) | inferred |
| 146 | 0x7be30c | (register, 0x403c, 4) = subpiece((unique, 0x10000200, 8), (const, 0x0, 4)) | (register, 0x403c, 4) | (unique, 0x10000200, 8), (const, 0x0, 4) | inferred |
| 147 | 0x7be30c | (unique, 0x10000152, 8) = piece((unique, 0x10000156, 4), (unique, 0x10000152, 4)) | (unique, 0x10000152, 8) | (unique, 0x10000156, 4), (unique, 0x10000152, 4) | inferred |
| 148 | 0x7be30c | (unique, 0x10000152, 4) = copy((unique, 0x10000240, 4)) | (unique, 0x10000152, 4) | (unique, 0x10000240, 4) | inferred |
| 149 | 0x7be30c | (unique, 0x10000156, 4) = copy((unique, 0x10000244, 4)) | (unique, 0x10000156, 4) | (unique, 0x10000244, 4) | inferred |
| 150 | 0x7be30c | (unique, 0x100001f8, 8) = int_right((unique, 0x10000248, 8), (const, 0x20, 4)) | (unique, 0x100001f8, 8) | (unique, 0x10000248, 8), (const, 0x20, 4) | inferred |
| 151 | 0x7be30c | (unique, 0x10000200, 8) = int_right((unique, 0x10000238, 8), (const, 0x20, 4)) | (unique, 0x10000200, 8) | (unique, 0x10000238, 8), (const, 0x20, 4) | inferred |
| 152 | 0x7be30c | (unique, 0x10000238, 8) = cast((register, 0x4038, 8)) | (unique, 0x10000238, 8) | (register, 0x4038, 8) | inferred |
| 153 | 0x7be30c | (unique, 0x10000240, 4) = cast((register, 0x4038, 4)) | (unique, 0x10000240, 4) | (register, 0x4038, 4) | inferred |
| 154 | 0x7be30c | (unique, 0x10000244, 4) = cast((register, 0x403c, 4)) | (unique, 0x10000244, 4) | (register, 0x403c, 4) | inferred |
| 155 | 0x7be30c | (unique, 0x10000248, 8) = cast((register, 0x4038, 8)) | (unique, 0x10000248, 8) | (register, 0x4038, 8) | inferred |
| 156 | 0x7be30c | (unique, 0x10000250, 4) = cast((register, 0x4038, 4)) | (unique, 0x10000250, 4) | (register, 0x4038, 4) | inferred |
| 157 | 0x7be30c | (unique, 0x10000254, 4) = cast((register, 0x403c, 4)) | (unique, 0x10000254, 4) | (register, 0x403c, 4) | inferred |
| 158 | 0x7be30c | (unique, 0x10000258, 16) = cast((VARIABLE, 0x20, 16)) | (unique, 0x10000258, 16) | (VARIABLE, 0x20, 16) | inferred |
| 159 | 0x7be32c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |
| 16 | P4 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x7be140\n0x7be1d8"]
    BB1["Block 1\n0x7be1dc\n0x7be1e0"]
    BB2["Block 2\n0x7be1e0\n0x7be1e4"]
    BB3["Block 3\n0x7be1e4\n0x7be1f0"]
    BB4["Block 4\n0x7be1f0\n0x7be1f0"]
    BB5["Block 5\n0x7be1f0\n0x7be1fc"]
    BB6["Block 6\n0x7be1fc\n0x7be1fc"]
    BB7["Block 7\n0x7be1fc\n0x7be224"]
    BB8["Block 8\n0x7be228\n0x7be238"]
    BB9["Block 9\n0x7be28c\n0x7be298"]
    BB10["Block 10\n0x7be2d8\n0x7be2e0"]
    BB11["Block 11\n0x7be2e0\n0x7be2e0"]
    BB12["Block 12\n0x7be2e0\n0x7be30c"]
    BB13["Block 13\n0x7be29c\n0x7be2a4"]
    BB14["Block 14\n0x7be2a4\n0x7be2a4"]
    BB15["Block 15\n0x7be2a4\n0x7be2d4"]
    BB16["Block 16\n0x7be23c\n0x7be288"]
    BB17["Block 17\n0x7be310\n0x7be32c"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7be140 | 0x7be1d8 | 0 | 2 |
| 1 | 0x7be1dc | 0x7be1e0 | 1 | 2 |
| 2 | 0x7be1e0 | 0x7be1e4 | 1 | 1 |
| 3 | 0x7be1e4 | 0x7be1f0 | 2 | 2 |
| 4 | 0x7be1f0 | 0x7be1f0 | 1 | 1 |
| 5 | 0x7be1f0 | 0x7be1fc | 2 | 2 |
| 6 | 0x7be1fc | 0x7be1fc | 1 | 1 |
| 7 | 0x7be1fc | 0x7be224 | 2 | 2 |
| 8 | 0x7be228 | 0x7be238 | 1 | 2 |
| 9 | 0x7be28c | 0x7be298 | 2 | 2 |
| 10 | 0x7be2d8 | 0x7be2e0 | 1 | 2 |
| 11 | 0x7be2e0 | 0x7be2e0 | 1 | 1 |
| 12 | 0x7be2e0 | 0x7be30c | 2 | 1 |
| 13 | 0x7be29c | 0x7be2a4 | 1 | 2 |
| 14 | 0x7be2a4 | 0x7be2a4 | 1 | 1 |
| 15 | 0x7be2a4 | 0x7be2d4 | 2 | 1 |
| 16 | 0x7be23c | 0x7be288 | 1 | 1 |
| 17 | 0x7be310 | 0x7be32c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7be140\n0x7be1db"]
    BB1["Block 1\n0x7be1dc\n0x7be227"]
    BB2["Block 2\n0x7be228\n0x7be23b"]
    BB3["Block 3\n0x7be23c\n0x7be28b"]
    BB4["Block 4\n0x7be28c\n0x7be29b"]
    BB5["Block 5\n0x7be29c\n0x7be2d7"]
    BB6["Block 6\n0x7be2d8\n0x7be30f"]
    BB7["Block 7\n0x7be310\n0x7be32f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7be140 | 0x7be1db | 39 |
| 1 | 0x7be1dc | 0x7be227 | 19 |
| 2 | 0x7be228 | 0x7be23b | 5 |
| 3 | 0x7be23c | 0x7be28b | 20 |
| 4 | 0x7be28c | 0x7be29b | 4 |
| 5 | 0x7be29c | 0x7be2d7 | 15 |
| 6 | 0x7be2d8 | 0x7be30f | 14 |
| 7 | 0x7be310 | 0x7be32f | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 13 |
| 8 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MinX | typedef Int32 sdword |
| parameter | Y1 | typedef Int32 sdword |
| parameter | MaxX | typedef Int32 sdword |
| parameter | P1 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y2 | typedef Int32 sdword |
| parameter | P3 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P2 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P4 | /DWARF/WaterLevel.h/CRenPar pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326280, 8) |
| call_arg | callee: (ram, 0x7be600, 8) |
| call_arg | callee: (ram, 0x7be780, 8) |
| call_arg | callee: (ram, 0x7be330, 8) |
| call_arg | callee: (ram, 0x7be498, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderHighDetailWaterRectangle["RenderHighDetailWaterRectangle"]
    RenderWaterRectangle_caller["RenderWaterRectangle"]
    RenderWaterRectangle_caller --> RenderHighDetailWaterRectangle
    IsSphereVisible_callee["IsSphereVisible"]
    RenderHighDetailWaterRectangle -->|"call"| IsSphereVisible_callee
    SetUpWaterFog_callee["SetUpWaterFog"]
    RenderHighDetailWaterRectangle -->|"call"| SetUpWaterFog_callee
    RenderHighDetailWaterRectangle_OneLayer_callee["RenderHighDetailWaterRectangle_OneLayer"]
    RenderHighDetailWaterRectangle -->|"call"| RenderHighDetailWaterRectangle_OneLayer_callee
    SplitWaterRectangleAlongXLine_callee["SplitWaterRectangleAlongXLine"]
    RenderHighDetailWaterRectangle -->|"call"| SplitWaterRectangleAlongXLine_callee
    SplitWaterRectangleAlongYLine_callee["SplitWaterRectangleAlongYLine"]
    RenderHighDetailWaterRectangle -->|"call"| SplitWaterRectangleAlongYLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RenderWaterRectangle` | `CWaterLevel` | `0x7bc8c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x7be1d4` | No | Yes | IsSphereVisible |
| `SetUpWaterFog` | `CWaterLevel` | `0x7be600` | `0x7be250` | No | No |  |
| `RenderHighDetailWaterRectangle_OneLayer` | `CWaterLevel` | `0x7be780` | `0x7be284` | No | No |  |
| `SplitWaterRectangleAlongXLine` | `CWaterLevel` | `0x7be330` | `0x7be2d0` | No | No |  |
| `SplitWaterRectangleAlongYLine` | `CWaterLevel` | `0x7be498` | `0x7be30c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e90` | — | — | INDIRECTION | No | Yes |
| `0x9085f0` | — | — | DATA | No | Yes |
| `0x7bca7c` | CWaterLevel::RenderWaterRectangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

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

