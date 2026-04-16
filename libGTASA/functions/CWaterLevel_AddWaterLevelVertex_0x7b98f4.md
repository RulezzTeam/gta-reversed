# Function: `AddWaterLevelVertex`

> **Qualified Name:** `CWaterLevel::AddWaterLevelVertex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b98f4` |
| **Signature** | `Int32 AddWaterLevelVertex(CWaterLevel * this, Int32 X, Int32 Y, CRenPar P)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x7b98f4` .. `0x7b9a33` |

## Function Metadata

**Comment:**

WaterLevel.cpp:1131
DWARF DIE: 11e45f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b98f4
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: Int32 AddWaterLevelVertex(CWaterLevel * this, Int32 X, Int32 Y, CRenPar P)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: int | int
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
 * TYPE: CWaterLevel * | CWaterLevel
 * TYPE: Int16 * | Int16
 * TYPE: long | long
 */

/* WaterLevel.cpp:1131
   DWARF DIE: 11e45f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 __thiscall CWaterLevel::AddWaterLevelVertex(CWaterLevel *this,Int32 X,Int32 Y,CRenPar P)

{
  Int32 IVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  Int8 IVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  Int8 IVar9;
  Int8 IVar10;
  long lVar11;
  long lVar12;
  Int16 *pIVar13;
  float fVar14;
  float fVar15;
  
  IVar1 = m_nNumOfWaterVertices;
  fVar14 = 0.0;
  iVar2 = (int)this;
  fVar6 = 1.0;
  if (iVar2 < -2999) {
    fVar7 = 0.0;
    IVar9 = '\0';
    IVar10 = '\0';
    fVar15 = 0.0;
    iVar3 = -3000;
  }
  else {
    fVar7 = 0.0;
    if (iVar2 < 3000) {
      fVar6 = 0.0;
      fVar7 = (float)Y;
    }
    IVar9 = '\0';
    if (iVar2 < 3000) {
      IVar9 = P.m_BigWaves._1_1_;
    }
    IVar10 = '\0';
    if (iVar2 < 3000) {
      IVar10 = P.m_BigWaves._0_1_;
    }
    fVar15 = 0.0;
    if (iVar2 < 3000) {
      fVar15 = P.m_Z;
    }
    iVar3 = 3000;
    if (iVar2 < 3000) {
      iVar3 = iVar2;
    }
  }
  fVar4 = 1.0;
  if (X < -2999) {
    fVar8 = 0.0;
    IVar5 = '\0';
    IVar9 = '\0';
    iVar2 = -3000;
  }
  else {
    fVar8 = 0.0;
    if (X < 3000) {
      fVar4 = fVar6;
      fVar8 = fVar7;
    }
    IVar5 = '\0';
    if (X < 3000) {
      IVar5 = IVar9;
    }
    IVar9 = '\0';
    if (X < 3000) {
      IVar9 = IVar10;
    }
    fVar14 = 0.0;
    if (X < 3000) {
      fVar14 = fVar15;
    }
    iVar2 = 3000;
    if (X < 3000) {
      iVar2 = X;
    }
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  lVar11 = (long)m_nNumOfWaterVertices;
  if (0 < m_nNumOfWaterVertices) {
    lVar12 = 0;
    pIVar13 = &m_aVertices[0].m_Y;
    do {
      if (((iVar3 == ((CWaterVertex *)(pIVar13 + -1))->m_X) && (iVar2 == *pIVar13)) &&
         (((CRenPar *)(pIVar13 + 1))->m_Z == fVar8)) {
        return (Int32)lVar12;
      }
      lVar12 = lVar12 + 1;
      pIVar13 = pIVar13 + 10;
    } while (lVar12 < lVar11);
  }
  m_nNumOfWaterVertices = m_nNumOfWaterVertices + 1;
  m_aVertices[lVar11].m_X = (Int16)iVar3;
  m_aVertices[lVar11].m_Y = (Int16)iVar2;
  m_aVertices[lVar11].m_P.m_Z = fVar8;
  m_aVertices[lVar11].m_P.m_BigWaves = fVar4;
  m_aVertices[lVar11].m_P.m_SmallWaves = fVar14;
  m_aVertices[lVar11].m_P.m_FlowX = IVar9;
  m_aVertices[lVar11].m_P.m_FlowY = IVar5;
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b98f4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x7b98f4` | **COPY** | `(unique, 0x100001cf, 4)` | `(ram, 0xdb7574, 4)` | Direct copy/assignment of a value |
| 2 | `0x7b98f8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x7b98fc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 4 | `0x7b9900` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4000, 4), (const, 0xfffff449, 4)` | Signed integer less-than (<) |
| 5 | `0x7b9900` | **CBRANCH** | `` | `(ram, 0x7b991c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7b9904` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7b9908` | **COPY** | `(register, 0x4060, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x7b990c` | **COPY** | `(register, 0x4068, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x7b9910` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfffff448, 4)` | Direct copy/assignment of a value |
| 10 | `0x7b9914` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x7b9918` | **BRANCH** | `` | `(ram, 0x7b9950, 1)` | Unconditional jump to target address |
| 12 | `0x7b9918` | **COPY** | `(unique, 0x100001eb, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 13 | `0x7b9924` | **SUBPIECE** | `(register, 0x4018, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x7b9938` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4000, 4), (const, 0xbb8, 4)` | Signed integer less-than (<) |
| 15 | `0x7b9938` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x7b9938` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7b9938` | **COPY** | `(unique, 0x10000203, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 18 | `0x7b993c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x7b993c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7b993c` | **MULTIEQUAL** | `(unique, 0x1000002f, 4)` | `(unique, 0x10000203, 4), (unique, 0x10000207, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7b993c` | **COPY** | `(unique, 0x10000207, 4)` | `(unique, 0x10000219, 4)` | Direct copy/assignment of a value |
| 22 | `0x7b993c` | **CAST** | `(unique, 0x10000219, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 23 | `0x7b9940` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4000, 4), (const, 0xbb8, 4)` | Signed integer less-than (<) |
| 24 | `0x7b9940` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7b9940` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x7b9940` | **SUBPIECE** | `(register, 0x4040, 1)` | `(VARIABLE, 0x0, 16), (const, 0x5, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x7b9940` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x3b200, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7b9940` | **SUBPIECE** | `(unique, 0x10000008, 1)` | `(VARIABLE, 0x0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x7b9944` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4000, 4), (const, 0xbb8, 4)` | Signed integer less-than (<) |
| 30 | `0x7b9944` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7b9944` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x7b9944` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000217, 1), (unique, 0x10000218, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7b9944` | **COPY** | `(unique, 0x10000217, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 34 | `0x7b9944` | **COPY** | `(unique, 0x10000218, 1)` | `(unique, 0x10000008, 1)` | Direct copy/assignment of a value |
| 35 | `0x7b9948` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4000, 4), (const, 0xbb8, 4)` | Signed integer less-than (<) |
| 36 | `0x7b9948` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 37 | `0x7b9948` | **CBRANCH** | `` | `(ram, 0x7b994c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 38 | `0x7b9948` | **COPY** | `(unique, 0x100001e3, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 39 | `0x7b9948` | **COPY** | `(unique, 0x100001e7, 4)` | `(register, 0x4018, 4)` | Direct copy/assignment of a value |
| 40 | `0x7b994c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4000, 4), (const, 0xbb8, 4)` | Signed integer less-than (<) |
| 41 | `0x7b994c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 42 | `0x7b994c` | **COPY** | `(register, 0x4070, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| 43 | `0x7b994c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x100001e3, 4), (unique, 0x100001e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x7b994c` | **COPY** | `(unique, 0x100001ef, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 45 | `0x7b994c` | **COPY** | `(unique, 0x100001f3, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 46 | `0x7b9950` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x7b9950` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7b9950` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x1000002f, 4), (unique, 0x1000002f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7b9950` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100001eb, 4), (unique, 0x100001ef, 4), (unique, 0x100001f3...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x7b9950` | **MULTIEQUAL** | `(register, 0x4060, 1)` | `(register, 0x4060, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7b9950` | **MULTIEQUAL** | `(register, 0x4068, 1)` | `(register, 0x4068, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x7b9954` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 53 | `0x7b9958` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4008, 4), (const, 0xfffff449, 4)` | Signed integer less-than (<) |
| 54 | `0x7b9958` | **CBRANCH** | `` | `(ram, 0x7b9970, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7b995c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x7b9960` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 57 | `0x7b9964` | **COPY** | `(register, 0x4060, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 58 | `0x7b9968` | **COPY** | `(register, 0x4068, 4)` | `(const, 0xfffff448, 4)` | Direct copy/assignment of a value |
| 59 | `0x7b996c` | **BRANCH** | `` | `(ram, 0x7b9994, 1)` | Unconditional jump to target address |
| 60 | `0x7b996c` | **COPY** | `(unique, 0x100001f7, 4)` | `(register, 0x4068, 4)` | Direct copy/assignment of a value |
| 61 | `0x7b997c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4008, 4), (const, 0xbb8, 4)` | Signed integer less-than (<) |
| 62 | `0x7b997c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0x7b997c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7b997c` | **COPY** | `(unique, 0x100001d3, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 65 | `0x7b997c` | **COPY** | `(unique, 0x1000020b, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 66 | `0x7b9980` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001d3, 4), (unique, 0x100001d7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7b9980` | **MULTIEQUAL** | `(unique, 0x10000033, 4)` | `(unique, 0x1000020b, 4), (unique, 0x1000020f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7b9980` | **COPY** | `(unique, 0x100001d7, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 69 | `0x7b9980` | **COPY** | `(unique, 0x1000020f, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 70 | `0x7b9984` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4008, 4), (const, 0xbb8, 4)` | Signed integer less-than (<) |
| 71 | `0x7b9984` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7b9984` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 73 | `0x7b9984` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000213, 1), (unique, 0x10000214, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x7b9984` | **COPY** | `(unique, 0x10000213, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 75 | `0x7b9984` | **COPY** | `(unique, 0x10000214, 1)` | `(register, 0x4060, 1)` | Direct copy/assignment of a value |
| 76 | `0x7b9988` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4008, 4), (const, 0xbb8, 4)` | Signed integer less-than (<) |
| 77 | `0x7b9988` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 78 | `0x7b9988` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x7b9988` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000215, 1), (unique, 0x10000216, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x7b9988` | **COPY** | `(unique, 0x10000215, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 81 | `0x7b9988` | **COPY** | `(unique, 0x10000216, 1)` | `(register, 0x4068, 1)` | Direct copy/assignment of a value |
| 82 | `0x7b998c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4008, 4), (const, 0xbb8, 4)` | Signed integer less-than (<) |
| 83 | `0x7b998c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x7b998c` | **CBRANCH** | `` | `(ram, 0x7b9990, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 85 | `0x7b998c` | **COPY** | `(unique, 0x100001db, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 86 | `0x7b998c` | **COPY** | `(unique, 0x100001df, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 87 | `0x7b9990` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4008, 4), (const, 0xbb8, 4)` | Signed integer less-than (<) |
| 88 | `0x7b9990` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7b9990` | **COPY** | `(register, 0x4070, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| 90 | `0x7b9990` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100001db, 4), (unique, 0x100001df, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x7b9990` | **COPY** | `(unique, 0x100001fb, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 92 | `0x7b9990` | **COPY** | `(unique, 0x100001ff, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 93 | `0x7b9994` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x7b9994` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x7b9994` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x10000033, 4), (unique, 0x10000033, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x7b9994` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x100001f7, 4), (unique, 0x100001fb, 4), (unique, 0x100001ff...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7b9994` | **MULTIEQUAL** | `(register, 0x4060, 1)` | `(register, 0x4060, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x7b9994` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7b99a4` | **INT_SEXT** | `(register, 0x4078, 8)` | `(ram, 0xdb7574, 4)` | Sign-extend integer to a larger bit-width |
| 100 | `0x7b99a8` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (ram, 0xdb7574, 4)` | Signed integer less-than (<) |
| 101 | `0x7b99a8` | **CBRANCH** | `` | `(ram, 0x7b99f4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x7b99b4` | **COPY** | `(register, 0x4080, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x7b99bc` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7b99bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000004f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7b99c0` | **LOAD** | `(unique, 0x4bd00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 106 | `0x7b99c0` | **MULTIEQUAL** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7b99c0` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x7b99c0` | **PTRADD** | `(unique, 0x1000021d, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7b99c0` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7b99c0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000021d, 8)` | Type cast without changing bit representation |
| 111 | `0x7b99c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4090, 4)` | Integer equality comparison (==) |
| 112 | `0x7b99c4` | **INT_SEXT** | `(register, 0x4090, 4)` | `(unique, 0x4bd00, 2)` | Sign-extend integer to a larger bit-width |
| 113 | `0x7b99c8` | **CBRANCH** | `` | `(ram, 0x7b99e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7b99cc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (register, 0x4088, 8)` | Load value from memory address |
| 115 | `0x7b99d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (register, 0x4090, 4)` | Integer equality comparison (==) |
| 116 | `0x7b99d0` | **INT_SEXT** | `(register, 0x4090, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 117 | `0x7b99d4` | **CBRANCH** | `` | `(ram, 0x7b99e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7b99d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000197, 8)` | Load value from memory address |
| 119 | `0x7b99d8` | **PTRADD** | `(unique, 0x10000225, 8)` | `(register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x7b99d8` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7b99d8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000225, 8)` | Type cast without changing bit representation |
| 122 | `0x7b99dc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x4058, 4)` | Floating-point equality comparison |
| 123 | `0x7b99e0` | **CBRANCH** | `` | `(ram, 0x7b9a2c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7b99e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4080, 8), (const, 0x1, 8)` | Integer addition |
| 125 | `0x7b99ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x7b99f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4078, 8)` | Signed integer less-than (<) |
| 127 | `0x7b99f0` | **CBRANCH** | `` | `(ram, 0x7b99c0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 128 | `0x7b9a00` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xdb7574, 4), (const, 0x1, 4)` | Integer addition |
| 129 | `0x7b9a0c` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7b9a0c` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x10000047, 8), (register, 0x4078, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x7b9a10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 132 | `0x7b9a10` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x7b9a10` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(unique, 0x22f00, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7b9a10` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7b9a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 136 | `0x7b9a14` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x7b9a14` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7b9a14` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x7b9a14` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000057, 8), (register, 0x4078, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x7b9a14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000010f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7b9a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (register, 0x4058, 4)` | Store value to memory address |
| 142 | `0x7b9a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 143 | `0x7b9a18` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7b9a18` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7b9a18` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7b9a18` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7b9a18` | **PTRADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000067, 8), (register, 0x4078, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7b9a18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000011f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7b9a18` | **PTRADD** | `(unique, 0x1000012f, 8)` | `(unique, 0x10000077, 8), (register, 0x4078, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x7b9a18` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000012f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7b9a18` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7b9a18` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000137, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7b9a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 154 | `0x7b9a1c` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7b9a1c` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7b9a1c` | **PTRADD** | `(unique, 0x10000147, 8)` | `(unique, 0x10000087, 8), (register, 0x4078, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x7b9a1c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x10000147, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7b9a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7b9a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4060, 1)` | Store value to memory address |
| 160 | `0x7b9a20` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7b9a20` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7b9a20` | **PTRADD** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000097, 8), (register, 0x4078, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x7b9a20` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000015f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7b9a20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000167, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7b9a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1)` | Store value to memory address |
| 166 | `0x7b9a24` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7b9a24` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(const, 0x0, 8), (const, 0xdb7578, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7b9a24` | **PTRADD** | `(unique, 0x10000177, 8)` | `(unique, 0x100000a7, 8), (register, 0x4078, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x7b9a24` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x10000177, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x7b9a24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000017f, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7b9a28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 172 | `0x7b9a28` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x100001cf, 4)` | Direct copy/assignment of a value |
| 173 | `0x7b9a28` | **COPY** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4)` | Direct copy/assignment of a value |
| 174 | `0x7b9a2c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10000027, 4)` | Direct copy/assignment of a value |
| 175 | `0x7b9a30` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 176 | `0x7b9a30` | **SUBPIECE** | `(unique, 0x10000027, 4)` | `(register, 0x4080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x7b9a30` | **COPY** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (unique, 0x1000002f, 4) | ? | — | 598 | 640 | 42 |
| fVar7 | (unique, 0x10000203, 4) | ? | — | 640 | 754 | 114 |
| fVar7 | (unique, 0x10000207, 4) | ? | — | 640 | 755 | 115 |
| fVar7 | (register, 0x4058, 4) | ? | — | 598 | 757 | 159 |
| fVar7 | (register, 0x4058, 4) | ? | — | 597 | 598 | 1 |
| fVar6 | (unique, 0x3b200, 4) | ? | — | 412 | 595 | 183 |
| fVar6 | (unique, 0x3b200, 4) | ? | — | 314 | 412 | 98 |
| fVar6 | (register, 0x4050, 4) | ? | — | 595 | 743 | 148 |
| fVar6 | (register, 0x4050, 4) | ? | — | 412 | 595 | 183 |
| IVar5 | (unique, 0x3b200, 1) | ? | — | 664 | 667 | 3 |
| IVar5 | (unique, 0x10000213, 1) | ? | — | 667 | 758 | 91 |
| IVar5 | (unique, 0x10000214, 1) | ? | — | 667 | 759 | 92 |
| IVar5 | (register, 0x4050, 1) | ? | — | 200 | 664 | 464 |
| IVar5 | (register, 0x4050, 1) | ? | — | 662 | 664 | 2 |
| fVar4 | (unique, 0x3b200, 4) | ? | — | 409 | 613 | 204 |
| fVar4 | (unique, 0x100001d3, 4) | ? | — | 409 | 742 | 333 |
| fVar4 | (unique, 0x100001d7, 4) | ? | — | 409 | 743 | 334 |
| fVar4 | (register, 0x4048, 4) | ? | — | 192 | 613 | 421 |
| fVar4 | (register, 0x4048, 4) | ? | — | 612 | 742 | 130 |
| Y | (register, 0x4010, 4) | ? | — | 764 | 764 | 0 |
| iVar3 | (unique, 0x100001eb, 4) | ? | — | 610 | 748 | 138 |
| iVar3 | (unique, 0x100001ef, 4) | ? | — | 610 | 749 | 139 |
| iVar3 | (unique, 0x100001f3, 4) | ? | — | 610 | 750 | 140 |
| iVar3 | (register, 0x4040, 4) | ? | — | 101 | 610 | 509 |
| X | (register, 0x4008, 4) | ? | — | 48 | 753 | 705 |
| iVar2 | (unique, 0x100001f7, 4) | ? | — | 626 | 751 | 125 |
| iVar2 | (unique, 0x100001fb, 4) | ? | — | 626 | 752 | 126 |
| iVar2 | (unique, 0x100001ff, 4) | ? | — | 626 | 753 | 127 |
| iVar2 | (register, 0x4000, 4) | ? | — | 19 | 750 | 731 |
| iVar2 | (register, 0x4068, 4) | ? | — | 115 | 626 | 511 |
| IVar1 | (unique, 0x100001cf, 4) | ? | — | 483 | 741 | 258 |
| P | (VARIABLE, 0x0, 16) | ? | — | 495 | 690 | 195 |
| this | (register, 0x4000, 8) | ? | — | 470 | 470 | 0 |
| fVar15 | (unique, 0x100001e3, 4) | ? | — | 558 | 746 | 188 |
| fVar15 | (unique, 0x100001e7, 4) | ? | — | 558 | 747 | 189 |
| fVar15 | (register, 0x5020, 4) | ? | — | 559 | 745 | 186 |
| fVar15 | (register, 0x5020, 4) | ? | — | 29 | 559 | 530 |
| fVar15 | (register, 0x5020, 4) | ? | — | 558 | 559 | 1 |
| fVar14 | (unique, 0x100001db, 4) | ? | — | 548 | 744 | 196 |
| fVar14 | (unique, 0x100001df, 4) | ? | — | 548 | 745 | 197 |
| fVar14 | (register, 0x5000, 4) | ? | — | 194 | 549 | 355 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1 | 549 | 548 |
| fVar14 | (register, 0x5000, 4) | ? | — | 548 | 549 | 1 |
| pIVar13 | (unique, 0x23700, 8) | ? | — | 537 | 706 | 169 |
| pIVar13 | (unique, 0x23700, 8) | ? | — | 537 | 709 | 172 |
| pIVar13 | (register, 0x4088, 8) | ? | — | 109 | 709 | 600 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 144 | 535 | 391 |
| lVar12 | (register, 0x4080, 8) | ? | — | 144 | 638 | 494 |
| lVar12 | (register, 0x4080, 8) | ? | — | 81 | 535 | 454 |
| lVar11 | (register, 0x4078, 8) | ? | — | 74 | 730 | 656 |
| IVar10 | (unique, 0x3b200, 1) | ? | — | 676 | 691 | 15 |
| IVar10 | (unique, 0x10000217, 1) | ? | — | 691 | 762 | 71 |
| IVar10 | (unique, 0x10000218, 1) | ? | — | 691 | 763 | 72 |
| IVar10 | (register, 0x4068, 1) | ? | — | 676 | 761 | 85 |
| IVar10 | (register, 0x4068, 1) | ? | — | 674 | 676 | 2 |
| IVar9 | (unique, 0x3b200, 1) | ? | — | 673 | 679 | 6 |
| IVar9 | (unique, 0x3b200, 1) | ? | — | 677 | 679 | 2 |
| IVar9 | (unique, 0x3b200, 1) | ? | — | 661 | 670 | 9 |
| IVar9 | (unique, 0x10000215, 1) | ? | — | 670 | 760 | 90 |
| IVar9 | (unique, 0x10000216, 1) | ? | — | 670 | 761 | 91 |
| IVar9 | (register, 0x4040, 1) | ? | — | 678 | 679 | 1 |
| IVar9 | (register, 0x4060, 1) | ? | — | 673 | 759 | 86 |
| IVar9 | (register, 0x4060, 1) | ? | — | 671 | 673 | 2 |
| IVar9 | (register, 0x4060, 1) | ? | — | 197 | 661 | 464 |
| IVar9 | (register, 0x4060, 1) | ? | — | 659 | 661 | 2 |
| fVar8 | (unique, 0x10000033, 4) | ? | — | 616 | 641 | 25 |
| fVar8 | (unique, 0x1000020b, 4) | ? | — | 641 | 756 | 115 |
| fVar8 | (unique, 0x1000020f, 4) | ? | — | 641 | 757 | 116 |
| fVar8 | (register, 0x4058, 4) | ? | — | 190 | 633 | 443 |
| fVar8 | (register, 0x4058, 4) | ? | — | 615 | 616 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Y | typedef Int32 sdword | 1 |
| X | typedef Int32 sdword | 1 |
| P | /DWARF/WaterLevel.h/CRenPar pack() Structure CRenPar {    0   float   4   m_Z   ""    4   float   4   m_BigWaves   ""    8   float   4   m_SmallWaves   ""    12   Int8   1   m_FlowX   ""    13   Int8   1   m_FlowY   "" } Length: 16 Alignment: 4  | 1 |
| this | CWaterLevel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (unique, 0x1000002f, 4) | 0x7b993c | MULTIEQUAL@0x7b9950, MULTIEQUAL@0x7b9950 |
| fVar7 | (register, 0x4058, 4) | 0x7b9950 | COPY@0x7b9980 |
| fVar6 | (unique, 0x3b200, 4) | 0x7b993c | MULTIEQUAL@0x7b9950, MULTIEQUAL@0x7b9950 |
| fVar6 | (register, 0x4050, 4) | 0x7b9950 | COPY@0x7b9980 |
| IVar5 | (unique, 0x3b200, 1) | 0x7b9984 | MULTIEQUAL@0x7b9994, MULTIEQUAL@0x7b9994 |
| IVar5 | (register, 0x4050, 1) | 0x7b9994 | STORE@0x7b9a24 |
| fVar4 | (unique, 0x3b200, 4) | 0x7b9980 | MULTIEQUAL@0x7b9994, MULTIEQUAL@0x7b9994 |
| fVar4 | (register, 0x4048, 4) | 0x7b9994 | STORE@0x7b9a18 |
| iVar3 | (register, 0x4040, 4) | 0x7b9950 | INT_EQUAL@0x7b99c4, SUBPIECE@0x7b9a10 |
| iVar2 | (register, 0x4068, 4) | 0x7b9994 | INT_EQUAL@0x7b99d0, SUBPIECE@0x7b9a14 |
| fVar15 | (register, 0x5020, 4) | 0x7b9950 | COPY@0x7b998c |
| fVar15 | (register, 0x5020, 4) | 0x7b994c | MULTIEQUAL@0x7b9950, MULTIEQUAL@0x7b9950 |
| fVar14 | (register, 0x5000, 4) | 0x7b9994 | STORE@0x7b9a1c |
| fVar14 | (register, 0x5000, 4) | 0x7b9990 | MULTIEQUAL@0x7b9994, MULTIEQUAL@0x7b9994 |
| pIVar13 | (register, 0x4088, 8) | 0x7b99c0 | PTRADD@0x7b99c0, LOAD@0x7b99cc, PTRADD@0x7b99d8, PTRADD@0x7b99ec |
| lVar12 | (register, 0x4080, 8) | 0x7b99c0 | SUBPIECE@0x7b9a30, INT_ADD@0x7b99e4 |
| IVar10 | (unique, 0x3b200, 1) | 0x7b9944 | MULTIEQUAL@0x7b9950, MULTIEQUAL@0x7b9950 |
| IVar10 | (register, 0x4068, 1) | 0x7b9950 | COPY@0x7b9988 |
| IVar9 | (unique, 0x3b200, 1) | 0x7b9940 | MULTIEQUAL@0x7b9950, MULTIEQUAL@0x7b9950 |
| IVar9 | (unique, 0x3b200, 1) | 0x7b9988 | MULTIEQUAL@0x7b9994, MULTIEQUAL@0x7b9994 |
| IVar9 | (register, 0x4060, 1) | 0x7b9950 | COPY@0x7b9984 |
| IVar9 | (register, 0x4060, 1) | 0x7b9994 | STORE@0x7b9a20 |
| fVar8 | (unique, 0x10000033, 4) | 0x7b9980 | MULTIEQUAL@0x7b9994, MULTIEQUAL@0x7b9994 |
| fVar8 | (register, 0x4058, 4) | 0x7b9994 | FLOAT_EQUAL@0x7b99dc, STORE@0x7b9a18 |

### SSA Def-Use Graph

Nodes: 70 | Edges: 177

## Decompiler AST

Nodes: 389 | Edges: 388

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b98f4 | — |
| block_1 | BlockNode | B1 | 0x7b991c | — |
| block_2 | BlockNode | B2 | 0x7b9938 | — |
| block_3 | BlockNode | B3 | 0x7b993c | — |
| block_4 | BlockNode | B4 | 0x7b9940 | — |
| block_5 | BlockNode | B5 | 0x7b9940 | — |
| block_6 | BlockNode | B6 | 0x7b9944 | — |
| block_7 | BlockNode | B7 | 0x7b9944 | — |
| block_8 | BlockNode | B8 | 0x7b9948 | — |
| block_9 | BlockNode | B9 | 0x7b994c | — |
| block_10 | BlockNode | B10 | 0x7b994c | — |
| block_11 | BlockNode | B11 | 0x7b9904 | — |
| block_12 | BlockNode | B12 | 0x7b9950 | — |
| block_13 | BlockNode | B13 | 0x7b9970 | — |
| block_14 | BlockNode | B14 | 0x7b997c | — |
| block_15 | BlockNode | B15 | 0x7b9980 | — |
| block_16 | BlockNode | B16 | 0x7b9984 | — |
| block_17 | BlockNode | B17 | 0x7b9984 | — |
| block_18 | BlockNode | B18 | 0x7b9988 | — |
| block_19 | BlockNode | B19 | 0x7b9988 | — |
| block_20 | BlockNode | B20 | 0x7b998c | — |
| block_21 | BlockNode | B21 | 0x7b9990 | — |
| block_22 | BlockNode | B22 | 0x7b9990 | — |
| block_23 | BlockNode | B23 | 0x7b995c | — |
| block_24 | BlockNode | B24 | 0x7b9994 | — |
| block_25 | BlockNode | B25 | 0x7b99ac | — |
| block_26 | BlockNode | B26 | 0x7b99c0 | — |
| block_27 | BlockNode | B27 | 0x7b99cc | — |
| block_28 | BlockNode | B28 | 0x7b99d8 | — |
| block_29 | BlockNode | B29 | 0x7b9a2c | — |
| block_30 | BlockNode | B30 | 0x7b99e4 | — |
| block_31 | BlockNode | B31 | 0x7b99f4 | — |
| stmt_0 | StmtNode | assignment | 0x7b98f4 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b98f4 | 1 |
| expr_3 | ExprNode | (unique, 0x100001cf, 4) (ram, 0xdb7574, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7b98f8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b98fc | 3 |
| expr_7 | ExprNode | (register, 0x4050, 4) (const, 0x3f800000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b9900 | 4 |
| expr_9 | ExprNode | (unique, 0x2200, 1) (register, 0x4000, 4), (const, 0xfffff449, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x7b9900 | 5 |
| expr_11 | ExprNode | None (ram, 0x7b991c, 1), (unique, 0x2200, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b9904 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b9908 | 7 |
| expr_15 | ExprNode | (register, 0x4060, 1) (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7b990c | 8 |
| expr_17 | ExprNode | (register, 0x4068, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7b9910 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 4) (const, 0xfffff448, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b9914 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7b9918 | 11 |
| expr_23 | ExprNode | None (ram, 0x7b9950, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b9918 | 12 |
| expr_25 | ExprNode | (unique, 0x100001eb, 4) (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b9924 | 13 |
| expr_27 | ExprNode | (register, 0x4018, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b9938 | 14 |
| expr_29 | ExprNode | (unique, 0x4100, 1) (register, 0x4000, 4), (const, 0xbb8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b9938 | 15 |
| expr_31 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7b9938 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b9938 | 17 |
| expr_35 | ExprNode | (unique, 0x10000203, 4) (unique, 0x3b200, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b993c | 18 |
| expr_37 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b993c | 19 |
| expr_39 | ExprNode | (unique, 0x3b200, 4) (register, 0x4050, 4), (unique, 0x3b200, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b993c | 20 |
| expr_41 | ExprNode | (unique, 0x1000002f, 4) (unique, 0x10000203, 4), (unique, 0x10000207, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b993c | 21 |
| expr_43 | ExprNode | (unique, 0x10000207, 4) (unique, 0x10000219, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b993c | 22 |
| expr_45 | ExprNode | (unique, 0x10000219, 4) (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b9940 | 23 |
| expr_47 | ExprNode | (unique, 0x4100, 1) (register, 0x4000, 4), (const, 0xbb8, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x7b9940 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b9940 | 25 |
| expr_51 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b9940 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 1) (VARIABLE, 0x0, 16), (const, 0x5, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b9940 | 27 |
| expr_55 | ExprNode | (unique, 0x3b200, 1) (unique, 0x3b200, 1), (register, 0x4040, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b9940 | 28 |
| expr_57 | ExprNode | (unique, 0x10000008, 1) (VARIABLE, 0x0, 16), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b9944 | 29 |
| expr_59 | ExprNode | (unique, 0x4100, 1) (register, 0x4000, 4), (const, 0xbb8, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x7b9944 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b9944 | 31 |
| expr_63 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b9944 | 32 |
| expr_65 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000217, 1), (unique, 0x10000218, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b9944 | 33 |
| expr_67 | ExprNode | (unique, 0x10000217, 1) (unique, 0x3b200, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b9944 | 34 |
| expr_69 | ExprNode | (unique, 0x10000218, 1) (unique, 0x10000008, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b9948 | 35 |
| expr_71 | ExprNode | (unique, 0x4100, 1) (register, 0x4000, 4), (const, 0xbb8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b9948 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x7b9948 | 37 |
| expr_75 | ExprNode | None (ram, 0x7b994c, 1), (unique, 0x4100, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b9948 | 38 |
| expr_77 | ExprNode | (unique, 0x100001e3, 4) (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b9948 | 39 |
| expr_79 | ExprNode | (unique, 0x100001e7, 4) (register, 0x4018, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b994c | 40 |
| expr_81 | ExprNode | (unique, 0x4100, 1) (register, 0x4000, 4), (const, 0xbb8, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x7b994c | 41 |
| expr_83 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b994c | 42 |
| expr_85 | ExprNode | (register, 0x4070, 4) (const, 0xbb8, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b994c | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (unique, 0x100001e3, 4), (unique, 0x100001e7, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b994c | 44 |
| expr_89 | ExprNode | (unique, 0x100001ef, 4) (register, 0x4070, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b994c | 45 |
| expr_91 | ExprNode | (unique, 0x100001f3, 4) (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b9950 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_94 | StmtNode | assignment | 0x7b9950 | 47 |
| expr_95 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x3b200, 4), (unique, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x7b9950 | 48 |
| expr_97 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x1000002f, 4), (unique... | — | — |
| stmt_98 | StmtNode | assignment | 0x7b9950 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 4) (unique, 0x100001eb, 4), (unique, 0x100001ef, 4), (uniq... | — | — |
| stmt_100 | StmtNode | assignment | 0x7b9950 | 50 |
| expr_101 | ExprNode | (register, 0x4060, 1) (register, 0x4060, 1), (unique, 0x3b200, 1), (unique, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x7b9950 | 51 |
| expr_103 | ExprNode | (register, 0x4068, 1) (register, 0x4068, 1), (unique, 0x3b200, 1), (unique, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x7b9954 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 4) (const, 0x3f800000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b9958 | 53 |
| expr_107 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 4), (const, 0xfffff449, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7b9958 | 54 |
| expr_109 | ExprNode | None (ram, 0x7b9970, 1), (unique, 0x2200, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b995c | 55 |
| expr_111 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b9960 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 1) (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b9964 | 57 |
| expr_115 | ExprNode | (register, 0x4060, 1) (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7b9968 | 58 |
| expr_117 | ExprNode | (register, 0x4068, 4) (const, 0xfffff448, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x7b996c | 59 |
| expr_119 | ExprNode | None (ram, 0x7b9994, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b996c | 60 |
| expr_121 | ExprNode | (unique, 0x100001f7, 4) (register, 0x4068, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b997c | 61 |
| expr_123 | ExprNode | (unique, 0x4100, 1) (register, 0x4008, 4), (const, 0xbb8, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b997c | 62 |
| expr_125 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7b997c | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x7b997c | 64 |
| expr_129 | ExprNode | (unique, 0x100001d3, 4) (register, 0x4048, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7b997c | 65 |
| expr_131 | ExprNode | (unique, 0x1000020b, 4) (unique, 0x3b200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7b9980 | 66 |
| expr_133 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001d3, 4), (unique, 0x100001d7, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7b9980 | 67 |
| expr_135 | ExprNode | (unique, 0x10000033, 4) (unique, 0x1000020b, 4), (unique, 0x1000020f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7b9980 | 68 |
| expr_137 | ExprNode | (unique, 0x100001d7, 4) (register, 0x4050, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7b9980 | 69 |
| expr_139 | ExprNode | (unique, 0x1000020f, 4) (register, 0x4058, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b9984 | 70 |
| expr_141 | ExprNode | (unique, 0x4100, 1) (register, 0x4008, 4), (const, 0xbb8, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x7b9984 | 71 |
| expr_143 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b9984 | 72 |
| expr_145 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b9984 | 73 |
| expr_147 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000213, 1), (unique, 0x10000214, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b9984 | 74 |
| expr_149 | ExprNode | (unique, 0x10000213, 1) (unique, 0x3b200, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b9984 | 75 |
| expr_151 | ExprNode | (unique, 0x10000214, 1) (register, 0x4060, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b9988 | 76 |
| expr_153 | ExprNode | (unique, 0x4100, 1) (register, 0x4008, 4), (const, 0xbb8, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x7b9988 | 77 |
| expr_155 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b9988 | 78 |
| expr_157 | ExprNode | (unique, 0x3b200, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b9988 | 79 |
| expr_159 | ExprNode | (unique, 0x3b200, 1) (unique, 0x10000215, 1), (unique, 0x10000216, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b9988 | 80 |
| expr_161 | ExprNode | (unique, 0x10000215, 1) (unique, 0x3b200, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b9988 | 81 |
| expr_163 | ExprNode | (unique, 0x10000216, 1) (register, 0x4068, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b998c | 82 |
| expr_165 | ExprNode | (unique, 0x4100, 1) (register, 0x4008, 4), (const, 0xbb8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b998c | 83 |
| expr_167 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x7b998c | 84 |
| expr_169 | ExprNode | None (ram, 0x7b9990, 1), (unique, 0x4100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b998c | 85 |
| expr_171 | ExprNode | (unique, 0x100001db, 4) (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b998c | 86 |
| expr_173 | ExprNode | (unique, 0x100001df, 4) (register, 0x5020, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b9990 | 87 |
| expr_175 | ExprNode | (unique, 0x4100, 1) (register, 0x4008, 4), (const, 0xbb8, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x7b9990 | 88 |
| expr_177 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b9990 | 89 |
| expr_179 | ExprNode | (register, 0x4070, 4) (const, 0xbb8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b9990 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (unique, 0x100001db, 4), (unique, 0x100001df, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b9990 | 91 |
| expr_183 | ExprNode | (unique, 0x100001fb, 4) (register, 0x4070, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b9990 | 92 |
| expr_185 | ExprNode | (unique, 0x100001ff, 4) (register, 0x4008, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b9994 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_188 | StmtNode | assignment | 0x7b9994 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x3b200, 4), (unique, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x7b9994 | 95 |
| expr_191 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x10000033, 4), (unique... | — | — |
| stmt_192 | StmtNode | assignment | 0x7b9994 | 96 |
| expr_193 | ExprNode | (register, 0x4068, 4) (unique, 0x100001f7, 4), (unique, 0x100001fb, 4), (uniq... | — | — |
| stmt_194 | StmtNode | assignment | 0x7b9994 | 97 |
| expr_195 | ExprNode | (register, 0x4060, 1) (register, 0x4060, 1), (unique, 0x3b200, 1), (unique, 0... | — | — |
| stmt_196 | StmtNode | assignment | 0x7b9994 | 98 |
| expr_197 | ExprNode | (register, 0x4050, 1) (register, 0x4050, 1), (unique, 0x3b200, 1), (unique, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x7b99a4 | 99 |
| expr_199 | ExprNode | (register, 0x4078, 8) (ram, 0xdb7574, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b99a8 | 100 |
| expr_201 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (ram, 0xdb7574, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x7b99a8 | 101 |
| expr_203 | ExprNode | None (ram, 0x7b99f4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b99b4 | 102 |
| expr_205 | ExprNode | (register, 0x4080, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b99bc | 103 |
| expr_207 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b99bc | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004f, 8), (const, 0x2, 8) | — | — |
| stmt_210 | StmtNode | load | 0x7b99c0 | 105 |
| expr_211 | ExprNode | (unique, 0x4bd00, 2) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b99c0 | 106 |
| expr_213 | ExprNode | (register, 0x4080, 8) (register, 0x4080, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b99c0 | 107 |
| expr_215 | ExprNode | (register, 0x4088, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b99c0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_218 | StmtNode | assignment | 0x7b99c0 | 109 |
| expr_219 | ExprNode | (unique, 0x1000018f, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b99c0 | 110 |
| expr_221 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000021d, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b99c4 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4090, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b99c4 | 112 |
| expr_225 | ExprNode | (register, 0x4090, 4) (unique, 0x4bd00, 2) | — | — |
| stmt_226 | StmtNode | branch | 0x7b99c8 | 113 |
| expr_227 | ExprNode | None (ram, 0x7b99e4, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | load | 0x7b99cc | 114 |
| expr_229 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (register, 0x4088, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7b99d0 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4068, 4), (register, 0x4090, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b99d0 | 116 |
| expr_233 | ExprNode | (register, 0x4090, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_234 | StmtNode | branch | 0x7b99d4 | 117 |
| expr_235 | ExprNode | None (ram, 0x7b99e4, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | load | 0x7b99d8 | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000197, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b99d8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000225, 8) (register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b99d8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000197, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b99d8 | 121 |
| expr_243 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000225, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b99dc | 122 |
| expr_245 | ExprNode | (register, 0x101, 1) (register, 0x5040, 4), (register, 0x4058, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x7b99e0 | 123 |
| expr_247 | ExprNode | None (ram, 0x7b9a2c, 1), (register, 0x101, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b99e4 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x4080, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b99ec | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0xa, 8), (const, 0x2, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b99f0 | 126 |
| expr_253 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4078, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x7b99f0 | 127 |
| expr_255 | ExprNode | None (ram, 0x7b99c0, 1), (unique, 0x2400, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b9a00 | 128 |
| expr_257 | ExprNode | (unique, 0x22f00, 4) (ram, 0xdb7574, 4), (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b9a0c | 129 |
| expr_259 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b9a0c | 130 |
| expr_261 | ExprNode | (register, 0x4078, 8) (unique, 0x10000047, 8), (register, 0x4078, 8), (const,... | — | — |
| stmt_262 | StmtNode | store | 0x7b9a10 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000019f, 8), (unique, 0x74a00, 2) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b9a10 | 132 |
| expr_265 | ExprNode | (unique, 0x74a00, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b9a10 | 133 |
| expr_267 | ExprNode | (ram, 0xdb7574, 4) (unique, 0x22f00, 4), (const, 0xb7, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b9a10 | 134 |
| expr_269 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | store | 0x7b9a14 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b9a14 | 136 |
| expr_273 | ExprNode | (unique, 0x74a00, 2) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b9a14 | 137 |
| expr_275 | ExprNode | (ram, 0xdb7574, 4) (ram, 0xdb7574, 4), (const, 0xba, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b9a14 | 138 |
| expr_277 | ExprNode | (unique, 0x10000057, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b9a14 | 139 |
| expr_279 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000057, 8), (register, 0x4078, 8), (cons... | — | — |
| stmt_280 | StmtNode | assignment | 0x7b9a14 | 140 |
| expr_281 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000010f, 8), (const, 0x2, 8) | — | — |
| stmt_282 | StmtNode | store | 0x7b9a18 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (register, 0x4058, 4) | — | — |
| stmt_284 | StmtNode | store | 0x7b9a18 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b9a18 | 143 |
| expr_287 | ExprNode | (ram, 0xdb7574, 4) (ram, 0xdb7574, 4), (const, 0xbe, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b9a18 | 144 |
| expr_289 | ExprNode | (ram, 0xdb7574, 4) (ram, 0xdb7574, 4), (const, 0xc0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b9a18 | 145 |
| expr_291 | ExprNode | (unique, 0x10000067, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b9a18 | 146 |
| expr_293 | ExprNode | (unique, 0x10000077, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b9a18 | 147 |
| expr_295 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000067, 8), (register, 0x4078, 8), (cons... | — | — |
| stmt_296 | StmtNode | assignment | 0x7b9a18 | 148 |
| expr_297 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000011f, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b9a18 | 149 |
| expr_299 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x10000077, 8), (register, 0x4078, 8), (cons... | — | — |
| stmt_300 | StmtNode | assignment | 0x7b9a18 | 150 |
| expr_301 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000012f, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b9a18 | 151 |
| expr_303 | ExprNode | (unique, 0x100001a7, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b9a18 | 152 |
| expr_305 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000137, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | store | 0x7b9a1c | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b9a1c | 154 |
| expr_309 | ExprNode | (ram, 0xdb7574, 4) (ram, 0xdb7574, 4), (const, 0xc2, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b9a1c | 155 |
| expr_311 | ExprNode | (unique, 0x10000087, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b9a1c | 156 |
| expr_313 | ExprNode | (unique, 0x10000147, 8) (unique, 0x10000087, 8), (register, 0x4078, 8), (cons... | — | — |
| stmt_314 | StmtNode | assignment | 0x7b9a1c | 157 |
| expr_315 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x10000147, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b9a1c | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | store | 0x7b9a20 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4060, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b9a20 | 160 |
| expr_321 | ExprNode | (ram, 0xdb7574, 4) (ram, 0xdb7574, 4), (const, 0xc5, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b9a20 | 161 |
| expr_323 | ExprNode | (unique, 0x10000097, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7b9a20 | 162 |
| expr_325 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000097, 8), (register, 0x4078, 8), (cons... | — | — |
| stmt_326 | StmtNode | assignment | 0x7b9a20 | 163 |
| expr_327 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000015f, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7b9a20 | 164 |
| expr_329 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000167, 8), (const, 0xc, 8) | — | — |
| stmt_330 | StmtNode | store | 0x7b9a24 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x7b9a24 | 166 |
| expr_333 | ExprNode | (ram, 0xdb7574, 4) (ram, 0xdb7574, 4), (const, 0xc8, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7b9a24 | 167 |
| expr_335 | ExprNode | (unique, 0x100000a7, 8) (const, 0x0, 8), (const, 0xdb7578, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x7b9a24 | 168 |
| expr_337 | ExprNode | (unique, 0x10000177, 8) (unique, 0x100000a7, 8), (register, 0x4078, 8), (cons... | — | — |
| stmt_338 | StmtNode | assignment | 0x7b9a24 | 169 |
| expr_339 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x10000177, 8), (const, 0x4, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7b9a24 | 170 |
| expr_341 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000017f, 8), (const, 0xd, 8) | — | — |
| stmt_342 | StmtNode | return | 0x7b9a28 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7b9a28 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 4) (unique, 0x100001cf, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7b9a28 | 173 |
| expr_347 | ExprNode | (ram, 0xdb7574, 4) (ram, 0xdb7574, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7b9a2c | 174 |
| expr_349 | ExprNode | (register, 0x4000, 4) (unique, 0x10000027, 4) | — | — |
| stmt_350 | StmtNode | return | 0x7b9a30 | 175 |
| expr_351 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7b9a30 | 176 |
| expr_353 | ExprNode | (unique, 0x10000027, 4) (register, 0x4080, 8), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7b9a30 | 177 |
| expr_355 | ExprNode | (ram, 0xdb7574, 4) (ram, 0xdb7574, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b98f4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x7b98f4 | (unique, 0x100001cf, 4) = copy((ram, 0xdb7574, 4)) | (unique, 0x100001cf, 4) | (ram, 0xdb7574, 4) | inferred |
| 2 | 0x7b98f8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x7b98fc | (register, 0x4050, 4) = copy((const, 0x3f800000, 4)) | (register, 0x4050, 4) | (const, 0x3f800000, 4) | inferred |
| 4 | 0x7b9900 | (unique, 0x2200, 1) = int_sless((register, 0x4000, 4), (const, 0xfffff449, 4)) | (unique, 0x2200, 1) | (register, 0x4000, 4), (const, 0xfffff449, 4) | inferred |
| 5 | 0x7b9900 | if ((unique, 0x2200, 1)) goto (ram, 0x7b991c, 1) |  | (ram, 0x7b991c, 1), (unique, 0x2200, 1) | inferred |
| 6 | 0x7b9904 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7b9908 | (register, 0x4060, 1) = copy((const, 0x0, 1)) | (register, 0x4060, 1) | (const, 0x0, 1) | inferred |
| 8 | 0x7b990c | (register, 0x4068, 1) = copy((const, 0x0, 1)) | (register, 0x4068, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x7b9910 | (register, 0x4040, 4) = copy((const, 0xfffff448, 4)) | (register, 0x4040, 4) | (const, 0xfffff448, 4) | inferred |
| 10 | 0x7b9914 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x7b9918 | branch((ram, 0x7b9950, 1)) |  | (ram, 0x7b9950, 1) | inferred |
| 12 | 0x7b9918 | (unique, 0x100001eb, 4) = copy((register, 0x4040, 4)) | (unique, 0x100001eb, 4) | (register, 0x4040, 4) | inferred |
| 13 | 0x7b9924 | (register, 0x4018, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (register, 0x4018, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 14 | 0x7b9938 | (unique, 0x4100, 1) = int_sless((register, 0x4000, 4), (const, 0xbb8, 4)) | (unique, 0x4100, 1) | (register, 0x4000, 4), (const, 0xbb8, 4) | inferred |
| 15 | 0x7b9938 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x7b9938 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 17 | 0x7b9938 | (unique, 0x10000203, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000203, 4) | (unique, 0x3b200, 4) | inferred |
| 18 | 0x7b993c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x7b993c | (unique, 0x3b200, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4) | inferred |
| 20 | 0x7b993c | (unique, 0x1000002f, 4) = phi((unique, 0x10000203, 4), (unique, 0x10000207, 4)) | (unique, 0x1000002f, 4) | (unique, 0x10000203, 4), (unique, 0x10000207, 4) | inferred |
| 21 | 0x7b993c | (unique, 0x10000207, 4) = copy((unique, 0x10000219, 4)) | (unique, 0x10000207, 4) | (unique, 0x10000219, 4) | inferred |
| 22 | 0x7b993c | (unique, 0x10000219, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000219, 4) | (register, 0x4010, 4) | inferred |
| 23 | 0x7b9940 | (unique, 0x4100, 1) = int_sless((register, 0x4000, 4), (const, 0xbb8, 4)) | (unique, 0x4100, 1) | (register, 0x4000, 4), (const, 0xbb8, 4) | inferred |
| 24 | 0x7b9940 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 25 | 0x7b9940 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x7b9940 | (register, 0x4040, 1) = subpiece((VARIABLE, 0x0, 16), (const, 0x5, 4)) | (register, 0x4040, 1) | (VARIABLE, 0x0, 16), (const, 0x5, 4) | inferred |
| 27 | 0x7b9940 | (unique, 0x3b200, 1) = phi((unique, 0x3b200, 1), (register, 0x4040, 1)) | (unique, 0x3b200, 1) | (unique, 0x3b200, 1), (register, 0x4040, 1) | inferred |
| 28 | 0x7b9940 | (unique, 0x10000008, 1) = subpiece((VARIABLE, 0x0, 16), (const, 0x4, 4)) | (unique, 0x10000008, 1) | (VARIABLE, 0x0, 16), (const, 0x4, 4) | inferred |
| 29 | 0x7b9944 | (unique, 0x4100, 1) = int_sless((register, 0x4000, 4), (const, 0xbb8, 4)) | (unique, 0x4100, 1) | (register, 0x4000, 4), (const, 0xbb8, 4) | inferred |
| 30 | 0x7b9944 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 31 | 0x7b9944 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x7b9944 | (unique, 0x3b200, 1) = phi((unique, 0x10000217, 1), (unique, 0x10000218, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000217, 1), (unique, 0x10000218, 1) | inferred |
| 33 | 0x7b9944 | (unique, 0x10000217, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x10000217, 1) | (unique, 0x3b200, 1) | inferred |
| 34 | 0x7b9944 | (unique, 0x10000218, 1) = copy((unique, 0x10000008, 1)) | (unique, 0x10000218, 1) | (unique, 0x10000008, 1) | inferred |
| 35 | 0x7b9948 | (unique, 0x4100, 1) = int_sless((register, 0x4000, 4), (const, 0xbb8, 4)) | (unique, 0x4100, 1) | (register, 0x4000, 4), (const, 0xbb8, 4) | inferred |
| 36 | 0x7b9948 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 37 | 0x7b9948 | if ((unique, 0x4100, 1)) goto (ram, 0x7b994c, 1) |  | (ram, 0x7b994c, 1), (unique, 0x4100, 1) | inferred |
| 38 | 0x7b9948 | (unique, 0x100001e3, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001e3, 4) | (register, 0x5020, 4) | inferred |
| 39 | 0x7b9948 | (unique, 0x100001e7, 4) = copy((register, 0x4018, 4)) | (unique, 0x100001e7, 4) | (register, 0x4018, 4) | inferred |
| 40 | 0x7b994c | (unique, 0x4100, 1) = int_sless((register, 0x4000, 4), (const, 0xbb8, 4)) | (unique, 0x4100, 1) | (register, 0x4000, 4), (const, 0xbb8, 4) | inferred |
| 41 | 0x7b994c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 42 | 0x7b994c | (register, 0x4070, 4) = copy((const, 0xbb8, 4)) | (register, 0x4070, 4) | (const, 0xbb8, 4) | inferred |
| 43 | 0x7b994c | (register, 0x5020, 4) = phi((unique, 0x100001e3, 4), (unique, 0x100001e7, 4)) | (register, 0x5020, 4) | (unique, 0x100001e3, 4), (unique, 0x100001e7, 4) | inferred |
| 44 | 0x7b994c | (unique, 0x100001ef, 4) = copy((register, 0x4070, 4)) | (unique, 0x100001ef, 4) | (register, 0x4070, 4) | inferred |
| 45 | 0x7b994c | (unique, 0x100001f3, 4) = copy((register, 0x4000, 4)) | (unique, 0x100001f3, 4) | (register, 0x4000, 4) | inferred |
| 46 | 0x7b9950 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x7b9950 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 48 | 0x7b9950 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x1000002f, 4), (unique, 0x1000002f, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x1000002f, 4), (unique, 0x1000002f... | inferred |
| 49 | 0x7b9950 | (register, 0x4040, 4) = phi((unique, 0x100001eb, 4), (unique, 0x100001ef, 4), (unique, 0x100001f3, 4)) | (register, 0x4040, 4) | (unique, 0x100001eb, 4), (unique, 0x100001ef, 4), (unique, 0x100001... | inferred |
| 50 | 0x7b9950 | (register, 0x4060, 1) = phi((register, 0x4060, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1)) | (register, 0x4060, 1) | (register, 0x4060, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1) | inferred |
| 51 | 0x7b9950 | (register, 0x4068, 1) = phi((register, 0x4068, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1)) | (register, 0x4068, 1) | (register, 0x4068, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1) | inferred |
| 52 | 0x7b9954 | (register, 0x4048, 4) = copy((const, 0x3f800000, 4)) | (register, 0x4048, 4) | (const, 0x3f800000, 4) | inferred |
| 53 | 0x7b9958 | (unique, 0x2200, 1) = int_sless((register, 0x4008, 4), (const, 0xfffff449, 4)) | (unique, 0x2200, 1) | (register, 0x4008, 4), (const, 0xfffff449, 4) | inferred |
| 54 | 0x7b9958 | if ((unique, 0x2200, 1)) goto (ram, 0x7b9970, 1) |  | (ram, 0x7b9970, 1), (unique, 0x2200, 1) | inferred |
| 55 | 0x7b995c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x7b9960 | (register, 0x4050, 1) = copy((const, 0x0, 1)) | (register, 0x4050, 1) | (const, 0x0, 1) | inferred |
| 57 | 0x7b9964 | (register, 0x4060, 1) = copy((const, 0x0, 1)) | (register, 0x4060, 1) | (const, 0x0, 1) | inferred |
| 58 | 0x7b9968 | (register, 0x4068, 4) = copy((const, 0xfffff448, 4)) | (register, 0x4068, 4) | (const, 0xfffff448, 4) | inferred |
| 59 | 0x7b996c | branch((ram, 0x7b9994, 1)) |  | (ram, 0x7b9994, 1) | inferred |
| 60 | 0x7b996c | (unique, 0x100001f7, 4) = copy((register, 0x4068, 4)) | (unique, 0x100001f7, 4) | (register, 0x4068, 4) | inferred |
| 61 | 0x7b997c | (unique, 0x4100, 1) = int_sless((register, 0x4008, 4), (const, 0xbb8, 4)) | (unique, 0x4100, 1) | (register, 0x4008, 4), (const, 0xbb8, 4) | inferred |
| 62 | 0x7b997c | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 63 | 0x7b997c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 64 | 0x7b997c | (unique, 0x100001d3, 4) = copy((register, 0x4048, 4)) | (unique, 0x100001d3, 4) | (register, 0x4048, 4) | inferred |
| 65 | 0x7b997c | (unique, 0x1000020b, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000020b, 4) | (unique, 0x3b200, 4) | inferred |
| 66 | 0x7b9980 | (unique, 0x3b200, 4) = phi((unique, 0x100001d3, 4), (unique, 0x100001d7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001d3, 4), (unique, 0x100001d7, 4) | inferred |
| 67 | 0x7b9980 | (unique, 0x10000033, 4) = phi((unique, 0x1000020b, 4), (unique, 0x1000020f, 4)) | (unique, 0x10000033, 4) | (unique, 0x1000020b, 4), (unique, 0x1000020f, 4) | inferred |
| 68 | 0x7b9980 | (unique, 0x100001d7, 4) = copy((register, 0x4050, 4)) | (unique, 0x100001d7, 4) | (register, 0x4050, 4) | inferred |
| 69 | 0x7b9980 | (unique, 0x1000020f, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000020f, 4) | (register, 0x4058, 4) | inferred |
| 70 | 0x7b9984 | (unique, 0x4100, 1) = int_sless((register, 0x4008, 4), (const, 0xbb8, 4)) | (unique, 0x4100, 1) | (register, 0x4008, 4), (const, 0xbb8, 4) | inferred |
| 71 | 0x7b9984 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 72 | 0x7b9984 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 73 | 0x7b9984 | (unique, 0x3b200, 1) = phi((unique, 0x10000213, 1), (unique, 0x10000214, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000213, 1), (unique, 0x10000214, 1) | inferred |
| 74 | 0x7b9984 | (unique, 0x10000213, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x10000213, 1) | (unique, 0x3b200, 1) | inferred |
| 75 | 0x7b9984 | (unique, 0x10000214, 1) = copy((register, 0x4060, 1)) | (unique, 0x10000214, 1) | (register, 0x4060, 1) | inferred |
| 76 | 0x7b9988 | (unique, 0x4100, 1) = int_sless((register, 0x4008, 4), (const, 0xbb8, 4)) | (unique, 0x4100, 1) | (register, 0x4008, 4), (const, 0xbb8, 4) | inferred |
| 77 | 0x7b9988 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 78 | 0x7b9988 | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x7b9988 | (unique, 0x3b200, 1) = phi((unique, 0x10000215, 1), (unique, 0x10000216, 1)) | (unique, 0x3b200, 1) | (unique, 0x10000215, 1), (unique, 0x10000216, 1) | inferred |
| 80 | 0x7b9988 | (unique, 0x10000215, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x10000215, 1) | (unique, 0x3b200, 1) | inferred |
| 81 | 0x7b9988 | (unique, 0x10000216, 1) = copy((register, 0x4068, 1)) | (unique, 0x10000216, 1) | (register, 0x4068, 1) | inferred |
| 82 | 0x7b998c | (unique, 0x4100, 1) = int_sless((register, 0x4008, 4), (const, 0xbb8, 4)) | (unique, 0x4100, 1) | (register, 0x4008, 4), (const, 0xbb8, 4) | inferred |
| 83 | 0x7b998c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x7b998c | if ((unique, 0x4100, 1)) goto (ram, 0x7b9990, 1) |  | (ram, 0x7b9990, 1), (unique, 0x4100, 1) | inferred |
| 85 | 0x7b998c | (unique, 0x100001db, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001db, 4) | (register, 0x5000, 4) | inferred |
| 86 | 0x7b998c | (unique, 0x100001df, 4) = copy((register, 0x5020, 4)) | (unique, 0x100001df, 4) | (register, 0x5020, 4) | inferred |
| 87 | 0x7b9990 | (unique, 0x4100, 1) = int_sless((register, 0x4008, 4), (const, 0xbb8, 4)) | (unique, 0x4100, 1) | (register, 0x4008, 4), (const, 0xbb8, 4) | inferred |
| 88 | 0x7b9990 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 89 | 0x7b9990 | (register, 0x4070, 4) = copy((const, 0xbb8, 4)) | (register, 0x4070, 4) | (const, 0xbb8, 4) | inferred |
| 90 | 0x7b9990 | (register, 0x5000, 4) = phi((unique, 0x100001db, 4), (unique, 0x100001df, 4)) | (register, 0x5000, 4) | (unique, 0x100001db, 4), (unique, 0x100001df, 4) | inferred |
| 91 | 0x7b9990 | (unique, 0x100001fb, 4) = copy((register, 0x4070, 4)) | (unique, 0x100001fb, 4) | (register, 0x4070, 4) | inferred |
| 92 | 0x7b9990 | (unique, 0x100001ff, 4) = copy((register, 0x4008, 4)) | (unique, 0x100001ff, 4) | (register, 0x4008, 4) | inferred |
| 93 | 0x7b9994 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x7b9994 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4), (unique, 0x3b200, 4) | inferred |
| 95 | 0x7b9994 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x10000033, 4), (unique, 0x10000033, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x10000033, 4), (unique, 0x10000033... | inferred |
| 96 | 0x7b9994 | (register, 0x4068, 4) = phi((unique, 0x100001f7, 4), (unique, 0x100001fb, 4), (unique, 0x100001ff, 4)) | (register, 0x4068, 4) | (unique, 0x100001f7, 4), (unique, 0x100001fb, 4), (unique, 0x100001... | inferred |
| 97 | 0x7b9994 | (register, 0x4060, 1) = phi((register, 0x4060, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1)) | (register, 0x4060, 1) | (register, 0x4060, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1) | inferred |
| 98 | 0x7b9994 | (register, 0x4050, 1) = phi((register, 0x4050, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1)) | (register, 0x4050, 1) | (register, 0x4050, 1), (unique, 0x3b200, 1), (unique, 0x3b200, 1) | inferred |
| 99 | 0x7b99a4 | (register, 0x4078, 8) = int_sext((ram, 0xdb7574, 4)) | (register, 0x4078, 8) | (ram, 0xdb7574, 4) | inferred |
| 100 | 0x7b99a8 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (ram, 0xdb7574, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (ram, 0xdb7574, 4) | inferred |
| 101 | 0x7b99a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x7b99f4, 1) |  | (ram, 0x7b99f4, 1), (unique, 0x2b00, 1) | inferred |
| 102 | 0x7b99b4 | (register, 0x4080, 8) = copy((const, 0x0, 8)) | (register, 0x4080, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x7b99bc | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 104 | 0x7b99bc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004f, 8), (const, 0x2, 8) | inferred |
| 105 | 0x7b99c0 | (unique, 0x4bd00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bd00, 2) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 106 | 0x7b99c0 | (register, 0x4080, 8) = phi((register, 0x4080, 8), (unique, 0x23700, 8)) | (register, 0x4080, 8) | (register, 0x4080, 8), (unique, 0x23700, 8) | inferred |
| 107 | 0x7b99c0 | (register, 0x4088, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 108 | 0x7b99c0 | (unique, 0x1000021d, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (unique, 0x1000021d, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8) | inferred |
| 109 | 0x7b99c0 | (unique, 0x1000018f, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7b99c0 | (unique, 0xcb00, 8) = cast((unique, 0x1000021d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000021d, 8) | inferred |
| 111 | 0x7b99c4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4090, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4090, 4) | inferred |
| 112 | 0x7b99c4 | (register, 0x4090, 4) = int_sext((unique, 0x4bd00, 2)) | (register, 0x4090, 4) | (unique, 0x4bd00, 2) | inferred |
| 113 | 0x7b99c8 | if ((register, 0x108, 1)) goto (ram, 0x7b99e4, 1) |  | (ram, 0x7b99e4, 1), (register, 0x108, 1) | inferred |
| 114 | 0x7b99cc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (register, 0x4088, 8) | exact |
| 115 | 0x7b99d0 | (register, 0x108, 1) = int_equal((register, 0x4068, 4), (register, 0x4090, 4)) | (register, 0x108, 1) | (register, 0x4068, 4), (register, 0x4090, 4) | inferred |
| 116 | 0x7b99d0 | (register, 0x4090, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4090, 4) | (unique, 0x4bb00, 2) | inferred |
| 117 | 0x7b99d4 | if ((register, 0x108, 1)) goto (ram, 0x7b99e4, 1) |  | (ram, 0x7b99e4, 1), (register, 0x108, 1) | inferred |
| 118 | 0x7b99d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000197, 8) | exact |
| 119 | 0x7b99d8 | (unique, 0x10000225, 8) = ptradd((register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000225, 8) | (register, 0x4088, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 120 | 0x7b99d8 | (unique, 0x10000197, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7b99d8 | (unique, 0xcb00, 8) = cast((unique, 0x10000225, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000225, 8) | inferred |
| 122 | 0x7b99dc | (register, 0x101, 1) = float_equal((register, 0x5040, 4), (register, 0x4058, 4)) | (register, 0x101, 1) | (register, 0x5040, 4), (register, 0x4058, 4) | inferred |
| 123 | 0x7b99e0 | if ((register, 0x101, 1)) goto (ram, 0x7b9a2c, 1) |  | (ram, 0x7b9a2c, 1), (register, 0x101, 1) | inferred |
| 124 | 0x7b99e4 | (unique, 0x23700, 8) = (register, 0x4080, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4080, 8), (const, 0x1, 8) | exact |
| 125 | 0x7b99ec | (unique, 0x23700, 8) = ptradd((register, 0x4088, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 126 | 0x7b99f0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4078, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4078, 8) | inferred |
| 127 | 0x7b99f0 | if ((unique, 0x2400, 1)) goto (ram, 0x7b99c0, 1) |  | (ram, 0x7b99c0, 1), (unique, 0x2400, 1) | inferred |
| 128 | 0x7b9a00 | (unique, 0x22f00, 4) = (ram, 0xdb7574, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0xdb7574, 4), (const, 0x1, 4) | exact |
| 129 | 0x7b9a0c | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 130 | 0x7b9a0c | (register, 0x4078, 8) = ptradd((unique, 0x10000047, 8), (register, 0x4078, 8), (const, 0x14, 8)) | (register, 0x4078, 8) | (unique, 0x10000047, 8), (register, 0x4078, 8), (const, 0x14, 8) | inferred |
| 131 | 0x7b9a10 | *((unique, 0x1000019f, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x1000019f, 8), (unique, 0x74a00, 2) | exact |
| 132 | 0x7b9a10 | (unique, 0x74a00, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 133 | 0x7b9a10 | (ram, 0xdb7574, 4) = indirect((unique, 0x22f00, 4), (const, 0xb7, 4)) | (ram, 0xdb7574, 4) | (unique, 0x22f00, 4), (const, 0xb7, 4) | inferred |
| 134 | 0x7b9a10 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7b9a14 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 136 | 0x7b9a14 | (unique, 0x74a00, 2) = subpiece((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 137 | 0x7b9a14 | (ram, 0xdb7574, 4) = indirect((ram, 0xdb7574, 4), (const, 0xba, 4)) | (ram, 0xdb7574, 4) | (ram, 0xdb7574, 4), (const, 0xba, 4) | inferred |
| 138 | 0x7b9a14 | (unique, 0x10000057, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000057, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 139 | 0x7b9a14 | (unique, 0x1000010f, 8) = ptradd((unique, 0x10000057, 8), (register, 0x4078, 8), (const, 0x14, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000057, 8), (register, 0x4078, 8), (const, 0x14, 8) | inferred |
| 140 | 0x7b9a14 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000010f, 8), (const, 0x2, 8) | inferred |
| 141 | 0x7b9a18 | *((unique, 0x100001a7, 8)) = (register, 0x4058, 4) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (register, 0x4058, 4) | exact |
| 142 | 0x7b9a18 | *((unique, 0x73e00, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4048, 4) | exact |
| 143 | 0x7b9a18 | (ram, 0xdb7574, 4) = indirect((ram, 0xdb7574, 4), (const, 0xbe, 4)) | (ram, 0xdb7574, 4) | (ram, 0xdb7574, 4), (const, 0xbe, 4) | inferred |
| 144 | 0x7b9a18 | (ram, 0xdb7574, 4) = indirect((ram, 0xdb7574, 4), (const, 0xc0, 4)) | (ram, 0xdb7574, 4) | (ram, 0xdb7574, 4), (const, 0xc0, 4) | inferred |
| 145 | 0x7b9a18 | (unique, 0x10000067, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000067, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 146 | 0x7b9a18 | (unique, 0x10000077, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000077, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 147 | 0x7b9a18 | (unique, 0x1000011f, 8) = ptradd((unique, 0x10000067, 8), (register, 0x4078, 8), (const, 0x14, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000067, 8), (register, 0x4078, 8), (const, 0x14, 8) | inferred |
| 148 | 0x7b9a18 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x1000011f, 8), (const, 0x4, 8) | inferred |
| 149 | 0x7b9a18 | (unique, 0x1000012f, 8) = ptradd((unique, 0x10000077, 8), (register, 0x4078, 8), (const, 0x14, 8)) | (unique, 0x1000012f, 8) | (unique, 0x10000077, 8), (register, 0x4078, 8), (const, 0x14, 8) | inferred |
| 150 | 0x7b9a18 | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x4, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000012f, 8), (const, 0x4, 8) | inferred |
| 151 | 0x7b9a18 | (unique, 0x100001a7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7b9a18 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000137, 8), (const, 0x4, 8) | inferred |
| 153 | 0x7b9a1c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 154 | 0x7b9a1c | (ram, 0xdb7574, 4) = indirect((ram, 0xdb7574, 4), (const, 0xc2, 4)) | (ram, 0xdb7574, 4) | (ram, 0xdb7574, 4), (const, 0xc2, 4) | inferred |
| 155 | 0x7b9a1c | (unique, 0x10000087, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000087, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 156 | 0x7b9a1c | (unique, 0x10000147, 8) = ptradd((unique, 0x10000087, 8), (register, 0x4078, 8), (const, 0x14, 8)) | (unique, 0x10000147, 8) | (unique, 0x10000087, 8), (register, 0x4078, 8), (const, 0x14, 8) | inferred |
| 157 | 0x7b9a1c | (unique, 0x1000014f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x4, 8)) | (unique, 0x1000014f, 8) | (unique, 0x10000147, 8), (const, 0x4, 8) | inferred |
| 158 | 0x7b9a1c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 159 | 0x7b9a20 | *((unique, 0xbc00, 8)) = (register, 0x4060, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4060, 1) | exact |
| 160 | 0x7b9a20 | (ram, 0xdb7574, 4) = indirect((ram, 0xdb7574, 4), (const, 0xc5, 4)) | (ram, 0xdb7574, 4) | (ram, 0xdb7574, 4), (const, 0xc5, 4) | inferred |
| 161 | 0x7b9a20 | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 162 | 0x7b9a20 | (unique, 0x1000015f, 8) = ptradd((unique, 0x10000097, 8), (register, 0x4078, 8), (const, 0x14, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000097, 8), (register, 0x4078, 8), (const, 0x14, 8) | inferred |
| 163 | 0x7b9a20 | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x4, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000015f, 8), (const, 0x4, 8) | inferred |
| 164 | 0x7b9a20 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000167, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000167, 8), (const, 0xc, 8) | inferred |
| 165 | 0x7b9a24 | *((unique, 0xbc00, 8)) = (register, 0x4050, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4050, 1) | exact |
| 166 | 0x7b9a24 | (ram, 0xdb7574, 4) = indirect((ram, 0xdb7574, 4), (const, 0xc8, 4)) | (ram, 0xdb7574, 4) | (ram, 0xdb7574, 4), (const, 0xc8, 4) | inferred |
| 167 | 0x7b9a24 | (unique, 0x100000a7, 8) = ptrsub((const, 0x0, 8), (const, 0xdb7578, 8)) | (unique, 0x100000a7, 8) | (const, 0x0, 8), (const, 0xdb7578, 8) | inferred |
| 168 | 0x7b9a24 | (unique, 0x10000177, 8) = ptradd((unique, 0x100000a7, 8), (register, 0x4078, 8), (const, 0x14, 8)) | (unique, 0x10000177, 8) | (unique, 0x100000a7, 8), (register, 0x4078, 8), (const, 0x14, 8) | inferred |
| 169 | 0x7b9a24 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x4, 8)) | (unique, 0x1000017f, 8) | (unique, 0x10000177, 8), (const, 0x4, 8) | inferred |
| 170 | 0x7b9a24 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0xd, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000017f, 8), (const, 0xd, 8) | inferred |
| 171 | 0x7b9a28 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 172 | 0x7b9a28 | (register, 0x4000, 4) = copy((unique, 0x100001cf, 4)) | (register, 0x4000, 4) | (unique, 0x100001cf, 4) | inferred |
| 173 | 0x7b9a28 | (ram, 0xdb7574, 4) = copy((ram, 0xdb7574, 4)) | (ram, 0xdb7574, 4) | (ram, 0xdb7574, 4) | inferred |
| 174 | 0x7b9a2c | (register, 0x4000, 4) = copy((unique, 0x10000027, 4)) | (register, 0x4000, 4) | (unique, 0x10000027, 4) | inferred |
| 175 | 0x7b9a30 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 176 | 0x7b9a30 | (unique, 0x10000027, 4) = subpiece((register, 0x4080, 8), (const, 0x0, 4)) | (unique, 0x10000027, 4) | (register, 0x4080, 8), (const, 0x0, 4) | inferred |
| 177 | 0x7b9a30 | (ram, 0xdb7574, 4) = copy((ram, 0xdb7574, 4)) | (ram, 0xdb7574, 4) | (ram, 0xdb7574, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x7b98f4\n0x7b9900"]
    BB1["Block 1\n0x7b991c\n0x7b9938"]
    BB2["Block 2\n0x7b9938\n0x7b993c"]
    BB3["Block 3\n0x7b993c\n0x7b9940"]
    BB4["Block 4\n0x7b9940\n0x7b9940"]
    BB5["Block 5\n0x7b9940\n0x7b9944"]
    BB6["Block 6\n0x7b9944\n0x7b9944"]
    BB7["Block 7\n0x7b9944\n0x7b9948"]
    BB8["Block 8\n0x7b9948\n0x7b9948"]
    BB9["Block 9\n0x7b994c\n0x7b994c"]
    BB10["Block 10\n0x7b994c\n0x7b994c"]
    BB11["Block 11\n0x7b9904\n0x7b9918"]
    BB12["Block 12\n0x7b9950\n0x7b9958"]
    BB13["Block 13\n0x7b9970\n0x7b997c"]
    BB14["Block 14\n0x7b997c\n0x7b9980"]
    BB15["Block 15\n0x7b9980\n0x7b9984"]
    BB16["Block 16\n0x7b9984\n0x7b9984"]
    BB17["Block 17\n0x7b9984\n0x7b9988"]
    BB18["Block 18\n0x7b9988\n0x7b9988"]
    BB19["Block 19\n0x7b9988\n0x7b998c"]
    BB20["Block 20\n0x7b998c\n0x7b998c"]
    BB21["Block 21\n0x7b9990\n0x7b9990"]
    BB22["Block 22\n0x7b9990\n0x7b9990"]
    BB23["Block 23\n0x7b995c\n0x7b996c"]
    BB24["Block 24\n0x7b9994\n0x7b99a8"]
    BB25["Block 25\n0x7b99ac\n0x7b99bc"]
    BB26["Block 26\n0x7b99c0\n0x7b99c8"]
    BB27["Block 27\n0x7b99cc\n0x7b99d4"]
    BB28["Block 28\n0x7b99d8\n0x7b99e0"]
    BB29["Block 29\n0x7b9a2c\n0x7b9a30"]
    BB30["Block 30\n0x7b99e4\n0x7b99f0"]
    BB31["Block 31\n0x7b99f4\n0x7b9a28"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB23
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b98f4 | 0x7b9900 | 0 | 2 |
| 1 | 0x7b991c | 0x7b9938 | 1 | 2 |
| 2 | 0x7b9938 | 0x7b993c | 1 | 1 |
| 3 | 0x7b993c | 0x7b9940 | 2 | 2 |
| 4 | 0x7b9940 | 0x7b9940 | 1 | 1 |
| 5 | 0x7b9940 | 0x7b9944 | 2 | 2 |
| 6 | 0x7b9944 | 0x7b9944 | 1 | 1 |
| 7 | 0x7b9944 | 0x7b9948 | 2 | 2 |
| 8 | 0x7b9948 | 0x7b9948 | 1 | 1 |
| 9 | 0x7b994c | 0x7b994c | 2 | 2 |
| 10 | 0x7b994c | 0x7b994c | 1 | 1 |
| 11 | 0x7b9904 | 0x7b9918 | 1 | 1 |
| 12 | 0x7b9950 | 0x7b9958 | 3 | 2 |
| 13 | 0x7b9970 | 0x7b997c | 1 | 2 |
| 14 | 0x7b997c | 0x7b9980 | 1 | 1 |
| 15 | 0x7b9980 | 0x7b9984 | 2 | 2 |
| 16 | 0x7b9984 | 0x7b9984 | 1 | 1 |
| 17 | 0x7b9984 | 0x7b9988 | 2 | 2 |
| 18 | 0x7b9988 | 0x7b9988 | 1 | 1 |
| 19 | 0x7b9988 | 0x7b998c | 2 | 2 |
| 20 | 0x7b998c | 0x7b998c | 1 | 1 |
| 21 | 0x7b9990 | 0x7b9990 | 2 | 2 |
| 22 | 0x7b9990 | 0x7b9990 | 1 | 1 |
| 23 | 0x7b995c | 0x7b996c | 1 | 1 |
| 24 | 0x7b9994 | 0x7b99a8 | 3 | 2 |
| 25 | 0x7b99ac | 0x7b99bc | 1 | 1 |
| 26 | 0x7b99c0 | 0x7b99c8 | 2 | 2 |
| 27 | 0x7b99cc | 0x7b99d4 | 1 | 2 |
| 28 | 0x7b99d8 | 0x7b99e0 | 1 | 2 |
| 29 | 0x7b9a2c | 0x7b9a30 | 1 | 0 |
| 30 | 0x7b99e4 | 0x7b99f0 | 3 | 2 |
| 31 | 0x7b99f4 | 0x7b9a28 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7b98f4\n0x7b9903"]
    BB1["Block 1\n0x7b9904\n0x7b991b"]
    BB2["Block 2\n0x7b991c\n0x7b994f"]
    BB3["Block 3\n0x7b9950\n0x7b995b"]
    BB4["Block 4\n0x7b995c\n0x7b996f"]
    BB5["Block 5\n0x7b9970\n0x7b9993"]
    BB6["Block 6\n0x7b9994\n0x7b99ab"]
    BB7["Block 7\n0x7b99ac\n0x7b99bf"]
    BB8["Block 8\n0x7b99c0\n0x7b99cb"]
    BB9["Block 9\n0x7b99cc\n0x7b99d7"]
    BB10["Block 10\n0x7b99d8\n0x7b99e3"]
    BB11["Block 11\n0x7b99e4\n0x7b99f3"]
    BB12["Block 12\n0x7b99f4\n0x7b9a2b"]
    BB13["Block 13\n0x7b9a2c\n0x7b9a33"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB8
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b98f4 | 0x7b9903 | 4 |
| 1 | 0x7b9904 | 0x7b991b | 6 |
| 2 | 0x7b991c | 0x7b994f | 13 |
| 3 | 0x7b9950 | 0x7b995b | 3 |
| 4 | 0x7b995c | 0x7b996f | 5 |
| 5 | 0x7b9970 | 0x7b9993 | 9 |
| 6 | 0x7b9994 | 0x7b99ab | 6 |
| 7 | 0x7b99ac | 0x7b99bf | 5 |
| 8 | 0x7b99c0 | 0x7b99cb | 3 |
| 9 | 0x7b99cc | 0x7b99d7 | 3 |
| 10 | 0x7b99d8 | 0x7b99e3 | 3 |
| 11 | 0x7b99e4 | 0x7b99f3 | 4 |
| 12 | 0x7b99f4 | 0x7b9a2b | 14 |
| 13 | 0x7b9a2c | 0x7b9a33 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 7 | 8 |
| 0 | 11 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 19 | 20 |
| 12 | 23 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 26 | 30 |
| 24 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Y | typedef Int32 sdword |
| parameter | X | typedef Int32 sdword |
| parameter | P | /DWARF/WaterLevel.h/CRenPar pack() St... |
| parameter | this | CWaterLevel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000019f, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddWaterLevelVertex["AddWaterLevelVertex"]
    AddWaterLevelQuad_caller["AddWaterLevelQuad"]
    AddWaterLevelQuad_caller --> AddWaterLevelVertex
    AddWaterLevelTriangle_caller["AddWaterLevelTriangle"]
    AddWaterLevelTriangle_caller --> AddWaterLevelVertex
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddWaterLevelQuad` | `CWaterLevel` | `0x7b8c98` |
| `AddWaterLevelTriangle` | `CWaterLevel` | `0x7b8f7c` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885da8` | — | — | INDIRECTION | No | Yes |
| `0x908198` | — | — | DATA | No | Yes |
| `0x7b8d24` | CWaterLevel::AddWaterLevelQuad | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8d40` | CWaterLevel::AddWaterLevelQuad | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8d5c` | CWaterLevel::AddWaterLevelQuad | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8d74` | CWaterLevel::AddWaterLevelQuad | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8fd8` | CWaterLevel::AddWaterLevelTriangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b8ff0` | CWaterLevel::AddWaterLevelTriangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b9008` | CWaterLevel::AddWaterLevelTriangle | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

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

