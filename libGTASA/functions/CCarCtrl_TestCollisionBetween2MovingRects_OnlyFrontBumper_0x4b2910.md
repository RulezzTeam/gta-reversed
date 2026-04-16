# Function: `TestCollisionBetween2MovingRects_OnlyFrontBumper`

> **Qualified Name:** `CCarCtrl::TestCollisionBetween2MovingRects_OnlyFrontBumper`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2910` |
| **Signature** | `float TestCollisionBetween2MovingRects_OnlyFrontBumper(CVehicle * pHis, CVehicle * pOurs, float HisSpeedX, float HisSpeedY, CVector * pOurFront, CVector * pHisFront)` |
| **Return Type** | `float` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x4b2910` .. `0x4b2a8b` |

## Function Metadata

**Comment:**

carctrl.cpp:3896
DWARF DIE: 4f5f34
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b2910
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: float TestCollisionBetween2MovingRects_OnlyFrontBumper(CVehicle * pHis, CVehicle * pOurs, float HisSpeedX, float HisSpeedY, CVector * pOurFront, CVector * pHisFront)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:3896
   DWARF DIE: 4f5f34
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

float CCarCtrl::TestCollisionBetween2MovingRects_OnlyFrontBumper
                (CVehicle *pHis,CVehicle *pOurs,float HisSpeedX,float HisSpeedY,CVector *pOurFront,
                CVector *pHisFront)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  CMatrix *pCVar3;
  CColModel *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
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
  
                    /* Unresolved local var: float HisCarX@[???]
                       Unresolved local var: float HisCarY@[???]
                       Unresolved local var: float OurCarX@[???]
                       Unresolved local var: Int16 HisPoints@[???]
                       Unresolved local var: float ReturnVal@[???]
                       Unresolved local var: float OurCarY@[???]
                       Unresolved local var: float OurBBHalfWidth@[???]
                       Unresolved local var: float OurBBHalfLengthPos@[???]
                       Unresolved local var: float HisBBHalfWidth@[???]
                       Unresolved local var: float HisBBHalfLengthPos@[???]
                       Unresolved local var: float HisBBHalfLengthNeg@[???]
                       Unresolved local var: CVector LineStart@[???]
                       Unresolved local var: float OurBBHalfLengthNeg@[???]
                       Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pHis->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  fVar6 = (pOurFront->super_RwV3d).x;
  fVar7 = (pOurFront->super_RwV3d).y;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pOurs->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pHis->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar8 = (pCVar1->m_translate).super_RwV3d.x;
  fVar9 = (pCVar1->m_translate).super_RwV3d.y;
  pCVar1 = &(pOurs->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  pCVar4 = CModelInfo::ms_modelInfoPtrs[(pHis->super_CPhysical).super_CEntity.m_nModelIndex]->
           m_pColModel;
  fVar15 = (CModelInfo::ms_modelInfoPtrs[(pOurs->super_CPhysical).super_CEntity.m_nModelIndex]->
            m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  fVar16 = (CModelInfo::ms_modelInfoPtrs[(pOurs->super_CPhysical).super_CEntity.m_nModelIndex]->
            m_pColModel->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  fVar10 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  fVar11 = (pCVar4->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  fVar19 = (pCVar1->m_translate).super_RwV3d.x + fVar6 * fVar16;
  fVar20 = fVar15 * fVar7;
  fVar17 = (pCVar1->m_translate).super_RwV3d.y + fVar7 * fVar16;
  fVar15 = fVar15 * fVar6;
  iVar2 = 0;
  fVar16 = 1.0;
  fVar12 = -(pCVar4->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  fVar13 = fVar19 + fVar20;
  fVar14 = fVar17 - fVar15;
  fVar18 = fVar19 - fVar20;
  do {
                    /* Begin: lexical_block_4
                       Unresolved local var: float DotProduct1@[???]
                       Unresolved local var: CVector LineEnd@[???]
                       Unresolved local var: float DotProduct2@[???]
                       Unresolved local var: CVector Bumper1@[???]
                       Unresolved local var: CVector Bumper2@[???]
                       Unresolved local var: CVector BumperNormal@[???] */
    switch(iVar2) {
    case 0:
      fVar22 = (pHisFront->super_RwV3d).x;
      fVar21 = (pHisFront->super_RwV3d).y;
      fVar19 = fVar8 + fVar22 * fVar11;
      fVar20 = fVar9 + fVar21 * fVar11;
      break;
    case 1:
      fVar22 = (pHisFront->super_RwV3d).x;
      fVar21 = (pHisFront->super_RwV3d).y;
      fVar19 = fVar8 + fVar22 * fVar11;
      fVar20 = fVar9 + fVar21 * fVar11;
      goto LAB_004b2a00;
    case 2:
      fVar22 = (pHisFront->super_RwV3d).x;
      fVar21 = (pHisFront->super_RwV3d).y;
      fVar19 = fVar8 - fVar12 * fVar22;
      fVar20 = fVar9 - fVar12 * fVar21;
      break;
    case 3:
      fVar22 = (pHisFront->super_RwV3d).x;
      fVar21 = (pHisFront->super_RwV3d).y;
      fVar19 = fVar8 - fVar12 * fVar22;
      fVar20 = fVar9 - fVar12 * fVar21;
LAB_004b2a00:
      fVar19 = fVar19 - fVar21 * fVar10;
      fVar20 = fVar20 + fVar22 * fVar10;
    default:
      goto switchD_004b29b8_default;
    }
    fVar19 = fVar19 + fVar21 * fVar10;
    fVar20 = fVar20 - fVar22 * fVar10;
switchD_004b29b8_default:
    fVar21 = fVar7 * (fVar20 - fVar14) + (fVar19 - fVar13) * fVar6;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: lexical_block_4_0
                       Unresolved local var: float TempDot1@[???]
                       Unresolved local var: float TempDot2@[???] */
    if (((0.0 < fVar21) &&
        (fVar22 = fVar7 * ((fVar20 + HisSpeedY) - fVar14) + ((fVar19 + HisSpeedX) - fVar13) * fVar6,
        fVar22 < 0.0)) &&
       (((fVar13 - fVar19) * HisSpeedY - (fVar14 - fVar20) * HisSpeedX) *
        ((fVar18 - fVar19) * HisSpeedY - ((fVar15 + fVar17) - fVar20) * HisSpeedX) < 0.0)) {
                    /* Begin: lexical_block_4_0_0
                       Unresolved local var: float CollTime@[???] */
      fVar16 = (float)NEON_fminnm(fVar16,fVar21 / (fVar21 - fVar22));
    }
    iVar2 = iVar2 + 1;
    if (iVar2 == 4) {
      return fVar16;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b2914` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4b2914` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b2914` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b2914` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4b2914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4b2918` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 6 | `0x4b2918` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4b2918` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4b2918` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4b2918` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000017d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4b291c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 11 | `0x4b291c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x4b291c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4b291c` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000065, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b291c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000018d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b2920` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019d, 8)` | Load value from memory address |
| 16 | `0x4b2920` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 17 | `0x4b2920` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4b2920` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4b2920` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000075, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4b2920` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000007d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x4b2928` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4b2928` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x1000008d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4b2928` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x100001ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4b2928` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002dd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4b292c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x4b2930` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4b2934` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x4b2934` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b2934` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000035, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4b2938` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 31 | `0x4b2938` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4b2938` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003d, 8), (register, 0x4060, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4b293c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x4b293c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b293c` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b293c` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4b293c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b2940` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4b2940` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000445, 8), (unique, 0x1000044d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4b2940` | **COPY** | `(unique, 0x10000445, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x4b2940` | **COPY** | `(unique, 0x1000044d, 8)` | `(unique, 0x10000455, 8)` | Direct copy/assignment of a value |
| 42 | `0x4b2940` | **CAST** | `(unique, 0x10000455, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x4b2944` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4b2944` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100000c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4b2944` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4b2944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4b2948` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x4b2948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4b294c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x4b2950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4b2954` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000030d, 8)` | Load value from memory address |
| 52 | `0x4b2954` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 53 | `0x4b2954` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4b2954` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4b2954` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(unique, 0x100000dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4b2954` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(unique, 0x100000e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4b2954` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4b2954` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4b2958` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4b2958` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000435, 8), (unique, 0x1000043d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x4b2958` | **COPY** | `(unique, 0x10000435, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 62 | `0x4b2958` | **COPY** | `(unique, 0x1000043d, 8)` | `(unique, 0x1000045d, 8)` | Direct copy/assignment of a value |
| 63 | `0x4b2958` | **CAST** | `(unique, 0x1000045d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x4b295c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x4b295c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4b2960` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031d, 8)` | Load value from memory address |
| 67 | `0x4b2960` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 68 | `0x4b2960` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4b2960` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4b2960` | **PTRSUB** | `(unique, 0x10000205, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4b2960` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0x100000fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4b2960` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x10000205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4b2960` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000020d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4b2964` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1000032d, 8)` | Load value from memory address |
| 75 | `0x4b2964` | **LOAD** | `(register, 0x52a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 76 | `0x4b2964` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4b2964` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4b2964` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4b2964` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4b2964` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4b2964` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4b2964` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000335, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4b2964` | **PTRSUB** | `(unique, 0x100003b5, 8)` | `(unique, 0x10000345, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4b2964` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x100003b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4b2964` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4b296c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x4b296c` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4b296c` | **PTRSUB** | `(unique, 0x10000355, 8)` | `(unique, 0x10000245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4b296c` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(unique, 0x10000355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4b296c` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x100003c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4b296c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4b2970` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 93 | `0x4b2970` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 94 | `0x4b2970` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4b2970` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4b2970` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4b2970` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4b2970` | **PTRSUB** | `(unique, 0x1000036d, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4b2970` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0x1000026d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4b2970` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000036d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4b2970` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x1000037d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4b2970` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0x100003dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4b2970` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000040d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4b2974` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 105 | `0x4b2974` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 106 | `0x4b2978` | **FLOAT_MULT** | `(register, 0x52e0, 4)` | `(register, 0x5280, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 107 | `0x4b297c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 108 | `0x4b297c` | **FLOAT_ADD** | `(register, 0x52a0, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x4b2980` | **FLOAT_MULT** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 110 | `0x4b2984` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x4b2988` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 112 | `0x4b298c` | **FLOAT_NEG** | `(register, 0x5220, 4)` | `(register, 0x5220, 4)` | Floating-point negation (unary minus) |
| 113 | `0x4b2990` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x52c0, 4), (register, 0x52e0, 4)` | Floating-point addition |
| 114 | `0x4b2994` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x52a0, 4), (register, 0x5280, 4)` | Floating-point subtraction |
| 115 | `0x4b2998` | **FLOAT_ADD** | `(register, 0x5280, 4)` | `(register, 0x5280, 4), (register, 0x52a0, 4)` | Floating-point addition |
| 116 | `0x4b299c` | **FLOAT_SUB** | `(register, 0x52a0, 4)` | `(register, 0x52c0, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 117 | `0x4b29a4` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4b29a4` | **MULTIEQUAL** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x52c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4b29a4` | **MULTIEQUAL** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4b29a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4b29b8` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 122 | `0x4b29bc` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000027d, 8)` | Load value from memory address |
| 123 | `0x4b29bc` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 124 | `0x4b29bc` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4b29bc` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4b29bc` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x1000010d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x4b29bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000115, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4b29c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 129 | `0x4b29c0` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 130 | `0x4b29c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 131 | `0x4b29c4` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x4b29c8` | **BRANCH** | `` | `(ram, 0x4b29e8, 1)` | Unconditional jump to target address |
| 133 | `0x4b29cc` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000028d, 8)` | Load value from memory address |
| 134 | `0x4b29cc` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 135 | `0x4b29cc` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4b29cc` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4b29cc` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x10000125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4b29cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000012d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4b29d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 140 | `0x4b29d0` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x4b29d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 142 | `0x4b29d4` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 143 | `0x4b29d8` | **BRANCH** | `` | `(ram, 0x4b2a00, 1)` | Unconditional jump to target address |
| 144 | `0x4b29dc` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029d, 8)` | Load value from memory address |
| 145 | `0x4b29dc` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 146 | `0x4b29dc` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4b29dc` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4b29dc` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(unique, 0x1000013d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4b29dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000145, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4b29e0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 151 | `0x4b29e0` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 152 | `0x4b29e4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 153 | `0x4b29e4` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 154 | `0x4b29e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 155 | `0x4b29e8` | **FLOAT_ADD** | `(register, 0x52c0, 4)` | `(register, 0x5300, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x4b29e8` | **MULTIEQUAL** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x52c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4b29e8` | **MULTIEQUAL** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4b29e8` | **MULTIEQUAL** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x5300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4b29e8` | **MULTIEQUAL** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x5320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4b29ec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 161 | `0x4b29ec` | **FLOAT_SUB** | `(register, 0x52e0, 4)` | `(register, 0x5320, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 162 | `0x4b29f0` | **BRANCH** | `` | `(ram, 0x4b2a08, 1)` | Unconditional jump to target address |
| 163 | `0x4b29f4` | **LOAD** | `(register, 0x52e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ad, 8)` | Load value from memory address |
| 164 | `0x4b29f4` | **LOAD** | `(register, 0x52c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 165 | `0x4b29f4` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4b29f4` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x4b29f4` | **PTRSUB** | `(unique, 0x100002ad, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4b29f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000015d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4b29f8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x52e0, 4)` | Floating-point multiplication |
| 170 | `0x4b29f8` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 171 | `0x4b29fc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5220, 4), (register, 0x52c0, 4)` | Floating-point multiplication |
| 172 | `0x4b29fc` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 173 | `0x4b2a00` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x52c0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 174 | `0x4b2a00` | **FLOAT_SUB** | `(register, 0x52c0, 4)` | `(register, 0x5300, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 175 | `0x4b2a00` | **MULTIEQUAL** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x52c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4b2a00` | **MULTIEQUAL** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4b2a00` | **MULTIEQUAL** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x5300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x4b2a00` | **MULTIEQUAL** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x5320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x4b2a04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x52e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 180 | `0x4b2a04` | **FLOAT_ADD** | `(register, 0x52e0, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x4b2a08` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x52e0, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 182 | `0x4b2a08` | **MULTIEQUAL** | `(register, 0x52c0, 4)` | `(register, 0x52c0, 4), (register, 0x52c0, 4), (register, 0x52c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x4b2a08` | **MULTIEQUAL** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4), (register, 0x52e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x4b2a0c` | **FLOAT_SUB** | `(register, 0x5300, 4)` | `(register, 0x52c0, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 185 | `0x4b2a10` | **FLOAT_MULT** | `(register, 0x5320, 4)` | `(register, 0x5080, 4), (register, 0x5320, 4)` | Floating-point multiplication |
| 186 | `0x4b2a14` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5300, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 187 | `0x4b2a14` | **FLOAT_ADD** | `(register, 0x5300, 4)` | `(register, 0x5320, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x4b2a1c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5300, 4)` | Floating-point less-than |
| 189 | `0x4b2a1c` | **CBRANCH** | `` | `(ram, 0x4b2a78, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 190 | `0x4b2a20` | **FLOAT_ADD** | `(register, 0x5340, 4)` | `(register, 0x52e0, 4), (register, 0x5020, 4)` | Floating-point addition |
| 191 | `0x4b2a24` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x52c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 192 | `0x4b2a28` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (register, 0x5260, 4)` | Floating-point subtraction |
| 193 | `0x4b2a2c` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x5240, 4)` | Floating-point subtraction |
| 194 | `0x4b2a30` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x5080, 4), (register, 0x5340, 4)` | Floating-point multiplication |
| 195 | `0x4b2a34` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5320, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 196 | `0x4b2a34` | **FLOAT_ADD** | `(register, 0x5320, 4)` | `(register, 0x5340, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 197 | `0x4b2a38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5320, 4), (const, 0x0, 4)` | Floating-point less-than |
| 198 | `0x4b2a3c` | **CBRANCH** | `` | `(ram, 0x4b2a78, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 199 | `0x4b2a40` | **FLOAT_SUB** | `(register, 0x5360, 4)` | `(register, 0x5260, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 200 | `0x4b2a44` | **FLOAT_SUB** | `(register, 0x53a0, 4)` | `(register, 0x5280, 4), (register, 0x52e0, 4)` | Floating-point subtraction |
| 201 | `0x4b2a48` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(register, 0x5240, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 202 | `0x4b2a4c` | **FLOAT_SUB** | `(register, 0x5380, 4)` | `(register, 0x52a0, 4), (register, 0x52c0, 4)` | Floating-point subtraction |
| 203 | `0x4b2a50` | **FLOAT_MULT** | `(register, 0x5360, 4)` | `(register, 0x5360, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 204 | `0x4b2a54` | **FLOAT_MULT** | `(register, 0x53a0, 4)` | `(register, 0x53a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 205 | `0x4b2a58` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5340, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 206 | `0x4b2a58` | **FLOAT_SUB** | `(register, 0x5340, 4)` | `(unique, 0x199c00, 4), (register, 0x5360, 4)` | Floating-point subtraction |
| 207 | `0x4b2a5c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5380, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 208 | `0x4b2a5c` | **FLOAT_SUB** | `(register, 0x5360, 4)` | `(unique, 0x199c00, 4), (register, 0x53a0, 4)` | Floating-point subtraction |
| 209 | `0x4b2a60` | **FLOAT_MULT** | `(register, 0x5340, 4)` | `(register, 0x5340, 4), (register, 0x5360, 4)` | Floating-point multiplication |
| 210 | `0x4b2a64` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5340, 4), (const, 0x0, 4)` | Floating-point less-than |
| 211 | `0x4b2a68` | **CBRANCH** | `` | `(ram, 0x4b2a78, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 212 | `0x4b2a6c` | **FLOAT_SUB** | `(register, 0x5320, 4)` | `(register, 0x5300, 4), (register, 0x5320, 4)` | Floating-point subtraction |
| 213 | `0x4b2a70` | **FLOAT_DIV** | `(register, 0x5300, 4)` | `(register, 0x5300, 4), (register, 0x5320, 4)` | Floating-point division |
| 214 | `0x4b2a74` | **CALLOTHER** | `(unique, 0x10000465, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5300, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 215 | `0x4b2a74` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| 216 | `0x4b2a78` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 217 | `0x4b2a78` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4b2a7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 219 | `0x4b2a80` | **CBRANCH** | `` | `(ram, 0x4b29a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x4b2a88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 221 | `0x4b2a88` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |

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
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_SUB | Floating-point subtraction |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar16 | (register, 0x5040, 4) | ? | — | 580 | 583 | 3 |
| fVar16 | (register, 0x5040, 4) | ? | — | 379 | 583 | 204 |
| fVar16 | (register, 0x5040, 4) | ? | — | 582 | 858 | 276 |
| fVar16 | (register, 0x5040, 4) | ? | — | 166 | 583 | 417 |
| fVar16 | (register, 0x52a0, 4) | ? | — | 126 | 157 | 31 |
| fVar15 | (register, 0x5280, 4) | ? | — | 159 | 186 | 27 |
| fVar15 | (register, 0x5280, 4) | ? | — | 120 | 159 | 39 |
| fVar14 | (register, 0x5260, 4) | ? | — | 181 | 307 | 126 |
| fVar13 | (register, 0x5240, 4) | ? | — | 176 | 317 | 141 |
| fVar12 | (register, 0x5220, 4) | ? | — | 171 | 438 | 267 |
| fVar11 | (register, 0x5200, 4) | ? | — | 145 | 476 | 331 |
| fVar10 | (register, 0x50e0, 4) | ? | — | 139 | 442 | 303 |
| fVar9 | (register, 0x50c0, 4) | ? | — | 96 | 477 | 381 |
| fVar8 | (register, 0x50a0, 4) | ? | — | 90 | 475 | 385 |
| fVar7 | (register, 0x5080, 4) | ? | — | 16 | 285 | 269 |
| fVar6 | (register, 0x5060, 4) | ? | — | 10 | 290 | 280 |
| pCVar5 | (register, 0x4068, 8) | ? | — | 58 | 744 | 686 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 106 | 795 | 689 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 2 | 737 | 735 |
| iVar2 | (unique, 0x22f00, 4) | ? | — | 383 | 693 | 310 |
| iVar2 | (register, 0x4040, 4) | ? | — | 231 | 693 | 462 |
| iVar2 | (register, 0x4040, 4) | ? | — | 692 | 693 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 515 | 746 | 231 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 514 | 749 | 235 |
| pCVar1 | (unique, 0x10000435, 8) | ? | — | 514 | 852 | 338 |
| pCVar1 | (unique, 0x1000043d, 8) | ? | — | 514 | 853 | 339 |
| pCVar1 | (unique, 0x10000445, 8) | ? | — | 515 | 854 | 339 |
| pCVar1 | (unique, 0x1000044d, 8) | ? | — | 515 | 855 | 340 |
| fVar22 | (register, 0x52e0, 4) | ? | — | 422 | 605 | 183 |
| fVar22 | (register, 0x52e0, 4) | ? | — | 405 | 605 | 200 |
| fVar22 | (register, 0x52e0, 4) | ? | — | 446 | 605 | 159 |
| fVar22 | (register, 0x52e0, 4) | ? | — | 442 | 606 | 164 |
| fVar22 | (register, 0x52e0, 4) | ? | — | 425 | 606 | 181 |
| fVar22 | (register, 0x52e0, 4) | ? | — | 463 | 606 | 143 |
| fVar22 | (register, 0x5320, 4) | ? | — | 291 | 705 | 414 |
| fVar21 | (register, 0x52c0, 4) | ? | — | 420 | 585 | 165 |
| fVar21 | (register, 0x52c0, 4) | ? | — | 411 | 585 | 174 |
| fVar21 | (register, 0x52c0, 4) | ? | — | 452 | 585 | 133 |
| fVar21 | (register, 0x52c0, 4) | ? | — | 440 | 586 | 146 |
| fVar21 | (register, 0x52c0, 4) | ? | — | 431 | 586 | 155 |
| fVar21 | (register, 0x52c0, 4) | ? | — | 469 | 586 | 117 |
| fVar21 | (register, 0x5300, 4) | ? | — | 248 | 374 | 126 |
| fVar20 | (register, 0x52e0, 4) | ? | — | 232 | 607 | 375 |
| fVar20 | (register, 0x52e0, 4) | ? | — | 604 | 607 | 3 |
| fVar20 | (register, 0x52e0, 4) | ? | — | 423 | 604 | 181 |
| fVar20 | (register, 0x52e0, 4) | ? | — | 443 | 604 | 161 |
| fVar20 | (register, 0x52e0, 4) | ? | — | 152 | 607 | 455 |
| fVar20 | (register, 0x5320, 4) | ? | — | 423 | 639 | 216 |
| fVar20 | (register, 0x5320, 4) | ? | — | 419 | 639 | 220 |
| fVar20 | (register, 0x5320, 4) | ? | — | 460 | 639 | 179 |
| fVar20 | (register, 0x5320, 4) | ? | — | 443 | 641 | 198 |
| fVar20 | (register, 0x5320, 4) | ? | — | 439 | 641 | 202 |
| fVar20 | (register, 0x5320, 4) | ? | — | 477 | 641 | 164 |
| fVar19 | (register, 0x52c0, 4) | ? | — | 237 | 587 | 350 |
| fVar19 | (register, 0x52c0, 4) | ? | — | 584 | 587 | 3 |
| fVar19 | (register, 0x52c0, 4) | ? | — | 421 | 584 | 163 |
| fVar19 | (register, 0x52c0, 4) | ? | — | 441 | 584 | 143 |
| fVar19 | (register, 0x52c0, 4) | ? | — | 151 | 587 | 436 |
| fVar19 | (register, 0x5300, 4) | ? | — | 421 | 626 | 205 |
| fVar19 | (register, 0x5300, 4) | ? | — | 417 | 626 | 209 |
| fVar19 | (register, 0x5300, 4) | ? | — | 458 | 626 | 168 |
| fVar19 | (register, 0x5300, 4) | ? | — | 441 | 628 | 187 |
| fVar19 | (register, 0x5300, 4) | ? | — | 437 | 628 | 191 |
| fVar19 | (register, 0x5300, 4) | ? | — | 475 | 628 | 153 |
| fVar18 | (register, 0x52a0, 4) | ? | — | 191 | 322 | 131 |
| fVar17 | (register, 0x52a0, 4) | ? | — | 158 | 186 | 28 |
| pOurs | (register, 0x4008, 8) | ? | — | 728 | 742 | 14 |
| pHis | (register, 0x4000, 8) | ? | — | 726 | 735 | 9 |
| HisSpeedY | (register, 0x5020, 4) | ? | — | 265 | 343 | 78 |
| HisSpeedX | (register, 0x5000, 4) | ? | — | 270 | 332 | 62 |
| pHisFront | (register, 0x4018, 8) | ? | — | 751 | 761 | 10 |
| pOurFront | (register, 0x4010, 8) | ? | — | 732 | 733 | 1 |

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
| HisSpeedX | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar16 | (register, 0x5040, 4) | 0x4b2a78 | MULTIEQUAL@0x4b29a4, COPY@0x4b2a88 |
| fVar16 | (register, 0x5040, 4) | 0x4b29a4 | CALLOTHER@0x4b2a74, MULTIEQUAL@0x4b2a78, MULTIEQUAL@0x4b2a78, MULTIEQUAL@0x4b2a78 |
| iVar2 | (register, 0x4040, 4) | 0x4b29a4 | BRANCHIND@0x4b29b8, INT_ADD@0x4b2a78 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b2940 | PTRSUB@0x4b2954, PTRSUB@0x4b2954 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4b2958 | PTRSUB@0x4b2960, PTRSUB@0x4b2960 |
| fVar22 | (register, 0x52e0, 4) | 0x4b2a00 | FLOAT_MULT@0x4b2a04 |
| fVar22 | (register, 0x52e0, 4) | 0x4b29e8 | FLOAT_MULT@0x4b29ec |
| fVar21 | (register, 0x52c0, 4) | 0x4b2a00 | FLOAT_MULT@0x4b2a00 |
| fVar21 | (register, 0x52c0, 4) | 0x4b29e8 | FLOAT_MULT@0x4b29e8 |
| fVar20 | (register, 0x52e0, 4) | 0x4b2a08 | MULTIEQUAL@0x4b29a4, FLOAT_SUB@0x4b2a08, FLOAT_ADD@0x4b2a20, FLOAT_SUB@0x4b2a40, FLOAT_... |
| fVar20 | (register, 0x52e0, 4) | 0x4b29a4 | MULTIEQUAL@0x4b2a08 |
| fVar20 | (register, 0x5320, 4) | 0x4b2a00 | FLOAT_ADD@0x4b2a04 |
| fVar20 | (register, 0x5320, 4) | 0x4b29e8 | FLOAT_SUB@0x4b29ec |
| fVar19 | (register, 0x52c0, 4) | 0x4b2a08 | MULTIEQUAL@0x4b29a4, FLOAT_SUB@0x4b2a0c, FLOAT_ADD@0x4b2a24, FLOAT_SUB@0x4b2a48, FLOAT_... |
| fVar19 | (register, 0x52c0, 4) | 0x4b29a4 | MULTIEQUAL@0x4b2a08 |
| fVar19 | (register, 0x5300, 4) | 0x4b2a00 | FLOAT_SUB@0x4b2a00 |
| fVar19 | (register, 0x5300, 4) | 0x4b29e8 | FLOAT_ADD@0x4b29e8 |

### SSA Def-Use Graph

Nodes: 72 | Edges: 218

## Decompiler AST

Nodes: 463 | Edges: 462

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b2910 | — |
| block_1 | BlockNode | B1 | 0x4b2940 | — |
| block_2 | BlockNode | B2 | 0x4b2940 | — |
| block_3 | BlockNode | B3 | 0x4b2958 | — |
| block_4 | BlockNode | B4 | 0x4b2958 | — |
| block_5 | BlockNode | B5 | 0x4b29a4 | — |
| block_6 | BlockNode | B6 | 0x4b29f4 | — |
| block_7 | BlockNode | B7 | 0x4b29dc | — |
| block_8 | BlockNode | B8 | 0x4b29cc | — |
| block_9 | BlockNode | B9 | 0x4b2a00 | — |
| block_10 | BlockNode | B10 | 0x4b29bc | — |
| block_11 | BlockNode | B11 | 0x4b29e8 | — |
| block_12 | BlockNode | B12 | 0x4b2a08 | — |
| block_13 | BlockNode | B13 | 0x4b2a20 | — |
| block_14 | BlockNode | B14 | 0x4b2a40 | — |
| block_15 | BlockNode | B15 | 0x4b2a6c | — |
| block_16 | BlockNode | B16 | 0x4b2a78 | — |
| block_17 | BlockNode | B17 | 0x4b2a84 | — |
| stmt_0 | StmtNode | load | 0x4b2914 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b2914 | 1 |
| expr_3 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b2914 | 2 |
| expr_5 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000045, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b2914 | 3 |
| expr_7 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x1000016d, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4b2914 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bd, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4b2918 | 5 |
| expr_11 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b2918 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (unique, 0x4c100, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b2918 | 7 |
| expr_15 | ExprNode | (unique, 0x10000055, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b2918 | 8 |
| expr_17 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000055, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b2918 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000017d, 8), (const, 0x32, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4b291c | 10 |
| expr_21 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4b291c | 11 |
| expr_23 | ExprNode | (register, 0x4060, 8) (unique, 0x4c100, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x4b291c | 12 |
| expr_25 | ExprNode | (unique, 0x10000065, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b291c | 13 |
| expr_27 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000065, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b291c | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000018d, 8), (const, 0x32, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4b2920 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000019d, 8) | — | — |
| stmt_32 | StmtNode | load | 0x4b2920 | 16 |
| expr_33 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b2920 | 17 |
| expr_35 | ExprNode | (unique, 0x10000075, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4b2920 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007d, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b2920 | 19 |
| expr_39 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000075, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b2920 | 20 |
| expr_41 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000007d, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b2928 | 21 |
| expr_43 | ExprNode | (unique, 0x1000008d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b2928 | 22 |
| expr_45 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x1000008d, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4b2928 | 23 |
| expr_47 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x100001ad, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4b2928 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002dd, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b292c | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b2930 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4b2934 | 27 |
| expr_55 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b2934 | 28 |
| expr_57 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b2934 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000035, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | load | 0x4b2938 | 30 |
| expr_61 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b2938 | 31 |
| expr_63 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b2938 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003d, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_66 | StmtNode | load | 0x4b293c | 33 |
| expr_67 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b293c | 34 |
| expr_69 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b293c | 35 |
| expr_71 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b293c | 36 |
| expr_73 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b293c | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ed, 8), (const, 0x18, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4b2940 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b2940 | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000445, 8), (unique, 0x1000044d, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b2940 | 40 |
| expr_81 | ExprNode | (unique, 0x10000445, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b2940 | 41 |
| expr_83 | ExprNode | (unique, 0x1000044d, 8) (unique, 0x10000455, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b2940 | 42 |
| expr_85 | ExprNode | (unique, 0x10000455, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4b2944 | 43 |
| expr_87 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4b2944 | 44 |
| expr_89 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100000c5, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b2944 | 45 |
| expr_91 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b2944 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002fd, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x4b2948 | 47 |
| expr_95 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b2948 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b294c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b2950 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4068, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4b2954 | 51 |
| expr_103 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1000030d, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4b2954 | 52 |
| expr_105 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b2954 | 53 |
| expr_107 | ExprNode | (unique, 0x100000dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b2954 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b2954 | 55 |
| expr_111 | ExprNode | (unique, 0x100001e5, 8) (unique, 0x100000dd, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b2954 | 56 |
| expr_113 | ExprNode | (unique, 0x100001ed, 8) (unique, 0x100000e5, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b2954 | 57 |
| expr_115 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b2954 | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001ed, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x4b2958 | 59 |
| expr_119 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b2958 | 60 |
| expr_121 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000435, 8), (unique, 0x1000043d, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b2958 | 61 |
| expr_123 | ExprNode | (unique, 0x10000435, 8) (unique, 0x23700, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b2958 | 62 |
| expr_125 | ExprNode | (unique, 0x1000043d, 8) (unique, 0x1000045d, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4b2958 | 63 |
| expr_127 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4b295c | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b295c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4b2960 | 66 |
| expr_133 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1000031d, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4b2960 | 67 |
| expr_135 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4b2960 | 68 |
| expr_137 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b2960 | 69 |
| expr_139 | ExprNode | (unique, 0x100000fd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b2960 | 70 |
| expr_141 | ExprNode | (unique, 0x10000205, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b2960 | 71 |
| expr_143 | ExprNode | (unique, 0x1000020d, 8) (unique, 0x100000fd, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b2960 | 72 |
| expr_145 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x10000205, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b2960 | 73 |
| expr_147 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000020d, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4b2964 | 74 |
| expr_149 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0x1000032d, 8) | — | — |
| stmt_150 | StmtNode | load | 0x4b2964 | 75 |
| expr_151 | ExprNode | (register, 0x52a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4b2964 | 76 |
| expr_153 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b2964 | 77 |
| expr_155 | ExprNode | (unique, 0x1000022d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4b2964 | 78 |
| expr_157 | ExprNode | (unique, 0x10000235, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4b2964 | 79 |
| expr_159 | ExprNode | (unique, 0x1000032d, 8) (unique, 0x1000022d, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b2964 | 80 |
| expr_161 | ExprNode | (unique, 0x10000335, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b2964 | 81 |
| expr_163 | ExprNode | (unique, 0x10000345, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b2964 | 82 |
| expr_165 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000335, 8), (const, 0xc, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4b2964 | 83 |
| expr_167 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x10000345, 8), (const, 0xc, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b2964 | 84 |
| expr_169 | ExprNode | (unique, 0x100003ed, 8) (unique, 0x100003b5, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b2964 | 85 |
| expr_171 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003ed, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4b296c | 86 |
| expr_173 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b296c | 87 |
| expr_175 | ExprNode | (unique, 0x10000245, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b296c | 88 |
| expr_177 | ExprNode | (unique, 0x10000355, 8) (unique, 0x10000245, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4b296c | 89 |
| expr_179 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x10000355, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b296c | 90 |
| expr_181 | ExprNode | (unique, 0x100003fd, 8) (unique, 0x100003c5, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b296c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003fd, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4b2970 | 92 |
| expr_185 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x10000365, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4b2970 | 93 |
| expr_187 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4b2970 | 94 |
| expr_189 | ExprNode | (unique, 0x10000255, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b2970 | 95 |
| expr_191 | ExprNode | (unique, 0x10000265, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b2970 | 96 |
| expr_193 | ExprNode | (unique, 0x1000026d, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b2970 | 97 |
| expr_195 | ExprNode | (unique, 0x10000365, 8) (unique, 0x10000265, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b2970 | 98 |
| expr_197 | ExprNode | (unique, 0x1000036d, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b2970 | 99 |
| expr_199 | ExprNode | (unique, 0x1000037d, 8) (unique, 0x1000026d, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b2970 | 100 |
| expr_201 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000036d, 8), (const, 0xc, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b2970 | 101 |
| expr_203 | ExprNode | (unique, 0x100003dd, 8) (unique, 0x1000037d, 8), (const, 0xc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b2970 | 102 |
| expr_205 | ExprNode | (unique, 0x1000040d, 8) (unique, 0x100003dd, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b2970 | 103 |
| expr_207 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000040d, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b2974 | 104 |
| expr_209 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x52a0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b2974 | 105 |
| expr_211 | ExprNode | (register, 0x52c0, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b2978 | 106 |
| expr_213 | ExprNode | (register, 0x52e0, 4) (register, 0x5280, 4), (register, 0x5080, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b297c | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x52a0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4b297c | 108 |
| expr_217 | ExprNode | (register, 0x52a0, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b2980 | 109 |
| expr_219 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x5060, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4b2984 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b2988 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b298c | 112 |
| expr_225 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b2990 | 113 |
| expr_227 | ExprNode | (register, 0x5240, 4) (register, 0x52c0, 4), (register, 0x52e0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b2994 | 114 |
| expr_229 | ExprNode | (register, 0x5260, 4) (register, 0x52a0, 4), (register, 0x5280, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4b2998 | 115 |
| expr_231 | ExprNode | (register, 0x5280, 4) (register, 0x5280, 4), (register, 0x52a0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b299c | 116 |
| expr_233 | ExprNode | (register, 0x52a0, 4) (register, 0x52c0, 4), (register, 0x52e0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b29a4 | 117 |
| expr_235 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4b29a4 | 118 |
| expr_237 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x52c0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b29a4 | 119 |
| expr_239 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (register, 0x52e0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b29a4 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x4b29b8 | 121 |
| expr_243 | ExprNode | None (register, 0x4040, 4) | — | — |
| stmt_244 | StmtNode | load | 0x4b29bc | 122 |
| expr_245 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (unique, 0x1000027d, 8) | — | — |
| stmt_246 | StmtNode | load | 0x4b29bc | 123 |
| expr_247 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b29bc | 124 |
| expr_249 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b29bc | 125 |
| expr_251 | ExprNode | (unique, 0x10000115, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b29bc | 126 |
| expr_253 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x1000010d, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b29bc | 127 |
| expr_255 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000115, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4b29c0 | 128 |
| expr_257 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x5200, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4b29c0 | 129 |
| expr_259 | ExprNode | (register, 0x5300, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b29c4 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (register, 0x5200, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b29c4 | 131 |
| expr_263 | ExprNode | (register, 0x5320, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x4b29c8 | 132 |
| expr_265 | ExprNode | None (ram, 0x4b29e8, 1) | — | — |
| stmt_266 | StmtNode | load | 0x4b29cc | 133 |
| expr_267 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (unique, 0x1000028d, 8) | — | — |
| stmt_268 | StmtNode | load | 0x4b29cc | 134 |
| expr_269 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b29cc | 135 |
| expr_271 | ExprNode | (unique, 0x10000125, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b29cc | 136 |
| expr_273 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4b29cc | 137 |
| expr_275 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x10000125, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4b29cc | 138 |
| expr_277 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000012d, 8), (const, 0x4, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b29d0 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x5200, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b29d0 | 140 |
| expr_281 | ExprNode | (register, 0x5300, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b29d4 | 141 |
| expr_283 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (register, 0x5200, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4b29d4 | 142 |
| expr_285 | ExprNode | (register, 0x5320, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x4b29d8 | 143 |
| expr_287 | ExprNode | None (ram, 0x4b2a00, 1) | — | — |
| stmt_288 | StmtNode | load | 0x4b29dc | 144 |
| expr_289 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (unique, 0x1000029d, 8) | — | — |
| stmt_290 | StmtNode | load | 0x4b29dc | 145 |
| expr_291 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4b29dc | 146 |
| expr_293 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b29dc | 147 |
| expr_295 | ExprNode | (unique, 0x10000145, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4b29dc | 148 |
| expr_297 | ExprNode | (unique, 0x1000029d, 8) (unique, 0x1000013d, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b29dc | 149 |
| expr_299 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000145, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b29e0 | 150 |
| expr_301 | ExprNode | (unique, 0x190f00, 4) (register, 0x5220, 4), (register, 0x52e0, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4b29e0 | 151 |
| expr_303 | ExprNode | (register, 0x5300, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4b29e4 | 152 |
| expr_305 | ExprNode | (unique, 0x190f00, 4) (register, 0x5220, 4), (register, 0x52c0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b29e4 | 153 |
| expr_307 | ExprNode | (register, 0x5320, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b29e8 | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x52c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4b29e8 | 155 |
| expr_311 | ExprNode | (register, 0x52c0, 4) (register, 0x5300, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4b29e8 | 156 |
| expr_313 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x52c0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b29e8 | 157 |
| expr_315 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (register, 0x52e0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4b29e8 | 158 |
| expr_317 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (register, 0x5300, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b29e8 | 159 |
| expr_319 | ExprNode | (register, 0x5320, 4) (register, 0x5320, 4), (register, 0x5320, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4b29ec | 160 |
| expr_321 | ExprNode | (unique, 0x190f00, 4) (register, 0x52e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b29ec | 161 |
| expr_323 | ExprNode | (register, 0x52e0, 4) (register, 0x5320, 4), (unique, 0x190f00, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x4b29f0 | 162 |
| expr_325 | ExprNode | None (ram, 0x4b2a08, 1) | — | — |
| stmt_326 | StmtNode | load | 0x4b29f4 | 163 |
| expr_327 | ExprNode | (register, 0x52e0, 4) (const, 0x1b1, 4), (unique, 0x100002ad, 8) | — | — |
| stmt_328 | StmtNode | load | 0x4b29f4 | 164 |
| expr_329 | ExprNode | (register, 0x52c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b29f4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000155, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4b29f4 | 166 |
| expr_333 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4b29f4 | 167 |
| expr_335 | ExprNode | (unique, 0x100002ad, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b29f4 | 168 |
| expr_337 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000015d, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4b29f8 | 169 |
| expr_339 | ExprNode | (unique, 0x190f00, 4) (register, 0x5220, 4), (register, 0x52e0, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4b29f8 | 170 |
| expr_341 | ExprNode | (register, 0x5300, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b29fc | 171 |
| expr_343 | ExprNode | (unique, 0x190f00, 4) (register, 0x5220, 4), (register, 0x52c0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b29fc | 172 |
| expr_345 | ExprNode | (register, 0x5320, 4) (register, 0x50c0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4b2a00 | 173 |
| expr_347 | ExprNode | (unique, 0x190f00, 4) (register, 0x52c0, 4), (register, 0x50e0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4b2a00 | 174 |
| expr_349 | ExprNode | (register, 0x52c0, 4) (register, 0x5300, 4), (unique, 0x190f00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4b2a00 | 175 |
| expr_351 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x52c0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b2a00 | 176 |
| expr_353 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (register, 0x52e0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b2a00 | 177 |
| expr_355 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (register, 0x5300, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4b2a00 | 178 |
| expr_357 | ExprNode | (register, 0x5320, 4) (register, 0x5320, 4), (register, 0x5320, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b2a04 | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x52e0, 4), (register, 0x50e0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4b2a04 | 180 |
| expr_361 | ExprNode | (register, 0x52e0, 4) (register, 0x5320, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4b2a08 | 181 |
| expr_363 | ExprNode | (register, 0x5320, 4) (register, 0x52e0, 4), (register, 0x5260, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4b2a08 | 182 |
| expr_365 | ExprNode | (register, 0x52c0, 4) (register, 0x52c0, 4), (register, 0x52c0, 4), (register... | — | — |
| stmt_366 | StmtNode | assignment | 0x4b2a08 | 183 |
| expr_367 | ExprNode | (register, 0x52e0, 4) (register, 0x52e0, 4), (register, 0x52e0, 4), (register... | — | — |
| stmt_368 | StmtNode | assignment | 0x4b2a0c | 184 |
| expr_369 | ExprNode | (register, 0x5300, 4) (register, 0x52c0, 4), (register, 0x5240, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4b2a10 | 185 |
| expr_371 | ExprNode | (register, 0x5320, 4) (register, 0x5080, 4), (register, 0x5320, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b2a14 | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x5300, 4), (register, 0x5060, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4b2a14 | 187 |
| expr_375 | ExprNode | (register, 0x5300, 4) (register, 0x5320, 4), (unique, 0x176400, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4b2a1c | 188 |
| expr_377 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5300, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x4b2a1c | 189 |
| expr_379 | ExprNode | None (ram, 0x4b2a78, 1), (unique, 0x2b00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4b2a20 | 190 |
| expr_381 | ExprNode | (register, 0x5340, 4) (register, 0x52e0, 4), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4b2a24 | 191 |
| expr_383 | ExprNode | (register, 0x5320, 4) (register, 0x52c0, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4b2a28 | 192 |
| expr_385 | ExprNode | (register, 0x5340, 4) (register, 0x5340, 4), (register, 0x5260, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4b2a2c | 193 |
| expr_387 | ExprNode | (register, 0x5320, 4) (register, 0x5320, 4), (register, 0x5240, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b2a30 | 194 |
| expr_389 | ExprNode | (register, 0x5340, 4) (register, 0x5080, 4), (register, 0x5340, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4b2a34 | 195 |
| expr_391 | ExprNode | (unique, 0x176400, 4) (register, 0x5320, 4), (register, 0x5060, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4b2a34 | 196 |
| expr_393 | ExprNode | (register, 0x5320, 4) (register, 0x5340, 4), (unique, 0x176400, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4b2a38 | 197 |
| expr_395 | ExprNode | (register, 0x100, 1) (register, 0x5320, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x4b2a3c | 198 |
| expr_397 | ExprNode | None (ram, 0x4b2a78, 1), (register, 0x100, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x4b2a40 | 199 |
| expr_399 | ExprNode | (register, 0x5360, 4) (register, 0x5260, 4), (register, 0x52e0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4b2a44 | 200 |
| expr_401 | ExprNode | (register, 0x53a0, 4) (register, 0x5280, 4), (register, 0x52e0, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4b2a48 | 201 |
| expr_403 | ExprNode | (register, 0x5340, 4) (register, 0x5240, 4), (register, 0x52c0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4b2a4c | 202 |
| expr_405 | ExprNode | (register, 0x5380, 4) (register, 0x52a0, 4), (register, 0x52c0, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4b2a50 | 203 |
| expr_407 | ExprNode | (register, 0x5360, 4) (register, 0x5360, 4), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4b2a54 | 204 |
| expr_409 | ExprNode | (register, 0x53a0, 4) (register, 0x53a0, 4), (register, 0x5000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4b2a58 | 205 |
| expr_411 | ExprNode | (unique, 0x199c00, 4) (register, 0x5340, 4), (register, 0x5020, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4b2a58 | 206 |
| expr_413 | ExprNode | (register, 0x5340, 4) (unique, 0x199c00, 4), (register, 0x5360, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4b2a5c | 207 |
| expr_415 | ExprNode | (unique, 0x199c00, 4) (register, 0x5380, 4), (register, 0x5020, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4b2a5c | 208 |
| expr_417 | ExprNode | (register, 0x5360, 4) (unique, 0x199c00, 4), (register, 0x53a0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4b2a60 | 209 |
| expr_419 | ExprNode | (register, 0x5340, 4) (register, 0x5340, 4), (register, 0x5360, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4b2a64 | 210 |
| expr_421 | ExprNode | (register, 0x100, 1) (register, 0x5340, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x4b2a68 | 211 |
| expr_423 | ExprNode | None (ram, 0x4b2a78, 1), (register, 0x100, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x4b2a6c | 212 |
| expr_425 | ExprNode | (register, 0x5320, 4) (register, 0x5300, 4), (register, 0x5320, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4b2a70 | 213 |
| expr_427 | ExprNode | (register, 0x5300, 4) (register, 0x5300, 4), (register, 0x5320, 4) | — | — |
| stmt_428 | StmtNode | call | 0x4b2a74 | 214 |
| expr_429 | ExprNode | (unique, 0x10000465, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_430 | StmtNode | assignment | 0x4b2a74 | 215 |
| expr_431 | ExprNode | (register, 0x5040, 4) (unique, 0x10000465, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4b2a78 | 216 |
| expr_433 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4b2a78 | 217 |
| expr_435 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_436 | StmtNode | assignment | 0x4b2a7c | 218 |
| expr_437 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_438 | StmtNode | branch | 0x4b2a80 | 219 |
| expr_439 | ExprNode | None (ram, 0x4b29a4, 1), (register, 0x108, 1) | — | — |
| stmt_440 | StmtNode | return | 0x4b2a88 | 220 |
| expr_441 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4b2a88 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b2914 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4b2914 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4b2914 | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000045, 8), (const, 0x0, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000045, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4b2914 | (unique, 0x100002bd, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4b2914 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bd, 8), (const, 0x18, 8) | inferred |
| 5 | 0x4b2918 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 6 | 0x4b2918 | (register, 0x4058, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4058, 8) | (unique, 0x4c100, 2) | inferred |
| 7 | 0x4b2918 | (unique, 0x10000055, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4b2918 | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000055, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000055, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4b2918 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000017d, 8), (const, 0x32, 8) | inferred |
| 10 | 0x4b291c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 11 | 0x4b291c | (register, 0x4060, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4060, 8) | (unique, 0x4c100, 2) | inferred |
| 12 | 0x4b291c | (unique, 0x10000065, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4b291c | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000065, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4b291c | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000018d, 8), (const, 0x32, 8) | inferred |
| 15 | 0x4b2920 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000019d, 8) | exact |
| 16 | 0x4b2920 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 17 | 0x4b2920 | (unique, 0x10000075, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4b2920 | (unique, 0x1000007d, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4b2920 | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000075, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4b2920 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000007d, 8), (const, 0x4, 8) | inferred |
| 21 | 0x4b2928 | (unique, 0x1000008d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4b2928 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x1000008d, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x1000008d, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4b2928 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x100001ad, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x100001ad, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4b2928 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002dd, 8), (const, 0x8, 8) | inferred |
| 25 | 0x4b292c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4b2930 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 27 | 0x4b2934 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x4b2934 | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 29 | 0x4b2934 | (unique, 0xe300, 8) = ptradd((unique, 0x10000035, 8), (register, 0x4058, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000035, 8), (register, 0x4058, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4b2938 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 31 | 0x4b2938 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 32 | 0x4b2938 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003d, 8), (register, 0x4060, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003d, 8), (register, 0x4060, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4b293c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x4b293c | (unique, 0x100000b5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4b293c | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4b293c | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4b293c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ed, 8), (const, 0x18, 8) | inferred |
| 38 | 0x4b2940 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4b2940 | (unique, 0x3b500, 8) = phi((unique, 0x10000445, 8), (unique, 0x1000044d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000445, 8), (unique, 0x1000044d, 8) | inferred |
| 40 | 0x4b2940 | (unique, 0x10000445, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000445, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x4b2940 | (unique, 0x1000044d, 8) = copy((unique, 0x10000455, 8)) | (unique, 0x1000044d, 8) | (unique, 0x10000455, 8) | inferred |
| 42 | 0x4b2940 | (unique, 0x10000455, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000455, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x4b2944 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4b2944 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100000c5, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4b2944 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4b2944 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002fd, 8), (const, 0x8, 8) | inferred |
| 47 | 0x4b2948 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x4b2948 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 49 | 0x4b294c | (register, 0x108, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4b2950 | (unique, 0x23700, 8) = ptrsub((register, 0x4068, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4068, 8), (const, 0x30, 8) | inferred |
| 51 | 0x4b2954 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1000030d, 8) | exact |
| 52 | 0x4b2954 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 53 | 0x4b2954 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4b2954 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4b2954 | (unique, 0x100001e5, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (unique, 0x100000dd, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4b2954 | (unique, 0x100001ed, 8) = ptrsub((unique, 0x100000e5, 8), (const, 0x0, 8)) | (unique, 0x100001ed, 8) | (unique, 0x100000e5, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4b2954 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4b2954 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001ed, 8), (const, 0x4, 8) | inferred |
| 59 | 0x4b2958 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 60 | 0x4b2958 | (unique, 0x3b500, 8) = phi((unique, 0x10000435, 8), (unique, 0x1000043d, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000435, 8), (unique, 0x1000043d, 8) | inferred |
| 61 | 0x4b2958 | (unique, 0x10000435, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000435, 8) | (unique, 0x23700, 8) | inferred |
| 62 | 0x4b2958 | (unique, 0x1000043d, 8) = copy((unique, 0x1000045d, 8)) | (unique, 0x1000043d, 8) | (unique, 0x1000045d, 8) | inferred |
| 63 | 0x4b2958 | (unique, 0x1000045d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000045d, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x4b295c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x4b295c | (unique, 0xc200, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 66 | 0x4b2960 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1000031d, 8) | exact |
| 67 | 0x4b2960 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 68 | 0x4b2960 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4b2960 | (unique, 0x100000fd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000fd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x4b2960 | (unique, 0x10000205, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x10000205, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4b2960 | (unique, 0x1000020d, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0x100000fd, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4b2960 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x10000205, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x10000205, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4b2960 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000020d, 8), (const, 0x4, 8) | inferred |
| 74 | 0x4b2964 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1000032d, 8) | exact |
| 75 | 0x4b2964 | (register, 0x52a0, 4) = *((const, 0x1b1, 4)) | (register, 0x52a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 76 | 0x4b2964 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4b2964 | (unique, 0x1000022d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4b2964 | (unique, 0x10000235, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4b2964 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4b2964 | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4b2964 | (unique, 0x10000345, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 82 | 0x4b2964 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000335, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x10000335, 8), (const, 0xc, 8) | inferred |
| 83 | 0x4b2964 | (unique, 0x100003b5, 8) = ptrsub((unique, 0x10000345, 8), (const, 0xc, 8)) | (unique, 0x100003b5, 8) | (unique, 0x10000345, 8), (const, 0xc, 8) | inferred |
| 84 | 0x4b2964 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x100003b5, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x100003b5, 8), (const, 0x0, 8) | inferred |
| 85 | 0x4b2964 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003ed, 8), (const, 0x4, 8) | inferred |
| 86 | 0x4b296c | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x4b296c | (unique, 0x10000245, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4b296c | (unique, 0x10000355, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x0, 8)) | (unique, 0x10000355, 8) | (unique, 0x10000245, 8), (const, 0x0, 8) | inferred |
| 89 | 0x4b296c | (unique, 0x100003c5, 8) = ptrsub((unique, 0x10000355, 8), (const, 0x0, 8)) | (unique, 0x100003c5, 8) | (unique, 0x10000355, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4b296c | (unique, 0x100003fd, 8) = ptrsub((unique, 0x100003c5, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x100003c5, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4b296c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003fd, 8), (const, 0x4, 8) | inferred |
| 92 | 0x4b2970 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x10000365, 8) | exact |
| 93 | 0x4b2970 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 94 | 0x4b2970 | (unique, 0x10000255, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4b2970 | (unique, 0x10000265, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4b2970 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4b2970 | (unique, 0x10000365, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4b2970 | (unique, 0x1000036d, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x1000036d, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4b2970 | (unique, 0x1000037d, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0x1000026d, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4b2970 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000036d, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x1000036d, 8), (const, 0xc, 8) | inferred |
| 101 | 0x4b2970 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0xc, 8)) | (unique, 0x100003dd, 8) | (unique, 0x1000037d, 8), (const, 0xc, 8) | inferred |
| 102 | 0x4b2970 | (unique, 0x1000040d, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0x100003dd, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4b2970 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000040d, 8), (const, 0x4, 8) | inferred |
| 104 | 0x4b2974 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x52a0, 4) | inferred |
| 105 | 0x4b2974 | (register, 0x52c0, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 106 | 0x4b2978 | (register, 0x52e0, 4) = float_mult((register, 0x5280, 4), (register, 0x5080, 4)) | (register, 0x52e0, 4) | (register, 0x5280, 4), (register, 0x5080, 4) | inferred |
| 107 | 0x4b297c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x52a0, 4) | inferred |
| 108 | 0x4b297c | (register, 0x52a0, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x52a0, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x4b2980 | (register, 0x5280, 4) = float_mult((register, 0x5280, 4), (register, 0x5060, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x5060, 4) | inferred |
| 110 | 0x4b2984 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 111 | 0x4b2988 | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 112 | 0x4b298c | (register, 0x5220, 4) = float_neg((register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4) | inferred |
| 113 | 0x4b2990 | (register, 0x5240, 4) = float_add((register, 0x52c0, 4), (register, 0x52e0, 4)) | (register, 0x5240, 4) | (register, 0x52c0, 4), (register, 0x52e0, 4) | inferred |
| 114 | 0x4b2994 | (register, 0x5260, 4) = float_sub((register, 0x52a0, 4), (register, 0x5280, 4)) | (register, 0x5260, 4) | (register, 0x52a0, 4), (register, 0x5280, 4) | inferred |
| 115 | 0x4b2998 | (register, 0x5280, 4) = float_add((register, 0x5280, 4), (register, 0x52a0, 4)) | (register, 0x5280, 4) | (register, 0x5280, 4), (register, 0x52a0, 4) | inferred |
| 116 | 0x4b299c | (register, 0x52a0, 4) = float_sub((register, 0x52c0, 4), (register, 0x52e0, 4)) | (register, 0x52a0, 4) | (register, 0x52c0, 4), (register, 0x52e0, 4) | inferred |
| 117 | 0x4b29a4 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 118 | 0x4b29a4 | (register, 0x52c0, 4) = phi((register, 0x52c0, 4), (register, 0x52c0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x52c0, 4) | inferred |
| 119 | 0x4b29a4 | (register, 0x52e0, 4) = phi((register, 0x52e0, 4), (register, 0x52e0, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x52e0, 4) | inferred |
| 120 | 0x4b29a4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 121 | 0x4b29b8 | goto *((register, 0x4040, 4)) |  | (register, 0x4040, 4) | inferred |
| 122 | 0x4b29bc | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0x1000027d, 8) | exact |
| 123 | 0x4b29bc | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 124 | 0x4b29bc | (unique, 0x1000010d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 125 | 0x4b29bc | (unique, 0x10000115, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000115, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4b29bc | (unique, 0x1000027d, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x1000010d, 8), (const, 0x0, 8) | inferred |
| 127 | 0x4b29bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000115, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000115, 8), (const, 0x4, 8) | inferred |
| 128 | 0x4b29c0 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x5200, 4) | inferred |
| 129 | 0x4b29c0 | (register, 0x5300, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 130 | 0x4b29c4 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5200, 4) | inferred |
| 131 | 0x4b29c4 | (register, 0x5320, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x4b29c8 | branch((ram, 0x4b29e8, 1)) |  | (ram, 0x4b29e8, 1) | inferred |
| 133 | 0x4b29cc | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0x1000028d, 8) | exact |
| 134 | 0x4b29cc | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 135 | 0x4b29cc | (unique, 0x10000125, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 136 | 0x4b29cc | (unique, 0x1000012d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 137 | 0x4b29cc | (unique, 0x1000028d, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x10000125, 8), (const, 0x0, 8) | inferred |
| 138 | 0x4b29cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000012d, 8), (const, 0x4, 8) | inferred |
| 139 | 0x4b29d0 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x5200, 4) | inferred |
| 140 | 0x4b29d0 | (register, 0x5300, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x4b29d4 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x5200, 4) | inferred |
| 142 | 0x4b29d4 | (register, 0x5320, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 143 | 0x4b29d8 | branch((ram, 0x4b2a00, 1)) |  | (ram, 0x4b2a00, 1) | inferred |
| 144 | 0x4b29dc | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0x1000029d, 8) | exact |
| 145 | 0x4b29dc | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 146 | 0x4b29dc | (unique, 0x1000013d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 147 | 0x4b29dc | (unique, 0x10000145, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 148 | 0x4b29dc | (unique, 0x1000029d, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x0, 8)) | (unique, 0x1000029d, 8) | (unique, 0x1000013d, 8), (const, 0x0, 8) | inferred |
| 149 | 0x4b29dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000145, 8), (const, 0x4, 8) | inferred |
| 150 | 0x4b29e0 | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (register, 0x52e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (register, 0x52e0, 4) | inferred |
| 151 | 0x4b29e0 | (register, 0x5300, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5300, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 152 | 0x4b29e4 | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (register, 0x52c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (register, 0x52c0, 4) | inferred |
| 153 | 0x4b29e4 | (register, 0x5320, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5320, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 154 | 0x4b29e8 | (unique, 0x176400, 4) = float_mult((register, 0x52c0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x52c0, 4), (register, 0x50e0, 4) | inferred |
| 155 | 0x4b29e8 | (register, 0x52c0, 4) = float_add((register, 0x5300, 4), (unique, 0x176400, 4)) | (register, 0x52c0, 4) | (register, 0x5300, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x4b29e8 | (register, 0x52c0, 4) = phi((register, 0x52c0, 4), (register, 0x52c0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x52c0, 4) | inferred |
| 157 | 0x4b29e8 | (register, 0x52e0, 4) = phi((register, 0x52e0, 4), (register, 0x52e0, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x52e0, 4) | inferred |
| 158 | 0x4b29e8 | (register, 0x5300, 4) = phi((register, 0x5300, 4), (register, 0x5300, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x5300, 4) | inferred |
| 159 | 0x4b29e8 | (register, 0x5320, 4) = phi((register, 0x5320, 4), (register, 0x5320, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (register, 0x5320, 4) | inferred |
| 160 | 0x4b29ec | (unique, 0x190f00, 4) = float_mult((register, 0x52e0, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x52e0, 4), (register, 0x50e0, 4) | inferred |
| 161 | 0x4b29ec | (register, 0x52e0, 4) = float_sub((register, 0x5320, 4), (unique, 0x190f00, 4)) | (register, 0x52e0, 4) | (register, 0x5320, 4), (unique, 0x190f00, 4) | inferred |
| 162 | 0x4b29f0 | branch((ram, 0x4b2a08, 1)) |  | (ram, 0x4b2a08, 1) | inferred |
| 163 | 0x4b29f4 | (register, 0x52e0, 4) = *((const, 0x1b1, 4)) | (register, 0x52e0, 4) | (const, 0x1b1, 4), (unique, 0x100002ad, 8) | exact |
| 164 | 0x4b29f4 | (register, 0x52c0, 4) = *((const, 0x1b1, 4)) | (register, 0x52c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 165 | 0x4b29f4 | (unique, 0x10000155, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 166 | 0x4b29f4 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 167 | 0x4b29f4 | (unique, 0x100002ad, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x100002ad, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 168 | 0x4b29f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000015d, 8), (const, 0x4, 8) | inferred |
| 169 | 0x4b29f8 | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (register, 0x52e0, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (register, 0x52e0, 4) | inferred |
| 170 | 0x4b29f8 | (register, 0x5300, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5300, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 171 | 0x4b29fc | (unique, 0x190f00, 4) = float_mult((register, 0x5220, 4), (register, 0x52c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5220, 4), (register, 0x52c0, 4) | inferred |
| 172 | 0x4b29fc | (register, 0x5320, 4) = float_sub((register, 0x50c0, 4), (unique, 0x190f00, 4)) | (register, 0x5320, 4) | (register, 0x50c0, 4), (unique, 0x190f00, 4) | inferred |
| 173 | 0x4b2a00 | (unique, 0x190f00, 4) = float_mult((register, 0x52c0, 4), (register, 0x50e0, 4)) | (unique, 0x190f00, 4) | (register, 0x52c0, 4), (register, 0x50e0, 4) | inferred |
| 174 | 0x4b2a00 | (register, 0x52c0, 4) = float_sub((register, 0x5300, 4), (unique, 0x190f00, 4)) | (register, 0x52c0, 4) | (register, 0x5300, 4), (unique, 0x190f00, 4) | inferred |
| 175 | 0x4b2a00 | (register, 0x52c0, 4) = phi((register, 0x52c0, 4), (register, 0x52c0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x52c0, 4) | inferred |
| 176 | 0x4b2a00 | (register, 0x52e0, 4) = phi((register, 0x52e0, 4), (register, 0x52e0, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x52e0, 4) | inferred |
| 177 | 0x4b2a00 | (register, 0x5300, 4) = phi((register, 0x5300, 4), (register, 0x5300, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x5300, 4) | inferred |
| 178 | 0x4b2a00 | (register, 0x5320, 4) = phi((register, 0x5320, 4), (register, 0x5320, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (register, 0x5320, 4) | inferred |
| 179 | 0x4b2a04 | (unique, 0x176400, 4) = float_mult((register, 0x52e0, 4), (register, 0x50e0, 4)) | (unique, 0x176400, 4) | (register, 0x52e0, 4), (register, 0x50e0, 4) | inferred |
| 180 | 0x4b2a04 | (register, 0x52e0, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x52e0, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x4b2a08 | (register, 0x5320, 4) = float_sub((register, 0x52e0, 4), (register, 0x5260, 4)) | (register, 0x5320, 4) | (register, 0x52e0, 4), (register, 0x5260, 4) | inferred |
| 182 | 0x4b2a08 | (register, 0x52c0, 4) = phi((register, 0x52c0, 4), (register, 0x52c0, 4), (register, 0x52c0, 4)) | (register, 0x52c0, 4) | (register, 0x52c0, 4), (register, 0x52c0, 4), (register, 0x52c0, 4) | inferred |
| 183 | 0x4b2a08 | (register, 0x52e0, 4) = phi((register, 0x52e0, 4), (register, 0x52e0, 4), (register, 0x52e0, 4)) | (register, 0x52e0, 4) | (register, 0x52e0, 4), (register, 0x52e0, 4), (register, 0x52e0, 4) | inferred |
| 184 | 0x4b2a0c | (register, 0x5300, 4) = float_sub((register, 0x52c0, 4), (register, 0x5240, 4)) | (register, 0x5300, 4) | (register, 0x52c0, 4), (register, 0x5240, 4) | inferred |
| 185 | 0x4b2a10 | (register, 0x5320, 4) = float_mult((register, 0x5080, 4), (register, 0x5320, 4)) | (register, 0x5320, 4) | (register, 0x5080, 4), (register, 0x5320, 4) | inferred |
| 186 | 0x4b2a14 | (unique, 0x176400, 4) = float_mult((register, 0x5300, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5300, 4), (register, 0x5060, 4) | inferred |
| 187 | 0x4b2a14 | (register, 0x5300, 4) = float_add((register, 0x5320, 4), (unique, 0x176400, 4)) | (register, 0x5300, 4) | (register, 0x5320, 4), (unique, 0x176400, 4) | inferred |
| 188 | 0x4b2a1c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5300, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5300, 4) | inferred |
| 189 | 0x4b2a1c | if ((unique, 0x2b00, 1)) goto (ram, 0x4b2a78, 1) |  | (ram, 0x4b2a78, 1), (unique, 0x2b00, 1) | inferred |
| 190 | 0x4b2a20 | (register, 0x5340, 4) = float_add((register, 0x52e0, 4), (register, 0x5020, 4)) | (register, 0x5340, 4) | (register, 0x52e0, 4), (register, 0x5020, 4) | inferred |
| 191 | 0x4b2a24 | (register, 0x5320, 4) = float_add((register, 0x52c0, 4), (register, 0x5000, 4)) | (register, 0x5320, 4) | (register, 0x52c0, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x4b2a28 | (register, 0x5340, 4) = float_sub((register, 0x5340, 4), (register, 0x5260, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4), (register, 0x5260, 4) | inferred |
| 193 | 0x4b2a2c | (register, 0x5320, 4) = float_sub((register, 0x5320, 4), (register, 0x5240, 4)) | (register, 0x5320, 4) | (register, 0x5320, 4), (register, 0x5240, 4) | inferred |
| 194 | 0x4b2a30 | (register, 0x5340, 4) = float_mult((register, 0x5080, 4), (register, 0x5340, 4)) | (register, 0x5340, 4) | (register, 0x5080, 4), (register, 0x5340, 4) | inferred |
| 195 | 0x4b2a34 | (unique, 0x176400, 4) = float_mult((register, 0x5320, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5320, 4), (register, 0x5060, 4) | inferred |
| 196 | 0x4b2a34 | (register, 0x5320, 4) = float_add((register, 0x5340, 4), (unique, 0x176400, 4)) | (register, 0x5320, 4) | (register, 0x5340, 4), (unique, 0x176400, 4) | inferred |
| 197 | 0x4b2a38 | (register, 0x100, 1) = float_less((register, 0x5320, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5320, 4), (const, 0x0, 4) | inferred |
| 198 | 0x4b2a3c | if ((register, 0x100, 1)) goto (ram, 0x4b2a78, 1) |  | (ram, 0x4b2a78, 1), (register, 0x100, 1) | inferred |
| 199 | 0x4b2a40 | (register, 0x5360, 4) = float_sub((register, 0x5260, 4), (register, 0x52e0, 4)) | (register, 0x5360, 4) | (register, 0x5260, 4), (register, 0x52e0, 4) | inferred |
| 200 | 0x4b2a44 | (register, 0x53a0, 4) = float_sub((register, 0x5280, 4), (register, 0x52e0, 4)) | (register, 0x53a0, 4) | (register, 0x5280, 4), (register, 0x52e0, 4) | inferred |
| 201 | 0x4b2a48 | (register, 0x5340, 4) = float_sub((register, 0x5240, 4), (register, 0x52c0, 4)) | (register, 0x5340, 4) | (register, 0x5240, 4), (register, 0x52c0, 4) | inferred |
| 202 | 0x4b2a4c | (register, 0x5380, 4) = float_sub((register, 0x52a0, 4), (register, 0x52c0, 4)) | (register, 0x5380, 4) | (register, 0x52a0, 4), (register, 0x52c0, 4) | inferred |
| 203 | 0x4b2a50 | (register, 0x5360, 4) = float_mult((register, 0x5360, 4), (register, 0x5000, 4)) | (register, 0x5360, 4) | (register, 0x5360, 4), (register, 0x5000, 4) | inferred |
| 204 | 0x4b2a54 | (register, 0x53a0, 4) = float_mult((register, 0x53a0, 4), (register, 0x5000, 4)) | (register, 0x53a0, 4) | (register, 0x53a0, 4), (register, 0x5000, 4) | inferred |
| 205 | 0x4b2a58 | (unique, 0x199c00, 4) = float_mult((register, 0x5340, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5340, 4), (register, 0x5020, 4) | inferred |
| 206 | 0x4b2a58 | (register, 0x5340, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5360, 4)) | (register, 0x5340, 4) | (unique, 0x199c00, 4), (register, 0x5360, 4) | inferred |
| 207 | 0x4b2a5c | (unique, 0x199c00, 4) = float_mult((register, 0x5380, 4), (register, 0x5020, 4)) | (unique, 0x199c00, 4) | (register, 0x5380, 4), (register, 0x5020, 4) | inferred |
| 208 | 0x4b2a5c | (register, 0x5360, 4) = float_sub((unique, 0x199c00, 4), (register, 0x53a0, 4)) | (register, 0x5360, 4) | (unique, 0x199c00, 4), (register, 0x53a0, 4) | inferred |
| 209 | 0x4b2a60 | (register, 0x5340, 4) = float_mult((register, 0x5340, 4), (register, 0x5360, 4)) | (register, 0x5340, 4) | (register, 0x5340, 4), (register, 0x5360, 4) | inferred |
| 210 | 0x4b2a64 | (register, 0x100, 1) = float_less((register, 0x5340, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5340, 4), (const, 0x0, 4) | inferred |
| 211 | 0x4b2a68 | if ((register, 0x100, 1)) goto (ram, 0x4b2a78, 1) |  | (ram, 0x4b2a78, 1), (register, 0x100, 1) | inferred |
| 212 | 0x4b2a6c | (register, 0x5320, 4) = float_sub((register, 0x5300, 4), (register, 0x5320, 4)) | (register, 0x5320, 4) | (register, 0x5300, 4), (register, 0x5320, 4) | inferred |
| 213 | 0x4b2a70 | (register, 0x5300, 4) = float_div((register, 0x5300, 4), (register, 0x5320, 4)) | (register, 0x5300, 4) | (register, 0x5300, 4), (register, 0x5320, 4) | inferred |
| 214 | 0x4b2a74 | (unique, 0x10000465, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5300, 4)) | (unique, 0x10000465, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5300, 4) | inferred |
| 215 | 0x4b2a74 | (register, 0x5040, 4) = cast((unique, 0x10000465, 4)) | (register, 0x5040, 4) | (unique, 0x10000465, 4) | inferred |
| 216 | 0x4b2a78 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 217 | 0x4b2a78 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 218 | 0x4b2a7c | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 219 | 0x4b2a80 | if ((register, 0x108, 1)) goto (ram, 0x4b29a4, 1) |  | (ram, 0x4b29a4, 1), (register, 0x108, 1) | inferred |
| 220 | 0x4b2a88 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 221 | 0x4b2a88 | (register, 0x5000, 4) = copy((register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4b2910\n0x4b2940"]
    BB1["Block 1\n0x4b2940\n0x4b2940"]
    BB2["Block 2\n0x4b2940\n0x4b2958"]
    BB3["Block 3\n0x4b2958\n0x4b2958"]
    BB4["Block 4\n0x4b2958\n0x4b29a0"]
    BB5["Block 5\n0x4b29a4\n0x4b29b8"]
    BB6["Block 6\n0x4b29f4\n0x4b29fc"]
    BB7["Block 7\n0x4b29dc\n0x4b29e4"]
    BB8["Block 8\n0x4b29cc\n0x4b29d8"]
    BB9["Block 9\n0x4b2a00\n0x4b2a04"]
    BB10["Block 10\n0x4b29bc\n0x4b29c8"]
    BB11["Block 11\n0x4b29e8\n0x4b29f0"]
    BB12["Block 12\n0x4b2a08\n0x4b2a1c"]
    BB13["Block 13\n0x4b2a20\n0x4b2a3c"]
    BB14["Block 14\n0x4b2a40\n0x4b2a68"]
    BB15["Block 15\n0x4b2a6c\n0x4b2a74"]
    BB16["Block 16\n0x4b2a78\n0x4b2a80"]
    BB17["Block 17\n0x4b2a84\n0x4b2a88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"switch case"| BB10
    BB5 -->|"switch case"| BB8
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB5 -->|"switch case"| BB12
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB5
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b2910 | 0x4b2940 | 0 | 2 |
| 1 | 0x4b2940 | 0x4b2940 | 1 | 1 |
| 2 | 0x4b2940 | 0x4b2958 | 2 | 2 |
| 3 | 0x4b2958 | 0x4b2958 | 1 | 1 |
| 4 | 0x4b2958 | 0x4b29a0 | 2 | 1 |
| 5 | 0x4b29a4 | 0x4b29b8 | 2 | 5 |
| 6 | 0x4b29f4 | 0x4b29fc | 1 | 1 |
| 7 | 0x4b29dc | 0x4b29e4 | 1 | 1 |
| 8 | 0x4b29cc | 0x4b29d8 | 1 | 1 |
| 9 | 0x4b2a00 | 0x4b2a04 | 2 | 1 |
| 10 | 0x4b29bc | 0x4b29c8 | 1 | 1 |
| 11 | 0x4b29e8 | 0x4b29f0 | 2 | 1 |
| 12 | 0x4b2a08 | 0x4b2a1c | 3 | 2 |
| 13 | 0x4b2a20 | 0x4b2a3c | 1 | 2 |
| 14 | 0x4b2a40 | 0x4b2a68 | 1 | 2 |
| 15 | 0x4b2a6c | 0x4b2a74 | 1 | 1 |
| 16 | 0x4b2a78 | 0x4b2a80 | 4 | 2 |
| 17 | 0x4b2a84 | 0x4b2a88 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4b2910\n0x4b29a3"]
    BB1["Block 1\n0x4b29a4\n0x4b29ab"]
    BB2["Block 2\n0x4b29ac\n0x4b29b7"]
    BB3["Block 3\n0x4b29b8\n0x4b29bb"]
    BB4["Block 4\n0x4b29bc\n0x4b29cb"]
    BB5["Block 5\n0x4b29cc\n0x4b29db"]
    BB6["Block 6\n0x4b29dc\n0x4b29e7"]
    BB7["Block 7\n0x4b29e8\n0x4b29f3"]
    BB8["Block 8\n0x4b29f4\n0x4b29ff"]
    BB9["Block 9\n0x4b2a00\n0x4b2a07"]
    BB10["Block 10\n0x4b2a08\n0x4b2a1f"]
    BB11["Block 11\n0x4b2a20\n0x4b2a3f"]
    BB12["Block 12\n0x4b2a40\n0x4b2a6b"]
    BB13["Block 13\n0x4b2a6c\n0x4b2a77"]
    BB14["Block 14\n0x4b2a78\n0x4b2a83"]
    BB15["Block 15\n0x4b2a84\n0x4b2a8b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB5
    BB3 -->|"COMPUTED JUMP"| BB6
    BB3 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB1
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b2910 | 0x4b29a3 | 37 |
| 1 | 0x4b29a4 | 0x4b29ab | 2 |
| 2 | 0x4b29ac | 0x4b29b7 | 3 |
| 3 | 0x4b29b8 | 0x4b29bb | 1 |
| 4 | 0x4b29bc | 0x4b29cb | 4 |
| 5 | 0x4b29cc | 0x4b29db | 4 |
| 6 | 0x4b29dc | 0x4b29e7 | 3 |
| 7 | 0x4b29e8 | 0x4b29f3 | 3 |
| 8 | 0x4b29f4 | 0x4b29ff | 3 |
| 9 | 0x4b2a00 | 0x4b2a07 | 2 |
| 10 | 0x4b2a08 | 0x4b2a1f | 6 |
| 11 | 0x4b2a20 | 0x4b2a3f | 8 |
| 12 | 0x4b2a40 | 0x4b2a6b | 11 |
| 13 | 0x4b2a6c | 0x4b2a77 | 3 |
| 14 | 0x4b2a78 | 0x4b2a83 | 3 |
| 15 | 0x4b2a84 | 0x4b2a8b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 5 | 9 |
| 5 | 10 |
| 5 | 11 |
| 5 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 16 | 17 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 5 | — | 5 | 0..4 | 10, 8, 7, 6, 12 | out_edges=5 |
| indirect_branch | 5 | 0x4b29b8 | None | unknown |  | branchind_only |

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
    TestCollisionBetween2MovingRects_OnlyFrontBumper["TestCollisionBetween2MovingRects_OnlyFrontBumper"]
    SlowCarDownForOtherCar_caller["SlowCarDownForOtherCar"]
    SlowCarDownForOtherCar_caller --> TestCollisionBetween2MovingRects_OnlyFrontBumper
    None_callee[""]
    TestCollisionBetween2MovingRects_OnlyFrontBumper -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SlowCarDownForOtherCar` | `CCarCtrl` | `0x4b256c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4b2a74` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871380` | — | — | INDIRECTION | No | Yes |
| `0x8b29c0` | — | — | DATA | No | Yes |
| `0x4b2714` | CCarCtrl::SlowCarDownForOtherCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CCarCtrl::TestCollisionBetween2MovingRects_OnlyFrontBumper | CCarCtrl | DATA | Yes | Yes |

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

