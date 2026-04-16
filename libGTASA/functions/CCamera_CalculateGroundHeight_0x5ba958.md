# Function: `CalculateGroundHeight`

> **Qualified Name:** `CCamera::CalculateGroundHeight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ba958` |
| **Signature** | `float CalculateGroundHeight(CCamera * this, uint32 nBoundBoxPos)` |
| **Return Type** | `float` |
| **Namespace** | `CCamera` |
| **Class** | `CCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x5ba958` .. `0x5bab77` |

## Function Metadata

**Comment:**

Camera.cpp:11854
DWARF DIE: 96358f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float CalculateGroundHeight(CCamera * this, uint32 nBoundBoxPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ba958
 * Qualified namespace: CCamera
 * Class / struct (namespace): CCamera
 * Signature: float CalculateGroundHeight(CCamera * this, uint32 nBoundBoxPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * TYPE: CEntity * | CEntity
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: CCamera * | CCamera
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:11854
   DWARF DIE: 96358f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float CalculateGroundHeight(CCamera * this, uint32 nBoundBoxPos) */

float __thiscall CCamera::CalculateGroundHeight(CCamera *this,uint32 nBoundBoxPos)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  float *pfVar3;
  float *pfVar4;
  bool bVar5;
  int iVar6;
  CMatrix *pCVar7;
  CColModel *pCVar8;
  float fVar9;
  CColPoint CStack_70;
  RwV3d local_40;
  CEntity *local_28;
  
                    /* Unresolved local var: CVector camPosn@[???] */
  if (((CalculateGroundHeight(unsigned_int)::fLastPosnCalcuation & 1) == 0) &&
     (iVar6 = __cxa_guard_acquire(&CalculateGroundHeight(unsigned_int)::fLastPosnCalcuation),
     iVar6 != 0)) {
    CalculateGroundHeight::fLastPosnCalcuation.super_RwV3d.x = 0.0;
    CalculateGroundHeight::fLastPosnCalcuation.super_RwV3d.y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CalculateGroundHeight::fLastPosnCalcuation.super_RwV3d.z = 0.0;
    __cxa_guard_release(&CalculateGroundHeight(unsigned_int)::fLastPosnCalcuation);
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (this->super_CPlaceable).m_pMat;
  pCVar2 = &(this->super_CPlaceable).m_transform;
  pCVar1 = pCVar2;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
  local_40.x = (pCVar1->m_translate).super_RwV3d.x;
  local_40.y = (pCVar1->m_translate).super_RwV3d.y;
  if (ABS(CalculateGroundHeight::fLastPosnCalcuation.super_RwV3d.x - local_40.x) <= 20.0) {
    if ((ABS(CalculateGroundHeight::fLastPosnCalcuation.super_RwV3d.y - local_40.y) <= 20.0) &&
       (ABS(CalculateGroundHeight::fLastPosnCalcuation.super_RwV3d.z -
            (pCVar1->m_translate).super_RwV3d.z) <= 20.0)) goto LAB_005bab38;
  }
                    /* Begin: lexical_block_5
                       Unresolved local var: CEntity * pTestEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???] */
  local_40.z = 1000.0;
  bVar5 = CWorld::ProcessVerticalLine
                    ((CVector *)&local_40,-1000.0,&CStack_70,&local_28,true,false,false,false,true,
                     false,(CStoredCollPoly *)0x0);
  if (bVar5) {
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    CalculateGroundHeight::fGroundHeight = CStack_70.m_vecPosition.super_RwV3d.z;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (local_28->super_CPlaceable).m_pMat;
    pCVar8 = CModelInfo::ms_modelInfoPtrs[local_28->m_nModelIndex]->m_pColModel;
    pCVar1 = &(local_28->super_CPlaceable).m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    fVar9 = (pCVar1->m_translate).super_RwV3d.z;
    CalculateGroundHeight::fGroundHeightTop =
         fVar9 + (pCVar8->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.z;
    if (((pCVar8->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x -
         (pCVar8->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x <= 120.0) &&
       ((pCVar8->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y -
        (pCVar8->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y <= 120.0)) {
      CStack_70.m_vecPosition.super_RwV3d.z =
           (pCVar8->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z + fVar9;
    }
    CalculateGroundHeight::fGroundHeightBase = CStack_70.m_vecPosition.super_RwV3d.z;
    if (CStack_70.m_vecPosition.super_RwV3d.z < 0.0) {
      CalculateGroundHeight::fGroundHeightBase = 0.0;
    }
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (this->super_CPlaceable).m_pMat;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar7->tx;
  }
  CalculateGroundHeight::fLastPosnCalcuation.super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
  CalculateGroundHeight::fLastPosnCalcuation.super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
  CalculateGroundHeight::fLastPosnCalcuation.super_RwV3d.y = (pCVar2->m_translate).super_RwV3d.y;
LAB_005bab38:
  pfVar3 = &CalculateGroundHeight::fGroundHeight;
  if (nBoundBoxPos != 1) {
    pfVar3 = &CalculateGroundHeight::fGroundHeightBase;
  }
  pfVar4 = &CalculateGroundHeight::fGroundHeightTop;
  if (nBoundBoxPos != 2) {
    pfVar4 = pfVar3;
  }
  return *pfVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ba980` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000094, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1 | `0x5ba980` | **CBRANCH** | `` | `(ram, 0x5ba9b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5ba980` | **INT_AND** | `(unique, 0x10000094, 1)` | `(ram, 0xcbb948, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x5ba98c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x100000b4, 8)` | Direct function call |
| 4 | `0x5ba98c` | **INDIRECT** | `(ram, 0xcbb930, 4)` | `(ram, 0xcbb930, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5ba98c` | **INDIRECT** | `(ram, 0xcbb934, 4)` | `(ram, 0xcbb934, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5ba98c` | **INDIRECT** | `(ram, 0xcbb938, 4)` | `(ram, 0xcbb938, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5ba98c` | **INDIRECT** | `(ram, 0xcbb93c, 8)` | `(ram, 0xcbb93c, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5ba98c` | **INDIRECT** | `(ram, 0xcbb944, 4)` | `(ram, 0xcbb944, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5ba98c` | **INDIRECT** | `(ram, 0xcbb948, 1)` | `(ram, 0xcbb948, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5ba98c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5ba98c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5ba98c` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(const, 0x0, 8), (const, 0xcbb948, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5ba990` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x5ba990` | **CBRANCH** | `` | `(ram, 0x5ba9b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5ba9a4` | **PIECE** | `(ram, 0xcbb93c, 8)` | `(ram, 0xcbb940, 4), (ram, 0xcbb93c, 4)` | Concatenate two values into a larger one |
| 16 | `0x5ba9a4` | **COPY** | `(ram, 0xcbb93c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x5ba9a4` | **COPY** | `(ram, 0xcbb940, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x5ba9a8` | **COPY** | `(ram, 0xcbb944, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x5ba9ac` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 20 | `0x5ba9ac` | **INDIRECT** | `(ram, 0xcbb930, 4)` | `(ram, 0xcbb930, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5ba9ac` | **INDIRECT** | `(ram, 0xcbb934, 4)` | `(ram, 0xcbb934, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5ba9ac` | **INDIRECT** | `(ram, 0xcbb938, 4)` | `(ram, 0xcbb938, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5ba9ac` | **INDIRECT** | `(ram, 0xcbb93c, 8)` | `(ram, 0xcbb93c, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5ba9ac` | **INDIRECT** | `(ram, 0xcbb944, 4)` | `(ram, 0xcbb944, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5ba9ac` | **INDIRECT** | `(ram, 0xcbb948, 1)` | `(ram, 0xcbb948, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5ba9ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5ba9ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5ba9ac` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(const, 0x0, 8), (const, 0xcbb948, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5ba9b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x5ba9b0` | **MULTIEQUAL** | `(ram, 0xcbb930, 4)` | `(ram, 0xcbb930, 4), (ram, 0xcbb930, 4), (ram, 0xcbb930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x5ba9b0` | **MULTIEQUAL** | `(ram, 0xcbb934, 4)` | `(ram, 0xcbb934, 4), (ram, 0xcbb934, 4), (ram, 0xcbb934, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x5ba9b0` | **MULTIEQUAL** | `(ram, 0xcbb938, 4)` | `(ram, 0xcbb938, 4), (ram, 0xcbb938, 4), (ram, 0xcbb938, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5ba9b0` | **MULTIEQUAL** | `(ram, 0xcbb93c, 8)` | `(ram, 0xcbb93c, 8), (ram, 0xcbb93c, 8), (ram, 0xcbb93c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5ba9b0` | **MULTIEQUAL** | `(ram, 0xcbb944, 4)` | `(ram, 0xcbb944, 4), (ram, 0xcbb944, 4), (ram, 0xcbb944, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5ba9b0` | **MULTIEQUAL** | `(ram, 0xcbb948, 1)` | `(ram, 0xcbb948, 1), (ram, 0xcbb948, 1), (ram, 0xcbb948, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5ba9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5ba9b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5ba9b0` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5ba9b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5ba9b4` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5ba9b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5ba9b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5ba9bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x5ba9c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5ba9c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000464, 8), (unique, 0x1000046c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5ba9c0` | **COPY** | `(unique, 0x10000464, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 47 | `0x5ba9c0` | **COPY** | `(unique, 0x1000046c, 8)` | `(unique, 0x10000478, 8)` | Direct copy/assignment of a value |
| 48 | `0x5ba9c0` | **CAST** | `(unique, 0x10000478, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x5ba9c4` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5ba9c4` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100003c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5ba9c4` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5ba9c4` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5ba9c4` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5ba9c4` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003e4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5ba9c4` | **PIECE** | `(register, 0x4048, 8)` | `(register, 0x404c, 4), (register, 0x4048, 4)` | Concatenate two values into a larger one |
| 56 | `0x5ba9c4` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x100003d4, 8)` | Load value from memory address |
| 57 | `0x5ba9c4` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ec, 8)` | Load value from memory address |
| 58 | `0x5ba9d0` | **SUBPIECE** | `(ram, 0xcbb93c, 4)` | `(ram, 0xcbb93c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x5ba9d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x5ba9d8` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5ba9d8` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(unique, 0x100000f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5ba9d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5ba9dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(ram, 0xcbb93c, 4), (register, 0x4048, 4)` | Floating-point subtraction |
| 64 | `0x5ba9e0` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 65 | `0x5ba9f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point less-than-or-equal |
| 66 | `0x5ba9f0` | **CBRANCH** | `` | `(ram, 0x5baa2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5ba9fc` | **SUBPIECE** | `(ram, 0xcbb940, 4)` | `(ram, 0xcbb93c, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x5baa04` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xcbb940, 4), (register, 0x404c, 4)` | Floating-point subtraction |
| 69 | `0x5baa08` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 70 | `0x5baa10` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point less-than-or-equal |
| 71 | `0x5baa10` | **CBRANCH** | `` | `(ram, 0x5baa2c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5baa1c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0xcbb944, 4), (unique, 0x48f00, 4)` | Floating-point subtraction |
| 73 | `0x5baa20` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 74 | `0x5baa28` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x41a00000, 4)` | Floating-point less-than-or-equal |
| 75 | `0x5baa28` | **CBRANCH** | `` | `(ram, 0x5bab38, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5baa30` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| 77 | `0x5baa3c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5baa40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5baa44` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5baa64` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (unique, 0x10000480, 8), (const, 0xc47a0000, 4), ...` | Direct function call |
| 81 | `0x5baa64` | **INDIRECT** | `(ram, 0xcbb930, 4)` | `(ram, 0xcbb930, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5baa64` | **INDIRECT** | `(ram, 0xcbb934, 4)` | `(ram, 0xcbb934, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5baa64` | **INDIRECT** | `(ram, 0xcbb938, 4)` | `(ram, 0xcbb938, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5baa64` | **INDIRECT** | `(ram, 0xcbb93c, 8)` | `(ram, 0xcbb93c, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5baa64` | **INDIRECT** | `(ram, 0xcbb944, 4)` | `(ram, 0xcbb944, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5baa64` | **INDIRECT** | `(ram, 0xcbb948, 1)` | `(ram, 0xcbb948, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5baa64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5baa64` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4048, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5baa64` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5baa64` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5baa64` | **CAST** | `(unique, 0x10000480, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x5baa68` | **CBRANCH** | `` | `(ram, 0x5bab10, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5baa7c` | **COPY** | `(ram, 0xcbb930, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 94 | `0x5baa80` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 95 | `0x5baa80` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 96 | `0x5baa80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5baa88` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x5baa88` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5baa88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000124, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5baa8c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 101 | `0x5baa8c` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5baa8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ac, 8), (register, 0x4050, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x5baa90` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5baa90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000013c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5baa94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5baa98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x5baa9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x5baa9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5baaa0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5baaa0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000444, 8), (unique, 0x1000044c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x5baaa0` | **COPY** | `(unique, 0x10000444, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 112 | `0x5baaa0` | **COPY** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000488, 8)` | Direct copy/assignment of a value |
| 113 | `0x5baaa0` | **CAST** | `(unique, 0x10000488, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x5baaa4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x5baaa4` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5baaa4` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5baaa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x5baaac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x5baaac` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5baaac` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5baaac` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x1000029c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5baaac` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5baaac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000354, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5baab0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 125 | `0x5baab8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8)` | Load value from memory address |
| 126 | `0x5baab8` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5baab8` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5baab8` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x1000021c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5baab8` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5baab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5baabc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a4, 8)` | Load value from memory address |
| 132 | `0x5baabc` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5baabc` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5baabc` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(unique, 0x100002c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5baabc` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5baabc` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5baac8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 138 | `0x5baad4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x42f00000, 4)` | Floating-point less-than-or-equal |
| 139 | `0x5baad4` | **CBRANCH** | `` | `(ram, 0x5baafc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 140 | `0x5baad8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x5baad8` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5baad8` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5baad8` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x100002cc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5baad8` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5baad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000036c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5baadc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x5baadc` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5baadc` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5baadc` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5baadc` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5baadc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000037c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5baae0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 153 | `0x5baae8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (const, 0x42f00000, 4)` | Floating-point less-than-or-equal |
| 154 | `0x5baae8` | **CBRANCH** | `` | `(ram, 0x5baafc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 155 | `0x5baaf4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x5baaf4` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5baaf4` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5baaf4` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5baaf4` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x5baaf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000038c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5baaf8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 162 | `0x5baafc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x5bab00` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 164 | `0x5bab08` | **CBRANCH** | `` | `(ram, 0x5bab10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 165 | `0x5bab08` | **COPY** | `(unique, 0x10000474, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 166 | `0x5bab0c` | **COPY** | `(ram, 0xcbb934, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x5bab10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x5bab10` | **MULTIEQUAL** | `(ram, 0xcbb930, 4)` | `(ram, 0xcbb930, 4), (ram, 0xcbb930, 4), (ram, 0xcbb930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x5bab10` | **MULTIEQUAL** | `(ram, 0xcbb934, 4)` | `(ram, 0xcbb934, 4), (unique, 0x10000474, 4), (ram, 0xcbb934, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x5bab10` | **MULTIEQUAL** | `(ram, 0xcbb938, 4)` | `(ram, 0xcbb938, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5bab10` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x5bab10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5bab1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5bab20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x5bab24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 176 | `0x5bab24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000434, 8), (unique, 0x1000043c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5bab24` | **COPY** | `(unique, 0x10000434, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 178 | `0x5bab24` | **COPY** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000490, 8)` | Direct copy/assignment of a value |
| 179 | `0x5bab24` | **CAST** | `(unique, 0x10000490, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 180 | `0x5bab28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x5bab28` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5bab28` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x100001a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5bab28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000274, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5bab30` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x5bab30` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5bab30` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5bab30` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5bab30` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(unique, 0x1000040c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5bab30` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000414, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5bab30` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 191 | `0x5bab30` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000404, 8)` | Load value from memory address |
| 192 | `0x5bab30` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041c, 8)` | Load value from memory address |
| 193 | `0x5bab38` | **MULTIEQUAL** | `(ram, 0xcbb930, 4)` | `(ram, 0xcbb930, 4), (ram, 0xcbb930, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x5bab38` | **MULTIEQUAL** | `(ram, 0xcbb934, 4)` | `(ram, 0xcbb934, 4), (ram, 0xcbb934, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5bab38` | **MULTIEQUAL** | `(ram, 0xcbb938, 4)` | `(ram, 0xcbb938, 4), (ram, 0xcbb938, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5bab38` | **MULTIEQUAL** | `(ram, 0xcbb93c, 8)` | `(ram, 0xcbb93c, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5bab38` | **MULTIEQUAL** | `(ram, 0xcbb944, 4)` | `(ram, 0xcbb944, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5bab38` | **MULTIEQUAL** | `(ram, 0xcbb948, 1)` | `(ram, 0xcbb948, 1), (ram, 0xcbb948, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5bab40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xcbb934, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5bab44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xcbb930, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5bab48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 202 | `0x5bab50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xcbb938, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5bab54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x5bab54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000454, 8), (unique, 0x1000045c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x5bab54` | **COPY** | `(unique, 0x10000454, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 206 | `0x5bab54` | **COPY** | `(unique, 0x1000045c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 207 | `0x5bab58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 208 | `0x5bab5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x5bab5c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000424, 8), (unique, 0x1000042c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x5bab5c` | **COPY** | `(unique, 0x10000424, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 211 | `0x5bab5c` | **COPY** | `(unique, 0x1000042c, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 212 | `0x5bab60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 213 | `0x5bab74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 214 | `0x5bab74` | **COPY** | `(ram, 0xcbb930, 4)` | `(ram, 0xcbb930, 4)` | Direct copy/assignment of a value |
| 215 | `0x5bab74` | **COPY** | `(ram, 0xcbb934, 4)` | `(ram, 0xcbb934, 4)` | Direct copy/assignment of a value |
| 216 | `0x5bab74` | **COPY** | `(ram, 0xcbb938, 4)` | `(ram, 0xcbb938, 4)` | Direct copy/assignment of a value |
| 217 | `0x5bab74` | **COPY** | `(ram, 0xcbb93c, 8)` | `(ram, 0xcbb93c, 8)` | Direct copy/assignment of a value |
| 218 | `0x5bab74` | **COPY** | `(ram, 0xcbb944, 4)` | `(ram, 0xcbb944, 4)` | Direct copy/assignment of a value |
| 219 | `0x5bab74` | **COPY** | `(ram, 0xcbb948, 1)` | `(ram, 0xcbb948, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1203 | 1207 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1203 | 1207 | 4 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1204 | 1207 | 3 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1205 | 1207 | 2 |
| local_28 | (stack, 0xffffffffffffffd8, 8) | ? | — | 1205 | 1269 | 64 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1286 | 1379 | 93 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 678 | 1365 | 687 |
| pCVar2 | (unique, 0x10000434, 8) | ? | — | 678 | 1373 | 695 |
| pCVar2 | (unique, 0x1000043c, 8) | ? | — | 678 | 1374 | 696 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 683 | 1356 | 673 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 680 | 1272 | 592 |
| pCVar1 | (unique, 0x10000444, 8) | ? | — | 680 | 1375 | 695 |
| pCVar1 | (unique, 0x1000044c, 8) | ? | — | 680 | 1376 | 696 |
| pCVar1 | (unique, 0x10000464, 8) | ? | — | 683 | 1379 | 696 |
| pCVar1 | (unique, 0x1000046c, 8) | ? | — | 683 | 1380 | 697 |
| pfVar4 | (unique, 0x3b500, 8) | ? | — | 562 | 677 | 115 |
| pfVar4 | (unique, 0x10000424, 8) | ? | — | 677 | 1371 | 694 |
| pfVar4 | (unique, 0x1000042c, 8) | ? | — | 677 | 1372 | 695 |
| pfVar3 | (unique, 0x3b500, 8) | ? | — | 682 | 1372 | 690 |
| pfVar3 | (unique, 0x10000454, 8) | ? | — | 682 | 1377 | 695 |
| pfVar3 | (unique, 0x1000045c, 8) | ? | — | 682 | 1378 | 696 |
| iVar6 | (register, 0x4000, 4) | ? | — | 48 | 49 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 279 | 284 | 5 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 331 | 1305 | 974 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 76 | 1258 | 1182 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 470 | 1281 | 811 |
| pCVar7 | (register, 0x4060, 8) | ? | — | 300 | 1271 | 971 |
| fVar9 | (register, 0x5000, 4) | ? | — | 337 | 443 | 106 |
| this | (register, 0x4000, 8) | ? | — | 1254 | 1279 | 25 |
| nBoundBoxPos | (register, 0x4008, 4) | ? | — | 530 | 552 | 22 |
| local_40 | (register, 0x4048, 8) | ? | — | 1190 | 1359 | 169 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1190 | 1190 | 0 |
| CStack_70 | (register, 0x5020, 4) | ? | — | 918 | 1381 | 463 |
| CStack_70 | (register, 0x5020, 4) | ? | — | 443 | 918 | 475 |
| CStack_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 1181 | 1185 | 4 |
| CStack_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 1181 | 1185 | 4 |
| CStack_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 1182 | 1185 | 3 |
| CStack_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 1183 | 1185 | 2 |
| CStack_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 293 | 1183 | 890 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCamera * | 1 |
| nBoundBoxPos | typedef uint32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar9 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_28 | (stack, 0xffffffffffffffd8, 8) | 0x5ba9b0 | INDIRECT@0x5baa64 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5bab24 | PTRSUB@0x5bab28, PTRSUB@0x5bab30, PTRSUB@0x5bab30 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5ba9c0 | PTRSUB@0x5ba9c4, PTRSUB@0x5ba9c4, PTRSUB@0x5ba9d8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5baaa0 | PTRSUB@0x5baaa4 |
| pfVar4 | (unique, 0x3b500, 8) | 0x5bab5c | LOAD@0x5bab60 |
| pfVar3 | (unique, 0x3b500, 8) | 0x5bab54 | COPY@0x5bab5c |
| CStack_70 | (register, 0x5020, 4) | 0x5baafc | FLOAT_LESS@0x5bab00, COPY@0x5bab08 |
| CStack_70 | (stack, 0xffffffffffffff98, 4) | 0x5ba9b0 | INDIRECT@0x5baa64 |

### SSA Def-Use Graph

Nodes: 39 | Edges: 99

## Decompiler AST

Nodes: 465 | Edges: 464

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ba958 | — |
| block_1 | BlockNode | B1 | 0x5ba984 | — |
| block_2 | BlockNode | B2 | 0x5ba994 | — |
| block_3 | BlockNode | B3 | 0x5ba9b0 | — |
| block_4 | BlockNode | B4 | 0x5ba9c0 | — |
| block_5 | BlockNode | B5 | 0x5ba9c0 | — |
| block_6 | BlockNode | B6 | 0x5ba9f4 | — |
| block_7 | BlockNode | B7 | 0x5baa14 | — |
| block_8 | BlockNode | B8 | 0x5baa2c | — |
| block_9 | BlockNode | B9 | 0x5baa6c | — |
| block_10 | BlockNode | B10 | 0x5baaa0 | — |
| block_11 | BlockNode | B11 | 0x5baaa0 | — |
| block_12 | BlockNode | B12 | 0x5baad8 | — |
| block_13 | BlockNode | B13 | 0x5baaec | — |
| block_14 | BlockNode | B14 | 0x5baafc | — |
| block_15 | BlockNode | B15 | 0x5bab0c | — |
| block_16 | BlockNode | B16 | 0x5bab10 | — |
| block_17 | BlockNode | B17 | 0x5bab24 | — |
| block_18 | BlockNode | B18 | 0x5bab24 | — |
| block_19 | BlockNode | B19 | 0x5bab38 | — |
| block_20 | BlockNode | B20 | 0x5bab54 | — |
| block_21 | BlockNode | B21 | 0x5bab54 | — |
| block_22 | BlockNode | B22 | 0x5bab5c | — |
| block_23 | BlockNode | B23 | 0x5bab5c | — |
| stmt_0 | StmtNode | assignment | 0x5ba980 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000094, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x5ba980 | 1 |
| expr_3 | ExprNode | None (ram, 0x5ba9b0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ba980 | 2 |
| expr_5 | ExprNode | (unique, 0x10000094, 1) (ram, 0xcbb948, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | call | 0x5ba98c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x327660, 8), (unique, 0x100000b4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ba98c | 4 |
| expr_9 | ExprNode | (ram, 0xcbb930, 4) (ram, 0xcbb930, 4), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ba98c | 5 |
| expr_11 | ExprNode | (ram, 0xcbb934, 4) (ram, 0xcbb934, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ba98c | 6 |
| expr_13 | ExprNode | (ram, 0xcbb938, 4) (ram, 0xcbb938, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ba98c | 7 |
| expr_15 | ExprNode | (ram, 0xcbb93c, 8) (ram, 0xcbb93c, 8), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ba98c | 8 |
| expr_17 | ExprNode | (ram, 0xcbb944, 4) (ram, 0xcbb944, 4), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ba98c | 9 |
| expr_19 | ExprNode | (ram, 0xcbb948, 1) (ram, 0xcbb948, 1), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ba98c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ba98c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ba98c | 12 |
| expr_25 | ExprNode | (unique, 0x100000b4, 8) (const, 0x0, 8), (const, 0xcbb948, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ba990 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x5ba990 | 14 |
| expr_29 | ExprNode | None (ram, 0x5ba9b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ba9a4 | 15 |
| expr_31 | ExprNode | (ram, 0xcbb93c, 8) (ram, 0xcbb940, 4), (ram, 0xcbb93c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ba9a4 | 16 |
| expr_33 | ExprNode | (ram, 0xcbb93c, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5ba9a4 | 17 |
| expr_35 | ExprNode | (ram, 0xcbb940, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5ba9a8 | 18 |
| expr_37 | ExprNode | (ram, 0xcbb944, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x5ba9ac | 19 |
| expr_39 | ExprNode | None (ram, 0x32b5b0, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5ba9ac | 20 |
| expr_41 | ExprNode | (ram, 0xcbb930, 4) (ram, 0xcbb930, 4), (const, 0x4a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5ba9ac | 21 |
| expr_43 | ExprNode | (ram, 0xcbb934, 4) (ram, 0xcbb934, 4), (const, 0x4a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5ba9ac | 22 |
| expr_45 | ExprNode | (ram, 0xcbb938, 4) (ram, 0xcbb938, 4), (const, 0x4a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5ba9ac | 23 |
| expr_47 | ExprNode | (ram, 0xcbb93c, 8) (ram, 0xcbb93c, 8), (const, 0x4a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5ba9ac | 24 |
| expr_49 | ExprNode | (ram, 0xcbb944, 4) (ram, 0xcbb944, 4), (const, 0x4a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5ba9ac | 25 |
| expr_51 | ExprNode | (ram, 0xcbb948, 1) (ram, 0xcbb948, 1), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5ba9ac | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5ba9ac | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5ba9ac | 28 |
| expr_57 | ExprNode | (unique, 0x100000bc, 8) (const, 0x0, 8), (const, 0xcbb948, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5ba9b0 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5ba9b0 | 30 |
| expr_61 | ExprNode | (ram, 0xcbb930, 4) (ram, 0xcbb930, 4), (ram, 0xcbb930, 4), (ram, 0xcbb930, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5ba9b0 | 31 |
| expr_63 | ExprNode | (ram, 0xcbb934, 4) (ram, 0xcbb934, 4), (ram, 0xcbb934, 4), (ram, 0xcbb934, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5ba9b0 | 32 |
| expr_65 | ExprNode | (ram, 0xcbb938, 4) (ram, 0xcbb938, 4), (ram, 0xcbb938, 4), (ram, 0xcbb938, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5ba9b0 | 33 |
| expr_67 | ExprNode | (ram, 0xcbb93c, 8) (ram, 0xcbb93c, 8), (ram, 0xcbb93c, 8), (ram, 0xcbb93c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5ba9b0 | 34 |
| expr_69 | ExprNode | (ram, 0xcbb944, 4) (ram, 0xcbb944, 4), (ram, 0xcbb944, 4), (ram, 0xcbb944, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5ba9b0 | 35 |
| expr_71 | ExprNode | (ram, 0xcbb948, 1) (ram, 0xcbb948, 1), (ram, 0xcbb948, 1), (ram, 0xcbb948, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5ba9b0 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x5ba9b0 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x5ba9b0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5ba9b0 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c4, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5ba9b4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5ba9b4 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d4, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5ba9b8 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ba9bc | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x5ba9c0 | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5ba9c0 | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000464, 8), (unique, 0x1000046c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5ba9c0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000464, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5ba9c0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x10000478, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5ba9c0 | 48 |
| expr_97 | ExprNode | (unique, 0x10000478, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5ba9c4 | 49 |
| expr_99 | ExprNode | (unique, 0x100003c4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5ba9c4 | 50 |
| expr_101 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100003c4, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5ba9c4 | 51 |
| expr_103 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x100003cc, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5ba9c4 | 52 |
| expr_105 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5ba9c4 | 53 |
| expr_107 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x100003dc, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5ba9c4 | 54 |
| expr_109 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100003e4, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5ba9c4 | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (register, 0x404c, 4), (register, 0x4048, 4) | — | — |
| stmt_112 | StmtNode | load | 0x5ba9c4 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x100003d4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5ba9c4 | 57 |
| expr_115 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x100003ec, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5ba9d0 | 58 |
| expr_117 | ExprNode | (ram, 0xcbb93c, 4) (ram, 0xcbb93c, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5ba9d8 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5ba9d8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5ba9d8 | 61 |
| expr_123 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x100000f4, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5ba9d8 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d4, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5ba9dc | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (ram, 0xcbb93c, 4), (register, 0x4048, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5ba9e0 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5ba9f0 | 65 |
| expr_131 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x41a00000, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x5ba9f0 | 66 |
| expr_133 | ExprNode | None (ram, 0x5baa2c, 1), (unique, 0x2800, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5ba9fc | 67 |
| expr_135 | ExprNode | (ram, 0xcbb940, 4) (ram, 0xcbb93c, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5baa04 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (ram, 0xcbb940, 4), (register, 0x404c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5baa08 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5baa10 | 70 |
| expr_141 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x41a00000, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x5baa10 | 71 |
| expr_143 | ExprNode | None (ram, 0x5baa2c, 1), (unique, 0x2800, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5baa1c | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (ram, 0xcbb944, 4), (unique, 0x48f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5baa20 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5baa28 | 74 |
| expr_149 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x41a00000, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x5baa28 | 75 |
| expr_151 | ExprNode | None (ram, 0x5bab38, 1), (unique, 0x2b00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5baa30 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x447a0000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5baa3c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5baa40 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5baa44 | 79 |
| expr_159 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_160 | StmtNode | call | 0x5baa64 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 1) (ram, 0x31fe60, 8), (unique, 0x10000480, 8), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x5baa64 | 81 |
| expr_163 | ExprNode | (ram, 0xcbb930, 4) (ram, 0xcbb930, 4), (const, 0x117, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5baa64 | 82 |
| expr_165 | ExprNode | (ram, 0xcbb934, 4) (ram, 0xcbb934, 4), (const, 0x117, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5baa64 | 83 |
| expr_167 | ExprNode | (ram, 0xcbb938, 4) (ram, 0xcbb938, 4), (const, 0x117, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5baa64 | 84 |
| expr_169 | ExprNode | (ram, 0xcbb93c, 8) (ram, 0xcbb93c, 8), (const, 0x117, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5baa64 | 85 |
| expr_171 | ExprNode | (ram, 0xcbb944, 4) (ram, 0xcbb944, 4), (const, 0x117, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5baa64 | 86 |
| expr_173 | ExprNode | (ram, 0xcbb948, 1) (ram, 0xcbb948, 1), (const, 0x117, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5baa64 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x117, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5baa64 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4048, 8), (const, 0x117, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5baa64 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x117, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5baa64 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffd8, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x117, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5baa64 | 91 |
| expr_183 | ExprNode | (unique, 0x10000480, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x5baa68 | 92 |
| expr_185 | ExprNode | None (ram, 0x5bab10, 1), (register, 0x4000, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5baa7c | 93 |
| expr_187 | ExprNode | (ram, 0xcbb930, 4) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_188 | StmtNode | load | 0x5baa80 | 94 |
| expr_189 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5baa80 | 95 |
| expr_191 | ExprNode | (register, 0x4050, 8) (unique, 0x4c100, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x5baa80 | 96 |
| expr_193 | ExprNode | (unique, 0xbe00, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x32, 8) | — | — |
| stmt_194 | StmtNode | load | 0x5baa88 | 97 |
| expr_195 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5baa88 | 98 |
| expr_197 | ExprNode | (unique, 0x10000124, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5baa88 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000124, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | load | 0x5baa8c | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5baa8c | 101 |
| expr_203 | ExprNode | (unique, 0x100000ac, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5baa8c | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ac, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_206 | StmtNode | assignment | 0x5baa90 | 103 |
| expr_207 | ExprNode | (unique, 0x1000013c, 8) (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5baa90 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000013c, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5baa94 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5baa98 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | load | 0x5baa9c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5baa9c | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x5baaa0 | 109 |
| expr_219 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5baaa0 | 110 |
| expr_221 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000444, 8), (unique, 0x1000044c, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5baaa0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000444, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5baaa0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x10000488, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5baaa0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000488, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | load | 0x5baaa4 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5baaa4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000154, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5baaa4 | 116 |
| expr_233 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5baaa4 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fc, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | load | 0x5baaac | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5baaac | 119 |
| expr_239 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5baaac | 120 |
| expr_241 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5baaac | 121 |
| expr_243 | ExprNode | (unique, 0x10000304, 8) (unique, 0x1000029c, 8), (const, 0xc, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5baaac | 122 |
| expr_245 | ExprNode | (unique, 0x10000354, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5baaac | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000354, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5baab0 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | load | 0x5baab8 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002ac, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5baab8 | 126 |
| expr_253 | ExprNode | (unique, 0x1000021c, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5baab8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000224, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5baab8 | 128 |
| expr_257 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x1000021c, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5baab8 | 129 |
| expr_259 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5baab8 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b4, 8), (const, 0xc, 8) | — | — |
| stmt_262 | StmtNode | load | 0x5baabc | 131 |
| expr_263 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100003a4, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5baabc | 132 |
| expr_265 | ExprNode | (unique, 0x10000234, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5baabc | 133 |
| expr_267 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5baabc | 134 |
| expr_269 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x100002c4, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5baabc | 135 |
| expr_271 | ExprNode | (unique, 0x10000364, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5baabc | 136 |
| expr_273 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x10000364, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5baac8 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5baad4 | 138 |
| expr_277 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x42f00000, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x5baad4 | 139 |
| expr_279 | ExprNode | None (ram, 0x5baafc, 1), (unique, 0x2800, 1) | — | — |
| stmt_280 | StmtNode | load | 0x5baad8 | 140 |
| expr_281 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5baad8 | 141 |
| expr_283 | ExprNode | (unique, 0x1000023c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5baad8 | 142 |
| expr_285 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5baad8 | 143 |
| expr_287 | ExprNode | (unique, 0x10000324, 8) (unique, 0x100002cc, 8), (const, 0xc, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5baad8 | 144 |
| expr_289 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5baad8 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000036c, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | load | 0x5baadc | 146 |
| expr_293 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5baadc | 147 |
| expr_295 | ExprNode | (unique, 0x1000024c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5baadc | 148 |
| expr_297 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5baadc | 149 |
| expr_299 | ExprNode | (unique, 0x10000334, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5baadc | 150 |
| expr_301 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x10000334, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5baadc | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000037c, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5baae0 | 152 |
| expr_305 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5baae8 | 153 |
| expr_307 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (const, 0x42f00000, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x5baae8 | 154 |
| expr_309 | ExprNode | None (ram, 0x5baafc, 1), (unique, 0x2800, 1) | — | — |
| stmt_310 | StmtNode | load | 0x5baaf4 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5baaf4 | 156 |
| expr_313 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x5baaf4 | 157 |
| expr_315 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x5baaf4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000344, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5baaf4 | 159 |
| expr_319 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x10000344, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5baaf4 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000038c, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5baaf8 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5baafc | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x5bab00 | 163 |
| expr_327 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x5bab08 | 164 |
| expr_329 | ExprNode | None (ram, 0x5bab10, 1), (register, 0x100, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5bab08 | 165 |
| expr_331 | ExprNode | (unique, 0x10000474, 4) (register, 0x5020, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5bab0c | 166 |
| expr_333 | ExprNode | (ram, 0xcbb934, 4) (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | load | 0x5bab10 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5bab10 | 168 |
| expr_337 | ExprNode | (ram, 0xcbb930, 4) (ram, 0xcbb930, 4), (ram, 0xcbb930, 4), (ram, 0xcbb930, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5bab10 | 169 |
| expr_339 | ExprNode | (ram, 0xcbb934, 4) (ram, 0xcbb934, 4), (unique, 0x10000474, 4), (ram, 0xcbb93... | — | — |
| stmt_340 | StmtNode | assignment | 0x5bab10 | 170 |
| expr_341 | ExprNode | (ram, 0xcbb938, 4) (ram, 0xcbb938, 4), (register, 0x5020, 4), (register, 0x50... | — | — |
| stmt_342 | StmtNode | assignment | 0x5bab10 | 171 |
| expr_343 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5bab10 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018c, 8), (const, 0x18, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5bab1c | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5bab20 | 174 |
| expr_349 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x5bab24 | 175 |
| expr_351 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5bab24 | 176 |
| expr_353 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000434, 8), (unique, 0x1000043c, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5bab24 | 177 |
| expr_355 | ExprNode | (unique, 0x10000434, 8) (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5bab24 | 178 |
| expr_357 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x10000490, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5bab24 | 179 |
| expr_359 | ExprNode | (unique, 0x10000490, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | load | 0x5bab28 | 180 |
| expr_361 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5bab28 | 181 |
| expr_363 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5bab28 | 182 |
| expr_365 | ExprNode | (unique, 0x10000274, 8) (unique, 0x100001a4, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5bab28 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000274, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5bab30 | 184 |
| expr_369 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x5bab30 | 185 |
| expr_371 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100003f4, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5bab30 | 186 |
| expr_373 | ExprNode | (unique, 0x10000404, 8) (unique, 0x100003fc, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5bab30 | 187 |
| expr_375 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5bab30 | 188 |
| expr_377 | ExprNode | (unique, 0x10000414, 8) (unique, 0x1000040c, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5bab30 | 189 |
| expr_379 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x10000414, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5bab30 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_382 | StmtNode | load | 0x5bab30 | 191 |
| expr_383 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000404, 8) | — | — |
| stmt_384 | StmtNode | load | 0x5bab30 | 192 |
| expr_385 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000041c, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5bab38 | 193 |
| expr_387 | ExprNode | (ram, 0xcbb930, 4) (ram, 0xcbb930, 4), (ram, 0xcbb930, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5bab38 | 194 |
| expr_389 | ExprNode | (ram, 0xcbb934, 4) (ram, 0xcbb934, 4), (ram, 0xcbb934, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5bab38 | 195 |
| expr_391 | ExprNode | (ram, 0xcbb938, 4) (ram, 0xcbb938, 4), (ram, 0xcbb938, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5bab38 | 196 |
| expr_393 | ExprNode | (ram, 0xcbb93c, 8) (ram, 0xcbb93c, 8), (register, 0x4040, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5bab38 | 197 |
| expr_395 | ExprNode | (ram, 0xcbb944, 4) (ram, 0xcbb944, 4), (unique, 0x48f00, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5bab38 | 198 |
| expr_397 | ExprNode | (ram, 0xcbb948, 1) (ram, 0xcbb948, 1), (ram, 0xcbb948, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5bab40 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xcbb934, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5bab44 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xcbb930, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5bab48 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5bab50 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0xcbb938, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x5bab54 | 203 |
| expr_407 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x5bab54 | 204 |
| expr_409 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000454, 8), (unique, 0x1000045c, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5bab54 | 205 |
| expr_411 | ExprNode | (unique, 0x10000454, 8) (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5bab54 | 206 |
| expr_413 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5bab58 | 207 |
| expr_415 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x5bab5c | 208 |
| expr_417 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x5bab5c | 209 |
| expr_419 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000424, 8), (unique, 0x1000042c, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5bab5c | 210 |
| expr_421 | ExprNode | (unique, 0x10000424, 8) (unique, 0x23700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5bab5c | 211 |
| expr_423 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_424 | StmtNode | load | 0x5bab60 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_426 | StmtNode | return | 0x5bab74 | 213 |
| expr_427 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5bab74 | 214 |
| expr_429 | ExprNode | (ram, 0xcbb930, 4) (ram, 0xcbb930, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5bab74 | 215 |
| expr_431 | ExprNode | (ram, 0xcbb934, 4) (ram, 0xcbb934, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5bab74 | 216 |
| expr_433 | ExprNode | (ram, 0xcbb938, 4) (ram, 0xcbb938, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5bab74 | 217 |
| expr_435 | ExprNode | (ram, 0xcbb93c, 8) (ram, 0xcbb93c, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5bab74 | 218 |
| expr_437 | ExprNode | (ram, 0xcbb944, 4) (ram, 0xcbb944, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5bab74 | 219 |
| expr_439 | ExprNode | (ram, 0xcbb948, 1) (ram, 0xcbb948, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ba980 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000094, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000094, 1), (const, 0x0, 1) | inferred |
| 1 | 0x5ba980 | if ((unique, 0x30c00, 1)) goto (ram, 0x5ba9b0, 1) |  | (ram, 0x5ba9b0, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x5ba980 | (unique, 0x10000094, 1) = int_and((ram, 0xcbb948, 1), (const, 0x1, 1)) | (unique, 0x10000094, 1) | (ram, 0xcbb948, 1), (const, 0x1, 1) | inferred |
| 3 | 0x5ba98c | (register, 0x4000, 4) = (ram, 0x327660, 8)((unique, 0x100000b4, 8)) | (register, 0x4000, 4) | (ram, 0x327660, 8), (unique, 0x100000b4, 8) | inferred |
| 4 | 0x5ba98c | (ram, 0xcbb930, 4) = indirect((ram, 0xcbb930, 4), (const, 0x30, 4)) | (ram, 0xcbb930, 4) | (ram, 0xcbb930, 4), (const, 0x30, 4) | inferred |
| 5 | 0x5ba98c | (ram, 0xcbb934, 4) = indirect((ram, 0xcbb934, 4), (const, 0x30, 4)) | (ram, 0xcbb934, 4) | (ram, 0xcbb934, 4), (const, 0x30, 4) | inferred |
| 6 | 0x5ba98c | (ram, 0xcbb938, 4) = indirect((ram, 0xcbb938, 4), (const, 0x30, 4)) | (ram, 0xcbb938, 4) | (ram, 0xcbb938, 4), (const, 0x30, 4) | inferred |
| 7 | 0x5ba98c | (ram, 0xcbb93c, 8) = indirect((ram, 0xcbb93c, 8), (const, 0x30, 4)) | (ram, 0xcbb93c, 8) | (ram, 0xcbb93c, 8), (const, 0x30, 4) | inferred |
| 8 | 0x5ba98c | (ram, 0xcbb944, 4) = indirect((ram, 0xcbb944, 4), (const, 0x30, 4)) | (ram, 0xcbb944, 4) | (ram, 0xcbb944, 4), (const, 0x30, 4) | inferred |
| 9 | 0x5ba98c | (ram, 0xcbb948, 1) = indirect((ram, 0xcbb948, 1), (const, 0x30, 4)) | (ram, 0xcbb948, 1) | (ram, 0xcbb948, 1), (const, 0x30, 4) | inferred |
| 10 | 0x5ba98c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x30, 4) | inferred |
| 11 | 0x5ba98c | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x30, 4) | inferred |
| 12 | 0x5ba98c | (unique, 0x100000b4, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb948, 8)) | (unique, 0x100000b4, 8) | (const, 0x0, 8), (const, 0xcbb948, 8) | inferred |
| 13 | 0x5ba990 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x5ba990 | if ((unique, 0x31500, 1)) goto (ram, 0x5ba9b0, 1) |  | (ram, 0x5ba9b0, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x5ba9a4 | (ram, 0xcbb93c, 8) = piece((ram, 0xcbb940, 4), (ram, 0xcbb93c, 4)) | (ram, 0xcbb93c, 8) | (ram, 0xcbb940, 4), (ram, 0xcbb93c, 4) | inferred |
| 16 | 0x5ba9a4 | (ram, 0xcbb93c, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb93c, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x5ba9a4 | (ram, 0xcbb940, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb940, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x5ba9a8 | (ram, 0xcbb944, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb944, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x5ba9ac | (ram, 0x32b5b0, 8)((unique, 0x100000bc, 8)) |  | (ram, 0x32b5b0, 8), (unique, 0x100000bc, 8) | inferred |
| 20 | 0x5ba9ac | (ram, 0xcbb930, 4) = indirect((ram, 0xcbb930, 4), (const, 0x4a, 4)) | (ram, 0xcbb930, 4) | (ram, 0xcbb930, 4), (const, 0x4a, 4) | inferred |
| 21 | 0x5ba9ac | (ram, 0xcbb934, 4) = indirect((ram, 0xcbb934, 4), (const, 0x4a, 4)) | (ram, 0xcbb934, 4) | (ram, 0xcbb934, 4), (const, 0x4a, 4) | inferred |
| 22 | 0x5ba9ac | (ram, 0xcbb938, 4) = indirect((ram, 0xcbb938, 4), (const, 0x4a, 4)) | (ram, 0xcbb938, 4) | (ram, 0xcbb938, 4), (const, 0x4a, 4) | inferred |
| 23 | 0x5ba9ac | (ram, 0xcbb93c, 8) = indirect((ram, 0xcbb93c, 8), (const, 0x4a, 4)) | (ram, 0xcbb93c, 8) | (ram, 0xcbb93c, 8), (const, 0x4a, 4) | inferred |
| 24 | 0x5ba9ac | (ram, 0xcbb944, 4) = indirect((ram, 0xcbb944, 4), (const, 0x4a, 4)) | (ram, 0xcbb944, 4) | (ram, 0xcbb944, 4), (const, 0x4a, 4) | inferred |
| 25 | 0x5ba9ac | (ram, 0xcbb948, 1) = indirect((ram, 0xcbb948, 1), (const, 0x4a, 4)) | (ram, 0xcbb948, 1) | (ram, 0xcbb948, 1), (const, 0x4a, 4) | inferred |
| 26 | 0x5ba9ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x4a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x4a, 4) | inferred |
| 27 | 0x5ba9ac | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x4a, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x4a, 4) | inferred |
| 28 | 0x5ba9ac | (unique, 0x100000bc, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb948, 8)) | (unique, 0x100000bc, 8) | (const, 0x0, 8), (const, 0xcbb948, 8) | inferred |
| 29 | 0x5ba9b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x5ba9b0 | (ram, 0xcbb930, 4) = phi((ram, 0xcbb930, 4), (ram, 0xcbb930, 4), (ram, 0xcbb930, 4)) | (ram, 0xcbb930, 4) | (ram, 0xcbb930, 4), (ram, 0xcbb930, 4), (ram, 0xcbb930, 4) | inferred |
| 31 | 0x5ba9b0 | (ram, 0xcbb934, 4) = phi((ram, 0xcbb934, 4), (ram, 0xcbb934, 4), (ram, 0xcbb934, 4)) | (ram, 0xcbb934, 4) | (ram, 0xcbb934, 4), (ram, 0xcbb934, 4), (ram, 0xcbb934, 4) | inferred |
| 32 | 0x5ba9b0 | (ram, 0xcbb938, 4) = phi((ram, 0xcbb938, 4), (ram, 0xcbb938, 4), (ram, 0xcbb938, 4)) | (ram, 0xcbb938, 4) | (ram, 0xcbb938, 4), (ram, 0xcbb938, 4), (ram, 0xcbb938, 4) | inferred |
| 33 | 0x5ba9b0 | (ram, 0xcbb93c, 8) = phi((ram, 0xcbb93c, 8), (ram, 0xcbb93c, 8), (ram, 0xcbb93c, 8)) | (ram, 0xcbb93c, 8) | (ram, 0xcbb93c, 8), (ram, 0xcbb93c, 8), (ram, 0xcbb93c, 8) | inferred |
| 34 | 0x5ba9b0 | (ram, 0xcbb944, 4) = phi((ram, 0xcbb944, 4), (ram, 0xcbb944, 4), (ram, 0xcbb944, 4)) | (ram, 0xcbb944, 4) | (ram, 0xcbb944, 4), (ram, 0xcbb944, 4), (ram, 0xcbb944, 4) | inferred |
| 35 | 0x5ba9b0 | (ram, 0xcbb948, 1) = phi((ram, 0xcbb948, 1), (ram, 0xcbb948, 1), (ram, 0xcbb948, 1)) | (ram, 0xcbb948, 1) | (ram, 0xcbb948, 1), (ram, 0xcbb948, 1), (ram, 0xcbb948, 1) | inferred |
| 36 | 0x5ba9b0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 37 | 0x5ba9b0 | (stack, 0xffffffffffffffd8, 8) = phi((stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (stack, 0xffffffffffffffd8, 8), (st... | inferred |
| 38 | 0x5ba9b0 | (unique, 0x100000c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5ba9b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c4, 8), (const, 0x18, 8) | inferred |
| 40 | 0x5ba9b4 | (unique, 0x100000d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5ba9b4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d4, 8), (const, 0x8, 8) | inferred |
| 42 | 0x5ba9b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 43 | 0x5ba9bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5ba9c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 45 | 0x5ba9c0 | (unique, 0x3b500, 8) = phi((unique, 0x10000464, 8), (unique, 0x1000046c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000464, 8), (unique, 0x1000046c, 8) | inferred |
| 46 | 0x5ba9c0 | (unique, 0x10000464, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000464, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x5ba9c0 | (unique, 0x1000046c, 8) = copy((unique, 0x10000478, 8)) | (unique, 0x1000046c, 8) | (unique, 0x10000478, 8) | inferred |
| 48 | 0x5ba9c0 | (unique, 0x10000478, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000478, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x5ba9c4 | (unique, 0x100003c4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5ba9c4 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x100003c4, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100003c4, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5ba9c4 | (unique, 0x100003d4, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5ba9c4 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5ba9c4 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5ba9c4 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x4, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100003e4, 8), (const, 0x4, 8) | inferred |
| 55 | 0x5ba9c4 | (register, 0x4048, 8) = piece((register, 0x404c, 4), (register, 0x4048, 4)) | (register, 0x4048, 8) | (register, 0x404c, 4), (register, 0x4048, 4) | inferred |
| 56 | 0x5ba9c4 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x100003d4, 8) | exact |
| 57 | 0x5ba9c4 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x100003ec, 8) | exact |
| 58 | 0x5ba9d0 | (ram, 0xcbb93c, 4) = subpiece((ram, 0xcbb93c, 8), (const, 0x0, 8)) | (ram, 0xcbb93c, 4) | (ram, 0xcbb93c, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5ba9d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x5ba9d8 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5ba9d8 | (unique, 0x100001d4, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (unique, 0x100000f4, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5ba9d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d4, 8), (const, 0x8, 8) | inferred |
| 63 | 0x5ba9dc | (register, 0x5000, 4) = float_sub((ram, 0xcbb93c, 4), (register, 0x4048, 4)) | (register, 0x5000, 4) | (ram, 0xcbb93c, 4), (register, 0x4048, 4) | inferred |
| 64 | 0x5ba9e0 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 65 | 0x5ba9f0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x41a00000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x41a00000, 4) | inferred |
| 66 | 0x5ba9f0 | if ((unique, 0x2800, 1)) goto (ram, 0x5baa2c, 1) |  | (ram, 0x5baa2c, 1), (unique, 0x2800, 1) | inferred |
| 67 | 0x5ba9fc | (ram, 0xcbb940, 4) = subpiece((ram, 0xcbb93c, 8), (const, 0x4, 8)) | (ram, 0xcbb940, 4) | (ram, 0xcbb93c, 8), (const, 0x4, 8) | inferred |
| 68 | 0x5baa04 | (register, 0x5020, 4) = float_sub((ram, 0xcbb940, 4), (register, 0x404c, 4)) | (register, 0x5020, 4) | (ram, 0xcbb940, 4), (register, 0x404c, 4) | inferred |
| 69 | 0x5baa08 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 70 | 0x5baa10 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x41a00000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x41a00000, 4) | inferred |
| 71 | 0x5baa10 | if ((unique, 0x2800, 1)) goto (ram, 0x5baa2c, 1) |  | (ram, 0x5baa2c, 1), (unique, 0x2800, 1) | inferred |
| 72 | 0x5baa1c | (register, 0x5020, 4) = float_sub((ram, 0xcbb944, 4), (unique, 0x48f00, 4)) | (register, 0x5020, 4) | (ram, 0xcbb944, 4), (unique, 0x48f00, 4) | inferred |
| 73 | 0x5baa20 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 74 | 0x5baa28 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x41a00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x41a00000, 4) | inferred |
| 75 | 0x5baa28 | if ((unique, 0x2b00, 1)) goto (ram, 0x5bab38, 1) |  | (ram, 0x5bab38, 1), (unique, 0x2b00, 1) | inferred |
| 76 | 0x5baa30 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x447a0000, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x447a0000, 4) | inferred |
| 77 | 0x5baa3c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 78 | 0x5baa40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 79 | 0x5baa44 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 80 | 0x5baa64 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((unique, 0x10000480, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (register, 0x4010, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (unique, 0x10000480, 8), (const, 0xc47a0000, 4)... | inferred |
| 81 | 0x5baa64 | (ram, 0xcbb930, 4) = indirect((ram, 0xcbb930, 4), (const, 0x117, 4)) | (ram, 0xcbb930, 4) | (ram, 0xcbb930, 4), (const, 0x117, 4) | inferred |
| 82 | 0x5baa64 | (ram, 0xcbb934, 4) = indirect((ram, 0xcbb934, 4), (const, 0x117, 4)) | (ram, 0xcbb934, 4) | (ram, 0xcbb934, 4), (const, 0x117, 4) | inferred |
| 83 | 0x5baa64 | (ram, 0xcbb938, 4) = indirect((ram, 0xcbb938, 4), (const, 0x117, 4)) | (ram, 0xcbb938, 4) | (ram, 0xcbb938, 4), (const, 0x117, 4) | inferred |
| 84 | 0x5baa64 | (ram, 0xcbb93c, 8) = indirect((ram, 0xcbb93c, 8), (const, 0x117, 4)) | (ram, 0xcbb93c, 8) | (ram, 0xcbb93c, 8), (const, 0x117, 4) | inferred |
| 85 | 0x5baa64 | (ram, 0xcbb944, 4) = indirect((ram, 0xcbb944, 4), (const, 0x117, 4)) | (ram, 0xcbb944, 4) | (ram, 0xcbb944, 4), (const, 0x117, 4) | inferred |
| 86 | 0x5baa64 | (ram, 0xcbb948, 1) = indirect((ram, 0xcbb948, 1), (const, 0x117, 4)) | (ram, 0xcbb948, 1) | (ram, 0xcbb948, 1), (const, 0x117, 4) | inferred |
| 87 | 0x5baa64 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x117, 4) | inferred |
| 88 | 0x5baa64 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4048, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4048, 8), (const, 0x117, 4) | inferred |
| 89 | 0x5baa64 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x117, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x117, 4) | inferred |
| 90 | 0x5baa64 | (stack, 0xffffffffffffffd8, 8) = indirect((stack, 0xffffffffffffffd8, 8), (const, 0x117, 4)) | (stack, 0xffffffffffffffd8, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x117, 4) | inferred |
| 91 | 0x5baa64 | (unique, 0x10000480, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000480, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x5baa68 | if ((register, 0x4000, 1)) goto (ram, 0x5bab10, 1) |  | (ram, 0x5bab10, 1), (register, 0x4000, 1) | inferred |
| 93 | 0x5baa7c | (ram, 0xcbb930, 4) = copy((stack, 0xffffffffffffff98, 4)) | (ram, 0xcbb930, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 94 | 0x5baa80 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 95 | 0x5baa80 | (register, 0x4050, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4050, 8) | (unique, 0x4c100, 2) | inferred |
| 96 | 0x5baa80 | (unique, 0xbe00, 8) = ptrsub((stack, 0xffffffffffffffd8, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x32, 8) | inferred |
| 97 | 0x5baa88 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x5baa88 | (unique, 0x10000124, 8) = ptrsub((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5baa88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000124, 8), (const, 0x18, 8) | inferred |
| 100 | 0x5baa8c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 101 | 0x5baa8c | (unique, 0x100000ac, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000ac, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 102 | 0x5baa8c | (unique, 0xe300, 8) = ptradd((unique, 0x100000ac, 8), (register, 0x4050, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ac, 8), (register, 0x4050, 8), (const, 0x8, 8) | inferred |
| 103 | 0x5baa90 | (unique, 0x1000013c, 8) = ptrsub((stack, 0xffffffffffffffd8, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (stack, 0xffffffffffffffd8, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5baa90 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000013c, 8), (const, 0x8, 8) | inferred |
| 105 | 0x5baa94 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 106 | 0x5baa98 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5baa9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x5baa9c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 109 | 0x5baaa0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 110 | 0x5baaa0 | (unique, 0x3b500, 8) = phi((unique, 0x10000444, 8), (unique, 0x1000044c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000444, 8), (unique, 0x1000044c, 8) | inferred |
| 111 | 0x5baaa0 | (unique, 0x10000444, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000444, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x5baaa0 | (unique, 0x1000044c, 8) = copy((unique, 0x10000488, 8)) | (unique, 0x1000044c, 8) | (unique, 0x10000488, 8) | inferred |
| 113 | 0x5baaa0 | (unique, 0x10000488, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000488, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x5baaa4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x5baaa4 | (unique, 0x10000154, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5baaa4 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 117 | 0x5baaa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fc, 8), (const, 0x8, 8) | inferred |
| 118 | 0x5baaac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x5baaac | (unique, 0x1000020c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 120 | 0x5baaac | (unique, 0x1000029c, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5baaac | (unique, 0x10000304, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0xc, 8)) | (unique, 0x10000304, 8) | (unique, 0x1000029c, 8), (const, 0xc, 8) | inferred |
| 122 | 0x5baaac | (unique, 0x10000354, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x10000354, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5baaac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000354, 8), (const, 0x8, 8) | inferred |
| 124 | 0x5baab0 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 125 | 0x5baab8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002ac, 8) | exact |
| 126 | 0x5baab8 | (unique, 0x1000021c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5baab8 | (unique, 0x10000224, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 128 | 0x5baab8 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x1000021c, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5baab8 | (unique, 0x100002b4, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x100002b4, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5baab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b4, 8), (const, 0xc, 8) | inferred |
| 131 | 0x5baabc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100003a4, 8) | exact |
| 132 | 0x5baabc | (unique, 0x10000234, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5baabc | (unique, 0x100002c4, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x100002c4, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 134 | 0x5baabc | (unique, 0x1000031c, 8) = ptrsub((unique, 0x100002c4, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (unique, 0x100002c4, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5baabc | (unique, 0x10000364, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5baabc | (unique, 0x100003a4, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5baac8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 138 | 0x5baad4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x42f00000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x42f00000, 4) | inferred |
| 139 | 0x5baad4 | if ((unique, 0x2800, 1)) goto (ram, 0x5baafc, 1) |  | (ram, 0x5baafc, 1), (unique, 0x2800, 1) | inferred |
| 140 | 0x5baad8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x5baad8 | (unique, 0x1000023c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x5baad8 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 143 | 0x5baad8 | (unique, 0x10000324, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0xc, 8)) | (unique, 0x10000324, 8) | (unique, 0x100002cc, 8), (const, 0xc, 8) | inferred |
| 144 | 0x5baad8 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5baad8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000036c, 8), (const, 0x4, 8) | inferred |
| 146 | 0x5baadc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x5baadc | (unique, 0x1000024c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 148 | 0x5baadc | (unique, 0x100002dc, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5baadc | (unique, 0x10000334, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5baadc | (unique, 0x1000037c, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5baadc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000037c, 8), (const, 0x4, 8) | inferred |
| 152 | 0x5baae0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 153 | 0x5baae8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (const, 0x42f00000, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (const, 0x42f00000, 4) | inferred |
| 154 | 0x5baae8 | if ((unique, 0x2800, 1)) goto (ram, 0x5baafc, 1) |  | (ram, 0x5baafc, 1), (unique, 0x2800, 1) | inferred |
| 155 | 0x5baaf4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x5baaf4 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5baaf4 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 158 | 0x5baaf4 | (unique, 0x10000344, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x10000344, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5baaf4 | (unique, 0x1000038c, 8) = ptrsub((unique, 0x10000344, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x10000344, 8), (const, 0x0, 8) | inferred |
| 160 | 0x5baaf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000038c, 8), (const, 0x8, 8) | inferred |
| 161 | 0x5baaf8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 162 | 0x5baafc | (register, 0x5020, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (re... | inferred |
| 163 | 0x5bab00 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 164 | 0x5bab08 | if ((register, 0x100, 1)) goto (ram, 0x5bab10, 1) |  | (ram, 0x5bab10, 1), (register, 0x100, 1) | inferred |
| 165 | 0x5bab08 | (unique, 0x10000474, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000474, 4) | (register, 0x5020, 4) | inferred |
| 166 | 0x5bab0c | (ram, 0xcbb934, 4) = copy((const, 0x0, 4)) | (ram, 0xcbb934, 4) | (const, 0x0, 4) | inferred |
| 167 | 0x5bab10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x5bab10 | (ram, 0xcbb930, 4) = phi((ram, 0xcbb930, 4), (ram, 0xcbb930, 4), (ram, 0xcbb930, 4)) | (ram, 0xcbb930, 4) | (ram, 0xcbb930, 4), (ram, 0xcbb930, 4), (ram, 0xcbb930, 4) | inferred |
| 169 | 0x5bab10 | (ram, 0xcbb934, 4) = phi((ram, 0xcbb934, 4), (unique, 0x10000474, 4), (ram, 0xcbb934, 4)) | (ram, 0xcbb934, 4) | (ram, 0xcbb934, 4), (unique, 0x10000474, 4), (ram, 0xcbb934, 4) | inferred |
| 170 | 0x5bab10 | (ram, 0xcbb938, 4) = phi((ram, 0xcbb938, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (ram, 0xcbb938, 4) | (ram, 0xcbb938, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 171 | 0x5bab10 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 172 | 0x5bab10 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018c, 8), (const, 0x18, 8) | inferred |
| 173 | 0x5bab1c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 174 | 0x5bab20 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5bab24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 176 | 0x5bab24 | (unique, 0x3b500, 8) = phi((unique, 0x10000434, 8), (unique, 0x1000043c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000434, 8), (unique, 0x1000043c, 8) | inferred |
| 177 | 0x5bab24 | (unique, 0x10000434, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000434, 8) | (unique, 0x23700, 8) | inferred |
| 178 | 0x5bab24 | (unique, 0x1000043c, 8) = copy((unique, 0x10000490, 8)) | (unique, 0x1000043c, 8) | (unique, 0x10000490, 8) | inferred |
| 179 | 0x5bab24 | (unique, 0x10000490, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000490, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x5bab28 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x5bab28 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 182 | 0x5bab28 | (unique, 0x10000274, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x100001a4, 8), (const, 0x0, 8) | inferred |
| 183 | 0x5bab28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000274, 8), (const, 0x8, 8) | inferred |
| 184 | 0x5bab30 | (unique, 0x100003f4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 185 | 0x5bab30 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100003f4, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100003f4, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5bab30 | (unique, 0x10000404, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x100003fc, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5bab30 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5bab30 | (unique, 0x10000414, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (unique, 0x1000040c, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5bab30 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x4, 8)) | (unique, 0x1000041c, 8) | (unique, 0x10000414, 8), (const, 0x4, 8) | inferred |
| 190 | 0x5bab30 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 191 | 0x5bab30 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000404, 8) | exact |
| 192 | 0x5bab30 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000041c, 8) | exact |
| 193 | 0x5bab38 | (ram, 0xcbb930, 4) = phi((ram, 0xcbb930, 4), (ram, 0xcbb930, 4)) | (ram, 0xcbb930, 4) | (ram, 0xcbb930, 4), (ram, 0xcbb930, 4) | inferred |
| 194 | 0x5bab38 | (ram, 0xcbb934, 4) = phi((ram, 0xcbb934, 4), (ram, 0xcbb934, 4)) | (ram, 0xcbb934, 4) | (ram, 0xcbb934, 4), (ram, 0xcbb934, 4) | inferred |
| 195 | 0x5bab38 | (ram, 0xcbb938, 4) = phi((ram, 0xcbb938, 4), (ram, 0xcbb938, 4)) | (ram, 0xcbb938, 4) | (ram, 0xcbb938, 4), (ram, 0xcbb938, 4) | inferred |
| 196 | 0x5bab38 | (ram, 0xcbb93c, 8) = phi((ram, 0xcbb93c, 8), (register, 0x4040, 8)) | (ram, 0xcbb93c, 8) | (ram, 0xcbb93c, 8), (register, 0x4040, 8) | inferred |
| 197 | 0x5bab38 | (ram, 0xcbb944, 4) = phi((ram, 0xcbb944, 4), (unique, 0x48f00, 4)) | (ram, 0xcbb944, 4) | (ram, 0xcbb944, 4), (unique, 0x48f00, 4) | inferred |
| 198 | 0x5bab38 | (ram, 0xcbb948, 1) = phi((ram, 0xcbb948, 1), (ram, 0xcbb948, 1)) | (ram, 0xcbb948, 1) | (ram, 0xcbb948, 1), (ram, 0xcbb948, 1) | inferred |
| 199 | 0x5bab40 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb934, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xcbb934, 8) | inferred |
| 200 | 0x5bab44 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb930, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xcbb930, 8) | inferred |
| 201 | 0x5bab48 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 202 | 0x5bab50 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0xcbb938, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0xcbb938, 8) | inferred |
| 203 | 0x5bab54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 204 | 0x5bab54 | (unique, 0x3b500, 8) = phi((unique, 0x10000454, 8), (unique, 0x1000045c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000454, 8), (unique, 0x1000045c, 8) | inferred |
| 205 | 0x5bab54 | (unique, 0x10000454, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000454, 8) | (unique, 0x23700, 8) | inferred |
| 206 | 0x5bab54 | (unique, 0x1000045c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000045c, 8) | (unique, 0x23700, 8) | inferred |
| 207 | 0x5bab58 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 208 | 0x5bab5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 209 | 0x5bab5c | (unique, 0x3b500, 8) = phi((unique, 0x10000424, 8), (unique, 0x1000042c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000424, 8), (unique, 0x1000042c, 8) | inferred |
| 210 | 0x5bab5c | (unique, 0x10000424, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000424, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x5bab5c | (unique, 0x1000042c, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000042c, 8) | (unique, 0x3b500, 8) | inferred |
| 212 | 0x5bab60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 213 | 0x5bab74 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 214 | 0x5bab74 | (ram, 0xcbb930, 4) = copy((ram, 0xcbb930, 4)) | (ram, 0xcbb930, 4) | (ram, 0xcbb930, 4) | inferred |
| 215 | 0x5bab74 | (ram, 0xcbb934, 4) = copy((ram, 0xcbb934, 4)) | (ram, 0xcbb934, 4) | (ram, 0xcbb934, 4) | inferred |
| 216 | 0x5bab74 | (ram, 0xcbb938, 4) = copy((ram, 0xcbb938, 4)) | (ram, 0xcbb938, 4) | (ram, 0xcbb938, 4) | inferred |
| 217 | 0x5bab74 | (ram, 0xcbb93c, 8) = copy((ram, 0xcbb93c, 8)) | (ram, 0xcbb93c, 8) | (ram, 0xcbb93c, 8) | inferred |
| 218 | 0x5bab74 | (ram, 0xcbb944, 4) = copy((ram, 0xcbb944, 4)) | (ram, 0xcbb944, 4) | (ram, 0xcbb944, 4) | inferred |
| 219 | 0x5bab74 | (ram, 0xcbb948, 1) = copy((ram, 0xcbb948, 1)) | (ram, 0xcbb948, 1) | (ram, 0xcbb948, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x5ba958\n0x5ba980"]
    BB1["Block 1\n0x5ba984\n0x5ba990"]
    BB2["Block 2\n0x5ba994\n0x5ba9ac"]
    BB3["Block 3\n0x5ba9b0\n0x5ba9c0"]
    BB4["Block 4\n0x5ba9c0\n0x5ba9c0"]
    BB5["Block 5\n0x5ba9c0\n0x5ba9f0"]
    BB6["Block 6\n0x5ba9f4\n0x5baa10"]
    BB7["Block 7\n0x5baa14\n0x5baa28"]
    BB8["Block 8\n0x5baa2c\n0x5baa68"]
    BB9["Block 9\n0x5baa6c\n0x5baaa0"]
    BB10["Block 10\n0x5baaa0\n0x5baaa0"]
    BB11["Block 11\n0x5baaa0\n0x5baad4"]
    BB12["Block 12\n0x5baad8\n0x5baae8"]
    BB13["Block 13\n0x5baaec\n0x5baaf8"]
    BB14["Block 14\n0x5baafc\n0x5bab08"]
    BB15["Block 15\n0x5bab0c\n0x5bab0c"]
    BB16["Block 16\n0x5bab10\n0x5bab24"]
    BB17["Block 17\n0x5bab24\n0x5bab24"]
    BB18["Block 18\n0x5bab24\n0x5bab34"]
    BB19["Block 19\n0x5bab38\n0x5bab54"]
    BB20["Block 20\n0x5bab54\n0x5bab54"]
    BB21["Block 21\n0x5bab54\n0x5bab5c"]
    BB22["Block 22\n0x5bab5c\n0x5bab5c"]
    BB23["Block 23\n0x5bab5c\n0x5bab74"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB19
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ba958 | 0x5ba980 | 0 | 2 |
| 1 | 0x5ba984 | 0x5ba990 | 1 | 2 |
| 2 | 0x5ba994 | 0x5ba9ac | 1 | 1 |
| 3 | 0x5ba9b0 | 0x5ba9c0 | 3 | 2 |
| 4 | 0x5ba9c0 | 0x5ba9c0 | 1 | 1 |
| 5 | 0x5ba9c0 | 0x5ba9f0 | 2 | 2 |
| 6 | 0x5ba9f4 | 0x5baa10 | 1 | 2 |
| 7 | 0x5baa14 | 0x5baa28 | 1 | 2 |
| 8 | 0x5baa2c | 0x5baa68 | 3 | 2 |
| 9 | 0x5baa6c | 0x5baaa0 | 1 | 2 |
| 10 | 0x5baaa0 | 0x5baaa0 | 1 | 1 |
| 11 | 0x5baaa0 | 0x5baad4 | 2 | 2 |
| 12 | 0x5baad8 | 0x5baae8 | 1 | 2 |
| 13 | 0x5baaec | 0x5baaf8 | 1 | 1 |
| 14 | 0x5baafc | 0x5bab08 | 3 | 2 |
| 15 | 0x5bab0c | 0x5bab0c | 1 | 1 |
| 16 | 0x5bab10 | 0x5bab24 | 3 | 2 |
| 17 | 0x5bab24 | 0x5bab24 | 1 | 1 |
| 18 | 0x5bab24 | 0x5bab34 | 2 | 1 |
| 19 | 0x5bab38 | 0x5bab54 | 2 | 2 |
| 20 | 0x5bab54 | 0x5bab54 | 1 | 1 |
| 21 | 0x5bab54 | 0x5bab5c | 2 | 2 |
| 22 | 0x5bab5c | 0x5bab5c | 1 | 1 |
| 23 | 0x5bab5c | 0x5bab74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x5ba958\n0x5ba983"]
    BB1["Block 1\n0x5ba984\n0x5ba993"]
    BB2["Block 2\n0x5ba994\n0x5ba9af"]
    BB3["Block 3\n0x5ba9b0\n0x5ba9f3"]
    BB4["Block 4\n0x5ba9f4\n0x5baa13"]
    BB5["Block 5\n0x5baa14\n0x5baa2b"]
    BB6["Block 6\n0x5baa2c\n0x5baa6b"]
    BB7["Block 7\n0x5baa6c\n0x5baad7"]
    BB8["Block 8\n0x5baad8\n0x5baaeb"]
    BB9["Block 9\n0x5baaec\n0x5baafb"]
    BB10["Block 10\n0x5baafc\n0x5bab0b"]
    BB11["Block 11\n0x5bab0c\n0x5bab0f"]
    BB12["Block 12\n0x5bab10\n0x5bab37"]
    BB13["Block 13\n0x5bab38\n0x5bab77"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ba958 | 0x5ba983 | 11 |
| 1 | 0x5ba984 | 0x5ba993 | 4 |
| 2 | 0x5ba994 | 0x5ba9af | 7 |
| 3 | 0x5ba9b0 | 0x5ba9f3 | 17 |
| 4 | 0x5ba9f4 | 0x5baa13 | 8 |
| 5 | 0x5baa14 | 0x5baa2b | 6 |
| 6 | 0x5baa2c | 0x5baa6b | 16 |
| 7 | 0x5baa6c | 0x5baad7 | 27 |
| 8 | 0x5baad8 | 0x5baaeb | 5 |
| 9 | 0x5baaec | 0x5baafb | 4 |
| 10 | 0x5baafc | 0x5bab0b | 4 |
| 11 | 0x5bab0c | 0x5bab0f | 1 |
| 12 | 0x5bab10 | 0x5bab37 | 10 |
| 13 | 0x5bab38 | 0x5bab77 | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCamera * |
| parameter | nBoundBoxPos | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327660, 8) |
| call_arg | callee: (ram, 0x32b5b0, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalculateGroundHeight["CalculateGroundHeight"]
    ImproveNearClip_caller["ImproveNearClip"]
    ImproveNearClip_caller --> CalculateGroundHeight
    Process_DW_PlaneCam1_caller["Process_DW_PlaneCam1"]
    Process_DW_PlaneCam1_caller --> CalculateGroundHeight
    GetRoughDistanceToGround_caller["GetRoughDistanceToGround"]
    GetRoughDistanceToGround_caller --> CalculateGroundHeight
    CalculateGroundHeight_caller["CalculateGroundHeight"]
    CalculateGroundHeight_caller --> CalculateGroundHeight
    __cxa_guard_acquire_callee["__cxa_guard_acquire"]
    CalculateGroundHeight -->|"call"| __cxa_guard_acquire_callee
    __cxa_guard_release_callee["__cxa_guard_release"]
    CalculateGroundHeight -->|"call"| __cxa_guard_release_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    CalculateGroundHeight -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ImproveNearClip` | `CCamera` | `0x5b0e78` |
| `Process_DW_PlaneCam1` | `CCam` | `0x5ae2d0` |
| `GetRoughDistanceToGround` | `CCamera` | `0x5c01dc` |
| `CalculateGroundHeight` | `CCamera` | `0x31bc40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__cxa_guard_acquire` | `<EXTERNAL>` | `0x327660` | `0x5ba98c` | No | Yes | __cxa_guard_acquire |
| `__cxa_guard_release` | `<EXTERNAL>` | `0x32b5b0` | `0x5ba9ac` | No | Yes | __cxa_guard_release |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x5baa64` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93eed0` | — | — | DATA | No | Yes |
| `0x31bc4c` | CCamera::CalculateGroundHeight | CCamera | COMPUTED_CALL | Yes | Yes |
| `0x877d28` | — | — | INDIRECTION | No | Yes |
| `0x8cd590` | — | — | DATA | No | Yes |
| `0x5b0f40` | CCamera::ImproveNearClip | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b1220` | CCamera::ImproveNearClip | CCamera | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ae4d8` | CCam::Process_DW_PlaneCam1 | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c01f0` | CCamera::GetRoughDistanceToGround | CCamera | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCamera`

```mermaid
classDiagram
    class CCamera {
        CPlaceable super_CPlaceable
        bool m_bAboveGroundTrainNodesLoaded
        bool m_bBelowGroundTrainNodesLoaded
        bool m_bCamDirectlyBehind
        bool m_bCamDirectlyInFront
        DealWithMirrorBeforeConstructRenderList()
        DrawBordersForWideScreen()
        GetFading()
        TakeControlWithSpline()
        TakeControlAttachToEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f990`
