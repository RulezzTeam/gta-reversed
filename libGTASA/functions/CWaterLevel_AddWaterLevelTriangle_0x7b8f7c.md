# Function: `AddWaterLevelTriangle`

> **Qualified Name:** `CWaterLevel::AddWaterLevelTriangle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b8f7c` |
| **Signature** | `void AddWaterLevelTriangle(Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3, UInt32 Flags)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x7b8f7c` .. `0x7b90ff` |

## Function Metadata

**Comment:**

WaterLevel.cpp:931
DWARF DIE: 11e415e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b8f7c
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void AddWaterLevelTriangle(Int32 X1, Int32 Y1, CRenPar P1, Int32 X2, Int32 Y2, CRenPar P2, Int32 X3, Int32 Y3, CRenPar P3, UInt32 Flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddWaterLevelVertex @ 0x7b98f4 | CWaterLevel
 * TYPE: byte | byte
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef Int16 sword | typedef Int16 sword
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
 * TYPE: ulong | ulong
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: long | long
 */

/* WaterLevel.cpp:931
   DWARF DIE: 11e415e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::AddWaterLevelTriangle
               (Int32 X1,Int32 Y1,CRenPar P1,Int32 X2,Int32 Y2,CRenPar P2,Int32 X3,Int32 Y3,
               CRenPar P3,UInt32 Flags)

{
  byte bVar1;
  Int32 IVar2;
  byte bVar3;
  Int32 IVar4;
  Int32 IVar5;
  Int32 IVar6;
  Int16 IVar8;
  Int16 IVar9;
  long lVar10;
  CRenPar P;
  CRenPar P_00;
  CRenPar P_01;
  ulong uVar7;
  
  P._0_8_ = P1._8_8_;
                    /* Unresolved local var: Int32 Vtx1@[???]
                       Unresolved local var: Int32 Vtx2@[???]
                       Unresolved local var: Int32 Vtx3@[???]
                       Unresolved local var: Int32 FirstIndex@[???]
                       Unresolved local var: Int32 SecondIndex@[???]
                       Unresolved local var: Int32 ThirdIndex@[???] */
  if (((X1 != X2) || (X1 != X3)) && ((Y1 != Y2 || (Y1 != Y3)))) {
    P.m_SmallWaves = (float)X2;
    P.m_FlowX = '\0';
    P.m_FlowY = '\0';
    P._14_2_ = 0;
    uVar7 = (ulong)(uint)X2;
    IVar4 = AddWaterLevelVertex((CWaterLevel *)(ulong)(uint)X1,Y1,(Int32)P1.m_Z,P);
    P_00.m_SmallWaves = (float)(int)uVar7;
    P_00.m_FlowX = (char)(uVar7 >> 0x20);
    P_00.m_FlowY = (char)(uVar7 >> 0x28);
    P_00._14_2_ = (short)(uVar7 >> 0x30);
    P_00.m_Z = (float)(int)P2._8_8_;
    P_00.m_BigWaves = (float)(int)((ulong)P2._8_8_ >> 0x20);
    IVar5 = AddWaterLevelVertex((CWaterLevel *)(ulong)(uint)X2,Y2,(Int32)P2.m_Z,P_00);
    P_01.m_SmallWaves = (float)(int)uVar7;
    P_01.m_FlowX = (char)(uVar7 >> 0x20);
    P_01.m_FlowY = (char)(uVar7 >> 0x28);
    P_01._14_2_ = (short)(uVar7 >> 0x30);
    P_01._0_8_ = P3._8_8_;
    IVar6 = AddWaterLevelVertex((CWaterLevel *)(ulong)(uint)X3,Y3,(Int32)P3.m_Z,P_01);
    IVar8 = (Int16)IVar4;
    if (m_aVertices[IVar4].m_Y == m_aVertices[IVar5].m_Y) {
      IVar2 = IVar5;
      if (m_aVertices[IVar5].m_X <= m_aVertices[IVar4].m_X) {
        IVar2 = IVar4;
        IVar8 = (Int16)IVar5;
      }
      IVar9 = (Int16)IVar2;
      IVar4 = IVar6;
    }
    else if (m_aVertices[IVar4].m_Y == m_aVertices[IVar6].m_Y) {
      IVar2 = IVar6;
      if (m_aVertices[IVar6].m_X <= m_aVertices[IVar4].m_X) {
        IVar2 = IVar4;
        IVar8 = (Int16)IVar6;
      }
      IVar9 = (Int16)IVar2;
      IVar4 = IVar5;
    }
    else {
      IVar2 = IVar6;
      IVar8 = (Int16)IVar5;
      if (m_aVertices[IVar6].m_X <= m_aVertices[IVar5].m_X) {
        IVar2 = IVar5;
        IVar8 = (Int16)IVar6;
      }
      IVar9 = (Int16)IVar2;
    }
    lVar10 = (long)m_nNumOfWaterTriangles;
    m_aTriangles[lVar10].Index1 = IVar8;
    bVar3 = m_aTriangles[lVar10].field_0x6;
    m_aTriangles[lVar10].Index2 = IVar9;
    m_nNumOfWaterTriangles = m_nNumOfWaterTriangles + 1;
    bVar3 = bVar3 & 0xfc;
    if ((Flags & 1) == 0) {
      bVar3 = bVar3 | 2;
    }
    bVar1 = bVar3 | 4;
    if ((Flags & 2) == 0) {
      bVar1 = bVar3 & 0xfa;
    }
    m_aTriangles[lVar10].Index3 = (Int16)IVar4;
    m_aTriangles[lVar10].field_0x6 = bVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b8f7c` | **INT_ZEXT** | `(unique, 0x1000028e, 8)` | `(unique, 0x1000028a, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7b8f7c` | **SUBPIECE** | `(register, 0x4018, 8)` | `(VARIABLE, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x7b8f7c` | **SUBPIECE** | `(register, 0x4038, 8)` | `(VARIABLE, 0x20, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7b8f7c` | **SUBPIECE** | `(stack, 0x18, 8)` | `(stack, 0x10, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x7b8f7c` | **CAST** | `(unique, 0x1000028a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5 | `0x7b8f7c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000028e, 8)` | Type cast without changing bit representation |
| 6 | `0x7b8fac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4020, 4)` | Integer inequality comparison (!=) |
| 7 | `0x7b8fb0` | **CBRANCH** | `` | `(ram, 0x7b8fbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7b8fb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (stack, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x7b8fb8` | **CBRANCH** | `` | `(ram, 0x7b90e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7b8fc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (register, 0x4028, 4)` | Integer inequality comparison (!=) |
| 11 | `0x7b8fc4` | **CBRANCH** | `` | `(ram, 0x7b8fd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7b8fc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| 13 | `0x7b8fcc` | **CBRANCH** | `` | `(ram, 0x7b90e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7b8fd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7b98f4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 15 | `0x7b8fd8` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(register, 0x4024, 4), (VARIABLE, 0x30, 12)` | Concatenate two values into a larger one |
| 16 | `0x7b8fd8` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x1000029a, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x7b8fd8` | **SUBPIECE** | `(register, 0x4010, 4)` | `(VARIABLE, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x7b8fd8` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7b8fd8` | **PIECE** | `(VARIABLE, 0x30, 12)` | `(register, 0x4020, 4), (register, 0x4018, 8)` | Concatenate two values into a larger one |
| 20 | `0x7b8fd8` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7b8fd8` | **COPY** | `(register, 0x4020, 4)` | `(unique, 0x10000296, 4)` | Direct copy/assignment of a value |
| 22 | `0x7b8fd8` | **PIECE** | `(register, 0x4025, 3)` | `(register, 0x4026, 2), (register, 0x4025, 1)` | Concatenate two values into a larger one |
| 23 | `0x7b8fd8` | **PIECE** | `(register, 0x4024, 4)` | `(register, 0x4025, 3), (register, 0x4024, 1)` | Concatenate two values into a larger one |
| 24 | `0x7b8fd8` | **COPY** | `(register, 0x4024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x7b8fd8` | **COPY** | `(register, 0x4025, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x7b8fd8` | **COPY** | `(register, 0x4026, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 27 | `0x7b8fd8` | **CAST** | `(unique, 0x10000296, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 28 | `0x7b8fd8` | **CAST** | `(unique, 0x1000029a, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 29 | `0x7b8fd8` | **CAST** | `(unique, 0x1000029e, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 30 | `0x7b8fe0` | **INT_ZEXT** | `(unique, 0x100002a6, 8)` | `(unique, 0x100002a2, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x7b8fe0` | **CAST** | `(unique, 0x100002a2, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 32 | `0x7b8fe0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002a6, 8)` | Type cast without changing bit representation |
| 33 | `0x7b8ff0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7b98f4, 8), (register, 0x4000, 8), (register, 0x4028, 4), (un...` | Direct function call |
| 34 | `0x7b8ff0` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(register, 0x4020, 8), (register, 0x4018, 8)` | Concatenate two values into a larger one |
| 35 | `0x7b8ff0` | **SUBPIECE** | `(register, 0x4010, 4)` | `(VARIABLE, 0x20, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x7b8ff0` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7b8ff0` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7b8ff0` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x7b8ff0` | **SUBPIECE** | `(register, 0x4024, 1)` | `(unique, 0x100001ec, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x7b8ff0` | **SUBPIECE** | `(register, 0x4025, 1)` | `(unique, 0x100001f4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x7b8ff0` | **SUBPIECE** | `(register, 0x4026, 2)` | `(unique, 0x100001fc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x7b8ff0` | **PIECE** | `(register, 0x4025, 3)` | `(register, 0x4026, 2), (register, 0x4025, 1)` | Concatenate two values into a larger one |
| 43 | `0x7b8ff0` | **PIECE** | `(register, 0x4024, 4)` | `(register, 0x4025, 3), (register, 0x4024, 1)` | Concatenate two values into a larger one |
| 44 | `0x7b8ff0` | **PIECE** | `(register, 0x4020, 8)` | `(register, 0x4024, 4), (register, 0x4020, 4)` | Concatenate two values into a larger one |
| 45 | `0x7b8ff0` | **COPY** | `(register, 0x4020, 4)` | `(unique, 0x100002ae, 4)` | Direct copy/assignment of a value |
| 46 | `0x7b8ff0` | **COPY** | `(register, 0x4024, 1)` | `(register, 0x4024, 1)` | Direct copy/assignment of a value |
| 47 | `0x7b8ff0` | **COPY** | `(register, 0x4025, 1)` | `(register, 0x4025, 1)` | Direct copy/assignment of a value |
| 48 | `0x7b8ff0` | **COPY** | `(register, 0x4026, 2)` | `(register, 0x4026, 2)` | Direct copy/assignment of a value |
| 49 | `0x7b8ff0` | **SUBPIECE** | `(register, 0x4038, 4)` | `(register, 0x4038, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x7b8ff0` | **SUBPIECE** | `(register, 0x403c, 4)` | `(unique, 0x10000204, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 51 | `0x7b8ff0` | **PIECE** | `(register, 0x4018, 8)` | `(register, 0x401c, 4), (register, 0x4018, 4)` | Concatenate two values into a larger one |
| 52 | `0x7b8ff0` | **COPY** | `(register, 0x4018, 4)` | `(unique, 0x100002ba, 4)` | Direct copy/assignment of a value |
| 53 | `0x7b8ff0` | **COPY** | `(register, 0x401c, 4)` | `(unique, 0x100002be, 4)` | Direct copy/assignment of a value |
| 54 | `0x7b8ff0` | **INT_RIGHT** | `(unique, 0x100001ec, 8)` | `(register, 0x4020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x7b8ff0` | **INT_RIGHT** | `(unique, 0x100001f4, 8)` | `(register, 0x4020, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x7b8ff0` | **INT_RIGHT** | `(unique, 0x100001fc, 8)` | `(register, 0x4020, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x7b8ff0` | **INT_RIGHT** | `(unique, 0x10000204, 8)` | `(unique, 0x100002b2, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x7b8ff0` | **CAST** | `(unique, 0x100002ae, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 59 | `0x7b8ff0` | **CAST** | `(unique, 0x100002b2, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 60 | `0x7b8ff0` | **CAST** | `(unique, 0x100002ba, 4)` | `(register, 0x4038, 4)` | Type cast without changing bit representation |
| 61 | `0x7b8ff0` | **CAST** | `(unique, 0x100002be, 4)` | `(register, 0x403c, 4)` | Type cast without changing bit representation |
| 62 | `0x7b8ff0` | **CAST** | `(unique, 0x100002c2, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 63 | `0x7b8ff8` | **INT_ZEXT** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c6, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x7b8ff8` | **CAST** | `(unique, 0x100002c6, 4)` | `(stack, 0x0, 4)` | Type cast without changing bit representation |
| 65 | `0x7b8ff8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002ca, 8)` | Type cast without changing bit representation |
| 66 | `0x7b9008` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x7b98f4, 8), (register, 0x4000, 8), (stack, 0x8, 4), (unique, ...` | Direct function call |
| 67 | `0x7b9008` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(register, 0x4020, 8), (register, 0x4018, 8)` | Concatenate two values into a larger one |
| 68 | `0x7b9008` | **SUBPIECE** | `(register, 0x4010, 4)` | `(stack, 0x10, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x7b9008` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7b9008` | **COPY** | `(register, 0x4018, 8)` | `(stack, 0x18, 8)` | Direct copy/assignment of a value |
| 71 | `0x7b9008` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x7b9008` | **SUBPIECE** | `(register, 0x4024, 1)` | `(unique, 0x1000020c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x7b9008` | **SUBPIECE** | `(register, 0x4025, 1)` | `(unique, 0x10000214, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x7b9008` | **SUBPIECE** | `(register, 0x4026, 2)` | `(unique, 0x1000021c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x7b9008` | **PIECE** | `(register, 0x4025, 3)` | `(register, 0x4026, 2), (register, 0x4025, 1)` | Concatenate two values into a larger one |
| 76 | `0x7b9008` | **PIECE** | `(register, 0x4024, 4)` | `(register, 0x4025, 3), (register, 0x4024, 1)` | Concatenate two values into a larger one |
| 77 | `0x7b9008` | **PIECE** | `(register, 0x4020, 8)` | `(register, 0x4024, 4), (register, 0x4020, 4)` | Concatenate two values into a larger one |
| 78 | `0x7b9008` | **COPY** | `(register, 0x4020, 4)` | `(unique, 0x100002d2, 4)` | Direct copy/assignment of a value |
| 79 | `0x7b9008` | **COPY** | `(register, 0x4024, 1)` | `(register, 0x4024, 1)` | Direct copy/assignment of a value |
| 80 | `0x7b9008` | **COPY** | `(register, 0x4025, 1)` | `(register, 0x4025, 1)` | Direct copy/assignment of a value |
| 81 | `0x7b9008` | **COPY** | `(register, 0x4026, 2)` | `(register, 0x4026, 2)` | Direct copy/assignment of a value |
| 82 | `0x7b9008` | **INT_RIGHT** | `(unique, 0x1000020c, 8)` | `(register, 0x4020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x7b9008` | **INT_RIGHT** | `(unique, 0x10000214, 8)` | `(register, 0x4020, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x7b9008` | **INT_RIGHT** | `(unique, 0x1000021c, 8)` | `(register, 0x4020, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x7b9008` | **CAST** | `(unique, 0x100002d2, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 86 | `0x7b9008` | **CAST** | `(unique, 0x100002d6, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 87 | `0x7b9018` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7b9018` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000a4, 8), (unique, 0x10000224, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x7b9018` | **INT_SEXT** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x7b9018` | **INT_SEXT** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 91 | `0x7b901c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7b901c` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000ac, 8), (unique, 0x10000234, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x7b901c` | **INT_SEXT** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 94 | `0x7b901c` | **INT_SEXT** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 95 | `0x7b9020` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 96 | `0x7b9020` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7b9020` | **PTRADD** | `(unique, 0x10000144, 8)` | `(unique, 0x100000bc, 8), (unique, 0x1000022c, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7b9020` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000144, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7b9024` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 100 | `0x7b9024` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7b9024` | **PTRADD** | `(unique, 0x10000154, 8)` | `(unique, 0x100000cc, 8), (unique, 0x1000023c, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x7b9024` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000154, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7b9028` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 104 | `0x7b902c` | **CBRANCH** | `` | `(ram, 0x7b9048, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x7b902c` | **SUBPIECE** | `(unique, 0x3b200, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x7b902c` | **SUBPIECE** | `(unique, 0x3b200, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x7b902c` | **COPY** | `(unique, 0x10000284, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 108 | `0x7b9030` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001b4, 8)` | Load value from memory address |
| 109 | `0x7b9030` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7b9034` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8)` | Load value from memory address |
| 111 | `0x7b9034` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7b903c` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 113 | `0x7b903c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7b903c` | **COPY** | `(unique, 0x10000264, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 115 | `0x7b9040` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000264, 4), (unique, 0x10000268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7b9040` | **SUBPIECE** | `(unique, 0x3b200, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x7b9040` | **MULTIEQUAL** | `(unique, 0x10000053, 2)` | `(unique, 0x10000284, 2), (unique, 0x10000282, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7b9040` | **COPY** | `(unique, 0x10000268, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 119 | `0x7b9040` | **COPY** | `(unique, 0x10000282, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 120 | `0x7b9044` | **BRANCH** | `` | `(ram, 0x7b908c, 1)` | Unconditional jump to target address |
| 121 | `0x7b9044` | **COPY** | `(unique, 0x1000026c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 122 | `0x7b9048` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7b9048` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100000b4, 8), (unique, 0x10000244, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x7b9048` | **INT_SEXT** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x7b9048` | **INT_SEXT** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x7b904c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 127 | `0x7b904c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7b904c` | **PTRADD** | `(unique, 0x10000164, 8)` | `(unique, 0x100000dc, 8), (unique, 0x1000024c, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x7b904c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000164, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7b9050` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 131 | `0x7b9054` | **CBRANCH** | `` | `(ram, 0x7b9074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7b9054` | **SUBPIECE** | `(unique, 0x3b200, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x7b9058` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8)` | Load value from memory address |
| 134 | `0x7b9058` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7b905c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 136 | `0x7b905c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7b9064` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 138 | `0x7b9064` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7b9064` | **COPY** | `(unique, 0x1000025c, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 140 | `0x7b9068` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000260, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7b9068` | **SUBPIECE** | `(unique, 0x3b200, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 142 | `0x7b9068` | **MULTIEQUAL** | `(unique, 0x10000051, 2)` | `(unique, 0x10000284, 2), (unique, 0x1000027e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7b9068` | **COPY** | `(unique, 0x10000260, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 144 | `0x7b9068` | **COPY** | `(unique, 0x1000027e, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 145 | `0x7b9070` | **BRANCH** | `` | `(ram, 0x7b908c, 1)` | Unconditional jump to target address |
| 146 | `0x7b9070` | **COPY** | `(unique, 0x10000270, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 147 | `0x7b9074` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 148 | `0x7b9074` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7b9078` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001dc, 8)` | Load value from memory address |
| 150 | `0x7b9078` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7b9080` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x4bb00, 2), (unique, 0x4bb00, 2)` | Signed integer less-than-or-equal (<=) |
| 152 | `0x7b9080` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7b9080` | **COPY** | `(unique, 0x10000254, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 154 | `0x7b9080` | **COPY** | `(unique, 0x10000278, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 155 | `0x7b9084` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000254, 4), (unique, 0x10000258, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7b9084` | **SUBPIECE** | `(unique, 0x3b200, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 157 | `0x7b9084` | **MULTIEQUAL** | `(unique, 0x1000004f, 2)` | `(unique, 0x10000278, 2), (unique, 0x1000027a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7b9084` | **COPY** | `(unique, 0x10000258, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 159 | `0x7b9084` | **COPY** | `(unique, 0x1000027a, 2)` | `(unique, 0x3b200, 2)` | Direct copy/assignment of a value |
| 160 | `0x7b908c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000026c, 4), (unique, 0x10000270, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7b908c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x10000053, 2), (unique, 0x10000051, 2), (unique, 0x1000004f...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7b908c` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(unique, 0x3b200, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7b9098` | **INT_AND** | `(unique, 0x7e200, 4)` | `(stack, 0x20, 4), (const, 0x1, 4)` | Bitwise AND |
| 164 | `0x7b9098` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 165 | `0x7b909c` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xdb6978, 4)` | Sign-extend integer to a larger bit-width |
| 166 | `0x7b90a4` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(const, 0x0, 8), (const, 0xdb6980, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x7b90a4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000005c, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x7b90a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8), (register, 0x4040, 2)` | Store value to memory address |
| 169 | `0x7b90a8` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7b90ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 171 | `0x7b90ac` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(const, 0x0, 8), (const, 0xdb6980, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7b90ac` | **PTRADD** | `(unique, 0x10000174, 8)` | `(unique, 0x10000084, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x7b90ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000174, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7b90b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2)` | Store value to memory address |
| 175 | `0x7b90b0` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xdb6980, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x7b90b0` | **PTRADD** | `(unique, 0x10000184, 8)` | `(unique, 0x10000064, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x7b90b0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000184, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x7b90b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdb6978, 4), (const, 0x1, 4)` | Integer addition |
| 179 | `0x7b90bc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 180 | `0x7b90c0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Bitwise OR |
| 181 | `0x7b90c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x7b90c4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000274, 1), (unique, 0x10000275, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7b90c4` | **COPY** | `(unique, 0x10000274, 1)` | `(unique, 0x24300, 1)` | Direct copy/assignment of a value |
| 184 | `0x7b90c4` | **COPY** | `(unique, 0x10000275, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 185 | `0x7b90c8` | **INT_AND** | `(unique, 0x7e200, 4)` | `(stack, 0x20, 4), (const, 0x2, 4)` | Bitwise AND |
| 186 | `0x7b90c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 187 | `0x7b90cc` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x3b200, 1), (const, 0xfa, 1)` | Bitwise AND |
| 188 | `0x7b90d0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x3b200, 1), (const, 0x4, 1)` | Bitwise OR |
| 189 | `0x7b90d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 190 | `0x7b90d4` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000276, 1), (unique, 0x10000277, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7b90d4` | **COPY** | `(unique, 0x10000276, 1)` | `(unique, 0x59b00, 1)` | Direct copy/assignment of a value |
| 192 | `0x7b90d4` | **COPY** | `(unique, 0x10000277, 1)` | `(unique, 0x24900, 1)` | Direct copy/assignment of a value |
| 193 | `0x7b90d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 194 | `0x7b90d8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x7b90d8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(const, 0x0, 8), (const, 0xdb6980, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7b90d8` | **PTRADD** | `(unique, 0x10000194, 8)` | `(unique, 0x10000074, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x7b90d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000194, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x7b90dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 199 | `0x7b90dc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(const, 0x0, 8), (const, 0xdb6980, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7b90dc` | **PTRADD** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000094, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x7b90dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a4, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7b90e4` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x7b90fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 204 | `0x7b90fc` | **COPY** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x24300, 1) | ? | — | 732 | 993 | 261 |
| bVar3 | (unique, 0x3b200, 1) | ? | — | 737 | 752 | 15 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 203 | 732 | 529 |
| bVar3 | (unique, 0x10000274, 1) | ? | — | 737 | 993 | 256 |
| bVar3 | (unique, 0x10000275, 1) | ? | — | 737 | 994 | 257 |
| IVar4 | (unique, 0x1000026c, 4) | ? | — | 710 | 991 | 281 |
| IVar4 | (unique, 0x10000270, 4) | ? | — | 710 | 992 | 282 |
| IVar4 | (register, 0x4000, 4) | ? | — | 441 | 710 | 269 |
| IVar4 | (register, 0x4000, 4) | ? | — | 105 | 990 | 885 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 246 | 745 | 499 |
| bVar1 | (unique, 0x10000276, 1) | ? | — | 745 | 995 | 250 |
| bVar1 | (unique, 0x10000277, 1) | ? | — | 745 | 996 | 251 |
| IVar2 | (unique, 0x3b200, 4) | ? | — | 410 | 775 | 365 |
| IVar2 | (unique, 0x3b200, 4) | ? | — | 412 | 774 | 362 |
| IVar2 | (unique, 0x3b200, 4) | ? | — | 417 | 773 | 356 |
| IVar2 | (unique, 0x10000254, 4) | ? | — | 410 | 985 | 575 |
| IVar2 | (unique, 0x10000258, 4) | ? | — | 410 | 986 | 576 |
| IVar2 | (unique, 0x1000025c, 4) | ? | — | 412 | 987 | 575 |
| IVar2 | (unique, 0x10000260, 4) | ? | — | 412 | 988 | 576 |
| IVar2 | (unique, 0x10000264, 4) | ? | — | 417 | 989 | 572 |
| IVar2 | (unique, 0x10000268, 4) | ? | — | 417 | 990 | 573 |
| IVar8 | (unique, 0x1000004f, 2) | ? | — | 772 | 783 | 11 |
| IVar8 | (unique, 0x10000051, 2) | ? | — | 772 | 786 | 14 |
| IVar8 | (unique, 0x10000053, 2) | ? | — | 772 | 789 | 17 |
| IVar8 | (unique, 0x10000278, 2) | ? | — | 783 | 997 | 214 |
| IVar8 | (unique, 0x1000027a, 2) | ? | — | 783 | 998 | 215 |
| IVar8 | (unique, 0x1000027e, 2) | ? | — | 786 | 1000 | 214 |
| IVar8 | (unique, 0x10000282, 2) | ? | — | 789 | 1002 | 213 |
| IVar8 | (unique, 0x10000284, 2) | ? | — | 786 | 1003 | 217 |
| IVar8 | (register, 0x4040, 2) | ? | — | 201 | 772 | 571 |
| IVar9 | (unique, 0x3b200, 2) | ? | — | 773 | 776 | 3 |
| IVar9 | (unique, 0x3b200, 2) | ? | — | 774 | 776 | 2 |
| IVar9 | (unique, 0x3b200, 2) | ? | — | 775 | 776 | 1 |
| IVar9 | (register, 0x4048, 2) | ? | — | 207 | 776 | 569 |
| P_01 | (VARIABLE, 0x0, 16) | ? | — | 119 | 382 | 263 |
| X1 | (register, 0x4000, 4) | ? | — | 54 | 1006 | 952 |
| uVar7 | (register, 0x4020, 8) | ? | — | 561 | 978 | 417 |
| uVar7 | (register, 0x4020, 8) | ? | — | 560 | 961 | 401 |
| uVar7 | (register, 0x4020, 8) | ? | — | 377 | 560 | 183 |
| P1 | (VARIABLE, 0x10, 16) | ? | — | 372 | 547 | 175 |
| P_00 | (VARIABLE, 0x0, 16) | ? | — | 112 | 379 | 267 |
| P | (VARIABLE, 0x0, 16) | ? | — | 105 | 376 | 271 |
| Y1 | (register, 0x4008, 4) | ? | — | 78 | 105 | 27 |
| IVar5 | (register, 0x4000, 4) | ? | — | 112 | 992 | 880 |
| Y2 | (register, 0x4028, 4) | ? | — | 78 | 112 | 34 |
| IVar6 | (register, 0x4000, 4) | ? | — | 119 | 991 | 872 |
| X2 | (register, 0x4020, 4) | ? | — | 54 | 1011 | 957 |
| X3 | (stack, 0x0, 4) | ? | — | 65 | 1018 | 953 |
| P2 | (VARIABLE, 0x20, 16) | ? | — | 374 | 548 | 174 |
| P3 | (stack, 0x10, 16) | ? | — | 549 | 801 | 252 |
| Y3 | (stack, 0x8, 4) | ? | — | 89 | 119 | 30 |
| Flags | (stack, 0x20, 4) | ? | — | 179 | 225 | 46 |
| lVar10 | (register, 0x4058, 8) | ? | — | 188 | 925 | 737 |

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
| Flags | typedef UInt32 dword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x3b200, 1) | 0x7b90c4 | INT_AND@0x7b90cc, INT_OR@0x7b90d0 |
| IVar4 | (register, 0x4000, 4) | 0x7b908c | SUBPIECE@0x7b90d8 |
| bVar1 | (unique, 0x3b200, 1) | 0x7b90d4 | STORE@0x7b90dc |
| IVar2 | (unique, 0x3b200, 4) | 0x7b9084 | SUBPIECE@0x7b9084 |
| IVar2 | (unique, 0x3b200, 4) | 0x7b9068 | SUBPIECE@0x7b9068 |
| IVar2 | (unique, 0x3b200, 4) | 0x7b9040 | SUBPIECE@0x7b9040 |
| IVar8 | (unique, 0x1000004f, 2) | 0x7b9084 | MULTIEQUAL@0x7b908c |
| IVar8 | (unique, 0x10000051, 2) | 0x7b9068 | MULTIEQUAL@0x7b908c |
| IVar8 | (unique, 0x10000053, 2) | 0x7b9040 | MULTIEQUAL@0x7b908c |
| IVar8 | (register, 0x4040, 2) | 0x7b908c | STORE@0x7b90a8 |
| IVar9 | (register, 0x4048, 2) | 0x7b908c | STORE@0x7b90b0 |

### SSA Def-Use Graph

Nodes: 53 | Edges: 139

## Decompiler AST

Nodes: 432 | Edges: 431

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b8f7c | — |
| block_1 | BlockNode | B1 | 0x7b8fb4 | — |
| block_2 | BlockNode | B2 | 0x7b8fbc | — |
| block_3 | BlockNode | B3 | 0x7b8fc8 | — |
| block_4 | BlockNode | B4 | 0x7b8fd0 | — |
| block_5 | BlockNode | B5 | 0x7b9048 | — |
| block_6 | BlockNode | B6 | 0x7b9074 | — |
| block_7 | BlockNode | B7 | 0x7b9080 | — |
| block_8 | BlockNode | B8 | 0x7b9084 | — |
| block_9 | BlockNode | B9 | 0x7b9058 | — |
| block_10 | BlockNode | B10 | 0x7b9064 | — |
| block_11 | BlockNode | B11 | 0x7b9068 | — |
| block_12 | BlockNode | B12 | 0x7b9030 | — |
| block_13 | BlockNode | B13 | 0x7b903c | — |
| block_14 | BlockNode | B14 | 0x7b9040 | — |
| block_15 | BlockNode | B15 | 0x7b908c | — |
| block_16 | BlockNode | B16 | 0x7b90c4 | — |
| block_17 | BlockNode | B17 | 0x7b90c4 | — |
| block_18 | BlockNode | B18 | 0x7b90d4 | — |
| block_19 | BlockNode | B19 | 0x7b90d4 | — |
| block_20 | BlockNode | B20 | 0x7b90e4 | — |
| stmt_0 | StmtNode | assignment | 0x7b8f7c | 0 |
| expr_1 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x1000028a, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b8f7c | 1 |
| expr_3 | ExprNode | (register, 0x4018, 8) (VARIABLE, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b8f7c | 2 |
| expr_5 | ExprNode | (register, 0x4038, 8) (VARIABLE, 0x20, 16), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b8f7c | 3 |
| expr_7 | ExprNode | (stack, 0x18, 8) (stack, 0x10, 16), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b8f7c | 4 |
| expr_9 | ExprNode | (unique, 0x1000028a, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b8f7c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (unique, 0x1000028e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b8fac | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4020, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7b8fb0 | 7 |
| expr_15 | ExprNode | None (ram, 0x7b8fbc, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b8fb4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (stack, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x7b8fb8 | 9 |
| expr_19 | ExprNode | None (ram, 0x7b90e4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b8fc0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (register, 0x4028, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7b8fc4 | 11 |
| expr_23 | ExprNode | None (ram, 0x7b8fd0, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b8fc8 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (stack, 0x8, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x7b8fcc | 13 |
| expr_27 | ExprNode | None (ram, 0x7b90e4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x7b8fd8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x7b98f4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x7b8fd8 | 15 |
| expr_31 | ExprNode | (VARIABLE, 0x0, 16) (register, 0x4024, 4), (VARIABLE, 0x30, 12) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b8fd8 | 16 |
| expr_33 | ExprNode | (register, 0x4020, 8) (unique, 0x1000029a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b8fd8 | 17 |
| expr_35 | ExprNode | (register, 0x4010, 4) (VARIABLE, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b8fd8 | 18 |
| expr_37 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x69, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b8fd8 | 19 |
| expr_39 | ExprNode | (VARIABLE, 0x30, 12) (register, 0x4020, 4), (register, 0x4018, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b8fd8 | 20 |
| expr_41 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0x69, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b8fd8 | 21 |
| expr_43 | ExprNode | (register, 0x4020, 4) (unique, 0x10000296, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b8fd8 | 22 |
| expr_45 | ExprNode | (register, 0x4025, 3) (register, 0x4026, 2), (register, 0x4025, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b8fd8 | 23 |
| expr_47 | ExprNode | (register, 0x4024, 4) (register, 0x4025, 3), (register, 0x4024, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b8fd8 | 24 |
| expr_49 | ExprNode | (register, 0x4024, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b8fd8 | 25 |
| expr_51 | ExprNode | (register, 0x4025, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b8fd8 | 26 |
| expr_53 | ExprNode | (register, 0x4026, 2) (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b8fd8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000296, 4) (register, 0x4020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b8fd8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000029a, 4) (register, 0x4020, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b8fd8 | 29 |
| expr_59 | ExprNode | (unique, 0x1000029e, 4) (register, 0x4010, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b8fe0 | 30 |
| expr_61 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x100002a2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b8fe0 | 31 |
| expr_63 | ExprNode | (unique, 0x100002a2, 4) (register, 0x4020, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b8fe0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x100002a6, 8) | — | — |
| stmt_66 | StmtNode | call | 0x7b8ff0 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 4) (ram, 0x7b98f4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x7b8ff0 | 34 |
| expr_69 | ExprNode | (VARIABLE, 0x0, 16) (register, 0x4020, 8), (register, 0x4018, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b8ff0 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 4) (VARIABLE, 0x20, 16), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b8ff0 | 36 |
| expr_73 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x70, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b8ff0 | 37 |
| expr_75 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0x70, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b8ff0 | 38 |
| expr_77 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b8ff0 | 39 |
| expr_79 | ExprNode | (register, 0x4024, 1) (unique, 0x100001ec, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b8ff0 | 40 |
| expr_81 | ExprNode | (register, 0x4025, 1) (unique, 0x100001f4, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b8ff0 | 41 |
| expr_83 | ExprNode | (register, 0x4026, 2) (unique, 0x100001fc, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b8ff0 | 42 |
| expr_85 | ExprNode | (register, 0x4025, 3) (register, 0x4026, 2), (register, 0x4025, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b8ff0 | 43 |
| expr_87 | ExprNode | (register, 0x4024, 4) (register, 0x4025, 3), (register, 0x4024, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b8ff0 | 44 |
| expr_89 | ExprNode | (register, 0x4020, 8) (register, 0x4024, 4), (register, 0x4020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b8ff0 | 45 |
| expr_91 | ExprNode | (register, 0x4020, 4) (unique, 0x100002ae, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b8ff0 | 46 |
| expr_93 | ExprNode | (register, 0x4024, 1) (register, 0x4024, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b8ff0 | 47 |
| expr_95 | ExprNode | (register, 0x4025, 1) (register, 0x4025, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b8ff0 | 48 |
| expr_97 | ExprNode | (register, 0x4026, 2) (register, 0x4026, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b8ff0 | 49 |
| expr_99 | ExprNode | (register, 0x4038, 4) (register, 0x4038, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b8ff0 | 50 |
| expr_101 | ExprNode | (register, 0x403c, 4) (unique, 0x10000204, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b8ff0 | 51 |
| expr_103 | ExprNode | (register, 0x4018, 8) (register, 0x401c, 4), (register, 0x4018, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7b8ff0 | 52 |
| expr_105 | ExprNode | (register, 0x4018, 4) (unique, 0x100002ba, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b8ff0 | 53 |
| expr_107 | ExprNode | (register, 0x401c, 4) (unique, 0x100002be, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7b8ff0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4020, 8), (const, 0x20, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b8ff0 | 55 |
| expr_111 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4020, 8), (const, 0x28, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b8ff0 | 56 |
| expr_113 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4020, 8), (const, 0x30, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b8ff0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000204, 8) (unique, 0x100002b2, 8), (const, 0x20, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b8ff0 | 58 |
| expr_117 | ExprNode | (unique, 0x100002ae, 4) (register, 0x4020, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b8ff0 | 59 |
| expr_119 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4038, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b8ff0 | 60 |
| expr_121 | ExprNode | (unique, 0x100002ba, 4) (register, 0x4038, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b8ff0 | 61 |
| expr_123 | ExprNode | (unique, 0x100002be, 4) (register, 0x403c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b8ff0 | 62 |
| expr_125 | ExprNode | (unique, 0x100002c2, 4) (register, 0x4010, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b8ff8 | 63 |
| expr_127 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002c6, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b8ff8 | 64 |
| expr_129 | ExprNode | (unique, 0x100002c6, 4) (stack, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b8ff8 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (unique, 0x100002ca, 8) | — | — |
| stmt_132 | StmtNode | call | 0x7b9008 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x7b98f4, 8), (register, 0x4000, 8), (stack, 0x8,... | — | — |
| stmt_134 | StmtNode | assignment | 0x7b9008 | 67 |
| expr_135 | ExprNode | (VARIABLE, 0x0, 16) (register, 0x4020, 8), (register, 0x4018, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b9008 | 68 |
| expr_137 | ExprNode | (register, 0x4010, 4) (stack, 0x10, 16), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b9008 | 69 |
| expr_139 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0x77, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b9008 | 70 |
| expr_141 | ExprNode | (register, 0x4018, 8) (stack, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b9008 | 71 |
| expr_143 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b9008 | 72 |
| expr_145 | ExprNode | (register, 0x4024, 1) (unique, 0x1000020c, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b9008 | 73 |
| expr_147 | ExprNode | (register, 0x4025, 1) (unique, 0x10000214, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b9008 | 74 |
| expr_149 | ExprNode | (register, 0x4026, 2) (unique, 0x1000021c, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b9008 | 75 |
| expr_151 | ExprNode | (register, 0x4025, 3) (register, 0x4026, 2), (register, 0x4025, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b9008 | 76 |
| expr_153 | ExprNode | (register, 0x4024, 4) (register, 0x4025, 3), (register, 0x4024, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b9008 | 77 |
| expr_155 | ExprNode | (register, 0x4020, 8) (register, 0x4024, 4), (register, 0x4020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b9008 | 78 |
| expr_157 | ExprNode | (register, 0x4020, 4) (unique, 0x100002d2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b9008 | 79 |
| expr_159 | ExprNode | (register, 0x4024, 1) (register, 0x4024, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b9008 | 80 |
| expr_161 | ExprNode | (register, 0x4025, 1) (register, 0x4025, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b9008 | 81 |
| expr_163 | ExprNode | (register, 0x4026, 2) (register, 0x4026, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b9008 | 82 |
| expr_165 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4020, 8), (const, 0x20, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b9008 | 83 |
| expr_167 | ExprNode | (unique, 0x10000214, 8) (register, 0x4020, 8), (const, 0x28, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b9008 | 84 |
| expr_169 | ExprNode | (unique, 0x1000021c, 8) (register, 0x4020, 8), (const, 0x30, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b9008 | 85 |
| expr_171 | ExprNode | (unique, 0x100002d2, 4) (register, 0x4020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b9008 | 86 |
| expr_173 | ExprNode | (unique, 0x100002d6, 4) (register, 0x4010, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b9018 | 87 |
| expr_175 | ExprNode | (unique, 0x100000a4, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b9018 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (unique, 0x100000a4, 8), (unique, 0x10000224, 8), (cons... | — | — |
| stmt_178 | StmtNode | assignment | 0x7b9018 | 89 |
| expr_179 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b9018 | 90 |
| expr_181 | ExprNode | (unique, 0x1000022c, 8) (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b901c | 91 |
| expr_183 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b901c | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (unique, 0x100000ac, 8), (unique, 0x10000234, 8), (cons... | — | — |
| stmt_186 | StmtNode | assignment | 0x7b901c | 93 |
| expr_187 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b901c | 94 |
| expr_189 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | load | 0x7b9020 | 95 |
| expr_191 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b9020 | 96 |
| expr_193 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b9020 | 97 |
| expr_195 | ExprNode | (unique, 0x10000144, 8) (unique, 0x100000bc, 8), (unique, 0x1000022c, 8), (co... | — | — |
| stmt_196 | StmtNode | assignment | 0x7b9020 | 98 |
| expr_197 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000144, 8), (const, 0x2, 8) | — | — |
| stmt_198 | StmtNode | load | 0x7b9024 | 99 |
| expr_199 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b9024 | 100 |
| expr_201 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b9024 | 101 |
| expr_203 | ExprNode | (unique, 0x10000154, 8) (unique, 0x100000cc, 8), (unique, 0x1000023c, 8), (co... | — | — |
| stmt_204 | StmtNode | assignment | 0x7b9024 | 102 |
| expr_205 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000154, 8), (const, 0x2, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b9028 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_208 | StmtNode | branch | 0x7b902c | 104 |
| expr_209 | ExprNode | None (ram, 0x7b9048, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b902c | 105 |
| expr_211 | ExprNode | (unique, 0x3b200, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b902c | 106 |
| expr_213 | ExprNode | (unique, 0x3b200, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b902c | 107 |
| expr_215 | ExprNode | (unique, 0x10000284, 2) (unique, 0x3b200, 2) | — | — |
| stmt_216 | StmtNode | load | 0x7b9030 | 108 |
| expr_217 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100001b4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b9030 | 109 |
| expr_219 | ExprNode | (unique, 0x100001b4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7b9034 | 110 |
| expr_221 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100001bc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b9034 | 111 |
| expr_223 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b903c | 112 |
| expr_225 | ExprNode | (unique, 0x3d00, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_226 | StmtNode | branch | 0x7b903c | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b903c | 114 |
| expr_229 | ExprNode | (unique, 0x10000264, 4) (register, 0x4000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b9040 | 115 |
| expr_231 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000264, 4), (unique, 0x10000268, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b9040 | 116 |
| expr_233 | ExprNode | (unique, 0x3b200, 2) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b9040 | 117 |
| expr_235 | ExprNode | (unique, 0x10000053, 2) (unique, 0x10000284, 2), (unique, 0x10000282, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b9040 | 118 |
| expr_237 | ExprNode | (unique, 0x10000268, 4) (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b9040 | 119 |
| expr_239 | ExprNode | (unique, 0x10000282, 2) (unique, 0x3b200, 2) | — | — |
| stmt_240 | StmtNode | branch | 0x7b9044 | 120 |
| expr_241 | ExprNode | None (ram, 0x7b908c, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b9044 | 121 |
| expr_243 | ExprNode | (unique, 0x1000026c, 4) (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b9048 | 122 |
| expr_245 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b9048 | 123 |
| expr_247 | ExprNode | (register, 0x4050, 8) (unique, 0x100000b4, 8), (unique, 0x10000244, 8), (cons... | — | — |
| stmt_248 | StmtNode | assignment | 0x7b9048 | 124 |
| expr_249 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b9048 | 125 |
| expr_251 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4000, 4) | — | — |
| stmt_252 | StmtNode | load | 0x7b904c | 126 |
| expr_253 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b904c | 127 |
| expr_255 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b904c | 128 |
| expr_257 | ExprNode | (unique, 0x10000164, 8) (unique, 0x100000dc, 8), (unique, 0x1000024c, 8), (co... | — | — |
| stmt_258 | StmtNode | assignment | 0x7b904c | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000164, 8), (const, 0x2, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b9050 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_262 | StmtNode | branch | 0x7b9054 | 131 |
| expr_263 | ExprNode | None (ram, 0x7b9074, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b9054 | 132 |
| expr_265 | ExprNode | (unique, 0x3b200, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | load | 0x7b9058 | 133 |
| expr_267 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100001c4, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b9058 | 134 |
| expr_269 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | load | 0x7b905c | 135 |
| expr_271 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b905c | 136 |
| expr_273 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b9064 | 137 |
| expr_275 | ExprNode | (unique, 0x3d00, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_276 | StmtNode | branch | 0x7b9064 | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b9064 | 139 |
| expr_279 | ExprNode | (unique, 0x1000025c, 4) (register, 0x4000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b9068 | 140 |
| expr_281 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000025c, 4), (unique, 0x10000260, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b9068 | 141 |
| expr_283 | ExprNode | (unique, 0x3b200, 2) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b9068 | 142 |
| expr_285 | ExprNode | (unique, 0x10000051, 2) (unique, 0x10000284, 2), (unique, 0x1000027e, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b9068 | 143 |
| expr_287 | ExprNode | (unique, 0x10000260, 4) (register, 0x4000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b9068 | 144 |
| expr_289 | ExprNode | (unique, 0x1000027e, 2) (unique, 0x3b200, 2) | — | — |
| stmt_290 | StmtNode | branch | 0x7b9070 | 145 |
| expr_291 | ExprNode | None (ram, 0x7b908c, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b9070 | 146 |
| expr_293 | ExprNode | (unique, 0x10000270, 4) (register, 0x4000, 4) | — | — |
| stmt_294 | StmtNode | load | 0x7b9074 | 147 |
| expr_295 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b9074 | 148 |
| expr_297 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | load | 0x7b9078 | 149 |
| expr_299 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100001dc, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b9078 | 150 |
| expr_301 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b9080 | 151 |
| expr_303 | ExprNode | (unique, 0x3d00, 1) (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_304 | StmtNode | branch | 0x7b9080 | 152 |
| expr_305 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b9080 | 153 |
| expr_307 | ExprNode | (unique, 0x10000254, 4) (register, 0x4000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b9080 | 154 |
| expr_309 | ExprNode | (unique, 0x10000278, 2) (unique, 0x3b200, 2) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b9084 | 155 |
| expr_311 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000254, 4), (unique, 0x10000258, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b9084 | 156 |
| expr_313 | ExprNode | (unique, 0x3b200, 2) (unique, 0x3b200, 4), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b9084 | 157 |
| expr_315 | ExprNode | (unique, 0x1000004f, 2) (unique, 0x10000278, 2), (unique, 0x1000027a, 2) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b9084 | 158 |
| expr_317 | ExprNode | (unique, 0x10000258, 4) (register, 0x4000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7b9084 | 159 |
| expr_319 | ExprNode | (unique, 0x1000027a, 2) (unique, 0x3b200, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b908c | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (unique, 0x1000026c, 4), (unique, 0x10000270, 4), (regi... | — | — |
| stmt_322 | StmtNode | assignment | 0x7b908c | 161 |
| expr_323 | ExprNode | (register, 0x4040, 2) (unique, 0x10000053, 2), (unique, 0x10000051, 2), (uniq... | — | — |
| stmt_324 | StmtNode | assignment | 0x7b908c | 162 |
| expr_325 | ExprNode | (register, 0x4048, 2) (unique, 0x3b200, 2), (unique, 0x3b200, 2), (unique, 0x... | — | — |
| stmt_326 | StmtNode | assignment | 0x7b9098 | 163 |
| expr_327 | ExprNode | (unique, 0x7e200, 4) (stack, 0x20, 4), (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b9098 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7b909c | 165 |
| expr_331 | ExprNode | (register, 0x4058, 8) (ram, 0xdb6978, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b90a4 | 166 |
| expr_333 | ExprNode | (unique, 0x1000005c, 8) (const, 0x0, 8), (const, 0xdb6980, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b90a4 | 167 |
| expr_335 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000005c, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_336 | StmtNode | store | 0x7b90a8 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e4, 8), (register, 0x4040, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x7b90a8 | 169 |
| expr_339 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | load | 0x7b90ac | 170 |
| expr_341 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7b90ac | 171 |
| expr_343 | ExprNode | (unique, 0x10000084, 8) (const, 0x0, 8), (const, 0xdb6980, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b90ac | 172 |
| expr_345 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000084, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_346 | StmtNode | assignment | 0x7b90ac | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000174, 8), (const, 0x6, 8) | — | — |
| stmt_348 | StmtNode | store | 0x7b90b0 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x7b90b0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xdb6980, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b90b0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000184, 8) (unique, 0x10000064, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_354 | StmtNode | assignment | 0x7b90b0 | 177 |
| expr_355 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000184, 8), (const, 0x2, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7b90b8 | 178 |
| expr_357 | ExprNode | (unique, 0x22f00, 4) (ram, 0xdb6978, 4), (const, 0x1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7b90bc | 179 |
| expr_359 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7b90c0 | 180 |
| expr_361 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x7b90c4 | 181 |
| expr_363 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x7b90c4 | 182 |
| expr_365 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000274, 1), (unique, 0x10000275, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x7b90c4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000274, 1) (unique, 0x24300, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7b90c4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000275, 1) (unique, 0x59b00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x7b90c8 | 185 |
| expr_371 | ExprNode | (unique, 0x7e200, 4) (stack, 0x20, 4), (const, 0x2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7b90c8 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7b90cc | 187 |
| expr_375 | ExprNode | (unique, 0x24900, 1) (unique, 0x3b200, 1), (const, 0xfa, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x7b90d0 | 188 |
| expr_377 | ExprNode | (unique, 0x59b00, 1) (unique, 0x3b200, 1), (const, 0x4, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x7b90d4 | 189 |
| expr_379 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x7b90d4 | 190 |
| expr_381 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000276, 1), (unique, 0x10000277, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x7b90d4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000276, 1) (unique, 0x59b00, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x7b90d4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000277, 1) (unique, 0x24900, 1) | — | — |
| stmt_386 | StmtNode | store | 0x7b90d8 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x7b90d8 | 194 |
| expr_389 | ExprNode | (unique, 0x74a00, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b90d8 | 195 |
| expr_391 | ExprNode | (unique, 0x10000074, 8) (const, 0x0, 8), (const, 0xdb6980, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b90d8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000194, 8) (unique, 0x10000074, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_394 | StmtNode | assignment | 0x7b90d8 | 197 |
| expr_395 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000194, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | store | 0x7b90dc | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b90dc | 199 |
| expr_399 | ExprNode | (unique, 0x10000094, 8) (const, 0x0, 8), (const, 0xdb6980, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b90dc | 200 |
| expr_401 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000094, 8), (register, 0x4058, 8), (cons... | — | — |
| stmt_402 | StmtNode | assignment | 0x7b90dc | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a4, 8), (const, 0x6, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7b90e4 | 202 |
| expr_405 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (unique, 0x22f00, 4) | — | — |
| stmt_406 | StmtNode | return | 0x7b90fc | 203 |
| expr_407 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b90fc | 204 |
| expr_409 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b8f7c | (unique, 0x1000028e, 8) = int_zext((unique, 0x1000028a, 4)) | (unique, 0x1000028e, 8) | (unique, 0x1000028a, 4) | inferred |
| 1 | 0x7b8f7c | (register, 0x4018, 8) = subpiece((VARIABLE, 0x10, 16), (const, 0x8, 4)) | (register, 0x4018, 8) | (VARIABLE, 0x10, 16), (const, 0x8, 4) | inferred |
| 2 | 0x7b8f7c | (register, 0x4038, 8) = subpiece((VARIABLE, 0x20, 16), (const, 0x8, 4)) | (register, 0x4038, 8) | (VARIABLE, 0x20, 16), (const, 0x8, 4) | inferred |
| 3 | 0x7b8f7c | (stack, 0x18, 8) = subpiece((stack, 0x10, 16), (const, 0x8, 4)) | (stack, 0x18, 8) | (stack, 0x10, 16), (const, 0x8, 4) | inferred |
| 4 | 0x7b8f7c | (unique, 0x1000028a, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000028a, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x7b8f7c | (register, 0x4000, 8) = cast((unique, 0x1000028e, 8)) | (register, 0x4000, 8) | (unique, 0x1000028e, 8) | inferred |
| 6 | 0x7b8fac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4020, 4) | inferred |
| 7 | 0x7b8fb0 | if ((register, 0x108, 1)) goto (ram, 0x7b8fbc, 1) |  | (ram, 0x7b8fbc, 1), (register, 0x108, 1) | inferred |
| 8 | 0x7b8fb4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (stack, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (stack, 0x0, 4) | inferred |
| 9 | 0x7b8fb8 | if ((register, 0x108, 1)) goto (ram, 0x7b90e4, 1) |  | (ram, 0x7b90e4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7b8fc0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (register, 0x4028, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (register, 0x4028, 4) | inferred |
| 11 | 0x7b8fc4 | if ((register, 0x108, 1)) goto (ram, 0x7b8fd0, 1) |  | (ram, 0x7b8fd0, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7b8fc8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (stack, 0x8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (stack, 0x8, 4) | inferred |
| 13 | 0x7b8fcc | if ((register, 0x108, 1)) goto (ram, 0x7b90e4, 1) |  | (ram, 0x7b90e4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x7b8fd8 | (register, 0x4000, 4) = (ram, 0x7b98f4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x1000029e, 4), (VARIABLE, 0x0, 16)) | (register, 0x4000, 4) | (ram, 0x7b98f4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 15 | 0x7b8fd8 | (VARIABLE, 0x0, 16) = piece((register, 0x4024, 4), (VARIABLE, 0x30, 12)) | (VARIABLE, 0x0, 16) | (register, 0x4024, 4), (VARIABLE, 0x30, 12) | inferred |
| 16 | 0x7b8fd8 | (register, 0x4020, 8) = int_zext((unique, 0x1000029a, 4)) | (register, 0x4020, 8) | (unique, 0x1000029a, 4) | inferred |
| 17 | 0x7b8fd8 | (register, 0x4010, 4) = subpiece((VARIABLE, 0x10, 16), (const, 0x0, 4)) | (register, 0x4010, 4) | (VARIABLE, 0x10, 16), (const, 0x0, 4) | inferred |
| 18 | 0x7b8fd8 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x69, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x69, 4) | inferred |
| 19 | 0x7b8fd8 | (VARIABLE, 0x30, 12) = piece((register, 0x4020, 4), (register, 0x4018, 8)) | (VARIABLE, 0x30, 12) | (register, 0x4020, 4), (register, 0x4018, 8) | inferred |
| 20 | 0x7b8fd8 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x69, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x69, 4) | inferred |
| 21 | 0x7b8fd8 | (register, 0x4020, 4) = copy((unique, 0x10000296, 4)) | (register, 0x4020, 4) | (unique, 0x10000296, 4) | inferred |
| 22 | 0x7b8fd8 | (register, 0x4025, 3) = piece((register, 0x4026, 2), (register, 0x4025, 1)) | (register, 0x4025, 3) | (register, 0x4026, 2), (register, 0x4025, 1) | inferred |
| 23 | 0x7b8fd8 | (register, 0x4024, 4) = piece((register, 0x4025, 3), (register, 0x4024, 1)) | (register, 0x4024, 4) | (register, 0x4025, 3), (register, 0x4024, 1) | inferred |
| 24 | 0x7b8fd8 | (register, 0x4024, 1) = copy((const, 0x0, 1)) | (register, 0x4024, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x7b8fd8 | (register, 0x4025, 1) = copy((const, 0x0, 1)) | (register, 0x4025, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x7b8fd8 | (register, 0x4026, 2) = copy((const, 0x0, 2)) | (register, 0x4026, 2) | (const, 0x0, 2) | inferred |
| 27 | 0x7b8fd8 | (unique, 0x10000296, 4) = cast((register, 0x4020, 4)) | (unique, 0x10000296, 4) | (register, 0x4020, 4) | inferred |
| 28 | 0x7b8fd8 | (unique, 0x1000029a, 4) = cast((register, 0x4020, 4)) | (unique, 0x1000029a, 4) | (register, 0x4020, 4) | inferred |
| 29 | 0x7b8fd8 | (unique, 0x1000029e, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000029e, 4) | (register, 0x4010, 4) | inferred |
| 30 | 0x7b8fe0 | (unique, 0x100002a6, 8) = int_zext((unique, 0x100002a2, 4)) | (unique, 0x100002a6, 8) | (unique, 0x100002a2, 4) | inferred |
| 31 | 0x7b8fe0 | (unique, 0x100002a2, 4) = cast((register, 0x4020, 4)) | (unique, 0x100002a2, 4) | (register, 0x4020, 4) | inferred |
| 32 | 0x7b8fe0 | (register, 0x4000, 8) = cast((unique, 0x100002a6, 8)) | (register, 0x4000, 8) | (unique, 0x100002a6, 8) | inferred |
| 33 | 0x7b8ff0 | (register, 0x4000, 4) = (ram, 0x7b98f4, 8)((register, 0x4000, 8), (register, 0x4028, 4), (unique, 0x100002c2, 4), (VARIABLE, 0x0, 16)) | (register, 0x4000, 4) | (ram, 0x7b98f4, 8), (register, 0x4000, 8), (register, 0x4028, 4), (... | inferred |
| 34 | 0x7b8ff0 | (VARIABLE, 0x0, 16) = piece((register, 0x4020, 8), (register, 0x4018, 8)) | (VARIABLE, 0x0, 16) | (register, 0x4020, 8), (register, 0x4018, 8) | inferred |
| 35 | 0x7b8ff0 | (register, 0x4010, 4) = subpiece((VARIABLE, 0x20, 16), (const, 0x0, 4)) | (register, 0x4010, 4) | (VARIABLE, 0x20, 16), (const, 0x0, 4) | inferred |
| 36 | 0x7b8ff0 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x70, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x70, 4) | inferred |
| 37 | 0x7b8ff0 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x70, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x70, 4) | inferred |
| 38 | 0x7b8ff0 | (register, 0x4020, 4) = subpiece((register, 0x4020, 8), (const, 0x0, 4)) | (register, 0x4020, 4) | (register, 0x4020, 8), (const, 0x0, 4) | inferred |
| 39 | 0x7b8ff0 | (register, 0x4024, 1) = subpiece((unique, 0x100001ec, 8), (const, 0x0, 4)) | (register, 0x4024, 1) | (unique, 0x100001ec, 8), (const, 0x0, 4) | inferred |
| 40 | 0x7b8ff0 | (register, 0x4025, 1) = subpiece((unique, 0x100001f4, 8), (const, 0x0, 4)) | (register, 0x4025, 1) | (unique, 0x100001f4, 8), (const, 0x0, 4) | inferred |
| 41 | 0x7b8ff0 | (register, 0x4026, 2) = subpiece((unique, 0x100001fc, 8), (const, 0x0, 4)) | (register, 0x4026, 2) | (unique, 0x100001fc, 8), (const, 0x0, 4) | inferred |
| 42 | 0x7b8ff0 | (register, 0x4025, 3) = piece((register, 0x4026, 2), (register, 0x4025, 1)) | (register, 0x4025, 3) | (register, 0x4026, 2), (register, 0x4025, 1) | inferred |
| 43 | 0x7b8ff0 | (register, 0x4024, 4) = piece((register, 0x4025, 3), (register, 0x4024, 1)) | (register, 0x4024, 4) | (register, 0x4025, 3), (register, 0x4024, 1) | inferred |
| 44 | 0x7b8ff0 | (register, 0x4020, 8) = piece((register, 0x4024, 4), (register, 0x4020, 4)) | (register, 0x4020, 8) | (register, 0x4024, 4), (register, 0x4020, 4) | inferred |
| 45 | 0x7b8ff0 | (register, 0x4020, 4) = copy((unique, 0x100002ae, 4)) | (register, 0x4020, 4) | (unique, 0x100002ae, 4) | inferred |
| 46 | 0x7b8ff0 | (register, 0x4024, 1) = copy((register, 0x4024, 1)) | (register, 0x4024, 1) | (register, 0x4024, 1) | inferred |
| 47 | 0x7b8ff0 | (register, 0x4025, 1) = copy((register, 0x4025, 1)) | (register, 0x4025, 1) | (register, 0x4025, 1) | inferred |
| 48 | 0x7b8ff0 | (register, 0x4026, 2) = copy((register, 0x4026, 2)) | (register, 0x4026, 2) | (register, 0x4026, 2) | inferred |
| 49 | 0x7b8ff0 | (register, 0x4038, 4) = subpiece((register, 0x4038, 8), (const, 0x0, 4)) | (register, 0x4038, 4) | (register, 0x4038, 8), (const, 0x0, 4) | inferred |
| 50 | 0x7b8ff0 | (register, 0x403c, 4) = subpiece((unique, 0x10000204, 8), (const, 0x0, 4)) | (register, 0x403c, 4) | (unique, 0x10000204, 8), (const, 0x0, 4) | inferred |
| 51 | 0x7b8ff0 | (register, 0x4018, 8) = piece((register, 0x401c, 4), (register, 0x4018, 4)) | (register, 0x4018, 8) | (register, 0x401c, 4), (register, 0x4018, 4) | inferred |
| 52 | 0x7b8ff0 | (register, 0x4018, 4) = copy((unique, 0x100002ba, 4)) | (register, 0x4018, 4) | (unique, 0x100002ba, 4) | inferred |
| 53 | 0x7b8ff0 | (register, 0x401c, 4) = copy((unique, 0x100002be, 4)) | (register, 0x401c, 4) | (unique, 0x100002be, 4) | inferred |
| 54 | 0x7b8ff0 | (unique, 0x100001ec, 8) = int_right((register, 0x4020, 8), (const, 0x20, 4)) | (unique, 0x100001ec, 8) | (register, 0x4020, 8), (const, 0x20, 4) | inferred |
| 55 | 0x7b8ff0 | (unique, 0x100001f4, 8) = int_right((register, 0x4020, 8), (const, 0x28, 4)) | (unique, 0x100001f4, 8) | (register, 0x4020, 8), (const, 0x28, 4) | inferred |
| 56 | 0x7b8ff0 | (unique, 0x100001fc, 8) = int_right((register, 0x4020, 8), (const, 0x30, 4)) | (unique, 0x100001fc, 8) | (register, 0x4020, 8), (const, 0x30, 4) | inferred |
| 57 | 0x7b8ff0 | (unique, 0x10000204, 8) = int_right((unique, 0x100002b2, 8), (const, 0x20, 4)) | (unique, 0x10000204, 8) | (unique, 0x100002b2, 8), (const, 0x20, 4) | inferred |
| 58 | 0x7b8ff0 | (unique, 0x100002ae, 4) = cast((register, 0x4020, 4)) | (unique, 0x100002ae, 4) | (register, 0x4020, 4) | inferred |
| 59 | 0x7b8ff0 | (unique, 0x100002b2, 8) = cast((register, 0x4038, 8)) | (unique, 0x100002b2, 8) | (register, 0x4038, 8) | inferred |
| 60 | 0x7b8ff0 | (unique, 0x100002ba, 4) = cast((register, 0x4038, 4)) | (unique, 0x100002ba, 4) | (register, 0x4038, 4) | inferred |
| 61 | 0x7b8ff0 | (unique, 0x100002be, 4) = cast((register, 0x403c, 4)) | (unique, 0x100002be, 4) | (register, 0x403c, 4) | inferred |
| 62 | 0x7b8ff0 | (unique, 0x100002c2, 4) = cast((register, 0x4010, 4)) | (unique, 0x100002c2, 4) | (register, 0x4010, 4) | inferred |
| 63 | 0x7b8ff8 | (unique, 0x100002ca, 8) = int_zext((unique, 0x100002c6, 4)) | (unique, 0x100002ca, 8) | (unique, 0x100002c6, 4) | inferred |
| 64 | 0x7b8ff8 | (unique, 0x100002c6, 4) = cast((stack, 0x0, 4)) | (unique, 0x100002c6, 4) | (stack, 0x0, 4) | inferred |
| 65 | 0x7b8ff8 | (register, 0x4000, 8) = cast((unique, 0x100002ca, 8)) | (register, 0x4000, 8) | (unique, 0x100002ca, 8) | inferred |
| 66 | 0x7b9008 | (register, 0x4000, 4) = (ram, 0x7b98f4, 8)((register, 0x4000, 8), (stack, 0x8, 4), (unique, 0x100002d6, 4), (VARIABLE, 0x0, 16)) | (register, 0x4000, 4) | (ram, 0x7b98f4, 8), (register, 0x4000, 8), (stack, 0x8, 4), (unique... | inferred |
| 67 | 0x7b9008 | (VARIABLE, 0x0, 16) = piece((register, 0x4020, 8), (register, 0x4018, 8)) | (VARIABLE, 0x0, 16) | (register, 0x4020, 8), (register, 0x4018, 8) | inferred |
| 68 | 0x7b9008 | (register, 0x4010, 4) = subpiece((stack, 0x10, 16), (const, 0x0, 4)) | (register, 0x4010, 4) | (stack, 0x10, 16), (const, 0x0, 4) | inferred |
| 69 | 0x7b9008 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x77, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x77, 4) | inferred |
| 70 | 0x7b9008 | (register, 0x4018, 8) = copy((stack, 0x18, 8)) | (register, 0x4018, 8) | (stack, 0x18, 8) | inferred |
| 71 | 0x7b9008 | (register, 0x4020, 4) = subpiece((register, 0x4020, 8), (const, 0x0, 4)) | (register, 0x4020, 4) | (register, 0x4020, 8), (const, 0x0, 4) | inferred |
| 72 | 0x7b9008 | (register, 0x4024, 1) = subpiece((unique, 0x1000020c, 8), (const, 0x0, 4)) | (register, 0x4024, 1) | (unique, 0x1000020c, 8), (const, 0x0, 4) | inferred |
| 73 | 0x7b9008 | (register, 0x4025, 1) = subpiece((unique, 0x10000214, 8), (const, 0x0, 4)) | (register, 0x4025, 1) | (unique, 0x10000214, 8), (const, 0x0, 4) | inferred |
| 74 | 0x7b9008 | (register, 0x4026, 2) = subpiece((unique, 0x1000021c, 8), (const, 0x0, 4)) | (register, 0x4026, 2) | (unique, 0x1000021c, 8), (const, 0x0, 4) | inferred |
| 75 | 0x7b9008 | (register, 0x4025, 3) = piece((register, 0x4026, 2), (register, 0x4025, 1)) | (register, 0x4025, 3) | (register, 0x4026, 2), (register, 0x4025, 1) | inferred |
| 76 | 0x7b9008 | (register, 0x4024, 4) = piece((register, 0x4025, 3), (register, 0x4024, 1)) | (register, 0x4024, 4) | (register, 0x4025, 3), (register, 0x4024, 1) | inferred |
| 77 | 0x7b9008 | (register, 0x4020, 8) = piece((register, 0x4024, 4), (register, 0x4020, 4)) | (register, 0x4020, 8) | (register, 0x4024, 4), (register, 0x4020, 4) | inferred |
| 78 | 0x7b9008 | (register, 0x4020, 4) = copy((unique, 0x100002d2, 4)) | (register, 0x4020, 4) | (unique, 0x100002d2, 4) | inferred |
| 79 | 0x7b9008 | (register, 0x4024, 1) = copy((register, 0x4024, 1)) | (register, 0x4024, 1) | (register, 0x4024, 1) | inferred |
| 80 | 0x7b9008 | (register, 0x4025, 1) = copy((register, 0x4025, 1)) | (register, 0x4025, 1) | (register, 0x4025, 1) | inferred |
| 81 | 0x7b9008 | (register, 0x4026, 2) = copy((register, 0x4026, 2)) | (register, 0x4026, 2) | (register, 0x4026, 2) | inferred |
| 82 | 0x7b9008 | (unique, 0x1000020c, 8) = int_right((register, 0x4020, 8), (const, 0x20, 4)) | (unique, 0x1000020c, 8) | (register, 0x4020, 8), (const, 0x20, 4) | inferred |
| 83 | 0x7b9008 | (unique, 0x10000214, 8) = int_right((register, 0x4020, 8), (const, 0x28, 4)) | (unique, 0x10000214, 8) | (register, 0x4020, 8), (const, 0x28, 4) | inferred |
| 84 | 0x7b9008 | (unique, 0x1000021c, 8) = int_right((register, 0x4020, 8), (const, 0x30, 4)) | (unique, 0x1000021c, 8) | (register, 0x4020, 8), (const, 0x30, 4) | inferred |
| 85 | 0x7b9008 | (unique, 0x100002d2, 4) = cast((register, 0x4020, 4)) | (unique, 0x100002d2, 4) | (register, 0x4020, 4) | inferred |
| 86 | 0x7b9008 | (unique, 0x100002d6, 4) = cast((register, 0x4010, 4)) | (unique, 0x100002d6, 4) | (register, 0x4010, 4) | inferred |
| 87 | 0x7b9018 | (unique, 0x100000a4, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000a4, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 88 | 0x7b9018 | (register, 0x4040, 8) = ptradd((unique, 0x100000a4, 8), (unique, 0x10000224, 8), (const, 0x14, 8)) | (register, 0x4040, 8) | (unique, 0x100000a4, 8), (unique, 0x10000224, 8), (const, 0x14, 8) | inferred |
| 89 | 0x7b9018 | (unique, 0x10000224, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000224, 8) | (register, 0x4000, 4) | inferred |
| 90 | 0x7b9018 | (unique, 0x1000022c, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000022c, 8) | (register, 0x4000, 4) | inferred |
| 91 | 0x7b901c | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 92 | 0x7b901c | (register, 0x4048, 8) = ptradd((unique, 0x100000ac, 8), (unique, 0x10000234, 8), (const, 0x14, 8)) | (register, 0x4048, 8) | (unique, 0x100000ac, 8), (unique, 0x10000234, 8), (const, 0x14, 8) | inferred |
| 93 | 0x7b901c | (unique, 0x10000234, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000234, 8) | (register, 0x4000, 4) | inferred |
| 94 | 0x7b901c | (unique, 0x1000023c, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000023c, 8) | (register, 0x4000, 4) | inferred |
| 95 | 0x7b9020 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 96 | 0x7b9020 | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 97 | 0x7b9020 | (unique, 0x10000144, 8) = ptradd((unique, 0x100000bc, 8), (unique, 0x1000022c, 8), (const, 0x14, 8)) | (unique, 0x10000144, 8) | (unique, 0x100000bc, 8), (unique, 0x1000022c, 8), (const, 0x14, 8) | inferred |
| 98 | 0x7b9020 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000144, 8), (const, 0x2, 8) | inferred |
| 99 | 0x7b9024 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 100 | 0x7b9024 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 101 | 0x7b9024 | (unique, 0x10000154, 8) = ptradd((unique, 0x100000cc, 8), (unique, 0x1000023c, 8), (const, 0x14, 8)) | (unique, 0x10000154, 8) | (unique, 0x100000cc, 8), (unique, 0x1000023c, 8), (const, 0x14, 8) | inferred |
| 102 | 0x7b9024 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000154, 8), (const, 0x2, 8) | inferred |
| 103 | 0x7b9028 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 104 | 0x7b902c | if ((register, 0x108, 1)) goto (ram, 0x7b9048, 1) |  | (ram, 0x7b9048, 1), (register, 0x108, 1) | inferred |
| 105 | 0x7b902c | (unique, 0x3b200, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x3b200, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 106 | 0x7b902c | (unique, 0x3b200, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x3b200, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 107 | 0x7b902c | (unique, 0x10000284, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x10000284, 2) | (unique, 0x3b200, 2) | inferred |
| 108 | 0x7b9030 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100001b4, 8) | exact |
| 109 | 0x7b9030 | (unique, 0x100001b4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7b9034 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100001bc, 8) | exact |
| 111 | 0x7b9034 | (unique, 0x100001bc, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001bc, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7b903c | (unique, 0x3d00, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x3d00, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 113 | 0x7b903c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 114 | 0x7b903c | (unique, 0x10000264, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000264, 4) | (register, 0x4000, 4) | inferred |
| 115 | 0x7b9040 | (unique, 0x3b200, 4) = phi((unique, 0x10000264, 4), (unique, 0x10000268, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000264, 4), (unique, 0x10000268, 4) | inferred |
| 116 | 0x7b9040 | (unique, 0x3b200, 2) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x3b200, 2) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 117 | 0x7b9040 | (unique, 0x10000053, 2) = phi((unique, 0x10000284, 2), (unique, 0x10000282, 2)) | (unique, 0x10000053, 2) | (unique, 0x10000284, 2), (unique, 0x10000282, 2) | inferred |
| 118 | 0x7b9040 | (unique, 0x10000268, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000268, 4) | (register, 0x4000, 4) | inferred |
| 119 | 0x7b9040 | (unique, 0x10000282, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x10000282, 2) | (unique, 0x3b200, 2) | inferred |
| 120 | 0x7b9044 | branch((ram, 0x7b908c, 1)) |  | (ram, 0x7b908c, 1) | inferred |
| 121 | 0x7b9044 | (unique, 0x1000026c, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000026c, 4) | (register, 0x4000, 4) | inferred |
| 122 | 0x7b9048 | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 123 | 0x7b9048 | (register, 0x4050, 8) = ptradd((unique, 0x100000b4, 8), (unique, 0x10000244, 8), (const, 0x14, 8)) | (register, 0x4050, 8) | (unique, 0x100000b4, 8), (unique, 0x10000244, 8), (const, 0x14, 8) | inferred |
| 124 | 0x7b9048 | (unique, 0x10000244, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000244, 8) | (register, 0x4000, 4) | inferred |
| 125 | 0x7b9048 | (unique, 0x1000024c, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1000024c, 8) | (register, 0x4000, 4) | inferred |
| 126 | 0x7b904c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 127 | 0x7b904c | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 128 | 0x7b904c | (unique, 0x10000164, 8) = ptradd((unique, 0x100000dc, 8), (unique, 0x1000024c, 8), (const, 0x14, 8)) | (unique, 0x10000164, 8) | (unique, 0x100000dc, 8), (unique, 0x1000024c, 8), (const, 0x14, 8) | inferred |
| 129 | 0x7b904c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000164, 8), (const, 0x2, 8) | inferred |
| 130 | 0x7b9050 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 131 | 0x7b9054 | if ((register, 0x108, 1)) goto (ram, 0x7b9074, 1) |  | (ram, 0x7b9074, 1), (register, 0x108, 1) | inferred |
| 132 | 0x7b9054 | (unique, 0x3b200, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x3b200, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 133 | 0x7b9058 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100001c4, 8) | exact |
| 134 | 0x7b9058 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7b905c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 136 | 0x7b905c | (unique, 0x100001cc, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7b9064 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x3d00, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 138 | 0x7b9064 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 139 | 0x7b9064 | (unique, 0x1000025c, 4) = copy((register, 0x4000, 4)) | (unique, 0x1000025c, 4) | (register, 0x4000, 4) | inferred |
| 140 | 0x7b9068 | (unique, 0x3b200, 4) = phi((unique, 0x1000025c, 4), (unique, 0x10000260, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000025c, 4), (unique, 0x10000260, 4) | inferred |
| 141 | 0x7b9068 | (unique, 0x3b200, 2) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x3b200, 2) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 142 | 0x7b9068 | (unique, 0x10000051, 2) = phi((unique, 0x10000284, 2), (unique, 0x1000027e, 2)) | (unique, 0x10000051, 2) | (unique, 0x10000284, 2), (unique, 0x1000027e, 2) | inferred |
| 143 | 0x7b9068 | (unique, 0x10000260, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000260, 4) | (register, 0x4000, 4) | inferred |
| 144 | 0x7b9068 | (unique, 0x1000027e, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x1000027e, 2) | (unique, 0x3b200, 2) | inferred |
| 145 | 0x7b9070 | branch((ram, 0x7b908c, 1)) |  | (ram, 0x7b908c, 1) | inferred |
| 146 | 0x7b9070 | (unique, 0x10000270, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000270, 4) | (register, 0x4000, 4) | inferred |
| 147 | 0x7b9074 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 148 | 0x7b9074 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7b9078 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100001dc, 8) | exact |
| 150 | 0x7b9078 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7b9080 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (unique, 0x3d00, 1) | (unique, 0x4bb00, 2), (unique, 0x4bb00, 2) | inferred |
| 152 | 0x7b9080 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 153 | 0x7b9080 | (unique, 0x10000254, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000254, 4) | (register, 0x4000, 4) | inferred |
| 154 | 0x7b9080 | (unique, 0x10000278, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x10000278, 2) | (unique, 0x3b200, 2) | inferred |
| 155 | 0x7b9084 | (unique, 0x3b200, 4) = phi((unique, 0x10000254, 4), (unique, 0x10000258, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000254, 4), (unique, 0x10000258, 4) | inferred |
| 156 | 0x7b9084 | (unique, 0x3b200, 2) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x3b200, 2) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 157 | 0x7b9084 | (unique, 0x1000004f, 2) = phi((unique, 0x10000278, 2), (unique, 0x1000027a, 2)) | (unique, 0x1000004f, 2) | (unique, 0x10000278, 2), (unique, 0x1000027a, 2) | inferred |
| 158 | 0x7b9084 | (unique, 0x10000258, 4) = copy((register, 0x4000, 4)) | (unique, 0x10000258, 4) | (register, 0x4000, 4) | inferred |
| 159 | 0x7b9084 | (unique, 0x1000027a, 2) = copy((unique, 0x3b200, 2)) | (unique, 0x1000027a, 2) | (unique, 0x3b200, 2) | inferred |
| 160 | 0x7b908c | (register, 0x4000, 4) = phi((unique, 0x1000026c, 4), (unique, 0x10000270, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x1000026c, 4), (unique, 0x10000270, 4), (register, 0x4000... | inferred |
| 161 | 0x7b908c | (register, 0x4040, 2) = phi((unique, 0x10000053, 2), (unique, 0x10000051, 2), (unique, 0x1000004f, 2)) | (register, 0x4040, 2) | (unique, 0x10000053, 2), (unique, 0x10000051, 2), (unique, 0x100000... | inferred |
| 162 | 0x7b908c | (register, 0x4048, 2) = phi((unique, 0x3b200, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2)) | (register, 0x4048, 2) | (unique, 0x3b200, 2), (unique, 0x3b200, 2), (unique, 0x3b200, 2) | inferred |
| 163 | 0x7b9098 | (unique, 0x7e200, 4) = int_and((stack, 0x20, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (stack, 0x20, 4), (const, 0x1, 4) | inferred |
| 164 | 0x7b9098 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 165 | 0x7b909c | (register, 0x4058, 8) = int_sext((ram, 0xdb6978, 4)) | (register, 0x4058, 8) | (ram, 0xdb6978, 4) | inferred |
| 166 | 0x7b90a4 | (unique, 0x1000005c, 8) = ptrsub((const, 0x0, 8), (const, 0xdb6980, 8)) | (unique, 0x1000005c, 8) | (const, 0x0, 8), (const, 0xdb6980, 8) | inferred |
| 167 | 0x7b90a4 | (unique, 0x24100, 8) = ptradd((unique, 0x1000005c, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000005c, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 168 | 0x7b90a8 | *((unique, 0x100001e4, 8)) = (register, 0x4040, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e4, 8), (register, 0x4040, 2) | exact |
| 169 | 0x7b90a8 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 170 | 0x7b90ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 171 | 0x7b90ac | (unique, 0x10000084, 8) = ptrsub((const, 0x0, 8), (const, 0xdb6980, 8)) | (unique, 0x10000084, 8) | (const, 0x0, 8), (const, 0xdb6980, 8) | inferred |
| 172 | 0x7b90ac | (unique, 0x10000174, 8) = ptradd((unique, 0x10000084, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000084, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 173 | 0x7b90ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000174, 8), (const, 0x6, 8) | inferred |
| 174 | 0x7b90b0 | *((unique, 0xbe00, 8)) = (register, 0x4048, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4048, 2) | exact |
| 175 | 0x7b90b0 | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xdb6980, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xdb6980, 8) | inferred |
| 176 | 0x7b90b0 | (unique, 0x10000184, 8) = ptradd((unique, 0x10000064, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x10000184, 8) | (unique, 0x10000064, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 177 | 0x7b90b0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000184, 8), (const, 0x2, 8) | inferred |
| 178 | 0x7b90b8 | (unique, 0x22f00, 4) = (ram, 0xdb6978, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xdb6978, 4), (const, 0x1, 4) | exact |
| 179 | 0x7b90bc | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 180 | 0x7b90c0 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 181 | 0x7b90c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 182 | 0x7b90c4 | (unique, 0x3b200, 1) = phi((unique, 0x10000274, 1), (unique, 0x10000275, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000274, 1), (unique, 0x10000275, 1) | inferred |
| 183 | 0x7b90c4 | (unique, 0x10000274, 1) = copy((unique, 0x24300, 1)) | (unique, 0x10000274, 1) | (unique, 0x24300, 1) | inferred |
| 184 | 0x7b90c4 | (unique, 0x10000275, 1) = copy((unique, 0x59b00, 1)) | (unique, 0x10000275, 1) | (unique, 0x59b00, 1) | inferred |
| 185 | 0x7b90c8 | (unique, 0x7e200, 4) = int_and((stack, 0x20, 4), (const, 0x2, 4)) | (unique, 0x7e200, 4) | (stack, 0x20, 4), (const, 0x2, 4) | inferred |
| 186 | 0x7b90c8 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 187 | 0x7b90cc | (unique, 0x24900, 1) = int_and((unique, 0x3b200, 1), (const, 0xfa, 1)) | (unique, 0x24900, 1) | (unique, 0x3b200, 1), (const, 0xfa, 1) | inferred |
| 188 | 0x7b90d0 | (unique, 0x59b00, 1) = int_or((unique, 0x3b200, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x3b200, 1), (const, 0x4, 1) | inferred |
| 189 | 0x7b90d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 190 | 0x7b90d4 | (unique, 0x3b200, 1) = phi((unique, 0x10000276, 1), (unique, 0x10000277, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000276, 1), (unique, 0x10000277, 1) | inferred |
| 191 | 0x7b90d4 | (unique, 0x10000276, 1) = copy((unique, 0x59b00, 1)) | (unique, 0x10000276, 1) | (unique, 0x59b00, 1) | inferred |
| 192 | 0x7b90d4 | (unique, 0x10000277, 1) = copy((unique, 0x24900, 1)) | (unique, 0x10000277, 1) | (unique, 0x24900, 1) | inferred |
| 193 | 0x7b90d8 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 194 | 0x7b90d8 | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 195 | 0x7b90d8 | (unique, 0x10000074, 8) = ptrsub((const, 0x0, 8), (const, 0xdb6980, 8)) | (unique, 0x10000074, 8) | (const, 0x0, 8), (const, 0xdb6980, 8) | inferred |
| 196 | 0x7b90d8 | (unique, 0x10000194, 8) = ptradd((unique, 0x10000074, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x10000194, 8) | (unique, 0x10000074, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 197 | 0x7b90d8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000194, 8), (const, 0x4, 8) | inferred |
| 198 | 0x7b90dc | *((unique, 0xbc00, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x3b200, 1) | exact |
| 199 | 0x7b90dc | (unique, 0x10000094, 8) = ptrsub((const, 0x0, 8), (const, 0xdb6980, 8)) | (unique, 0x10000094, 8) | (const, 0x0, 8), (const, 0xdb6980, 8) | inferred |
| 200 | 0x7b90dc | (unique, 0x100001a4, 8) = ptradd((unique, 0x10000094, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000094, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 201 | 0x7b90dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a4, 8), (const, 0x6, 8) | inferred |
| 202 | 0x7b90e4 | (ram, 0xdb6978, 4) = phi((ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (unique, 0x22f00, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (ram, 0xdb6978, 4), (unique, 0x22f00, 4) | inferred |
| 203 | 0x7b90fc | return  |  | (const, 0x0, 8) | inferred |
| 204 | 0x7b90fc | (ram, 0xdb6978, 4) = copy((ram, 0xdb6978, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |
| 0 | X3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 8 | Y3 | typedef Int32 sdword | parameter | 0 | 0 | 0 |
| 16 | P3 | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | parameter | 0 | 0 | 0 |
| 32 | Flags | typedef UInt32 dword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7b8f7c\n0x7b8fb0"]
    BB1["Block 1\n0x7b8fb4\n0x7b8fb8"]
    BB2["Block 2\n0x7b8fbc\n0x7b8fc4"]
    BB3["Block 3\n0x7b8fc8\n0x7b8fcc"]
    BB4["Block 4\n0x7b8fd0\n0x7b902c"]
    BB5["Block 5\n0x7b9048\n0x7b9054"]
    BB6["Block 6\n0x7b9074\n0x7b9080"]
    BB7["Block 7\n0x7b9080\n0x7b9084"]
    BB8["Block 8\n0x7b9084\n0x7b9088"]
    BB9["Block 9\n0x7b9058\n0x7b9064"]
    BB10["Block 10\n0x7b9064\n0x7b9068"]
    BB11["Block 11\n0x7b9068\n0x7b9070"]
    BB12["Block 12\n0x7b9030\n0x7b903c"]
    BB13["Block 13\n0x7b903c\n0x7b9040"]
    BB14["Block 14\n0x7b9040\n0x7b9044"]
    BB15["Block 15\n0x7b908c\n0x7b90c4"]
    BB16["Block 16\n0x7b90c4\n0x7b90c4"]
    BB17["Block 17\n0x7b90c4\n0x7b90d4"]
    BB18["Block 18\n0x7b90d4\n0x7b90d4"]
    BB19["Block 19\n0x7b90d4\n0x7b90e0"]
    BB20["Block 20\n0x7b90e4\n0x7b90fc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB12
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB15
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b8f7c | 0x7b8fb0 | 0 | 2 |
| 1 | 0x7b8fb4 | 0x7b8fb8 | 1 | 2 |
| 2 | 0x7b8fbc | 0x7b8fc4 | 2 | 2 |
| 3 | 0x7b8fc8 | 0x7b8fcc | 1 | 2 |
| 4 | 0x7b8fd0 | 0x7b902c | 2 | 2 |
| 5 | 0x7b9048 | 0x7b9054 | 1 | 2 |
| 6 | 0x7b9074 | 0x7b9080 | 1 | 2 |
| 7 | 0x7b9080 | 0x7b9084 | 1 | 1 |
| 8 | 0x7b9084 | 0x7b9088 | 2 | 1 |
| 9 | 0x7b9058 | 0x7b9064 | 1 | 2 |
| 10 | 0x7b9064 | 0x7b9068 | 1 | 1 |
| 11 | 0x7b9068 | 0x7b9070 | 2 | 1 |
| 12 | 0x7b9030 | 0x7b903c | 1 | 2 |
| 13 | 0x7b903c | 0x7b9040 | 1 | 1 |
| 14 | 0x7b9040 | 0x7b9044 | 2 | 1 |
| 15 | 0x7b908c | 0x7b90c4 | 3 | 2 |
| 16 | 0x7b90c4 | 0x7b90c4 | 1 | 1 |
| 17 | 0x7b90c4 | 0x7b90d4 | 2 | 2 |
| 18 | 0x7b90d4 | 0x7b90d4 | 1 | 1 |
| 19 | 0x7b90d4 | 0x7b90e0 | 2 | 1 |
| 20 | 0x7b90e4 | 0x7b90fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x7b8f7c\n0x7b8fb3"]
    BB1["Block 1\n0x7b8fb4\n0x7b8fbb"]
    BB2["Block 2\n0x7b8fbc\n0x7b8fc7"]
    BB3["Block 3\n0x7b8fc8\n0x7b8fcf"]
    BB4["Block 4\n0x7b8fd0\n0x7b902f"]
    BB5["Block 5\n0x7b9030\n0x7b9047"]
    BB6["Block 6\n0x7b9048\n0x7b9057"]
    BB7["Block 7\n0x7b9058\n0x7b9073"]
    BB8["Block 8\n0x7b9074\n0x7b908b"]
    BB9["Block 9\n0x7b908c\n0x7b90e3"]
    BB10["Block 10\n0x7b90e4\n0x7b90ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b8f7c | 0x7b8fb3 | 14 |
| 1 | 0x7b8fb4 | 0x7b8fbb | 2 |
| 2 | 0x7b8fbc | 0x7b8fc7 | 3 |
| 3 | 0x7b8fc8 | 0x7b8fcf | 2 |
| 4 | 0x7b8fd0 | 0x7b902f | 24 |
| 5 | 0x7b9030 | 0x7b9047 | 6 |
| 6 | 0x7b9048 | 0x7b9057 | 4 |
| 7 | 0x7b9058 | 0x7b9073 | 7 |
| 8 | 0x7b9074 | 0x7b908b | 6 |
| 9 | 0x7b908c | 0x7b90e3 | 22 |
| 10 | 0x7b90e4 | 0x7b90ff | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |
| 9 | 10 |
| 9 | 11 |
| 4 | 12 |
| 12 | 13 |
| 12 | 14 |
| 4 | 15 |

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
| parameter | Flags | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7b98f4, 8) |
| call_arg | callee: (ram, 0x7b98f4, 8) |
| call_arg | callee: (ram, 0x7b98f4, 8) |
| global_write | addr: (unique, 0x100001e4, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddWaterLevelTriangle["AddWaterLevelTriangle"]
    WaterLevelInitialise_caller["WaterLevelInitialise"]
    WaterLevelInitialise_caller --> AddWaterLevelTriangle
    AddWaterLevelVertex_callee["AddWaterLevelVertex"]
    AddWaterLevelTriangle -->|"call"| AddWaterLevelVertex_callee
    AddWaterLevelVertex_callee["AddWaterLevelVertex"]
    AddWaterLevelTriangle -->|"call"| AddWaterLevelVertex_callee
    AddWaterLevelVertex_callee["AddWaterLevelVertex"]
    AddWaterLevelTriangle -->|"call"| AddWaterLevelVertex_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WaterLevelInitialise` | `CWaterLevel` | `0x7b8688` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddWaterLevelVertex` | `CWaterLevel` | `0x7b98f4` | `0x7b8fd8` | No | No |  |
| `AddWaterLevelVertex` | `CWaterLevel` | `0x7b98f4` | `0x7b8ff0` | No | No |  |
| `AddWaterLevelVertex` | `CWaterLevel` | `0x7b98f4` | `0x7b9008` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885d78` | — | — | INDIRECTION | No | Yes |
| `0x9080e8` | — | — | DATA | No | Yes |
| `0x7b8b74` | CWaterLevel::WaterLevelInitialise | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CWaterLevel::AddWaterLevelTriangle | CWaterLevel | WRITE | Yes | Yes |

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

