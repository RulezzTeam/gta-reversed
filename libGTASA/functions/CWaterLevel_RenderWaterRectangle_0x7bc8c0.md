# Function: `RenderWaterRectangle`

> **Qualified Name:** `CWaterLevel::RenderWaterRectangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bc8c0` |
| **Signature** | `void RenderWaterRectangle(Int32 MinX, Int32 MaxX, Int32 Y1, Int32 Y2, CRenPar P1, CRenPar P2, CRenPar P3, CRenPar P4)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 112 |
| **Body Range** | `0x7bc8c0` .. `0x7bca7f` |

## Function Metadata

**Comment:**

WaterLevel.cpp:4021
DWARF DIE: 11e7605
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7bc8c0
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void RenderWaterRectangle(Int32 MinX, Int32 MaxX, Int32 Y1, Int32 Y2, CRenPar P1, CRenPar P2, CRenPar P3, CRenPar P4)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RenderFlatWaterRectangle @ 0x7bee3c | CWaterLevel
 * CALLEE: SetUpWaterFog @ 0x7be600 | CWaterLevel
 * CALLEE: SplitWaterRectangleAlongXLine @ 0x7be330 | CWaterLevel
 * CALLEE: SplitWaterRectangleAlongYLine @ 0x7be498 | CWaterLevel
 * CALLEE: RenderHighDetailWaterRectangle @ 0x7be140 | CWaterLevel
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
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
 * TYPE: int | int
 */

/* WaterLevel.cpp:4021
   DWARF DIE: 11e7605
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::RenderWaterRectangle
               (Int32 MinX,Int32 MaxX,Int32 Y1,Int32 Y2,CRenPar P1,CRenPar P2,CRenPar P3,CRenPar P4)

{
  Int32 minY;
  int maxY;
  CRenPar P3_00;
  CRenPar P3_01;
  CRenPar P4_00;
  CRenPar P4_01;
  Int32 IVar1;
  float fVar3;
  undefined8 uVar2;
  float fVar5;
  undefined8 uVar4;
  
                    /* Unresolved local var: Int32 MaxY@[???]
                       Unresolved local var: Int32 MinY@[???] */
  uVar2 = P2._8_8_;
  minY = Y1;
  maxY = Y2;
  if (Y2 <= Y1) {
    minY = Y2;
    maxY = Y1;
  }
  if ((((MinX < CameraRangeMaxX) && (CameraRangeMinX < MaxX)) && (minY < CameraRangeMaxY)) &&
     (CameraRangeMinY < maxY)) {
    IVar1 = CameraRangeMaxX;
    if ((CameraRangeMaxX < MaxX) || (IVar1 = CameraRangeMinX, MinX < CameraRangeMinX)) {
      P3_00._8_8_ = P3._0_8_;
      P3_00.m_Z = (float)(int)uVar2;
      P3_00.m_BigWaves = (float)(int)((ulong)uVar2 >> 0x20);
      P4_00._8_8_ = P4._0_8_;
      P4_00._0_8_ = P3._8_8_;
      SplitWaterRectangleAlongXLine
                (IVar1,MinX,MaxX,Y1,Y2,P1,(CRenPar)CONCAT88(P3._0_8_,uVar2),P3_00,P4_00);
    }
    else {
      IVar1 = CameraRangeMinY;
      if ((CameraRangeMinY <= minY) && (IVar1 = CameraRangeMaxY, maxY <= CameraRangeMaxY)) {
        RenderHighDetailWaterRectangle(MinX,MaxX,Y1,Y2,P1,P2,P3,P4);
        return;
      }
      P3_01._8_8_ = P3._0_8_;
      P3_01.m_Z = (float)(int)uVar2;
      P3_01.m_BigWaves = (float)(int)((ulong)uVar2 >> 0x20);
      P4_01._8_8_ = P4._0_8_;
      P4_01._0_8_ = P3._8_8_;
      fVar3 = (float)(int)uVar2;
      register0x0000403c = (float)(int)((ulong)uVar2 >> 0x20);
      SplitWaterRectangleAlongYLine
                (IVar1,MinX,MaxX,Y1,Y2,P1,(CRenPar)CONCAT88(P3._0_8_,uVar4),P3_01,P4_01);
    }
    return;
  }
  RenderFlatWaterRectangle(MinX,MaxX,Y1,Y2,P1,P2,P3,P4);
  SetUpWaterFog(MinX,minY,MaxX,maxY);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bc8c0` | **SUBPIECE** | `(register, 0x4038, 8)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x7bc8c0` | **SUBPIECE** | `(stack, 0x0, 8)` | `(stack, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7bc8c0` | **SUBPIECE** | `(stack, 0x8, 8)` | `(stack, 0x0, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7bc8c0` | **SUBPIECE** | `(stack, 0x10, 8)` | `(stack, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7bc900` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Signed integer less-than-or-equal (<=) |
| 5 | `0x7bc900` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7bc900` | **COPY** | `(unique, 0x100001a0, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 7 | `0x7bc900` | **COPY** | `(unique, 0x100001b8, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 8 | `0x7bc904` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001a0, 4), (unique, 0x1000019c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7bc904` | **MULTIEQUAL** | `(unique, 0x100000f9, 4)` | `(unique, 0x100001b8, 4), (unique, 0x100001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7bc904` | **COPY** | `(unique, 0x1000019c, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 11 | `0x7bc904` | **COPY** | `(unique, 0x100001b4, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 12 | `0x7bc910` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (ram, 0xdbe8a8, 4)` | Signed integer less-than (<) |
| 13 | `0x7bc910` | **CBRANCH** | `` | `(ram, 0x7bc968, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7bc924` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xdbe8a4, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 15 | `0x7bc924` | **CBRANCH** | `` | `(ram, 0x7bc968, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7bc938` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x3b200, 4), (ram, 0xdbe8b0, 4)` | Signed integer less-than (<) |
| 17 | `0x7bc938` | **CBRANCH** | `` | `(ram, 0x7bc968, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7bc94c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(ram, 0xdbe8ac, 4), (unique, 0x100000f9, 4)` | Signed integer less-than (<) |
| 19 | `0x7bc94c` | **CBRANCH** | `` | `(ram, 0x7bc968, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7bc954` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xdbe8a8, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 21 | `0x7bc954` | **CBRANCH** | `` | `(ram, 0x7bc9b0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7bc954` | **COPY** | `(unique, 0x100001a4, 4)` | `(ram, 0xdbe8a8, 4)` | Direct copy/assignment of a value |
| 23 | `0x7bc988` | **CALL** | `` | `(ram, 0x7bee3c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 24 | `0x7bc988` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7bc988` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7bc988` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7bc988` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7bc9ac` | **CALL** | `` | `(ram, 0x7be600, 8), (register, 0x4000, 4), (unique, 0x3b200, 4), (reg...` | Direct function call |
| 29 | `0x7bc9ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 30 | `0x7bc9ac` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7bc9ac` | **COPY** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4)` | Direct copy/assignment of a value |
| 32 | `0x7bc9ac` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7bc9ac` | **COPY** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4)` | Direct copy/assignment of a value |
| 34 | `0x7bc9ac` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7bc9ac` | **COPY** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4)` | Direct copy/assignment of a value |
| 36 | `0x7bc9ac` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7bc9ac` | **COPY** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4)` | Direct copy/assignment of a value |
| 38 | `0x7bc9b4` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (ram, 0xdbe8a4, 4)` | Signed integer less-than (<) |
| 39 | `0x7bc9b4` | **CBRANCH** | `` | `(ram, 0x7bc9f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7bc9b4` | **COPY** | `(unique, 0x100001a8, 4)` | `(ram, 0xdbe8a4, 4)` | Direct copy/assignment of a value |
| 41 | `0x7bc9c8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100001a8, 4), (unique, 0x100001a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x7bc9e0` | **CALL** | `` | `(ram, 0x7be330, 8), (register, 0x4000, 4), (register, 0x4000, 4), (re...` | Direct function call |
| 43 | `0x7bc9e0` | **PIECE** | `(VARIABLE, 0x20, 16)` | `(stack, 0x0, 8), (register, 0x4038, 8)` | Concatenate two values into a larger one |
| 44 | `0x7bc9e0` | **PIECE** | `(unique, 0x1000012d, 16)` | `(unique, 0x10000135, 8), (unique, 0x1000012d, 8)` | Concatenate two values into a larger one |
| 45 | `0x7bc9e0` | **PIECE** | `(unique, 0x1000015d, 16)` | `(unique, 0x10000165, 8), (unique, 0x1000015d, 8)` | Concatenate two values into a larger one |
| 46 | `0x7bc9e0` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7bc9e0` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7bc9e0` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7bc9e0` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7bc9e0` | **COPY** | `(stack, 0x0, 8)` | `(stack, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x7bc9e0` | **COPY** | `(unique, 0x10000135, 8)` | `(stack, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x7bc9e0` | **COPY** | `(unique, 0x10000165, 8)` | `(stack, 0x10, 8)` | Direct copy/assignment of a value |
| 53 | `0x7bc9e0` | **COPY** | `(unique, 0x1000015d, 8)` | `(stack, 0x8, 8)` | Direct copy/assignment of a value |
| 54 | `0x7bc9e0` | **SUBPIECE** | `(register, 0x4038, 4)` | `(register, 0x4038, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x7bc9e0` | **SUBPIECE** | `(register, 0x403c, 4)` | `(unique, 0x10000184, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x7bc9e0` | **PIECE** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000131, 4), (unique, 0x1000012d, 4)` | Concatenate two values into a larger one |
| 57 | `0x7bc9e0` | **COPY** | `(unique, 0x1000012d, 4)` | `(unique, 0x100001f4, 4)` | Direct copy/assignment of a value |
| 58 | `0x7bc9e0` | **COPY** | `(unique, 0x10000131, 4)` | `(unique, 0x100001f8, 4)` | Direct copy/assignment of a value |
| 59 | `0x7bc9e0` | **INT_RIGHT** | `(unique, 0x10000184, 8)` | `(unique, 0x100001ec, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x7bc9e0` | **CAST** | `(unique, 0x100001ec, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 61 | `0x7bc9e0` | **CAST** | `(unique, 0x100001f4, 4)` | `(register, 0x4038, 4)` | Type cast without changing bit representation |
| 62 | `0x7bc9e0` | **CAST** | `(unique, 0x100001f8, 4)` | `(register, 0x403c, 4)` | Type cast without changing bit representation |
| 63 | `0x7bc9e0` | **CAST** | `(unique, 0x100001fc, 16)` | `(VARIABLE, 0x20, 16)` | Type cast without changing bit representation |
| 64 | `0x7bc9e4` | **MULTIEQUAL** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7bc9e4` | **MULTIEQUAL** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7bc9e4` | **MULTIEQUAL** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7bc9e4` | **MULTIEQUAL** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7bc9f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x7bc9f4` | **COPY** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4)` | Direct copy/assignment of a value |
| 70 | `0x7bc9f4` | **COPY** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4)` | Direct copy/assignment of a value |
| 71 | `0x7bc9f4` | **COPY** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4)` | Direct copy/assignment of a value |
| 72 | `0x7bc9f4` | **COPY** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4)` | Direct copy/assignment of a value |
| 73 | `0x7bc9fc` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(ram, 0xdbe8ac, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 74 | `0x7bc9fc` | **CBRANCH** | `` | `(ram, 0x7bca14, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 75 | `0x7bc9fc` | **COPY** | `(unique, 0x100001ac, 4)` | `(ram, 0xdbe8ac, 4)` | Direct copy/assignment of a value |
| 76 | `0x7bca18` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100000f9, 4), (ram, 0xdbe8b0, 4)` | Signed integer less-than-or-equal (<=) |
| 77 | `0x7bca18` | **CBRANCH** | `` | `(ram, 0x7bca4c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7bca18` | **COPY** | `(unique, 0x100001b0, 4)` | `(ram, 0xdbe8b0, 4)` | Direct copy/assignment of a value |
| 79 | `0x7bca2c` | **MULTIEQUAL** | `(unique, 0x100000f5, 4)` | `(unique, 0x100001b0, 4), (unique, 0x100001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7bca44` | **CALL** | `` | `(ram, 0x7be498, 8), (unique, 0x100000f5, 4), (register, 0x4000, 4), (...` | Direct function call |
| 81 | `0x7bca44` | **PIECE** | `(VARIABLE, 0x20, 16)` | `(stack, 0x0, 8), (register, 0x4038, 8)` | Concatenate two values into a larger one |
| 82 | `0x7bca44` | **PIECE** | `(unique, 0x1000013d, 16)` | `(unique, 0x10000145, 8), (unique, 0x1000013d, 8)` | Concatenate two values into a larger one |
| 83 | `0x7bca44` | **PIECE** | `(unique, 0x1000016d, 16)` | `(unique, 0x10000175, 8), (unique, 0x1000016d, 8)` | Concatenate two values into a larger one |
| 84 | `0x7bca44` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7bca44` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7bca44` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7bca44` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7bca44` | **COPY** | `(stack, 0x0, 8)` | `(stack, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x7bca44` | **COPY** | `(unique, 0x10000145, 8)` | `(stack, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x7bca44` | **COPY** | `(unique, 0x10000175, 8)` | `(stack, 0x10, 8)` | Direct copy/assignment of a value |
| 91 | `0x7bca44` | **COPY** | `(unique, 0x1000016d, 8)` | `(stack, 0x8, 8)` | Direct copy/assignment of a value |
| 92 | `0x7bca44` | **SUBPIECE** | `(register, 0x4038, 4)` | `(register, 0x4038, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x7bca44` | **SUBPIECE** | `(register, 0x403c, 4)` | `(unique, 0x1000018c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 94 | `0x7bca44` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 95 | `0x7bca44` | **COPY** | `(register, 0x4038, 4)` | `(unique, 0x100001d4, 4)` | Direct copy/assignment of a value |
| 96 | `0x7bca44` | **COPY** | `(register, 0x403c, 4)` | `(unique, 0x100001d8, 4)` | Direct copy/assignment of a value |
| 97 | `0x7bca44` | **SUBPIECE** | `(register, 0x4038, 4)` | `(register, 0x4038, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x7bca44` | **SUBPIECE** | `(register, 0x403c, 4)` | `(unique, 0x10000194, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x7bca44` | **PIECE** | `(unique, 0x1000013d, 8)` | `(unique, 0x10000141, 4), (unique, 0x1000013d, 4)` | Concatenate two values into a larger one |
| 100 | `0x7bca44` | **COPY** | `(unique, 0x1000013d, 4)` | `(unique, 0x100001c4, 4)` | Direct copy/assignment of a value |
| 101 | `0x7bca44` | **COPY** | `(unique, 0x10000141, 4)` | `(unique, 0x100001c8, 4)` | Direct copy/assignment of a value |
| 102 | `0x7bca44` | **INT_RIGHT** | `(unique, 0x1000018c, 8)` | `(unique, 0x100001cc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 103 | `0x7bca44` | **INT_RIGHT** | `(unique, 0x10000194, 8)` | `(unique, 0x100001bc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 104 | `0x7bca44` | **CAST** | `(unique, 0x100001bc, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 105 | `0x7bca44` | **CAST** | `(unique, 0x100001c4, 4)` | `(register, 0x4038, 4)` | Type cast without changing bit representation |
| 106 | `0x7bca44` | **CAST** | `(unique, 0x100001c8, 4)` | `(register, 0x403c, 4)` | Type cast without changing bit representation |
| 107 | `0x7bca44` | **CAST** | `(unique, 0x100001cc, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 108 | `0x7bca44` | **CAST** | `(unique, 0x100001d4, 4)` | `(register, 0x4038, 4)` | Type cast without changing bit representation |
| 109 | `0x7bca44` | **CAST** | `(unique, 0x100001d8, 4)` | `(register, 0x403c, 4)` | Type cast without changing bit representation |
| 110 | `0x7bca44` | **CAST** | `(unique, 0x100001dc, 16)` | `(VARIABLE, 0x20, 16)` | Type cast without changing bit representation |
| 111 | `0x7bca48` | **BRANCH** | `` | `(ram, 0x7bc9e4, 1)` | Unconditional jump to target address |
| 112 | `0x7bca7c` | **CALL** | `` | `(ram, 0x7be140, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 113 | `0x7bca7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 114 | `0x7bca7c` | **INDIRECT** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7bca7c` | **COPY** | `(ram, 0xdbe8a4, 4)` | `(ram, 0xdbe8a4, 4)` | Direct copy/assignment of a value |
| 116 | `0x7bca7c` | **INDIRECT** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7bca7c` | **COPY** | `(ram, 0xdbe8a8, 4)` | `(ram, 0xdbe8a8, 4)` | Direct copy/assignment of a value |
| 118 | `0x7bca7c` | **INDIRECT** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7bca7c` | **COPY** | `(ram, 0xdbe8ac, 4)` | `(ram, 0xdbe8ac, 4)` | Direct copy/assignment of a value |
| 120 | `0x7bca7c` | **INDIRECT** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7bca7c` | **COPY** | `(ram, 0xdbe8b0, 4)` | `(ram, 0xdbe8b0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MaxX | (register, 0x4008, 4) | ? | — | 96 | 394 | 298 |
| fVar5 | (register, 0x403c, 4) | ? | — | 1025 | 1027 | 2 |
| MinX | (register, 0x4000, 4) | ? | — | 79 | 394 | 315 |
| uVar4 | (register, 0x4038, 8) | ? | — | 434 | 1025 | 591 |
| Y2 | (register, 0x4018, 4) | ? | — | 58 | 1042 | 984 |
| uVar2 | (register, 0x4038, 8) | ? | — | 418 | 1050 | 632 |
| Y1 | (register, 0x4010, 4) | ? | — | 58 | 1041 | 983 |
| fVar3 | (register, 0x4038, 4) | ? | — | 1025 | 1026 | 1 |
| IVar1 | (unique, 0x100000f5, 4) | ? | — | 267 | 826 | 559 |
| IVar1 | (unique, 0x100001a4, 4) | ? | — | 791 | 1037 | 246 |
| IVar1 | (unique, 0x100001a8, 4) | ? | — | 791 | 1038 | 247 |
| IVar1 | (unique, 0x100001ac, 4) | ? | — | 826 | 1039 | 213 |
| IVar1 | (unique, 0x100001b0, 4) | ? | — | 826 | 1040 | 214 |
| IVar1 | (register, 0x4000, 4) | ? | — | 170 | 791 | 621 |
| P2 | (VARIABLE, 0x10, 16) | ? | — | 343 | 418 | 75 |
| P1 | (VARIABLE, 0x0, 16) | ? | — | 170 | 364 | 194 |
| P4_01 | (unique, 0x1000016d, 16) | ? | — | 267 | 878 | 611 |
| P4 | (stack, 0x10, 16) | ? | — | 343 | 859 | 516 |
| P4_00 | (unique, 0x1000015d, 16) | ? | — | 170 | 877 | 707 |
| P3 | (stack, 0x0, 16) | ? | — | 343 | 845 | 502 |
| P3_01 | (unique, 0x1000013d, 16) | ? | — | 267 | 875 | 608 |
| P3_00 | (unique, 0x1000012d, 16) | ? | — | 170 | 874 | 704 |
| maxY | (unique, 0x100000f9, 4) | ? | — | 131 | 838 | 707 |
| maxY | (unique, 0x100001b4, 4) | ? | — | 838 | 1041 | 203 |
| maxY | (unique, 0x100001b8, 4) | ? | — | 838 | 1042 | 204 |
| minY | (unique, 0x3b200, 4) | ? | — | 113 | 464 | 351 |
| minY | (unique, 0x1000019c, 4) | ? | — | 464 | 1035 | 571 |
| minY | (unique, 0x100001a0, 4) | ? | — | 464 | 1036 | 572 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MaxX | typedef Int32 sdword | 1 |
| MinX | typedef Int32 sdword | 1 |
| Y2 | typedef Int32 sdword | 1 |
| Y1 | typedef Int32 sdword | 1 |
| P2 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P1 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P4 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| IVar1 | (unique, 0x100000f5, 4) | 0x7bca2c | CALL@0x7bca44 |
| IVar1 | (register, 0x4000, 4) | 0x7bc9c8 | CALL@0x7bc9e0 |
| maxY | (unique, 0x100000f9, 4) | 0x7bc904 | INT_SLESS@0x7bc94c, CALL@0x7bc9ac, INT_SLESSEQUAL@0x7bca18 |
| minY | (unique, 0x3b200, 4) | 0x7bc904 | INT_SLESS@0x7bc938, CALL@0x7bc9ac, INT_SLESSEQUAL@0x7bc9fc |

### SSA Def-Use Graph

Nodes: 28 | Edges: 92

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7bc8c0 | — |
| block_1 | BlockNode | B1 | 0x7bc900 | — |
| block_2 | BlockNode | B2 | 0x7bc904 | — |
| block_3 | BlockNode | B3 | 0x7bc914 | — |
| block_4 | BlockNode | B4 | 0x7bc928 | — |
| block_5 | BlockNode | B5 | 0x7bc93c | — |
| block_6 | BlockNode | B6 | 0x7bc968 | — |
| block_7 | BlockNode | B7 | 0x7bc950 | — |
| block_8 | BlockNode | B8 | 0x7bc9b0 | — |
| block_9 | BlockNode | B9 | 0x7bc9f8 | — |
| block_10 | BlockNode | B10 | 0x7bca14 | — |
| block_11 | BlockNode | B11 | 0x7bca4c | — |
| block_12 | BlockNode | B12 | 0x7bca2c | — |
| block_13 | BlockNode | B13 | 0x7bc9c8 | — |
| block_14 | BlockNode | B14 | 0x7bc9e4 | — |
| stmt_0 | StmtNode | assignment | 0x7bc8c0 | 0 |
| expr_1 | ExprNode | (register, 0x4038, 8) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7bc8c0 | 1 |
| expr_3 | ExprNode | (stack, 0x0, 8) (stack, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7bc8c0 | 2 |
| expr_5 | ExprNode | (stack, 0x8, 8) (stack, 0x0, 16), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7bc8c0 | 3 |
| expr_7 | ExprNode | (stack, 0x10, 8) (stack, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7bc900 | 4 |
| expr_9 | ExprNode | (unique, 0x3d00, 1) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7bc900 | 5 |
| expr_11 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7bc900 | 6 |
| expr_13 | ExprNode | (unique, 0x100001a0, 4) (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7bc900 | 7 |
| expr_15 | ExprNode | (unique, 0x100001b8, 4) (register, 0x4018, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7bc904 | 8 |
| expr_17 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001a0, 4), (unique, 0x1000019c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7bc904 | 9 |
| expr_19 | ExprNode | (unique, 0x100000f9, 4) (unique, 0x100001b8, 4), (unique, 0x100001b4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7bc904 | 10 |
| expr_21 | ExprNode | (unique, 0x1000019c, 4) (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7bc904 | 11 |
| expr_23 | ExprNode | (unique, 0x100001b4, 4) (register, 0x4010, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7bc910 | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (ram, 0xdbe8a8, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7bc910 | 13 |
| expr_27 | ExprNode | None (ram, 0x7bc968, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7bc924 | 14 |
| expr_29 | ExprNode | (unique, 0x2200, 1) (ram, 0xdbe8a4, 4), (register, 0x4008, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7bc924 | 15 |
| expr_31 | ExprNode | None (ram, 0x7bc968, 1), (unique, 0x2200, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x7bc938 | 16 |
| expr_33 | ExprNode | (unique, 0x2200, 1) (unique, 0x3b200, 4), (ram, 0xdbe8b0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x7bc938 | 17 |
| expr_35 | ExprNode | None (ram, 0x7bc968, 1), (unique, 0x2200, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x7bc94c | 18 |
| expr_37 | ExprNode | (unique, 0x2b00, 1) (ram, 0xdbe8ac, 4), (unique, 0x100000f9, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x7bc94c | 19 |
| expr_39 | ExprNode | None (ram, 0x7bc968, 1), (unique, 0x2b00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7bc954 | 20 |
| expr_41 | ExprNode | (unique, 0x2200, 1) (ram, 0xdbe8a8, 4), (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7bc954 | 21 |
| expr_43 | ExprNode | None (ram, 0x7bc9b0, 1), (unique, 0x2200, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7bc954 | 22 |
| expr_45 | ExprNode | (unique, 0x100001a4, 4) (ram, 0xdbe8a8, 4) | — | — |
| stmt_46 | StmtNode | call | 0x7bc988 | 23 |
| expr_47 | ExprNode | None (ram, 0x7bee3c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_48 | StmtNode | assignment | 0x7bc988 | 24 |
| expr_49 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4), (const, 0x16c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7bc988 | 25 |
| expr_51 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4), (const, 0x16c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7bc988 | 26 |
| expr_53 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4), (const, 0x16c, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7bc988 | 27 |
| expr_55 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4), (const, 0x16c, 4) | — | — |
| stmt_56 | StmtNode | call | 0x7bc9ac | 28 |
| expr_57 | ExprNode | None (ram, 0x7be600, 8), (register, 0x4000, 4), (unique, 0x3b200, 4), (regist... | — | — |
| stmt_58 | StmtNode | return | 0x7bc9ac | 29 |
| expr_59 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7bc9ac | 30 |
| expr_61 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4), (const, 0x18a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7bc9ac | 31 |
| expr_63 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7bc9ac | 32 |
| expr_65 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4), (const, 0x18a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7bc9ac | 33 |
| expr_67 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7bc9ac | 34 |
| expr_69 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4), (const, 0x18a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7bc9ac | 35 |
| expr_71 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7bc9ac | 36 |
| expr_73 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4), (const, 0x18a, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7bc9ac | 37 |
| expr_75 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7bc9b4 | 38 |
| expr_77 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (ram, 0xdbe8a4, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x7bc9b4 | 39 |
| expr_79 | ExprNode | None (ram, 0x7bc9f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7bc9b4 | 40 |
| expr_81 | ExprNode | (unique, 0x100001a8, 4) (ram, 0xdbe8a4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7bc9c8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (unique, 0x100001a8, 4), (unique, 0x100001a4, 4) | — | — |
| stmt_84 | StmtNode | call | 0x7bc9e0 | 42 |
| expr_85 | ExprNode | None (ram, 0x7be330, 8), (register, 0x4000, 4), (register, 0x4000, 4), (regis... | — | — |
| stmt_86 | StmtNode | assignment | 0x7bc9e0 | 43 |
| expr_87 | ExprNode | (VARIABLE, 0x20, 16) (stack, 0x0, 8), (register, 0x4038, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7bc9e0 | 44 |
| expr_89 | ExprNode | (unique, 0x1000012d, 16) (unique, 0x10000135, 8), (unique, 0x1000012d, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7bc9e0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000015d, 16) (unique, 0x10000165, 8), (unique, 0x1000015d, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7bc9e0 | 46 |
| expr_93 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4), (const, 0xaa, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7bc9e0 | 47 |
| expr_95 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4), (const, 0xaa, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7bc9e0 | 48 |
| expr_97 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4), (const, 0xaa, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7bc9e0 | 49 |
| expr_99 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4), (const, 0xaa, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7bc9e0 | 50 |
| expr_101 | ExprNode | (stack, 0x0, 8) (stack, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7bc9e0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000135, 8) (stack, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7bc9e0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000165, 8) (stack, 0x10, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7bc9e0 | 53 |
| expr_107 | ExprNode | (unique, 0x1000015d, 8) (stack, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7bc9e0 | 54 |
| expr_109 | ExprNode | (register, 0x4038, 4) (register, 0x4038, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7bc9e0 | 55 |
| expr_111 | ExprNode | (register, 0x403c, 4) (unique, 0x10000184, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7bc9e0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000131, 4), (unique, 0x1000012d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7bc9e0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000012d, 4) (unique, 0x100001f4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7bc9e0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000131, 4) (unique, 0x100001f8, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7bc9e0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100001ec, 8), (const, 0x20, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7bc9e0 | 60 |
| expr_121 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4038, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7bc9e0 | 61 |
| expr_123 | ExprNode | (unique, 0x100001f4, 4) (register, 0x4038, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7bc9e0 | 62 |
| expr_125 | ExprNode | (unique, 0x100001f8, 4) (register, 0x403c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7bc9e0 | 63 |
| expr_127 | ExprNode | (unique, 0x100001fc, 16) (VARIABLE, 0x20, 16) | — | — |
| stmt_128 | StmtNode | assignment | 0x7bc9e4 | 64 |
| expr_129 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7bc9e4 | 65 |
| expr_131 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7bc9e4 | 66 |
| expr_133 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7bc9e4 | 67 |
| expr_135 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4) | — | — |
| stmt_136 | StmtNode | return | 0x7bc9f4 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7bc9f4 | 69 |
| expr_139 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7bc9f4 | 70 |
| expr_141 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7bc9f4 | 71 |
| expr_143 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7bc9f4 | 72 |
| expr_145 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7bc9fc | 73 |
| expr_147 | ExprNode | (unique, 0x2200, 1) (ram, 0xdbe8ac, 4), (unique, 0x3b200, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x7bc9fc | 74 |
| expr_149 | ExprNode | None (ram, 0x7bca14, 1), (unique, 0x2200, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7bc9fc | 75 |
| expr_151 | ExprNode | (unique, 0x100001ac, 4) (ram, 0xdbe8ac, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7bca18 | 76 |
| expr_153 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100000f9, 4), (ram, 0xdbe8b0, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x7bca18 | 77 |
| expr_155 | ExprNode | None (ram, 0x7bca4c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7bca18 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b0, 4) (ram, 0xdbe8b0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7bca2c | 79 |
| expr_159 | ExprNode | (unique, 0x100000f5, 4) (unique, 0x100001b0, 4), (unique, 0x100001ac, 4) | — | — |
| stmt_160 | StmtNode | call | 0x7bca44 | 80 |
| expr_161 | ExprNode | None (ram, 0x7be498, 8), (unique, 0x100000f5, 4), (register, 0x4000, 4), (reg... | — | — |
| stmt_162 | StmtNode | assignment | 0x7bca44 | 81 |
| expr_163 | ExprNode | (VARIABLE, 0x20, 16) (stack, 0x0, 8), (register, 0x4038, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7bca44 | 82 |
| expr_165 | ExprNode | (unique, 0x1000013d, 16) (unique, 0x10000145, 8), (unique, 0x1000013d, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7bca44 | 83 |
| expr_167 | ExprNode | (unique, 0x1000016d, 16) (unique, 0x10000175, 8), (unique, 0x1000016d, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7bca44 | 84 |
| expr_169 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4), (const, 0x10b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7bca44 | 85 |
| expr_171 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4), (const, 0x10b, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7bca44 | 86 |
| expr_173 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4), (const, 0x10b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7bca44 | 87 |
| expr_175 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4), (const, 0x10b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7bca44 | 88 |
| expr_177 | ExprNode | (stack, 0x0, 8) (stack, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7bca44 | 89 |
| expr_179 | ExprNode | (unique, 0x10000145, 8) (stack, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7bca44 | 90 |
| expr_181 | ExprNode | (unique, 0x10000175, 8) (stack, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7bca44 | 91 |
| expr_183 | ExprNode | (unique, 0x1000016d, 8) (stack, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7bca44 | 92 |
| expr_185 | ExprNode | (register, 0x4038, 4) (register, 0x4038, 8), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7bca44 | 93 |
| expr_187 | ExprNode | (register, 0x403c, 4) (unique, 0x1000018c, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7bca44 | 94 |
| expr_189 | ExprNode | (register, 0x4038, 8) (register, 0x403c, 4), (register, 0x4038, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7bca44 | 95 |
| expr_191 | ExprNode | (register, 0x4038, 4) (unique, 0x100001d4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7bca44 | 96 |
| expr_193 | ExprNode | (register, 0x403c, 4) (unique, 0x100001d8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7bca44 | 97 |
| expr_195 | ExprNode | (register, 0x4038, 4) (register, 0x4038, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7bca44 | 98 |
| expr_197 | ExprNode | (register, 0x403c, 4) (unique, 0x10000194, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7bca44 | 99 |
| expr_199 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x10000141, 4), (unique, 0x1000013d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7bca44 | 100 |
| expr_201 | ExprNode | (unique, 0x1000013d, 4) (unique, 0x100001c4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7bca44 | 101 |
| expr_203 | ExprNode | (unique, 0x10000141, 4) (unique, 0x100001c8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7bca44 | 102 |
| expr_205 | ExprNode | (unique, 0x1000018c, 8) (unique, 0x100001cc, 8), (const, 0x20, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7bca44 | 103 |
| expr_207 | ExprNode | (unique, 0x10000194, 8) (unique, 0x100001bc, 8), (const, 0x20, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7bca44 | 104 |
| expr_209 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4038, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7bca44 | 105 |
| expr_211 | ExprNode | (unique, 0x100001c4, 4) (register, 0x4038, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7bca44 | 106 |
| expr_213 | ExprNode | (unique, 0x100001c8, 4) (register, 0x403c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7bca44 | 107 |
| expr_215 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4038, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7bca44 | 108 |
| expr_217 | ExprNode | (unique, 0x100001d4, 4) (register, 0x4038, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7bca44 | 109 |
| expr_219 | ExprNode | (unique, 0x100001d8, 4) (register, 0x403c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7bca44 | 110 |
| expr_221 | ExprNode | (unique, 0x100001dc, 16) (VARIABLE, 0x20, 16) | — | — |
| stmt_222 | StmtNode | branch | 0x7bca48 | 111 |
| expr_223 | ExprNode | None (ram, 0x7bc9e4, 1) | — | — |
| stmt_224 | StmtNode | call | 0x7bca7c | 112 |
| expr_225 | ExprNode | None (ram, 0x7be140, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_226 | StmtNode | return | 0x7bca7c | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7bca7c | 114 |
| expr_229 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4), (const, 0x157, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7bca7c | 115 |
| expr_231 | ExprNode | (ram, 0xdbe8a4, 4) (ram, 0xdbe8a4, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7bca7c | 116 |
| expr_233 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4), (const, 0x157, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7bca7c | 117 |
| expr_235 | ExprNode | (ram, 0xdbe8a8, 4) (ram, 0xdbe8a8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7bca7c | 118 |
| expr_237 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4), (const, 0x157, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7bca7c | 119 |
| expr_239 | ExprNode | (ram, 0xdbe8ac, 4) (ram, 0xdbe8ac, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7bca7c | 120 |
| expr_241 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4), (const, 0x157, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7bca7c | 121 |
| expr_243 | ExprNode | (ram, 0xdbe8b0, 4) (ram, 0xdbe8b0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7bc8c0 | (register, 0x4038, 8) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (register, 0x4038, 8) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 1 | 0x7bc8c0 | (stack, 0x0, 8) = subpiece((stack, 0x0, 16), (const, 0x0, 4)) | (stack, 0x0, 8) | (stack, 0x0, 16), (const, 0x0, 4) | inferred |
| 2 | 0x7bc8c0 | (stack, 0x8, 8) = subpiece((stack, 0x0, 16), (const, 0x8, 4)) | (stack, 0x8, 8) | (stack, 0x0, 16), (const, 0x8, 4) | inferred |
| 3 | 0x7bc8c0 | (stack, 0x10, 8) = subpiece((stack, 0x10, 16), (const, 0x0, 4)) | (stack, 0x10, 8) | (stack, 0x10, 16), (const, 0x0, 4) | inferred |
| 4 | 0x7bc900 | (unique, 0x3d00, 1) = int_slessequal((register, 0x4018, 4), (register, 0x4010, 4)) | (unique, 0x3d00, 1) | (register, 0x4018, 4), (register, 0x4010, 4) | inferred |
| 5 | 0x7bc900 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 6 | 0x7bc900 | (unique, 0x100001a0, 4) = copy((register, 0x4010, 4)) | (unique, 0x100001a0, 4) | (register, 0x4010, 4) | inferred |
| 7 | 0x7bc900 | (unique, 0x100001b8, 4) = copy((register, 0x4018, 4)) | (unique, 0x100001b8, 4) | (register, 0x4018, 4) | inferred |
| 8 | 0x7bc904 | (unique, 0x3b200, 4) = phi((unique, 0x100001a0, 4), (unique, 0x1000019c, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001a0, 4), (unique, 0x1000019c, 4) | inferred |
| 9 | 0x7bc904 | (unique, 0x100000f9, 4) = phi((unique, 0x100001b8, 4), (unique, 0x100001b4, 4)) | (unique, 0x100000f9, 4) | (unique, 0x100001b8, 4), (unique, 0x100001b4, 4) | inferred |
| 10 | 0x7bc904 | (unique, 0x1000019c, 4) = copy((register, 0x4018, 4)) | (unique, 0x1000019c, 4) | (register, 0x4018, 4) | inferred |
| 11 | 0x7bc904 | (unique, 0x100001b4, 4) = copy((register, 0x4010, 4)) | (unique, 0x100001b4, 4) | (register, 0x4010, 4) | inferred |
| 12 | 0x7bc910 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (ram, 0xdbe8a8, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (ram, 0xdbe8a8, 4) | inferred |
| 13 | 0x7bc910 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bc968, 1) |  | (ram, 0x7bc968, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x7bc924 | (unique, 0x2200, 1) = int_sless((ram, 0xdbe8a4, 4), (register, 0x4008, 4)) | (unique, 0x2200, 1) | (ram, 0xdbe8a4, 4), (register, 0x4008, 4) | inferred |
| 15 | 0x7bc924 | if ((unique, 0x2200, 1)) goto (ram, 0x7bc968, 1) |  | (ram, 0x7bc968, 1), (unique, 0x2200, 1) | inferred |
| 16 | 0x7bc938 | (unique, 0x2200, 1) = int_sless((unique, 0x3b200, 4), (ram, 0xdbe8b0, 4)) | (unique, 0x2200, 1) | (unique, 0x3b200, 4), (ram, 0xdbe8b0, 4) | inferred |
| 17 | 0x7bc938 | if ((unique, 0x2200, 1)) goto (ram, 0x7bc968, 1) |  | (ram, 0x7bc968, 1), (unique, 0x2200, 1) | inferred |
| 18 | 0x7bc94c | (unique, 0x2b00, 1) = int_sless((ram, 0xdbe8ac, 4), (unique, 0x100000f9, 4)) | (unique, 0x2b00, 1) | (ram, 0xdbe8ac, 4), (unique, 0x100000f9, 4) | inferred |
| 19 | 0x7bc94c | if ((unique, 0x2b00, 1)) goto (ram, 0x7bc968, 1) |  | (ram, 0x7bc968, 1), (unique, 0x2b00, 1) | inferred |
| 20 | 0x7bc954 | (unique, 0x2200, 1) = int_sless((ram, 0xdbe8a8, 4), (register, 0x4008, 4)) | (unique, 0x2200, 1) | (ram, 0xdbe8a8, 4), (register, 0x4008, 4) | inferred |
| 21 | 0x7bc954 | if ((unique, 0x2200, 1)) goto (ram, 0x7bc9b0, 1) |  | (ram, 0x7bc9b0, 1), (unique, 0x2200, 1) | inferred |
| 22 | 0x7bc954 | (unique, 0x100001a4, 4) = copy((ram, 0xdbe8a8, 4)) | (unique, 0x100001a4, 4) | (ram, 0xdbe8a8, 4) | inferred |
| 23 | 0x7bc988 | (ram, 0x7bee3c, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (VARIABLE, 0x0, 16), (VARIABLE, 0x10, 16), (stack, 0x0, 16), (stack, 0x10, 16)) |  | (ram, 0x7bee3c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 24 | 0x7bc988 | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0x16c, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0x16c, 4) | inferred |
| 25 | 0x7bc988 | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0x16c, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0x16c, 4) | inferred |
| 26 | 0x7bc988 | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0x16c, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0x16c, 4) | inferred |
| 27 | 0x7bc988 | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0x16c, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0x16c, 4) | inferred |
| 28 | 0x7bc9ac | (ram, 0x7be600, 8)((register, 0x4000, 4), (unique, 0x3b200, 4), (register, 0x4008, 4), (unique, 0x100000f9, 4)) |  | (ram, 0x7be600, 8), (register, 0x4000, 4), (unique, 0x3b200, 4), (r... | inferred |
| 29 | 0x7bc9ac | return  |  | (const, 0x0, 8) | inferred |
| 30 | 0x7bc9ac | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0x18a, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0x18a, 4) | inferred |
| 31 | 0x7bc9ac | (ram, 0xdbe8a4, 4) = copy((ram, 0xdbe8a4, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4) | inferred |
| 32 | 0x7bc9ac | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0x18a, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0x18a, 4) | inferred |
| 33 | 0x7bc9ac | (ram, 0xdbe8a8, 4) = copy((ram, 0xdbe8a8, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4) | inferred |
| 34 | 0x7bc9ac | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0x18a, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0x18a, 4) | inferred |
| 35 | 0x7bc9ac | (ram, 0xdbe8ac, 4) = copy((ram, 0xdbe8ac, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4) | inferred |
| 36 | 0x7bc9ac | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0x18a, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0x18a, 4) | inferred |
| 37 | 0x7bc9ac | (ram, 0xdbe8b0, 4) = copy((ram, 0xdbe8b0, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4) | inferred |
| 38 | 0x7bc9b4 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (ram, 0xdbe8a4, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (ram, 0xdbe8a4, 4) | inferred |
| 39 | 0x7bc9b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bc9f8, 1) |  | (ram, 0x7bc9f8, 1), (unique, 0x2b00, 1) | inferred |
| 40 | 0x7bc9b4 | (unique, 0x100001a8, 4) = copy((ram, 0xdbe8a4, 4)) | (unique, 0x100001a8, 4) | (ram, 0xdbe8a4, 4) | inferred |
| 41 | 0x7bc9c8 | (register, 0x4000, 4) = phi((unique, 0x100001a8, 4), (unique, 0x100001a4, 4)) | (register, 0x4000, 4) | (unique, 0x100001a8, 4), (unique, 0x100001a4, 4) | inferred |
| 42 | 0x7bc9e0 | (ram, 0x7be330, 8)((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (VARIABLE, 0x0, 16), (unique, 0x100001fc, 16), (unique, 0x1000012d, 16), (unique, 0x1000015d, 16)) |  | (ram, 0x7be330, 8), (register, 0x4000, 4), (register, 0x4000, 4), (... | inferred |
| 43 | 0x7bc9e0 | (VARIABLE, 0x20, 16) = piece((stack, 0x0, 8), (register, 0x4038, 8)) | (VARIABLE, 0x20, 16) | (stack, 0x0, 8), (register, 0x4038, 8) | inferred |
| 44 | 0x7bc9e0 | (unique, 0x1000012d, 16) = piece((unique, 0x10000135, 8), (unique, 0x1000012d, 8)) | (unique, 0x1000012d, 16) | (unique, 0x10000135, 8), (unique, 0x1000012d, 8) | inferred |
| 45 | 0x7bc9e0 | (unique, 0x1000015d, 16) = piece((unique, 0x10000165, 8), (unique, 0x1000015d, 8)) | (unique, 0x1000015d, 16) | (unique, 0x10000165, 8), (unique, 0x1000015d, 8) | inferred |
| 46 | 0x7bc9e0 | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0xaa, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0xaa, 4) | inferred |
| 47 | 0x7bc9e0 | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0xaa, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0xaa, 4) | inferred |
| 48 | 0x7bc9e0 | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0xaa, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0xaa, 4) | inferred |
| 49 | 0x7bc9e0 | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0xaa, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0xaa, 4) | inferred |
| 50 | 0x7bc9e0 | (stack, 0x0, 8) = copy((stack, 0x0, 8)) | (stack, 0x0, 8) | (stack, 0x0, 8) | inferred |
| 51 | 0x7bc9e0 | (unique, 0x10000135, 8) = copy((stack, 0x0, 8)) | (unique, 0x10000135, 8) | (stack, 0x0, 8) | inferred |
| 52 | 0x7bc9e0 | (unique, 0x10000165, 8) = copy((stack, 0x10, 8)) | (unique, 0x10000165, 8) | (stack, 0x10, 8) | inferred |
| 53 | 0x7bc9e0 | (unique, 0x1000015d, 8) = copy((stack, 0x8, 8)) | (unique, 0x1000015d, 8) | (stack, 0x8, 8) | inferred |
| 54 | 0x7bc9e0 | (register, 0x4038, 4) = subpiece((register, 0x4038, 8), (const, 0x0, 4)) | (register, 0x4038, 4) | (register, 0x4038, 8), (const, 0x0, 4) | inferred |
| 55 | 0x7bc9e0 | (register, 0x403c, 4) = subpiece((unique, 0x10000184, 8), (const, 0x0, 4)) | (register, 0x403c, 4) | (unique, 0x10000184, 8), (const, 0x0, 4) | inferred |
| 56 | 0x7bc9e0 | (unique, 0x1000012d, 8) = piece((unique, 0x10000131, 4), (unique, 0x1000012d, 4)) | (unique, 0x1000012d, 8) | (unique, 0x10000131, 4), (unique, 0x1000012d, 4) | inferred |
| 57 | 0x7bc9e0 | (unique, 0x1000012d, 4) = copy((unique, 0x100001f4, 4)) | (unique, 0x1000012d, 4) | (unique, 0x100001f4, 4) | inferred |
| 58 | 0x7bc9e0 | (unique, 0x10000131, 4) = copy((unique, 0x100001f8, 4)) | (unique, 0x10000131, 4) | (unique, 0x100001f8, 4) | inferred |
| 59 | 0x7bc9e0 | (unique, 0x10000184, 8) = int_right((unique, 0x100001ec, 8), (const, 0x20, 4)) | (unique, 0x10000184, 8) | (unique, 0x100001ec, 8), (const, 0x20, 4) | inferred |
| 60 | 0x7bc9e0 | (unique, 0x100001ec, 8) = cast((register, 0x4038, 8)) | (unique, 0x100001ec, 8) | (register, 0x4038, 8) | inferred |
| 61 | 0x7bc9e0 | (unique, 0x100001f4, 4) = cast((register, 0x4038, 4)) | (unique, 0x100001f4, 4) | (register, 0x4038, 4) | inferred |
| 62 | 0x7bc9e0 | (unique, 0x100001f8, 4) = cast((register, 0x403c, 4)) | (unique, 0x100001f8, 4) | (register, 0x403c, 4) | inferred |
| 63 | 0x7bc9e0 | (unique, 0x100001fc, 16) = cast((VARIABLE, 0x20, 16)) | (unique, 0x100001fc, 16) | (VARIABLE, 0x20, 16) | inferred |
| 64 | 0x7bc9e4 | (ram, 0xdbe8a4, 4) = phi((ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (ram, 0xdbe8a4, 4) | inferred |
| 65 | 0x7bc9e4 | (ram, 0xdbe8a8, 4) = phi((ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (ram, 0xdbe8a8, 4) | inferred |
| 66 | 0x7bc9e4 | (ram, 0xdbe8ac, 4) = phi((ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (ram, 0xdbe8ac, 4) | inferred |
| 67 | 0x7bc9e4 | (ram, 0xdbe8b0, 4) = phi((ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (ram, 0xdbe8b0, 4) | inferred |
| 68 | 0x7bc9f4 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x7bc9f4 | (ram, 0xdbe8a4, 4) = copy((ram, 0xdbe8a4, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4) | inferred |
| 70 | 0x7bc9f4 | (ram, 0xdbe8a8, 4) = copy((ram, 0xdbe8a8, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4) | inferred |
| 71 | 0x7bc9f4 | (ram, 0xdbe8ac, 4) = copy((ram, 0xdbe8ac, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4) | inferred |
| 72 | 0x7bc9f4 | (ram, 0xdbe8b0, 4) = copy((ram, 0xdbe8b0, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4) | inferred |
| 73 | 0x7bc9fc | (unique, 0x2200, 1) = int_slessequal((ram, 0xdbe8ac, 4), (unique, 0x3b200, 4)) | (unique, 0x2200, 1) | (ram, 0xdbe8ac, 4), (unique, 0x3b200, 4) | inferred |
| 74 | 0x7bc9fc | if ((unique, 0x2200, 1)) goto (ram, 0x7bca14, 1) |  | (ram, 0x7bca14, 1), (unique, 0x2200, 1) | inferred |
| 75 | 0x7bc9fc | (unique, 0x100001ac, 4) = copy((ram, 0xdbe8ac, 4)) | (unique, 0x100001ac, 4) | (ram, 0xdbe8ac, 4) | inferred |
| 76 | 0x7bca18 | (unique, 0x2b00, 1) = int_slessequal((unique, 0x100000f9, 4), (ram, 0xdbe8b0, 4)) | (unique, 0x2b00, 1) | (unique, 0x100000f9, 4), (ram, 0xdbe8b0, 4) | inferred |
| 77 | 0x7bca18 | if ((unique, 0x2b00, 1)) goto (ram, 0x7bca4c, 1) |  | (ram, 0x7bca4c, 1), (unique, 0x2b00, 1) | inferred |
| 78 | 0x7bca18 | (unique, 0x100001b0, 4) = copy((ram, 0xdbe8b0, 4)) | (unique, 0x100001b0, 4) | (ram, 0xdbe8b0, 4) | inferred |
| 79 | 0x7bca2c | (unique, 0x100000f5, 4) = phi((unique, 0x100001b0, 4), (unique, 0x100001ac, 4)) | (unique, 0x100000f5, 4) | (unique, 0x100001b0, 4), (unique, 0x100001ac, 4) | inferred |
| 80 | 0x7bca44 | (ram, 0x7be498, 8)((unique, 0x100000f5, 4), (register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (VARIABLE, 0x0, 16), (unique, 0x100001dc, 16), (unique, 0x1000013d, 16), (unique, 0x1000016d, 16)) |  | (ram, 0x7be498, 8), (unique, 0x100000f5, 4), (register, 0x4000, 4),... | inferred |
| 81 | 0x7bca44 | (VARIABLE, 0x20, 16) = piece((stack, 0x0, 8), (register, 0x4038, 8)) | (VARIABLE, 0x20, 16) | (stack, 0x0, 8), (register, 0x4038, 8) | inferred |
| 82 | 0x7bca44 | (unique, 0x1000013d, 16) = piece((unique, 0x10000145, 8), (unique, 0x1000013d, 8)) | (unique, 0x1000013d, 16) | (unique, 0x10000145, 8), (unique, 0x1000013d, 8) | inferred |
| 83 | 0x7bca44 | (unique, 0x1000016d, 16) = piece((unique, 0x10000175, 8), (unique, 0x1000016d, 8)) | (unique, 0x1000016d, 16) | (unique, 0x10000175, 8), (unique, 0x1000016d, 8) | inferred |
| 84 | 0x7bca44 | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0x10b, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0x10b, 4) | inferred |
| 85 | 0x7bca44 | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0x10b, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0x10b, 4) | inferred |
| 86 | 0x7bca44 | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0x10b, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0x10b, 4) | inferred |
| 87 | 0x7bca44 | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0x10b, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0x10b, 4) | inferred |
| 88 | 0x7bca44 | (stack, 0x0, 8) = copy((stack, 0x0, 8)) | (stack, 0x0, 8) | (stack, 0x0, 8) | inferred |
| 89 | 0x7bca44 | (unique, 0x10000145, 8) = copy((stack, 0x0, 8)) | (unique, 0x10000145, 8) | (stack, 0x0, 8) | inferred |
| 90 | 0x7bca44 | (unique, 0x10000175, 8) = copy((stack, 0x10, 8)) | (unique, 0x10000175, 8) | (stack, 0x10, 8) | inferred |
| 91 | 0x7bca44 | (unique, 0x1000016d, 8) = copy((stack, 0x8, 8)) | (unique, 0x1000016d, 8) | (stack, 0x8, 8) | inferred |
| 92 | 0x7bca44 | (register, 0x4038, 4) = subpiece((register, 0x4038, 8), (const, 0x0, 4)) | (register, 0x4038, 4) | (register, 0x4038, 8), (const, 0x0, 4) | inferred |
| 93 | 0x7bca44 | (register, 0x403c, 4) = subpiece((unique, 0x1000018c, 8), (const, 0x0, 4)) | (register, 0x403c, 4) | (unique, 0x1000018c, 8), (const, 0x0, 4) | inferred |
| 94 | 0x7bca44 | (register, 0x4038, 8) = piece((register, 0x403c, 4), (register, 0x4038, 4)) | (register, 0x4038, 8) | (register, 0x403c, 4), (register, 0x4038, 4) | inferred |
| 95 | 0x7bca44 | (register, 0x4038, 4) = copy((unique, 0x100001d4, 4)) | (register, 0x4038, 4) | (unique, 0x100001d4, 4) | inferred |
| 96 | 0x7bca44 | (register, 0x403c, 4) = copy((unique, 0x100001d8, 4)) | (register, 0x403c, 4) | (unique, 0x100001d8, 4) | inferred |
| 97 | 0x7bca44 | (register, 0x4038, 4) = subpiece((register, 0x4038, 8), (const, 0x0, 4)) | (register, 0x4038, 4) | (register, 0x4038, 8), (const, 0x0, 4) | inferred |
| 98 | 0x7bca44 | (register, 0x403c, 4) = subpiece((unique, 0x10000194, 8), (const, 0x0, 4)) | (register, 0x403c, 4) | (unique, 0x10000194, 8), (const, 0x0, 4) | inferred |
| 99 | 0x7bca44 | (unique, 0x1000013d, 8) = piece((unique, 0x10000141, 4), (unique, 0x1000013d, 4)) | (unique, 0x1000013d, 8) | (unique, 0x10000141, 4), (unique, 0x1000013d, 4) | inferred |
| 100 | 0x7bca44 | (unique, 0x1000013d, 4) = copy((unique, 0x100001c4, 4)) | (unique, 0x1000013d, 4) | (unique, 0x100001c4, 4) | inferred |
| 101 | 0x7bca44 | (unique, 0x10000141, 4) = copy((unique, 0x100001c8, 4)) | (unique, 0x10000141, 4) | (unique, 0x100001c8, 4) | inferred |
| 102 | 0x7bca44 | (unique, 0x1000018c, 8) = int_right((unique, 0x100001cc, 8), (const, 0x20, 4)) | (unique, 0x1000018c, 8) | (unique, 0x100001cc, 8), (const, 0x20, 4) | inferred |
| 103 | 0x7bca44 | (unique, 0x10000194, 8) = int_right((unique, 0x100001bc, 8), (const, 0x20, 4)) | (unique, 0x10000194, 8) | (unique, 0x100001bc, 8), (const, 0x20, 4) | inferred |
| 104 | 0x7bca44 | (unique, 0x100001bc, 8) = cast((register, 0x4038, 8)) | (unique, 0x100001bc, 8) | (register, 0x4038, 8) | inferred |
| 105 | 0x7bca44 | (unique, 0x100001c4, 4) = cast((register, 0x4038, 4)) | (unique, 0x100001c4, 4) | (register, 0x4038, 4) | inferred |
| 106 | 0x7bca44 | (unique, 0x100001c8, 4) = cast((register, 0x403c, 4)) | (unique, 0x100001c8, 4) | (register, 0x403c, 4) | inferred |
| 107 | 0x7bca44 | (unique, 0x100001cc, 8) = cast((register, 0x4038, 8)) | (unique, 0x100001cc, 8) | (register, 0x4038, 8) | inferred |
| 108 | 0x7bca44 | (unique, 0x100001d4, 4) = cast((register, 0x4038, 4)) | (unique, 0x100001d4, 4) | (register, 0x4038, 4) | inferred |
| 109 | 0x7bca44 | (unique, 0x100001d8, 4) = cast((register, 0x403c, 4)) | (unique, 0x100001d8, 4) | (register, 0x403c, 4) | inferred |
| 110 | 0x7bca44 | (unique, 0x100001dc, 16) = cast((VARIABLE, 0x20, 16)) | (unique, 0x100001dc, 16) | (VARIABLE, 0x20, 16) | inferred |
| 111 | 0x7bca48 | branch((ram, 0x7bc9e4, 1)) |  | (ram, 0x7bc9e4, 1) | inferred |
| 112 | 0x7bca7c | (ram, 0x7be140, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (VARIABLE, 0x0, 16), (VARIABLE, 0x10, 16), (stack, 0x0, 16), (stack, 0x10, 16)) |  | (ram, 0x7be140, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 113 | 0x7bca7c | return  |  | (const, 0x0, 8) | inferred |
| 114 | 0x7bca7c | (ram, 0xdbe8a4, 4) = indirect((ram, 0xdbe8a4, 4), (const, 0x157, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4), (const, 0x157, 4) | inferred |
| 115 | 0x7bca7c | (ram, 0xdbe8a4, 4) = copy((ram, 0xdbe8a4, 4)) | (ram, 0xdbe8a4, 4) | (ram, 0xdbe8a4, 4) | inferred |
| 116 | 0x7bca7c | (ram, 0xdbe8a8, 4) = indirect((ram, 0xdbe8a8, 4), (const, 0x157, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4), (const, 0x157, 4) | inferred |
| 117 | 0x7bca7c | (ram, 0xdbe8a8, 4) = copy((ram, 0xdbe8a8, 4)) | (ram, 0xdbe8a8, 4) | (ram, 0xdbe8a8, 4) | inferred |
| 118 | 0x7bca7c | (ram, 0xdbe8ac, 4) = indirect((ram, 0xdbe8ac, 4), (const, 0x157, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4), (const, 0x157, 4) | inferred |
| 119 | 0x7bca7c | (ram, 0xdbe8ac, 4) = copy((ram, 0xdbe8ac, 4)) | (ram, 0xdbe8ac, 4) | (ram, 0xdbe8ac, 4) | inferred |
| 120 | 0x7bca7c | (ram, 0xdbe8b0, 4) = indirect((ram, 0xdbe8b0, 4), (const, 0x157, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4), (const, 0x157, 4) | inferred |
| 121 | 0x7bca7c | (ram, 0xdbe8b0, 4) = copy((ram, 0xdbe8b0, 4)) | (ram, 0xdbe8b0, 4) | (ram, 0xdbe8b0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |
| 16 | P4 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x7bc8c0\n0x7bc900"]
    BB1["Block 1\n0x7bc900\n0x7bc904"]
    BB2["Block 2\n0x7bc904\n0x7bc910"]
    BB3["Block 3\n0x7bc914\n0x7bc924"]
    BB4["Block 4\n0x7bc928\n0x7bc938"]
    BB5["Block 5\n0x7bc93c\n0x7bc94c"]
    BB6["Block 6\n0x7bc968\n0x7bc9ac"]
    BB7["Block 7\n0x7bc950\n0x7bc954"]
    BB8["Block 8\n0x7bc9b0\n0x7bc9b4"]
    BB9["Block 9\n0x7bc9f8\n0x7bc9fc"]
    BB10["Block 10\n0x7bca14\n0x7bca18"]
    BB11["Block 11\n0x7bca4c\n0x7bca7c"]
    BB12["Block 12\n0x7bca2c\n0x7bca48"]
    BB13["Block 13\n0x7bc9c8\n0x7bc9e0"]
    BB14["Block 14\n0x7bc9e4\n0x7bc9f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bc8c0 | 0x7bc900 | 0 | 2 |
| 1 | 0x7bc900 | 0x7bc904 | 1 | 1 |
| 2 | 0x7bc904 | 0x7bc910 | 2 | 2 |
| 3 | 0x7bc914 | 0x7bc924 | 1 | 2 |
| 4 | 0x7bc928 | 0x7bc938 | 1 | 2 |
| 5 | 0x7bc93c | 0x7bc94c | 1 | 2 |
| 6 | 0x7bc968 | 0x7bc9ac | 4 | 0 |
| 7 | 0x7bc950 | 0x7bc954 | 1 | 2 |
| 8 | 0x7bc9b0 | 0x7bc9b4 | 1 | 2 |
| 9 | 0x7bc9f8 | 0x7bc9fc | 1 | 2 |
| 10 | 0x7bca14 | 0x7bca18 | 1 | 2 |
| 11 | 0x7bca4c | 0x7bca7c | 1 | 0 |
| 12 | 0x7bca2c | 0x7bca48 | 2 | 1 |
| 13 | 0x7bc9c8 | 0x7bc9e0 | 2 | 1 |
| 14 | 0x7bc9e4 | 0x7bc9f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7bc8c0\n0x7bc913"]
    BB1["Block 1\n0x7bc914\n0x7bc927"]
    BB2["Block 2\n0x7bc928\n0x7bc93b"]
    BB3["Block 3\n0x7bc93c\n0x7bc94f"]
    BB4["Block 4\n0x7bc950\n0x7bc957"]
    BB5["Block 5\n0x7bc958\n0x7bc967"]
    BB6["Block 6\n0x7bc968\n0x7bc9af"]
    BB7["Block 7\n0x7bc9b0\n0x7bc9b7"]
    BB8["Block 8\n0x7bc9b8\n0x7bc9c7"]
    BB9["Block 9\n0x7bc9c8\n0x7bc9e3"]
    BB10["Block 10\n0x7bc9e4\n0x7bc9f7"]
    BB11["Block 11\n0x7bc9f8\n0x7bc9ff"]
    BB12["Block 12\n0x7bca00\n0x7bca13"]
    BB13["Block 13\n0x7bca14\n0x7bca1b"]
    BB14["Block 14\n0x7bca1c\n0x7bca2b"]
    BB15["Block 15\n0x7bca2c\n0x7bca4b"]
    BB16["Block 16\n0x7bca4c\n0x7bca7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7bc8c0 | 0x7bc913 | 21 |
| 1 | 0x7bc914 | 0x7bc927 | 5 |
| 2 | 0x7bc928 | 0x7bc93b | 5 |
| 3 | 0x7bc93c | 0x7bc94f | 5 |
| 4 | 0x7bc950 | 0x7bc957 | 2 |
| 5 | 0x7bc958 | 0x7bc967 | 4 |
| 6 | 0x7bc968 | 0x7bc9af | 18 |
| 7 | 0x7bc9b0 | 0x7bc9b7 | 2 |
| 8 | 0x7bc9b8 | 0x7bc9c7 | 4 |
| 9 | 0x7bc9c8 | 0x7bc9e3 | 7 |
| 10 | 0x7bc9e4 | 0x7bc9f7 | 5 |
| 11 | 0x7bc9f8 | 0x7bc9ff | 2 |
| 12 | 0x7bca00 | 0x7bca13 | 5 |
| 13 | 0x7bca14 | 0x7bca1b | 2 |
| 14 | 0x7bca1c | 0x7bca2b | 4 |
| 15 | 0x7bca2c | 0x7bca4b | 8 |
| 16 | 0x7bca4c | 0x7bca7f | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 7 | 13 |
| 7 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MaxX | typedef Int32 sdword |
| parameter | MinX | typedef Int32 sdword |
| parameter | Y2 | typedef Int32 sdword |
| parameter | Y1 | typedef Int32 sdword |
| parameter | P2 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P1 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P4 | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | P3 | /DWARF/WaterLevel.h/CRenPar pack() St... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7bee3c, 8) |
| call_arg | callee: (ram, 0x7be600, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7be330, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x7be498, 8) |
| call_arg | callee: (ram, 0x7be140, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderWaterRectangle["RenderWaterRectangle"]
    SplitWaterRectangleAlongXLine_caller["SplitWaterRectangleAlongXLine"]
    SplitWaterRectangleAlongXLine_caller --> RenderWaterRectangle
    SplitWaterTriangleAlongXLine_caller["SplitWaterTriangleAlongXLine"]
    SplitWaterTriangleAlongXLine_caller --> RenderWaterRectangle
    SplitWaterTriangleAlongYLine_caller["SplitWaterTriangleAlongYLine"]
    SplitWaterTriangleAlongYLine_caller --> RenderWaterRectangle
    RenderWater_caller["RenderWater"]
    RenderWater_caller --> RenderWaterRectangle
    SplitWaterRectangleAlongYLine_caller["SplitWaterRectangleAlongYLine"]
    SplitWaterRectangleAlongYLine_caller --> RenderWaterRectangle
    RenderFlatWaterRectangle_callee["RenderFlatWaterRectangle"]
    RenderWaterRectangle -->|"call"| RenderFlatWaterRectangle_callee
    SetUpWaterFog_callee["SetUpWaterFog"]
    RenderWaterRectangle -->|"call"| SetUpWaterFog_callee
    SplitWaterRectangleAlongXLine_callee["SplitWaterRectangleAlongXLine"]
    RenderWaterRectangle -->|"call"| SplitWaterRectangleAlongXLine_callee
    SplitWaterRectangleAlongYLine_callee["SplitWaterRectangleAlongYLine"]
    RenderWaterRectangle -->|"call"| SplitWaterRectangleAlongYLine_callee
    RenderHighDetailWaterRectangle_callee["RenderHighDetailWaterRectangle"]
    RenderWaterRectangle -->|"call"| RenderHighDetailWaterRectangle_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SplitWaterRectangleAlongXLine` | `CWaterLevel` | `0x7be330` |
| `SplitWaterTriangleAlongXLine` | `CWaterLevel` | `0x7bd3d4` |
| `SplitWaterTriangleAlongYLine` | `CWaterLevel` | `0x7bf474` |
| `RenderWater` | `CWaterLevel` | `0x7bbca4` |
| `SplitWaterRectangleAlongYLine` | `CWaterLevel` | `0x7be498` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RenderFlatWaterRectangle` | `CWaterLevel` | `0x7bee3c` | `0x7bc988` | No | No |  |
| `SetUpWaterFog` | `CWaterLevel` | `0x7be600` | `0x7bc9ac` | No | No |  |
| `SplitWaterRectangleAlongXLine` | `CWaterLevel` | `0x7be330` | `0x7bc9e0` | No | No |  |
| `SplitWaterRectangleAlongYLine` | `CWaterLevel` | `0x7be498` | `0x7bca44` | No | No |  |
| `RenderHighDetailWaterRectangle` | `CWaterLevel` | `0x7be140` | `0x7bca7c` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885e48` | — | — | INDIRECTION | No | Yes |
| `0x908430` | — | — | DATA | No | Yes |
| `0x7bc438` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bc504` | CWaterLevel::RenderWater | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bd554` | CWaterLevel::SplitWaterTriangleAlongXLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bd6a8` | CWaterLevel::SplitWaterTriangleAlongXLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7be448` | CWaterLevel::SplitWaterRectangleAlongXLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7be5ac` | CWaterLevel::SplitWaterRectangleAlongYLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bf5f4` | CWaterLevel::SplitWaterTriangleAlongYLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bf770` | CWaterLevel::SplitWaterTriangleAlongYLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bf8dc` | CWaterLevel::SplitWaterTriangleAlongYLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7bfa44` | CWaterLevel::SplitWaterTriangleAlongYLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7be494` | CWaterLevel::SplitWaterRectangleAlongXLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7be5fc` | CWaterLevel::SplitWaterRectangleAlongYLine | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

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

