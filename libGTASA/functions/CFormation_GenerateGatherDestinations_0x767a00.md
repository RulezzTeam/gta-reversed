# Function: `GenerateGatherDestinations`

> **Qualified Name:** `CFormation::GenerateGatherDestinations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x767a00` |
| **Signature** | `void GenerateGatherDestinations(CPedList * pPedList, CPed * pLeader)` |
| **Return Type** | `void` |
| **Namespace** | `CFormation` |
| **Class** | `CFormation` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 89 |
| **Body Range** | `0x767a00` .. `0x767b63` |

## Function Metadata

**Comment:**

formation.cpp:528
DWARF DIE: 109ac32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x767a00
 * Qualified namespace: CFormation
 * Class / struct (namespace): CFormation
 * Signature: void GenerateGatherDestinations(CPedList * pPedList, CPed * pLeader)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPedList * | CPedList
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* formation.cpp:528
   DWARF DIE: 109ac32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CFormation::GenerateGatherDestinations(CPedList *pPedList,CPed *pLeader)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  CMatrix *pCVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: float PlayerAngle@[???]
                       Unresolved local var: float GatherRadius@[???]
                       Unresolved local var: Int32 i@[???]
                       Unresolved local var: float Angle@[???]
                       Unresolved local var: CVector vOffset@[???] */
                    /* Begin: inline void Empty(CPointList * this) */
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  m_Destinations.m_nPoints = 0;
  m_Destinations.m_aPointHasBeenClaimed[0x10] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x11] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x12] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x13] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x14] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x15] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x16] = false;
  m_Destinations.m_aPointHasBeenClaimed[0x17] = false;
  m_Destinations.m_aPointHasBeenClaimed[8] = false;
  m_Destinations.m_aPointHasBeenClaimed[9] = false;
  m_Destinations.m_aPointHasBeenClaimed[10] = false;
  m_Destinations.m_aPointHasBeenClaimed[0xb] = false;
  m_Destinations.m_aPointHasBeenClaimed[0xc] = false;
  m_Destinations.m_aPointHasBeenClaimed[0xd] = false;
  m_Destinations.m_aPointHasBeenClaimed[0xe] = false;
  m_Destinations.m_aPointHasBeenClaimed[0xf] = false;
  m_Destinations.m_aPointHasBeenClaimed[0] = false;
  m_Destinations.m_aPointHasBeenClaimed[1] = false;
  m_Destinations.m_aPointHasBeenClaimed[2] = false;
  m_Destinations.m_aPointHasBeenClaimed[3] = false;
  m_Destinations.m_aPointHasBeenClaimed[4] = false;
  m_Destinations.m_aPointHasBeenClaimed[5] = false;
  m_Destinations.m_aPointHasBeenClaimed[6] = false;
  m_Destinations.m_aPointHasBeenClaimed[7] = false;
  iVar2 = pPedList->m_nMembers;
  fVar9 = pLeader->m_fCurrentHeading;
  if (iVar2 - 1U < 4) {
    fVar10 = *(float *)(&DAT_00860fe8 + (long)(int)(iVar2 - 1U) * 4);
  }
  else {
    if (iVar2 < 1) {
      m_Destinations.m_nPoints = 0;
      m_Destinations.m_aPointHasBeenClaimed[0] = false;
      m_Destinations.m_aPointHasBeenClaimed[1] = false;
      m_Destinations.m_aPointHasBeenClaimed[2] = false;
      m_Destinations.m_aPointHasBeenClaimed[3] = false;
      m_Destinations.m_aPointHasBeenClaimed[4] = false;
      m_Destinations.m_aPointHasBeenClaimed[5] = false;
      m_Destinations.m_aPointHasBeenClaimed[6] = false;
      m_Destinations.m_aPointHasBeenClaimed[7] = false;
      m_Destinations.m_aPointHasBeenClaimed[8] = false;
      m_Destinations.m_aPointHasBeenClaimed[9] = false;
      m_Destinations.m_aPointHasBeenClaimed[10] = false;
      m_Destinations.m_aPointHasBeenClaimed[0xb] = false;
      m_Destinations.m_aPointHasBeenClaimed[0xc] = false;
      m_Destinations.m_aPointHasBeenClaimed[0xd] = false;
      m_Destinations.m_aPointHasBeenClaimed[0xe] = false;
      m_Destinations.m_aPointHasBeenClaimed[0xf] = false;
      m_Destinations.m_aPointHasBeenClaimed[0x10] = false;
      m_Destinations.m_aPointHasBeenClaimed[0x11] = false;
      m_Destinations.m_aPointHasBeenClaimed[0x12] = false;
      m_Destinations.m_aPointHasBeenClaimed[0x13] = false;
      m_Destinations.m_aPointHasBeenClaimed[0x14] = false;
      m_Destinations.m_aPointHasBeenClaimed[0x15] = false;
      m_Destinations.m_aPointHasBeenClaimed[0x16] = false;
      m_Destinations.m_aPointHasBeenClaimed[0x17] = false;
      return;
    }
    fVar10 = 2.5;
  }
  iVar5 = 0;
  iVar4 = 0;
  do {
    fVar8 = fVar9 + 1.5707964;
    if (1 < iVar2) {
      fVar8 = 3.1415927 / (float)iVar2 + (((float)iVar4 / (float)iVar2) * 6.2831855 - fVar9);
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pLeader->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pLeader->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
                    /* Begin: inline void AddPoint(CPointList * this, CVector NewPoint) */
    if (iVar5 < 0x18) {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar12 = (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float Sin(float f) */
      fVar6 = sinf(fVar8);
      fVar11 = (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float Cos(float f) */
      fVar8 = cosf(fVar8);
      fVar7 = (pCVar1->m_translate).super_RwV3d.z;
      m_Destinations.m_nPoints = iVar5 + 1;
      m_Destinations.m_aPoints[iVar5].super_RwV3d.x = fVar12 + fVar6 * fVar10;
      m_Destinations.m_aPoints[iVar5].super_RwV3d.y = fVar11 + fVar8 * fVar10;
      m_Destinations.m_aPoints[iVar5].super_RwV3d.z = fVar7 + 0.0;
      iVar2 = pPedList->m_nMembers;
      iVar5 = iVar5 + 1;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < iVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x767a44` | **COPY** | `(ram, 0xd9f618, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x767a48` | **PIECE** | `(ram, 0xd9f752, 2)` | `(ram, 0xd9f753, 1), (ram, 0xd9f752, 1)` | Concatenate two values into a larger one |
| 2 | `0x767a48` | **PIECE** | `(ram, 0xd9f751, 3)` | `(ram, 0xd9f752, 2), (ram, 0xd9f751, 1)` | Concatenate two values into a larger one |
| 3 | `0x767a48` | **PIECE** | `(ram, 0xd9f750, 4)` | `(ram, 0xd9f751, 3), (ram, 0xd9f750, 1)` | Concatenate two values into a larger one |
| 4 | `0x767a48` | **PIECE** | `(ram, 0xd9f74f, 5)` | `(ram, 0xd9f750, 4), (ram, 0xd9f74f, 1)` | Concatenate two values into a larger one |
| 5 | `0x767a48` | **PIECE** | `(ram, 0xd9f74e, 6)` | `(ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1)` | Concatenate two values into a larger one |
| 6 | `0x767a48` | **PIECE** | `(ram, 0xd9f74d, 7)` | `(ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1)` | Concatenate two values into a larger one |
| 7 | `0x767a48` | **PIECE** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1)` | Concatenate two values into a larger one |
| 8 | `0x767a48` | **COPY** | `(ram, 0xd9f74c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x767a48` | **COPY** | `(ram, 0xd9f74d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 10 | `0x767a48` | **COPY** | `(ram, 0xd9f74e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x767a48` | **COPY** | `(ram, 0xd9f74f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x767a48` | **COPY** | `(ram, 0xd9f750, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x767a48` | **COPY** | `(ram, 0xd9f751, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 14 | `0x767a48` | **COPY** | `(ram, 0xd9f752, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x767a48` | **COPY** | `(ram, 0xd9f753, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 16 | `0x767a4c` | **PIECE** | `(ram, 0xd9f74a, 2)` | `(ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1)` | Concatenate two values into a larger one |
| 17 | `0x767a4c` | **PIECE** | `(ram, 0xd9f749, 3)` | `(ram, 0xd9f74a, 2), (ram, 0xd9f749, 1)` | Concatenate two values into a larger one |
| 18 | `0x767a4c` | **PIECE** | `(ram, 0xd9f748, 4)` | `(ram, 0xd9f749, 3), (ram, 0xd9f748, 1)` | Concatenate two values into a larger one |
| 19 | `0x767a4c` | **PIECE** | `(ram, 0xd9f747, 5)` | `(ram, 0xd9f748, 4), (ram, 0xd9f747, 1)` | Concatenate two values into a larger one |
| 20 | `0x767a4c` | **PIECE** | `(ram, 0xd9f746, 6)` | `(ram, 0xd9f747, 5), (ram, 0xd9f746, 1)` | Concatenate two values into a larger one |
| 21 | `0x767a4c` | **PIECE** | `(ram, 0xd9f745, 7)` | `(ram, 0xd9f746, 6), (ram, 0xd9f745, 1)` | Concatenate two values into a larger one |
| 22 | `0x767a4c` | **PIECE** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f745, 7), (ram, 0xd9f744, 1)` | Concatenate two values into a larger one |
| 23 | `0x767a4c` | **COPY** | `(ram, 0xd9f744, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x767a4c` | **COPY** | `(ram, 0xd9f745, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x767a4c` | **COPY** | `(ram, 0xd9f746, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x767a4c` | **COPY** | `(ram, 0xd9f747, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 27 | `0x767a4c` | **COPY** | `(ram, 0xd9f748, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x767a4c` | **COPY** | `(ram, 0xd9f749, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 29 | `0x767a4c` | **COPY** | `(ram, 0xd9f74a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x767a4c` | **COPY** | `(ram, 0xd9f74b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x767a50` | **PIECE** | `(ram, 0xd9f742, 2)` | `(ram, 0xd9f743, 1), (ram, 0xd9f742, 1)` | Concatenate two values into a larger one |
| 32 | `0x767a50` | **PIECE** | `(ram, 0xd9f741, 3)` | `(ram, 0xd9f742, 2), (ram, 0xd9f741, 1)` | Concatenate two values into a larger one |
| 33 | `0x767a50` | **PIECE** | `(ram, 0xd9f740, 4)` | `(ram, 0xd9f741, 3), (ram, 0xd9f740, 1)` | Concatenate two values into a larger one |
| 34 | `0x767a50` | **PIECE** | `(ram, 0xd9f73f, 5)` | `(ram, 0xd9f740, 4), (ram, 0xd9f73f, 1)` | Concatenate two values into a larger one |
| 35 | `0x767a50` | **PIECE** | `(ram, 0xd9f73e, 6)` | `(ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1)` | Concatenate two values into a larger one |
| 36 | `0x767a50` | **PIECE** | `(ram, 0xd9f73d, 7)` | `(ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1)` | Concatenate two values into a larger one |
| 37 | `0x767a50` | **PIECE** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1)` | Concatenate two values into a larger one |
| 38 | `0x767a50` | **COPY** | `(ram, 0xd9f73c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 39 | `0x767a50` | **COPY** | `(ram, 0xd9f73d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x767a50` | **COPY** | `(ram, 0xd9f73e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x767a50` | **COPY** | `(ram, 0xd9f73f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 42 | `0x767a50` | **COPY** | `(ram, 0xd9f740, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x767a50` | **COPY** | `(ram, 0xd9f741, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 44 | `0x767a50` | **COPY** | `(ram, 0xd9f742, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 45 | `0x767a50` | **COPY** | `(ram, 0xd9f743, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 46 | `0x767a54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 47 | `0x767a54` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x767a58` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x767a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x767a5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 51 | `0x767a60` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 52 | `0x767a64` | **CBRANCH** | `` | `(ram, 0x767a78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 53 | `0x767a70` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(unique, 0x10000251, 4)` | Sign-extend integer to a larger bit-width |
| 54 | `0x767a70` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(unique, 0x1a3900, 8), (const, 0x4, 8)` | Integer multiplication |
| 55 | `0x767a70` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000031, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x767a70` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000255, 8)` | Load value from memory address |
| 57 | `0x767a70` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0x860fe8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x767a70` | **CAST** | `(unique, 0x10000251, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 59 | `0x767a70` | **CAST** | `(unique, 0x10000255, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 60 | `0x767a74` | **BRANCH** | `` | `(ram, 0x767a84, 1)` | Unconditional jump to target address |
| 61 | `0x767a7c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 62 | `0x767a7c` | **CBRANCH** | `` | `(ram, 0x767b3c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x767a80` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x40200000, 4)` | Direct copy/assignment of a value |
| 64 | `0x767a84` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x767a9c` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 66 | `0x767aa0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x767aa4` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x767aa4` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x767aa4` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x10000131, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x767aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x767aa8` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5120, 4), (const, 0x3fc90fdb, 4)` | Floating-point addition |
| 72 | `0x767ab0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x767ab0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x767ab0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x767ab0` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x767ab0` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x767ab0` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x767ab0` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x767ab8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 80 | `0x767ab8` | **CBRANCH** | `` | `(ram, 0x767ad4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 81 | `0x767ab8` | **COPY** | `(unique, 0x10000249, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 82 | `0x767abc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 83 | `0x767ac0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 84 | `0x767ac4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 85 | `0x767ac8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5000, 4), (const, 0x40c90fdb, 4)` | Floating-point multiplication |
| 86 | `0x767ac8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x199c00, 4), (register, 0x5120, 4)` | Floating-point subtraction |
| 87 | `0x767acc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x40490fdb, 4), (register, 0x5020, 4)` | Floating-point division |
| 88 | `0x767ad0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 89 | `0x767ad4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x767ad4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000249, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x767ad4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x767ad4` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x767ad4` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x767ad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x767ad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x767adc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x767ae0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x767ae0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000231, 8), (unique, 0x10000239, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x767ae0` | **COPY** | `(unique, 0x10000231, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 100 | `0x767ae0` | **COPY** | `(unique, 0x10000239, 8)` | `(unique, 0x1000025d, 8)` | Direct copy/assignment of a value |
| 101 | `0x767ae0` | **CAST** | `(unique, 0x1000025d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 102 | `0x767ae8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40c0, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 103 | `0x767ae8` | **CBRANCH** | `` | `(ram, 0x767b30, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 104 | `0x767ae8` | **COPY** | `(unique, 0x10000241, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 105 | `0x767aec` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8)` | Load value from memory address |
| 106 | `0x767aec` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x767aec` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x767aec` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x767af4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 110 | `0x767af4` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x767af4` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x767af4` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x767af4` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x767af8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x767af8` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x767af8` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x100000a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x767af8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000159, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x767afc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 119 | `0x767afc` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 120 | `0x767b04` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 121 | `0x767b04` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x767b04` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x767b04` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x767b04` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x767b08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x767b08` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x767b08` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x767b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000169, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x767b10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 130 | `0x767b10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 131 | `0x767b14` | **INT_SEXT** | `(unique, 0x10000219, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x767b14` | **INT_SEXT** | `(unique, 0x10000221, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 133 | `0x767b14` | **INT_SEXT** | `(unique, 0x10000229, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 134 | `0x767b18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 135 | `0x767b1c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point addition |
| 136 | `0x767b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 137 | `0x767b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 138 | `0x767b24` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(unique, 0x1000024d, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x767b24` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x767b24` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x767b24` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x767b24` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x767b24` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x767b24` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x767b24` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x767b24` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x767b24` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x767b24` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000039, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x767b24` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000049, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x767b24` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000f1, 8), (unique, 0x10000219, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x767b24` | **PTRADD** | `(unique, 0x10000181, 8)` | `(unique, 0x10000109, 8), (unique, 0x10000221, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x767b24` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x767b24` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x767b24` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000189, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x767b24` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x100001e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x767b24` | **COPY** | `(unique, 0x1000024d, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 157 | `0x767b28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 158 | `0x767b28` | **INDIRECT** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x767b28` | **INDIRECT** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x767b28` | **INDIRECT** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x767b28` | **INDIRECT** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x767b28` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xd9f618, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x767b28` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000059, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x767b28` | **PTRADD** | `(unique, 0x10000199, 8)` | `(unique, 0x10000121, 8), (unique, 0x10000229, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x767b28` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x767b28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x767b2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e1, 8)` | Load value from memory address |
| 168 | `0x767b2c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x767b2c` | **COPY** | `(unique, 0x10000245, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 170 | `0x767b30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 171 | `0x767b30` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x767b30` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000241, 4), (unique, 0x10000245, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x767b30` | **MULTIEQUAL** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4), (ram, 0xd9f618, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x767b30` | **MULTIEQUAL** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x767b30` | **MULTIEQUAL** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8), (ram, 0xd9f744, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x767b30` | **MULTIEQUAL** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x767b38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 178 | `0x767b38` | **CBRANCH** | `` | `(ram, 0x767ab0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 179 | `0x767b3c` | **COPY** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4)` | Direct copy/assignment of a value |
| 180 | `0x767b3c` | **COPY** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8)` | Direct copy/assignment of a value |
| 181 | `0x767b3c` | **COPY** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8)` | Direct copy/assignment of a value |
| 182 | `0x767b3c` | **COPY** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8)` | Direct copy/assignment of a value |
| 183 | `0x767b60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 184 | `0x767b60` | **COPY** | `(ram, 0xd9f618, 4)` | `(ram, 0xd9f618, 4)` | Direct copy/assignment of a value |
| 185 | `0x767b60` | **COPY** | `(ram, 0xd9f73c, 8)` | `(ram, 0xd9f73c, 8)` | Direct copy/assignment of a value |
| 186 | `0x767b60` | **COPY** | `(ram, 0xd9f744, 8)` | `(ram, 0xd9f744, 8)` | Direct copy/assignment of a value |
| 187 | `0x767b60` | **COPY** | `(ram, 0xd9f74c, 8)` | `(ram, 0xd9f74c, 8)` | Direct copy/assignment of a value |
| 188 | `0x767b60` | **COPY** | `(ram, 0xd9f618, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 189 | `0x767b60` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 190 | `0x767b60` | **COPY** | `(ram, 0xd9f73c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 191 | `0x767b60` | **COPY** | `(ram, 0xd9f73d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 192 | `0x767b60` | **COPY** | `(ram, 0xd9f73e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 193 | `0x767b60` | **COPY** | `(ram, 0xd9f73f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 194 | `0x767b60` | **COPY** | `(ram, 0xd9f740, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 195 | `0x767b60` | **COPY** | `(ram, 0xd9f741, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 196 | `0x767b60` | **COPY** | `(ram, 0xd9f742, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 197 | `0x767b60` | **COPY** | `(ram, 0xd9f743, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 198 | `0x767b60` | **COPY** | `(ram, 0xd9f744, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 199 | `0x767b60` | **COPY** | `(ram, 0xd9f745, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 200 | `0x767b60` | **COPY** | `(ram, 0xd9f746, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 201 | `0x767b60` | **COPY** | `(ram, 0xd9f747, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 202 | `0x767b60` | **COPY** | `(ram, 0xd9f748, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 203 | `0x767b60` | **COPY** | `(ram, 0xd9f749, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 204 | `0x767b60` | **COPY** | `(ram, 0xd9f74a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 205 | `0x767b60` | **COPY** | `(ram, 0xd9f74b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 206 | `0x767b60` | **COPY** | `(ram, 0xd9f74c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 207 | `0x767b60` | **COPY** | `(ram, 0xd9f74d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 208 | `0x767b60` | **COPY** | `(ram, 0xd9f74e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 209 | `0x767b60` | **COPY** | `(ram, 0xd9f74f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 210 | `0x767b60` | **COPY** | `(ram, 0xd9f750, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 211 | `0x767b60` | **COPY** | `(ram, 0xd9f751, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 212 | `0x767b60` | **COPY** | `(ram, 0xd9f752, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 213 | `0x767b60` | **COPY** | `(ram, 0xd9f753, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar12 | (register, 0x51e0, 4) | ? | — | 254 | 271 | 17 |
| fVar11 | (register, 0x51a0, 4) | ? | — | 265 | 290 | 25 |
| fVar8 | (unique, 0x10000249, 4) | ? | — | 972 | 1271 | 299 |
| fVar8 | (register, 0x5000, 4) | ? | — | 276 | 289 | 13 |
| fVar8 | (register, 0x5100, 4) | ? | — | 263 | 972 | 709 |
| fVar8 | (register, 0x5100, 4) | ? | — | 211 | 972 | 761 |
| fVar7 | (register, 0x5020, 4) | ? | — | 278 | 302 | 24 |
| fVar10 | (register, 0x5140, 4) | ? | — | 270 | 953 | 683 |
| fVar10 | (register, 0x5140, 4) | ? | — | 124 | 953 | 829 |
| fVar10 | (register, 0x5140, 4) | ? | — | 953 | 954 | 1 |
| fVar9 | (register, 0x5120, 4) | ? | — | 95 | 201 | 106 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 321 | 967 | 646 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 185 | 967 | 782 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 966 | 967 | 1 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 217 | 1147 | 930 |
| fVar6 | (register, 0x5000, 4) | ? | — | 263 | 270 | 7 |
| iVar5 | (unique, 0x10000241, 4) | ? | — | 964 | 1269 | 305 |
| iVar5 | (unique, 0x10000245, 4) | ? | — | 964 | 1270 | 306 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 251 | 1269 | 1018 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 962 | 963 | 1 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 963 | 964 | 1 |
| pPedList | (register, 0x4000, 8) | ? | — | 1141 | 1156 | 15 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 92 | 944 | 852 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 316 | 945 | 629 |
| iVar2 | (register, 0x4040, 4) | ? | — | 183 | 945 | 762 |
| iVar2 | (register, 0x4040, 4) | ? | — | 334 | 945 | 611 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 488 | 1151 | 663 |
| pCVar1 | (unique, 0x10000231, 8) | ? | — | 488 | 1267 | 779 |
| pCVar1 | (unique, 0x10000239, 8) | ? | — | 488 | 1268 | 780 |
| pLeader | (register, 0x4008, 8) | ? | — | 1142 | 1145 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPedList | CPedList * | 1 |
| pLeader | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5100, 4) | 0x767ad4 | CALL@0x767af4, CALL@0x767b04 |
| fVar10 | (register, 0x5140, 4) | 0x767a84 | FLOAT_MULT@0x767afc, FLOAT_MULT@0x767b10 |
| iVar4 | (register, 0x40b0, 4) | 0x767ab0 | INT2FLOAT@0x767abc, INT_ADD@0x767b30 |
| iVar5 | (register, 0x40c0, 4) | 0x767ab0 | INT_SLESS@0x767ae8, COPY@0x767ae8, INT_ADD@0x767b18, INT_SEXT@0x767b14, INT_SEXT@0x767b... |
| iVar5 | (register, 0x40c0, 4) | 0x767b30 | MULTIEQUAL@0x767ab0 |
| iVar2 | (register, 0x4040, 4) | 0x767ab0 | INT_SLESS@0x767ab8, INT2FLOAT@0x767ac0, MULTIEQUAL@0x767b30 |
| iVar2 | (register, 0x4040, 4) | 0x767b30 | MULTIEQUAL@0x767ab0, INT_SLESS@0x767b38 |
| pCVar1 | (unique, 0x3b500, 8) | 0x767ae0 | PTRSUB@0x767aec, PTRSUB@0x767af8, PTRSUB@0x767b08 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 79

## Decompiler AST

Nodes: 443 | Edges: 442

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x767a00 | — |
| block_1 | BlockNode | B1 | 0x767a78 | — |
| block_2 | BlockNode | B2 | 0x767b3c | — |
| block_3 | BlockNode | B3 | 0x767a80 | — |
| block_4 | BlockNode | B4 | 0x767a68 | — |
| block_5 | BlockNode | B5 | 0x767a84 | — |
| block_6 | BlockNode | B6 | 0x767ab0 | — |
| block_7 | BlockNode | B7 | 0x767abc | — |
| block_8 | BlockNode | B8 | 0x767ad4 | — |
| block_9 | BlockNode | B9 | 0x767ae0 | — |
| block_10 | BlockNode | B10 | 0x767ae0 | — |
| block_11 | BlockNode | B11 | 0x767aec | — |
| block_12 | BlockNode | B12 | 0x767b30 | — |
| block_13 | BlockNode | B13 | 0x767b3c | — |
| stmt_0 | StmtNode | assignment | 0x767a44 | 0 |
| expr_1 | ExprNode | (ram, 0xd9f618, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x767a48 | 1 |
| expr_3 | ExprNode | (ram, 0xd9f752, 2) (ram, 0xd9f753, 1), (ram, 0xd9f752, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x767a48 | 2 |
| expr_5 | ExprNode | (ram, 0xd9f751, 3) (ram, 0xd9f752, 2), (ram, 0xd9f751, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x767a48 | 3 |
| expr_7 | ExprNode | (ram, 0xd9f750, 4) (ram, 0xd9f751, 3), (ram, 0xd9f750, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x767a48 | 4 |
| expr_9 | ExprNode | (ram, 0xd9f74f, 5) (ram, 0xd9f750, 4), (ram, 0xd9f74f, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x767a48 | 5 |
| expr_11 | ExprNode | (ram, 0xd9f74e, 6) (ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x767a48 | 6 |
| expr_13 | ExprNode | (ram, 0xd9f74d, 7) (ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x767a48 | 7 |
| expr_15 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x767a48 | 8 |
| expr_17 | ExprNode | (ram, 0xd9f74c, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x767a48 | 9 |
| expr_19 | ExprNode | (ram, 0xd9f74d, 1) (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x767a48 | 10 |
| expr_21 | ExprNode | (ram, 0xd9f74e, 1) (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x767a48 | 11 |
| expr_23 | ExprNode | (ram, 0xd9f74f, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x767a48 | 12 |
| expr_25 | ExprNode | (ram, 0xd9f750, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x767a48 | 13 |
| expr_27 | ExprNode | (ram, 0xd9f751, 1) (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x767a48 | 14 |
| expr_29 | ExprNode | (ram, 0xd9f752, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x767a48 | 15 |
| expr_31 | ExprNode | (ram, 0xd9f753, 1) (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x767a4c | 16 |
| expr_33 | ExprNode | (ram, 0xd9f74a, 2) (ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x767a4c | 17 |
| expr_35 | ExprNode | (ram, 0xd9f749, 3) (ram, 0xd9f74a, 2), (ram, 0xd9f749, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x767a4c | 18 |
| expr_37 | ExprNode | (ram, 0xd9f748, 4) (ram, 0xd9f749, 3), (ram, 0xd9f748, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x767a4c | 19 |
| expr_39 | ExprNode | (ram, 0xd9f747, 5) (ram, 0xd9f748, 4), (ram, 0xd9f747, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x767a4c | 20 |
| expr_41 | ExprNode | (ram, 0xd9f746, 6) (ram, 0xd9f747, 5), (ram, 0xd9f746, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x767a4c | 21 |
| expr_43 | ExprNode | (ram, 0xd9f745, 7) (ram, 0xd9f746, 6), (ram, 0xd9f745, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x767a4c | 22 |
| expr_45 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f745, 7), (ram, 0xd9f744, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x767a4c | 23 |
| expr_47 | ExprNode | (ram, 0xd9f744, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x767a4c | 24 |
| expr_49 | ExprNode | (ram, 0xd9f745, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x767a4c | 25 |
| expr_51 | ExprNode | (ram, 0xd9f746, 1) (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x767a4c | 26 |
| expr_53 | ExprNode | (ram, 0xd9f747, 1) (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x767a4c | 27 |
| expr_55 | ExprNode | (ram, 0xd9f748, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x767a4c | 28 |
| expr_57 | ExprNode | (ram, 0xd9f749, 1) (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x767a4c | 29 |
| expr_59 | ExprNode | (ram, 0xd9f74a, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x767a4c | 30 |
| expr_61 | ExprNode | (ram, 0xd9f74b, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x767a50 | 31 |
| expr_63 | ExprNode | (ram, 0xd9f742, 2) (ram, 0xd9f743, 1), (ram, 0xd9f742, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x767a50 | 32 |
| expr_65 | ExprNode | (ram, 0xd9f741, 3) (ram, 0xd9f742, 2), (ram, 0xd9f741, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x767a50 | 33 |
| expr_67 | ExprNode | (ram, 0xd9f740, 4) (ram, 0xd9f741, 3), (ram, 0xd9f740, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x767a50 | 34 |
| expr_69 | ExprNode | (ram, 0xd9f73f, 5) (ram, 0xd9f740, 4), (ram, 0xd9f73f, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x767a50 | 35 |
| expr_71 | ExprNode | (ram, 0xd9f73e, 6) (ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x767a50 | 36 |
| expr_73 | ExprNode | (ram, 0xd9f73d, 7) (ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x767a50 | 37 |
| expr_75 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x767a50 | 38 |
| expr_77 | ExprNode | (ram, 0xd9f73c, 1) (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x767a50 | 39 |
| expr_79 | ExprNode | (ram, 0xd9f73d, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x767a50 | 40 |
| expr_81 | ExprNode | (ram, 0xd9f73e, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x767a50 | 41 |
| expr_83 | ExprNode | (ram, 0xd9f73f, 1) (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x767a50 | 42 |
| expr_85 | ExprNode | (ram, 0xd9f740, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x767a50 | 43 |
| expr_87 | ExprNode | (ram, 0xd9f741, 1) (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x767a50 | 44 |
| expr_89 | ExprNode | (ram, 0xd9f742, 1) (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x767a50 | 45 |
| expr_91 | ExprNode | (ram, 0xd9f743, 1) (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | load | 0x767a54 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x767a54 | 47 |
| expr_95 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | load | 0x767a58 | 48 |
| expr_97 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x767a58 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x767a5c | 50 |
| expr_101 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x767a60 | 51 |
| expr_103 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x4, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x767a64 | 52 |
| expr_105 | ExprNode | None (ram, 0x767a78, 1), (register, 0x105, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x767a70 | 53 |
| expr_107 | ExprNode | (unique, 0x1a3900, 8) (unique, 0x10000251, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x767a70 | 54 |
| expr_109 | ExprNode | (unique, 0x1a5400, 8) (unique, 0x1a3900, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x767a70 | 55 |
| expr_111 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000031, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_112 | StmtNode | load | 0x767a70 | 56 |
| expr_113 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x10000255, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x767a70 | 57 |
| expr_115 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0x860fe8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x767a70 | 58 |
| expr_117 | ExprNode | (unique, 0x10000251, 4) (unique, 0x78c00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x767a70 | 59 |
| expr_119 | ExprNode | (unique, 0x10000255, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x767a74 | 60 |
| expr_121 | ExprNode | None (ram, 0x767a84, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x767a7c | 61 |
| expr_123 | ExprNode | (unique, 0x2b00, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x767a7c | 62 |
| expr_125 | ExprNode | None (ram, 0x767b3c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x767a80 | 63 |
| expr_127 | ExprNode | (register, 0x5140, 4) (const, 0x40200000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x767a84 | 64 |
| expr_129 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x767a9c | 65 |
| expr_131 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x767aa0 | 66 |
| expr_133 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x767aa4 | 67 |
| expr_135 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x767aa4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x767aa4 | 69 |
| expr_139 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x10000131, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x767aa4 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b1, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x767aa8 | 71 |
| expr_143 | ExprNode | (register, 0x51c0, 4) (register, 0x5120, 4), (const, 0x3fc90fdb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x767ab0 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x767ab0 | 73 |
| expr_147 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (register, 0x40c0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x767ab0 | 74 |
| expr_149 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x767ab0 | 75 |
| expr_151 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x767ab0 | 76 |
| expr_153 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x767ab0 | 77 |
| expr_155 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x767ab0 | 78 |
| expr_157 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x767ab8 | 79 |
| expr_159 | ExprNode | (unique, 0x2400, 1) (const, 0x1, 4), (register, 0x4040, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x767ab8 | 80 |
| expr_161 | ExprNode | None (ram, 0x767ad4, 1), (unique, 0x2400, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x767ab8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000249, 4) (register, 0x51c0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x767abc | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x40b0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x767ac0 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x4040, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x767ac4 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x767ac8 | 85 |
| expr_171 | ExprNode | (unique, 0x199c00, 4) (register, 0x5000, 4), (const, 0x40c90fdb, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x767ac8 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (unique, 0x199c00, 4), (register, 0x5120, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x767acc | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x40490fdb, 4), (register, 0x5020, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x767ad0 | 88 |
| expr_177 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | load | 0x767ad4 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x767ad4 | 90 |
| expr_181 | ExprNode | (register, 0x5100, 4) (unique, 0x10000249, 4), (register, 0x5100, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x767ad4 | 91 |
| expr_183 | ExprNode | (unique, 0x10000089, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x767ad4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x767ad4 | 93 |
| expr_187 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x767ad4 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c1, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x767ad8 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x767adc | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x767ae0 | 97 |
| expr_195 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x767ae0 | 98 |
| expr_197 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000231, 8), (unique, 0x10000239, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x767ae0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000231, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x767ae0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000239, 8) (unique, 0x1000025d, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x767ae0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x767ae8 | 102 |
| expr_205 | ExprNode | (unique, 0x2800, 1) (register, 0x40c0, 4), (const, 0x18, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x767ae8 | 103 |
| expr_207 | ExprNode | None (ram, 0x767b30, 1), (unique, 0x2800, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x767ae8 | 104 |
| expr_209 | ExprNode | (unique, 0x10000241, 4) (register, 0x40c0, 4) | — | — |
| stmt_210 | StmtNode | load | 0x767aec | 105 |
| expr_211 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0x100001d1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x767aec | 106 |
| expr_213 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x767aec | 107 |
| expr_215 | ExprNode | (unique, 0x10000151, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x767aec | 108 |
| expr_217 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | call | 0x767af4 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x767af4 | 110 |
| expr_221 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (const, 0x107, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x767af4 | 111 |
| expr_223 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (const, 0x107, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x767af4 | 112 |
| expr_225 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (const, 0x107, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x767af4 | 113 |
| expr_227 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (const, 0x107, 4) | — | — |
| stmt_228 | StmtNode | load | 0x767af8 | 114 |
| expr_229 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x767af8 | 115 |
| expr_231 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x767af8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000159, 8) (unique, 0x100000a9, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x767af8 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000159, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x767afc | 118 |
| expr_237 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x767afc | 119 |
| expr_239 | ExprNode | (register, 0x51e0, 4) (register, 0x51e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_240 | StmtNode | call | 0x767b04 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x767b04 | 121 |
| expr_243 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (const, 0x114, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x767b04 | 122 |
| expr_245 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (const, 0x114, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x767b04 | 123 |
| expr_247 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (const, 0x114, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x767b04 | 124 |
| expr_249 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (const, 0x114, 4) | — | — |
| stmt_250 | StmtNode | load | 0x767b08 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x767b08 | 126 |
| expr_253 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x767b08 | 127 |
| expr_255 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x767b08 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000169, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x767b10 | 129 |
| expr_259 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5140, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x767b10 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x51a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x767b14 | 131 |
| expr_263 | ExprNode | (unique, 0x10000219, 8) (register, 0x40c0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x767b14 | 132 |
| expr_265 | ExprNode | (unique, 0x10000221, 8) (register, 0x40c0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x767b14 | 133 |
| expr_267 | ExprNode | (unique, 0x10000229, 8) (register, 0x40c0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x767b18 | 134 |
| expr_269 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x767b1c | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | store | 0x767b24 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (register, 0x51e0, 4) | — | — |
| stmt_274 | StmtNode | store | 0x767b24 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x767b24 | 138 |
| expr_277 | ExprNode | (ram, 0xd9f618, 4) (unique, 0x1000024d, 4), (const, 0x136, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x767b24 | 139 |
| expr_279 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (const, 0x138, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x767b24 | 140 |
| expr_281 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (const, 0x136, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x767b24 | 141 |
| expr_283 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (const, 0x138, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x767b24 | 142 |
| expr_285 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (const, 0x136, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x767b24 | 143 |
| expr_287 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (const, 0x138, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x767b24 | 144 |
| expr_289 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (const, 0x136, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x767b24 | 145 |
| expr_291 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (const, 0x138, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x767b24 | 146 |
| expr_293 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0xd9f618, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x767b24 | 147 |
| expr_295 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xd9f618, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x767b24 | 148 |
| expr_297 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000039, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x767b24 | 149 |
| expr_299 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000049, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x767b24 | 150 |
| expr_301 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000f1, 8), (unique, 0x10000219, 8), (const,... | — | — |
| stmt_302 | StmtNode | assignment | 0x767b24 | 151 |
| expr_303 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000109, 8), (unique, 0x10000221, 8), (co... | — | — |
| stmt_304 | StmtNode | assignment | 0x767b24 | 152 |
| expr_305 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x767b24 | 153 |
| expr_307 | ExprNode | (unique, 0x100001e9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x767b24 | 154 |
| expr_309 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000189, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x767b24 | 155 |
| expr_311 | ExprNode | (unique, 0x10000211, 8) (unique, 0x100001e9, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x767b24 | 156 |
| expr_313 | ExprNode | (unique, 0x1000024d, 4) (unique, 0x22f00, 4) | — | — |
| stmt_314 | StmtNode | store | 0x767b28 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x767b28 | 158 |
| expr_317 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (const, 0x13a, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x767b28 | 159 |
| expr_319 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (const, 0x13a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x767b28 | 160 |
| expr_321 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (const, 0x13a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x767b28 | 161 |
| expr_323 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (const, 0x13a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x767b28 | 162 |
| expr_325 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xd9f618, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x767b28 | 163 |
| expr_327 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000059, 8), (const, 0x4, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x767b28 | 164 |
| expr_329 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000121, 8), (unique, 0x10000229, 8), (co... | — | — |
| stmt_330 | StmtNode | assignment | 0x767b28 | 165 |
| expr_331 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x767b28 | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a1, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | load | 0x767b2c | 167 |
| expr_335 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000e1, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x767b2c | 168 |
| expr_337 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x767b2c | 169 |
| expr_339 | ExprNode | (unique, 0x10000245, 4) (unique, 0x22f00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x767b30 | 170 |
| expr_341 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x767b30 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x767b30 | 172 |
| expr_345 | ExprNode | (register, 0x40c0, 4) (unique, 0x10000241, 4), (unique, 0x10000245, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x767b30 | 173 |
| expr_347 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x767b30 | 174 |
| expr_349 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x767b30 | 175 |
| expr_351 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x767b30 | 176 |
| expr_353 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x767b38 | 177 |
| expr_355 | ExprNode | (unique, 0x2400, 1) (unique, 0x22f00, 4), (register, 0x4040, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x767b38 | 178 |
| expr_357 | ExprNode | None (ram, 0x767ab0, 1), (unique, 0x2400, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x767b3c | 179 |
| expr_359 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x767b3c | 180 |
| expr_361 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x767b3c | 181 |
| expr_363 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x767b3c | 182 |
| expr_365 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8) | — | — |
| stmt_366 | StmtNode | return | 0x767b60 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x767b60 | 184 |
| expr_369 | ExprNode | (ram, 0xd9f618, 4) (ram, 0xd9f618, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x767b60 | 185 |
| expr_371 | ExprNode | (ram, 0xd9f73c, 8) (ram, 0xd9f73c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x767b60 | 186 |
| expr_373 | ExprNode | (ram, 0xd9f744, 8) (ram, 0xd9f744, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x767b60 | 187 |
| expr_375 | ExprNode | (ram, 0xd9f74c, 8) (ram, 0xd9f74c, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x767b60 | 188 |
| expr_377 | ExprNode | (ram, 0xd9f618, 4) (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | return | 0x767b60 | 189 |
| expr_379 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x767b60 | 190 |
| expr_381 | ExprNode | (ram, 0xd9f73c, 1) (const, 0x0, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x767b60 | 191 |
| expr_383 | ExprNode | (ram, 0xd9f73d, 1) (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x767b60 | 192 |
| expr_385 | ExprNode | (ram, 0xd9f73e, 1) (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x767b60 | 193 |
| expr_387 | ExprNode | (ram, 0xd9f73f, 1) (const, 0x0, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x767b60 | 194 |
| expr_389 | ExprNode | (ram, 0xd9f740, 1) (const, 0x0, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x767b60 | 195 |
| expr_391 | ExprNode | (ram, 0xd9f741, 1) (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x767b60 | 196 |
| expr_393 | ExprNode | (ram, 0xd9f742, 1) (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x767b60 | 197 |
| expr_395 | ExprNode | (ram, 0xd9f743, 1) (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x767b60 | 198 |
| expr_397 | ExprNode | (ram, 0xd9f744, 1) (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x767b60 | 199 |
| expr_399 | ExprNode | (ram, 0xd9f745, 1) (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x767b60 | 200 |
| expr_401 | ExprNode | (ram, 0xd9f746, 1) (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x767b60 | 201 |
| expr_403 | ExprNode | (ram, 0xd9f747, 1) (const, 0x0, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x767b60 | 202 |
| expr_405 | ExprNode | (ram, 0xd9f748, 1) (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x767b60 | 203 |
| expr_407 | ExprNode | (ram, 0xd9f749, 1) (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x767b60 | 204 |
| expr_409 | ExprNode | (ram, 0xd9f74a, 1) (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x767b60 | 205 |
| expr_411 | ExprNode | (ram, 0xd9f74b, 1) (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x767b60 | 206 |
| expr_413 | ExprNode | (ram, 0xd9f74c, 1) (const, 0x0, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x767b60 | 207 |
| expr_415 | ExprNode | (ram, 0xd9f74d, 1) (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x767b60 | 208 |
| expr_417 | ExprNode | (ram, 0xd9f74e, 1) (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x767b60 | 209 |
| expr_419 | ExprNode | (ram, 0xd9f74f, 1) (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x767b60 | 210 |
| expr_421 | ExprNode | (ram, 0xd9f750, 1) (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x767b60 | 211 |
| expr_423 | ExprNode | (ram, 0xd9f751, 1) (const, 0x0, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x767b60 | 212 |
| expr_425 | ExprNode | (ram, 0xd9f752, 1) (const, 0x0, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x767b60 | 213 |
| expr_427 | ExprNode | (ram, 0xd9f753, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x767a44 | (ram, 0xd9f618, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f618, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x767a48 | (ram, 0xd9f752, 2) = piece((ram, 0xd9f753, 1), (ram, 0xd9f752, 1)) | (ram, 0xd9f752, 2) | (ram, 0xd9f753, 1), (ram, 0xd9f752, 1) | inferred |
| 2 | 0x767a48 | (ram, 0xd9f751, 3) = piece((ram, 0xd9f752, 2), (ram, 0xd9f751, 1)) | (ram, 0xd9f751, 3) | (ram, 0xd9f752, 2), (ram, 0xd9f751, 1) | inferred |
| 3 | 0x767a48 | (ram, 0xd9f750, 4) = piece((ram, 0xd9f751, 3), (ram, 0xd9f750, 1)) | (ram, 0xd9f750, 4) | (ram, 0xd9f751, 3), (ram, 0xd9f750, 1) | inferred |
| 4 | 0x767a48 | (ram, 0xd9f74f, 5) = piece((ram, 0xd9f750, 4), (ram, 0xd9f74f, 1)) | (ram, 0xd9f74f, 5) | (ram, 0xd9f750, 4), (ram, 0xd9f74f, 1) | inferred |
| 5 | 0x767a48 | (ram, 0xd9f74e, 6) = piece((ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1)) | (ram, 0xd9f74e, 6) | (ram, 0xd9f74f, 5), (ram, 0xd9f74e, 1) | inferred |
| 6 | 0x767a48 | (ram, 0xd9f74d, 7) = piece((ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1)) | (ram, 0xd9f74d, 7) | (ram, 0xd9f74e, 6), (ram, 0xd9f74d, 1) | inferred |
| 7 | 0x767a48 | (ram, 0xd9f74c, 8) = piece((ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74d, 7), (ram, 0xd9f74c, 1) | inferred |
| 8 | 0x767a48 | (ram, 0xd9f74c, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74c, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x767a48 | (ram, 0xd9f74d, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74d, 1) | (const, 0x0, 1) | inferred |
| 10 | 0x767a48 | (ram, 0xd9f74e, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74e, 1) | (const, 0x0, 1) | inferred |
| 11 | 0x767a48 | (ram, 0xd9f74f, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74f, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x767a48 | (ram, 0xd9f750, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f750, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x767a48 | (ram, 0xd9f751, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f751, 1) | (const, 0x0, 1) | inferred |
| 14 | 0x767a48 | (ram, 0xd9f752, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f752, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x767a48 | (ram, 0xd9f753, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f753, 1) | (const, 0x0, 1) | inferred |
| 16 | 0x767a4c | (ram, 0xd9f74a, 2) = piece((ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1)) | (ram, 0xd9f74a, 2) | (ram, 0xd9f74b, 1), (ram, 0xd9f74a, 1) | inferred |
| 17 | 0x767a4c | (ram, 0xd9f749, 3) = piece((ram, 0xd9f74a, 2), (ram, 0xd9f749, 1)) | (ram, 0xd9f749, 3) | (ram, 0xd9f74a, 2), (ram, 0xd9f749, 1) | inferred |
| 18 | 0x767a4c | (ram, 0xd9f748, 4) = piece((ram, 0xd9f749, 3), (ram, 0xd9f748, 1)) | (ram, 0xd9f748, 4) | (ram, 0xd9f749, 3), (ram, 0xd9f748, 1) | inferred |
| 19 | 0x767a4c | (ram, 0xd9f747, 5) = piece((ram, 0xd9f748, 4), (ram, 0xd9f747, 1)) | (ram, 0xd9f747, 5) | (ram, 0xd9f748, 4), (ram, 0xd9f747, 1) | inferred |
| 20 | 0x767a4c | (ram, 0xd9f746, 6) = piece((ram, 0xd9f747, 5), (ram, 0xd9f746, 1)) | (ram, 0xd9f746, 6) | (ram, 0xd9f747, 5), (ram, 0xd9f746, 1) | inferred |
| 21 | 0x767a4c | (ram, 0xd9f745, 7) = piece((ram, 0xd9f746, 6), (ram, 0xd9f745, 1)) | (ram, 0xd9f745, 7) | (ram, 0xd9f746, 6), (ram, 0xd9f745, 1) | inferred |
| 22 | 0x767a4c | (ram, 0xd9f744, 8) = piece((ram, 0xd9f745, 7), (ram, 0xd9f744, 1)) | (ram, 0xd9f744, 8) | (ram, 0xd9f745, 7), (ram, 0xd9f744, 1) | inferred |
| 23 | 0x767a4c | (ram, 0xd9f744, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f744, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x767a4c | (ram, 0xd9f745, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f745, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x767a4c | (ram, 0xd9f746, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f746, 1) | (const, 0x0, 1) | inferred |
| 26 | 0x767a4c | (ram, 0xd9f747, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f747, 1) | (const, 0x0, 1) | inferred |
| 27 | 0x767a4c | (ram, 0xd9f748, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f748, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x767a4c | (ram, 0xd9f749, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f749, 1) | (const, 0x0, 1) | inferred |
| 29 | 0x767a4c | (ram, 0xd9f74a, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74a, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x767a4c | (ram, 0xd9f74b, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74b, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x767a50 | (ram, 0xd9f742, 2) = piece((ram, 0xd9f743, 1), (ram, 0xd9f742, 1)) | (ram, 0xd9f742, 2) | (ram, 0xd9f743, 1), (ram, 0xd9f742, 1) | inferred |
| 32 | 0x767a50 | (ram, 0xd9f741, 3) = piece((ram, 0xd9f742, 2), (ram, 0xd9f741, 1)) | (ram, 0xd9f741, 3) | (ram, 0xd9f742, 2), (ram, 0xd9f741, 1) | inferred |
| 33 | 0x767a50 | (ram, 0xd9f740, 4) = piece((ram, 0xd9f741, 3), (ram, 0xd9f740, 1)) | (ram, 0xd9f740, 4) | (ram, 0xd9f741, 3), (ram, 0xd9f740, 1) | inferred |
| 34 | 0x767a50 | (ram, 0xd9f73f, 5) = piece((ram, 0xd9f740, 4), (ram, 0xd9f73f, 1)) | (ram, 0xd9f73f, 5) | (ram, 0xd9f740, 4), (ram, 0xd9f73f, 1) | inferred |
| 35 | 0x767a50 | (ram, 0xd9f73e, 6) = piece((ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1)) | (ram, 0xd9f73e, 6) | (ram, 0xd9f73f, 5), (ram, 0xd9f73e, 1) | inferred |
| 36 | 0x767a50 | (ram, 0xd9f73d, 7) = piece((ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1)) | (ram, 0xd9f73d, 7) | (ram, 0xd9f73e, 6), (ram, 0xd9f73d, 1) | inferred |
| 37 | 0x767a50 | (ram, 0xd9f73c, 8) = piece((ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73d, 7), (ram, 0xd9f73c, 1) | inferred |
| 38 | 0x767a50 | (ram, 0xd9f73c, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73c, 1) | (const, 0x0, 1) | inferred |
| 39 | 0x767a50 | (ram, 0xd9f73d, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73d, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x767a50 | (ram, 0xd9f73e, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73e, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x767a50 | (ram, 0xd9f73f, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73f, 1) | (const, 0x0, 1) | inferred |
| 42 | 0x767a50 | (ram, 0xd9f740, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f740, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x767a50 | (ram, 0xd9f741, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f741, 1) | (const, 0x0, 1) | inferred |
| 44 | 0x767a50 | (ram, 0xd9f742, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f742, 1) | (const, 0x0, 1) | inferred |
| 45 | 0x767a50 | (ram, 0xd9f743, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f743, 1) | (const, 0x0, 1) | inferred |
| 46 | 0x767a54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 47 | 0x767a54 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x767a58 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x767a58 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 50 | 0x767a5c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 51 | 0x767a60 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x4, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x4, 4) | inferred |
| 52 | 0x767a64 | if ((register, 0x105, 1)) goto (ram, 0x767a78, 1) |  | (ram, 0x767a78, 1), (register, 0x105, 1) | inferred |
| 53 | 0x767a70 | (unique, 0x1a3900, 8) = int_sext((unique, 0x10000251, 4)) | (unique, 0x1a3900, 8) | (unique, 0x10000251, 4) | inferred |
| 54 | 0x767a70 | (unique, 0x1a5400, 8) = int_mult((unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 55 | 0x767a70 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000031, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000031, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 56 | 0x767a70 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000255, 8) | exact |
| 57 | 0x767a70 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0x860fe8, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0x860fe8, 8) | inferred |
| 58 | 0x767a70 | (unique, 0x10000251, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000251, 4) | (unique, 0x78c00, 4) | inferred |
| 59 | 0x767a70 | (unique, 0x10000255, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x10000255, 8) | (unique, 0x1a5600, 8) | inferred |
| 60 | 0x767a74 | branch((ram, 0x767a84, 1)) |  | (ram, 0x767a84, 1) | inferred |
| 61 | 0x767a7c | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 62 | 0x767a7c | if ((unique, 0x2b00, 1)) goto (ram, 0x767b3c, 1) |  | (ram, 0x767b3c, 1), (unique, 0x2b00, 1) | inferred |
| 63 | 0x767a80 | (register, 0x5140, 4) = copy((const, 0x40200000, 4)) | (register, 0x5140, 4) | (const, 0x40200000, 4) | inferred |
| 64 | 0x767a84 | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 65 | 0x767a9c | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 66 | 0x767aa0 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x767aa4 | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 68 | 0x767aa4 | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 69 | 0x767aa4 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x10000131, 8), (const, 0x0, 8) | inferred |
| 70 | 0x767aa4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b1, 8), (const, 0x8, 8) | inferred |
| 71 | 0x767aa8 | (register, 0x51c0, 4) = float_add((register, 0x5120, 4), (const, 0x3fc90fdb, 4)) | (register, 0x51c0, 4) | (register, 0x5120, 4), (const, 0x3fc90fdb, 4) | inferred |
| 72 | 0x767ab0 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 73 | 0x767ab0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 74 | 0x767ab0 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 75 | 0x767ab0 | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 76 | 0x767ab0 | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | inferred |
| 77 | 0x767ab0 | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | inferred |
| 78 | 0x767ab0 | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | inferred |
| 79 | 0x767ab8 | (unique, 0x2400, 1) = int_sless((const, 0x1, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x1, 4), (register, 0x4040, 4) | inferred |
| 80 | 0x767ab8 | if ((unique, 0x2400, 1)) goto (ram, 0x767ad4, 1) |  | (ram, 0x767ad4, 1), (unique, 0x2400, 1) | inferred |
| 81 | 0x767ab8 | (unique, 0x10000249, 4) = copy((register, 0x51c0, 4)) | (unique, 0x10000249, 4) | (register, 0x51c0, 4) | inferred |
| 82 | 0x767abc | (register, 0x5000, 4) = int2float((register, 0x40b0, 4)) | (register, 0x5000, 4) | (register, 0x40b0, 4) | inferred |
| 83 | 0x767ac0 | (register, 0x5020, 4) = int2float((register, 0x4040, 4)) | (register, 0x5020, 4) | (register, 0x4040, 4) | inferred |
| 84 | 0x767ac4 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x767ac8 | (unique, 0x199c00, 4) = float_mult((register, 0x5000, 4), (const, 0x40c90fdb, 4)) | (unique, 0x199c00, 4) | (register, 0x5000, 4), (const, 0x40c90fdb, 4) | inferred |
| 86 | 0x767ac8 | (register, 0x5000, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (unique, 0x199c00, 4), (register, 0x5120, 4) | inferred |
| 87 | 0x767acc | (register, 0x5020, 4) = float_div((const, 0x40490fdb, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x40490fdb, 4), (register, 0x5020, 4) | inferred |
| 88 | 0x767ad0 | (register, 0x5100, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x767ad4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x767ad4 | (register, 0x5100, 4) = phi((unique, 0x10000249, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (unique, 0x10000249, 4), (register, 0x5100, 4) | inferred |
| 91 | 0x767ad4 | (unique, 0x10000089, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 92 | 0x767ad4 | (unique, 0x10000141, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 93 | 0x767ad4 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 94 | 0x767ad4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c1, 8), (const, 0x18, 8) | inferred |
| 95 | 0x767ad8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 96 | 0x767adc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 97 | 0x767ae0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 98 | 0x767ae0 | (unique, 0x3b500, 8) = phi((unique, 0x10000231, 8), (unique, 0x10000239, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000231, 8), (unique, 0x10000239, 8) | inferred |
| 99 | 0x767ae0 | (unique, 0x10000231, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000231, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x767ae0 | (unique, 0x10000239, 8) = copy((unique, 0x1000025d, 8)) | (unique, 0x10000239, 8) | (unique, 0x1000025d, 8) | inferred |
| 101 | 0x767ae0 | (unique, 0x1000025d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000025d, 8) | (unique, 0x23700, 8) | inferred |
| 102 | 0x767ae8 | (unique, 0x2800, 1) = int_sless((register, 0x40c0, 4), (const, 0x18, 4)) | (unique, 0x2800, 1) | (register, 0x40c0, 4), (const, 0x18, 4) | inferred |
| 103 | 0x767ae8 | if ((unique, 0x2800, 1)) goto (ram, 0x767b30, 1) |  | (ram, 0x767b30, 1), (unique, 0x2800, 1) | inferred |
| 104 | 0x767ae8 | (unique, 0x10000241, 4) = copy((register, 0x40c0, 4)) | (unique, 0x10000241, 4) | (register, 0x40c0, 4) | inferred |
| 105 | 0x767aec | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x100001d1, 8) | exact |
| 106 | 0x767aec | (unique, 0x100000a1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 107 | 0x767aec | (unique, 0x10000151, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 108 | 0x767aec | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 109 | 0x767af4 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 110 | 0x767af4 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x107, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x107, 4) | inferred |
| 111 | 0x767af4 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x107, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x107, 4) | inferred |
| 112 | 0x767af4 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x107, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x107, 4) | inferred |
| 113 | 0x767af4 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x107, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x107, 4) | inferred |
| 114 | 0x767af8 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x767af8 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 116 | 0x767af8 | (unique, 0x10000159, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 117 | 0x767af8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000159, 8), (const, 0x4, 8) | inferred |
| 118 | 0x767afc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 119 | 0x767afc | (register, 0x51e0, 4) = float_add((register, 0x51e0, 4), (unique, 0x176400, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (unique, 0x176400, 4) | inferred |
| 120 | 0x767b04 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 121 | 0x767b04 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x114, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x114, 4) | inferred |
| 122 | 0x767b04 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x114, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x114, 4) | inferred |
| 123 | 0x767b04 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x114, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x114, 4) | inferred |
| 124 | 0x767b04 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x114, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x114, 4) | inferred |
| 125 | 0x767b08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x767b08 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 127 | 0x767b08 | (unique, 0x10000169, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 128 | 0x767b08 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000169, 8), (const, 0x8, 8) | inferred |
| 129 | 0x767b10 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5140, 4) | inferred |
| 130 | 0x767b10 | (register, 0x5000, 4) = float_add((register, 0x51a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x51a0, 4), (unique, 0x176400, 4) | inferred |
| 131 | 0x767b14 | (unique, 0x10000219, 8) = int_sext((register, 0x40c0, 4)) | (unique, 0x10000219, 8) | (register, 0x40c0, 4) | inferred |
| 132 | 0x767b14 | (unique, 0x10000221, 8) = int_sext((register, 0x40c0, 4)) | (unique, 0x10000221, 8) | (register, 0x40c0, 4) | inferred |
| 133 | 0x767b14 | (unique, 0x10000229, 8) = int_sext((register, 0x40c0, 4)) | (unique, 0x10000229, 8) | (register, 0x40c0, 4) | inferred |
| 134 | 0x767b18 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 135 | 0x767b1c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 136 | 0x767b24 | *((unique, 0x10000211, 8)) = (register, 0x51e0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (register, 0x51e0, 4) | exact |
| 137 | 0x767b24 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 138 | 0x767b24 | (ram, 0xd9f618, 4) = indirect((unique, 0x1000024d, 4), (const, 0x136, 4)) | (ram, 0xd9f618, 4) | (unique, 0x1000024d, 4), (const, 0x136, 4) | inferred |
| 139 | 0x767b24 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x138, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x138, 4) | inferred |
| 140 | 0x767b24 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x136, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x136, 4) | inferred |
| 141 | 0x767b24 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x138, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x138, 4) | inferred |
| 142 | 0x767b24 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x136, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x136, 4) | inferred |
| 143 | 0x767b24 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x138, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x138, 4) | inferred |
| 144 | 0x767b24 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x136, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x136, 4) | inferred |
| 145 | 0x767b24 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x138, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x138, 4) | inferred |
| 146 | 0x767b24 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 147 | 0x767b24 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 148 | 0x767b24 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x4, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000039, 8), (const, 0x4, 8) | inferred |
| 149 | 0x767b24 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x4, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000049, 8), (const, 0x4, 8) | inferred |
| 150 | 0x767b24 | (unique, 0xef00, 8) = ptradd((unique, 0x100000f1, 8), (unique, 0x10000219, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100000f1, 8), (unique, 0x10000219, 8), (const, 0xc, 8) | inferred |
| 151 | 0x767b24 | (unique, 0x10000181, 8) = ptradd((unique, 0x10000109, 8), (unique, 0x10000221, 8), (const, 0xc, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000109, 8), (unique, 0x10000221, 8), (const, 0xc, 8) | inferred |
| 152 | 0x767b24 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 153 | 0x767b24 | (unique, 0x100001e9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 154 | 0x767b24 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000189, 8), (const, 0x4, 8) | inferred |
| 155 | 0x767b24 | (unique, 0x10000211, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x100001e9, 8), (const, 0x0, 8) | inferred |
| 156 | 0x767b24 | (unique, 0x1000024d, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000024d, 4) | (unique, 0x22f00, 4) | inferred |
| 157 | 0x767b28 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 158 | 0x767b28 | (ram, 0xd9f618, 4) = indirect((ram, 0xd9f618, 4), (const, 0x13a, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (const, 0x13a, 4) | inferred |
| 159 | 0x767b28 | (ram, 0xd9f73c, 8) = indirect((ram, 0xd9f73c, 8), (const, 0x13a, 4)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (const, 0x13a, 4) | inferred |
| 160 | 0x767b28 | (ram, 0xd9f744, 8) = indirect((ram, 0xd9f744, 8), (const, 0x13a, 4)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (const, 0x13a, 4) | inferred |
| 161 | 0x767b28 | (ram, 0xd9f74c, 8) = indirect((ram, 0xd9f74c, 8), (const, 0x13a, 4)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (const, 0x13a, 4) | inferred |
| 162 | 0x767b28 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xd9f618, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xd9f618, 8) | inferred |
| 163 | 0x767b28 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x4, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000059, 8), (const, 0x4, 8) | inferred |
| 164 | 0x767b28 | (unique, 0x10000199, 8) = ptradd((unique, 0x10000121, 8), (unique, 0x10000229, 8), (const, 0xc, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000121, 8), (unique, 0x10000229, 8), (const, 0xc, 8) | inferred |
| 165 | 0x767b28 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 166 | 0x767b28 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a1, 8), (const, 0x8, 8) | inferred |
| 167 | 0x767b2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000e1, 8) | exact |
| 168 | 0x767b2c | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x767b2c | (unique, 0x10000245, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000245, 4) | (unique, 0x22f00, 4) | inferred |
| 170 | 0x767b30 | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 171 | 0x767b30 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 172 | 0x767b30 | (register, 0x40c0, 4) = phi((unique, 0x10000241, 4), (unique, 0x10000245, 4)) | (register, 0x40c0, 4) | (unique, 0x10000241, 4), (unique, 0x10000245, 4) | inferred |
| 173 | 0x767b30 | (ram, 0xd9f618, 4) = phi((ram, 0xd9f618, 4), (ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4), (ram, 0xd9f618, 4) | inferred |
| 174 | 0x767b30 | (ram, 0xd9f73c, 8) = phi((ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8), (ram, 0xd9f73c, 8) | inferred |
| 175 | 0x767b30 | (ram, 0xd9f744, 8) = phi((ram, 0xd9f744, 8), (ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8), (ram, 0xd9f744, 8) | inferred |
| 176 | 0x767b30 | (ram, 0xd9f74c, 8) = phi((ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8), (ram, 0xd9f74c, 8) | inferred |
| 177 | 0x767b38 | (unique, 0x2400, 1) = int_sless((unique, 0x22f00, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 178 | 0x767b38 | if ((unique, 0x2400, 1)) goto (ram, 0x767ab0, 1) |  | (ram, 0x767ab0, 1), (unique, 0x2400, 1) | inferred |
| 179 | 0x767b3c | (ram, 0xd9f618, 4) = copy((ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4) | inferred |
| 180 | 0x767b3c | (ram, 0xd9f73c, 8) = copy((ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8) | inferred |
| 181 | 0x767b3c | (ram, 0xd9f744, 8) = copy((ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8) | inferred |
| 182 | 0x767b3c | (ram, 0xd9f74c, 8) = copy((ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8) | inferred |
| 183 | 0x767b60 | return  |  | (const, 0x0, 8) | inferred |
| 184 | 0x767b60 | (ram, 0xd9f618, 4) = copy((ram, 0xd9f618, 4)) | (ram, 0xd9f618, 4) | (ram, 0xd9f618, 4) | inferred |
| 185 | 0x767b60 | (ram, 0xd9f73c, 8) = copy((ram, 0xd9f73c, 8)) | (ram, 0xd9f73c, 8) | (ram, 0xd9f73c, 8) | inferred |
| 186 | 0x767b60 | (ram, 0xd9f744, 8) = copy((ram, 0xd9f744, 8)) | (ram, 0xd9f744, 8) | (ram, 0xd9f744, 8) | inferred |
| 187 | 0x767b60 | (ram, 0xd9f74c, 8) = copy((ram, 0xd9f74c, 8)) | (ram, 0xd9f74c, 8) | (ram, 0xd9f74c, 8) | inferred |
| 188 | 0x767b60 | (ram, 0xd9f618, 4) = copy((const, 0x0, 4)) | (ram, 0xd9f618, 4) | (const, 0x0, 4) | inferred |
| 189 | 0x767b60 | return  |  | (const, 0x0, 8) | inferred |
| 190 | 0x767b60 | (ram, 0xd9f73c, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73c, 1) | (const, 0x0, 1) | inferred |
| 191 | 0x767b60 | (ram, 0xd9f73d, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73d, 1) | (const, 0x0, 1) | inferred |
| 192 | 0x767b60 | (ram, 0xd9f73e, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73e, 1) | (const, 0x0, 1) | inferred |
| 193 | 0x767b60 | (ram, 0xd9f73f, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f73f, 1) | (const, 0x0, 1) | inferred |
| 194 | 0x767b60 | (ram, 0xd9f740, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f740, 1) | (const, 0x0, 1) | inferred |
| 195 | 0x767b60 | (ram, 0xd9f741, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f741, 1) | (const, 0x0, 1) | inferred |
| 196 | 0x767b60 | (ram, 0xd9f742, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f742, 1) | (const, 0x0, 1) | inferred |
| 197 | 0x767b60 | (ram, 0xd9f743, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f743, 1) | (const, 0x0, 1) | inferred |
| 198 | 0x767b60 | (ram, 0xd9f744, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f744, 1) | (const, 0x0, 1) | inferred |
| 199 | 0x767b60 | (ram, 0xd9f745, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f745, 1) | (const, 0x0, 1) | inferred |
| 200 | 0x767b60 | (ram, 0xd9f746, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f746, 1) | (const, 0x0, 1) | inferred |
| 201 | 0x767b60 | (ram, 0xd9f747, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f747, 1) | (const, 0x0, 1) | inferred |
| 202 | 0x767b60 | (ram, 0xd9f748, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f748, 1) | (const, 0x0, 1) | inferred |
| 203 | 0x767b60 | (ram, 0xd9f749, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f749, 1) | (const, 0x0, 1) | inferred |
| 204 | 0x767b60 | (ram, 0xd9f74a, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74a, 1) | (const, 0x0, 1) | inferred |
| 205 | 0x767b60 | (ram, 0xd9f74b, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74b, 1) | (const, 0x0, 1) | inferred |
| 206 | 0x767b60 | (ram, 0xd9f74c, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74c, 1) | (const, 0x0, 1) | inferred |
| 207 | 0x767b60 | (ram, 0xd9f74d, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74d, 1) | (const, 0x0, 1) | inferred |
| 208 | 0x767b60 | (ram, 0xd9f74e, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74e, 1) | (const, 0x0, 1) | inferred |
| 209 | 0x767b60 | (ram, 0xd9f74f, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f74f, 1) | (const, 0x0, 1) | inferred |
| 210 | 0x767b60 | (ram, 0xd9f750, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f750, 1) | (const, 0x0, 1) | inferred |
| 211 | 0x767b60 | (ram, 0xd9f751, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f751, 1) | (const, 0x0, 1) | inferred |
| 212 | 0x767b60 | (ram, 0xd9f752, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f752, 1) | (const, 0x0, 1) | inferred |
| 213 | 0x767b60 | (ram, 0xd9f753, 1) = copy((const, 0x0, 1)) | (ram, 0xd9f753, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x767a00\n0x767a64"]
    BB1["Block 1\n0x767a78\n0x767a7c"]
    BB2["Block 2\n0x767b3c\n0x767b60"]
    BB3["Block 3\n0x767a80\n0x767a80"]
    BB4["Block 4\n0x767a68\n0x767a74"]
    BB5["Block 5\n0x767a84\n0x767aac"]
    BB6["Block 6\n0x767ab0\n0x767ab8"]
    BB7["Block 7\n0x767abc\n0x767ad0"]
    BB8["Block 8\n0x767ad4\n0x767ae0"]
    BB9["Block 9\n0x767ae0\n0x767ae0"]
    BB10["Block 10\n0x767ae0\n0x767ae8"]
    BB11["Block 11\n0x767aec\n0x767b2c"]
    BB12["Block 12\n0x767b30\n0x767b38"]
    BB13["Block 13\n0x767b3c\n0x767b60"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB13
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x767a00 | 0x767a64 | 0 | 2 |
| 1 | 0x767a78 | 0x767a7c | 1 | 2 |
| 2 | 0x767b3c | 0x767b60 | 1 | 0 |
| 3 | 0x767a80 | 0x767a80 | 1 | 1 |
| 4 | 0x767a68 | 0x767a74 | 1 | 1 |
| 5 | 0x767a84 | 0x767aac | 2 | 1 |
| 6 | 0x767ab0 | 0x767ab8 | 2 | 2 |
| 7 | 0x767abc | 0x767ad0 | 1 | 1 |
| 8 | 0x767ad4 | 0x767ae0 | 2 | 2 |
| 9 | 0x767ae0 | 0x767ae0 | 1 | 1 |
| 10 | 0x767ae0 | 0x767ae8 | 2 | 2 |
| 11 | 0x767aec | 0x767b2c | 1 | 1 |
| 12 | 0x767b30 | 0x767b38 | 2 | 2 |
| 13 | 0x767b3c | 0x767b60 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x767a00\n0x767a67"]
    BB1["Block 1\n0x767a68\n0x767a77"]
    BB2["Block 2\n0x767a78\n0x767a7f"]
    BB3["Block 3\n0x767a80\n0x767a83"]
    BB4["Block 4\n0x767a84\n0x767aaf"]
    BB5["Block 5\n0x767ab0\n0x767abb"]
    BB6["Block 6\n0x767abc\n0x767ad3"]
    BB7["Block 7\n0x767ad4\n0x767aeb"]
    BB8["Block 8\n0x767aec\n0x767b2f"]
    BB9["Block 9\n0x767b30\n0x767b3b"]
    BB10["Block 10\n0x767b3c\n0x767b63"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x767a00 | 0x767a67 | 26 |
| 1 | 0x767a68 | 0x767a77 | 4 |
| 2 | 0x767a78 | 0x767a7f | 2 |
| 3 | 0x767a80 | 0x767a83 | 1 |
| 4 | 0x767a84 | 0x767aaf | 11 |
| 5 | 0x767ab0 | 0x767abb | 3 |
| 6 | 0x767abc | 0x767ad3 | 6 |
| 7 | 0x767ad4 | 0x767aeb | 6 |
| 8 | 0x767aec | 0x767b2f | 17 |
| 9 | 0x767b30 | 0x767b3b | 3 |
| 10 | 0x767b3c | 0x767b63 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 6 | 7 |
| 6 | 8 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPedList | CPedList * |
| parameter | pLeader | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| global_write | addr: (unique, 0x10000211, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GenerateGatherDestinations["GenerateGatherDestinations"]
    GenerateGatherDestinations_caller["GenerateGatherDestinations"]
    GenerateGatherDestinations_caller --> GenerateGatherDestinations
    sinf_callee["sinf"]
    GenerateGatherDestinations -->|"call"| sinf_callee
    cosf_callee["cosf"]
    GenerateGatherDestinations -->|"call"| cosf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateGatherDestinations` | `CFormation` | `0x327950` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x767af4` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x767b04` | No | Yes | cosf |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944d58` | — | — | DATA | No | Yes |
| `0x32795c` | CFormation::GenerateGatherDestinations | CFormation | COMPUTED_CALL | Yes | Yes |
| `0x884510` | — | — | INDIRECTION | No | Yes |
| `0x901718` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CFormation::GenerateGatherDestinations | CFormation | WRITE | Yes | Yes |

## Class Context: `CFormation`

```mermaid
classDiagram
    class CFormation {
        undefined ?
        ReturnDestinationForPed()
        FindCoverPoints()
        GenerateGatherDestinations_AroundCar()
        FindCoverPointsBehindBox()
        DistributeDestinations()
    }
    note "No inheritance relations found"
```

