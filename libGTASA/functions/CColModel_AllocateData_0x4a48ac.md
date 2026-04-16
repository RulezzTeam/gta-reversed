# Function: `AllocateData`

> **Qualified Name:** `CColModel::AllocateData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a48ac` |
| **Signature** | `void AllocateData(CColModel * this, int32 numSpheres, int32 numBoxes, int32 numLines, int32 numVertices, int32 numTriangles, bool bUseDisksNotLines)` |
| **Return Type** | `void` |
| **Namespace** | `CColModel` |
| **Class** | `CColModel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x4a48ac` .. `0x4a4a43` |

## Function Metadata

**Comment:**

ColModel.cpp:552
DWARF DIE: 4afed2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void AllocateData(CColModel * this, int32 numSpheres, int32 numBoxes, int32 numLines, int32 numVertices, int32 numTriangles, bool bUseDisksNotLines)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a48ac
 * Qualified namespace: CColModel
 * Class / struct (namespace): CColModel
 * Signature: void AllocateData(CColModel * this, int32 numSpheres, int32 numBoxes, int32 numLines, int32 numVertices, int32 numTriangles, bool bUseDisksNotLines)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Malloc @ 0x323840 | CMemoryMgr
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CColModel * | CColModel
 * TYPE: CColTriangle * | CColTriangle
 * TYPE: CCollisionData * | CCollisionData
 */

/* ColModel.cpp:552
   DWARF DIE: 4afed2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void AllocateData(CColModel * this, int32 numSpheres, int32 numBoxes,
   int32 numLines, int32 numVertices, int32 numTriangles, bool bUseDisksNotLines) */

void __thiscall
CColModel::AllocateData
          (CColModel *this,int32 numSpheres,int32 numBoxes,int32 numLines,int32 numVertices,
          int32 numTriangles,bool bUseDisksNotLines)

{
  int iVar1;
  CColTriangle *pCVar2;
  CCollisionData *pCVar3;
  int iVar4;
  
                    /* Unresolved local var: int32 size@[???]
                       Unresolved local var: int32 offset@[???] */
  iVar4 = numSpheres * 0x14 + 0x58;
  this->field_0x29 = this->field_0x29 & 0xf9 | 2;
  iVar1 = numLines * 0x24;
  if (!bUseDisksNotLines) {
    iVar1 = numLines * 0x20;
  }
  pCVar3 = CMemoryMgr::Malloc((long)(numBoxes * 0x1c + iVar1 + iVar4 + numVertices * 0xc +
                                    numTriangles * 0x10));
  this->m_pColData = pCVar3;
  pCVar3->m_nNoOfSpheres = (int16)numSpheres;
  (this->m_pColData->field_3).m_nNoOfLines = (int8)numLines;
  this->m_pColData->m_nNoOfBoxes = (int16)numBoxes;
  this->m_pColData->m_nNoOfTriangles = (int16)numTriangles;
  this->m_pColData->m_pSphereArray = (CColSphere *)(this->m_pColData + 1);
  pCVar3 = this->m_pColData;
  if (numLines == 0) {
    (pCVar3->field_9).m_pLineArray = (CColLine *)0x0;
    pCVar3 = this->m_pColData;
  }
  else {
    (pCVar3->field_9).m_pLineArray = (CColLine *)((long)&pCVar3->m_nNoOfSpheres + (long)iVar4);
    if (bUseDisksNotLines) {
      iVar4 = numLines * 0x24 + iVar4;
      pCVar3 = this->m_pColData;
    }
    else {
      iVar4 = numLines * 0x20 + iVar4;
      pCVar3 = this->m_pColData;
    }
  }
  if (numBoxes == 0) {
    pCVar3->m_pBoxArray = (CColBox *)0x0;
  }
  else {
    pCVar3->m_pBoxArray = (CColBox *)((long)&pCVar3->m_nNoOfSpheres + (long)iVar4);
    iVar4 = numBoxes * 0x1c + iVar4;
  }
  pCVar3 = this->m_pColData;
  if (numVertices == 0) {
    pCVar3->m_pTriCompressedVectorArray = (CollisionVector *)0x0;
  }
  else {
    pCVar3->m_pTriCompressedVectorArray =
         (CollisionVector *)((long)&pCVar3->m_nNoOfSpheres + (long)iVar4);
    iVar4 = numVertices * 0xc + iVar4;
                    /* Begin: inline int32 align4bytes(int32 value) */
  }
  pCVar2 = (CColTriangle *)0x0;
  if (numTriangles != 0) {
    pCVar2 = (CColTriangle *)((long)&this->m_pColData->m_nNoOfSpheres + (long)iVar4);
  }
  this->m_pColData->m_pTriangleArray = pCVar2;
  this->m_pColData->m_pTrianglePlaneArray = (CColTrianglePlane *)0x0;
  this->m_pColData->field_0x7 = this->m_pColData->field_0x7 & 0xfe | bUseDisksNotLines;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a48d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4a48d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4a48ec` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 1)` | Bitwise AND |
| 3 | `0x4a48f0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4018, 4), (const, 0x20, 4)` | Integer multiplication |
| 4 | `0x4a48f8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4008, 4), (const, 0x14, 4)` | Integer multiplication |
| 5 | `0x4a48fc` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4018, 4), (const, 0x24, 4)` | Integer multiplication |
| 6 | `0x4a4900` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x2, 1)` | Bitwise OR |
| 7 | `0x4a4910` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x58, 4)` | Integer addition |
| 8 | `0x4a4914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 9 | `0x4a4914` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a4918` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000031, 1)` | Conditional branch based on boolean condition |
| 11 | `0x4a4918` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000018f, 4), (unique, 0x10000193, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4a4918` | **BOOL_NEGATE** | `(unique, 0x10000031, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 13 | `0x4a4918` | **COPY** | `(unique, 0x1000018f, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 14 | `0x4a4918` | **COPY** | `(unique, 0x10000193, 4)` | `(unique, 0x4fd00, 4)` | Direct copy/assignment of a value |
| 15 | `0x4a4920` | **INT_MULT** | `(register, 0x40e0, 4)` | `(register, 0x4010, 4), (const, 0x1c, 4)` | Integer multiplication |
| 16 | `0x4a4924` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x22f00, 4)` | Integer addition |
| 17 | `0x4a4928` | **INT_MULT** | `(register, 0x4048, 4)` | `(register, 0x4020, 4), (const, 0xc, 4)` | Integer multiplication |
| 18 | `0x4a492c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40e0, 4), (unique, 0x23d00, 4)` | Integer addition |
| 19 | `0x4a4934` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | Integer addition |
| 20 | `0x4a4938` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(register, 0x4028, 4), (const, 0x10, 4)` | Integer multiplication |
| 21 | `0x4a4938` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 22 | `0x4a493c` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x4a4944` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323840, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x4a4948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 25 | `0x4a4948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a494c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 27 | `0x4a494c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x4a494c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4a4950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x4a4950` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a4954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 32 | `0x4a4954` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x4a4954` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4a4954` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x4a4958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x4a4958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4a495c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 38 | `0x4a495c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x4a495c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4a4960` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x4a4960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4a4964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 43 | `0x4a4964` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x4a4964` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4a4968` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x4a4968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4a496c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4a4970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001af, 8)` | Store value to memory address |
| 49 | `0x4a4970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4a4970` | **CAST** | `(unique, 0x100001af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 51 | `0x4a4974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x4a4974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4a4978` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x4a4978` | **CBRANCH** | `` | `(ram, 0x4a4998, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4a497c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x22f00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x4a497c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4a497c` | **INT_ADD** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (unique, 0xb700, 8)` | Integer addition |
| 58 | `0x4a497c` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0x100000b9, 8)` | Type cast without changing bit representation |
| 59 | `0x4a497c` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 60 | `0x4a4980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001cf, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 61 | `0x4a4980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4a4980` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x4a4984` | **CBRANCH** | `` | `(ram, 0x4a49b4, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4a4988` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 65 | `0x4a498c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x4a498c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4a4998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 8)` | Store value to memory address |
| 68 | `0x4a4998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4a4998` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x4a499c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x4a499c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4a49a0` | **INT_EQUAL** | `(unique, 0x1000018d, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 73 | `0x4a49a0` | **CBRANCH** | `` | `(ram, 0x4a49c0, 1), (unique, 0x1000018d, 1)` | Conditional branch based on boolean condition |
| 74 | `0x4a49a0` | **MULTIEQUAL** | `(unique, 0x10000181, 4)` | `(unique, 0x23d00, 4), (unique, 0x22f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4a49a0` | **MULTIEQUAL** | `(unique, 0x10000185, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4a49a4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000181, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x4a49a4` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4a49a4` | **INT_ADD** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (unique, 0xb700, 8)` | Integer addition |
| 79 | `0x4a49a4` | **CAST** | `(unique, 0x100001d7, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 80 | `0x4a49a4` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100001df, 8)` | Type cast without changing bit representation |
| 81 | `0x4a49a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 82 | `0x4a49a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4a49ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40e0, 4), (unique, 0x10000181, 4)` | Integer addition |
| 84 | `0x4a49b0` | **BRANCH** | `` | `(ram, 0x4a49c4, 1)` | Unconditional jump to target address |
| 85 | `0x4a49b4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x22f00, 4)` | Integer addition |
| 86 | `0x4a49b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x4a49b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4a49c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 89 | `0x4a49c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4a49c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x4a49c4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x10000181, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x4a49c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4a49d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 94 | `0x4a49d0` | **CBRANCH** | `` | `(ram, 0x4a49f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4a49d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 96 | `0x4a49d8` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4a49d8` | **INT_ADD** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001e7, 8), (unique, 0xb700, 8)` | Integer addition |
| 98 | `0x4a49d8` | **CAST** | `(unique, 0x100001e7, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 99 | `0x4a49d8` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100001ef, 8)` | Type cast without changing bit representation |
| 100 | `0x4a49dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 101 | `0x4a49dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4a49e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (register, 0x40d0, 4)` | Integer addition |
| 103 | `0x4a49ec` | **BRANCH** | `` | `(ram, 0x4a49f4, 1)` | Unconditional jump to target address |
| 104 | `0x4a49f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 105 | `0x4a49f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4a49f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x4a49f4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x23d00, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4a49f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4a49f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 110 | `0x4a49fc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x4a49fc` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4a49fc` | **INT_ADD** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (unique, 0xb700, 8)` | Integer addition |
| 113 | `0x4a49fc` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 114 | `0x4a49fc` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100001ff, 8)` | Type cast without changing bit representation |
| 115 | `0x4a4a00` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 116 | `0x4a4a00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x4a4a00` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000197, 8), (unique, 0x1000019f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4a4a00` | **COPY** | `(unique, 0x10000197, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 119 | `0x4a4a00` | **COPY** | `(unique, 0x1000019f, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 120 | `0x4a4a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 121 | `0x4a4a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4a4a08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x4a4a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4a4a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 125 | `0x4a4a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4a4a10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x4a4a10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4a4a14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 129 | `0x4a4a14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4a4a18` | **INT_AND** | `(unique, 0x1000002b, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 131 | `0x4a4a1c` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000002b, 1), (register, 0x4030, 1)` | Bitwise OR |
| 132 | `0x4a4a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 133 | `0x4a4a20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x7, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4a4a40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 87 | 714 | 627 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 236 | 623 | 387 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 359 | 622 | 263 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 198 | 714 | 516 |
| iVar4 | (unique, 0x23d00, 4) | ? | — | 367 | 714 | 347 |
| iVar4 | (unique, 0x10000181, 4) | ? | — | 344 | 714 | 370 |
| iVar4 | (register, 0x40d0, 4) | ? | — | 262 | 623 | 361 |
| iVar4 | (register, 0x40d0, 4) | ? | — | 221 | 623 | 402 |
| numVertices | (register, 0x4020, 4) | ? | — | 114 | 217 | 103 |
| numLines | (register, 0x4018, 4) | ? | — | 63 | 444 | 381 |
| bUseDisksNotLines | (register, 0x4030, 1) | ? | — | 194 | 667 | 473 |
| numTriangles | (register, 0x4028, 4) | ? | — | 130 | 448 | 318 |
| this | (register, 0x4000, 8) | ? | — | 675 | 711 | 36 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 108 | 441 | 333 |
| iVar1 | (unique, 0x1000018f, 4) | ? | — | 441 | 718 | 277 |
| iVar1 | (unique, 0x10000193, 4) | ? | — | 441 | 719 | 278 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 278 | 442 | 164 |
| pCVar2 | (unique, 0x10000197, 8) | ? | — | 442 | 720 | 278 |
| pCVar2 | (unique, 0x1000019f, 8) | ? | — | 442 | 721 | 279 |
| pCVar3 | (unique, 0x10000185, 8) | ? | — | 695 | 715 | 20 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 142 | 678 | 536 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 175 | 693 | 518 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 203 | 715 | 512 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 379 | 715 | 336 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 372 | 715 | 343 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 211 | 704 | 493 |
| numBoxes | (register, 0x4010, 4) | ? | — | 104 | 447 | 343 |
| numSpheres | (register, 0x4008, 4) | ? | — | 72 | 446 | 374 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| numVertices | typedef int32 sdword | 1 |
| numLines | typedef int32 sdword | 1 |
| bUseDisksNotLines | bool | 1 |
| numTriangles | typedef int32 sdword | 1 |
| this | CColModel * | 1 |
| numBoxes | typedef int32 sdword | 1 |
| numSpheres | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (unique, 0x10000181, 4) | 0x4a49a0 | INT_SEXT@0x4a49a4, INT_ADD@0x4a49ac, MULTIEQUAL@0x4a49c4 |
| iVar4 | (register, 0x40d0, 4) | 0x4a49f4 | INT_SEXT@0x4a49fc |
| iVar4 | (register, 0x40d0, 4) | 0x4a49c4 | INT_SEXT@0x4a49d8, INT_ADD@0x4a49e0, MULTIEQUAL@0x4a49f4 |
| iVar1 | (unique, 0x3b200, 4) | 0x4a4918 | INT_ADD@0x4a4924 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4a4a00 | STORE@0x4a4a04 |
| pCVar3 | (unique, 0x10000185, 8) | 0x4a49a0 | PTRSUB@0x4a49a4, PTRSUB@0x4a49a8, PTRSUB@0x4a49c0 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 89

## Decompiler AST

Nodes: 287 | Edges: 286

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a48ac | — |
| block_1 | BlockNode | B1 | 0x4a4918 | — |
| block_2 | BlockNode | B2 | 0x4a4918 | — |
| block_3 | BlockNode | B3 | 0x4a4998 | — |
| block_4 | BlockNode | B4 | 0x4a497c | — |
| block_5 | BlockNode | B5 | 0x4a4988 | — |
| block_6 | BlockNode | B6 | 0x4a49b4 | — |
| block_7 | BlockNode | B7 | 0x4a49a0 | — |
| block_8 | BlockNode | B8 | 0x4a49a4 | — |
| block_9 | BlockNode | B9 | 0x4a49c0 | — |
| block_10 | BlockNode | B10 | 0x4a49c4 | — |
| block_11 | BlockNode | B11 | 0x4a49f0 | — |
| block_12 | BlockNode | B12 | 0x4a49d4 | — |
| block_13 | BlockNode | B13 | 0x4a49f4 | — |
| block_14 | BlockNode | B14 | 0x4a4a00 | — |
| block_15 | BlockNode | B15 | 0x4a4a00 | — |
| stmt_0 | StmtNode | load | 0x4a48d0 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4a48d0 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a48ec | 2 |
| expr_5 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xf9, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a48f0 | 3 |
| expr_7 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4018, 4), (const, 0x20, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a48f8 | 4 |
| expr_9 | ExprNode | (unique, 0x55e00, 4) (register, 0x4008, 4), (const, 0x14, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a48fc | 5 |
| expr_11 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4018, 4), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a4900 | 6 |
| expr_13 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x2, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a4910 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (unique, 0x55e00, 4), (const, 0x58, 4) | — | — |
| stmt_16 | StmtNode | store | 0x4a4914 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a4914 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x4a4918 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (unique, 0x10000031, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4a4918 | 11 |
| expr_23 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000018f, 4), (unique, 0x10000193, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a4918 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 1) (register, 0x4030, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a4918 | 13 |
| expr_27 | ExprNode | (unique, 0x1000018f, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a4918 | 14 |
| expr_29 | ExprNode | (unique, 0x10000193, 4) (unique, 0x4fd00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a4920 | 15 |
| expr_31 | ExprNode | (register, 0x40e0, 4) (register, 0x4010, 4), (const, 0x1c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a4924 | 16 |
| expr_33 | ExprNode | (unique, 0x23d00, 4) (unique, 0x3b200, 4), (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a4928 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 4) (register, 0x4020, 4), (const, 0xc, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a492c | 18 |
| expr_37 | ExprNode | (unique, 0x23d00, 4) (register, 0x40e0, 4), (unique, 0x23d00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a4934 | 19 |
| expr_39 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4048, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4a4938 | 20 |
| expr_41 | ExprNode | (unique, 0x7d00, 4) (register, 0x4028, 4), (const, 0x10, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4a4938 | 21 |
| expr_43 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a493c | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x23d00, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4a4944 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x323840, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | store | 0x4a4948 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a4948 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | store | 0x4a494c | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x74a00, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a494c | 27 |
| expr_55 | ExprNode | (unique, 0x74a00, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4a494c | 28 |
| expr_57 | ExprNode | (unique, 0x10000061, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4a4950 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a4950 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | store | 0x4a4954 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x74700, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a4954 | 32 |
| expr_65 | ExprNode | (unique, 0x74700, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4a4954 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x6, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4a4954 | 34 |
| expr_69 | ExprNode | (unique, 0x100001a7, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | load | 0x4a4958 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4a4958 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | store | 0x4a495c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a495c | 38 |
| expr_77 | ExprNode | (unique, 0x74a00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4a495c | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4a4960 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a4960 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | store | 0x4a4964 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x4a4964 | 43 |
| expr_87 | ExprNode | (unique, 0x74a00, 2) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a4964 | 44 |
| expr_89 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4a4968 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a4968 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a496c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x58, 8) | — | — |
| stmt_96 | StmtNode | store | 0x4a4970 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001af, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4a4970 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4a4970 | 50 |
| expr_101 | ExprNode | (unique, 0x100001af, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4a4974 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4a4974 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a4978 | 53 |
| expr_107 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4a4978 | 54 |
| expr_109 | ExprNode | None (ram, 0x4a4998, 1), (unique, 0x31500, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a497c | 55 |
| expr_111 | ExprNode | (unique, 0xb700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a497c | 56 |
| expr_113 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a497c | 57 |
| expr_115 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (unique, 0xb700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a497c | 58 |
| expr_117 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100000b9, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a497c | 59 |
| expr_119 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_120 | StmtNode | store | 0x4a4980 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001cf, 8), (unique, 0x22800, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a4980 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a4980 | 62 |
| expr_125 | ExprNode | (unique, 0x100001cf, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x4a4984 | 63 |
| expr_127 | ExprNode | None (ram, 0x4a49b4, 1), (register, 0x4030, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a4988 | 64 |
| expr_129 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4fd00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_130 | StmtNode | load | 0x4a498c | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a498c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | store | 0x4a4998 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a4998 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a4998 | 69 |
| expr_139 | ExprNode | (unique, 0x100001b7, 8) (unique, 0xc200, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | load | 0x4a499c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a499c | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a49a0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000018d, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x4a49a0 | 73 |
| expr_147 | ExprNode | None (ram, 0x4a49c0, 1), (unique, 0x1000018d, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a49a0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000181, 4) (unique, 0x23d00, 4), (unique, 0x22f00, 4), (unique, ... | — | — |
| stmt_150 | StmtNode | assignment | 0x4a49a0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000185, 8) (register, 0x4040, 8), (register, 0x4040, 8), (regist... | — | — |
| stmt_152 | StmtNode | assignment | 0x4a49a4 | 76 |
| expr_153 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000181, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a49a4 | 77 |
| expr_155 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000185, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a49a4 | 78 |
| expr_157 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (unique, 0xb700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4a49a4 | 79 |
| expr_159 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4a49a4 | 80 |
| expr_161 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001df, 8) | — | — |
| stmt_162 | StmtNode | store | 0x4a49a8 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a49a8 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a49ac | 83 |
| expr_167 | ExprNode | (unique, 0x23d00, 4) (register, 0x40e0, 4), (unique, 0x10000181, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x4a49b0 | 84 |
| expr_169 | ExprNode | None (ram, 0x4a49c4, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a49b4 | 85 |
| expr_171 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4fd00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_172 | StmtNode | load | 0x4a49b8 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a49b8 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_176 | StmtNode | store | 0x4a49c0 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a49c0 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | load | 0x4a49c4 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a49c4 | 91 |
| expr_183 | ExprNode | (register, 0x40d0, 4) (unique, 0x10000181, 4), (unique, 0x23d00, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a49c4 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a49d0 | 93 |
| expr_187 | ExprNode | (unique, 0x31500, 1) (register, 0x4020, 4), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x4a49d0 | 94 |
| expr_189 | ExprNode | None (ram, 0x4a49f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a49d8 | 95 |
| expr_191 | ExprNode | (unique, 0xb700, 8) (register, 0x40d0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a49d8 | 96 |
| expr_193 | ExprNode | (unique, 0x10000119, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a49d8 | 97 |
| expr_195 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001e7, 8), (unique, 0xb700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a49d8 | 98 |
| expr_197 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x10000119, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a49d8 | 99 |
| expr_199 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001ef, 8) | — | — |
| stmt_200 | StmtNode | store | 0x4a49dc | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a49dc | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a49e0 | 102 |
| expr_205 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (register, 0x40d0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x4a49ec | 103 |
| expr_207 | ExprNode | None (ram, 0x4a49f4, 1) | — | — |
| stmt_208 | StmtNode | store | 0x4a49f0 | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a49f0 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4a49f4 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a49f4 | 107 |
| expr_215 | ExprNode | (register, 0x40d0, 4) (unique, 0x23d00, 4), (register, 0x40d0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a49f4 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a49f8 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4028, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a49fc | 110 |
| expr_221 | ExprNode | (unique, 0xb700, 8) (register, 0x40d0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a49fc | 111 |
| expr_223 | ExprNode | (unique, 0x10000141, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a49fc | 112 |
| expr_225 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (unique, 0xb700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a49fc | 113 |
| expr_227 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000141, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a49fc | 114 |
| expr_229 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001ff, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4a4a00 | 115 |
| expr_231 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | branch | 0x4a4a00 | 116 |
| expr_233 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a4a00 | 117 |
| expr_235 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000197, 8), (unique, 0x1000019f, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a4a00 | 118 |
| expr_237 | ExprNode | (unique, 0x10000197, 8) (unique, 0x3b500, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a4a00 | 119 |
| expr_239 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x22800, 8) | — | — |
| stmt_240 | StmtNode | store | 0x4a4a04 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a4a04 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x28, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4a4a08 | 122 |
| expr_245 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a4a08 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | store | 0x4a4a0c | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a4a0c | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_252 | StmtNode | load | 0x4a4a10 | 126 |
| expr_253 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a4a10 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_256 | StmtNode | load | 0x4a4a14 | 128 |
| expr_257 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a4a14 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x7, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a4a18 | 130 |
| expr_261 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x4a100, 1), (const, 0xfe, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a4a1c | 131 |
| expr_263 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000002b, 1), (register, 0x4030, 1) | — | — |
| stmt_264 | StmtNode | store | 0x4a4a20 | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4a4a20 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x7, 8) | — | — |
| stmt_268 | StmtNode | return | 0x4a4a40 | 134 |
| expr_269 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a48d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4a48d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 2 | 0x4a48ec | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xf9, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xf9, 1) | inferred |
| 3 | 0x4a48f0 | (unique, 0x4fd00, 4) = int_mult((register, 0x4018, 4), (const, 0x20, 4)) | (unique, 0x4fd00, 4) | (register, 0x4018, 4), (const, 0x20, 4) | inferred |
| 4 | 0x4a48f8 | (unique, 0x55e00, 4) = int_mult((register, 0x4008, 4), (const, 0x14, 4)) | (unique, 0x55e00, 4) | (register, 0x4008, 4), (const, 0x14, 4) | inferred |
| 5 | 0x4a48fc | (unique, 0x4fd00, 4) = int_mult((register, 0x4018, 4), (const, 0x24, 4)) | (unique, 0x4fd00, 4) | (register, 0x4018, 4), (const, 0x24, 4) | inferred |
| 6 | 0x4a4900 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x2, 1) | inferred |
| 7 | 0x4a4910 | (unique, 0x22f00, 4) = (unique, 0x55e00, 4) + (const, 0x58, 4) | (unique, 0x22f00, 4) | (unique, 0x55e00, 4), (const, 0x58, 4) | exact |
| 8 | 0x4a4914 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 9 | 0x4a4914 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 10 | 0x4a4918 | if ((unique, 0x10000031, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000031, 1) | inferred |
| 11 | 0x4a4918 | (unique, 0x3b200, 4) = phi((unique, 0x1000018f, 4), (unique, 0x10000193, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000018f, 4), (unique, 0x10000193, 4) | inferred |
| 12 | 0x4a4918 | (unique, 0x10000031, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x10000031, 1) | (register, 0x4030, 1) | inferred |
| 13 | 0x4a4918 | (unique, 0x1000018f, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x1000018f, 4) | (unique, 0x4fd00, 4) | inferred |
| 14 | 0x4a4918 | (unique, 0x10000193, 4) = copy((unique, 0x4fd00, 4)) | (unique, 0x10000193, 4) | (unique, 0x4fd00, 4) | inferred |
| 15 | 0x4a4920 | (register, 0x40e0, 4) = int_mult((register, 0x4010, 4), (const, 0x1c, 4)) | (register, 0x40e0, 4) | (register, 0x4010, 4), (const, 0x1c, 4) | inferred |
| 16 | 0x4a4924 | (unique, 0x23d00, 4) = (unique, 0x3b200, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x3b200, 4), (unique, 0x22f00, 4) | exact |
| 17 | 0x4a4928 | (register, 0x4048, 4) = int_mult((register, 0x4020, 4), (const, 0xc, 4)) | (register, 0x4048, 4) | (register, 0x4020, 4), (const, 0xc, 4) | inferred |
| 18 | 0x4a492c | (unique, 0x23d00, 4) = (register, 0x40e0, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (register, 0x40e0, 4), (unique, 0x23d00, 4) | exact |
| 19 | 0x4a4934 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | exact |
| 20 | 0x4a4938 | (unique, 0x7d00, 4) = int_mult((register, 0x4028, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4028, 4), (const, 0x10, 4) | inferred |
| 21 | 0x4a4938 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x7d00, 4) | exact |
| 22 | 0x4a493c | (register, 0x4000, 8) = int_sext((unique, 0x23d00, 4)) | (register, 0x4000, 8) | (unique, 0x23d00, 4) | inferred |
| 23 | 0x4a4944 | (register, 0x4000, 8) = (ram, 0x323840, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323840, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x4a4948 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 25 | 0x4a4948 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 26 | 0x4a494c | *((unique, 0x10000061, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000061, 8), (unique, 0x74a00, 2) | exact |
| 27 | 0x4a494c | (unique, 0x74a00, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 28 | 0x4a494c | (unique, 0x10000061, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4a4950 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x4a4950 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 31 | 0x4a4954 | *((unique, 0x100001a7, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x100001a7, 8), (unique, 0x74700, 1) | exact |
| 32 | 0x4a4954 | (unique, 0x74700, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 33 | 0x4a4954 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x6, 8) | inferred |
| 34 | 0x4a4954 | (unique, 0x100001a7, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x100001a7, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 35 | 0x4a4958 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x4a4958 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 37 | 0x4a495c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 38 | 0x4a495c | (unique, 0x74a00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 39 | 0x4a495c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 40 | 0x4a4960 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x4a4960 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 42 | 0x4a4964 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 43 | 0x4a4964 | (unique, 0x74a00, 2) = subpiece((register, 0x4028, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 44 | 0x4a4964 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 45 | 0x4a4968 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x4a4968 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 47 | 0x4a496c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 48 | 0x4a4970 | *((unique, 0xc200, 8)) = (unique, 0x100001af, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001af, 8) | exact |
| 49 | 0x4a4970 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 50 | 0x4a4970 | (unique, 0x100001af, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001af, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x4a4974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x4a4974 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 53 | 0x4a4978 | (unique, 0x31500, 1) = int_equal((register, 0x4018, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 54 | 0x4a4978 | if ((unique, 0x31500, 1)) goto (ram, 0x4a4998, 1) |  | (ram, 0x4a4998, 1), (unique, 0x31500, 1) | inferred |
| 55 | 0x4a497c | (unique, 0xb700, 8) = int_sext((unique, 0x22f00, 4)) | (unique, 0xb700, 8) | (unique, 0x22f00, 4) | inferred |
| 56 | 0x4a497c | (unique, 0x100000b9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4a497c | (unique, 0x100001c7, 8) = (unique, 0x100001bf, 8) + (unique, 0xb700, 8) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (unique, 0xb700, 8) | exact |
| 58 | 0x4a497c | (unique, 0x100001bf, 8) = cast((unique, 0x100000b9, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100000b9, 8) | inferred |
| 59 | 0x4a497c | (unique, 0x22800, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0x22800, 8) | (unique, 0x100001c7, 8) | inferred |
| 60 | 0x4a4980 | *((unique, 0x100001cf, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0x100001cf, 8), (unique, 0x22800, 8) | exact |
| 61 | 0x4a4980 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 62 | 0x4a4980 | (unique, 0x100001cf, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100001cf, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 63 | 0x4a4984 | if ((register, 0x4030, 1)) goto (ram, 0x4a49b4, 1) |  | (ram, 0x4a49b4, 1), (register, 0x4030, 1) | inferred |
| 64 | 0x4a4988 | (unique, 0x23d00, 4) = (unique, 0x4fd00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x4fd00, 4), (unique, 0x22f00, 4) | exact |
| 65 | 0x4a498c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x4a498c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 67 | 0x4a4998 | *((unique, 0x100001b7, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001b7, 8), (const, 0x0, 8) | exact |
| 68 | 0x4a4998 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 69 | 0x4a4998 | (unique, 0x100001b7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x100001b7, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 70 | 0x4a499c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x4a499c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 72 | 0x4a49a0 | (unique, 0x1000018d, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x1000018d, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 73 | 0x4a49a0 | if ((unique, 0x1000018d, 1)) goto (ram, 0x4a49c0, 1) |  | (ram, 0x4a49c0, 1), (unique, 0x1000018d, 1) | inferred |
| 74 | 0x4a49a0 | (unique, 0x10000181, 4) = phi((unique, 0x23d00, 4), (unique, 0x22f00, 4), (unique, 0x23d00, 4)) | (unique, 0x10000181, 4) | (unique, 0x23d00, 4), (unique, 0x22f00, 4), (unique, 0x23d00, 4) | inferred |
| 75 | 0x4a49a0 | (unique, 0x10000185, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000185, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 76 | 0x4a49a4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000181, 4)) | (unique, 0xb700, 8) | (unique, 0x10000181, 4) | inferred |
| 77 | 0x4a49a4 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4a49a4 | (unique, 0x100001df, 8) = (unique, 0x100001d7, 8) + (unique, 0xb700, 8) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (unique, 0xb700, 8) | exact |
| 79 | 0x4a49a4 | (unique, 0x100001d7, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100000e9, 8) | inferred |
| 80 | 0x4a49a4 | (unique, 0x22800, 8) = cast((unique, 0x100001df, 8)) | (unique, 0x22800, 8) | (unique, 0x100001df, 8) | inferred |
| 81 | 0x4a49a8 | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 82 | 0x4a49a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0x10, 8) | inferred |
| 83 | 0x4a49ac | (unique, 0x23d00, 4) = (register, 0x40e0, 4) + (unique, 0x10000181, 4) | (unique, 0x23d00, 4) | (register, 0x40e0, 4), (unique, 0x10000181, 4) | exact |
| 84 | 0x4a49b0 | branch((ram, 0x4a49c4, 1)) |  | (ram, 0x4a49c4, 1) | inferred |
| 85 | 0x4a49b4 | (unique, 0x23d00, 4) = (unique, 0x4fd00, 4) + (unique, 0x22f00, 4) | (unique, 0x23d00, 4) | (unique, 0x4fd00, 4), (unique, 0x22f00, 4) | exact |
| 86 | 0x4a49b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x4a49b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 88 | 0x4a49c0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 89 | 0x4a49c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0x10, 8) | inferred |
| 90 | 0x4a49c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x4a49c4 | (register, 0x40d0, 4) = phi((unique, 0x10000181, 4), (unique, 0x23d00, 4)) | (register, 0x40d0, 4) | (unique, 0x10000181, 4), (unique, 0x23d00, 4) | inferred |
| 92 | 0x4a49c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 93 | 0x4a49d0 | (unique, 0x31500, 1) = int_equal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 94 | 0x4a49d0 | if ((unique, 0x31500, 1)) goto (ram, 0x4a49f0, 1) |  | (ram, 0x4a49f0, 1), (unique, 0x31500, 1) | inferred |
| 95 | 0x4a49d8 | (unique, 0xb700, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0xb700, 8) | (register, 0x40d0, 4) | inferred |
| 96 | 0x4a49d8 | (unique, 0x10000119, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4a49d8 | (unique, 0x100001ef, 8) = (unique, 0x100001e7, 8) + (unique, 0xb700, 8) | (unique, 0x100001ef, 8) | (unique, 0x100001e7, 8), (unique, 0xb700, 8) | exact |
| 98 | 0x4a49d8 | (unique, 0x100001e7, 8) = cast((unique, 0x10000119, 8)) | (unique, 0x100001e7, 8) | (unique, 0x10000119, 8) | inferred |
| 99 | 0x4a49d8 | (unique, 0x22800, 8) = cast((unique, 0x100001ef, 8)) | (unique, 0x22800, 8) | (unique, 0x100001ef, 8) | inferred |
| 100 | 0x4a49dc | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 101 | 0x4a49dc | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 102 | 0x4a49e0 | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (register, 0x40d0, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (register, 0x40d0, 4) | exact |
| 103 | 0x4a49ec | branch((ram, 0x4a49f4, 1)) |  | (ram, 0x4a49f4, 1) | inferred |
| 104 | 0x4a49f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 105 | 0x4a49f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 106 | 0x4a49f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x4a49f4 | (register, 0x40d0, 4) = phi((unique, 0x23d00, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (unique, 0x23d00, 4), (register, 0x40d0, 4) | inferred |
| 108 | 0x4a49f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 109 | 0x4a49f8 | (register, 0x108, 1) = int_notequal((register, 0x4028, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x0, 4) | inferred |
| 110 | 0x4a49fc | (unique, 0xb700, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0xb700, 8) | (register, 0x40d0, 4) | inferred |
| 111 | 0x4a49fc | (unique, 0x10000141, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 112 | 0x4a49fc | (unique, 0x100001ff, 8) = (unique, 0x100001f7, 8) + (unique, 0xb700, 8) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (unique, 0xb700, 8) | exact |
| 113 | 0x4a49fc | (unique, 0x100001f7, 8) = cast((unique, 0x10000141, 8)) | (unique, 0x100001f7, 8) | (unique, 0x10000141, 8) | inferred |
| 114 | 0x4a49fc | (unique, 0x22800, 8) = cast((unique, 0x100001ff, 8)) | (unique, 0x22800, 8) | (unique, 0x100001ff, 8) | inferred |
| 115 | 0x4a4a00 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 116 | 0x4a4a00 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 117 | 0x4a4a00 | (unique, 0x3b500, 8) = phi((unique, 0x10000197, 8), (unique, 0x1000019f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000197, 8), (unique, 0x1000019f, 8) | inferred |
| 118 | 0x4a4a00 | (unique, 0x10000197, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000197, 8) | (unique, 0x3b500, 8) | inferred |
| 119 | 0x4a4a00 | (unique, 0x1000019f, 8) = copy((unique, 0x22800, 8)) | (unique, 0x1000019f, 8) | (unique, 0x22800, 8) | inferred |
| 120 | 0x4a4a04 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 121 | 0x4a4a04 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x28, 8) | inferred |
| 122 | 0x4a4a08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x4a4a08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 124 | 0x4a4a0c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 125 | 0x4a4a0c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 126 | 0x4a4a10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x4a4a10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 128 | 0x4a4a14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 129 | 0x4a4a14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x7, 8) | inferred |
| 130 | 0x4a4a18 | (unique, 0x1000002b, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x1000002b, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 131 | 0x4a4a1c | (unique, 0x74700, 1) = int_or((unique, 0x1000002b, 1), (register, 0x4030, 1)) | (unique, 0x74700, 1) | (unique, 0x1000002b, 1), (register, 0x4030, 1) | inferred |
| 132 | 0x4a4a20 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 133 | 0x4a4a20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x7, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x7, 8) | inferred |
| 134 | 0x4a4a40 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4a48ac\n0x4a4918"]
    BB1["Block 1\n0x4a4918\n0x4a4918"]
    BB2["Block 2\n0x4a4918\n0x4a4978"]
    BB3["Block 3\n0x4a4998\n0x4a49a0"]
    BB4["Block 4\n0x4a497c\n0x4a4984"]
    BB5["Block 5\n0x4a4988\n0x4a4990"]
    BB6["Block 6\n0x4a49b4\n0x4a49bc"]
    BB7["Block 7\n0x4a49a0\n0x4a49a0"]
    BB8["Block 8\n0x4a49a4\n0x4a49b0"]
    BB9["Block 9\n0x4a49c0\n0x4a49c0"]
    BB10["Block 10\n0x4a49c4\n0x4a49d0"]
    BB11["Block 11\n0x4a49f0\n0x4a49f0"]
    BB12["Block 12\n0x4a49d4\n0x4a49ec"]
    BB13["Block 13\n0x4a49f4\n0x4a4a00"]
    BB14["Block 14\n0x4a4a00\n0x4a4a00"]
    BB15["Block 15\n0x4a4a00\n0x4a4a40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a48ac | 0x4a4918 | 0 | 2 |
| 1 | 0x4a4918 | 0x4a4918 | 1 | 1 |
| 2 | 0x4a4918 | 0x4a4978 | 2 | 2 |
| 3 | 0x4a4998 | 0x4a49a0 | 1 | 1 |
| 4 | 0x4a497c | 0x4a4984 | 1 | 2 |
| 5 | 0x4a4988 | 0x4a4990 | 1 | 1 |
| 6 | 0x4a49b4 | 0x4a49bc | 1 | 1 |
| 7 | 0x4a49a0 | 0x4a49a0 | 3 | 2 |
| 8 | 0x4a49a4 | 0x4a49b0 | 1 | 1 |
| 9 | 0x4a49c0 | 0x4a49c0 | 1 | 1 |
| 10 | 0x4a49c4 | 0x4a49d0 | 2 | 2 |
| 11 | 0x4a49f0 | 0x4a49f0 | 1 | 1 |
| 12 | 0x4a49d4 | 0x4a49ec | 1 | 1 |
| 13 | 0x4a49f4 | 0x4a4a00 | 2 | 2 |
| 14 | 0x4a4a00 | 0x4a4a00 | 1 | 1 |
| 15 | 0x4a4a00 | 0x4a4a40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4a48ac\n0x4a497b"]
    BB1["Block 1\n0x4a497c\n0x4a4987"]
    BB2["Block 2\n0x4a4988\n0x4a4993"]
    BB3["Block 3\n0x4a4994\n0x4a4997"]
    BB4["Block 4\n0x4a4998\n0x4a49a3"]
    BB5["Block 5\n0x4a49a4\n0x4a49b3"]
    BB6["Block 6\n0x4a49b4\n0x4a49bf"]
    BB7["Block 7\n0x4a49c0\n0x4a49c3"]
    BB8["Block 8\n0x4a49c4\n0x4a49d3"]
    BB9["Block 9\n0x4a49d4\n0x4a49ef"]
    BB10["Block 10\n0x4a49f0\n0x4a49f3"]
    BB11["Block 11\n0x4a49f4\n0x4a4a43"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB8
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a48ac | 0x4a497b | 52 |
| 1 | 0x4a497c | 0x4a4987 | 3 |
| 2 | 0x4a4988 | 0x4a4993 | 3 |
| 3 | 0x4a4994 | 0x4a4997 | 1 |
| 4 | 0x4a4998 | 0x4a49a3 | 3 |
| 5 | 0x4a49a4 | 0x4a49b3 | 4 |
| 6 | 0x4a49b4 | 0x4a49bf | 3 |
| 7 | 0x4a49c0 | 0x4a49c3 | 1 |
| 8 | 0x4a49c4 | 0x4a49d3 | 4 |
| 9 | 0x4a49d4 | 0x4a49ef | 7 |
| 10 | 0x4a49f0 | 0x4a49f3 | 1 |
| 11 | 0x4a49f4 | 0x4a4a43 | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | numVertices | typedef int32 sdword |
| parameter | numLines | typedef int32 sdword |
| parameter | bUseDisksNotLines | bool |
| parameter | numTriangles | typedef int32 sdword |
| parameter | this | CColModel * |
| parameter | numBoxes | typedef int32 sdword |
| parameter | numSpheres | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x323840, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000061, 8) |
| global_write | addr: (unique, 0x100001a7, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001cf, 8) |
| global_write | addr: (unique, 0x100001b7, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AllocateData["AllocateData"]
    AllocateData_caller["AllocateData"]
    AllocateData_caller --> AllocateData
    Malloc_callee["Malloc"]
    AllocateData -->|"call"| Malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateData` | `CColModel` | `0x323c00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Malloc` | `CMemoryMgr` | `0x323840` | `0x4a4944` | No | Yes | Malloc |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942eb0` | — | — | DATA | No | Yes |
| `0x323c0c` | CColModel::AllocateData | CColModel | COMPUTED_CALL | Yes | Yes |
| `0x870ff8` | — | — | INDIRECTION | No | Yes |
| `0x8b18a8` | — | — | DATA | No | Yes |

## Class Context: `CColModel`

```mermaid
classDiagram
    class CColModel {
        CBoundingBox super_CBoundingBox
        uint8 m_level
        uint8:1 m_hasCollisionVolumes
        uint8:1 m_useSingleAlloc
        uint8:1 m_deleteUncompressed
        AllocateData()
        operator_new()
        AllocateData()
        RemoveCollisionVolumes()
        MakeMultipleAlloc()
    }
    note "No inheritance relations found"
```

