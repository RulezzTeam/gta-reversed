# Function: `TestCollisionBetween2MovingRects`

> **Qualified Name:** `CCarCtrl::TestCollisionBetween2MovingRects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2a8c` |
| **Signature** | `float TestCollisionBetween2MovingRects(CVehicle * pHis, CVehicle * pOurs, float HisSpeedX, float HisSpeedY, CVector * pOurFront, CVector * pHisFront)` |
| **Return Type** | `float` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 163 |
| **Body Range** | `0x4b2a8c` .. `0x4b2d17` |

## Function Metadata

**Comment:**

carctrl.cpp:3670
DWARF DIE: 4f6238
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b2a8c
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: float TestCollisionBetween2MovingRects(CVehicle * pHis, CVehicle * pOurs, float HisSpeedX, float HisSpeedY, CVector * pOurFront, CVector * pHisFront)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:3670
   DWARF DIE: 4f6238
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCarCtrl::TestCollisionBetween2MovingRects
                (CVehicle *pHis,CVehicle *pOurs,float HisSpeedX,float HisSpeedY,CVector *pOurFront,
                CVector *pHisFront)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  CMatrix *pCVar6;
  CColModel *pCVar7;
  CMatrix *pCVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float in_s24;
  float fVar23;
  float in_s25;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  
                    /* Unresolved local var: float ChangeInDist@[???]
                       Unresolved local var: float HisCarY@[???]
                       Unresolved local var: float OurBBHalfWidth@[???]
                       Unresolved local var: float OurBBHalfLengthPos@[???]
                       Unresolved local var: Int16 HisPoints@[???]
                       Unresolved local var: float ReturnVal@[???]
                       Unresolved local var: float HisBBHalfWidth@[???]
                       Unresolved local var: float HisBBHalfLengthPos@[???]
                       Unresolved local var: float HisCarX@[???]
                       Unresolved local var: float MinVal1@[???]
                       Unresolved local var: float MaxVal1@[???]
                       Unresolved local var: float DistFromCentralLine@[???]
                       Unresolved local var: float CrossVal@[???]
                       Unresolved local var: float MinVal2@[???]
                       Unresolved local var: float MaxVal2@[???]
                       Unresolved local var: float MinVal@[???]
                       Unresolved local var: CVector LineStart@[???]
                       Unresolved local var: float OurBBHalfLengthNeg@[???]
                       Unresolved local var: float HisBBHalfLengthNeg@[???]
                       Unresolved local var: float OurCarX@[???]
                       Unresolved local var: float OurCarY@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar6 = (pHis->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  fVar11 = (pOurFront->super_RwV3d).x;
  fVar12 = (pOurFront->super_RwV3d).y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (pOurs->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pHis->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar6 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar6->tx;
  }
  pCVar2 = &(pOurs->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar8 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar8->tx;
  }
  fVar10 = fVar12 * HisSpeedX - fVar11 * HisSpeedY;
  fVar13 = fVar12 * HisSpeedY + HisSpeedX * fVar11;
  pCVar7 = CModelInfo::ms_modelInfoPtrs[(pOurs->super_CPhysical).super_CEntity.m_nModelIndex]->
           m_pColModel;
                    /* Begin: inline CColModel * GetColModel(CBaseModelInfo * this) */
  fVar15 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
  fVar16 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  fVar17 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  fVar18 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  fVar19 = (CModelInfo::ms_modelInfoPtrs[(pHis->super_CPhysical).super_CEntity.m_nModelIndex]->
            m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  fVar20 = (CModelInfo::ms_modelInfoPtrs[(pHis->super_CPhysical).super_CEntity.m_nModelIndex]->
            m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  fVar14 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
  iVar5 = 0;
  fVar21 = (fVar16 + fVar16) / fVar10;
  fVar22 = (fVar17 - fVar18) / fVar13;
  fVar9 = 1.0;
  do {
    if (iVar5 == 1) {
      fVar24 = (pHisFront->super_RwV3d).x;
      fVar23 = (pHisFront->super_RwV3d).y;
      in_s24 = (fVar14 + fVar24 * fVar20) - fVar23 * fVar19;
      in_s25 = fVar15 + fVar23 * fVar20 + fVar24 * fVar19;
    }
    else if (iVar5 == 0) {
      fVar24 = (pHisFront->super_RwV3d).x;
      fVar23 = (pHisFront->super_RwV3d).y;
      in_s24 = fVar14 + fVar24 * fVar20 + fVar23 * fVar19;
      in_s25 = (fVar15 + fVar23 * fVar20) - fVar24 * fVar19;
    }
    fVar23 = in_s24 * fVar12 - in_s25 * fVar11;
    if (fVar23 <= fVar16) {
      if (-fVar16 <= fVar23) {
        if (fVar10 <= 0.0) {
          fVar24 = 0.0;
          if (0.0 <= fVar10) {
            fVar25 = 1.0;
          }
          else {
            fVar25 = -(fVar16 + fVar23) / fVar10;
          }
        }
        else {
          fVar25 = (fVar16 - fVar23) / fVar10;
          fVar24 = 0.0;
        }
      }
      else {
        fVar25 = 1.0;
        fVar24 = 1.0;
        if (0.0 < fVar10) {
          fVar23 = -(fVar16 + fVar23) / fVar10;
          fVar25 = 1.0;
          fVar24 = 1.0;
          if (fVar23 < 1.0) {
            fVar25 = fVar21 + fVar23;
            fVar24 = fVar23;
            goto joined_r0x004b2bec;
          }
        }
      }
    }
    else {
      fVar25 = 1.0;
      fVar24 = 1.0;
      if (fVar10 < 0.0) {
        fVar23 = -(fVar23 - fVar16) / fVar10;
        fVar25 = 1.0;
        fVar24 = 1.0;
        if (fVar23 < 1.0) {
          fVar25 = fVar23 - fVar21;
          fVar24 = fVar23;
joined_r0x004b2bec:
          if (1.0 <= fVar25) {
            fVar25 = 1.0;
          }
        }
      }
    }
    fVar23 = in_s25 * fVar12 + fVar11 * in_s24;
    if (fVar23 <= fVar17) {
      if (fVar18 <= fVar23) {
        if (fVar13 <= 0.0) {
          fVar27 = 0.0;
          if (0.0 <= fVar13) {
            fVar26 = 1.0;
          }
          else {
            fVar26 = -(fVar23 - fVar18) / fVar13;
          }
        }
        else {
          fVar26 = (fVar17 - fVar23) / fVar13;
          fVar27 = 0.0;
        }
      }
      else {
        fVar26 = 1.0;
        fVar27 = 1.0;
        if (0.0 < fVar13) {
          fVar23 = -(fVar23 - fVar18) / fVar13;
          fVar26 = 1.0;
          fVar27 = 1.0;
          if (fVar23 < 1.0) {
            fVar26 = fVar22 + fVar23;
            fVar27 = fVar23;
            goto joined_r0x004b2cb8;
          }
        }
      }
    }
    else {
      fVar26 = 1.0;
      fVar27 = 1.0;
      if (fVar13 < 0.0) {
        fVar23 = -(fVar23 - fVar17) / fVar13;
        fVar26 = 1.0;
        fVar27 = 1.0;
        if (fVar23 < 1.0) {
          fVar26 = fVar23 - fVar22;
          fVar27 = fVar23;
joined_r0x004b2cb8:
          if (1.0 <= fVar26) {
            fVar26 = 1.0;
          }
        }
      }
    }
    if (fVar24 <= fVar27) {
      fVar24 = fVar27;
    }
    iVar5 = iVar5 + 1;
    fVar23 = (float)NEON_fminnm(fVar9,fVar24);
    bVar3 = false;
    bVar4 = false;
    if (fVar24 < fVar26) {
      bVar3 = false;
      bVar4 = true;
      if (!NAN(fVar24) && !NAN(fVar25)) {
        bVar3 = fVar24 < fVar25;
        bVar4 = false;
      }
    }
    if (bVar3 == bVar4) {
      fVar23 = fVar9;
    }
    fVar9 = fVar23;
    if (iVar5 == 2) {
      return fVar9;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b2a90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4b2a90` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b2a90` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b2a90` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x1000029c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b2a90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b2a94` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x4b2a94` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4b2a94` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b2a94` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(unique, 0x100001a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b2a94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ac, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b2a98` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x4b2a98` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x4b2a98` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b2a98` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100001b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b2a98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002bc, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b2a9c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8)` | Load value from memory address |
| 16 | `0x4b2a9c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x4b2a9c` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4b2a9c` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4b2a9c` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4b2a9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b2aa4` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4b2aa4` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4b2aa4` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100002dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4b2aa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4b2aa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x4b2aac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4b2ab0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x4b2ab0` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b2ab0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000182, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4b2ab4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x4b2ab4` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4b2ab4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000018a, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4b2ab8` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x4b2ab8` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b2ab8` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b2ab8` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b2ab8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003fc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b2abc` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4b2abc` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4b2abc` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4b2abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000040c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4b2ac0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4b2ac0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000554, 8), (unique, 0x1000055c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4b2ac0` | **COPY** | `(unique, 0x10000554, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 45 | `0x4b2ac0` | **COPY** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000588, 8)` | Direct copy/assignment of a value |
| 46 | `0x4b2ac0` | **CAST** | `(unique, 0x10000588, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x4b2ac4` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 48 | `0x4b2ac8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4b2acc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x4b2ad0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 51 | `0x4b2ad4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4b2ad4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000544, 8), (unique, 0x1000054c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4b2ad4` | **COPY** | `(unique, 0x10000544, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 54 | `0x4b2ad4` | **COPY** | `(unique, 0x1000054c, 8)` | `(unique, 0x10000590, 8)` | Direct copy/assignment of a value |
| 55 | `0x4b2ad4` | **CAST** | `(unique, 0x10000590, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x4b2ad8` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 57 | `0x4b2ad8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x199c00, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 58 | `0x4b2adc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 59 | `0x4b2adc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x4b2ae0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041c, 8)` | Load value from memory address |
| 61 | `0x4b2ae0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 62 | `0x4b2ae0` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4b2ae0` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4b2ae0` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x1000022a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4b2ae0` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4b2ae0` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x1000030c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4b2ae0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000314, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4b2ae4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000042c, 8)` | Load value from memory address |
| 69 | `0x4b2ae4` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 70 | `0x4b2ae4` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4b2ae4` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4b2ae4` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x10000242, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4b2ae4` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4b2ae4` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000324, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x4b2ae4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000032c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4b2ae8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x4b2ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4b2aec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x4b2aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4b2af4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 81 | `0x4b2af8` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043c, 8)` | Load value from memory address |
| 82 | `0x4b2af8` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 83 | `0x4b2af8` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4b2af8` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4b2af8` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4b2af8` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4b2af8` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4b2af8` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4b2af8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000444, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4b2af8` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x10000454, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4b2af8` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4b2af8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4b2afc` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x4b2afc` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4b2afc` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x10000374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4b2afc` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4b2afc` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x100004d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4b2afc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4b2b00` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x10000474, 8)` | Load value from memory address |
| 100 | `0x4b2b00` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 101 | `0x4b2b00` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4b2b00` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4b2b00` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4b2b00` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4b2b00` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4b2b00` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x1000039c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4b2b00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000047c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4b2b00` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x1000048c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4b2b00` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x100004ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4b2b00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000051c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4b2b04` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 112 | `0x4b2b08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point addition |
| 113 | `0x4b2b0c` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 114 | `0x4b2b10` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x4b2b14` | **FLOAT_DIV** | `(register, 0x52a0, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 116 | `0x4b2b18` | **FLOAT_DIV** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x50a0, 4)` | Floating-point division |
| 117 | `0x4b2b1c` | **FLOAT_NEG** | `(register, 0x52e0, 4)` | `(register, 0x5200, 4)` | Floating-point negation (unary minus) |
| 118 | `0x4b2b20` | **COPY** | `(unique, 0x10000000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 119 | `0x4b2b24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 120 | `0x4b2b24` | **MULTIEQUAL** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x5300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4b2b24` | **MULTIEQUAL** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x5320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4b2b24` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x4b2b24` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000000, 4), (unique, 0x10000143, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4b2b28` | **CBRANCH** | `` | `(ram, 0x4b2b48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4b2b2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x4b2b2c` | **CBRANCH** | `` | `(ram, 0x4b2b5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 127 | `0x4b2b30` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ac, 8)` | Load value from memory address |
| 128 | `0x4b2b30` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 129 | `0x4b2b30` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4b2b30` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4b2b30` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4b2b30` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000262, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4b2b34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5320, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 134 | `0x4b2b34` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 135 | `0x4b2b38` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 136 | `0x4b2b38` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x4b2b3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 138 | `0x4b2b3c` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 139 | `0x4b2b40` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5320, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 140 | `0x4b2b40` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5360, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 141 | `0x4b2b44` | **BRANCH** | `` | `(ram, 0x4b2b5c, 1)` | Unconditional jump to target address |
| 142 | `0x4b2b48` | **LOAD** | `(register, 0x5320, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bc, 8)` | Load value from memory address |
| 143 | `0x4b2b48` | **LOAD** | `(register, 0x5300, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 144 | `0x4b2b48` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4b2b48` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4b2b48` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4b2b48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000027a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4b2b4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5320, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 149 | `0x4b2b4c` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x4b2b50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5280, 4)` | Floating-point multiplication |
| 151 | `0x4b2b50` | **FLOAT_ADD** | `(register, 0x5360, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 152 | `0x4b2b54` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5300, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 153 | `0x4b2b54` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(register, 0x5340, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 154 | `0x4b2b58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5320, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 155 | `0x4b2b58` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5360, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x4b2b5c` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x5320, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 157 | `0x4b2b5c` | **MULTIEQUAL** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x5300, 4), (register, 0x5300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4b2b5c` | **MULTIEQUAL** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x5320, 4), (register, 0x5320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4b2b60` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5300, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 160 | `0x4b2b60` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(unique, 0x199c00, 4), (register, 0x5340, 4)` | Floating-point subtraction |
| 161 | `0x4b2b68` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5380, 4), (register, 0x5200, 4)` | Floating-point less-than-or-equal |
| 162 | `0x4b2b68` | **CBRANCH** | `` | `(ram, 0x4b2bb0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x4b2b6c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 164 | `0x4b2b70` | **COPY** | `(unique, 0x10000008, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 165 | `0x4b2b74` | **COPY** | `(unique, 0x10000010, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 166 | `0x4b2b78` | **CBRANCH** | `` | `(ram, 0x4b2c28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 167 | `0x4b2b7c` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x5380, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 168 | `0x4b2b80` | **FLOAT_NEG** | `(register, 0x5340, 4)` | `(register, 0x5340, 4)` | Floating-point negation (unary minus) |
| 169 | `0x4b2b84` | **FLOAT_DIV** | `(register, 0x5380, 4)` | `(register, 0x5340, 4), (register, 0x5020, 4)` | Floating-point division |
| 170 | `0x4b2b88` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5380, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 171 | `0x4b2b8c` | **COPY** | `(register, 0x5340, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 172 | `0x4b2b90` | **COPY** | `(register, 0x5360, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 173 | `0x4b2b94` | **CBRANCH** | `` | `(ram, 0x4b2c28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 174 | `0x4b2b98` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x5380, 4), (register, 0x52a0, 4)` | Floating-point subtraction |
| 175 | `0x4b2ba0` | **COPY** | `(unique, 0x1000057c, 4)` | `(register, 0x5380, 4)` | Direct copy/assignment of a value |
| 176 | `0x4b2ba4` | **COPY** | `(register, 0x5340, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 177 | `0x4b2bb0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x52e0, 4), (register, 0x5380, 4)` | Floating-point less-than-or-equal |
| 178 | `0x4b2bb4` | **CBRANCH** | `` | `(ram, 0x4b2bf4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 179 | `0x4b2bbc` | **COPY** | `(register, 0x5340, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 180 | `0x4b2bc0` | **COPY** | `(register, 0x5360, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 181 | `0x4b2bc4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 182 | `0x4b2bc4` | **CBRANCH** | `` | `(ram, 0x4b2c28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 183 | `0x4b2bc8` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5200, 4), (register, 0x5380, 4)` | Floating-point addition |
| 184 | `0x4b2bcc` | **FLOAT_NEG** | `(register, 0x5340, 4)` | `(register, 0x5340, 4)` | Floating-point negation (unary minus) |
| 185 | `0x4b2bd0` | **FLOAT_DIV** | `(register, 0x5380, 4)` | `(register, 0x5340, 4), (register, 0x5020, 4)` | Floating-point division |
| 186 | `0x4b2bd4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5380, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 187 | `0x4b2bd8` | **COPY** | `(register, 0x5340, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 188 | `0x4b2bdc` | **COPY** | `(register, 0x5360, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 189 | `0x4b2be0` | **CBRANCH** | `` | `(ram, 0x4b2c28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 190 | `0x4b2be4` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x52a0, 4), (register, 0x5380, 4)` | Floating-point addition |
| 191 | `0x4b2be8` | **FLOAT_LESSEQUAL** | `(unique, 0x10000292, 1)` | `(const, 0x3f800000, 4), (unique, 0x1000028e, 4)` | Floating-point less-than-or-equal |
| 192 | `0x4b2bec` | **CBRANCH** | `` | `(ram, 0x4b2ba8, 1), (unique, 0x10000292, 1)` | Conditional branch based on boolean condition |
| 193 | `0x4b2bec` | **MULTIEQUAL** | `(unique, 0x1000028a, 4)` | `(unique, 0x10000578, 4), (unique, 0x1000057c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x4b2bec` | **MULTIEQUAL** | `(unique, 0x1000028e, 4)` | `(register, 0x5340, 4), (register, 0x5340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x4b2bec` | **COPY** | `(unique, 0x10000578, 4)` | `(register, 0x5380, 4)` | Direct copy/assignment of a value |
| 196 | `0x4b2bf4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 197 | `0x4b2bf8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 198 | `0x4b2bf8` | **CBRANCH** | `` | `(ram, 0x4b2c0c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x4b2bfc` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x5200, 4), (register, 0x5380, 4)` | Floating-point subtraction |
| 200 | `0x4b2c00` | **FLOAT_DIV** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (register, 0x5020, 4)` | Floating-point division |
| 201 | `0x4b2c04` | **COPY** | `(register, 0x5360, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 202 | `0x4b2c08` | **BRANCH** | `` | `(ram, 0x4b2c28, 1)` | Unconditional jump to target address |
| 203 | `0x4b2c0c` | **COPY** | `(register, 0x5360, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 204 | `0x4b2c10` | **CBRANCH** | `` | `(ram, 0x4b2c24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 205 | `0x4b2c14` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x5200, 4), (register, 0x5380, 4)` | Floating-point addition |
| 206 | `0x4b2c18` | **FLOAT_NEG** | `(register, 0x5340, 4)` | `(register, 0x5340, 4)` | Floating-point negation (unary minus) |
| 207 | `0x4b2c1c` | **FLOAT_DIV** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (register, 0x5020, 4)` | Floating-point division |
| 208 | `0x4b2c20` | **BRANCH** | `` | `(ram, 0x4b2c28, 1)` | Unconditional jump to target address |
| 209 | `0x4b2c24` | **COPY** | `(register, 0x5340, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 210 | `0x4b2c28` | **FLOAT_MULT** | `(register, 0x5380, 4)` | `(register, 0x5320, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 211 | `0x4b2c28` | **MULTIEQUAL** | `(register, 0x5360, 4)` | `(unique, 0x10000010, 4), (register, 0x5360, 4), (register, 0x5360, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4b2c28` | **MULTIEQUAL** | `(register, 0x5340, 4)` | `(unique, 0x10000008, 4), (register, 0x5340, 4), (register, 0x5340, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4b2c2c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5300, 4)` | Floating-point multiplication |
| 214 | `0x4b2c2c` | **FLOAT_ADD** | `(register, 0x53c0, 4)` | `(register, 0x5380, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 215 | `0x4b2c34` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x53c0, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 216 | `0x4b2c34` | **CBRANCH** | `` | `(ram, 0x4b2c7c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 217 | `0x4b2c38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point less-than |
| 218 | `0x4b2c3c` | **COPY** | `(unique, 0x10000030, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 219 | `0x4b2c40` | **COPY** | `(unique, 0x10000038, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 220 | `0x4b2c44` | **CBRANCH** | `` | `(ram, 0x4b2cf4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 221 | `0x4b2c48` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(register, 0x53c0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 222 | `0x4b2c4c` | **FLOAT_NEG** | `(register, 0x5380, 4)` | `(register, 0x5380, 4)` | Floating-point negation (unary minus) |
| 223 | `0x4b2c50` | **FLOAT_DIV** | `(register, 0x53c0, 4)` | `(register, 0x5380, 4), (register, 0x50a0, 4)` | Floating-point division |
| 224 | `0x4b2c54` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x53c0, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 225 | `0x4b2c58` | **COPY** | `(register, 0x5380, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 226 | `0x4b2c5c` | **COPY** | `(register, 0x53a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 227 | `0x4b2c60` | **CBRANCH** | `` | `(ram, 0x4b2cf4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 228 | `0x4b2c64` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(register, 0x53c0, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 229 | `0x4b2c6c` | **COPY** | `(unique, 0x10000584, 4)` | `(register, 0x53c0, 4)` | Direct copy/assignment of a value |
| 230 | `0x4b2c70` | **COPY** | `(register, 0x5380, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 231 | `0x4b2c7c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (register, 0x53c0, 4)` | Floating-point less-than-or-equal |
| 232 | `0x4b2c80` | **CBRANCH** | `` | `(ram, 0x4b2cc0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 233 | `0x4b2c88` | **COPY** | `(register, 0x5380, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 234 | `0x4b2c8c` | **COPY** | `(register, 0x53a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 235 | `0x4b2c90` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than |
| 236 | `0x4b2c90` | **CBRANCH** | `` | `(ram, 0x4b2cf4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 237 | `0x4b2c94` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(register, 0x53c0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 238 | `0x4b2c98` | **FLOAT_NEG** | `(register, 0x5380, 4)` | `(register, 0x5380, 4)` | Floating-point negation (unary minus) |
| 239 | `0x4b2c9c` | **FLOAT_DIV** | `(register, 0x53c0, 4)` | `(register, 0x5380, 4), (register, 0x50a0, 4)` | Floating-point division |
| 240 | `0x4b2ca0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x53c0, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 241 | `0x4b2ca4` | **COPY** | `(register, 0x5380, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 242 | `0x4b2ca8` | **COPY** | `(register, 0x53a0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 243 | `0x4b2cac` | **CBRANCH** | `` | `(ram, 0x4b2cf4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 244 | `0x4b2cb0` | **FLOAT_ADD** | `(register, 0x5380, 4)` | `(register, 0x52c0, 4), (register, 0x53c0, 4)` | Floating-point addition |
| 245 | `0x4b2cb4` | **FLOAT_LESSEQUAL** | `(unique, 0x1000029b, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000297, 4)` | Floating-point less-than-or-equal |
| 246 | `0x4b2cb8` | **CBRANCH** | `` | `(ram, 0x4b2c74, 1), (unique, 0x1000029b, 1)` | Conditional branch based on boolean condition |
| 247 | `0x4b2cb8` | **MULTIEQUAL** | `(unique, 0x10000293, 4)` | `(unique, 0x10000580, 4), (unique, 0x10000584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4b2cb8` | **MULTIEQUAL** | `(unique, 0x10000297, 4)` | `(register, 0x5380, 4), (register, 0x5380, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4b2cb8` | **COPY** | `(unique, 0x10000580, 4)` | `(register, 0x53c0, 4)` | Direct copy/assignment of a value |
| 250 | `0x4b2cc0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 251 | `0x4b2cc4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x50a0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 252 | `0x4b2cc4` | **CBRANCH** | `` | `(ram, 0x4b2cd8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x4b2cc8` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(register, 0x5220, 4), (register, 0x53c0, 4)` | Floating-point subtraction |
| 254 | `0x4b2ccc` | **FLOAT_DIV** | `(register, 0x5380, 4)` | `(register, 0x5380, 4), (register, 0x50a0, 4)` | Floating-point division |
| 255 | `0x4b2cd0` | **COPY** | `(register, 0x53a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 256 | `0x4b2cd4` | **BRANCH** | `` | `(ram, 0x4b2cf4, 1)` | Unconditional jump to target address |
| 257 | `0x4b2cd8` | **COPY** | `(register, 0x53a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 258 | `0x4b2cdc` | **CBRANCH** | `` | `(ram, 0x4b2cf0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 259 | `0x4b2ce0` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(register, 0x53c0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 260 | `0x4b2ce4` | **FLOAT_NEG** | `(register, 0x5380, 4)` | `(register, 0x5380, 4)` | Floating-point negation (unary minus) |
| 261 | `0x4b2ce8` | **FLOAT_DIV** | `(register, 0x5380, 4)` | `(register, 0x5380, 4), (register, 0x50a0, 4)` | Floating-point division |
| 262 | `0x4b2cec` | **BRANCH** | `` | `(ram, 0x4b2cf4, 1)` | Unconditional jump to target address |
| 263 | `0x4b2cf0` | **COPY** | `(register, 0x5380, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 264 | `0x4b2cf4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5360, 4), (register, 0x53a0, 4)` | Floating-point less-than-or-equal |
| 265 | `0x4b2cf4` | **CBRANCH** | `` | `(ram, 0x4b2cf8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x4b2cf4` | **MULTIEQUAL** | `(register, 0x5380, 4)` | `(unique, 0x10000030, 4), (register, 0x5380, 4), (register, 0x5380, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x4b2cf4` | **MULTIEQUAL** | `(register, 0x53a0, 4)` | `(unique, 0x10000038, 4), (register, 0x53a0, 4), (register, 0x53a0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x4b2cf4` | **COPY** | `(unique, 0x10000564, 4)` | `(register, 0x5360, 4)` | Direct copy/assignment of a value |
| 269 | `0x4b2cf4` | **COPY** | `(unique, 0x10000568, 4)` | `(register, 0x53a0, 4)` | Direct copy/assignment of a value |
| 270 | `0x4b2cf8` | **MULTIEQUAL** | `(register, 0x5360, 4)` | `(unique, 0x10000564, 4), (unique, 0x10000568, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x4b2cf8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5360, 4), (register, 0x5380, 4)` | Floating-point less-than |
| 272 | `0x4b2cfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 273 | `0x4b2d00` | **CALLOTHER** | `(unique, 0x10000598, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5360, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 274 | `0x4b2d00` | **CAST** | `(register, 0x5380, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| 275 | `0x4b2d04` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 276 | `0x4b2d04` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 277 | `0x4b2d04` | **CBRANCH** | `` | `(ram, 0x4b2d08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 278 | `0x4b2d04` | **COPY** | `(register, 0x100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 279 | `0x4b2d04` | **COPY** | `(register, 0x103, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 280 | `0x4b2d04` | **FLOAT_NAN** | `(unique, 0x1b500, 1)` | `(register, 0x5360, 4)` | Test whether floating-point value is NaN |
| 281 | `0x4b2d04` | **FLOAT_NAN** | `(unique, 0x1b600, 1)` | `(register, 0x5340, 4)` | Test whether floating-point value is NaN |
| 282 | `0x4b2d04` | **CBRANCH** | `` | `(ram, 0x4b2d08, 1), (unique, 0x1000017d, 1)` | Conditional branch based on boolean condition |
| 283 | `0x4b2d04` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5360, 4), (register, 0x5340, 4)` | Floating-point less-than |
| 284 | `0x4b2d04` | **COPY** | `(register, 0x103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 285 | `0x4b2d04` | **BOOL_AND** | `(unique, 0x1000017d, 1)` | `(unique, 0x1000017e, 1), (unique, 0x1000017f, 1)` | Boolean AND |
| 286 | `0x4b2d04` | **BOOL_NEGATE** | `(unique, 0x1000017e, 1)` | `(unique, 0x1b500, 1)` | Boolean NOT (logical negation) |
| 287 | `0x4b2d04` | **BOOL_NEGATE** | `(unique, 0x1000017f, 1)` | `(unique, 0x1b600, 1)` | Boolean NOT (logical negation) |
| 288 | `0x4b2d08` | **INT_EQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x100, 1), (register, 0x103, 1)` | Integer equality comparison (==) |
| 289 | `0x4b2d08` | **CBRANCH** | `` | `(ram, 0x4b2d0c, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 290 | `0x4b2d08` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4b2d08` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4b2d08` | **COPY** | `(unique, 0x1000056c, 4)` | `(register, 0x5380, 4)` | Direct copy/assignment of a value |
| 293 | `0x4b2d08` | **COPY** | `(unique, 0x10000570, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 294 | `0x4b2d0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 295 | `0x4b2d0c` | **MULTIEQUAL** | `(unique, 0x10000574, 4)` | `(unique, 0x1000056c, 4), (unique, 0x10000570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x4b2d0c` | **COPY** | `(unique, 0x10000143, 4)` | `(unique, 0x10000574, 4)` | Direct copy/assignment of a value |
| 297 | `0x4b2d10` | **CBRANCH** | `` | `(ram, 0x4b2b24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 298 | `0x4b2d14` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 299 | `0x4b2d14` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10000143, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_NAN | Test whether floating-point value is NaN |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar11 | (register, 0x5040, 4) | ? | — | 10 | 359 | 349 |
| fVar12 | (register, 0x5060, 4) | ? | — | 16 | 354 | 338 |
| fVar9 | (unique, 0x10000000, 4) | ? | — | 1751 | 1755 | 4 |
| fVar9 | (unique, 0x10000143, 4) | ? | — | 1126 | 1952 | 826 |
| fVar9 | (register, 0x5000, 4) | ? | — | 489 | 1951 | 1462 |
| pOurs | (register, 0x4008, 8) | ? | — | 1824 | 1838 | 14 |
| fVar10 | (register, 0x5020, 4) | ? | — | 102 | 1622 | 1520 |
| pHis | (register, 0x4000, 8) | ? | — | 1822 | 1831 | 9 |
| HisSpeedY | (register, 0x5020, 4) | ? | — | 70 | 92 | 22 |
| fVar15 | (register, 0x50e0, 4) | ? | — | 142 | 857 | 715 |
| HisSpeedX | (register, 0x5000, 4) | ? | — | 101 | 107 | 6 |
| fVar16 | (register, 0x5200, 4) | ? | — | 148 | 823 | 675 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 108 | 1725 | 1617 |
| pHisFront | (register, 0x4018, 8) | ? | — | 1847 | 1851 | 4 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 177 | 855 | 678 |
| pOurFront | (register, 0x4010, 8) | ? | — | 1828 | 1829 | 1 |
| bVar3 | (register, 0x100, 1) | ? | — | 513 | 1006 | 493 |
| bVar3 | (register, 0x100, 1) | ? | — | 493 | 1006 | 513 |
| bVar3 | (register, 0x100, 1) | ? | — | 501 | 1006 | 505 |
| bVar3 | (register, 0x100, 1) | ? | — | 509 | 1006 | 497 |
| bVar4 | (register, 0x103, 1) | ? | — | 513 | 1087 | 574 |
| bVar4 | (register, 0x103, 1) | ? | — | 499 | 1087 | 588 |
| bVar4 | (register, 0x103, 1) | ? | — | 504 | 1087 | 583 |
| bVar4 | (register, 0x103, 1) | ? | — | 512 | 1087 | 575 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 985 | 1842 | 857 |
| pCVar1 | (unique, 0x10000554, 8) | ? | — | 985 | 1946 | 961 |
| pCVar1 | (unique, 0x1000055c, 8) | ? | — | 985 | 1947 | 962 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 984 | 1845 | 861 |
| pCVar2 | (unique, 0x10000544, 8) | ? | — | 984 | 1944 | 960 |
| pCVar2 | (unique, 0x1000054c, 8) | ? | — | 984 | 1945 | 961 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 134 | 1886 | 1752 |
| pCVar8 | (register, 0x4068, 8) | ? | — | 58 | 1840 | 1782 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 485 | 1524 | 1039 |
| iVar5 | (register, 0x4040, 4) | ? | — | 217 | 1524 | 1307 |
| iVar5 | (register, 0x4040, 4) | ? | — | 1523 | 1524 | 1 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 2 | 1833 | 1831 |
| fVar25 | (unique, 0x10000008, 4) | ? | — | 1575 | 1587 | 12 |
| fVar25 | (unique, 0x1000028e, 4) | ? | — | 1575 | 1854 | 279 |
| fVar25 | (register, 0x5340, 4) | ? | — | 506 | 1575 | 1069 |
| fVar25 | (register, 0x5340, 4) | ? | — | 1575 | 1584 | 9 |
| fVar25 | (register, 0x5340, 4) | ? | — | 1575 | 1582 | 7 |
| fVar25 | (register, 0x5340, 4) | ? | — | 1575 | 1580 | 5 |
| fVar25 | (register, 0x5340, 4) | ? | — | 803 | 1575 | 772 |
| fVar25 | (register, 0x5340, 4) | ? | — | 833 | 1575 | 742 |
| fVar25 | (register, 0x5340, 4) | ? | — | 1575 | 1576 | 1 |
| fVar25 | (register, 0x5340, 4) | ? | — | 1575 | 1589 | 14 |
| fVar25 | (register, 0x5340, 4) | ? | — | 762 | 1854 | 1092 |
| fVar25 | (register, 0x5340, 4) | ? | — | 328 | 1854 | 1526 |
| fVar26 | (unique, 0x10000030, 4) | ? | — | 1666 | 1678 | 12 |
| fVar26 | (unique, 0x10000297, 4) | ? | — | 1666 | 1857 | 191 |
| fVar26 | (register, 0x5380, 4) | ? | — | 1666 | 1748 | 82 |
| fVar26 | (register, 0x5380, 4) | ? | — | 1666 | 1675 | 9 |
| fVar26 | (register, 0x5380, 4) | ? | — | 1666 | 1673 | 7 |
| fVar26 | (register, 0x5380, 4) | ? | — | 1666 | 1671 | 5 |
| fVar26 | (register, 0x5380, 4) | ? | — | 652 | 1666 | 1014 |
| fVar26 | (register, 0x5380, 4) | ? | — | 682 | 1666 | 984 |
| fVar26 | (register, 0x5380, 4) | ? | — | 1666 | 1667 | 1 |
| fVar26 | (register, 0x5380, 4) | ? | — | 1666 | 1680 | 14 |
| fVar26 | (register, 0x5380, 4) | ? | — | 611 | 1857 | 1246 |
| fVar26 | (register, 0x5380, 4) | ? | — | 432 | 1857 | 1425 |
| in_s25 | (register, 0x5320, 4) | ? | — | 246 | 1183 | 937 |
| in_s25 | (register, 0x5320, 4) | ? | — | 1182 | 1183 | 1 |
| in_s25 | (register, 0x5320, 4) | ? | — | 244 | 1182 | 938 |
| in_s25 | (register, 0x5320, 4) | ? | — | 861 | 1182 | 321 |
| in_s25 | (register, 0x5320, 4) | ? | — | 1183 | 1183 | 0 |
| fVar24 | (unique, 0x10000010, 4) | ? | — | 1556 | 1566 | 10 |
| fVar24 | (unique, 0x1000028a, 4) | ? | — | 1556 | 1853 | 297 |
| fVar24 | (unique, 0x10000564, 4) | ? | — | 1746 | 1948 | 202 |
| fVar24 | (unique, 0x10000568, 4) | ? | — | 1746 | 1949 | 203 |
| fVar24 | (unique, 0x10000578, 4) | ? | — | 1853 | 1953 | 100 |
| fVar24 | (unique, 0x1000057c, 4) | ? | — | 1853 | 1954 | 101 |
| fVar24 | (register, 0x5320, 4) | ? | — | 843 | 860 | 17 |
| fVar24 | (register, 0x5320, 4) | ? | — | 226 | 243 | 17 |
| fVar24 | (register, 0x5360, 4) | ? | — | 489 | 1748 | 1259 |
| fVar24 | (register, 0x5360, 4) | ? | — | 463 | 1948 | 1485 |
| fVar24 | (register, 0x5360, 4) | ? | — | 1556 | 1563 | 7 |
| fVar24 | (register, 0x5360, 4) | ? | — | 1556 | 1561 | 5 |
| fVar24 | (register, 0x5360, 4) | ? | — | 1556 | 1559 | 3 |
| fVar24 | (register, 0x5360, 4) | ? | — | 1556 | 1558 | 2 |
| fVar24 | (register, 0x5360, 4) | ? | — | 1556 | 1557 | 1 |
| fVar27 | (unique, 0x10000038, 4) | ? | — | 1688 | 1698 | 10 |
| fVar27 | (unique, 0x10000293, 4) | ? | — | 1688 | 1856 | 168 |
| fVar27 | (unique, 0x10000580, 4) | ? | — | 1856 | 1955 | 99 |
| fVar27 | (unique, 0x10000584, 4) | ? | — | 1856 | 1956 | 100 |
| fVar27 | (register, 0x53a0, 4) | ? | — | 463 | 1949 | 1486 |
| fVar27 | (register, 0x53a0, 4) | ? | — | 1688 | 1695 | 7 |
| fVar27 | (register, 0x53a0, 4) | ? | — | 1688 | 1693 | 5 |
| fVar27 | (register, 0x53a0, 4) | ? | — | 1688 | 1691 | 3 |
| fVar27 | (register, 0x53a0, 4) | ? | — | 1688 | 1690 | 2 |
| fVar27 | (register, 0x53a0, 4) | ? | — | 1688 | 1689 | 1 |
| fVar19 | (register, 0x5260, 4) | ? | — | 166 | 860 | 694 |
| fVar20 | (register, 0x5280, 4) | ? | — | 172 | 856 | 684 |
| fVar17 | (register, 0x5220, 4) | ? | — | 154 | 647 | 493 |
| fVar18 | (register, 0x5240, 4) | ? | — | 160 | 1700 | 1540 |
| in_s24 | (register, 0x5300, 4) | ? | — | 251 | 1173 | 922 |
| in_s24 | (register, 0x5300, 4) | ? | — | 1172 | 1173 | 1 |
| in_s24 | (register, 0x5300, 4) | ? | — | 242 | 1172 | 930 |
| in_s24 | (register, 0x5300, 4) | ? | — | 859 | 1172 | 313 |
| in_s24 | (register, 0x5300, 4) | ? | — | 1173 | 1173 | 0 |
| fVar23 | (unique, 0x1000056c, 4) | ? | — | 1760 | 1950 | 190 |
| fVar23 | (unique, 0x10000570, 4) | ? | — | 1760 | 1951 | 191 |
| fVar23 | (unique, 0x10000574, 4) | ? | — | 1760 | 1952 | 192 |
| fVar23 | (register, 0x5300, 4) | ? | — | 849 | 858 | 9 |
| fVar23 | (register, 0x5300, 4) | ? | — | 232 | 241 | 9 |
| fVar23 | (register, 0x5380, 4) | ? | — | 252 | 1596 | 1344 |
| fVar23 | (register, 0x5380, 4) | ? | — | 737 | 1953 | 1216 |
| fVar23 | (register, 0x5380, 4) | ? | — | 303 | 1954 | 1651 |
| fVar23 | (register, 0x5380, 4) | ? | — | 1950 | 1959 | 9 |
| fVar23 | (register, 0x53c0, 4) | ? | — | 360 | 1700 | 1340 |
| fVar23 | (register, 0x53c0, 4) | ? | — | 586 | 1955 | 1369 |
| fVar23 | (register, 0x53c0, 4) | ? | — | 407 | 1956 | 1549 |
| fVar21 | (register, 0x52a0, 4) | ? | — | 194 | 762 | 568 |
| fVar22 | (register, 0x52c0, 4) | ? | — | 199 | 611 | 412 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOurs | CVehicle * | 1 |
| pHis | CVehicle * | 1 |
| HisSpeedY | float | 1 |
| HisSpeedX | float | 1 |
| pHisFront | CVector * | 1 |
| pOurFront | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar9 | float | (register, 0x5000, 4) |
| HisSpeedX | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | 0x4b2b24 | CALLOTHER@0x4b2d00, COPY@0x4b2d08 |
| bVar3 | (register, 0x100, 1) | 0x4b2d08 | INT_EQUAL@0x4b2d08 |
| bVar4 | (register, 0x103, 1) | 0x4b2d08 | INT_EQUAL@0x4b2d08 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b2ac0 | PTRSUB@0x4b2ae0, PTRSUB@0x4b2ae0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b2ad4 | PTRSUB@0x4b2ae4, PTRSUB@0x4b2ae4 |
| iVar5 | (register, 0x4040, 4) | 0x4b2b24 | INT_EQUAL@0x4b2b24, INT_EQUAL@0x4b2b2c, INT_ADD@0x4b2cfc |
| fVar25 | (unique, 0x1000028e, 4) | 0x4b2bec | FLOAT_LESSEQUAL@0x4b2be8, MULTIEQUAL@0x4b2c28 |
| fVar25 | (register, 0x5340, 4) | 0x4b2c28 | FLOAT_NAN@0x4b2d04, FLOAT_LESS@0x4b2d04 |
| fVar26 | (unique, 0x10000297, 4) | 0x4b2cb8 | FLOAT_LESSEQUAL@0x4b2cb4, MULTIEQUAL@0x4b2cf4 |
| fVar26 | (register, 0x5380, 4) | 0x4b2cf4 | FLOAT_LESS@0x4b2cf8 |
| in_s25 | (register, 0x5320, 4) | 0x4b2b5c | MULTIEQUAL@0x4b2b24, FLOAT_MULT@0x4b2b5c, FLOAT_MULT@0x4b2c28 |
| in_s25 | (register, 0x5320, 4) | 0x4b2b24 | MULTIEQUAL@0x4b2b5c |
| fVar24 | (unique, 0x1000028a, 4) | 0x4b2bec | MULTIEQUAL@0x4b2c28, MULTIEQUAL@0x4b2c28 |
| fVar24 | (register, 0x5360, 4) | 0x4b2cf8 | FLOAT_LESS@0x4b2cf8, CALLOTHER@0x4b2d00, FLOAT_NAN@0x4b2d04, FLOAT_LESS@0x4b2d04 |
| fVar24 | (register, 0x5360, 4) | 0x4b2c28 | FLOAT_LESSEQUAL@0x4b2cf4, COPY@0x4b2cf4 |
| fVar27 | (unique, 0x10000293, 4) | 0x4b2cb8 | MULTIEQUAL@0x4b2cf4, MULTIEQUAL@0x4b2cf4 |
| fVar27 | (register, 0x53a0, 4) | 0x4b2cf4 | FLOAT_LESSEQUAL@0x4b2cf4, COPY@0x4b2cf4 |
| in_s24 | (register, 0x5300, 4) | 0x4b2b5c | MULTIEQUAL@0x4b2b24, FLOAT_MULT@0x4b2b60, FLOAT_MULT@0x4b2c2c |
| in_s24 | (register, 0x5300, 4) | 0x4b2b24 | MULTIEQUAL@0x4b2b5c |
| fVar23 | (unique, 0x10000574, 4) | 0x4b2d0c | COPY@0x4b2d0c |

### SSA Def-Use Graph

Nodes: 113 | Edges: 322

## Decompiler AST

Nodes: 649 | Edges: 648

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b2a8c | — |
| block_1 | BlockNode | B1 | 0x4b2ac0 | — |
| block_2 | BlockNode | B2 | 0x4b2ac0 | — |
| block_3 | BlockNode | B3 | 0x4b2ad4 | — |
| block_4 | BlockNode | B4 | 0x4b2ad4 | — |
| block_5 | BlockNode | B5 | 0x4b2b24 | — |
| block_6 | BlockNode | B6 | 0x4b2b48 | — |
| block_7 | BlockNode | B7 | 0x4b2b2c | — |
| block_8 | BlockNode | B8 | 0x4b2b30 | — |
| block_9 | BlockNode | B9 | 0x4b2b5c | — |
| block_10 | BlockNode | B10 | 0x4b2bb0 | — |
| block_11 | BlockNode | B11 | 0x4b2bf4 | — |
| block_12 | BlockNode | B12 | 0x4b2c0c | — |
| block_13 | BlockNode | B13 | 0x4b2c24 | — |
| block_14 | BlockNode | B14 | 0x4b2c14 | — |
| block_15 | BlockNode | B15 | 0x4b2bfc | — |
| block_16 | BlockNode | B16 | 0x4b2bb8 | — |
| block_17 | BlockNode | B17 | 0x4b2bc8 | — |
| block_18 | BlockNode | B18 | 0x4b2be4 | — |
| block_19 | BlockNode | B19 | 0x4b2b6c | — |
| block_20 | BlockNode | B20 | 0x4b2b7c | — |
| block_21 | BlockNode | B21 | 0x4b2b98 | — |
| block_22 | BlockNode | B22 | 0x4b2bec | — |
| block_23 | BlockNode | B23 | 0x4b2ba4 | — |
| block_24 | BlockNode | B24 | 0x4b2c28 | — |
| block_25 | BlockNode | B25 | 0x4b2c7c | — |
| block_26 | BlockNode | B26 | 0x4b2cc0 | — |
| block_27 | BlockNode | B27 | 0x4b2cd8 | — |
| block_28 | BlockNode | B28 | 0x4b2cf0 | — |
| block_29 | BlockNode | B29 | 0x4b2ce0 | — |
| block_30 | BlockNode | B30 | 0x4b2cc8 | — |
| block_31 | BlockNode | B31 | 0x4b2c84 | — |
| block_32 | BlockNode | B32 | 0x4b2c94 | — |
| block_33 | BlockNode | B33 | 0x4b2cb0 | — |
| block_34 | BlockNode | B34 | 0x4b2c38 | — |
| block_35 | BlockNode | B35 | 0x4b2c48 | — |
| block_36 | BlockNode | B36 | 0x4b2c64 | — |
| block_37 | BlockNode | B37 | 0x4b2cb8 | — |
| block_38 | BlockNode | B38 | 0x4b2c70 | — |
| block_39 | BlockNode | B39 | 0x4b2cf4 | — |
| block_40 | BlockNode | B40 | 0x4b2cf4 | — |
| block_41 | BlockNode | B41 | 0x4b2cf8 | — |
| block_42 | BlockNode | B42 | 0x4b2d04 | — |
| block_43 | BlockNode | B43 | 0x4b2d04 | — |
| block_44 | BlockNode | B44 | 0x4b2d08 | — |
| block_45 | BlockNode | B45 | 0x4b2d08 | — |
| block_46 | BlockNode | B46 | 0x4b2d0c | — |
| block_47 | BlockNode | B47 | 0x4b2d14 | — |
| stmt_0 | StmtNode | load | 0x4b2a90 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b2a90 | 1 |
| expr_3 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b2a90 | 2 |
| expr_5 | ExprNode | (unique, 0x1000029c, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b2a90 | 3 |
| expr_7 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x1000029c, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b2a90 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003cc, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4b2a94 | 5 |
| expr_11 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b2a94 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b2a94 | 7 |
| expr_15 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b2a94 | 8 |
| expr_17 | ExprNode | (unique, 0x100002ac, 8) (unique, 0x100001a2, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b2a94 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ac, 8), (const, 0x32, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4b2a98 | 10 |
| expr_21 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b2a98 | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b2a98 | 12 |
| expr_25 | ExprNode | (unique, 0x100001b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b2a98 | 13 |
| expr_27 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100001b2, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b2a98 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002bc, 8), (const, 0x32, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4b2a9c | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002cc, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4b2a9c | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b2a9c | 17 |
| expr_35 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b2a9c | 18 |
| expr_37 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b2a9c | 19 |
| expr_39 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b2a9c | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ca, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b2aa4 | 21 |
| expr_43 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b2aa4 | 22 |
| expr_45 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b2aa4 | 23 |
| expr_47 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100002dc, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b2aa4 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ec, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b2aa8 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b2aac | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4b2ab0 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b2ab0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000182, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b2ab0 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000182, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | load | 0x4b2ab4 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b2ab4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000018a, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b2ab4 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018a, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | load | 0x4b2ab8 | 33 |
| expr_67 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b2ab8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000202, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b2ab8 | 35 |
| expr_71 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b2ab8 | 36 |
| expr_73 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b2ab8 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003fc, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4b2abc | 38 |
| expr_77 | ExprNode | (unique, 0x10000212, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b2abc | 39 |
| expr_79 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b2abc | 40 |
| expr_81 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x100002fc, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b2abc | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000040c, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x4b2ac0 | 42 |
| expr_85 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b2ac0 | 43 |
| expr_87 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000554, 8), (unique, 0x1000055c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b2ac0 | 44 |
| expr_89 | ExprNode | (unique, 0x10000554, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b2ac0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x10000588, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b2ac0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000588, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b2ac4 | 47 |
| expr_95 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b2ac8 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b2acc | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b2ad0 | 50 |
| expr_101 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4b2ad4 | 51 |
| expr_103 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b2ad4 | 52 |
| expr_105 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000544, 8), (unique, 0x1000054c, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b2ad4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000544, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b2ad4 | 54 |
| expr_109 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x10000590, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b2ad4 | 55 |
| expr_111 | ExprNode | (unique, 0x10000590, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b2ad8 | 56 |
| expr_113 | ExprNode | (unique, 0x199c00, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b2ad8 | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (unique, 0x199c00, 4), (register, 0x50a0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b2adc | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b2adc | 59 |
| expr_119 | ExprNode | (register, 0x50a0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | load | 0x4b2ae0 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000041c, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4b2ae0 | 61 |
| expr_123 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b2ae0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b2ae0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000232, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b2ae0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x1000022a, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b2ae0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b2ae0 | 66 |
| expr_133 | ExprNode | (unique, 0x1000041c, 8) (unique, 0x1000030c, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b2ae0 | 67 |
| expr_135 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000314, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | load | 0x4b2ae4 | 68 |
| expr_137 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1000042c, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4b2ae4 | 69 |
| expr_139 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b2ae4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000242, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b2ae4 | 71 |
| expr_143 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b2ae4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000324, 8) (unique, 0x10000242, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b2ae4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b2ae4 | 74 |
| expr_149 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x10000324, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b2ae4 | 75 |
| expr_151 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000032c, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | load | 0x4b2ae8 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b2ae8 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4b2aec | 78 |
| expr_157 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b2aec | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b2af4 | 80 |
| expr_161 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5200, 4) | — | — |
| stmt_162 | StmtNode | load | 0x4b2af8 | 81 |
| expr_163 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1000043c, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4b2af8 | 82 |
| expr_165 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b2af8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000034c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b2af8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000035c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b2af8 | 85 |
| expr_171 | ExprNode | (unique, 0x10000364, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4b2af8 | 86 |
| expr_173 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x1000035c, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b2af8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000444, 8) (unique, 0x1000034c, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b2af8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000454, 8) (unique, 0x10000364, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b2af8 | 89 |
| expr_179 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000444, 8), (const, 0xc, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b2af8 | 90 |
| expr_181 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x10000454, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b2af8 | 91 |
| expr_183 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x100004c4, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b2af8 | 92 |
| expr_185 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004fc, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4b2afc | 93 |
| expr_187 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b2afc | 94 |
| expr_189 | ExprNode | (unique, 0x10000374, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b2afc | 95 |
| expr_191 | ExprNode | (unique, 0x10000464, 8) (unique, 0x10000374, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b2afc | 96 |
| expr_193 | ExprNode | (unique, 0x100004d4, 8) (unique, 0x10000464, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b2afc | 97 |
| expr_195 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x100004d4, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b2afc | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000050c, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | load | 0x4b2b00 | 99 |
| expr_199 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x10000474, 8) | — | — |
| stmt_200 | StmtNode | load | 0x4b2b00 | 100 |
| expr_201 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b2b00 | 101 |
| expr_203 | ExprNode | (unique, 0x10000384, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b2b00 | 102 |
| expr_205 | ExprNode | (unique, 0x10000394, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b2b00 | 103 |
| expr_207 | ExprNode | (unique, 0x1000039c, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b2b00 | 104 |
| expr_209 | ExprNode | (unique, 0x10000474, 8) (unique, 0x10000394, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b2b00 | 105 |
| expr_211 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x10000384, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b2b00 | 106 |
| expr_213 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x1000039c, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b2b00 | 107 |
| expr_215 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000047c, 8), (const, 0xc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b2b00 | 108 |
| expr_217 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x1000048c, 8), (const, 0xc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b2b00 | 109 |
| expr_219 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x100004ec, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b2b00 | 110 |
| expr_221 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000051c, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b2b04 | 111 |
| expr_223 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b2b08 | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b2b0c | 113 |
| expr_227 | ExprNode | (register, 0x52c0, 4) (register, 0x5220, 4), (register, 0x5240, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b2b10 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b2b14 | 115 |
| expr_231 | ExprNode | (register, 0x52a0, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b2b18 | 116 |
| expr_233 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b2b1c | 117 |
| expr_235 | ExprNode | (register, 0x52e0, 4) (register, 0x5200, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b2b20 | 118 |
| expr_237 | ExprNode | (unique, 0x10000000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b2b24 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b2b24 | 120 |
| expr_241 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (register, 0x5300, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b2b24 | 121 |
| expr_243 | ExprNode | (register, 0x5320, 4) (register, 0x5320, 4), (register, 0x5320, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b2b24 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b2b24 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (unique, 0x10000000, 4), (unique, 0x10000143, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4b2b28 | 124 |
| expr_249 | ExprNode | None (ram, 0x4b2b48, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b2b2c | 125 |
| expr_251 | ExprNode | (unique, 0x31300, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x4b2b2c | 126 |
| expr_253 | ExprNode | None (ram, 0x4b2b5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_254 | StmtNode | load | 0x4b2b30 | 127 |
| expr_255 | ExprNode | (register, 0x5320, 4) (const, 0x1b1, 4), (unique, 0x100003ac, 8) | — | — |
| stmt_256 | StmtNode | load | 0x4b2b30 | 128 |
| expr_257 | ExprNode | (register, 0x5300, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b2b30 | 129 |
| expr_259 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b2b30 | 130 |
| expr_261 | ExprNode | (unique, 0x10000262, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b2b30 | 131 |
| expr_263 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4b2b30 | 132 |
| expr_265 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000262, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b2b34 | 133 |
| expr_267 | ExprNode | (unique, 0x176400, 4) (register, 0x5320, 4), (register, 0x5280, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4b2b34 | 134 |
| expr_269 | ExprNode | (register, 0x5340, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b2b38 | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x5280, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b2b38 | 136 |
| expr_273 | ExprNode | (register, 0x5360, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4b2b3c | 137 |
| expr_275 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x5260, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b2b3c | 138 |
| expr_277 | ExprNode | (register, 0x5300, 4) (register, 0x5340, 4), (unique, 0x176400, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b2b40 | 139 |
| expr_279 | ExprNode | (unique, 0x190f00, 4) (register, 0x5320, 4), (register, 0x5260, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b2b40 | 140 |
| expr_281 | ExprNode | (register, 0x5320, 4) (register, 0x5360, 4), (unique, 0x190f00, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x4b2b44 | 141 |
| expr_283 | ExprNode | None (ram, 0x4b2b5c, 1) | — | — |
| stmt_284 | StmtNode | load | 0x4b2b48 | 142 |
| expr_285 | ExprNode | (register, 0x5320, 4) (const, 0x1b1, 4), (unique, 0x100003bc, 8) | — | — |
| stmt_286 | StmtNode | load | 0x4b2b48 | 143 |
| expr_287 | ExprNode | (register, 0x5300, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b2b48 | 144 |
| expr_289 | ExprNode | (unique, 0x10000272, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b2b48 | 145 |
| expr_291 | ExprNode | (unique, 0x1000027a, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b2b48 | 146 |
| expr_293 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b2b48 | 147 |
| expr_295 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000027a, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b2b4c | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5320, 4), (register, 0x5280, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b2b4c | 149 |
| expr_299 | ExprNode | (register, 0x5340, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b2b50 | 150 |
| expr_301 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x5280, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b2b50 | 151 |
| expr_303 | ExprNode | (register, 0x5360, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4b2b54 | 152 |
| expr_305 | ExprNode | (unique, 0x190f00, 4) (register, 0x5300, 4), (register, 0x5260, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b2b54 | 153 |
| expr_307 | ExprNode | (register, 0x5300, 4) (register, 0x5340, 4), (unique, 0x190f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b2b58 | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5320, 4), (register, 0x5260, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4b2b58 | 155 |
| expr_311 | ExprNode | (register, 0x5320, 4) (register, 0x5360, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b2b5c | 156 |
| expr_313 | ExprNode | (register, 0x5340, 4) (register, 0x5320, 4), (register, 0x5040, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b2b5c | 157 |
| expr_315 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (register, 0x5300, 4), (register... | — | — |
| stmt_316 | StmtNode | assignment | 0x4b2b5c | 158 |
| expr_317 | ExprNode | (register, 0x5320, 4) (register, 0x5320, 4), (register, 0x5320, 4), (register... | — | — |
| stmt_318 | StmtNode | assignment | 0x4b2b60 | 159 |
| expr_319 | ExprNode | (unique, 0x199c00, 4) (register, 0x5300, 4), (register, 0x5060, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4b2b60 | 160 |
| expr_321 | ExprNode | (register, 0x5380, 4) (unique, 0x199c00, 4), (register, 0x5340, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b2b68 | 161 |
| expr_323 | ExprNode | (unique, 0x2b00, 1) (register, 0x5380, 4), (register, 0x5200, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x4b2b68 | 162 |
| expr_325 | ExprNode | None (ram, 0x4b2bb0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4b2b6c | 163 |
| expr_327 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4b2b70 | 164 |
| expr_329 | ExprNode | (unique, 0x10000008, 4) (const, 0x3f800000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b2b74 | 165 |
| expr_331 | ExprNode | (unique, 0x10000010, 4) (const, 0x3f800000, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x4b2b78 | 166 |
| expr_333 | ExprNode | None (ram, 0x4b2c28, 1), (register, 0x100, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x4b2b7c | 167 |
| expr_335 | ExprNode | (register, 0x5340, 4) (register, 0x5380, 4), (register, 0x5200, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b2b80 | 168 |
| expr_337 | ExprNode | (register, 0x5340, 4) (register, 0x5340, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4b2b84 | 169 |
| expr_339 | ExprNode | (register, 0x5380, 4) (register, 0x5340, 4), (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b2b88 | 170 |
| expr_341 | ExprNode | (register, 0x100, 1) (register, 0x5380, 4), (const, 0x3f800000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b2b8c | 171 |
| expr_343 | ExprNode | (register, 0x5340, 4) (const, 0x3f800000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b2b90 | 172 |
| expr_345 | ExprNode | (register, 0x5360, 4) (const, 0x3f800000, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x4b2b94 | 173 |
| expr_347 | ExprNode | None (ram, 0x4b2c28, 1), (register, 0x100, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x4b2b98 | 174 |
| expr_349 | ExprNode | (register, 0x5340, 4) (register, 0x5380, 4), (register, 0x52a0, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4b2ba0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000057c, 4) (register, 0x5380, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b2ba4 | 176 |
| expr_353 | ExprNode | (register, 0x5340, 4) (const, 0x3f800000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b2bb0 | 177 |
| expr_355 | ExprNode | (register, 0x100, 1) (register, 0x52e0, 4), (register, 0x5380, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x4b2bb4 | 178 |
| expr_357 | ExprNode | None (ram, 0x4b2bf4, 1), (register, 0x100, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b2bbc | 179 |
| expr_359 | ExprNode | (register, 0x5340, 4) (const, 0x3f800000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4b2bc0 | 180 |
| expr_361 | ExprNode | (register, 0x5360, 4) (const, 0x3f800000, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4b2bc4 | 181 |
| expr_363 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x4b2bc4 | 182 |
| expr_365 | ExprNode | None (ram, 0x4b2c28, 1), (unique, 0x2b00, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x4b2bc8 | 183 |
| expr_367 | ExprNode | (register, 0x5340, 4) (register, 0x5200, 4), (register, 0x5380, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b2bcc | 184 |
| expr_369 | ExprNode | (register, 0x5340, 4) (register, 0x5340, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4b2bd0 | 185 |
| expr_371 | ExprNode | (register, 0x5380, 4) (register, 0x5340, 4), (register, 0x5020, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b2bd4 | 186 |
| expr_373 | ExprNode | (register, 0x100, 1) (register, 0x5380, 4), (const, 0x3f800000, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b2bd8 | 187 |
| expr_375 | ExprNode | (register, 0x5340, 4) (const, 0x3f800000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4b2bdc | 188 |
| expr_377 | ExprNode | (register, 0x5360, 4) (const, 0x3f800000, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x4b2be0 | 189 |
| expr_379 | ExprNode | None (ram, 0x4b2c28, 1), (register, 0x100, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4b2be4 | 190 |
| expr_381 | ExprNode | (register, 0x5340, 4) (register, 0x52a0, 4), (register, 0x5380, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4b2be8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000292, 1) (const, 0x3f800000, 4), (unique, 0x1000028e, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x4b2bec | 192 |
| expr_385 | ExprNode | None (ram, 0x4b2ba8, 1), (unique, 0x10000292, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4b2bec | 193 |
| expr_387 | ExprNode | (unique, 0x1000028a, 4) (unique, 0x10000578, 4), (unique, 0x1000057c, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b2bec | 194 |
| expr_389 | ExprNode | (unique, 0x1000028e, 4) (register, 0x5340, 4), (register, 0x5340, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4b2bec | 195 |
| expr_391 | ExprNode | (unique, 0x10000578, 4) (register, 0x5380, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4b2bf4 | 196 |
| expr_393 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4b2bf8 | 197 |
| expr_395 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x4b2bf8 | 198 |
| expr_397 | ExprNode | None (ram, 0x4b2c0c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x4b2bfc | 199 |
| expr_399 | ExprNode | (register, 0x5340, 4) (register, 0x5200, 4), (register, 0x5380, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4b2c00 | 200 |
| expr_401 | ExprNode | (register, 0x5340, 4) (register, 0x5340, 4), (register, 0x5020, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4b2c04 | 201 |
| expr_403 | ExprNode | (register, 0x5360, 4) (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x4b2c08 | 202 |
| expr_405 | ExprNode | None (ram, 0x4b2c28, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x4b2c0c | 203 |
| expr_407 | ExprNode | (register, 0x5360, 4) (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x4b2c10 | 204 |
| expr_409 | ExprNode | None (ram, 0x4b2c24, 1), (register, 0x100, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x4b2c14 | 205 |
| expr_411 | ExprNode | (register, 0x5340, 4) (register, 0x5200, 4), (register, 0x5380, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4b2c18 | 206 |
| expr_413 | ExprNode | (register, 0x5340, 4) (register, 0x5340, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4b2c1c | 207 |
| expr_415 | ExprNode | (register, 0x5340, 4) (register, 0x5340, 4), (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x4b2c20 | 208 |
| expr_417 | ExprNode | None (ram, 0x4b2c28, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x4b2c24 | 209 |
| expr_419 | ExprNode | (register, 0x5340, 4) (const, 0x3f800000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4b2c28 | 210 |
| expr_421 | ExprNode | (register, 0x5380, 4) (register, 0x5320, 4), (register, 0x5060, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4b2c28 | 211 |
| expr_423 | ExprNode | (register, 0x5360, 4) (unique, 0x10000010, 4), (register, 0x5360, 4), (regist... | — | — |
| stmt_424 | StmtNode | assignment | 0x4b2c28 | 212 |
| expr_425 | ExprNode | (register, 0x5340, 4) (unique, 0x10000008, 4), (register, 0x5340, 4), (regist... | — | — |
| stmt_426 | StmtNode | assignment | 0x4b2c2c | 213 |
| expr_427 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5300, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4b2c2c | 214 |
| expr_429 | ExprNode | (register, 0x53c0, 4) (register, 0x5380, 4), (unique, 0x176400, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4b2c34 | 215 |
| expr_431 | ExprNode | (unique, 0x2b00, 1) (register, 0x53c0, 4), (register, 0x5220, 4) | — | — |
| stmt_432 | StmtNode | branch | 0x4b2c34 | 216 |
| expr_433 | ExprNode | None (ram, 0x4b2c7c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x4b2c38 | 217 |
| expr_435 | ExprNode | (register, 0x100, 1) (register, 0x50a0, 4), (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4b2c3c | 218 |
| expr_437 | ExprNode | (unique, 0x10000030, 4) (const, 0x3f800000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4b2c40 | 219 |
| expr_439 | ExprNode | (unique, 0x10000038, 4) (const, 0x3f800000, 4) | — | — |
| stmt_440 | StmtNode | branch | 0x4b2c44 | 220 |
| expr_441 | ExprNode | None (ram, 0x4b2cf4, 1), (register, 0x100, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x4b2c48 | 221 |
| expr_443 | ExprNode | (register, 0x5380, 4) (register, 0x53c0, 4), (register, 0x5220, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4b2c4c | 222 |
| expr_445 | ExprNode | (register, 0x5380, 4) (register, 0x5380, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4b2c50 | 223 |
| expr_447 | ExprNode | (register, 0x53c0, 4) (register, 0x5380, 4), (register, 0x50a0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4b2c54 | 224 |
| expr_449 | ExprNode | (register, 0x100, 1) (register, 0x53c0, 4), (const, 0x3f800000, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4b2c58 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b2a90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4b2a90 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4b2a90 | (unique, 0x1000029c, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000029c, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b2a90 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x1000029c, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4b2a90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cc, 8), (const, 0x18, 8) | inferred |
| 5 | 0x4b2a94 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x4b2a94 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 7 | 0x4b2a94 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4b2a94 | (unique, 0x100002ac, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (unique, 0x100001a2, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4b2a94 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ac, 8), (const, 0x32, 8) | inferred |
| 10 | 0x4b2a98 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x4b2a98 | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 12 | 0x4b2a98 | (unique, 0x100001b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4b2a98 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100001b2, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100001b2, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4b2a98 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002bc, 8), (const, 0x32, 8) | inferred |
| 15 | 0x4b2a9c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002cc, 8) | exact |
| 16 | 0x4b2a9c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x4b2a9c | (unique, 0x100001c2, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4b2a9c | (unique, 0x100001ca, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4b2a9c | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4b2a9c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ca, 8), (const, 0x4, 8) | inferred |
| 21 | 0x4b2aa4 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4b2aa4 | (unique, 0x100002dc, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4b2aa4 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100002dc, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4b2aa4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ec, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4b2aa8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4b2aac | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 27 | 0x4b2ab0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x4b2ab0 | (unique, 0x10000182, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000182, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 29 | 0x4b2ab0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000182, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000182, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4b2ab4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x4b2ab4 | (unique, 0x1000018a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000018a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 32 | 0x4b2ab4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000018a, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018a, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4b2ab8 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x4b2ab8 | (unique, 0x10000202, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4b2ab8 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4b2ab8 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4b2ab8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003fc, 8), (const, 0x18, 8) | inferred |
| 38 | 0x4b2abc | (unique, 0x10000212, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4b2abc | (unique, 0x100002fc, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4b2abc | (unique, 0x1000040c, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4b2abc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040c, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4b2ac0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 43 | 0x4b2ac0 | (unique, 0x3b500, 8) = phi((unique, 0x10000554, 8), (unique, 0x1000055c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000554, 8), (unique, 0x1000055c, 8) | inferred |
| 44 | 0x4b2ac0 | (unique, 0x10000554, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000554, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x4b2ac0 | (unique, 0x1000055c, 8) = copy((unique, 0x10000588, 8)) | (unique, 0x1000055c, 8) | (unique, 0x10000588, 8) | inferred |
| 46 | 0x4b2ac0 | (unique, 0x10000588, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000588, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x4b2ac4 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x4b2ac8 | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 49 | 0x4b2acc | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4b2ad0 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x4b2ad4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 52 | 0x4b2ad4 | (unique, 0x3b500, 8) = phi((unique, 0x10000544, 8), (unique, 0x1000054c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000544, 8), (unique, 0x1000054c, 8) | inferred |
| 53 | 0x4b2ad4 | (unique, 0x10000544, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000544, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x4b2ad4 | (unique, 0x1000054c, 8) = copy((unique, 0x10000590, 8)) | (unique, 0x1000054c, 8) | (unique, 0x10000590, 8) | inferred |
| 55 | 0x4b2ad4 | (unique, 0x10000590, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000590, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x4b2ad8 | (unique, 0x199c00, 4) = float_mult((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x199c00, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x4b2ad8 | (register, 0x5020, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (unique, 0x199c00, 4), (register, 0x50a0, 4) | inferred |
| 58 | 0x4b2adc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x4b2adc | (register, 0x50a0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x4b2ae0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000041c, 8) | exact |
| 61 | 0x4b2ae0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 62 | 0x4b2ae0 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4b2ae0 | (unique, 0x10000232, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4b2ae0 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x1000022a, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4b2ae0 | (unique, 0x10000314, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 66 | 0x4b2ae0 | (unique, 0x1000041c, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x1000030c, 8), (const, 0x0, 8) | inferred |
| 67 | 0x4b2ae0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000314, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000314, 8), (const, 0x4, 8) | inferred |
| 68 | 0x4b2ae4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1000042c, 8) | exact |
| 69 | 0x4b2ae4 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 70 | 0x4b2ae4 | (unique, 0x10000242, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4b2ae4 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4b2ae4 | (unique, 0x10000324, 8) = ptrsub((unique, 0x10000242, 8), (const, 0x0, 8)) | (unique, 0x10000324, 8) | (unique, 0x10000242, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4b2ae4 | (unique, 0x1000032c, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4b2ae4 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x10000324, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4b2ae4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000032c, 8), (const, 0x4, 8) | inferred |
| 76 | 0x4b2ae8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x4b2ae8 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 78 | 0x4b2aec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x4b2aec | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 80 | 0x4b2af4 | (register, 0x50e0, 4) = float_sub((register, 0x50e0, 4), (register, 0x5200, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5200, 4) | inferred |
| 81 | 0x4b2af8 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1000043c, 8) | exact |
| 82 | 0x4b2af8 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 83 | 0x4b2af8 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4b2af8 | (unique, 0x1000035c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4b2af8 | (unique, 0x10000364, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000364, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4b2af8 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 87 | 0x4b2af8 | (unique, 0x10000444, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x10000444, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4b2af8 | (unique, 0x10000454, 8) = ptrsub((unique, 0x10000364, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x10000364, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4b2af8 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000444, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000444, 8), (const, 0xc, 8) | inferred |
| 90 | 0x4b2af8 | (unique, 0x100004c4, 8) = ptrsub((unique, 0x10000454, 8), (const, 0xc, 8)) | (unique, 0x100004c4, 8) | (unique, 0x10000454, 8), (const, 0xc, 8) | inferred |
| 91 | 0x4b2af8 | (unique, 0x100004fc, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4b2af8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004fc, 8), (const, 0x4, 8) | inferred |
| 93 | 0x4b2afc | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x4b2afc | (unique, 0x10000374, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000374, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4b2afc | (unique, 0x10000464, 8) = ptrsub((unique, 0x10000374, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (unique, 0x10000374, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4b2afc | (unique, 0x100004d4, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0x10000464, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4b2afc | (unique, 0x1000050c, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0x100004d4, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4b2afc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050c, 8), (const, 0x4, 8) | inferred |
| 99 | 0x4b2b00 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x10000474, 8) | exact |
| 100 | 0x4b2b00 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 101 | 0x4b2b00 | (unique, 0x10000384, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000384, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 102 | 0x4b2b00 | (unique, 0x10000394, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4b2b00 | (unique, 0x1000039c, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4b2b00 | (unique, 0x10000474, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x10000474, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4b2b00 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4b2b00 | (unique, 0x1000048c, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x1000039c, 8), (const, 0x0, 8) | inferred |
| 107 | 0x4b2b00 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x1000047c, 8), (const, 0xc, 8) | inferred |
| 108 | 0x4b2b00 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0xc, 8)) | (unique, 0x100004ec, 8) | (unique, 0x1000048c, 8), (const, 0xc, 8) | inferred |
| 109 | 0x4b2b00 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (unique, 0x100004ec, 8), (const, 0x0, 8) | inferred |
| 110 | 0x4b2b00 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000051c, 8), (const, 0x4, 8) | inferred |
| 111 | 0x4b2b04 | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 112 | 0x4b2b08 | (register, 0x5000, 4) = float_add((register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 113 | 0x4b2b0c | (register, 0x52c0, 4) = float_sub((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x52c0, 4) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 114 | 0x4b2b10 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 115 | 0x4b2b14 | (register, 0x52a0, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x52a0, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 116 | 0x4b2b18 | (register, 0x52c0, 4) = float_div((register, 0x52c0, 4), (register, 0x50a0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x50a0, 4) | inferred |
| 117 | 0x4b2b1c | (register, 0x52e0, 4) = float_neg((register, 0x5200, 4)) | (register, 0x52e0, 4) | (register, 0x5200, 4) | inferred |
| 118 | 0x4b2b20 | (unique, 0x10000000, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000000, 4) | (const, 0x3f800000, 4) | inferred |
| 119 | 0x4b2b24 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 120 | 0x4b2b24 | (register, 0x5300, 4) = phi((register, 0x5300, 4), (register, 0x5300, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x5300, 4) | inferred |
| 121 | 0x4b2b24 | (register, 0x5320, 4) = phi((register, 0x5320, 4), (register, 0x5320, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (register, 0x5320, 4) | inferred |
| 122 | 0x4b2b24 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 123 | 0x4b2b24 | (register, 0x5000, 4) = phi((unique, 0x10000000, 4), (unique, 0x10000143, 4)) | (register, 0x5000, 4) | (unique, 0x10000000, 4), (unique, 0x10000143, 4) | inferred |
| 124 | 0x4b2b28 | if ((register, 0x108, 1)) goto (ram, 0x4b2b48, 1) |  | (ram, 0x4b2b48, 1), (register, 0x108, 1) | inferred |
| 125 | 0x4b2b2c | (unique, 0x31300, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 126 | 0x4b2b2c | if ((unique, 0x31300, 1)) goto (ram, 0x4b2b5c, 1) |  | (ram, 0x4b2b5c, 1), (unique, 0x31300, 1) | inferred |
| 127 | 0x4b2b30 | (register, 0x5320, 4) = *((const, 0x1b1, 4)) | (register, 0x5320, 4) | (const, 0x1b1, 4), (unique, 0x100003ac, 8) | exact |
| 128 | 0x4b2b30 | (register, 0x5300, 4) = *((const, 0x1b1, 4)) | (register, 0x5300, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 129 | 0x4b2b30 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 130 | 0x4b2b30 | (unique, 0x10000262, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 131 | 0x4b2b30 | (unique, 0x100003ac, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 132 | 0x4b2b30 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000262, 8), (const, 0x4, 8) | inferred |
| 133 | 0x4b2b34 | (unique, 0x176400, 4) = float_mult((register, 0x5320, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5320, 4), (register, 0x5280, 4) | inferred |
| 134 | 0x4b2b34 | (register, 0x5340, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5340, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 135 | 0x4b2b38 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5280, 4) | inferred |
| 136 | 0x4b2b38 | (register, 0x5360, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5360, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x4b2b3c | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5260, 4) | inferred |
| 138 | 0x4b2b3c | (register, 0x5300, 4) = float_add((register, 0x5340, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5340, 4), (unique, 0x176400, 4) | inferred |
| 139 | 0x4b2b40 | (unique, 0x190f00, 4) = float_mult((register, 0x5320, 4), (register, 0x5260, 4)) | (unique, 0x190f00, 4) | (register, 0x5320, 4), (register, 0x5260, 4) | inferred |
| 140 | 0x4b2b40 | (register, 0x5320, 4) = float_sub((register, 0x5360, 4), (unique, 0x190f00, 4)) | (register, 0x5320, 4) | (register, 0x5360, 4), (unique, 0x190f00, 4) | inferred |
| 141 | 0x4b2b44 | branch((ram, 0x4b2b5c, 1)) |  | (ram, 0x4b2b5c, 1) | inferred |
| 142 | 0x4b2b48 | (register, 0x5320, 4) = *((const, 0x1b1, 4)) | (register, 0x5320, 4) | (const, 0x1b1, 4), (unique, 0x100003bc, 8) | exact |
| 143 | 0x4b2b48 | (register, 0x5300, 4) = *((const, 0x1b1, 4)) | (register, 0x5300, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 144 | 0x4b2b48 | (unique, 0x10000272, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4b2b48 | (unique, 0x1000027a, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 146 | 0x4b2b48 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4b2b48 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000027a, 8), (const, 0x4, 8) | inferred |
| 148 | 0x4b2b4c | (unique, 0x176400, 4) = float_mult((register, 0x5320, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5320, 4), (register, 0x5280, 4) | inferred |
| 149 | 0x4b2b4c | (register, 0x5340, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5340, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x4b2b50 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5280, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5280, 4) | inferred |
| 151 | 0x4b2b50 | (register, 0x5360, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5360, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 152 | 0x4b2b54 | (unique, 0x190f00, 4) = float_mult((register, 0x5300, 4), (register, 0x5260, 4)) | (unique, 0x190f00, 4) | (register, 0x5300, 4), (register, 0x5260, 4) | inferred |
| 153 | 0x4b2b54 | (register, 0x5300, 4) = float_sub((register, 0x5340, 4), (unique, 0x190f00, 4)) | (register, 0x5300, 4) | (register, 0x5340, 4), (unique, 0x190f00, 4) | inferred |
| 154 | 0x4b2b58 | (unique, 0x176400, 4) = float_mult((register, 0x5320, 4), (register, 0x5260, 4)) | (unique, 0x176400, 4) | (register, 0x5320, 4), (register, 0x5260, 4) | inferred |
| 155 | 0x4b2b58 | (register, 0x5320, 4) = float_add((register, 0x5360, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x5360, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x4b2b5c | (register, 0x5340, 4) = float_mult((register, 0x5320, 4), (register, 0x5040, 4)) | (register, 0x5340, 4) | (register, 0x5320, 4), (register, 0x5040, 4) | inferred |
| 157 | 0x4b2b5c | (register, 0x5300, 4) = phi((register, 0x5300, 4), (register, 0x5300, 4), (register, 0x5300, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x5300, 4), (register, 0x5300, 4) | inferred |
| 158 | 0x4b2b5c | (register, 0x5320, 4) = phi((register, 0x5320, 4), (register, 0x5320, 4), (register, 0x5320, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (register, 0x5320, 4), (register, 0x5320, 4) | inferred |
| 159 | 0x4b2b60 | (unique, 0x199c00, 4) = float_mult((register, 0x5300, 4), (register, 0x5060, 4)) | (unique, 0x199c00, 4) | (register, 0x5300, 4), (register, 0x5060, 4) | inferred |
| 160 | 0x4b2b60 | (register, 0x5380, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5340, 4)) | (register, 0x5380, 4) | (unique, 0x199c00, 4), (register, 0x5340, 4) | inferred |
| 161 | 0x4b2b68 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5380, 4), (register, 0x5200, 4)) | (unique, 0x2b00, 1) | (register, 0x5380, 4), (register, 0x5200, 4) | inferred |
| 162 | 0x4b2b68 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b2bb0, 1) |  | (ram, 0x4b2bb0, 1), (unique, 0x2b00, 1) | inferred |
| 163 | 0x4b2b6c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 164 | 0x4b2b70 | (unique, 0x10000008, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000008, 4) | (const, 0x3f800000, 4) | inferred |
| 165 | 0x4b2b74 | (unique, 0x10000010, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000010, 4) | (const, 0x3f800000, 4) | inferred |
| 166 | 0x4b2b78 | if ((register, 0x100, 1)) goto (ram, 0x4b2c28, 1) |  | (ram, 0x4b2c28, 1), (register, 0x100, 1) | inferred |
| 167 | 0x4b2b7c | (register, 0x5340, 4) = float_sub((register, 0x5380, 4), (register, 0x5200, 4)) | (register, 0x5340, 4) | (register, 0x5380, 4), (register, 0x5200, 4) | inferred |
| 168 | 0x4b2b80 | (register, 0x5340, 4) = float_neg((register, 0x5340, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4) | inferred |
| 169 | 0x4b2b84 | (register, 0x5380, 4) = float_div((register, 0x5340, 4), (register, 0x5020, 4)) | (register, 0x5380, 4) | (register, 0x5340, 4), (register, 0x5020, 4) | inferred |
| 170 | 0x4b2b88 | (register, 0x100, 1) = float_less((register, 0x5380, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5380, 4), (const, 0x3f800000, 4) | inferred |
| 171 | 0x4b2b8c | (register, 0x5340, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5340, 4) | (const, 0x3f800000, 4) | inferred |
| 172 | 0x4b2b90 | (register, 0x5360, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5360, 4) | (const, 0x3f800000, 4) | inferred |
| 173 | 0x4b2b94 | if ((register, 0x100, 1)) goto (ram, 0x4b2c28, 1) |  | (ram, 0x4b2c28, 1), (register, 0x100, 1) | inferred |
| 174 | 0x4b2b98 | (register, 0x5340, 4) = float_sub((register, 0x5380, 4), (register, 0x52a0, 4)) | (register, 0x5340, 4) | (register, 0x5380, 4), (register, 0x52a0, 4) | inferred |
| 175 | 0x4b2ba0 | (unique, 0x1000057c, 4) = copy((register, 0x5380, 4)) | (unique, 0x1000057c, 4) | (register, 0x5380, 4) | inferred |
| 176 | 0x4b2ba4 | (register, 0x5340, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5340, 4) | (const, 0x3f800000, 4) | inferred |
| 177 | 0x4b2bb0 | (register, 0x100, 1) = float_lessequal((register, 0x52e0, 4), (register, 0x5380, 4)) | (register, 0x100, 1) | (register, 0x52e0, 4), (register, 0x5380, 4) | inferred |
| 178 | 0x4b2bb4 | if ((register, 0x100, 1)) goto (ram, 0x4b2bf4, 1) |  | (ram, 0x4b2bf4, 1), (register, 0x100, 1) | inferred |
| 179 | 0x4b2bbc | (register, 0x5340, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5340, 4) | (const, 0x3f800000, 4) | inferred |
| 180 | 0x4b2bc0 | (register, 0x5360, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5360, 4) | (const, 0x3f800000, 4) | inferred |
| 181 | 0x4b2bc4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 182 | 0x4b2bc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b2c28, 1) |  | (ram, 0x4b2c28, 1), (unique, 0x2b00, 1) | inferred |
| 183 | 0x4b2bc8 | (register, 0x5340, 4) = float_add((register, 0x5200, 4), (register, 0x5380, 4)) | (register, 0x5340, 4) | (register, 0x5200, 4), (register, 0x5380, 4) | inferred |
| 184 | 0x4b2bcc | (register, 0x5340, 4) = float_neg((register, 0x5340, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4) | inferred |
| 185 | 0x4b2bd0 | (register, 0x5380, 4) = float_div((register, 0x5340, 4), (register, 0x5020, 4)) | (register, 0x5380, 4) | (register, 0x5340, 4), (register, 0x5020, 4) | inferred |
| 186 | 0x4b2bd4 | (register, 0x100, 1) = float_less((register, 0x5380, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5380, 4), (const, 0x3f800000, 4) | inferred |
| 187 | 0x4b2bd8 | (register, 0x5340, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5340, 4) | (const, 0x3f800000, 4) | inferred |
| 188 | 0x4b2bdc | (register, 0x5360, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5360, 4) | (const, 0x3f800000, 4) | inferred |
| 189 | 0x4b2be0 | if ((register, 0x100, 1)) goto (ram, 0x4b2c28, 1) |  | (ram, 0x4b2c28, 1), (register, 0x100, 1) | inferred |
| 190 | 0x4b2be4 | (register, 0x5340, 4) = float_add((register, 0x52a0, 4), (register, 0x5380, 4)) | (register, 0x5340, 4) | (register, 0x52a0, 4), (register, 0x5380, 4) | inferred |
| 191 | 0x4b2be8 | (unique, 0x10000292, 1) = float_lessequal((const, 0x3f800000, 4), (unique, 0x1000028e, 4)) | (unique, 0x10000292, 1) | (const, 0x3f800000, 4), (unique, 0x1000028e, 4) | inferred |
| 192 | 0x4b2bec | if ((unique, 0x10000292, 1)) goto (ram, 0x4b2ba8, 1) |  | (ram, 0x4b2ba8, 1), (unique, 0x10000292, 1) | inferred |
| 193 | 0x4b2bec | (unique, 0x1000028a, 4) = phi((unique, 0x10000578, 4), (unique, 0x1000057c, 4)) | (unique, 0x1000028a, 4) | (unique, 0x10000578, 4), (unique, 0x1000057c, 4) | inferred |
| 194 | 0x4b2bec | (unique, 0x1000028e, 4) = phi((register, 0x5340, 4), (register, 0x5340, 4)) | (unique, 0x1000028e, 4) | (register, 0x5340, 4), (register, 0x5340, 4) | inferred |
| 195 | 0x4b2bec | (unique, 0x10000578, 4) = copy((register, 0x5380, 4)) | (unique, 0x10000578, 4) | (register, 0x5380, 4) | inferred |
| 196 | 0x4b2bf4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 197 | 0x4b2bf8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 198 | 0x4b2bf8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b2c0c, 1) |  | (ram, 0x4b2c0c, 1), (unique, 0x2b00, 1) | inferred |
| 199 | 0x4b2bfc | (register, 0x5340, 4) = float_sub((register, 0x5200, 4), (register, 0x5380, 4)) | (register, 0x5340, 4) | (register, 0x5200, 4), (register, 0x5380, 4) | inferred |
| 200 | 0x4b2c00 | (register, 0x5340, 4) = float_div((register, 0x5340, 4), (register, 0x5020, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4), (register, 0x5020, 4) | inferred |
| 201 | 0x4b2c04 | (register, 0x5360, 4) = copy((const, 0x0, 4)) | (register, 0x5360, 4) | (const, 0x0, 4) | inferred |
| 202 | 0x4b2c08 | branch((ram, 0x4b2c28, 1)) |  | (ram, 0x4b2c28, 1) | inferred |
| 203 | 0x4b2c0c | (register, 0x5360, 4) = copy((const, 0x0, 4)) | (register, 0x5360, 4) | (const, 0x0, 4) | inferred |
| 204 | 0x4b2c10 | if ((register, 0x100, 1)) goto (ram, 0x4b2c24, 1) |  | (ram, 0x4b2c24, 1), (register, 0x100, 1) | inferred |
| 205 | 0x4b2c14 | (register, 0x5340, 4) = float_add((register, 0x5200, 4), (register, 0x5380, 4)) | (register, 0x5340, 4) | (register, 0x5200, 4), (register, 0x5380, 4) | inferred |
| 206 | 0x4b2c18 | (register, 0x5340, 4) = float_neg((register, 0x5340, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4) | inferred |
| 207 | 0x4b2c1c | (register, 0x5340, 4) = float_div((register, 0x5340, 4), (register, 0x5020, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4), (register, 0x5020, 4) | inferred |
| 208 | 0x4b2c20 | branch((ram, 0x4b2c28, 1)) |  | (ram, 0x4b2c28, 1) | inferred |
| 209 | 0x4b2c24 | (register, 0x5340, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5340, 4) | (const, 0x3f800000, 4) | inferred |
| 210 | 0x4b2c28 | (register, 0x5380, 4) = float_mult((register, 0x5320, 4), (register, 0x5060, 4)) | (register, 0x5380, 4) | (register, 0x5320, 4), (register, 0x5060, 4) | inferred |
| 211 | 0x4b2c28 | (register, 0x5360, 4) = phi((unique, 0x10000010, 4), (register, 0x5360, 4), (register, 0x5360, 4), (register, 0x5360, 4), (register, 0x5360, 4), (register, 0x5360, 4), (register, 0x5360, 4), (unique, 0x1000028a, 4), (unique, 0x1000028a, 4)) | (register, 0x5360, 4) | (unique, 0x10000010, 4), (register, 0x5360, 4), (register, 0x5360, ... | inferred |
| 212 | 0x4b2c28 | (register, 0x5340, 4) = phi((unique, 0x10000008, 4), (register, 0x5340, 4), (register, 0x5340, 4), (register, 0x5340, 4), (register, 0x5340, 4), (register, 0x5340, 4), (register, 0x5340, 4), (unique, 0x1000028e, 4), (register, 0x5340, 4)) | (register, 0x5340, 4) | (unique, 0x10000008, 4), (register, 0x5340, 4), (register, 0x5340, ... | inferred |
| 213 | 0x4b2c2c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5300, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5300, 4) | inferred |
| 214 | 0x4b2c2c | (register, 0x53c0, 4) = float_add((register, 0x5380, 4), (unique, 0x176400, 4)) | (register, 0x53c0, 4) | (register, 0x5380, 4), (unique, 0x176400, 4) | inferred |
| 215 | 0x4b2c34 | (unique, 0x2b00, 1) = float_lessequal((register, 0x53c0, 4), (register, 0x5220, 4)) | (unique, 0x2b00, 1) | (register, 0x53c0, 4), (register, 0x5220, 4) | inferred |
| 216 | 0x4b2c34 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b2c7c, 1) |  | (ram, 0x4b2c7c, 1), (unique, 0x2b00, 1) | inferred |
| 217 | 0x4b2c38 | (register, 0x100, 1) = float_less((register, 0x50a0, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 218 | 0x4b2c3c | (unique, 0x10000030, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000030, 4) | (const, 0x3f800000, 4) | inferred |
| 219 | 0x4b2c40 | (unique, 0x10000038, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000038, 4) | (const, 0x3f800000, 4) | inferred |
| 220 | 0x4b2c44 | if ((register, 0x100, 1)) goto (ram, 0x4b2cf4, 1) |  | (ram, 0x4b2cf4, 1), (register, 0x100, 1) | inferred |
| 221 | 0x4b2c48 | (register, 0x5380, 4) = float_sub((register, 0x53c0, 4), (register, 0x5220, 4)) | (register, 0x5380, 4) | (register, 0x53c0, 4), (register, 0x5220, 4) | inferred |
| 222 | 0x4b2c4c | (register, 0x5380, 4) = float_neg((register, 0x5380, 4)) | (register, 0x5380, 4) | (register, 0x5380, 4) | inferred |
| 223 | 0x4b2c50 | (register, 0x53c0, 4) = float_div((register, 0x5380, 4), (register, 0x50a0, 4)) | (register, 0x53c0, 4) | (register, 0x5380, 4), (register, 0x50a0, 4) | inferred |
| 224 | 0x4b2c54 | (register, 0x100, 1) = float_less((register, 0x53c0, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x53c0, 4), (const, 0x3f800000, 4) | inferred |
| 225 | 0x4b2c58 | (register, 0x5380, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5380, 4) | (const, 0x3f800000, 4) | inferred |
| 226 | 0x4b2c5c | (register, 0x53a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x53a0, 4) | (const, 0x3f800000, 4) | inferred |
| 227 | 0x4b2c60 | if ((register, 0x100, 1)) goto (ram, 0x4b2cf4, 1) |  | (ram, 0x4b2cf4, 1), (register, 0x100, 1) | inferred |
| 228 | 0x4b2c64 | (register, 0x5380, 4) = float_sub((register, 0x53c0, 4), (register, 0x52c0, 4)) | (register, 0x5380, 4) | (register, 0x53c0, 4), (register, 0x52c0, 4) | inferred |
| 229 | 0x4b2c6c | (unique, 0x10000584, 4) = copy((register, 0x53c0, 4)) | (unique, 0x10000584, 4) | (register, 0x53c0, 4) | inferred |
| 230 | 0x4b2c70 | (register, 0x5380, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5380, 4) | (const, 0x3f800000, 4) | inferred |
| 231 | 0x4b2c7c | (register, 0x100, 1) = float_lessequal((register, 0x5240, 4), (register, 0x53c0, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (register, 0x53c0, 4) | inferred |
| 232 | 0x4b2c80 | if ((register, 0x100, 1)) goto (ram, 0x4b2cc0, 1) |  | (ram, 0x4b2cc0, 1), (register, 0x100, 1) | inferred |
| 233 | 0x4b2c88 | (register, 0x5380, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5380, 4) | (const, 0x3f800000, 4) | inferred |
| 234 | 0x4b2c8c | (register, 0x53a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x53a0, 4) | (const, 0x3f800000, 4) | inferred |
| 235 | 0x4b2c90 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x50a0, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 236 | 0x4b2c90 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b2cf4, 1) |  | (ram, 0x4b2cf4, 1), (unique, 0x2b00, 1) | inferred |
| 237 | 0x4b2c94 | (register, 0x5380, 4) = float_sub((register, 0x53c0, 4), (register, 0x5240, 4)) | (register, 0x5380, 4) | (register, 0x53c0, 4), (register, 0x5240, 4) | inferred |
| 238 | 0x4b2c98 | (register, 0x5380, 4) = float_neg((register, 0x5380, 4)) | (register, 0x5380, 4) | (register, 0x5380, 4) | inferred |
| 239 | 0x4b2c9c | (register, 0x53c0, 4) = float_div((register, 0x5380, 4), (register, 0x50a0, 4)) | (register, 0x53c0, 4) | (register, 0x5380, 4), (register, 0x50a0, 4) | inferred |
| 240 | 0x4b2ca0 | (register, 0x100, 1) = float_less((register, 0x53c0, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x53c0, 4), (const, 0x3f800000, 4) | inferred |
| 241 | 0x4b2ca4 | (register, 0x5380, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5380, 4) | (const, 0x3f800000, 4) | inferred |
| 242 | 0x4b2ca8 | (register, 0x53a0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x53a0, 4) | (const, 0x3f800000, 4) | inferred |
| 243 | 0x4b2cac | if ((register, 0x100, 1)) goto (ram, 0x4b2cf4, 1) |  | (ram, 0x4b2cf4, 1), (register, 0x100, 1) | inferred |
| 244 | 0x4b2cb0 | (register, 0x5380, 4) = float_add((register, 0x52c0, 4), (register, 0x53c0, 4)) | (register, 0x5380, 4) | (register, 0x52c0, 4), (register, 0x53c0, 4) | inferred |
| 245 | 0x4b2cb4 | (unique, 0x1000029b, 1) = float_lessequal((const, 0x3f800000, 4), (unique, 0x10000297, 4)) | (unique, 0x1000029b, 1) | (const, 0x3f800000, 4), (unique, 0x10000297, 4) | inferred |
| 246 | 0x4b2cb8 | if ((unique, 0x1000029b, 1)) goto (ram, 0x4b2c74, 1) |  | (ram, 0x4b2c74, 1), (unique, 0x1000029b, 1) | inferred |
| 247 | 0x4b2cb8 | (unique, 0x10000293, 4) = phi((unique, 0x10000580, 4), (unique, 0x10000584, 4)) | (unique, 0x10000293, 4) | (unique, 0x10000580, 4), (unique, 0x10000584, 4) | inferred |
| 248 | 0x4b2cb8 | (unique, 0x10000297, 4) = phi((register, 0x5380, 4), (register, 0x5380, 4)) | (unique, 0x10000297, 4) | (register, 0x5380, 4), (register, 0x5380, 4) | inferred |
| 249 | 0x4b2cb8 | (unique, 0x10000580, 4) = copy((register, 0x53c0, 4)) | (unique, 0x10000580, 4) | (register, 0x53c0, 4) | inferred |
| 250 | 0x4b2cc0 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 251 | 0x4b2cc4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x50a0, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x50a0, 4), (const, 0x0, 4) | inferred |
| 252 | 0x4b2cc4 | if ((unique, 0x2b00, 1)) goto (ram, 0x4b2cd8, 1) |  | (ram, 0x4b2cd8, 1), (unique, 0x2b00, 1) | inferred |
| 253 | 0x4b2cc8 | (register, 0x5380, 4) = float_sub((register, 0x5220, 4), (register, 0x53c0, 4)) | (register, 0x5380, 4) | (register, 0x5220, 4), (register, 0x53c0, 4) | inferred |
| 254 | 0x4b2ccc | (register, 0x5380, 4) = float_div((register, 0x5380, 4), (register, 0x50a0, 4)) | (register, 0x5380, 4) | (register, 0x5380, 4), (register, 0x50a0, 4) | inferred |
| 255 | 0x4b2cd0 | (register, 0x53a0, 4) = copy((const, 0x0, 4)) | (register, 0x53a0, 4) | (const, 0x0, 4) | inferred |
| 256 | 0x4b2cd4 | branch((ram, 0x4b2cf4, 1)) |  | (ram, 0x4b2cf4, 1) | inferred |
| 257 | 0x4b2cd8 | (register, 0x53a0, 4) = copy((const, 0x0, 4)) | (register, 0x53a0, 4) | (const, 0x0, 4) | inferred |
| 258 | 0x4b2cdc | if ((register, 0x100, 1)) goto (ram, 0x4b2cf0, 1) |  | (ram, 0x4b2cf0, 1), (register, 0x100, 1) | inferred |
| 259 | 0x4b2ce0 | (register, 0x5380, 4) = float_sub((register, 0x53c0, 4), (register, 0x5240, 4)) | (register, 0x5380, 4) | (register, 0x53c0, 4), (register, 0x5240, 4) | inferred |
| 260 | 0x4b2ce4 | (register, 0x5380, 4) = float_neg((register, 0x5380, 4)) | (register, 0x5380, 4) | (register, 0x5380, 4) | inferred |
| 261 | 0x4b2ce8 | (register, 0x5380, 4) = float_div((register, 0x5380, 4), (register, 0x50a0, 4)) | (register, 0x5380, 4) | (register, 0x5380, 4), (register, 0x50a0, 4) | inferred |
| 262 | 0x4b2cec | branch((ram, 0x4b2cf4, 1)) |  | (ram, 0x4b2cf4, 1) | inferred |
| 263 | 0x4b2cf0 | (register, 0x5380, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5380, 4) | (const, 0x3f800000, 4) | inferred |
| 264 | 0x4b2cf4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5360, 4), (register, 0x53a0, 4)) | (unique, 0x177b00, 1) | (register, 0x5360, 4), (register, 0x53a0, 4) | inferred |
| 265 | 0x4b2cf4 | if ((unique, 0x177b00, 1)) goto (ram, 0x4b2cf8, 1) |  | (ram, 0x4b2cf8, 1), (unique, 0x177b00, 1) | inferred |
| 266 | 0x4b2cf4 | (register, 0x5380, 4) = phi((unique, 0x10000030, 4), (register, 0x5380, 4), (register, 0x5380, 4), (register, 0x5380, 4), (register, 0x5380, 4), (register, 0x5380, 4), (register, 0x5380, 4), (unique, 0x10000297, 4), (register, 0x5380, 4)) | (register, 0x5380, 4) | (unique, 0x10000030, 4), (register, 0x5380, 4), (register, 0x5380, ... | inferred |
| 267 | 0x4b2cf4 | (register, 0x53a0, 4) = phi((unique, 0x10000038, 4), (register, 0x53a0, 4), (register, 0x53a0, 4), (register, 0x53a0, 4), (register, 0x53a0, 4), (register, 0x53a0, 4), (register, 0x53a0, 4), (unique, 0x10000293, 4), (unique, 0x10000293, 4)) | (register, 0x53a0, 4) | (unique, 0x10000038, 4), (register, 0x53a0, 4), (register, 0x53a0, ... | inferred |
| 268 | 0x4b2cf4 | (unique, 0x10000564, 4) = copy((register, 0x5360, 4)) | (unique, 0x10000564, 4) | (register, 0x5360, 4) | inferred |
| 269 | 0x4b2cf4 | (unique, 0x10000568, 4) = copy((register, 0x53a0, 4)) | (unique, 0x10000568, 4) | (register, 0x53a0, 4) | inferred |
| 270 | 0x4b2cf8 | (register, 0x5360, 4) = phi((unique, 0x10000564, 4), (unique, 0x10000568, 4)) | (register, 0x5360, 4) | (unique, 0x10000564, 4), (unique, 0x10000568, 4) | inferred |
| 271 | 0x4b2cf8 | (register, 0x100, 1) = float_less((register, 0x5360, 4), (register, 0x5380, 4)) | (register, 0x100, 1) | (register, 0x5360, 4), (register, 0x5380, 4) | inferred |
| 272 | 0x4b2cfc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 273 | 0x4b2d00 | (unique, 0x10000598, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5360, 4)) | (unique, 0x10000598, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5360, 4) | inferred |
| 274 | 0x4b2d00 | (register, 0x5380, 4) = cast((unique, 0x10000598, 4)) | (register, 0x5380, 4) | (unique, 0x10000598, 4) | inferred |
| 275 | 0x4b2d04 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 276 | 0x4b2d04 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 277 | 0x4b2d04 | if ((register, 0x100, 1)) goto (ram, 0x4b2d08, 1) |  | (ram, 0x4b2d08, 1), (register, 0x100, 1) | inferred |
| 278 | 0x4b2d04 | (register, 0x100, 1) = copy((const, 0x0, 1)) | (register, 0x100, 1) | (const, 0x0, 1) | inferred |
| 279 | 0x4b2d04 | (register, 0x103, 1) = copy((const, 0x1, 1)) | (register, 0x103, 1) | (const, 0x1, 1) | inferred |
| 280 | 0x4b2d04 | (unique, 0x1b500, 1) = float_nan((register, 0x5360, 4)) | (unique, 0x1b500, 1) | (register, 0x5360, 4) | inferred |
| 281 | 0x4b2d04 | (unique, 0x1b600, 1) = float_nan((register, 0x5340, 4)) | (unique, 0x1b600, 1) | (register, 0x5340, 4) | inferred |
| 282 | 0x4b2d04 | if ((unique, 0x1000017d, 1)) goto (ram, 0x4b2d08, 1) |  | (ram, 0x4b2d08, 1), (unique, 0x1000017d, 1) | inferred |
| 283 | 0x4b2d04 | (register, 0x100, 1) = float_less((register, 0x5360, 4), (register, 0x5340, 4)) | (register, 0x100, 1) | (register, 0x5360, 4), (register, 0x5340, 4) | inferred |
| 284 | 0x4b2d04 | (register, 0x103, 1) = copy((const, 0x0, 1)) | (register, 0x103, 1) | (const, 0x0, 1) | inferred |
| 285 | 0x4b2d04 | (unique, 0x1000017d, 1) = bool_and((unique, 0x1000017e, 1), (unique, 0x1000017f, 1)) | (unique, 0x1000017d, 1) | (unique, 0x1000017e, 1), (unique, 0x1000017f, 1) | inferred |
| 286 | 0x4b2d04 | (unique, 0x1000017e, 1) = bool_negate((unique, 0x1b500, 1)) | (unique, 0x1000017e, 1) | (unique, 0x1b500, 1) | inferred |
| 287 | 0x4b2d04 | (unique, 0x1000017f, 1) = bool_negate((unique, 0x1b600, 1)) | (unique, 0x1000017f, 1) | (unique, 0x1b600, 1) | inferred |
| 288 | 0x4b2d08 | (unique, 0x3d00, 1) = int_equal((register, 0x100, 1), (register, 0x103, 1)) | (unique, 0x3d00, 1) | (register, 0x100, 1), (register, 0x103, 1) | inferred |
| 289 | 0x4b2d08 | if ((unique, 0x3d00, 1)) goto (ram, 0x4b2d0c, 1) |  | (ram, 0x4b2d0c, 1), (unique, 0x3d00, 1) | inferred |
| 290 | 0x4b2d08 | (register, 0x100, 1) = phi((register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1)) | (register, 0x100, 1) | (register, 0x100, 1), (register, 0x100, 1), (register, 0x100, 1) | inferred |
| 291 | 0x4b2d08 | (register, 0x103, 1) = phi((register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1)) | (register, 0x103, 1) | (register, 0x103, 1), (register, 0x103, 1), (register, 0x103, 1) | inferred |
| 292 | 0x4b2d08 | (unique, 0x1000056c, 4) = copy((register, 0x5380, 4)) | (unique, 0x1000056c, 4) | (register, 0x5380, 4) | inferred |
| 293 | 0x4b2d08 | (unique, 0x10000570, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000570, 4) | (register, 0x5000, 4) | inferred |
| 294 | 0x4b2d0c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 295 | 0x4b2d0c | (unique, 0x10000574, 4) = phi((unique, 0x1000056c, 4), (unique, 0x10000570, 4)) | (unique, 0x10000574, 4) | (unique, 0x1000056c, 4), (unique, 0x10000570, 4) | inferred |
| 296 | 0x4b2d0c | (unique, 0x10000143, 4) = copy((unique, 0x10000574, 4)) | (unique, 0x10000143, 4) | (unique, 0x10000574, 4) | inferred |
| 297 | 0x4b2d10 | if ((register, 0x108, 1)) goto (ram, 0x4b2b24, 1) |  | (ram, 0x4b2b24, 1), (register, 0x108, 1) | inferred |
| 298 | 0x4b2d14 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 299 | 0x4b2d14 | (register, 0x5000, 4) = copy((unique, 0x10000143, 4)) | (register, 0x5000, 4) | (unique, 0x10000143, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x4b2a8c\n0x4b2ac0"]
    BB1["Block 1\n0x4b2ac0\n0x4b2ac0"]
    BB2["Block 2\n0x4b2ac0\n0x4b2ad4"]
    BB3["Block 3\n0x4b2ad4\n0x4b2ad4"]
    BB4["Block 4\n0x4b2ad4\n0x4b2b20"]
    BB5["Block 5\n0x4b2b24\n0x4b2b28"]
    BB6["Block 6\n0x4b2b48\n0x4b2b58"]
    BB7["Block 7\n0x4b2b2c\n0x4b2b2c"]
    BB8["Block 8\n0x4b2b30\n0x4b2b44"]
    BB9["Block 9\n0x4b2b5c\n0x4b2b68"]
    BB10["Block 10\n0x4b2bb0\n0x4b2bb4"]
    BB11["Block 11\n0x4b2bf4\n0x4b2bf8"]
    BB12["Block 12\n0x4b2c0c\n0x4b2c10"]
    BB13["Block 13\n0x4b2c24\n0x4b2c24"]
    BB14["Block 14\n0x4b2c14\n0x4b2c20"]
    BB15["Block 15\n0x4b2bfc\n0x4b2c08"]
    BB16["Block 16\n0x4b2bb8\n0x4b2bc4"]
    BB17["Block 17\n0x4b2bc8\n0x4b2be0"]
    BB18["Block 18\n0x4b2be4\n0x4b2bec"]
    BB19["Block 19\n0x4b2b6c\n0x4b2b78"]
    BB20["Block 20\n0x4b2b7c\n0x4b2b94"]
    BB21["Block 21\n0x4b2b98\n0x4b2ba0"]
    BB22["Block 22\n0x4b2bec\n0x4b2bec"]
    BB23["Block 23\n0x4b2ba4\n0x4b2ba4"]
    BB24["Block 24\n0x4b2c28\n0x4b2c34"]
    BB25["Block 25\n0x4b2c7c\n0x4b2c80"]
    BB26["Block 26\n0x4b2cc0\n0x4b2cc4"]
    BB27["Block 27\n0x4b2cd8\n0x4b2cdc"]
    BB28["Block 28\n0x4b2cf0\n0x4b2cf0"]
    BB29["Block 29\n0x4b2ce0\n0x4b2cec"]
    BB30["Block 30\n0x4b2cc8\n0x4b2cd4"]
    BB31["Block 31\n0x4b2c84\n0x4b2c90"]
    BB32["Block 32\n0x4b2c94\n0x4b2cac"]
    BB33["Block 33\n0x4b2cb0\n0x4b2cb8"]
    BB34["Block 34\n0x4b2c38\n0x4b2c44"]
    BB35["Block 35\n0x4b2c48\n0x4b2c60"]
    BB36["Block 36\n0x4b2c64\n0x4b2c6c"]
    BB37["Block 37\n0x4b2cb8\n0x4b2cb8"]
    BB38["Block 38\n0x4b2c70\n0x4b2c70"]
    BB39["Block 39\n0x4b2cf4\n0x4b2cf4"]
    BB40["Block 40\n0x4b2cf4\n0x4b2cf4"]
    BB41["Block 41\n0x4b2cf8\n0x4b2d04"]
    BB42["Block 42\n0x4b2d04\n0x4b2d04"]
    BB43["Block 43\n0x4b2d04\n0x4b2d04"]
    BB44["Block 44\n0x4b2d08\n0x4b2d08"]
    BB45["Block 45\n0x4b2d08\n0x4b2d08"]
    BB46["Block 46\n0x4b2d0c\n0x4b2d10"]
    BB47["Block 47\n0x4b2d14\n0x4b2d14"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB24
    BB14 -->|"fallthrough"| BB24
    BB15 -->|"fallthrough"| BB24
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB31
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB40
    BB29 -->|"fallthrough"| BB40
    BB30 -->|"fallthrough"| BB40
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB37
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB43
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB5
    BB46 -->|"branch true"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b2a8c | 0x4b2ac0 | 0 | 2 |
| 1 | 0x4b2ac0 | 0x4b2ac0 | 1 | 1 |
| 2 | 0x4b2ac0 | 0x4b2ad4 | 2 | 2 |
| 3 | 0x4b2ad4 | 0x4b2ad4 | 1 | 1 |
| 4 | 0x4b2ad4 | 0x4b2b20 | 2 | 1 |
| 5 | 0x4b2b24 | 0x4b2b28 | 2 | 2 |
| 6 | 0x4b2b48 | 0x4b2b58 | 1 | 1 |
| 7 | 0x4b2b2c | 0x4b2b2c | 1 | 2 |
| 8 | 0x4b2b30 | 0x4b2b44 | 1 | 1 |
| 9 | 0x4b2b5c | 0x4b2b68 | 3 | 2 |
| 10 | 0x4b2bb0 | 0x4b2bb4 | 1 | 2 |
| 11 | 0x4b2bf4 | 0x4b2bf8 | 1 | 2 |
| 12 | 0x4b2c0c | 0x4b2c10 | 1 | 2 |
| 13 | 0x4b2c24 | 0x4b2c24 | 1 | 1 |
| 14 | 0x4b2c14 | 0x4b2c20 | 1 | 1 |
| 15 | 0x4b2bfc | 0x4b2c08 | 1 | 1 |
| 16 | 0x4b2bb8 | 0x4b2bc4 | 1 | 2 |
| 17 | 0x4b2bc8 | 0x4b2be0 | 1 | 2 |
| 18 | 0x4b2be4 | 0x4b2bec | 1 | 1 |
| 19 | 0x4b2b6c | 0x4b2b78 | 1 | 2 |
| 20 | 0x4b2b7c | 0x4b2b94 | 1 | 2 |
| 21 | 0x4b2b98 | 0x4b2ba0 | 1 | 1 |
| 22 | 0x4b2bec | 0x4b2bec | 2 | 2 |
| 23 | 0x4b2ba4 | 0x4b2ba4 | 1 | 1 |
| 24 | 0x4b2c28 | 0x4b2c34 | 9 | 2 |
| 25 | 0x4b2c7c | 0x4b2c80 | 1 | 2 |
| 26 | 0x4b2cc0 | 0x4b2cc4 | 1 | 2 |
| 27 | 0x4b2cd8 | 0x4b2cdc | 1 | 2 |
| 28 | 0x4b2cf0 | 0x4b2cf0 | 1 | 1 |
| 29 | 0x4b2ce0 | 0x4b2cec | 1 | 1 |
| 30 | 0x4b2cc8 | 0x4b2cd4 | 1 | 1 |
| 31 | 0x4b2c84 | 0x4b2c90 | 1 | 2 |
| 32 | 0x4b2c94 | 0x4b2cac | 1 | 2 |
| 33 | 0x4b2cb0 | 0x4b2cb8 | 1 | 1 |
| 34 | 0x4b2c38 | 0x4b2c44 | 1 | 2 |
| 35 | 0x4b2c48 | 0x4b2c60 | 1 | 2 |
| 36 | 0x4b2c64 | 0x4b2c6c | 1 | 1 |
| 37 | 0x4b2cb8 | 0x4b2cb8 | 2 | 2 |
| 38 | 0x4b2c70 | 0x4b2c70 | 1 | 1 |
| 39 | 0x4b2cf4 | 0x4b2cf4 | 9 | 2 |
| 40 | 0x4b2cf4 | 0x4b2cf4 | 1 | 1 |
| 41 | 0x4b2cf8 | 0x4b2d04 | 2 | 2 |
| 42 | 0x4b2d04 | 0x4b2d04 | 1 | 2 |
| 43 | 0x4b2d04 | 0x4b2d04 | 1 | 1 |
| 44 | 0x4b2d08 | 0x4b2d08 | 3 | 2 |
| 45 | 0x4b2d08 | 0x4b2d08 | 1 | 1 |
| 46 | 0x4b2d0c | 0x4b2d10 | 2 | 2 |
| 47 | 0x4b2d14 | 0x4b2d14 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x4b2a8c\n0x4b2b23"]
    BB1["Block 1\n0x4b2b24\n0x4b2b2b"]
    BB2["Block 2\n0x4b2b2c\n0x4b2b2f"]
    BB3["Block 3\n0x4b2b30\n0x4b2b47"]
    BB4["Block 4\n0x4b2b48\n0x4b2b5b"]
    BB5["Block 5\n0x4b2b5c\n0x4b2b6b"]
    BB6["Block 6\n0x4b2b6c\n0x4b2b7b"]
    BB7["Block 7\n0x4b2b7c\n0x4b2b97"]
    BB8["Block 8\n0x4b2b98\n0x4b2ba3"]
    BB9["Block 9\n0x4b2ba4\n0x4b2ba7"]
    BB10["Block 10\n0x4b2ba8\n0x4b2baf"]
    BB11["Block 11\n0x4b2bb0\n0x4b2bb7"]
    BB12["Block 12\n0x4b2bb8\n0x4b2bc7"]
    BB13["Block 13\n0x4b2bc8\n0x4b2be3"]
    BB14["Block 14\n0x4b2be4\n0x4b2bef"]
    BB15["Block 15\n0x4b2bf0\n0x4b2bf3"]
    BB16["Block 16\n0x4b2bf4\n0x4b2bfb"]
    BB17["Block 17\n0x4b2bfc\n0x4b2c0b"]
    BB18["Block 18\n0x4b2c0c\n0x4b2c13"]
    BB19["Block 19\n0x4b2c14\n0x4b2c23"]
    BB20["Block 20\n0x4b2c24\n0x4b2c27"]
    BB21["Block 21\n0x4b2c28\n0x4b2c37"]
    BB22["Block 22\n0x4b2c38\n0x4b2c47"]
    BB23["Block 23\n0x4b2c48\n0x4b2c63"]
    BB24["Block 24\n0x4b2c64\n0x4b2c6f"]
    BB25["Block 25\n0x4b2c70\n0x4b2c73"]
    BB26["Block 26\n0x4b2c74\n0x4b2c7b"]
    BB27["Block 27\n0x4b2c7c\n0x4b2c83"]
    BB28["Block 28\n0x4b2c84\n0x4b2c93"]
    BB29["Block 29\n0x4b2c94\n0x4b2caf"]
    BB30["Block 30\n0x4b2cb0\n0x4b2cbb"]
    BB31["Block 31\n0x4b2cbc\n0x4b2cbf"]
    BB32["Block 32\n0x4b2cc0\n0x4b2cc7"]
    BB33["Block 33\n0x4b2cc8\n0x4b2cd7"]
    BB34["Block 34\n0x4b2cd8\n0x4b2cdf"]
    BB35["Block 35\n0x4b2ce0\n0x4b2cef"]
    BB36["Block 36\n0x4b2cf0\n0x4b2cf3"]
    BB37["Block 37\n0x4b2cf4\n0x4b2d13"]
    BB38["Block 38\n0x4b2d14\n0x4b2d17"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB21
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB9
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB37
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB37
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB37
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB37
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB37
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB26
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB25
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB1
    BB37 -->|"FALL THROUGH"| BB38
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b2a8c | 0x4b2b23 | 38 |
| 1 | 0x4b2b24 | 0x4b2b2b | 2 |
| 2 | 0x4b2b2c | 0x4b2b2f | 1 |
| 3 | 0x4b2b30 | 0x4b2b47 | 6 |
| 4 | 0x4b2b48 | 0x4b2b5b | 5 |
| 5 | 0x4b2b5c | 0x4b2b6b | 4 |
| 6 | 0x4b2b6c | 0x4b2b7b | 4 |
| 7 | 0x4b2b7c | 0x4b2b97 | 7 |
| 8 | 0x4b2b98 | 0x4b2ba3 | 3 |
| 9 | 0x4b2ba4 | 0x4b2ba7 | 1 |
| 10 | 0x4b2ba8 | 0x4b2baf | 2 |
| 11 | 0x4b2bb0 | 0x4b2bb7 | 2 |
| 12 | 0x4b2bb8 | 0x4b2bc7 | 4 |
| 13 | 0x4b2bc8 | 0x4b2be3 | 7 |
| 14 | 0x4b2be4 | 0x4b2bef | 3 |
| 15 | 0x4b2bf0 | 0x4b2bf3 | 1 |
| 16 | 0x4b2bf4 | 0x4b2bfb | 2 |
| 17 | 0x4b2bfc | 0x4b2c0b | 4 |
| 18 | 0x4b2c0c | 0x4b2c13 | 2 |
| 19 | 0x4b2c14 | 0x4b2c23 | 4 |
| 20 | 0x4b2c24 | 0x4b2c27 | 1 |
| 21 | 0x4b2c28 | 0x4b2c37 | 4 |
| 22 | 0x4b2c38 | 0x4b2c47 | 4 |
| 23 | 0x4b2c48 | 0x4b2c63 | 7 |
| 24 | 0x4b2c64 | 0x4b2c6f | 3 |
| 25 | 0x4b2c70 | 0x4b2c73 | 1 |
| 26 | 0x4b2c74 | 0x4b2c7b | 2 |
| 27 | 0x4b2c7c | 0x4b2c83 | 2 |
| 28 | 0x4b2c84 | 0x4b2c93 | 4 |
| 29 | 0x4b2c94 | 0x4b2caf | 7 |
| 30 | 0x4b2cb0 | 0x4b2cbb | 3 |
| 31 | 0x4b2cbc | 0x4b2cbf | 1 |
| 32 | 0x4b2cc0 | 0x4b2cc7 | 2 |
| 33 | 0x4b2cc8 | 0x4b2cd7 | 4 |
| 34 | 0x4b2cd8 | 0x4b2cdf | 2 |
| 35 | 0x4b2ce0 | 0x4b2cef | 4 |
| 36 | 0x4b2cf0 | 0x4b2cf3 | 1 |
| 37 | 0x4b2cf4 | 0x4b2d13 | 8 |
| 38 | 0x4b2d14 | 0x4b2d17 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 5 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 11 | 15 |
| 10 | 16 |
| 16 | 17 |
| 17 | 18 |
| 9 | 19 |
| 19 | 20 |
| 20 | 21 |
| 9 | 22 |
| 22 | 23 |
| 9 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 26 | 30 |
| 25 | 31 |
| 31 | 32 |
| 32 | 33 |
| 24 | 34 |
| 34 | 35 |
| 35 | 36 |
| 24 | 37 |
| 37 | 38 |
| 46 | 47 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOurs | CVehicle * |
| parameter | pHis | CVehicle * |
| parameter | HisSpeedY | float |
| parameter | HisSpeedX | float |
| parameter | pHisFront | CVector * |
| parameter | pOurFront | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    TestCollisionBetween2MovingRects["TestCollisionBetween2MovingRects"]
    SlowCarDownForOtherCar_caller["SlowCarDownForOtherCar"]
    SlowCarDownForOtherCar_caller --> TestCollisionBetween2MovingRects
    None_callee[""]
    TestCollisionBetween2MovingRects -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SlowCarDownForOtherCar` | `CCarCtrl` | `0x4b256c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b2d00` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871388` | — | — | INDIRECTION | No | Yes |
| `0x8b29d8` | — | — | DATA | No | Yes |
| `0x4b2734` | CCarCtrl::SlowCarDownForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCarCtrl::TestCollisionBetween2MovingRects | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

