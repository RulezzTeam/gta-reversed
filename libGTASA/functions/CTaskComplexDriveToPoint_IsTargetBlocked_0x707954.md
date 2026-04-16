# Function: `IsTargetBlocked`

> **Qualified Name:** `CTaskComplexDriveToPoint::IsTargetBlocked`

| Property | Value |
| -------- | ----- |
| **Address** | `0x707954` |
| **Signature** | `bool IsTargetBlocked(CTaskComplexDriveToPoint * this, CPed * pPed, CEntity * * ppEntities, int N)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexDriveToPoint` |
| **Class** | `CTaskComplexDriveToPoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x707954` .. `0x707a5b` |

## Function Metadata

**Comment:**

TaskCar.cpp:7916
DWARF DIE: f08c50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsTargetBlocked(CTaskComplexDriveToPoint * this, CPed * pPed, CEntity * * ppEntities, int N)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x707954
 * Qualified namespace: CTaskComplexDriveToPoint
 * Class / struct (namespace): CTaskComplexDriveToPoint
 * Signature: bool IsTargetBlocked(CTaskComplexDriveToPoint * this, CPed * pPed, CEntity * * ppEntities, int N)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CEntity * * | CEntity
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexDriveToPoint * | CTaskComplexDriveToPoint
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexDriveToPoint": ignoring overlapping field "m_vTarget" */
/* TaskCar.cpp:7916
   DWARF DIE: f08c50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsTargetBlocked(CTaskComplexDriveToPoint * this, CPed * pPed,
   CEntity * * ppEntities, int N) */

bool __thiscall
CTaskComplexDriveToPoint::IsTargetBlocked
          (CTaskComplexDriveToPoint *this,CPed *pPed,CEntity **ppEntities,int N)

{
  CSimpleTransform *pCVar1;
  CVehicle *pCVar2;
  CMatrix *pCVar3;
  long lVar4;
  CVehicle *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: CVector * vVehPos@[???]
                       Unresolved local var: float f2ToTarget@[???]
                       Unresolved local var: float fVehicleRadius@[???]
                       Unresolved local var: CVector vDiffToTarget@[???] */
  pCVar2 = pPed->m_pMyVehicle;
  if (pCVar2 != (CVehicle *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = (pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar3 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar3->tx;
    }
    if (0 < N) {
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
      fVar6 = *(float *)&(this->super_CTaskComplexCarDrive).field_0x34;
      lVar4 = 0;
      fVar8 = (pCVar1->m_translate).super_RwV3d.y - *(float *)&this->field_0x38;
      fVar7 = (pCVar1->m_translate).super_RwV3d.x - fVar6;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar9 = (pCVar1->m_translate).super_RwV3d.z - *(float *)&this->field_0x3c;
                    /* Begin: inline float GetBoundRadius(CBoundingBox * this) */
      do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntity * pEntity@[???] */
        pCVar5 = (CVehicle *)ppEntities[lVar4];
        if ((pCVar5 != (CVehicle *)0x0) && (pCVar5 != pCVar2)) {
                    /* Begin: lexical_block_1_0
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar3 = (pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          pCVar1 = &(pCVar5->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar3 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar3->tx;
          }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
          fVar13 = (pCVar1->m_translate).super_RwV3d.x - fVar6;
          fVar10 = (pCVar1->m_translate).super_RwV3d.y - *(float *)&this->field_0x38;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          fVar11 = (CModelInfo::ms_modelInfoPtrs
                    [(pCVar5->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                   super_CBoundingBox).m_sphereBound.m_fRadius;
          fVar12 = (pCVar1->m_translate).super_RwV3d.z - *(float *)&this->field_0x3c;
                    /* Begin: lexical_block_1_0_5
                       Unresolved local var: float fRadiusSum@[???] */
          if ((fVar10 * fVar10 + fVar13 * fVar13 + fVar12 * fVar12 < fVar11 * fVar11) &&
             (fVar11 = (CModelInfo::ms_modelInfoPtrs
                        [(pCVar2->super_CPhysical).super_CEntity.m_nModelIndex]->m_pColModel->
                       super_CBoundingBox).m_sphereBound.m_fRadius + fVar11,
             fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9 < fVar11 * fVar11 * 1.5)) {
            return true;
          }
        }
        lVar4 = lVar4 + 1;
      } while (lVar4 < N);
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x707954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x707954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x707958` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x707958` | **CBRANCH** | `` | `(ram, 0x707a4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x70795c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x70795c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x70795c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x70795c` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70795c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000242, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x707960` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x707960` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x707960` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x707960` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000252, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x707964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x707968` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x70796c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x70796c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000322, 8), (unique, 0x1000032a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x70796c` | **COPY** | `(unique, 0x10000322, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x70796c` | **COPY** | `(unique, 0x1000032a, 8)` | `(unique, 0x10000332, 8)` | Direct copy/assignment of a value |
| 19 | `0x70796c` | **CAST** | `(unique, 0x10000332, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x707974` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 21 | `0x707974` | **CBRANCH** | `` | `(ram, 0x707a4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x707978` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 23 | `0x707978` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 24 | `0x707978` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x707978` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x707978` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x707978` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x707978` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x707978` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000182, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x70797c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x70797c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x70797c` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x70797c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000192, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x707984` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 35 | `0x707984` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x707984` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x707984` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x100000b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x707984` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a2, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x70798c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033a, 8)` | Load value from memory address |
| 40 | `0x70798c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000342, 8)` | Load value from memory address |
| 41 | `0x70798c` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x70798c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x70798c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000c2, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x70798c` | **CAST** | `(unique, 0x1000033a, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 45 | `0x70798c` | **CAST** | `(unique, 0x10000342, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 46 | `0x707990` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8)` | Load value from memory address |
| 47 | `0x707990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x707990` | **CAST** | `(unique, 0x1000034a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 49 | `0x707994` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x707998` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x707998` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x707998` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004a, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x70799c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 54 | `0x7079a0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 55 | `0x7079a4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 56 | `0x7079a8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x7079a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7079ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 59 | `0x7079ac` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x7079b0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 61 | `0x7079b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 62 | `0x7079b4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 63 | `0x7079b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x7079b8` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7079b8` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x100001c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7079b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000282, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7079c0` | **INT_SEXT** | `(register, 0x4058, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 68 | `0x7079c8` | **LOAD** | `(unique, 0x10000352, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 69 | `0x7079c8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x7079c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x7079c8` | **CAST** | `(register, 0x4060, 8)` | `(unique, 0x10000352, 8)` | Type cast without changing bit representation |
| 72 | `0x7079cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x7079cc` | **CBRANCH** | `` | `(ram, 0x707a40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7079d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 75 | `0x7079d4` | **CBRANCH** | `` | `(ram, 0x707a40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7079d8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x7079d8` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7079d8` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7079d8` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7079d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000292, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7079dc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 82 | `0x7079dc` | **INT_SEXT** | `(register, 0x4070, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 83 | `0x7079dc` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7079dc` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7079dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001e2, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7079e0` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7079e0` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7079e0` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7079e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7079e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7079e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x7079ec` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 93 | `0x7079ec` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7079ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000052, 8), (register, 0x4070, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x7079f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7079f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000312, 8), (unique, 0x1000031a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x7079f0` | **COPY** | `(unique, 0x10000312, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 98 | `0x7079f0` | **COPY** | `(unique, 0x1000031a, 8)` | `(unique, 0x1000035a, 8)` | Direct copy/assignment of a value |
| 99 | `0x7079f0` | **CAST** | `(unique, 0x1000035a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 100 | `0x7079f4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8)` | Load value from memory address |
| 101 | `0x7079f4` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x7079f4` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7079f4` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7079f4` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7079f4` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7079f4` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7079f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000020a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7079f8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x7079f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7079fc` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 111 | `0x707a00` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 112 | `0x707a04` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x707a04` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x707a04` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x707a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000222, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x707a08` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 117 | `0x707a0c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x707a0c` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x707a0c` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000232, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x707a0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x707a10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 122 | `0x707a10` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x707a14` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 124 | `0x707a18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 125 | `0x707a18` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5200, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 126 | `0x707a1c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 127 | `0x707a20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point less-than |
| 128 | `0x707a24` | **CBRANCH** | `` | `(ram, 0x707a40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 129 | `0x707a28` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point addition |
| 130 | `0x707a2c` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 131 | `0x707a34` | **FLOAT_MULT** | `(unique, 0x10000010, 4)` | `(register, 0x50c0, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 132 | `0x707a3c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (unique, 0x10000010, 4)` | Floating-point less-than |
| 133 | `0x707a3c` | **CBRANCH** | `` | `(ram, 0x707a54, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 134 | `0x707a40` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 135 | `0x707a48` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 136 | `0x707a48` | **CBRANCH** | `` | `(ram, 0x7079c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 137 | `0x707a50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 138 | `0x707a50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 139 | `0x707a58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 140 | `0x707a58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 659 | 659 | 0 |
| N | (register, 0x4018, 4) | ? | — | 44 | 130 | 86 |
| ppEntities | (register, 0x4010, 8) | ? | — | 677 | 677 | 0 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 259 | 264 | 5 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 226 | 259 | 33 |
| fVar10 | (register, 0x50c0, 4) | ? | — | 209 | 220 | 11 |
| fVar9 | (register, 0x50a0, 4) | ? | — | 113 | 118 | 5 |
| fVar8 | (register, 0x5080, 4) | ? | — | 94 | 104 | 10 |
| fVar13 | (register, 0x5200, 4) | ? | — | 204 | 231 | 27 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 233 | 238 | 5 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 5 | 664 | 659 |
| pCVar3 | (register, 0x4068, 8) | ? | — | 153 | 684 | 531 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 1 | 670 | 669 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 387 | 668 | 281 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 383 | 689 | 306 |
| pCVar1 | (unique, 0x10000312, 8) | ? | — | 383 | 746 | 363 |
| pCVar1 | (unique, 0x1000031a, 8) | ? | — | 383 | 747 | 364 |
| pCVar1 | (unique, 0x10000322, 8) | ? | — | 387 | 748 | 361 |
| pCVar1 | (unique, 0x1000032a, 8) | ? | — | 387 | 749 | 362 |
| this | (register, 0x4000, 8) | ? | — | 672 | 675 | 3 |
| fVar7 | (register, 0x5060, 4) | ? | — | 99 | 111 | 12 |
| fVar6 | (register, 0x5000, 4) | ? | — | 71 | 204 | 133 |
| pCVar5 | (register, 0x4060, 8) | ? | — | 140 | 754 | 614 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 296 | 437 | 141 |
| lVar4 | (register, 0x4048, 8) | ? | — | 296 | 677 | 381 |
| lVar4 | (register, 0x4048, 8) | ? | — | 88 | 437 | 349 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| N | int | 1 |
| ppEntities | CEntity * * | 1 |
| this | CTaskComplexDriveToPoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x70796c | PTRSUB@0x707978, PTRSUB@0x707978, PTRSUB@0x70797c |
| pCVar1 | (unique, 0x3b500, 8) | 0x7079f0 | PTRSUB@0x7079f4, PTRSUB@0x7079f4, PTRSUB@0x707a04 |
| lVar4 | (register, 0x4048, 8) | 0x7079c8 | PTRADD@0x7079c8, INT_ADD@0x707a40 |

### SSA Def-Use Graph

Nodes: 26 | Edges: 77

## Decompiler AST

Nodes: 297 | Edges: 296

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x707954 | — |
| block_1 | BlockNode | B1 | 0x70795c | — |
| block_2 | BlockNode | B2 | 0x70796c | — |
| block_3 | BlockNode | B3 | 0x70796c | — |
| block_4 | BlockNode | B4 | 0x707978 | — |
| block_5 | BlockNode | B5 | 0x7079c8 | — |
| block_6 | BlockNode | B6 | 0x7079d0 | — |
| block_7 | BlockNode | B7 | 0x7079d8 | — |
| block_8 | BlockNode | B8 | 0x7079f0 | — |
| block_9 | BlockNode | B9 | 0x7079f0 | — |
| block_10 | BlockNode | B10 | 0x707a28 | — |
| block_11 | BlockNode | B11 | 0x707a54 | — |
| block_12 | BlockNode | B12 | 0x707a40 | — |
| block_13 | BlockNode | B13 | 0x707a4c | — |
| stmt_0 | StmtNode | load | 0x707954 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x707954 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x707958 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x707958 | 3 |
| expr_7 | ExprNode | None (ram, 0x707a4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x70795c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x70795c | 5 |
| expr_11 | ExprNode | (unique, 0x10000062, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x70795c | 6 |
| expr_13 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x70795c | 7 |
| expr_15 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70795c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000242, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x707960 | 9 |
| expr_19 | ExprNode | (unique, 0x10000072, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x707960 | 10 |
| expr_21 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x707960 | 11 |
| expr_23 | ExprNode | (unique, 0x10000252, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x707960 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000252, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x707964 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x707968 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x70796c | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x70796c | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000322, 8), (unique, 0x1000032a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x70796c | 17 |
| expr_35 | ExprNode | (unique, 0x10000322, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x70796c | 18 |
| expr_37 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x10000332, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70796c | 19 |
| expr_39 | ExprNode | (unique, 0x10000332, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x707974 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4018, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x707974 | 21 |
| expr_43 | ExprNode | None (ram, 0x707a4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | load | 0x707978 | 22 |
| expr_45 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000262, 8) | — | — |
| stmt_46 | StmtNode | load | 0x707978 | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x707978 | 24 |
| expr_49 | ExprNode | (unique, 0x1000008a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x707978 | 25 |
| expr_51 | ExprNode | (unique, 0x10000092, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x707978 | 26 |
| expr_53 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x707978 | 27 |
| expr_55 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x707978 | 28 |
| expr_57 | ExprNode | (unique, 0x10000262, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x707978 | 29 |
| expr_59 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000182, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x70797c | 30 |
| expr_61 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x70797c | 31 |
| expr_63 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x70797c | 32 |
| expr_65 | ExprNode | (unique, 0x10000192, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70797c | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000192, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x707984 | 34 |
| expr_69 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x707984 | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x707984 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x707984 | 37 |
| expr_75 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x100000b2, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x707984 | 38 |
| expr_77 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a2, 8), (const, 0x32, 8) | — | — |
| stmt_78 | StmtNode | load | 0x70798c | 39 |
| expr_79 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000033a, 8) | — | — |
| stmt_80 | StmtNode | load | 0x70798c | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000342, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70798c | 41 |
| expr_83 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x70798c | 42 |
| expr_85 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x70798c | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000c2, 8), (const, 0x34, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x70798c | 44 |
| expr_89 | ExprNode | (unique, 0x1000033a, 8) (unique, 0xef00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x70798c | 45 |
| expr_91 | ExprNode | (unique, 0x10000342, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_92 | StmtNode | load | 0x707990 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000034a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x707990 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x707990 | 48 |
| expr_97 | ExprNode | (unique, 0x1000034a, 8) (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x707994 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x707998 | 50 |
| expr_101 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x707998 | 51 |
| expr_103 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x707998 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004a, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x70799c | 53 |
| expr_107 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7079a0 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7079a4 | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_112 | StmtNode | load | 0x7079a8 | 56 |
| expr_113 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7079a8 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7079ac | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7079ac | 59 |
| expr_119 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7079b0 | 60 |
| expr_121 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7079b4 | 61 |
| expr_123 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x50a0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7079b4 | 62 |
| expr_125 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_126 | StmtNode | load | 0x7079b8 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7079b8 | 64 |
| expr_129 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7079b8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000282, 8) (unique, 0x100001c2, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7079b8 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000282, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7079c0 | 67 |
| expr_135 | ExprNode | (register, 0x4058, 8) (register, 0x4018, 4) | — | — |
| stmt_136 | StmtNode | load | 0x7079c8 | 68 |
| expr_137 | ExprNode | (unique, 0x10000352, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7079c8 | 69 |
| expr_139 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7079c8 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_142 | StmtNode | assignment | 0x7079c8 | 71 |
| expr_143 | ExprNode | (register, 0x4060, 8) (unique, 0x10000352, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7079cc | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x7079cc | 73 |
| expr_147 | ExprNode | None (ram, 0x707a40, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7079d0 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4040, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x7079d4 | 75 |
| expr_151 | ExprNode | None (ram, 0x707a40, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | load | 0x7079d8 | 76 |
| expr_153 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7079d8 | 77 |
| expr_155 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7079d8 | 78 |
| expr_157 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7079d8 | 79 |
| expr_159 | ExprNode | (unique, 0x10000292, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7079d8 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000292, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | load | 0x7079dc | 81 |
| expr_163 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7079dc | 82 |
| expr_165 | ExprNode | (register, 0x4070, 8) (unique, 0x4c100, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x7079dc | 83 |
| expr_167 | ExprNode | (unique, 0x10000102, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7079dc | 84 |
| expr_169 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7079dc | 85 |
| expr_171 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001e2, 8), (const, 0x32, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7079e0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000112, 8) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7079e0 | 87 |
| expr_175 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7079e0 | 88 |
| expr_177 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7079e0 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002aa, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7079e4 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7079e8 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7079ec | 92 |
| expr_185 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7079ec | 93 |
| expr_187 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7079ec | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000052, 8), (register, 0x4070, 8), (const, 0... | — | — |
| stmt_190 | StmtNode | branch | 0x7079f0 | 95 |
| expr_191 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7079f0 | 96 |
| expr_193 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7079f0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000312, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7079f0 | 98 |
| expr_197 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x1000035a, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7079f0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000035a, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7079f4 | 100 |
| expr_201 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x100002ba, 8) | — | — |
| stmt_202 | StmtNode | load | 0x7079f4 | 101 |
| expr_203 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7079f4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000132, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7079f4 | 103 |
| expr_207 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7079f4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7079f4 | 105 |
| expr_211 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7079f4 | 106 |
| expr_213 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7079f4 | 107 |
| expr_215 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000020a, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | load | 0x7079f8 | 108 |
| expr_217 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7079f8 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7079fc | 110 |
| expr_221 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x707a00 | 111 |
| expr_223 | ExprNode | (register, 0x50c0, 4) (register, 0x50e0, 4), (register, 0x5020, 4) | — | — |
| stmt_224 | StmtNode | load | 0x707a04 | 112 |
| expr_225 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x707a04 | 113 |
| expr_227 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x707a04 | 114 |
| expr_229 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x707a04 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000222, 8), (const, 0x8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x707a08 | 116 |
| expr_233 | ExprNode | (register, 0x5220, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_234 | StmtNode | load | 0x707a0c | 117 |
| expr_235 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x707a0c | 118 |
| expr_237 | ExprNode | (unique, 0x10000232, 8) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x707a0c | 119 |
| expr_239 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000232, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x707a0c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d2, 8), (const, 0xc, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x707a10 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x707a10 | 122 |
| expr_245 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x707a14 | 123 |
| expr_247 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5040, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x707a18 | 124 |
| expr_249 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x707a18 | 125 |
| expr_251 | ExprNode | (register, 0x50e0, 4) (register, 0x5200, 4), (unique, 0x176400, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x707a1c | 126 |
| expr_253 | ExprNode | (register, 0x5200, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x707a20 | 127 |
| expr_255 | ExprNode | (register, 0x100, 1) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x707a24 | 128 |
| expr_257 | ExprNode | None (ram, 0x707a40, 1), (register, 0x100, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x707a28 | 129 |
| expr_259 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x707a2c | 130 |
| expr_261 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x707a34 | 131 |
| expr_263 | ExprNode | (unique, 0x10000010, 4) (register, 0x50c0, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x707a3c | 132 |
| expr_265 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (unique, 0x10000010, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x707a3c | 133 |
| expr_267 | ExprNode | None (ram, 0x707a54, 1), (unique, 0x2800, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x707a40 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x707a48 | 135 |
| expr_271 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x707a48 | 136 |
| expr_273 | ExprNode | None (ram, 0x7079c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_274 | StmtNode | return | 0x707a50 | 137 |
| expr_275 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x707a50 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | return | 0x707a58 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x707a58 | 140 |
| expr_281 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x707954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x707954 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 2 | 0x707958 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x707958 | if ((unique, 0x31600, 1)) goto (ram, 0x707a4c, 1) |  | (ram, 0x707a4c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x70795c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x70795c | (unique, 0x10000062, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x70795c | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000062, 8), (const, 0x0, 8) | inferred |
| 7 | 0x70795c | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 8 | 0x70795c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000242, 8), (const, 0x18, 8) | inferred |
| 9 | 0x707960 | (unique, 0x10000072, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x707960 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 11 | 0x707960 | (unique, 0x10000252, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 12 | 0x707960 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000252, 8), (const, 0x8, 8) | inferred |
| 13 | 0x707964 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 14 | 0x707968 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 15 | 0x70796c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x70796c | (unique, 0x3b500, 8) = phi((unique, 0x10000322, 8), (unique, 0x1000032a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000322, 8), (unique, 0x1000032a, 8) | inferred |
| 17 | 0x70796c | (unique, 0x10000322, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000322, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x70796c | (unique, 0x1000032a, 8) = copy((unique, 0x10000332, 8)) | (unique, 0x1000032a, 8) | (unique, 0x10000332, 8) | inferred |
| 19 | 0x70796c | (unique, 0x10000332, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000332, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x707974 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4018, 4) | inferred |
| 21 | 0x707974 | if ((unique, 0x2400, 1)) goto (ram, 0x707a4c, 1) |  | (ram, 0x707a4c, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x707978 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 23 | 0x707978 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 24 | 0x707978 | (unique, 0x1000008a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x707978 | (unique, 0x10000092, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x707978 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 27 | 0x707978 | (unique, 0x10000182, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 28 | 0x707978 | (unique, 0x10000262, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x707978 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000182, 8), (const, 0x4, 8) | inferred |
| 30 | 0x70797c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x70797c | (unique, 0x100000a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x70797c | (unique, 0x10000192, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 33 | 0x70797c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000192, 8), (const, 0x8, 8) | inferred |
| 34 | 0x707984 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 35 | 0x707984 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 36 | 0x707984 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x707984 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x100000b2, 8), (const, 0x0, 8) | inferred |
| 38 | 0x707984 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a2, 8), (const, 0x32, 8) | inferred |
| 39 | 0x70798c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000033a, 8) | exact |
| 40 | 0x70798c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000342, 8) | exact |
| 41 | 0x70798c | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x70798c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 43 | 0x70798c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (unique, 0x100000c2, 8), (const, 0x34, 8) | inferred |
| 44 | 0x70798c | (unique, 0x1000033a, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000033a, 8) | (unique, 0xef00, 8) | inferred |
| 45 | 0x70798c | (unique, 0x10000342, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000342, 8) | (unique, 0x1a2300, 8) | inferred |
| 46 | 0x707990 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000034a, 8) | exact |
| 47 | 0x707990 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 48 | 0x707990 | (unique, 0x1000034a, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000034a, 8) | (unique, 0xc000, 8) | inferred |
| 49 | 0x707994 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x707998 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x707998 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 52 | 0x707998 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004a, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 53 | 0x70799c | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x7079a0 | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 55 | 0x7079a4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 56 | 0x7079a8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x7079a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 58 | 0x7079ac | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x7079ac | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x7079b0 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x7079b4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 62 | 0x7079b4 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 63 | 0x7079b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x7079b8 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7079b8 | (unique, 0x10000282, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x18, 8)) | (unique, 0x10000282, 8) | (unique, 0x100001c2, 8), (const, 0x18, 8) | inferred |
| 66 | 0x7079b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000282, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000282, 8), (const, 0xc, 8) | inferred |
| 67 | 0x7079c0 | (register, 0x4058, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4058, 8) | (register, 0x4018, 4) | inferred |
| 68 | 0x7079c8 | (unique, 0x10000352, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000352, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 69 | 0x7079c8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 70 | 0x7079c8 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 71 | 0x7079c8 | (register, 0x4060, 8) = cast((unique, 0x10000352, 8)) | (register, 0x4060, 8) | (unique, 0x10000352, 8) | inferred |
| 72 | 0x7079cc | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7079cc | if ((unique, 0x31600, 1)) goto (ram, 0x707a40, 1) |  | (ram, 0x707a40, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x7079d0 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4040, 8) | inferred |
| 75 | 0x7079d4 | if ((register, 0x108, 1)) goto (ram, 0x707a40, 1) |  | (ram, 0x707a40, 1), (register, 0x108, 1) | inferred |
| 76 | 0x7079d8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x7079d8 | (unique, 0x100000f2, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7079d8 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7079d8 | (unique, 0x10000292, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7079d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000292, 8), (const, 0x18, 8) | inferred |
| 81 | 0x7079dc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 82 | 0x7079dc | (register, 0x4070, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4070, 8) | (unique, 0x4c100, 2) | inferred |
| 83 | 0x7079dc | (unique, 0x10000102, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7079dc | (unique, 0x100001e2, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7079dc | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001e2, 8), (const, 0x32, 8) | inferred |
| 86 | 0x7079e0 | (unique, 0x10000112, 8) = ptrsub((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 87 | 0x7079e0 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7079e0 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7079e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002aa, 8), (const, 0x8, 8) | inferred |
| 90 | 0x7079e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 91 | 0x7079e8 | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7079ec | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 93 | 0x7079ec | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 94 | 0x7079ec | (unique, 0xe300, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4070, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000052, 8), (register, 0x4070, 8), (const, 0x8, 8) | inferred |
| 95 | 0x7079f0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 96 | 0x7079f0 | (unique, 0x3b500, 8) = phi((unique, 0x10000312, 8), (unique, 0x1000031a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | inferred |
| 97 | 0x7079f0 | (unique, 0x10000312, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000312, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x7079f0 | (unique, 0x1000031a, 8) = copy((unique, 0x1000035a, 8)) | (unique, 0x1000031a, 8) | (unique, 0x1000035a, 8) | inferred |
| 99 | 0x7079f0 | (unique, 0x1000035a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000035a, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x7079f4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100002ba, 8) | exact |
| 101 | 0x7079f4 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x7079f4 | (unique, 0x10000132, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7079f4 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7079f4 | (unique, 0x10000202, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7079f4 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7079f4 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7079f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000020a, 8), (const, 0x4, 8) | inferred |
| 108 | 0x7079f8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x7079f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 110 | 0x7079fc | (register, 0x5200, 4) = float_sub((register, 0x50c0, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x707a00 | (register, 0x50c0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x50e0, 4), (register, 0x5020, 4) | inferred |
| 112 | 0x707a04 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x707a04 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 114 | 0x707a04 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 115 | 0x707a04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000222, 8), (const, 0x8, 8) | inferred |
| 116 | 0x707a08 | (register, 0x5220, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x5220, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 117 | 0x707a0c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x707a0c | (unique, 0x10000232, 8) = ptrsub((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 119 | 0x707a0c | (unique, 0x100002d2, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x18, 8)) | (unique, 0x100002d2, 8) | (unique, 0x10000232, 8), (const, 0x18, 8) | inferred |
| 120 | 0x707a0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d2, 8), (const, 0xc, 8) | inferred |
| 121 | 0x707a10 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 122 | 0x707a10 | (register, 0x5200, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x707a14 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 124 | 0x707a18 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4) | inferred |
| 125 | 0x707a18 | (register, 0x50e0, 4) = float_add((register, 0x5200, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x5200, 4), (unique, 0x176400, 4) | inferred |
| 126 | 0x707a1c | (register, 0x5200, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x5200, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 127 | 0x707a20 | (register, 0x100, 1) = float_less((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x100, 1) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 128 | 0x707a24 | if ((register, 0x100, 1)) goto (ram, 0x707a40, 1) |  | (ram, 0x707a40, 1), (register, 0x100, 1) | inferred |
| 129 | 0x707a28 | (register, 0x50c0, 4) = float_add((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 130 | 0x707a2c | (register, 0x50c0, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 131 | 0x707a34 | (unique, 0x10000010, 4) = float_mult((register, 0x50c0, 4), (const, 0x3fc00000, 4)) | (unique, 0x10000010, 4) | (register, 0x50c0, 4), (const, 0x3fc00000, 4) | inferred |
| 132 | 0x707a3c | (unique, 0x2800, 1) = float_less((register, 0x5080, 4), (unique, 0x10000010, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (unique, 0x10000010, 4) | inferred |
| 133 | 0x707a3c | if ((unique, 0x2800, 1)) goto (ram, 0x707a54, 1) |  | (ram, 0x707a54, 1), (unique, 0x2800, 1) | inferred |
| 134 | 0x707a40 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 135 | 0x707a48 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 136 | 0x707a48 | if ((unique, 0x2400, 1)) goto (ram, 0x7079c8, 1) |  | (ram, 0x7079c8, 1), (unique, 0x2400, 1) | inferred |
| 137 | 0x707a50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 138 | 0x707a50 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 139 | 0x707a58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 140 | 0x707a58 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x707954\n0x707958"]
    BB1["Block 1\n0x70795c\n0x70796c"]
    BB2["Block 2\n0x70796c\n0x70796c"]
    BB3["Block 3\n0x70796c\n0x707974"]
    BB4["Block 4\n0x707978\n0x7079c4"]
    BB5["Block 5\n0x7079c8\n0x7079cc"]
    BB6["Block 6\n0x7079d0\n0x7079d4"]
    BB7["Block 7\n0x7079d8\n0x7079f0"]
    BB8["Block 8\n0x7079f0\n0x7079f0"]
    BB9["Block 9\n0x7079f0\n0x707a24"]
    BB10["Block 10\n0x707a28\n0x707a3c"]
    BB11["Block 11\n0x707a54\n0x707a58"]
    BB12["Block 12\n0x707a40\n0x707a48"]
    BB13["Block 13\n0x707a4c\n0x707a50"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x707954 | 0x707958 | 0 | 2 |
| 1 | 0x70795c | 0x70796c | 1 | 2 |
| 2 | 0x70796c | 0x70796c | 1 | 1 |
| 3 | 0x70796c | 0x707974 | 2 | 2 |
| 4 | 0x707978 | 0x7079c4 | 1 | 1 |
| 5 | 0x7079c8 | 0x7079cc | 2 | 2 |
| 6 | 0x7079d0 | 0x7079d4 | 1 | 2 |
| 7 | 0x7079d8 | 0x7079f0 | 1 | 2 |
| 8 | 0x7079f0 | 0x7079f0 | 1 | 1 |
| 9 | 0x7079f0 | 0x707a24 | 2 | 2 |
| 10 | 0x707a28 | 0x707a3c | 1 | 2 |
| 11 | 0x707a54 | 0x707a58 | 1 | 0 |
| 12 | 0x707a40 | 0x707a48 | 4 | 2 |
| 13 | 0x707a4c | 0x707a50 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x707954\n0x70795b"]
    BB1["Block 1\n0x70795c\n0x707977"]
    BB2["Block 2\n0x707978\n0x7079c7"]
    BB3["Block 3\n0x7079c8\n0x7079cf"]
    BB4["Block 4\n0x7079d0\n0x7079d7"]
    BB5["Block 5\n0x7079d8\n0x707a27"]
    BB6["Block 6\n0x707a28\n0x707a3f"]
    BB7["Block 7\n0x707a40\n0x707a4b"]
    BB8["Block 8\n0x707a4c\n0x707a53"]
    BB9["Block 9\n0x707a54\n0x707a5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x707954 | 0x70795b | 2 |
| 1 | 0x70795c | 0x707977 | 7 |
| 2 | 0x707978 | 0x7079c7 | 20 |
| 3 | 0x7079c8 | 0x7079cf | 2 |
| 4 | 0x7079d0 | 0x7079d7 | 2 |
| 5 | 0x7079d8 | 0x707a27 | 20 |
| 6 | 0x707a28 | 0x707a3f | 6 |
| 7 | 0x707a40 | 0x707a4b | 3 |
| 8 | 0x707a4c | 0x707a53 | 2 |
| 9 | 0x707a54 | 0x707a5b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 5 | 6 |
| 6 | 7 |
| 9 | 10 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | N | int |
| parameter | ppEntities | CEntity * * |
| parameter | this | CTaskComplexDriveToPoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTargetBlocked["IsTargetBlocked"]
    Drive_caller["Drive"]
    Drive_caller --> IsTargetBlocked
    IsTargetBlocked_caller["IsTargetBlocked"]
    IsTargetBlocked_caller --> IsTargetBlocked
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Drive` | `CTaskComplexDriveToPoint` | `0x7076cc` |
| `IsTargetBlocked` | `CTaskComplexDriveToPoint` | `0x707898` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880a98` | — | — | INDIRECTION | No | Yes |
| `0x8f2498` | — | — | DATA | No | Yes |
| `0x70780c` | CTaskComplexDriveToPoint::Drive | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707824` | CTaskComplexDriveToPoint::Drive | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707918` | CTaskComplexDriveToPoint::IsTargetBlocked | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x707950` | CTaskComplexDriveToPoint::IsTargetBlocked | CTaskComplexDriveToPoint | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskComplexDriveToPoint`

```mermaid
classDiagram
    class CTaskComplexDriveToPoint {
        CTaskComplexCarDrive super_CTaskComplexCarDrive
        CVector m_vTarget
        int m_iMode
        float m_fTargetRadius
        bool m_bAchievedTarget
        CTaskComplexDriveToPoint()
        CreateTask()
        CreateTask()
        CTaskComplexDriveToPoint()
        virtual ~CTaskComplexDriveToPoint()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936828`
