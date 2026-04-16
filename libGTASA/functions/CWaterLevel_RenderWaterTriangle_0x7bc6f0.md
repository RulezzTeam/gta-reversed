# Function: `RenderWaterTriangle`

> **Qualified Name:** `CWaterLevel::RenderWaterTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bc6f0` |
| **Signature** | `void RenderWaterTriangle(Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x7bc6f0` .. `0x7bc8bf` |

## Function Metadata

**Comment:**

WaterLevel.cpp:3955
DWARF DIE: 11e74ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bc6f0
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderWaterTriangle(Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SplitWaterTriangleAlongXLine @ 0x7bd3d4 | CWaterLevel
 * CALLEE: RenderFlatWaterTriangle_OneLayer @ 0x7bde80 | CWaterLevel
 * CALLEE: SplitWaterTriangleAlongYLine @ 0x7bf474 | CWaterLevel
 * CALLEE: RenderHighDetailWaterTriangle @ 0x7bd248 | CWaterLevel
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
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
 */

/* WaterLevel.cpp:3955
   DWARF DIE: 11e74ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::RenderWaterTriangle
               (Int32 X1,Int32 Y1,CRenPar P1,Int32 X2,Int32 Y2,CRenPar P2,Int32 X3,Int32 Y3,
               CRenPar P3)

{
  int iVar1;
  Int32 SplitY;
  int iVar2;
  CRenPar P3_00;
  CRenPar P3_01;
  int iVar3;
  float fVar5;
  undefined8 uVar4;
  float fVar7;
  uint in_stack_00000004;
  uint in_stack_ffffffffffffffdc;
  undefined8 uVar6;
  
                    /* Unresolved local var: Int32 MinY@[???]
                       Unresolved local var: Int32 MaxY@[???] */
  uVar4 = P2._8_8_;
  if ((X1 < CameraRangeMaxX) && (CameraRangeMinX < X2)) {
    iVar1 = Y3;
    iVar2 = Y1;
    if (Y3 <= Y1) {
      iVar1 = Y1;
      iVar2 = Y3;
    }
    if ((iVar2 < CameraRangeMaxY) && (CameraRangeMinY < iVar1)) {
      iVar3 = CameraRangeMaxX;
      if ((X2 <= CameraRangeMaxX) && (iVar3 = CameraRangeMinX, CameraRangeMinX <= X1)) {
        SplitY = CameraRangeMaxY;
        if ((iVar1 <= CameraRangeMaxY) && (SplitY = CameraRangeMinY, CameraRangeMinY <= iVar2)) {
          RenderHighDetailWaterTriangle(X1,Y1,P1,X2,Y2,P2,X3,Y3,P3);
          return;
        }
        P3_01.m_BigWaves = (float)in_stack_ffffffffffffffdc;
        P3_01.m_Z = (float)Y3;
        P3_01.m_SmallWaves = P3.m_Z;
        P3_01._12_4_ = P3.m_BigWaves;
        fVar5 = (float)(int)uVar4;
        register0x0000403c = (float)(int)((ulong)uVar4 >> 0x20);
        SplitWaterTriangleAlongYLine
                  (SplitY,X1,Y1,P1,X2,Y2,(CRenPar)CONCAT88(_X3,uVar6),(Int32)P2.m_SmallWaves,X3,
                   P3_01);
        return;
      }
      goto LAB_007bc7d8;
    }
  }
                    /* Begin: inline void RenderFlatWaterTriangle(Int32 X1, Int32 Y1, CRenPar P1,
                       Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3) */
  if ((X2 - X1 < 0xa9) || (!bSplitBigPolys)) {
    RenderFlatWaterTriangle_OneLayer(X1,Y1,P1,X2,Y2,P2,X3,Y3,P3,0);
    return;
  }
  iVar3 = X2 + X1;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 1;
  }
  iVar3 = iVar3 >> 1;
LAB_007bc7d8:
  P3_00.m_BigWaves = (float)in_stack_ffffffffffffffdc;
  P3_00.m_Z = (float)Y3;
  P3_00.m_SmallWaves = P3.m_Z;
  P3_00._12_4_ = P3.m_BigWaves;
  SplitWaterTriangleAlongXLine
            (iVar3,X1,Y1,P1,X2,(Int32)P2.m_Z,(CRenPar)CONCAT88(_X3,uVar4),(Int32)P2.m_SmallWaves,X3,
             P3_00);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bc6f0` | **SUBPIECE** | `(register, 0x4038, 8)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7bc6f0` | **PIECE** | `(stack, 0x0, 8)` | `(stack, 0x4, 4), (stack, 0x0, 4)` | Concatenate two values into a larger one |
| 2 | `0x7bc730` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (ram, 0xdbe8a8, 4)` | Signed integer less-than (<) |
| 3 | `0x7bc730` | **CBRANCH** | `` | `(ram, 0x7bc79c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7bc730` | **SUBPIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0x10, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7bc730` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7bc730` | **SUBPIECE** | `(stack, 0xffffffffffffffc8, 4)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7bc744` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xdbe8a4, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 8 | `0x7bc744` | **CBRANCH** | `` | `(ram, 0x7bc79c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7bc754` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(stack, 0x8, 4), (register, 0x4008, 4)` | Signed integer less-than-or-equal (<=) |
| 10 | `0x7bc754` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7bc754` | **COPY** | `(unique, 0x100001cf, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 12 | `0x7bc754` | **COPY** | `(unique, 0x100001e7, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 13 | `0x7bc758` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001cf, 4), (unique, 0x100001cb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x7bc758` | **MULTIEQUAL** | `(unique, 0x1000010c, 4)` | `(unique, 0x100001e7, 4), (unique, 0x100001e3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x7bc758` | **COPY** | `(unique, 0x100001cb, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 16 | `0x7bc758` | **COPY** | `(unique, 0x100001e3, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 17 | `0x7bc764` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x1000010c, 4), (ram, 0xdbe8b0, 4)` | Signed integer less-than (<) |
| 18 | `0x7bc764` | **CBRANCH** | `` | `(ram, 0x7bc79c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7bc778` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0xdbe8ac, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 20 | `0x7bc778` | **CBRANCH** | `` | `(ram, 0x7bc79c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7bc780` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4020, 4), (ram, 0xdbe8a8, 4)` | Signed integer less-than-or-equal (<=) |
| 22 | `0x7bc780` | **CBRANCH** | `` | `(ram, 0x7bc82c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7bc780` | **COPY** | `(unique, 0x100001d3, 4)` | `(ram, 0xdbe8a8, 4)` | Direct copy/assignment of a value |
| 24 | `0x7bc79c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4020, 4), (register, 0x4000, 4)` | Integer subtraction |
| 25 | `0x7bc7a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (const, 0xa9, 4)` | Signed integer less-than (<) |
| 26 | `0x7bc7a4` | **CBRANCH** | `` | `(ram, 0x7bc7f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7bc7b4` | **BOOL_NEGATE** | `(unique, 0x31500, 1)` | `(ram, 0x98df8c, 1)` | Boolean NOT (logical negation) |
| 28 | `0x7bc7b4` | **CBRANCH** | `` | `(ram, 0x7bc7f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7bc7b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (register, 0x4000, 4)` | Integer addition |
| 30 | `0x7bc7bc` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 31 | `0x7bc7c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7bc7c0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 33 | `0x7bc7c0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x23d00, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7bc7c4` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 35 | `0x7bc7d8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100001d7, 4), (unique, 0x26500, 4), (unique, 0x100001d3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x7bc7ec` | **CALL** | `` | `(ram, 0x7bd3d4, 8), (register, 0x4000, 4), (register, 0x4000, 4), (re...` | Direct function call |
| 37 | `0x7bc7ec` | **PIECE** | `(VARIABLE, 0x20, 16)` | `(stack, 0x0, 8), (register, 0x4038, 8)` | Concatenate two values into a larger one |
| 38 | `0x7bc7ec` | **SUBPIECE** | `(register, 0x4030, 4)` | `(VARIABLE, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x7bc7ec` | **PIECE** | `(unique, 0x10000144, 8)` | `(unique, 0x10000148, 4), (unique, 0x10000144, 4)` | Concatenate two values into a larger one |
| 40 | `0x7bc7ec` | **PIECE** | `(unique, 0x10000144, 12)` | `(unique, 0x1000014c, 4), (unique, 0x10000144, 8)` | Concatenate two values into a larger one |
| 41 | `0x7bc7ec` | **PIECE** | `(unique, 0x10000144, 16)` | `(unique, 0x10000150, 4), (unique, 0x10000144, 12)` | Concatenate two values into a larger one |
| 42 | `0x7bc7ec` | **INDIRECT** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7bc7ec` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7bc7ec` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7bc7ec` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7bc7ec` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7bc7ec` | **COPY** | `(unique, 0x10000150, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 48 | `0x7bc7ec` | **COPY** | `(unique, 0x1000014c, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 49 | `0x7bc7ec` | **COPY** | `(unique, 0x10000148, 4)` | `(unique, 0x10000217, 4)` | Direct copy/assignment of a value |
| 50 | `0x7bc7ec` | **COPY** | `(unique, 0x10000144, 4)` | `(unique, 0x1000021b, 4)` | Direct copy/assignment of a value |
| 51 | `0x7bc7ec` | **CAST** | `(unique, 0x10000217, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 52 | `0x7bc7ec` | **CAST** | `(unique, 0x1000021b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 53 | `0x7bc7ec` | **CAST** | `(unique, 0x1000021f, 4)` | `(register, 0x4030, 4)` | Type cast without changing bit representation |
| 54 | `0x7bc7ec` | **CAST** | `(unique, 0x10000223, 16)` | `(VARIABLE, 0x20, 16)` | Type cast without changing bit representation |
| 55 | `0x7bc7ec` | **CAST** | `(unique, 0x10000233, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| 56 | `0x7bc81c` | **CALL** | `` | `(ram, 0x7bde80, 8), (register, 0x4000, 4), (register, 0x4008, 4), (VA...` | Direct function call |
| 57 | `0x7bc81c` | **INDIRECT** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7bc81c` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7bc81c` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7bc81c` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7bc81c` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7bc820` | **COPY** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1)` | Direct copy/assignment of a value |
| 63 | `0x7bc820` | **COPY** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4)` | Direct copy/assignment of a value |
| 64 | `0x7bc820` | **COPY** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4)` | Direct copy/assignment of a value |
| 65 | `0x7bc820` | **COPY** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4)` | Direct copy/assignment of a value |
| 66 | `0x7bc820` | **COPY** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4)` | Direct copy/assignment of a value |
| 67 | `0x7bc828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 68 | `0x7bc828` | **COPY** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1)` | Direct copy/assignment of a value |
| 69 | `0x7bc828` | **COPY** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4)` | Direct copy/assignment of a value |
| 70 | `0x7bc828` | **COPY** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4)` | Direct copy/assignment of a value |
| 71 | `0x7bc828` | **COPY** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4)` | Direct copy/assignment of a value |
| 72 | `0x7bc828` | **COPY** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4)` | Direct copy/assignment of a value |
| 73 | `0x7bc828` | **COPY** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1)` | Direct copy/assignment of a value |
| 74 | `0x7bc828` | **COPY** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4)` | Direct copy/assignment of a value |
| 75 | `0x7bc828` | **COPY** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4)` | Direct copy/assignment of a value |
| 76 | `0x7bc828` | **COPY** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4)` | Direct copy/assignment of a value |
| 77 | `0x7bc828` | **COPY** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4)` | Direct copy/assignment of a value |
| 78 | `0x7bc828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 79 | `0x7bc828` | **COPY** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1)` | Direct copy/assignment of a value |
| 80 | `0x7bc828` | **COPY** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4)` | Direct copy/assignment of a value |
| 81 | `0x7bc828` | **COPY** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4)` | Direct copy/assignment of a value |
| 82 | `0x7bc828` | **COPY** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4)` | Direct copy/assignment of a value |
| 83 | `0x7bc828` | **COPY** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4)` | Direct copy/assignment of a value |
| 84 | `0x7bc828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x7bc830` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(ram, 0xdbe8a4, 4), (register, 0x4000, 4)` | Signed integer less-than-or-equal (<=) |
| 86 | `0x7bc830` | **CBRANCH** | `` | `(ram, 0x7bc7c8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7bc830` | **COPY** | `(unique, 0x100001d7, 4)` | `(ram, 0xdbe8a4, 4)` | Direct copy/assignment of a value |
| 88 | `0x7bc838` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x3b200, 4), (ram, 0xdbe8b0, 4)` | Signed integer less-than-or-equal (<=) |
| 89 | `0x7bc838` | **CBRANCH** | `` | `(ram, 0x7bc854, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7bc838` | **COPY** | `(unique, 0x100001db, 4)` | `(ram, 0xdbe8b0, 4)` | Direct copy/assignment of a value |
| 91 | `0x7bc858` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(ram, 0xdbe8ac, 4), (unique, 0x1000010c, 4)` | Signed integer less-than-or-equal (<=) |
| 92 | `0x7bc858` | **CBRANCH** | `` | `(ram, 0x7bc890, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 93 | `0x7bc858` | **COPY** | `(unique, 0x100001df, 4)` | `(ram, 0xdbe8ac, 4)` | Direct copy/assignment of a value |
| 94 | `0x7bc870` | **MULTIEQUAL** | `(unique, 0x10000108, 4)` | `(unique, 0x100001df, 4), (unique, 0x100001db, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7bc888` | **CALL** | `` | `(ram, 0x7bf474, 8), (unique, 0x10000108, 4), (register, 0x4000, 4), (...` | Direct function call |
| 96 | `0x7bc888` | **PIECE** | `(VARIABLE, 0x20, 16)` | `(stack, 0x0, 8), (register, 0x4038, 8)` | Concatenate two values into a larger one |
| 97 | `0x7bc888` | **PIECE** | `(unique, 0x10000168, 8)` | `(unique, 0x1000016c, 4), (unique, 0x10000168, 4)` | Concatenate two values into a larger one |
| 98 | `0x7bc888` | **PIECE** | `(unique, 0x10000168, 12)` | `(unique, 0x10000170, 4), (unique, 0x10000168, 8)` | Concatenate two values into a larger one |
| 99 | `0x7bc888` | **PIECE** | `(unique, 0x10000168, 16)` | `(unique, 0x10000174, 4), (unique, 0x10000168, 12)` | Concatenate two values into a larger one |
| 100 | `0x7bc888` | **INDIRECT** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7bc888` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7bc888` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7bc888` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7bc888` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7bc888` | **COPY** | `(unique, 0x10000174, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 106 | `0x7bc888` | **COPY** | `(unique, 0x10000170, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| 107 | `0x7bc888` | **COPY** | `(unique, 0x1000016c, 4)` | `(unique, 0x100001eb, 4)` | Direct copy/assignment of a value |
| 108 | `0x7bc888` | **COPY** | `(unique, 0x10000168, 4)` | `(unique, 0x100001ef, 4)` | Direct copy/assignment of a value |
| 109 | `0x7bc888` | **SUBPIECE** | `(register, 0x4038, 4)` | `(register, 0x4038, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 110 | `0x7bc888` | **SUBPIECE** | `(register, 0x403c, 4)` | `(unique, 0x100001c3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x7bc888` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 112 | `0x7bc888` | **COPY** | `(register, 0x4038, 4)` | `(unique, 0x100001fb, 4)` | Direct copy/assignment of a value |
| 113 | `0x7bc888` | **COPY** | `(register, 0x403c, 4)` | `(unique, 0x100001ff, 4)` | Direct copy/assignment of a value |
| 114 | `0x7bc888` | **INT_RIGHT** | `(unique, 0x100001c3, 8)` | `(unique, 0x100001f3, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x7bc888` | **CAST** | `(unique, 0x100001eb, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 116 | `0x7bc888` | **CAST** | `(unique, 0x100001ef, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 117 | `0x7bc888` | **CAST** | `(unique, 0x100001f3, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 118 | `0x7bc888` | **CAST** | `(unique, 0x100001fb, 4)` | `(register, 0x4038, 4)` | Type cast without changing bit representation |
| 119 | `0x7bc888` | **CAST** | `(unique, 0x100001ff, 4)` | `(register, 0x403c, 4)` | Type cast without changing bit representation |
| 120 | `0x7bc888` | **CAST** | `(unique, 0x10000203, 16)` | `(VARIABLE, 0x20, 16)` | Type cast without changing bit representation |
| 121 | `0x7bc888` | **CAST** | `(unique, 0x10000213, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| 122 | `0x7bc8bc` | **CALL** | `` | `(ram, 0x7bd248, 8), (register, 0x4000, 4), (register, 0x4008, 4), (VA...` | Direct function call |
| 123 | `0x7bc8bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x7bc8bc` | **INDIRECT** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7bc8bc` | **COPY** | `(ram, 0x98df8c, 1)` | `(ram, 0x98df8c, 1)` | Direct copy/assignment of a value |
| 126 | `0x7bc8bc` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7bc8bc` | **COPY** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4)` | Direct copy/assignment of a value |
| 128 | `0x7bc8bc` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7bc8bc` | **COPY** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4)` | Direct copy/assignment of a value |
| 130 | `0x7bc8bc` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7bc8bc` | **COPY** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4)` | Direct copy/assignment of a value |
| 132 | `0x7bc8bc` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7bc8bc` | **COPY** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x403c, 4) | ? | — | 1126 | 1128 | 2 |
| in_stack_00000004 | (stack, 0x4, 4) | ? | — | 919 | 919 | 0 |
| uVar4 | (register, 0x4038, 8) | ? | — | 406 | 1140 | 734 |
| uVar6 | (register, 0x4038, 8) | ? | — | 420 | 1126 | 706 |
| in_stack_ffffffffffffffdc | (stack, 0xffffffffffffffdc, 4) | ? | — | 1138 | 1145 | 7 |
| X1 | (register, 0x4000, 4) | ? | — | 48 | 367 | 319 |
| P1 | (VARIABLE, 0x0, 16) | ? | — | 156 | 367 | 211 |
| Y1 | (register, 0x4008, 4) | ? | — | 79 | 1137 | 1058 |
| SplitY | (unique, 0x10000108, 4) | ? | — | 223 | 902 | 679 |
| SplitY | (unique, 0x100001db, 4) | ? | — | 902 | 1134 | 232 |
| SplitY | (unique, 0x100001df, 4) | ? | — | 902 | 1135 | 233 |
| Y2 | (register, 0x4028, 4) | ? | — | 223 | 367 | 144 |
| X2 | (register, 0x4020, 4) | ? | — | 65 | 367 | 302 |
| iVar2 | (unique, 0x1000010c, 4) | ? | — | 101 | 914 | 813 |
| iVar2 | (unique, 0x100001e3, 4) | ? | — | 914 | 1136 | 222 |
| iVar2 | (unique, 0x100001e7, 4) | ? | — | 914 | 1137 | 223 |
| X3 | (stack, 0x0, 8) | ? | — | 420 | 919 | 499 |
| P2 | (VARIABLE, 0x10, 16) | ? | — | 282 | 1053 | 771 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 119 | 508 | 389 |
| iVar1 | (unique, 0x100001cb, 4) | ? | — | 508 | 1130 | 622 |
| iVar1 | (unique, 0x100001cf, 4) | ? | — | 508 | 1131 | 623 |
| P3 | (stack, 0x10, 16) | ? | — | 282 | 1052 | 770 |
| iVar3 | (unique, 0x23d00, 4) | ? | — | 325 | 490 | 165 |
| iVar3 | (unique, 0x26500, 4) | ? | — | 345 | 872 | 527 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 345 | 490 | 145 |
| iVar3 | (unique, 0x34700, 4) | ? | — | 343 | 490 | 147 |
| iVar3 | (unique, 0x100001d3, 4) | ? | — | 872 | 1132 | 260 |
| iVar3 | (unique, 0x100001d7, 4) | ? | — | 872 | 1133 | 261 |
| iVar3 | (register, 0x4000, 4) | ? | — | 156 | 872 | 716 |
| Y3 | (stack, 0x8, 4) | ? | — | 79 | 1146 | 1067 |
| fVar5 | (register, 0x4038, 4) | ? | — | 1126 | 1127 | 1 |
| P3_00 | (unique, 0x10000144, 16) | ? | — | 156 | 974 | 818 |
| P3_01 | (unique, 0x10000168, 16) | ? | — | 223 | 977 | 754 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| X1 | typedef Int32 sdword | 1 |
| P1 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y1 | typedef Int32 sdword | 1 |
| Y2 | typedef Int32 sdword | 1 |
| X2 | typedef Int32 sdword | 1 |
| X3 | typedef Int32 sdword | 1 |
| P2 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| Y3 | typedef Int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| SplitY | (unique, 0x10000108, 4) | 0x7bc870 | CALL@0x7bc888 |
| iVar2 | (unique, 0x1000010c, 4) | 0x7bc758 | INT_SLESS@0x7bc764, INT_SLESSEQUAL@0x7bc858 |
| iVar1 | (unique, 0x3b200, 4) | 0x7bc758 | INT_SLESS@0x7bc778, INT_SLESSEQUAL@0x7bc838 |
| iVar3 | (unique, 0x34700, 4) | 0x7bc7c0 | INT_SRIGHT@0x7bc7c4 |
| iVar3 | (register, 0x4000, 4) | 0x7bc7d8 | CALL@0x7bc7ec |

### SSA Def-Use Graph

Nodes: 33 | Edges: 102

## Decompiler AST

Nodes: 288 | Edges: 287

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bc6f0 | — |
| block_1 | BlockNode | B1 | 0x7bc734 | — |
| block_2 | BlockNode | B2 | 0x7bc748 | — |
| block_3 | BlockNode | B3 | 0x7bc754 | — |
| block_4 | BlockNode | B4 | 0x7bc758 | — |
| block_5 | BlockNode | B5 | 0x7bc768 | — |
| block_6 | BlockNode | B6 | 0x7bc79c | — |
| block_7 | BlockNode | B7 | 0x7bc7a8 | — |
| block_8 | BlockNode | B8 | 0x7bc7f4 | — |
| block_9 | BlockNode | B9 | 0x7bc7b8 | — |
| block_10 | BlockNode | B10 | 0x7bc7c0 | — |
| block_11 | BlockNode | B11 | 0x7bc7c0 | — |
| block_12 | BlockNode | B12 | 0x7bc77c | — |
| block_13 | BlockNode | B13 | 0x7bc82c | — |
| block_14 | BlockNode | B14 | 0x7bc834 | — |
| block_15 | BlockNode | B15 | 0x7bc854 | — |
| block_16 | BlockNode | B16 | 0x7bc890 | — |
| block_17 | BlockNode | B17 | 0x7bc820 | — |
| block_18 | BlockNode | B18 | 0x7bc7d8 | — |
| stmt_0 | StmtNode | assignment | 0x7bc6f0 | 0 |
| expr_1 | ExprNode | (register, 0x4038, 8) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bc6f0 | 1 |
| expr_3 | ExprNode | (stack, 0x0, 8) (stack, 0x4, 4), (stack, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bc730 | 2 |
| expr_5 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (ram, 0xdbe8a8, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7bc730 | 3 |
| expr_7 | ExprNode | None (ram, 0x7bc79c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bc730 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0x10, 16), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7bc730 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffe0, 4) (stack, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bc730 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffc8, 4) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bc744 | 7 |
| expr_15 | ExprNode | (unique, 0x2200, 1) (ram, 0xdbe8a4, 4), (register, 0x4020, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7bc744 | 8 |
| expr_17 | ExprNode | None (ram, 0x7bc79c, 1), (unique, 0x2200, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bc754 | 9 |
| expr_19 | ExprNode | (unique, 0x3d00, 1) (stack, 0x8, 4), (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7bc754 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bc754 | 11 |
| expr_23 | ExprNode | (unique, 0x100001cf, 4) (stack, 0x8, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bc754 | 12 |
| expr_25 | ExprNode | (unique, 0x100001e7, 4) (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7bc758 | 13 |
| expr_27 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001cf, 4), (unique, 0x100001cb, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bc758 | 14 |
| expr_29 | ExprNode | (unique, 0x1000010c, 4) (unique, 0x100001e7, 4), (unique, 0x100001e3, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7bc758 | 15 |
| expr_31 | ExprNode | (unique, 0x100001cb, 4) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7bc758 | 16 |
| expr_33 | ExprNode | (unique, 0x100001e3, 4) (stack, 0x8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7bc764 | 17 |
| expr_35 | ExprNode | (unique, 0x2200, 1) (unique, 0x1000010c, 4), (ram, 0xdbe8b0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7bc764 | 18 |
| expr_37 | ExprNode | None (ram, 0x7bc79c, 1), (unique, 0x2200, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7bc778 | 19 |
| expr_39 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdbe8ac, 4), (unique, 0x3b200, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x7bc778 | 20 |
| expr_41 | ExprNode | None (ram, 0x7bc79c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x7bc780 | 21 |
| expr_43 | ExprNode | (unique, 0x2200, 1) (register, 0x4020, 4), (ram, 0xdbe8a8, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7bc780 | 22 |
| expr_45 | ExprNode | None (ram, 0x7bc82c, 1), (unique, 0x2200, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7bc780 | 23 |
| expr_47 | ExprNode | (unique, 0x100001d3, 4) (ram, 0xdbe8a8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7bc79c | 24 |
| expr_49 | ExprNode | (unique, 0x79a00, 4) (register, 0x4020, 4), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bc7a4 | 25 |
| expr_51 | ExprNode | (unique, 0x2400, 1) (unique, 0x79a00, 4), (const, 0xa9, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x7bc7a4 | 26 |
| expr_53 | ExprNode | None (ram, 0x7bc7f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bc7b4 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (ram, 0x98df8c, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x7bc7b4 | 28 |
| expr_57 | ExprNode | None (ram, 0x7bc7f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7bc7b8 | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (register, 0x4020, 4), (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bc7bc | 30 |
| expr_61 | ExprNode | (register, 0x107, 1) (unique, 0x23d00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x7bc7c0 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bc7c0 | 32 |
| expr_65 | ExprNode | (unique, 0x34700, 4) (unique, 0x23d00, 4), (const, 0x1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7bc7c0 | 33 |
| expr_67 | ExprNode | (unique, 0x34700, 4) (unique, 0x23d00, 4), (unique, 0x34700, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bc7c4 | 34 |
| expr_69 | ExprNode | (unique, 0x26500, 4) (unique, 0x34700, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bc7d8 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (unique, 0x100001d7, 4), (unique, 0x26500, 4), (unique,... | — | — |
| stmt_72 | StmtNode | call | 0x7bc7ec | 36 |
| expr_73 | ExprNode | None (ram, 0x7bd3d4, 8), (register, 0x4000, 4), (register, 0x4000, 4), (regis... | — | — |
| stmt_74 | StmtNode | assignment | 0x7bc7ec | 37 |
| expr_75 | ExprNode | (VARIABLE, 0x20, 16) (stack, 0x0, 8), (register, 0x4038, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7bc7ec | 38 |
| expr_77 | ExprNode | (register, 0x4030, 4) (VARIABLE, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7bc7ec | 39 |
| expr_79 | ExprNode | (unique, 0x10000144, 8) (unique, 0x10000148, 4), (unique, 0x10000144, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bc7ec | 40 |
| expr_81 | ExprNode | (unique, 0x10000144, 12) (unique, 0x1000014c, 4), (unique, 0x10000144, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bc7ec | 41 |
| expr_83 | ExprNode | (unique, 0x10000144, 16) (unique, 0x10000150, 4), (unique, 0x10000144, 12) | — | — |
| stmt_84 | StmtNode | assignment | 0x7bc7ec | 42 |
| expr_85 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1), (const, 0x9c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7bc7ec | 43 |
| expr_87 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4), (const, 0x9c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bc7ec | 44 |
| expr_89 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4), (const, 0x9c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bc7ec | 45 |
| expr_91 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4), (const, 0x9c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bc7ec | 46 |
| expr_93 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4), (const, 0x9c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bc7ec | 47 |
| expr_95 | ExprNode | (unique, 0x10000150, 4) (stack, 0xffffffffffffffe4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bc7ec | 48 |
| expr_97 | ExprNode | (unique, 0x1000014c, 4) (stack, 0xffffffffffffffe0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bc7ec | 49 |
| expr_99 | ExprNode | (unique, 0x10000148, 4) (unique, 0x10000217, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bc7ec | 50 |
| expr_101 | ExprNode | (unique, 0x10000144, 4) (unique, 0x1000021b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bc7ec | 51 |
| expr_103 | ExprNode | (unique, 0x10000217, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bc7ec | 52 |
| expr_105 | ExprNode | (unique, 0x1000021b, 4) (stack, 0x8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7bc7ec | 53 |
| expr_107 | ExprNode | (unique, 0x1000021f, 4) (register, 0x4030, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7bc7ec | 54 |
| expr_109 | ExprNode | (unique, 0x10000223, 16) (VARIABLE, 0x20, 16) | — | — |
| stmt_110 | StmtNode | assignment | 0x7bc7ec | 55 |
| expr_111 | ExprNode | (unique, 0x10000233, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_112 | StmtNode | call | 0x7bc81c | 56 |
| expr_113 | ExprNode | None (ram, 0x7bde80, 8), (register, 0x4000, 4), (register, 0x4008, 4), (VARIA... | — | — |
| stmt_114 | StmtNode | assignment | 0x7bc81c | 57 |
| expr_115 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1), (const, 0x16f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7bc81c | 58 |
| expr_117 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4), (const, 0x16f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bc81c | 59 |
| expr_119 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4), (const, 0x16f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bc81c | 60 |
| expr_121 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4), (const, 0x16f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bc81c | 61 |
| expr_123 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4), (const, 0x16f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bc820 | 62 |
| expr_125 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bc820 | 63 |
| expr_127 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bc820 | 64 |
| expr_129 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bc820 | 65 |
| expr_131 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bc820 | 66 |
| expr_133 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4) | — | — |
| stmt_134 | StmtNode | return | 0x7bc828 | 67 |
| expr_135 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7bc828 | 68 |
| expr_137 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bc828 | 69 |
| expr_139 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7bc828 | 70 |
| expr_141 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7bc828 | 71 |
| expr_143 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bc828 | 72 |
| expr_145 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7bc828 | 73 |
| expr_147 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7bc828 | 74 |
| expr_149 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bc828 | 75 |
| expr_151 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bc828 | 76 |
| expr_153 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7bc828 | 77 |
| expr_155 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4) | — | — |
| stmt_156 | StmtNode | return | 0x7bc828 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bc828 | 79 |
| expr_159 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7bc828 | 80 |
| expr_161 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7bc828 | 81 |
| expr_163 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bc828 | 82 |
| expr_165 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7bc828 | 83 |
| expr_167 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4) | — | — |
| stmt_168 | StmtNode | return | 0x7bc828 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bc830 | 85 |
| expr_171 | ExprNode | (unique, 0x2800, 1) (ram, 0xdbe8a4, 4), (register, 0x4000, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x7bc830 | 86 |
| expr_173 | ExprNode | None (ram, 0x7bc7c8, 1), (unique, 0x2800, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bc830 | 87 |
| expr_175 | ExprNode | (unique, 0x100001d7, 4) (ram, 0xdbe8a4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bc838 | 88 |
| expr_177 | ExprNode | (unique, 0x2b00, 1) (unique, 0x3b200, 4), (ram, 0xdbe8b0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x7bc838 | 89 |
| expr_179 | ExprNode | None (ram, 0x7bc854, 1), (unique, 0x2b00, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bc838 | 90 |
| expr_181 | ExprNode | (unique, 0x100001db, 4) (ram, 0xdbe8b0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7bc858 | 91 |
| expr_183 | ExprNode | (unique, 0x2200, 1) (ram, 0xdbe8ac, 4), (unique, 0x1000010c, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x7bc858 | 92 |
| expr_185 | ExprNode | None (ram, 0x7bc890, 1), (unique, 0x2200, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bc858 | 93 |
| expr_187 | ExprNode | (unique, 0x100001df, 4) (ram, 0xdbe8ac, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7bc870 | 94 |
| expr_189 | ExprNode | (unique, 0x10000108, 4) (unique, 0x100001df, 4), (unique, 0x100001db, 4) | — | — |
| stmt_190 | StmtNode | call | 0x7bc888 | 95 |
| expr_191 | ExprNode | None (ram, 0x7bf474, 8), (unique, 0x10000108, 4), (register, 0x4000, 4), (reg... | — | — |
| stmt_192 | StmtNode | assignment | 0x7bc888 | 96 |
| expr_193 | ExprNode | (VARIABLE, 0x20, 16) (stack, 0x0, 8), (register, 0x4038, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7bc888 | 97 |
| expr_195 | ExprNode | (unique, 0x10000168, 8) (unique, 0x1000016c, 4), (unique, 0x10000168, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7bc888 | 98 |
| expr_197 | ExprNode | (unique, 0x10000168, 12) (unique, 0x10000170, 4), (unique, 0x10000168, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7bc888 | 99 |
| expr_199 | ExprNode | (unique, 0x10000168, 16) (unique, 0x10000174, 4), (unique, 0x10000168, 12) | — | — |
| stmt_200 | StmtNode | assignment | 0x7bc888 | 100 |
| expr_201 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1), (const, 0xdf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7bc888 | 101 |
| expr_203 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4), (const, 0xdf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bc888 | 102 |
| expr_205 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4), (const, 0xdf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7bc888 | 103 |
| expr_207 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4), (const, 0xdf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7bc888 | 104 |
| expr_209 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4), (const, 0xdf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bc888 | 105 |
| expr_211 | ExprNode | (unique, 0x10000174, 4) (stack, 0xffffffffffffffe4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7bc888 | 106 |
| expr_213 | ExprNode | (unique, 0x10000170, 4) (stack, 0xffffffffffffffe0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7bc888 | 107 |
| expr_215 | ExprNode | (unique, 0x1000016c, 4) (unique, 0x100001eb, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7bc888 | 108 |
| expr_217 | ExprNode | (unique, 0x10000168, 4) (unique, 0x100001ef, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7bc888 | 109 |
| expr_219 | ExprNode | (register, 0x4038, 4) (register, 0x4038, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bc888 | 110 |
| expr_221 | ExprNode | (register, 0x403c, 4) (unique, 0x100001c3, 8), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7bc888 | 111 |
| expr_223 | ExprNode | (register, 0x4038, 8) (register, 0x403c, 4), (register, 0x4038, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7bc888 | 112 |
| expr_225 | ExprNode | (register, 0x4038, 4) (unique, 0x100001fb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7bc888 | 113 |
| expr_227 | ExprNode | (register, 0x403c, 4) (unique, 0x100001ff, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7bc888 | 114 |
| expr_229 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100001f3, 8), (const, 0x20, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7bc888 | 115 |
| expr_231 | ExprNode | (unique, 0x100001eb, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7bc888 | 116 |
| expr_233 | ExprNode | (unique, 0x100001ef, 4) (stack, 0x8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7bc888 | 117 |
| expr_235 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4038, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7bc888 | 118 |
| expr_237 | ExprNode | (unique, 0x100001fb, 4) (register, 0x4038, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7bc888 | 119 |
| expr_239 | ExprNode | (unique, 0x100001ff, 4) (register, 0x403c, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7bc888 | 120 |
| expr_241 | ExprNode | (unique, 0x10000203, 16) (VARIABLE, 0x20, 16) | — | — |
| stmt_242 | StmtNode | assignment | 0x7bc888 | 121 |
| expr_243 | ExprNode | (unique, 0x10000213, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_244 | StmtNode | call | 0x7bc8bc | 122 |
| expr_245 | ExprNode | None (ram, 0x7bd248, 8), (register, 0x4000, 4), (register, 0x4008, 4), (VARIA... | — | — |
| stmt_246 | StmtNode | return | 0x7bc8bc | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7bc8bc | 124 |
| expr_249 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1), (const, 0x11a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7bc8bc | 125 |
| expr_251 | ExprNode | (ram, 0x98df8c, 1) (ram, 0x98df8c, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x7bc8bc | 126 |
| expr_253 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4), (const, 0x11a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7bc8bc | 127 |
| expr_255 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7bc8bc | 128 |
| expr_257 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4), (const, 0x11a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7bc8bc | 129 |
| expr_259 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7bc8bc | 130 |
| expr_261 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4), (const, 0x11a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7bc8bc | 131 |
| expr_263 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7bc8bc | 132 |
| expr_265 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4), (const, 0x11a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7bc8bc | 133 |
| expr_267 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bc6f0 | (register, 0x4038, 8) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (register, 0x4038, 8) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 1 | 0x7bc6f0 | (stack, 0x0, 8) = piece((stack, 0x4, 4), (stack, 0x0, 4)) | (stack, 0x0, 8) | (stack, 0x4, 4), (stack, 0x0, 4) | inferred |
| 2 | 0x7bc730 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (ram, 0xdbe8a8, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (ram, 0xdbe8a8, 4) | inferred |
| 3 | 0x7bc730 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bc79c, 1) |  | (ram, 0x7bc79c, 1), (unique, 0x2b00, 1) | inferred |
| 4 | 0x7bc730 | (stack, 0xffffffffffffffe4, 4) = subpiece((stack, 0x10, 16), (const, 0x4, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0x10, 16), (const, 0x4, 4) | inferred |
| 5 | 0x7bc730 | (stack, 0xffffffffffffffe0, 4) = subpiece((stack, 0x10, 16), (const, 0x0, 4)) | (stack, 0xffffffffffffffe0, 4) | (stack, 0x10, 16), (const, 0x0, 4) | inferred |
| 6 | 0x7bc730 | (stack, 0xffffffffffffffc8, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (stack, 0xffffffffffffffc8, 4) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 7 | 0x7bc744 | (unique, 0x2200, 1) = int_sless((ram, 0xdbe8a4, 4), (register, 0x4020, 4)) | (unique, 0x2200, 1) | (ram, 0xdbe8a4, 4), (register, 0x4020, 4) | inferred |
| 8 | 0x7bc744 | if ((unique, 0x2200, 1)) goto (ram, 0x7bc79c, 1) |  | (ram, 0x7bc79c, 1), (unique, 0x2200, 1) | inferred |
| 9 | 0x7bc754 | (unique, 0x3d00, 1) = int_slessequal((stack, 0x8, 4), (register, 0x4008, 4)) | (unique, 0x3d00, 1) | (stack, 0x8, 4), (register, 0x4008, 4) | inferred |
| 10 | 0x7bc754 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 11 | 0x7bc754 | (unique, 0x100001cf, 4) = copy((stack, 0x8, 4)) | (unique, 0x100001cf, 4) | (stack, 0x8, 4) | inferred |
| 12 | 0x7bc754 | (unique, 0x100001e7, 4) = copy((register, 0x4008, 4)) | (unique, 0x100001e7, 4) | (register, 0x4008, 4) | inferred |
| 13 | 0x7bc758 | (unique, 0x3b200, 4) = phi((unique, 0x100001cf, 4), (unique, 0x100001cb, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001cf, 4), (unique, 0x100001cb, 4) | inferred |
| 14 | 0x7bc758 | (unique, 0x1000010c, 4) = phi((unique, 0x100001e7, 4), (unique, 0x100001e3, 4)) | (unique, 0x1000010c, 4) | (unique, 0x100001e7, 4), (unique, 0x100001e3, 4) | inferred |
| 15 | 0x7bc758 | (unique, 0x100001cb, 4) = copy((register, 0x4008, 4)) | (unique, 0x100001cb, 4) | (register, 0x4008, 4) | inferred |
| 16 | 0x7bc758 | (unique, 0x100001e3, 4) = copy((stack, 0x8, 4)) | (unique, 0x100001e3, 4) | (stack, 0x8, 4) | inferred |
| 17 | 0x7bc764 | (unique, 0x2200, 1) = int_sless((unique, 0x1000010c, 4), (ram, 0xdbe8b0, 4)) | (unique, 0x2200, 1) | (unique, 0x1000010c, 4), (ram, 0xdbe8b0, 4) | inferred |
| 18 | 0x7bc764 | if ((unique, 0x2200, 1)) goto (ram, 0x7bc79c, 1) |  | (ram, 0x7bc79c, 1), (unique, 0x2200, 1) | inferred |
| 19 | 0x7bc778 | (unique, 0x2b00, 1) = int_sless((ram, 0xdbe8ac, 4), (unique, 0x3b200, 4)) | (unique, 0x2b00, 1) | (ram, 0xdbe8ac, 4), (unique, 0x3b200, 4) | inferred |
| 20 | 0x7bc778 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bc79c, 1) |  | (ram, 0x7bc79c, 1), (unique, 0x2b00, 1) | inferred |
| 21 | 0x7bc780 | (unique, 0x2200, 1) = int_slessequal((register, 0x4020, 4), (ram, 0xdbe8a8, 4)) | (unique, 0x2200, 1) | (register, 0x4020, 4), (ram, 0xdbe8a8, 4) | inferred |
| 22 | 0x7bc780 | if ((unique, 0x2200, 1)) goto (ram, 0x7bc82c, 1) |  | (ram, 0x7bc82c, 1), (unique, 0x2200, 1) | inferred |
| 23 | 0x7bc780 | (unique, 0x100001d3, 4) = copy((ram, 0xdbe8a8, 4)) | (unique, 0x100001d3, 4) | (ram, 0xdbe8a8, 4) | inferred |
| 24 | 0x7bc79c | (unique, 0x79a00, 4) = (register, 0x4020, 4) - (register, 0x4000, 4) | (unique, 0x79a00, 4) | (register, 0x4020, 4), (register, 0x4000, 4) | exact |
| 25 | 0x7bc7a4 | (unique, 0x2400, 1) = int_sless((unique, 0x79a00, 4), (const, 0xa9, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (const, 0xa9, 4) | inferred |
| 26 | 0x7bc7a4 | if ((unique, 0x2400, 1)) goto (ram, 0x7bc7f4, 1) |  | (ram, 0x7bc7f4, 1), (unique, 0x2400, 1) | inferred |
| 27 | 0x7bc7b4 | (unique, 0x31500, 1) = bool_negate((ram, 0x98df8c, 1)) | (unique, 0x31500, 1) | (ram, 0x98df8c, 1) | inferred |
| 28 | 0x7bc7b4 | if ((unique, 0x31500, 1)) goto (ram, 0x7bc7f4, 1) |  | (ram, 0x7bc7f4, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x7bc7b8 | (unique, 0x23d00, 4) = (register, 0x4020, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (register, 0x4000, 4) | exact |
| 30 | 0x7bc7bc | (register, 0x107, 1) = int_sless((unique, 0x23d00, 4), (const, 0x0, 4)) | (register, 0x107, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x7bc7c0 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 32 | 0x7bc7c0 | (unique, 0x34700, 4) = (unique, 0x23d00, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x23d00, 4), (const, 0x1, 4) | exact |
| 33 | 0x7bc7c0 | (unique, 0x34700, 4) = phi((unique, 0x23d00, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x23d00, 4), (unique, 0x34700, 4) | inferred |
| 34 | 0x7bc7c4 | (unique, 0x26500, 4) = int_sright((unique, 0x34700, 4), (const, 0x1, 4)) | (unique, 0x26500, 4) | (unique, 0x34700, 4), (const, 0x1, 4) | inferred |
| 35 | 0x7bc7d8 | (register, 0x4000, 4) = phi((unique, 0x100001d7, 4), (unique, 0x26500, 4), (unique, 0x100001d3, 4)) | (register, 0x4000, 4) | (unique, 0x100001d7, 4), (unique, 0x26500, 4), (unique, 0x100001d3, 4) | inferred |
| 36 | 0x7bc7ec | (ram, 0x7bd3d4, 8)((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4008, 4), (VARIABLE, 0x0, 16), (register, 0x4020, 4), (unique, 0x1000021f, 4), (unique, 0x10000223, 16), (unique, 0x10000233, 4), (stack, 0x0, 4), (unique, 0x10000144, 16)) |  | (ram, 0x7bd3d4, 8), (register, 0x4000, 4), (register, 0x4000, 4), (... | inferred |
| 37 | 0x7bc7ec | (VARIABLE, 0x20, 16) = piece((stack, 0x0, 8), (register, 0x4038, 8)) | (VARIABLE, 0x20, 16) | (stack, 0x0, 8), (register, 0x4038, 8) | inferred |
| 38 | 0x7bc7ec | (register, 0x4030, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x0, 4)) | (register, 0x4030, 4) | (VARIABLE, 0x10, 16), (const, 0x0, 4) | inferred |
| 39 | 0x7bc7ec | (unique, 0x10000144, 8) = piece((unique, 0x10000148, 4), (unique, 0x10000144, 4)) | (unique, 0x10000144, 8) | (unique, 0x10000148, 4), (unique, 0x10000144, 4) | inferred |
| 40 | 0x7bc7ec | (unique, 0x10000144, 12) = piece((unique, 0x1000014c, 4), (unique, 0x10000144, 8)) | (unique, 0x10000144, 12) | (unique, 0x1000014c, 4), (unique, 0x10000144, 8) | inferred |
| 41 | 0x7bc7ec | (unique, 0x10000144, 16) = piece((unique, 0x10000150, 4), (unique, 0x10000144, 12)) | (unique, 0x10000144, 16) | (unique, 0x10000150, 4), (unique, 0x10000144, 12) | inferred |
| 42 | 0x7bc7ec | (ram, 0x98df8c, 1) = indirect((ram, 0x98df8c, 1), (const, 0x9c, 4)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1), (const, 0x9c, 4) | inferred |
| 43 | 0x7bc7ec | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0x9c, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0x9c, 4) | inferred |
| 44 | 0x7bc7ec | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0x9c, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0x9c, 4) | inferred |
| 45 | 0x7bc7ec | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0x9c, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0x9c, 4) | inferred |
| 46 | 0x7bc7ec | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0x9c, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0x9c, 4) | inferred |
| 47 | 0x7bc7ec | (unique, 0x10000150, 4) = copy((stack, 0xffffffffffffffe4, 4)) | (unique, 0x10000150, 4) | (stack, 0xffffffffffffffe4, 4) | inferred |
| 48 | 0x7bc7ec | (unique, 0x1000014c, 4) = copy((stack, 0xffffffffffffffe0, 4)) | (unique, 0x1000014c, 4) | (stack, 0xffffffffffffffe0, 4) | inferred |
| 49 | 0x7bc7ec | (unique, 0x10000148, 4) = copy((unique, 0x10000217, 4)) | (unique, 0x10000148, 4) | (unique, 0x10000217, 4) | inferred |
| 50 | 0x7bc7ec | (unique, 0x10000144, 4) = copy((unique, 0x1000021b, 4)) | (unique, 0x10000144, 4) | (unique, 0x1000021b, 4) | inferred |
| 51 | 0x7bc7ec | (unique, 0x10000217, 4) = cast((stack, 0xffffffffffffffdc, 4)) | (unique, 0x10000217, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 52 | 0x7bc7ec | (unique, 0x1000021b, 4) = cast((stack, 0x8, 4)) | (unique, 0x1000021b, 4) | (stack, 0x8, 4) | inferred |
| 53 | 0x7bc7ec | (unique, 0x1000021f, 4) = cast((register, 0x4030, 4)) | (unique, 0x1000021f, 4) | (register, 0x4030, 4) | inferred |
| 54 | 0x7bc7ec | (unique, 0x10000223, 16) = cast((VARIABLE, 0x20, 16)) | (unique, 0x10000223, 16) | (VARIABLE, 0x20, 16) | inferred |
| 55 | 0x7bc7ec | (unique, 0x10000233, 4) = cast((stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000233, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 56 | 0x7bc81c | (ram, 0x7bde80, 8)((register, 0x4000, 4), (register, 0x4008, 4), (VARIABLE, 0x0, 16), (register, 0x4020, 4), (register, 0x4028, 4), (VARIABLE, 0x10, 16), (stack, 0x0, 4), (stack, 0x8, 4), (stack, 0x10, 16), (const, 0x0, 4)) |  | (ram, 0x7bde80, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 57 | 0x7bc81c | (ram, 0x98df8c, 1) = indirect((ram, 0x98df8c, 1), (const, 0x16f, 4)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1), (const, 0x16f, 4) | inferred |
| 58 | 0x7bc81c | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0x16f, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0x16f, 4) | inferred |
| 59 | 0x7bc81c | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0x16f, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0x16f, 4) | inferred |
| 60 | 0x7bc81c | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0x16f, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0x16f, 4) | inferred |
| 61 | 0x7bc81c | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0x16f, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0x16f, 4) | inferred |
| 62 | 0x7bc820 | (ram, 0x98df8c, 1) = copy((ram, 0x98df8c, 1)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1) | inferred |
| 63 | 0x7bc820 | (ram, 0xdbe8a4, 4) = copy((ram, 0xdbe8a4, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4) | inferred |
| 64 | 0x7bc820 | (ram, 0xdbe8a8, 4) = copy((ram, 0xdbe8a8, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4) | inferred |
| 65 | 0x7bc820 | (ram, 0xdbe8ac, 4) = copy((ram, 0xdbe8ac, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4) | inferred |
| 66 | 0x7bc820 | (ram, 0xdbe8b0, 4) = copy((ram, 0xdbe8b0, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4) | inferred |
| 67 | 0x7bc828 | return  |  | (const, 0x0, 8) | inferred |
| 68 | 0x7bc828 | (ram, 0x98df8c, 1) = copy((ram, 0x98df8c, 1)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1) | inferred |
| 69 | 0x7bc828 | (ram, 0xdbe8a4, 4) = copy((ram, 0xdbe8a4, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4) | inferred |
| 70 | 0x7bc828 | (ram, 0xdbe8a8, 4) = copy((ram, 0xdbe8a8, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4) | inferred |
| 71 | 0x7bc828 | (ram, 0xdbe8ac, 4) = copy((ram, 0xdbe8ac, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4) | inferred |
| 72 | 0x7bc828 | (ram, 0xdbe8b0, 4) = copy((ram, 0xdbe8b0, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4) | inferred |
| 73 | 0x7bc828 | (ram, 0x98df8c, 1) = copy((ram, 0x98df8c, 1)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1) | inferred |
| 74 | 0x7bc828 | (ram, 0xdbe8a4, 4) = copy((ram, 0xdbe8a4, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4) | inferred |
| 75 | 0x7bc828 | (ram, 0xdbe8a8, 4) = copy((ram, 0xdbe8a8, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4) | inferred |
| 76 | 0x7bc828 | (ram, 0xdbe8ac, 4) = copy((ram, 0xdbe8ac, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4) | inferred |
| 77 | 0x7bc828 | (ram, 0xdbe8b0, 4) = copy((ram, 0xdbe8b0, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4) | inferred |
| 78 | 0x7bc828 | return  |  | (const, 0x0, 8) | inferred |
| 79 | 0x7bc828 | (ram, 0x98df8c, 1) = copy((ram, 0x98df8c, 1)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1) | inferred |
| 80 | 0x7bc828 | (ram, 0xdbe8a4, 4) = copy((ram, 0xdbe8a4, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4) | inferred |
| 81 | 0x7bc828 | (ram, 0xdbe8a8, 4) = copy((ram, 0xdbe8a8, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4) | inferred |
| 82 | 0x7bc828 | (ram, 0xdbe8ac, 4) = copy((ram, 0xdbe8ac, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4) | inferred |
| 83 | 0x7bc828 | (ram, 0xdbe8b0, 4) = copy((ram, 0xdbe8b0, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4) | inferred |
| 84 | 0x7bc828 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x7bc830 | (unique, 0x2800, 1) = int_slessequal((ram, 0xdbe8a4, 4), (register, 0x4000, 4)) | (unique, 0x2800, 1) | (ram, 0xdbe8a4, 4), (register, 0x4000, 4) | inferred |
| 86 | 0x7bc830 | if ((unique, 0x2800, 1)) goto (ram, 0x7bc7c8, 1) |  | (ram, 0x7bc7c8, 1), (unique, 0x2800, 1) | inferred |
| 87 | 0x7bc830 | (unique, 0x100001d7, 4) = copy((ram, 0xdbe8a4, 4)) | (unique, 0x100001d7, 4) | (ram, 0xdbe8a4, 4) | inferred |
| 88 | 0x7bc838 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x3b200, 4), (ram, 0xdbe8b0, 4)) | (unique, 0x2b00, 1) | (unique, 0x3b200, 4), (ram, 0xdbe8b0, 4) | inferred |
| 89 | 0x7bc838 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bc854, 1) |  | (ram, 0x7bc854, 1), (unique, 0x2b00, 1) | inferred |
| 90 | 0x7bc838 | (unique, 0x100001db, 4) = copy((ram, 0xdbe8b0, 4)) | (unique, 0x100001db, 4) | (ram, 0xdbe8b0, 4) | inferred |
| 91 | 0x7bc858 | (unique, 0x2200, 1) = int_slessequal((ram, 0xdbe8ac, 4), (unique, 0x1000010c, 4)) | (unique, 0x2200, 1) | (ram, 0xdbe8ac, 4), (unique, 0x1000010c, 4) | inferred |
| 92 | 0x7bc858 | if ((unique, 0x2200, 1)) goto (ram, 0x7bc890, 1) |  | (ram, 0x7bc890, 1), (unique, 0x2200, 1) | inferred |
| 93 | 0x7bc858 | (unique, 0x100001df, 4) = copy((ram, 0xdbe8ac, 4)) | (unique, 0x100001df, 4) | (ram, 0xdbe8ac, 4) | inferred |
| 94 | 0x7bc870 | (unique, 0x10000108, 4) = phi((unique, 0x100001df, 4), (unique, 0x100001db, 4)) | (unique, 0x10000108, 4) | (unique, 0x100001df, 4), (unique, 0x100001db, 4) | inferred |
| 95 | 0x7bc888 | (ram, 0x7bf474, 8)((unique, 0x10000108, 4), (register, 0x4000, 4), (register, 0x4008, 4), (VARIABLE, 0x0, 16), (register, 0x4020, 4), (register, 0x4028, 4), (unique, 0x10000203, 16), (unique, 0x10000213, 4), (stack, 0x0, 4), (unique, 0x10000168, 16)) |  | (ram, 0x7bf474, 8), (unique, 0x10000108, 4), (register, 0x4000, 4),... | inferred |
| 96 | 0x7bc888 | (VARIABLE, 0x20, 16) = piece((stack, 0x0, 8), (register, 0x4038, 8)) | (VARIABLE, 0x20, 16) | (stack, 0x0, 8), (register, 0x4038, 8) | inferred |
| 97 | 0x7bc888 | (unique, 0x10000168, 8) = piece((unique, 0x1000016c, 4), (unique, 0x10000168, 4)) | (unique, 0x10000168, 8) | (unique, 0x1000016c, 4), (unique, 0x10000168, 4) | inferred |
| 98 | 0x7bc888 | (unique, 0x10000168, 12) = piece((unique, 0x10000170, 4), (unique, 0x10000168, 8)) | (unique, 0x10000168, 12) | (unique, 0x10000170, 4), (unique, 0x10000168, 8) | inferred |
| 99 | 0x7bc888 | (unique, 0x10000168, 16) = piece((unique, 0x10000174, 4), (unique, 0x10000168, 12)) | (unique, 0x10000168, 16) | (unique, 0x10000174, 4), (unique, 0x10000168, 12) | inferred |
| 100 | 0x7bc888 | (ram, 0x98df8c, 1) = indirect((ram, 0x98df8c, 1), (const, 0xdf, 4)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1), (const, 0xdf, 4) | inferred |
| 101 | 0x7bc888 | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0xdf, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0xdf, 4) | inferred |
| 102 | 0x7bc888 | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0xdf, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0xdf, 4) | inferred |
| 103 | 0x7bc888 | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0xdf, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0xdf, 4) | inferred |
| 104 | 0x7bc888 | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0xdf, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0xdf, 4) | inferred |
| 105 | 0x7bc888 | (unique, 0x10000174, 4) = copy((stack, 0xffffffffffffffe4, 4)) | (unique, 0x10000174, 4) | (stack, 0xffffffffffffffe4, 4) | inferred |
| 106 | 0x7bc888 | (unique, 0x10000170, 4) = copy((stack, 0xffffffffffffffe0, 4)) | (unique, 0x10000170, 4) | (stack, 0xffffffffffffffe0, 4) | inferred |
| 107 | 0x7bc888 | (unique, 0x1000016c, 4) = copy((unique, 0x100001eb, 4)) | (unique, 0x1000016c, 4) | (unique, 0x100001eb, 4) | inferred |
| 108 | 0x7bc888 | (unique, 0x10000168, 4) = copy((unique, 0x100001ef, 4)) | (unique, 0x10000168, 4) | (unique, 0x100001ef, 4) | inferred |
| 109 | 0x7bc888 | (register, 0x4038, 4) = subpiece((register, 0x4038, 8), (const, 0x0, 4)) | (register, 0x4038, 4) | (register, 0x4038, 8), (const, 0x0, 4) | inferred |
| 110 | 0x7bc888 | (register, 0x403c, 4) = subpiece((unique, 0x100001c3, 8), (const, 0x0, 4)) | (register, 0x403c, 4) | (unique, 0x100001c3, 8), (const, 0x0, 4) | inferred |
| 111 | 0x7bc888 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 112 | 0x7bc888 | (register, 0x4038, 4) = copy((unique, 0x100001fb, 4)) | (register, 0x4038, 4) | (unique, 0x100001fb, 4) | inferred |
| 113 | 0x7bc888 | (register, 0x403c, 4) = copy((unique, 0x100001ff, 4)) | (register, 0x403c, 4) | (unique, 0x100001ff, 4) | inferred |
| 114 | 0x7bc888 | (unique, 0x100001c3, 8) = int_right((unique, 0x100001f3, 8), (const, 0x20, 4)) | (unique, 0x100001c3, 8) | (unique, 0x100001f3, 8), (const, 0x20, 4) | inferred |
| 115 | 0x7bc888 | (unique, 0x100001eb, 4) = cast((stack, 0xffffffffffffffdc, 4)) | (unique, 0x100001eb, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 116 | 0x7bc888 | (unique, 0x100001ef, 4) = cast((stack, 0x8, 4)) | (unique, 0x100001ef, 4) | (stack, 0x8, 4) | inferred |
| 117 | 0x7bc888 | (unique, 0x100001f3, 8) = cast((register, 0x4038, 8)) | (unique, 0x100001f3, 8) | (register, 0x4038, 8) | inferred |
| 118 | 0x7bc888 | (unique, 0x100001fb, 4) = cast((register, 0x4038, 4)) | (unique, 0x100001fb, 4) | (register, 0x4038, 4) | inferred |
| 119 | 0x7bc888 | (unique, 0x100001ff, 4) = cast((register, 0x403c, 4)) | (unique, 0x100001ff, 4) | (register, 0x403c, 4) | inferred |
| 120 | 0x7bc888 | (unique, 0x10000203, 16) = cast((VARIABLE, 0x20, 16)) | (unique, 0x10000203, 16) | (VARIABLE, 0x20, 16) | inferred |
| 121 | 0x7bc888 | (unique, 0x10000213, 4) = cast((stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000213, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 122 | 0x7bc8bc | (ram, 0x7bd248, 8)((register, 0x4000, 4), (register, 0x4008, 4), (VARIABLE, 0x0, 16), (register, 0x4020, 4), (register, 0x4028, 4), (VARIABLE, 0x10, 16), (stack, 0x0, 4), (stack, 0x8, 4), (stack, 0x10, 16)) |  | (ram, 0x7bd248, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 123 | 0x7bc8bc | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x7bc8bc | (ram, 0x98df8c, 1) = indirect((ram, 0x98df8c, 1), (const, 0x11a, 4)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1), (const, 0x11a, 4) | inferred |
| 125 | 0x7bc8bc | (ram, 0x98df8c, 1) = copy((ram, 0x98df8c, 1)) | (ram, 0x98df8c, 1) | (ram, 0x98df8c, 1) | inferred |
| 126 | 0x7bc8bc | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0x11a, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0x11a, 4) | inferred |
| 127 | 0x7bc8bc | (ram, 0xdbe8a4, 4) = copy((ram, 0xdbe8a4, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4) | inferred |
| 128 | 0x7bc8bc | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0x11a, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0x11a, 4) | inferred |
| 129 | 0x7bc8bc | (ram, 0xdbe8a8, 4) = copy((ram, 0xdbe8a8, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4) | inferred |
| 130 | 0x7bc8bc | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0x11a, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0x11a, 4) | inferred |
| 131 | 0x7bc8bc | (ram, 0xdbe8ac, 4) = copy((ram, 0xdbe8ac, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4) | inferred |
| 132 | 0x7bc8bc | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0x11a, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0x11a, 4) | inferred |
| 133 | 0x7bc8bc | (ram, 0xdbe8b0, 4) = copy((ram, 0xdbe8b0, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | X3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 8 | Y3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 16 | P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7bc6f0\n0x7bc730"]
    BB1["Block 1\n0x7bc734\n0x7bc744"]
    BB2["Block 2\n0x7bc748\n0x7bc754"]
    BB3["Block 3\n0x7bc754\n0x7bc758"]
    BB4["Block 4\n0x7bc758\n0x7bc764"]
    BB5["Block 5\n0x7bc768\n0x7bc778"]
    BB6["Block 6\n0x7bc79c\n0x7bc7a4"]
    BB7["Block 7\n0x7bc7a8\n0x7bc7b4"]
    BB8["Block 8\n0x7bc7f4\n0x7bc828"]
    BB9["Block 9\n0x7bc7b8\n0x7bc7c0"]
    BB10["Block 10\n0x7bc7c0\n0x7bc7c0"]
    BB11["Block 11\n0x7bc7c0\n0x7bc7c4"]
    BB12["Block 12\n0x7bc77c\n0x7bc780"]
    BB13["Block 13\n0x7bc82c\n0x7bc830"]
    BB14["Block 14\n0x7bc834\n0x7bc838"]
    BB15["Block 15\n0x7bc854\n0x7bc858"]
    BB16["Block 16\n0x7bc890\n0x7bc8bc"]
    BB17["Block 17\n0x7bc820\n0x7bc88c"]
    BB18["Block 18\n0x7bc7d8\n0x7bc828"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB18
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bc6f0 | 0x7bc730 | 0 | 2 |
| 1 | 0x7bc734 | 0x7bc744 | 1 | 2 |
| 2 | 0x7bc748 | 0x7bc754 | 1 | 2 |
| 3 | 0x7bc754 | 0x7bc758 | 1 | 1 |
| 4 | 0x7bc758 | 0x7bc764 | 2 | 2 |
| 5 | 0x7bc768 | 0x7bc778 | 1 | 2 |
| 6 | 0x7bc79c | 0x7bc7a4 | 4 | 2 |
| 7 | 0x7bc7a8 | 0x7bc7b4 | 1 | 2 |
| 8 | 0x7bc7f4 | 0x7bc828 | 2 | 0 |
| 9 | 0x7bc7b8 | 0x7bc7c0 | 1 | 2 |
| 10 | 0x7bc7c0 | 0x7bc7c0 | 1 | 1 |
| 11 | 0x7bc7c0 | 0x7bc7c4 | 2 | 1 |
| 12 | 0x7bc77c | 0x7bc780 | 1 | 2 |
| 13 | 0x7bc82c | 0x7bc830 | 1 | 2 |
| 14 | 0x7bc834 | 0x7bc838 | 1 | 2 |
| 15 | 0x7bc854 | 0x7bc858 | 1 | 2 |
| 16 | 0x7bc890 | 0x7bc8bc | 1 | 0 |
| 17 | 0x7bc820 | 0x7bc88c | 2 | 0 |
| 18 | 0x7bc7d8 | 0x7bc828 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7bc6f0\n0x7bc733"]
    BB1["Block 1\n0x7bc734\n0x7bc747"]
    BB2["Block 2\n0x7bc748\n0x7bc767"]
    BB3["Block 3\n0x7bc768\n0x7bc77b"]
    BB4["Block 4\n0x7bc77c\n0x7bc783"]
    BB5["Block 5\n0x7bc784\n0x7bc79b"]
    BB6["Block 6\n0x7bc79c\n0x7bc7a7"]
    BB7["Block 7\n0x7bc7a8\n0x7bc7b7"]
    BB8["Block 8\n0x7bc7b8\n0x7bc7c7"]
    BB9["Block 9\n0x7bc7c8\n0x7bc7d7"]
    BB10["Block 10\n0x7bc7d8\n0x7bc7f3"]
    BB11["Block 11\n0x7bc7f4\n0x7bc81f"]
    BB12["Block 12\n0x7bc820\n0x7bc82b"]
    BB13["Block 13\n0x7bc82c\n0x7bc833"]
    BB14["Block 14\n0x7bc834\n0x7bc83b"]
    BB15["Block 15\n0x7bc83c\n0x7bc853"]
    BB16["Block 16\n0x7bc854\n0x7bc85b"]
    BB17["Block 17\n0x7bc85c\n0x7bc86f"]
    BB18["Block 18\n0x7bc870\n0x7bc88f"]
    BB19["Block 19\n0x7bc890\n0x7bc8bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB13 -->|"CONDITIONAL JUMP"| BB9
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB18
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bc6f0 | 0x7bc733 | 17 |
| 1 | 0x7bc734 | 0x7bc747 | 5 |
| 2 | 0x7bc748 | 0x7bc767 | 8 |
| 3 | 0x7bc768 | 0x7bc77b | 5 |
| 4 | 0x7bc77c | 0x7bc783 | 2 |
| 5 | 0x7bc784 | 0x7bc79b | 6 |
| 6 | 0x7bc79c | 0x7bc7a7 | 3 |
| 7 | 0x7bc7a8 | 0x7bc7b7 | 4 |
| 8 | 0x7bc7b8 | 0x7bc7c7 | 4 |
| 9 | 0x7bc7c8 | 0x7bc7d7 | 4 |
| 10 | 0x7bc7d8 | 0x7bc7f3 | 7 |
| 11 | 0x7bc7f4 | 0x7bc81f | 11 |
| 12 | 0x7bc820 | 0x7bc82b | 3 |
| 13 | 0x7bc82c | 0x7bc833 | 2 |
| 14 | 0x7bc834 | 0x7bc83b | 2 |
| 15 | 0x7bc83c | 0x7bc853 | 6 |
| 16 | 0x7bc854 | 0x7bc85b | 2 |
| 17 | 0x7bc85c | 0x7bc86f | 5 |
| 18 | 0x7bc870 | 0x7bc88f | 8 |
| 19 | 0x7bc890 | 0x7bc8bf | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 0 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 5 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | X1 | typedef Int32 sdword |
| parameter | P1 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y1 | typedef Int32 sdword |
| parameter | Y2 | typedef Int32 sdword |
| parameter | X2 | typedef Int32 sdword |
| parameter | X3 | typedef Int32 sdword |
| parameter | P2 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P3 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | Y3 | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7bd3d4, 8) |
| call_arg | callee: (ram, 0x7bde80, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7bf474, 8) |
| call_arg | callee: (ram, 0x7bd248, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderWaterTriangle["RenderWaterTriangle"]
    SplitWaterTriangleAlongXLine_caller["SplitWaterTriangleAlongXLine"]
    SplitWaterTriangleAlongXLine_caller --> RenderWaterTriangle
    SplitWaterTriangleAlongYLine_caller["SplitWaterTriangleAlongYLine"]
    SplitWaterTriangleAlongYLine_caller --> RenderWaterTriangle
    RenderWater_caller["RenderWater"]
    RenderWater_caller --> RenderWaterTriangle
    SplitWaterTriangleAlongXLine_callee["SplitWaterTriangleAlongXLine"]
    RenderWaterTriangle -->|"call"| SplitWaterTriangleAlongXLine_callee
    RenderFlatWaterTriangle_OneLayer_callee["RenderFlatWaterTriangle_OneLayer"]
    RenderWaterTriangle -->|"call"| RenderFlatWaterTriangle_OneLayer_callee
    SplitWaterTriangleAlongYLine_callee["SplitWaterTriangleAlongYLine"]
    RenderWaterTriangle -->|"call"| SplitWaterTriangleAlongYLine_callee
    RenderHighDetailWaterTriangle_callee["RenderHighDetailWaterTriangle"]
    RenderWaterTriangle -->|"call"| RenderHighDetailWaterTriangle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SplitWaterTriangleAlongXLine` | `CWaterLevel` | `0x7bd3d4` |
| `SplitWaterTriangleAlongYLine` | `CWaterLevel` | `0x7bf474` |
| `RenderWater` | `CWaterLevel` | `0x7bbca4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SplitWaterTriangleAlongXLine` | `CWaterLevel` | `0x7bd3d4` | `0x7bc7ec` | No | No |  |
| `RenderFlatWaterTriangle_OneLayer` | `CWaterLevel` | `0x7bde80` | `0x7bc81c` | No | No |  |
| `SplitWaterTriangleAlongYLine` | `CWaterLevel` | `0x7bf474` | `0x7bc888` | No | No |  |
| `RenderHighDetailWaterTriangle` | `CWaterLevel` | `0x7bd248` | `0x7bc8bc` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e40` | — | — | INDIRECTION | No | Yes |
| `0x908410` | — | — | DATA | No | Yes |
| `0x7bc380` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bd510` | CWaterLevel::SplitWaterTriangleAlongXLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bd660` | CWaterLevel::SplitWaterTriangleAlongXLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bf5b0` | CWaterLevel::SplitWaterTriangleAlongYLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bf718` | CWaterLevel::SplitWaterTriangleAlongYLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bf898` | CWaterLevel::SplitWaterTriangleAlongYLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bfa14` | CWaterLevel::SplitWaterTriangleAlongYLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bd700` | CWaterLevel::SplitWaterTriangleAlongXLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bfac4` | CWaterLevel::SplitWaterTriangleAlongYLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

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

