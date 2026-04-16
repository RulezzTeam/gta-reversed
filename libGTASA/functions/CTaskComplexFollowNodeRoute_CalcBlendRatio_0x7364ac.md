# Function: `CalcBlendRatio`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::CalcBlendRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7364ac` |
| **Signature** | `float CalcBlendRatio(CTaskComplexFollowNodeRoute * this, CPed * ped, bool slowing)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x7364ac` .. `0x736637` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2650
DWARF DIE: fc0b97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float CalcBlendRatio(CTaskComplexFollowNodeRoute * this, CPed * ped, bool slowing)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7364ac
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: float CalcBlendRatio(CTaskComplexFollowNodeRoute * this, CPed * ped, bool slowing)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: BaseRatio @ 0x328590 | CTaskSimpleGoToPointFine
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: int | int
 * TYPE: CPointRoute * | CPointRoute
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:2650
   DWARF DIE: fc0b97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float CalcBlendRatio(CTaskComplexFollowNodeRoute * this, CPed * ped,
   bool slowing) */

float __thiscall
CTaskComplexFollowNodeRoute::CalcBlendRatio
          (CTaskComplexFollowNodeRoute *this,CPed *ped,bool slowing)

{
  CSimpleTransform *pCVar1;
  float *pfVar2;
  int iVar3;
  CPointRoute *pCVar4;
  CMatrix *pCVar5;
  CSimpleTransform *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: float d2@[???]
                       Unresolved local var: float sd2@[???]
                       Unresolved local var: float s@[???]
                       Unresolved local var: float m@[???]
                       Unresolved local var: float a@[???] */
  if (slowing) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar4 = this->m_pPointRoute;
    iVar3 = this->m_iProgress;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    fVar7 = pCVar4->m_routePoints[iVar3].super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    fVar8 = pCVar4->m_routePoints[iVar3].super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar9 = pCVar4->m_routePoints[iVar3].super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
    fVar7 = fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9;
    fVar8 = this->m_SpeedDecreaseDistance * this->m_SpeedDecreaseDistance;
    if (fVar7 < fVar8) {
LAB_007365b0:
      fVar7 = fVar7 / fVar8;
      fVar8 = 0.0;
      if ((0.0 <= fVar7) && (fVar8 = fVar7, 1.0 < fVar7)) {
        fVar8 = 1.0;
      }
      fVar7 = cosf(fVar8 * 3.1415927);
      pfVar2 = &this->m_SpeedDecreaseAmt;
      if (!slowing) {
        pfVar2 = &this->m_SpeedIncreaseAmt;
      }
      fVar10 = *pfVar2;
      fVar8 = CTaskSimpleGoToPointFine::BaseRatio(this->m_iMoveState);
      fVar9 = CTaskSimpleGoToPointFine::BaseRatio(PEDMOVE_WALK);
      fVar8 = fVar8 - (fVar7 * 0.5 + 0.5) * fVar10;
      if (fVar8 < fVar9 + 0.75) {
        return fVar9 + 0.75;
      }
      return fVar8;
    }
  }
  else {
                    /* Begin: inline CVector GetLastWaypoint(CTaskComplexFollowNodeRoute * this,
                       CPed * ped) */
    pCVar4 = this->m_pPointRoute;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    if (pCVar4->m_iRouteSize == 1) {
                    /* Begin: inline CVector * Get(CPointRoute * this, int i) */
      pCVar6 = (CSimpleTransform *)pCVar4->m_routePoints;
    }
    else {
      pCVar6 = pCVar1;
      if (this->m_iProgress != 0) {
                    /* Begin: inline CVector * Get(CPointRoute * this, int i) */
        pCVar6 = (CSimpleTransform *)(pCVar4->m_routePoints + (this->m_iProgress + -1));
      }
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar9 = (pCVar1->m_translate).super_RwV3d.y - (pCVar6->m_translate).super_RwV3d.y;
    fVar8 = (pCVar1->m_translate).super_RwV3d.x - (pCVar6->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar7 = (pCVar1->m_translate).super_RwV3d.z - (pCVar6->m_translate).super_RwV3d.z;
    fVar7 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7;
    fVar8 = this->m_SpeedIncreaseDistance * this->m_SpeedIncreaseDistance;
    if (fVar7 < fVar8) goto LAB_007365b0;
  }
  return -1.0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7364c8` | **CBRANCH** | `` | `(ram, 0x736530, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1 | `0x7364cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7364cc` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7364cc` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7364cc` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7364cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000308, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7364d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7364d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7364d4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x7364d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7364d4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x7364d4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x7364d4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x7364d8` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7364d8` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7364d8` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7364d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000318, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7364e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x7364e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7364ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7364ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003c1, 8), (unique, 0x100003c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x7364ec` | **COPY** | `(unique, 0x100003c1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x7364ec` | **COPY** | `(unique, 0x100003c9, 8)` | `(unique, 0x10000431, 8)` | Direct copy/assignment of a value |
| 23 | `0x7364ec` | **CAST** | `(unique, 0x10000431, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x7364f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000388, 8)` | Load value from memory address |
| 25 | `0x7364f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x7364f0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7364f0` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7364f0` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000e8, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7364f0` | **PTRADD** | `(unique, 0x10000258, 8)` | `(unique, 0x10000100, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7364f0` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7364f0` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7364f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000260, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7364f0` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7364f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000338, 8)` | Load value from memory address |
| 35 | `0x7364f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x7364f4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7364f4` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7364f4` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7364f4` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7364f4` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000270, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7364f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000278, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7364f8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x7364f8` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7364f8` | **PTRADD** | `(unique, 0x10000288, 8)` | `(unique, 0x10000130, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7364f8` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7364f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7364fc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x7364fc` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7364fc` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7364fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x736500` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 52 | `0x736504` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x736504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x736508` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 55 | `0x73650c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 56 | `0x736510` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 57 | `0x736514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 58 | `0x736514` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x736518` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 60 | `0x736518` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x73651c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 62 | `0x736520` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 63 | `0x736524` | **CBRANCH** | `` | `(ram, 0x7365b0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 64 | `0x736530` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x736530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x736534` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x736534` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x736534` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x10000160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x736534` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x736534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000358, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x736538` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x736538` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x736538` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x100002c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x736538` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000368, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x73653c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000180, 8)` | Load value from memory address |
| 76 | `0x73653c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x736540` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x736544` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x736548` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x736548` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003b1, 8), (unique, 0x100003b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x736548` | **COPY** | `(unique, 0x100003b1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x736548` | **COPY** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003e9, 8)` | Direct copy/assignment of a value |
| 83 | `0x736548` | **CAST** | `(unique, 0x100003e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x73654c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 85 | `0x736550` | **CBRANCH** | `` | `(ram, 0x73655c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x736554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x736558` | **BRANCH** | `` | `(ram, 0x736578, 1)` | Unconditional jump to target address |
| 88 | `0x736558` | **COPY** | `(unique, 0x100003d1, 8)` | `(unique, 0x100003f9, 8)` | Direct copy/assignment of a value |
| 89 | `0x736558` | **CAST** | `(unique, 0x100003f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x73655c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x73655c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x736564` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x736564` | **CBRANCH** | `` | `(ram, 0x736578, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x736564` | **COPY** | `(unique, 0x100003d9, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 95 | `0x736568` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 96 | `0x736570` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 97 | `0x736574` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x736574` | **PTRADD** | `(unique, 0x100003f1, 8)` | `(unique, 0x100001b0, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x736574` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100003f1, 8)` | Type cast without changing bit representation |
| 100 | `0x736578` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 101 | `0x736578` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x736578` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100003d1, 8), (unique, 0x100003d9, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x736578` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x736578` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x736578` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100001c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x736578` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x736578` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(unique, 0x10000401, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x736578` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(unique, 0x10000409, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 109 | `0x73657c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 110 | `0x73657c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 111 | `0x73657c` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x73657c` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x73657c` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x73657c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x73657c` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(unique, 0x10000411, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x73657c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000419, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x736580` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f8, 8)` | Load value from memory address |
| 118 | `0x736580` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x736580` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x736580` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000421, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x736584` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x736584` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x736584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000200, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x736584` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x10000429, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x736588` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x736588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x73658c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 128 | `0x736590` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 129 | `0x736594` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 130 | `0x736598` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 131 | `0x73659c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 132 | `0x73659c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x7365a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 134 | `0x7365a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 135 | `0x7365a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 136 | `0x7365a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 137 | `0x7365ac` | **CBRANCH** | `` | `(ram, 0x736528, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 138 | `0x7365b0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 139 | `0x7365b0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7365b0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x7365b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 142 | `0x7365b8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 143 | `0x7365bc` | **CBRANCH** | `` | `(ram, 0x7365d4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 144 | `0x7365bc` | **COPY** | `(unique, 0x100003e1, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 145 | `0x7365cc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 146 | `0x7365cc` | **CBRANCH** | `` | `(ram, 0x7365d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x7365cc` | **COPY** | `(unique, 0x100003e5, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 148 | `0x7365d0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 149 | `0x7365d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100003e1, 4), (unique, 0x100003e5, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x7365dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 151 | `0x7365e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 152 | `0x7365e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7365e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7365f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000076, 1)` | Conditional branch based on boolean condition |
| 155 | `0x7365f0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003a1, 8), (unique, 0x100003a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7365f0` | **BOOL_NEGATE** | `(unique, 0x10000076, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 157 | `0x7365f0` | **COPY** | `(unique, 0x100003a1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 158 | `0x7365f0` | **COPY** | `(unique, 0x100003a9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 159 | `0x7365f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x7365f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7365f8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 162 | `0x736600` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 163 | `0x736600` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 164 | `0x736604` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328590, 8), (unique, 0x48f00, 4)` | Direct function call |
| 165 | `0x736610` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328590, 8), (const, 0x4, 4)` | Direct function call |
| 166 | `0x736618` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f400000, 4)` | Floating-point addition |
| 167 | `0x73661c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 168 | `0x73661c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 169 | `0x736620` | **FLOAT_LESS** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 170 | `0x736620` | **CBRANCH** | `` | `(ram, 0x736624, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 171 | `0x736634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 172 | `0x736634` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 173 | `0x736634` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 174 | `0x736634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 175 | `0x736634` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 176 | `0x736634` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| slowing | (register, 0x4010, 1) | ? | — | 31 | 1207 | 1176 |
| ped | (register, 0x4008, 8) | ? | — | 1209 | 1243 | 34 |
| this | (register, 0x4000, 8) | ? | — | 1211 | 1266 | 55 |
| fVar7 | (register, 0x5000, 4) | ? | — | 445 | 452 | 7 |
| fVar7 | (register, 0x5000, 4) | ? | — | 193 | 1104 | 911 |
| fVar7 | (register, 0x5000, 4) | ? | — | 137 | 1107 | 970 |
| fVar7 | (register, 0x5000, 4) | ? | — | 453 | 1126 | 673 |
| fVar7 | (register, 0x5000, 4) | ? | — | 108 | 134 | 26 |
| fVar7 | (register, 0x5000, 4) | ? | — | 258 | 299 | 41 |
| fVar7 | (register, 0x5020, 4) | ? | — | 193 | 1329 | 1136 |
| fVar8 | (unique, 0x100003e1, 4) | ? | — | 1134 | 1328 | 194 |
| fVar8 | (unique, 0x100003e5, 4) | ? | — | 1134 | 1329 | 195 |
| fVar8 | (register, 0x5000, 4) | ? | — | 252 | 1134 | 882 |
| fVar8 | (register, 0x5000, 4) | ? | — | 1134 | 1135 | 1 |
| fVar8 | (register, 0x5000, 4) | ? | — | 302 | 320 | 18 |
| fVar8 | (register, 0x5020, 4) | ? | — | 435 | 450 | 15 |
| fVar8 | (register, 0x5020, 4) | ? | — | 193 | 866 | 673 |
| fVar8 | (register, 0x5020, 4) | ? | — | 138 | 1107 | 969 |
| fVar8 | (register, 0x5020, 4) | ? | — | 454 | 1126 | 672 |
| fVar8 | (register, 0x5020, 4) | ? | — | 119 | 124 | 5 |
| fVar8 | (register, 0x5020, 4) | ? | — | 320 | 1314 | 994 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 336 | 1246 | 910 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 33 | 1215 | 1182 |
| pCVar6 | (unique, 0x23700, 8) | ? | — | 727 | 1331 | 604 |
| pCVar6 | (unique, 0x100003d1, 8) | ? | — | 727 | 1326 | 599 |
| pCVar6 | (unique, 0x100003d9, 8) | ? | — | 727 | 1327 | 600 |
| pCVar6 | (register, 0x4048, 8) | ? | — | 727 | 1260 | 533 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 37 | 1224 | 1187 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 35 | 1235 | 1200 |
| pCVar4 | (register, 0x4050, 8) | ? | — | 334 | 1251 | 917 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 581 | 1327 | 746 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 584 | 1237 | 653 |
| pCVar1 | (unique, 0x100003b1, 8) | ? | — | 581 | 1322 | 741 |
| pCVar1 | (unique, 0x100003b9, 8) | ? | — | 581 | 1323 | 742 |
| pCVar1 | (unique, 0x100003c1, 8) | ? | — | 584 | 1324 | 740 |
| pCVar1 | (unique, 0x100003c9, 8) | ? | — | 584 | 1325 | 741 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 289 | 579 | 290 |
| pfVar2 | (unique, 0x100003a1, 8) | ? | — | 579 | 1320 | 741 |
| pfVar2 | (unique, 0x100003a9, 8) | ? | — | 579 | 1321 | 742 |
| fVar9 | (register, 0x5000, 4) | ? | — | 308 | 314 | 6 |
| fVar9 | (register, 0x5040, 4) | ? | — | 430 | 440 | 10 |
| fVar9 | (register, 0x5040, 4) | ? | — | 129 | 136 | 7 |
| fVar10 | (register, 0x5120, 4) | ? | — | 289 | 319 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| slowing | bool | 1 |
| ped | CPed * | 1 |
| this | CTaskComplexFollowNodeRoute * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar7 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar8 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | 0x7365b0 | FLOAT_DIV@0x7365b0 |
| fVar8 | (register, 0x5000, 4) | 0x7365d4 | FLOAT_MULT@0x7365dc |
| fVar8 | (register, 0x5020, 4) | 0x7365b0 | FLOAT_DIV@0x7365b0 |
| pCVar6 | (register, 0x4048, 8) | 0x736578 | PTRSUB@0x736578, PTRSUB@0x736578, PTRSUB@0x736580 |
| pCVar1 | (unique, 0x3b500, 8) | 0x736548 | COPY@0x736564, PTRSUB@0x73657c, PTRSUB@0x73657c, PTRSUB@0x736584 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7364ec | PTRSUB@0x7364f4, PTRSUB@0x7364f4, PTRSUB@0x7364fc |
| pfVar2 | (unique, 0x3b500, 8) | 0x7365f0 | LOAD@0x7365f8 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 123

## Decompiler AST

Nodes: 375 | Edges: 374

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7364ac | — |
| block_1 | BlockNode | B1 | 0x736530 | — |
| block_2 | BlockNode | B2 | 0x736548 | — |
| block_3 | BlockNode | B3 | 0x736548 | — |
| block_4 | BlockNode | B4 | 0x73655c | — |
| block_5 | BlockNode | B5 | 0x736568 | — |
| block_6 | BlockNode | B6 | 0x736554 | — |
| block_7 | BlockNode | B7 | 0x736578 | — |
| block_8 | BlockNode | B8 | 0x7364cc | — |
| block_9 | BlockNode | B9 | 0x7364ec | — |
| block_10 | BlockNode | B10 | 0x7364ec | — |
| block_11 | BlockNode | B11 | 0x7365b0 | — |
| block_12 | BlockNode | B12 | 0x7365c0 | — |
| block_13 | BlockNode | B13 | 0x7365d0 | — |
| block_14 | BlockNode | B14 | 0x7365d4 | — |
| block_15 | BlockNode | B15 | 0x7365f0 | — |
| block_16 | BlockNode | B16 | 0x7365f0 | — |
| block_17 | BlockNode | B17 | 0x736620 | — |
| block_18 | BlockNode | B18 | 0x736624 | — |
| block_19 | BlockNode | B19 | 0x736528 | — |
| stmt_0 | StmtNode | branch | 0x7364c8 | 0 |
| expr_1 | ExprNode | None (ram, 0x736530, 1), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | load | 0x7364cc | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7364cc | 2 |
| expr_5 | ExprNode | (unique, 0x10000078, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7364cc | 3 |
| expr_7 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000078, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7364cc | 4 |
| expr_9 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7364cc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000308, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7364d0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7364d0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7364d4 | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7364d4 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7364d4 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7364d4 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7364d4 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7364d8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000098, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7364d8 | 14 |
| expr_29 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7364d8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7364d8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000318, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7364e0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7364e4 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x7364ec | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7364ec | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003c1, 8), (unique, 0x100003c9, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7364ec | 21 |
| expr_43 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7364ec | 22 |
| expr_45 | ExprNode | (unique, 0x100003c9, 8) (unique, 0x10000431, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7364ec | 23 |
| expr_47 | ExprNode | (unique, 0x10000431, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7364f0 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000388, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7364f0 | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7364f0 | 26 |
| expr_53 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7364f0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000100, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7364f0 | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000e8, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x7364f0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000100, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x7364f0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000258, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7364f0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000328, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7364f0 | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000260, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7364f0 | 33 |
| expr_67 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000328, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x7364f4 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000338, 8) | — | — |
| stmt_70 | StmtNode | load | 0x7364f4 | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7364f4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000110, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7364f4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000118, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7364f4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7364f4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7364f4 | 40 |
| expr_81 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000270, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7364f4 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000278, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x7364f8 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7364f8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000130, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7364f8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000130, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x7364f8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7364f8 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000290, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x7364fc | 47 |
| expr_95 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7364fc | 48 |
| expr_97 | ExprNode | (unique, 0x10000140, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7364fc | 49 |
| expr_99 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7364fc | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002a0, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x736500 | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_104 | StmtNode | load | 0x736504 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x736504 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x736508 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x73650c | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x736510 | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x736514 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x736514 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x736518 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x736518 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x73651c | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x736520 | 62 |
| expr_125 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x736524 | 63 |
| expr_127 | ExprNode | None (ram, 0x7365b0, 1), (register, 0x100, 1) | — | — |
| stmt_128 | StmtNode | load | 0x736530 | 64 |
| expr_129 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x736530 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_132 | StmtNode | load | 0x736534 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x736534 | 67 |
| expr_135 | ExprNode | (unique, 0x10000160, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x736534 | 68 |
| expr_137 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x10000160, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x736534 | 69 |
| expr_139 | ExprNode | (unique, 0x10000358, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x736534 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000358, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x736538 | 71 |
| expr_143 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x736538 | 72 |
| expr_145 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x736538 | 73 |
| expr_147 | ExprNode | (unique, 0x10000368, 8) (unique, 0x100002c0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x736538 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000368, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | load | 0x73653c | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000180, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73653c | 76 |
| expr_153 | ExprNode | (unique, 0x10000180, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x736540 | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x736544 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x736548 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x736548 | 80 |
| expr_161 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003b1, 8), (unique, 0x100003b9, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x736548 | 81 |
| expr_163 | ExprNode | (unique, 0x100003b1, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x736548 | 82 |
| expr_165 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100003e9, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x736548 | 83 |
| expr_167 | ExprNode | (unique, 0x100003e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73654c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x736550 | 85 |
| expr_171 | ExprNode | None (ram, 0x73655c, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x736554 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x736558 | 87 |
| expr_175 | ExprNode | None (ram, 0x736578, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x736558 | 88 |
| expr_177 | ExprNode | (unique, 0x100003d1, 8) (unique, 0x100003f9, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x736558 | 89 |
| expr_179 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | load | 0x73655c | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73655c | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x736564 | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x736564 | 93 |
| expr_187 | ExprNode | None (ram, 0x736578, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x736564 | 94 |
| expr_189 | ExprNode | (unique, 0x100003d9, 8) (unique, 0x3b500, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x736568 | 95 |
| expr_191 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x736570 | 96 |
| expr_193 | ExprNode | (unique, 0x6db00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x736574 | 97 |
| expr_195 | ExprNode | (unique, 0x100001b0, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x736574 | 98 |
| expr_197 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100001b0, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_198 | StmtNode | assignment | 0x736574 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003f1, 8) | — | — |
| stmt_200 | StmtNode | load | 0x736578 | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_202 | StmtNode | load | 0x736578 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x736578 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (unique, 0x100003d1, 8), (unique, 0x100003d9, 8), (uniq... | — | — |
| stmt_206 | StmtNode | assignment | 0x736578 | 103 |
| expr_207 | ExprNode | (unique, 0x10000401, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x736578 | 104 |
| expr_209 | ExprNode | (unique, 0x10000409, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x736578 | 105 |
| expr_211 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001c0, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x736578 | 106 |
| expr_213 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001d0, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x736578 | 107 |
| expr_215 | ExprNode | (unique, 0x100001c0, 8) (unique, 0x10000401, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x736578 | 108 |
| expr_217 | ExprNode | (unique, 0x100001d0, 8) (unique, 0x10000409, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | load | 0x73657c | 109 |
| expr_219 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100002e8, 8) | — | — |
| stmt_220 | StmtNode | load | 0x73657c | 110 |
| expr_221 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73657c | 111 |
| expr_223 | ExprNode | (unique, 0x10000411, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x73657c | 112 |
| expr_225 | ExprNode | (unique, 0x10000419, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x73657c | 113 |
| expr_227 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73657c | 114 |
| expr_229 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e8, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73657c | 115 |
| expr_231 | ExprNode | (unique, 0x100001e0, 8) (unique, 0x10000411, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x73657c | 116 |
| expr_233 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x10000419, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | load | 0x736580 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002f8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x736580 | 118 |
| expr_237 | ExprNode | (unique, 0x10000421, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x736580 | 119 |
| expr_239 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x736580 | 120 |
| expr_241 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x10000421, 8), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | load | 0x736584 | 121 |
| expr_243 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x736584 | 122 |
| expr_245 | ExprNode | (unique, 0x10000429, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x736584 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000200, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x736584 | 124 |
| expr_249 | ExprNode | (unique, 0x10000200, 8) (unique, 0x10000429, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | load | 0x736588 | 125 |
| expr_251 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x736588 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x73658c | 127 |
| expr_255 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x736590 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x736594 | 129 |
| expr_259 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x736598 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x73659c | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x73659c | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7365a0 | 133 |
| expr_267 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7365a0 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7365a4 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7365a8 | 136 |
| expr_273 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x7365ac | 137 |
| expr_275 | ExprNode | None (ram, 0x736528, 1), (register, 0x100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x7365b0 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7365b0 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7365b0 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7365b4 | 141 |
| expr_283 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7365b8 | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x7365bc | 143 |
| expr_287 | ExprNode | None (ram, 0x7365d4, 1), (register, 0x100, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x7365bc | 144 |
| expr_289 | ExprNode | (unique, 0x100003e1, 4) (register, 0x5000, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7365cc | 145 |
| expr_291 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x7365cc | 146 |
| expr_293 | ExprNode | None (ram, 0x7365d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7365cc | 147 |
| expr_295 | ExprNode | (unique, 0x100003e5, 4) (register, 0x5020, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7365d0 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7365d4 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (unique, 0x100003e1, 4), (unique, 0x100003e5, 4), (regi... | — | — |
| stmt_300 | StmtNode | assignment | 0x7365dc | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_302 | StmtNode | call | 0x7365e0 | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7365e4 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x6c, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7365e8 | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x7365f0 | 154 |
| expr_309 | ExprNode | None (const, 0x2, 1), (unique, 0x10000076, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x7365f0 | 155 |
| expr_311 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003a1, 8), (unique, 0x100003a9, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7365f0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000076, 1) (register, 0x4010, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7365f0 | 157 |
| expr_315 | ExprNode | (unique, 0x100003a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7365f0 | 158 |
| expr_317 | ExprNode | (unique, 0x100003a9, 8) (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | load | 0x7365f4 | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7365f4 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_322 | StmtNode | load | 0x7365f8 | 161 |
| expr_323 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x736600 | 162 |
| expr_325 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x736600 | 163 |
| expr_327 | ExprNode | (register, 0x5140, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_328 | StmtNode | call | 0x736604 | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (ram, 0x328590, 8), (unique, 0x48f00, 4) | — | — |
| stmt_330 | StmtNode | call | 0x736610 | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (ram, 0x328590, 8), (const, 0x4, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x736618 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f400000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x73661c | 167 |
| expr_335 | ExprNode | (unique, 0x190f00, 4) (register, 0x5140, 4), (register, 0x5120, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x73661c | 168 |
| expr_337 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x736620 | 169 |
| expr_339 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_340 | StmtNode | branch | 0x736620 | 170 |
| expr_341 | ExprNode | None (ram, 0x736624, 1), (unique, 0x177b00, 1) | — | — |
| stmt_342 | StmtNode | return | 0x736634 | 171 |
| expr_343 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x736634 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x736634 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_348 | StmtNode | return | 0x736634 | 174 |
| expr_349 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x736634 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | return | 0x736634 | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7364c8 | if ((register, 0x4010, 1)) goto (ram, 0x736530, 1) |  | (ram, 0x736530, 1), (register, 0x4010, 1) | inferred |
| 1 | 0x7364cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7364cc | (unique, 0x10000078, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7364cc | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000078, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7364cc | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7364cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000308, 8), (const, 0x18, 8) | inferred |
| 6 | 0x7364d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7364d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 8 | 0x7364d4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x7364d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 10 | 0x7364d4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 11 | 0x7364d4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 12 | 0x7364d4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 13 | 0x7364d8 | (unique, 0x10000098, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7364d8 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 15 | 0x7364d8 | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7364d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000318, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7364e0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7364e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 19 | 0x7364ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x7364ec | (unique, 0x3b500, 8) = phi((unique, 0x100003c1, 8), (unique, 0x100003c9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003c1, 8), (unique, 0x100003c9, 8) | inferred |
| 21 | 0x7364ec | (unique, 0x100003c1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003c1, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x7364ec | (unique, 0x100003c9, 8) = copy((unique, 0x10000431, 8)) | (unique, 0x100003c9, 8) | (unique, 0x10000431, 8) | inferred |
| 23 | 0x7364ec | (unique, 0x10000431, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000431, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x7364f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000388, 8) | exact |
| 25 | 0x7364f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x7364f0 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100000e8, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 27 | 0x7364f0 | (unique, 0x10000100, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000100, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 28 | 0x7364f0 | (unique, 0xef00, 8) = ptradd((unique, 0x100000e8, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100000e8, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 29 | 0x7364f0 | (unique, 0x10000258, 8) = ptradd((unique, 0x10000100, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000100, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 30 | 0x7364f0 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7364f0 | (unique, 0x10000328, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7364f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000260, 8), (const, 0x4, 8) | inferred |
| 33 | 0x7364f0 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7364f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000338, 8) | exact |
| 35 | 0x7364f4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x7364f4 | (unique, 0x10000110, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7364f4 | (unique, 0x10000118, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7364f4 | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7364f4 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7364f4 | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000270, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7364f4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000278, 8), (const, 0x4, 8) | inferred |
| 42 | 0x7364f8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x7364f8 | (unique, 0x10000130, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000130, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 44 | 0x7364f8 | (unique, 0x10000288, 8) = ptradd((unique, 0x10000130, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000130, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 45 | 0x7364f8 | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7364f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 47 | 0x7364fc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x7364fc | (unique, 0x10000140, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7364fc | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7364fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002a0, 8), (const, 0x8, 8) | inferred |
| 51 | 0x736500 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 52 | 0x736504 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x736504 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 54 | 0x736508 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 55 | 0x73650c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x736510 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 57 | 0x736514 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x736514 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x736518 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x736518 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x73651c | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x736520 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 63 | 0x736524 | if ((register, 0x100, 1)) goto (ram, 0x7365b0, 1) |  | (ram, 0x7365b0, 1), (register, 0x100, 1) | inferred |
| 64 | 0x736530 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x736530 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 66 | 0x736534 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x736534 | (unique, 0x10000160, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 68 | 0x736534 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x10000160, 8), (const, 0x0, 8) | inferred |
| 69 | 0x736534 | (unique, 0x10000358, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 70 | 0x736534 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000358, 8), (const, 0x18, 8) | inferred |
| 71 | 0x736538 | (unique, 0x10000170, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x736538 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 73 | 0x736538 | (unique, 0x10000368, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x100002c0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x736538 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000368, 8), (const, 0x8, 8) | inferred |
| 75 | 0x73653c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000180, 8) | exact |
| 76 | 0x73653c | (unique, 0x10000180, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 77 | 0x736540 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 78 | 0x736544 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x736548 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x736548 | (unique, 0x3b500, 8) = phi((unique, 0x100003b1, 8), (unique, 0x100003b9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003b1, 8), (unique, 0x100003b9, 8) | inferred |
| 81 | 0x736548 | (unique, 0x100003b1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003b1, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x736548 | (unique, 0x100003b9, 8) = copy((unique, 0x100003e9, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100003e9, 8) | inferred |
| 83 | 0x736548 | (unique, 0x100003e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003e9, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x73654c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 85 | 0x736550 | if ((register, 0x108, 1)) goto (ram, 0x73655c, 1) |  | (ram, 0x73655c, 1), (register, 0x108, 1) | inferred |
| 86 | 0x736554 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 87 | 0x736558 | branch((ram, 0x736578, 1)) |  | (ram, 0x736578, 1) | inferred |
| 88 | 0x736558 | (unique, 0x100003d1, 8) = copy((unique, 0x100003f9, 8)) | (unique, 0x100003d1, 8) | (unique, 0x100003f9, 8) | inferred |
| 89 | 0x736558 | (unique, 0x100003f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f9, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x73655c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x73655c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 92 | 0x736564 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 93 | 0x736564 | if ((unique, 0x31500, 1)) goto (ram, 0x736578, 1) |  | (ram, 0x736578, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x736564 | (unique, 0x100003d9, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100003d9, 8) | (unique, 0x3b500, 8) | inferred |
| 95 | 0x736568 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 96 | 0x736570 | (unique, 0x6db00, 8) = int_sext((unique, 0x78c00, 4)) | (unique, 0x6db00, 8) | (unique, 0x78c00, 4) | inferred |
| 97 | 0x736574 | (unique, 0x100001b0, 8) = ptrsub((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x100001b0, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 98 | 0x736574 | (unique, 0x100003f1, 8) = ptradd((unique, 0x100001b0, 8), (unique, 0x6db00, 8), (const, 0xc, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100001b0, 8), (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 99 | 0x736574 | (unique, 0x23700, 8) = cast((unique, 0x100003f1, 8)) | (unique, 0x23700, 8) | (unique, 0x100003f1, 8) | inferred |
| 100 | 0x736578 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 101 | 0x736578 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x736578 | (register, 0x4048, 8) = phi((unique, 0x100003d1, 8), (unique, 0x100003d9, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x100003d1, 8), (unique, 0x100003d9, 8), (unique, 0x23700, 8) | inferred |
| 103 | 0x736578 | (unique, 0x10000401, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000401, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 104 | 0x736578 | (unique, 0x10000409, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000409, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 105 | 0x736578 | (unique, 0xef00, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100001c0, 8), (const, 0x4, 8) | inferred |
| 106 | 0x736578 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001d0, 8), (const, 0x8, 8) | inferred |
| 107 | 0x736578 | (unique, 0x100001c0, 8) = ptrsub((unique, 0x10000401, 8), (const, 0x0, 4)) | (unique, 0x100001c0, 8) | (unique, 0x10000401, 8), (const, 0x0, 4) | inferred |
| 108 | 0x736578 | (unique, 0x100001d0, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x0, 4)) | (unique, 0x100001d0, 8) | (unique, 0x10000409, 8), (const, 0x0, 4) | inferred |
| 109 | 0x73657c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100002e8, 8) | exact |
| 110 | 0x73657c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 111 | 0x73657c | (unique, 0x10000411, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 112 | 0x73657c | (unique, 0x10000419, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 113 | 0x73657c | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 114 | 0x73657c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e8, 8), (const, 0x4, 8) | inferred |
| 115 | 0x73657c | (unique, 0x100001e0, 8) = ptrsub((unique, 0x10000411, 8), (const, 0x0, 4)) | (unique, 0x100001e0, 8) | (unique, 0x10000411, 8), (const, 0x0, 4) | inferred |
| 116 | 0x73657c | (unique, 0x100001e8, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x0, 4)) | (unique, 0x100001e8, 8) | (unique, 0x10000419, 8), (const, 0x0, 4) | inferred |
| 117 | 0x736580 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002f8, 8) | exact |
| 118 | 0x736580 | (unique, 0x10000421, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000421, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 119 | 0x736580 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 120 | 0x736580 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x10000421, 8), (const, 0x0, 4)) | (unique, 0x100001f8, 8) | (unique, 0x10000421, 8), (const, 0x0, 4) | inferred |
| 121 | 0x736584 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x736584 | (unique, 0x10000429, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 123 | 0x736584 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000200, 8), (const, 0x8, 8) | inferred |
| 124 | 0x736584 | (unique, 0x10000200, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x0, 4)) | (unique, 0x10000200, 8) | (unique, 0x10000429, 8), (const, 0x0, 4) | inferred |
| 125 | 0x736588 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x736588 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 127 | 0x73658c | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x736590 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x736594 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 130 | 0x736598 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 131 | 0x73659c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 132 | 0x73659c | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x7365a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x7365a0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 135 | 0x7365a4 | (register, 0x5020, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 136 | 0x7365a8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 137 | 0x7365ac | if ((register, 0x100, 1)) goto (ram, 0x736528, 1) |  | (ram, 0x736528, 1), (register, 0x100, 1) | inferred |
| 138 | 0x7365b0 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 139 | 0x7365b0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 140 | 0x7365b0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 141 | 0x7365b4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 142 | 0x7365b8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 143 | 0x7365bc | if ((register, 0x100, 1)) goto (ram, 0x7365d4, 1) |  | (ram, 0x7365d4, 1), (register, 0x100, 1) | inferred |
| 144 | 0x7365bc | (unique, 0x100003e1, 4) = copy((register, 0x5000, 4)) | (unique, 0x100003e1, 4) | (register, 0x5000, 4) | inferred |
| 145 | 0x7365cc | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 146 | 0x7365cc | if ((unique, 0x2b00, 1)) goto (ram, 0x7365d4, 1) |  | (ram, 0x7365d4, 1), (unique, 0x2b00, 1) | inferred |
| 147 | 0x7365cc | (unique, 0x100003e5, 4) = copy((register, 0x5020, 4)) | (unique, 0x100003e5, 4) | (register, 0x5020, 4) | inferred |
| 148 | 0x7365d0 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 149 | 0x7365d4 | (register, 0x5000, 4) = phi((unique, 0x100003e1, 4), (unique, 0x100003e5, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x100003e1, 4), (unique, 0x100003e5, 4), (register, 0x5000... | inferred |
| 150 | 0x7365dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 151 | 0x7365e0 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 152 | 0x7365e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x6c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x6c, 8) | inferred |
| 153 | 0x7365e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 154 | 0x7365f0 | if ((unique, 0x10000076, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000076, 1) | inferred |
| 155 | 0x7365f0 | (unique, 0x3b500, 8) = phi((unique, 0x100003a1, 8), (unique, 0x100003a9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003a1, 8), (unique, 0x100003a9, 8) | inferred |
| 156 | 0x7365f0 | (unique, 0x10000076, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x10000076, 1) | (register, 0x4010, 1) | inferred |
| 157 | 0x7365f0 | (unique, 0x100003a1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003a1, 8) | (unique, 0x23700, 8) | inferred |
| 158 | 0x7365f0 | (unique, 0x100003a9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003a9, 8) | (unique, 0x23700, 8) | inferred |
| 159 | 0x7365f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x7365f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 161 | 0x7365f8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 162 | 0x736600 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 163 | 0x736600 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 164 | 0x736604 | (register, 0x5000, 4) = (ram, 0x328590, 8)((unique, 0x48f00, 4)) | (register, 0x5000, 4) | (ram, 0x328590, 8), (unique, 0x48f00, 4) | inferred |
| 165 | 0x736610 | (register, 0x5000, 4) = (ram, 0x328590, 8)((const, 0x4, 4)) | (register, 0x5000, 4) | (ram, 0x328590, 8), (const, 0x4, 4) | inferred |
| 166 | 0x736618 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f400000, 4) | inferred |
| 167 | 0x73661c | (unique, 0x190f00, 4) = float_mult((register, 0x5140, 4), (register, 0x5120, 4)) | (unique, 0x190f00, 4) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 168 | 0x73661c | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 169 | 0x736620 | (unique, 0x177b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 170 | 0x736620 | if ((unique, 0x177b00, 1)) goto (ram, 0x736624, 1) |  | (ram, 0x736624, 1), (unique, 0x177b00, 1) | inferred |
| 171 | 0x736634 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 172 | 0x736634 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 173 | 0x736634 | (register, 0x5000, 4) = copy((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 174 | 0x736634 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 175 | 0x736634 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 176 | 0x736634 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7364ac\n0x7364c8"]
    BB1["Block 1\n0x736530\n0x736548"]
    BB2["Block 2\n0x736548\n0x736548"]
    BB3["Block 3\n0x736548\n0x736550"]
    BB4["Block 4\n0x73655c\n0x736564"]
    BB5["Block 5\n0x736568\n0x736574"]
    BB6["Block 6\n0x736554\n0x736558"]
    BB7["Block 7\n0x736578\n0x7365ac"]
    BB8["Block 8\n0x7364cc\n0x7364ec"]
    BB9["Block 9\n0x7364ec\n0x7364ec"]
    BB10["Block 10\n0x7364ec\n0x736524"]
    BB11["Block 11\n0x7365b0\n0x7365bc"]
    BB12["Block 12\n0x7365c0\n0x7365cc"]
    BB13["Block 13\n0x7365d0\n0x7365d0"]
    BB14["Block 14\n0x7365d4\n0x7365f0"]
    BB15["Block 15\n0x7365f0\n0x7365f0"]
    BB16["Block 16\n0x7365f0\n0x736620"]
    BB17["Block 17\n0x736620\n0x736634"]
    BB18["Block 18\n0x736624\n0x736634"]
    BB19["Block 19\n0x736528\n0x736634"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7364ac | 0x7364c8 | 0 | 2 |
| 1 | 0x736530 | 0x736548 | 1 | 2 |
| 2 | 0x736548 | 0x736548 | 1 | 1 |
| 3 | 0x736548 | 0x736550 | 2 | 2 |
| 4 | 0x73655c | 0x736564 | 1 | 2 |
| 5 | 0x736568 | 0x736574 | 1 | 1 |
| 6 | 0x736554 | 0x736558 | 1 | 1 |
| 7 | 0x736578 | 0x7365ac | 3 | 2 |
| 8 | 0x7364cc | 0x7364ec | 1 | 2 |
| 9 | 0x7364ec | 0x7364ec | 1 | 1 |
| 10 | 0x7364ec | 0x736524 | 2 | 2 |
| 11 | 0x7365b0 | 0x7365bc | 2 | 2 |
| 12 | 0x7365c0 | 0x7365cc | 1 | 2 |
| 13 | 0x7365d0 | 0x7365d0 | 1 | 1 |
| 14 | 0x7365d4 | 0x7365f0 | 3 | 2 |
| 15 | 0x7365f0 | 0x7365f0 | 1 | 1 |
| 16 | 0x7365f0 | 0x736620 | 2 | 2 |
| 17 | 0x736620 | 0x736634 | 1 | 0 |
| 18 | 0x736624 | 0x736634 | 1 | 0 |
| 19 | 0x736528 | 0x736634 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7364ac\n0x7364cb"]
    BB1["Block 1\n0x7364cc\n0x736527"]
    BB2["Block 2\n0x736528\n0x73652f"]
    BB3["Block 3\n0x736530\n0x736553"]
    BB4["Block 4\n0x736554\n0x73655b"]
    BB5["Block 5\n0x73655c\n0x736567"]
    BB6["Block 6\n0x736568\n0x736577"]
    BB7["Block 7\n0x736578\n0x7365af"]
    BB8["Block 8\n0x7365b0\n0x7365bf"]
    BB9["Block 9\n0x7365c0\n0x7365cf"]
    BB10["Block 10\n0x7365d0\n0x7365d3"]
    BB11["Block 11\n0x7365d4\n0x736623"]
    BB12["Block 12\n0x736624\n0x736637"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB12
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7364ac | 0x7364cb | 8 |
| 1 | 0x7364cc | 0x736527 | 23 |
| 2 | 0x736528 | 0x73652f | 2 |
| 3 | 0x736530 | 0x736553 | 9 |
| 4 | 0x736554 | 0x73655b | 2 |
| 5 | 0x73655c | 0x736567 | 3 |
| 6 | 0x736568 | 0x736577 | 4 |
| 7 | 0x736578 | 0x7365af | 14 |
| 8 | 0x7365b0 | 0x7365bf | 4 |
| 9 | 0x7365c0 | 0x7365cf | 4 |
| 10 | 0x7365d0 | 0x7365d3 | 1 |
| 11 | 0x7365d4 | 0x736623 | 20 |
| 12 | 0x736624 | 0x736637 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 3 | 7 |
| 0 | 8 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 16 | 17 |
| 16 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | slowing | bool |
| parameter | ped | CPed * |
| parameter | this | CTaskComplexFollowNodeRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x328590, 8) |
| call_arg | callee: (ram, 0x328590, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    CalcBlendRatio["CalcBlendRatio"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CalcBlendRatio
    cosf_callee["cosf"]
    CalcBlendRatio -->|"call"| cosf_callee
    BaseRatio_callee["BaseRatio"]
    CalcBlendRatio -->|"call"| BaseRatio_callee
    BaseRatio_callee["BaseRatio"]
    CalcBlendRatio -->|"call"| BaseRatio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexFollowNodeRoute` | `0x736178` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7365e0` | No | Yes | cosf |
| `BaseRatio` | `CTaskSimpleGoToPointFine` | `0x328590` | `0x736604` | No | Yes | BaseRatio |
| `BaseRatio` | `CTaskSimpleGoToPointFine` | `0x328590` | `0x736610` | No | Yes | BaseRatio |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882a58` | — | — | INDIRECTION | No | Yes |
| `0x8fa688` | — | — | DATA | No | Yes |
| `0x73626c` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736310` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7363f8` | CTaskComplexFollowNodeRoute::ControlSubTask | CTaskComplexFollowNodeRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexFollowNodeRoute::CalcBlendRatio | CTaskComplexFollowNodeRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
