# Function: `CalcBlendRatio`

> **Qualified Name:** `CTaskComplexFollowPointRoute::CalcBlendRatio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734938` |
| **Signature** | `float CalcBlendRatio(CTaskComplexFollowPointRoute * this, CPed * ped, bool slowing)` |
| **Return Type** | `float` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 111 |
| **Body Range** | `0x734938` .. `0x734af3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1783
DWARF DIE: fbd511
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: float CalcBlendRatio(CTaskComplexFollowPointRoute * this, CPed * ped, bool slowing)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x734938
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: float CalcBlendRatio(CTaskComplexFollowPointRoute * this, CPed * ped, bool slowing)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: BaseRatio @ 0x328590 | CTaskSimpleGoToPointFine
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: RwV3d * | RwV3d
 * TYPE: float * | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: CPointRoute * | CPointRoute
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:1783
   DWARF DIE: fbd511
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: float CalcBlendRatio(CTaskComplexFollowPointRoute * this, CPed * ped,
   bool slowing) */

float __thiscall
CTaskComplexFollowPointRoute::CalcBlendRatio
          (CTaskComplexFollowPointRoute *this,CPed *ped,bool slowing)

{
  CSimpleTransform *pCVar1;
  float *pfVar2;
  RwV3d *pRVar3;
  RwV3d *pRVar4;
  CPointRoute *pCVar5;
  int iVar6;
  CMatrix *pCVar7;
  CSimpleTransform *pCVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
                    /* Unresolved local var: float d2@[???]
                       Unresolved local var: float sd2@[???]
                       Unresolved local var: float s@[???]
                       Unresolved local var: float m@[???]
                       Unresolved local var: float a@[???] */
  if (slowing) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar5 = this->m_pRoute;
    iVar6 = this->m_iProgress;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    fVar9 = pCVar5->m_routePoints[iVar6].super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x;
    fVar10 = pCVar5->m_routePoints[iVar6].super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar11 = pCVar5->m_routePoints[iVar6].super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z;
    fVar9 = fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11;
    fVar10 = this->m_SpeedDecreaseDistance * this->m_SpeedDecreaseDistance;
    if (fVar10 <= fVar9) {
      return -1.0;
    }
    goto LAB_00734a64;
  }
                    /* Begin: inline CVector GetLastWaypoint(CTaskComplexFollowPointRoute * this,
                       CPed * ped) */
  pCVar5 = this->m_pRoute;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
  iVar6 = pCVar5->m_iRouteSize + -1;
  if (iVar6 == 0) {
LAB_00734a1c:
    pRVar3 = &pCVar5->m_routePoints[0].super_RwV3d;
    pRVar4 = &pCVar5->m_routePoints[0].super_RwV3d;
    pCVar8 = (CSimpleTransform *)pCVar5->m_routePoints;
LAB_00734a28:
    fVar11 = (pCVar8->m_translate).super_RwV3d.x;
    fVar10 = pRVar3->y;
    fVar9 = pRVar4->z;
  }
  else {
    fVar9 = 0.0;
    fVar10 = 0.0;
    fVar11 = 0.0;
    if ((uint)this->m_iMode < 4) {
      if (this->m_iProgress != 0) {
        iVar6 = this->m_iProgress + -1;
LAB_00734a14:
        pCVar5 = (CPointRoute *)&pCVar5->m_routePoints[(long)iVar6 + -1].super_RwV3d.z;
        goto LAB_00734a1c;
      }
      if (0 < this->m_iRouteTraversals) goto LAB_00734a14;
      pRVar3 = &(pCVar1->m_translate).super_RwV3d;
      pRVar4 = &(pCVar1->m_translate).super_RwV3d;
      pCVar8 = pCVar1;
      goto LAB_00734a28;
    }
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar10 = (pCVar1->m_translate).super_RwV3d.y - fVar10;
  fVar11 = (pCVar1->m_translate).super_RwV3d.x - fVar11;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar9 = (pCVar1->m_translate).super_RwV3d.z - fVar9;
  fVar9 = fVar10 * fVar10 + fVar11 * fVar11 + fVar9 * fVar9;
  fVar10 = this->m_SpeedIncreaseDistance * this->m_SpeedIncreaseDistance;
  if (fVar10 <= fVar9) {
    return -1.0;
  }
LAB_00734a64:
  fVar9 = fVar9 / fVar10;
  fVar10 = 0.0;
  if ((0.0 <= fVar9) && (fVar10 = fVar9, 1.0 < fVar9)) {
    fVar10 = 1.0;
  }
  fVar9 = cosf(fVar10 * 3.1415927);
  pfVar2 = &this->m_SpeedDecreaseAmt;
  if (!slowing) {
    pfVar2 = &this->m_SpeedIncreaseAmt;
  }
  fVar12 = *pfVar2;
  fVar10 = CTaskSimpleGoToPointFine::BaseRatio(this->m_iMoveState);
  fVar11 = CTaskSimpleGoToPointFine::BaseRatio(PEDMOVE_WALK);
  fVar10 = fVar10 - (fVar9 * 0.5 + 0.5) * fVar12;
  if (fVar11 <= fVar10) {
    return fVar10;
  }
  return fVar11;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x734954` | **CBRANCH** | `` | `(ram, 0x7349bc, 1), (register, 0x4010, 1)` | Conditional branch based on boolean condition |
| 1 | `0x734958` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x734958` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x734958` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x734958` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x1000027e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x734958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73495c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x73495c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x734960` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x734960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x734960` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x734960` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x734960` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x734964` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x734964` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x734964` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x1000028e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x734964` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000036e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73496c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x734970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x734978` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x734978` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000433, 8), (unique, 0x1000043b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x734978` | **COPY** | `(unique, 0x10000433, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 22 | `0x734978` | **COPY** | `(unique, 0x1000043b, 8)` | `(unique, 0x1000045b, 8)` | Direct copy/assignment of a value |
| 23 | `0x734978` | **CAST** | `(unique, 0x1000045b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 24 | `0x73497c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f6, 8)` | Load value from memory address |
| 25 | `0x73497c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 26 | `0x73497c` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x73497c` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x73497c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100000fe, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x73497c` | **PTRADD** | `(unique, 0x100002a6, 8)` | `(unique, 0x10000116, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x73497c` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x100002a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73497c` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73497c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002ae, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73497c` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x734980` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038e, 8)` | Load value from memory address |
| 35 | `0x734980` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x734980` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x734980` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x734980` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x734980` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x734980` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x734980` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x734984` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x734984` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x734984` | **PTRADD** | `(unique, 0x100002d6, 8)` | `(unique, 0x10000146, 8), (register, 0x4050, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x734984` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x734984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x734988` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x734988` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x734988` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x734988` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73498c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 52 | `0x734990` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x734990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x734994` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 55 | `0x734998` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 56 | `0x73499c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 57 | `0x7349a0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 58 | `0x7349a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 59 | `0x7349a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 60 | `0x7349a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 61 | `0x7349a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 62 | `0x7349ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 63 | `0x7349b0` | **CBRANCH** | `` | `(ram, 0x734a64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7349bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x7349bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7349c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x7349c0` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7349c0` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7349c0` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7349c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ae, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7349c4` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7349c4` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7349c4` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7349c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7349c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 76 | `0x7349c8` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7349cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7349d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x7349d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7349d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000423, 8), (unique, 0x1000042b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x7349d4` | **COPY** | `(unique, 0x10000423, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x7349d4` | **COPY** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000463, 8)` | Direct copy/assignment of a value |
| 83 | `0x7349d4` | **CAST** | `(unique, 0x10000463, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x7349d8` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 85 | `0x7349d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x7349dc` | **CBRANCH** | `` | `(ram, 0x734a1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7349e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x7349e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7349e4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 90 | `0x7349e8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x7349ec` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x7349f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000046b, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 93 | `0x7349f4` | **CBRANCH** | `` | `(ram, 0x734a34, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x7349f4` | **CAST** | `(unique, 0x1000046b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 95 | `0x7349f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x7349f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7349fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x7349fc` | **CBRANCH** | `` | `(ram, 0x734a08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x734a00` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 100 | `0x734a04` | **BRANCH** | `` | `(ram, 0x734a14, 1)` | Unconditional jump to target address |
| 101 | `0x734a08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x734a08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x734a10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 104 | `0x734a10` | **CBRANCH** | `` | `(ram, 0x734ae4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 105 | `0x734a14` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x78c00, 4), (unique, 0x7a800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x734a18` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x734a18` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x734a18` | **INT_ADD** | `(unique, 0x1000031e, 8)` | `(unique, 0x6db00, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 109 | `0x734a18` | **PTRADD** | `(unique, 0x10000326, 8)` | `(unique, 0x100001c6, 8), (unique, 0x1000031e, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x734a18` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x734a18` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x1000032e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x734a18` | **CAST** | `(register, 0x4058, 8)` | `(unique, 0x1000046f, 8)` | Type cast without changing bit representation |
| 113 | `0x734a1c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x734a1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x734a20` | **PTRSUB** | `(unique, 0x10000477, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x734a20` | **PTRSUB** | `(register, 0x4048, 8)` | `(unique, 0x1000026e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x734a20` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x10000477, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x734a24` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x734a24` | **PTRSUB** | `(register, 0x4058, 8)` | `(unique, 0x10000276, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x734a24` | **COPY** | `(unique, 0x10000443, 8)` | `(unique, 0x10000487, 8)` | Direct copy/assignment of a value |
| 121 | `0x734a24` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x734a24` | **CAST** | `(unique, 0x10000487, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 123 | `0x734a28` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000033e, 8)` | Load value from memory address |
| 124 | `0x734a28` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000443, 8), (unique, 0x1000044b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x734a28` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x734a28` | **MULTIEQUAL** | `(unique, 0x1000026e, 8)` | `(unique, 0x100001de, 8), (unique, 0x1000024e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x734a28` | **MULTIEQUAL** | `(unique, 0x10000276, 8)` | `(unique, 0x100001ee, 8), (unique, 0x1000025e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x734a28` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x734a28` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x1000049f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x734a2c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 131 | `0x734a30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 132 | `0x734a34` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000346, 8)` | Load value from memory address |
| 133 | `0x734a34` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 134 | `0x734a34` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x734a34` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x734a34` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x734a34` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x734a34` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x734a34` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x10000206, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x734a34` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000020e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x734a34` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x734a34` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x100004af, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x734a38` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 144 | `0x734a38` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x734a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x734a38` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x100004b7, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 147 | `0x734a3c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x734a3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x734a40` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 150 | `0x734a44` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 151 | `0x734a48` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 152 | `0x734a4c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 153 | `0x734a50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 154 | `0x734a50` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 155 | `0x734a54` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 156 | `0x734a54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x734a58` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 158 | `0x734a5c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 159 | `0x734a60` | **CBRANCH** | `` | `(ram, 0x7349b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 160 | `0x734a64` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 161 | `0x734a64` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x734a64` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x734a68` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 164 | `0x734a6c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x734a70` | **CBRANCH** | `` | `(ram, 0x734a88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 166 | `0x734a70` | **COPY** | `(unique, 0x10000453, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 167 | `0x734a80` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 168 | `0x734a80` | **CBRANCH** | `` | `(ram, 0x734a88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 169 | `0x734a80` | **COPY** | `(unique, 0x10000457, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 170 | `0x734a84` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 171 | `0x734a88` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000453, 4), (unique, 0x10000457, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x734a90` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 173 | `0x734a94` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 174 | `0x734a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x734a9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x734aa4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000008c, 1)` | Conditional branch based on boolean condition |
| 177 | `0x734aa4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000413, 8), (unique, 0x1000041b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x734aa4` | **BOOL_NEGATE** | `(unique, 0x1000008c, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 179 | `0x734aa4` | **COPY** | `(unique, 0x10000413, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 180 | `0x734aa4` | **COPY** | `(unique, 0x1000041b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 181 | `0x734aa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x734aa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x734aac` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 184 | `0x734ab4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 185 | `0x734ab4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 186 | `0x734ab8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328590, 8), (unique, 0x48f00, 4)` | Direct function call |
| 187 | `0x734ac4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328590, 8), (const, 0x4, 4)` | Direct function call |
| 188 | `0x734ac8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5140, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 189 | `0x734ac8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 190 | `0x734acc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 191 | `0x734acc` | **CBRANCH** | `` | `(ram, 0x734ad0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x734ae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 193 | `0x734ae0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 194 | `0x734ae0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 195 | `0x734ae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 196 | `0x734ae0` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 197 | `0x734ae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 198 | `0x734ae0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| 199 | `0x734ae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 200 | `0x734ae4` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x734ae4` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(unique, 0x1000048f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x734ae8` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x734ae8` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x10000497, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x734af0` | **BRANCH** | `` | `(ram, 0x734a28, 1)` | Unconditional jump to target address |
| 205 | `0x734af0` | **COPY** | `(unique, 0x1000044b, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |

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
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1417 | 1473 | 56 |
| pRVar4 | (unique, 0x100001ee, 8) | ? | — | 1479 | 1558 | 79 |
| pRVar4 | (unique, 0x1000025e, 8) | ? | — | 1479 | 1561 | 82 |
| pRVar4 | (unique, 0x10000276, 8) | ? | — | 1479 | 1524 | 45 |
| pRVar3 | (unique, 0x100001de, 8) | ? | — | 1478 | 1557 | 79 |
| pRVar3 | (unique, 0x1000024e, 8) | ? | — | 1478 | 1560 | 82 |
| pRVar3 | (unique, 0x1000026e, 8) | ? | — | 1478 | 1523 | 45 |
| pfVar2 | (unique, 0x3b500, 8) | ? | — | 289 | 671 | 382 |
| pfVar2 | (unique, 0x10000413, 8) | ? | — | 671 | 1543 | 872 |
| pfVar2 | (unique, 0x1000041b, 8) | ? | — | 671 | 1544 | 873 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 676 | 1443 | 767 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 673 | 1550 | 877 |
| pCVar1 | (unique, 0x10000423, 8) | ? | — | 673 | 1545 | 872 |
| pCVar1 | (unique, 0x1000042b, 8) | ? | — | 673 | 1546 | 873 |
| pCVar1 | (unique, 0x10000433, 8) | ? | — | 676 | 1547 | 871 |
| pCVar1 | (unique, 0x1000043b, 8) | ? | — | 676 | 1548 | 872 |
| pCVar8 | (unique, 0x10000443, 8) | ? | — | 888 | 1549 | 661 |
| pCVar8 | (unique, 0x1000044b, 8) | ? | — | 888 | 1550 | 662 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 888 | 1464 | 576 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 326 | 1452 | 1126 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 33 | 1421 | 1388 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 37 | 1430 | 1393 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 409 | 1314 | 905 |
| iVar6 | (unique, 0x7a800, 4) | ? | — | 361 | 1314 | 953 |
| iVar6 | (register, 0x4048, 4) | ? | — | 415 | 1314 | 899 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 35 | 1441 | 1406 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 899 | 1462 | 563 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 324 | 1457 | 1133 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 899 | 1556 | 657 |
| fVar12 | (register, 0x5120, 4) | ? | — | 289 | 309 | 20 |
| fVar11 | (register, 0x5000, 4) | ? | — | 308 | 1534 | 1226 |
| fVar11 | (register, 0x5040, 4) | ? | — | 129 | 136 | 7 |
| fVar11 | (register, 0x5040, 4) | ? | — | 487 | 502 | 15 |
| fVar11 | (register, 0x5040, 4) | ? | — | 487 | 1081 | 594 |
| fVar11 | (register, 0x5040, 4) | ? | — | 386 | 1081 | 695 |
| fVar11 | (register, 0x5040, 4) | ? | — | 441 | 1081 | 640 |
| fVar10 | (unique, 0x10000453, 4) | ? | — | 1340 | 1551 | 211 |
| fVar10 | (unique, 0x10000457, 4) | ? | — | 1340 | 1552 | 212 |
| fVar10 | (register, 0x5000, 4) | ? | — | 252 | 1340 | 1088 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1340 | 1341 | 1 |
| fVar10 | (register, 0x5000, 4) | ? | — | 302 | 310 | 8 |
| fVar10 | (register, 0x5020, 4) | ? | — | 119 | 124 | 5 |
| fVar10 | (register, 0x5020, 4) | ? | — | 193 | 1032 | 839 |
| fVar10 | (register, 0x5020, 4) | ? | — | 138 | 1303 | 1165 |
| fVar10 | (register, 0x5020, 4) | ? | — | 506 | 1332 | 826 |
| fVar10 | (register, 0x5020, 4) | ? | — | 482 | 492 | 10 |
| fVar10 | (register, 0x5020, 4) | ? | — | 482 | 1034 | 552 |
| fVar10 | (register, 0x5020, 4) | ? | — | 380 | 1034 | 654 |
| fVar10 | (register, 0x5020, 4) | ? | — | 447 | 1034 | 587 |
| fVar10 | (register, 0x5020, 4) | ? | — | 310 | 1531 | 1221 |
| fVar9 | (register, 0x5000, 4) | ? | — | 108 | 134 | 26 |
| fVar9 | (register, 0x5000, 4) | ? | — | 193 | 1300 | 1107 |
| fVar9 | (register, 0x5000, 4) | ? | — | 137 | 1303 | 1166 |
| fVar9 | (register, 0x5000, 4) | ? | — | 505 | 1332 | 827 |
| fVar9 | (register, 0x5000, 4) | ? | — | 497 | 504 | 7 |
| fVar9 | (register, 0x5000, 4) | ? | — | 497 | 1320 | 823 |
| fVar9 | (register, 0x5000, 4) | ? | — | 946 | 1320 | 374 |
| fVar9 | (register, 0x5000, 4) | ? | — | 453 | 1320 | 867 |
| fVar9 | (register, 0x5000, 4) | ? | — | 258 | 299 | 41 |
| fVar9 | (register, 0x5020, 4) | ? | — | 193 | 1552 | 1359 |
| slowing | (register, 0x4010, 1) | ? | — | 31 | 1413 | 1382 |
| ped | (register, 0x4008, 8) | ? | — | 1415 | 1449 | 34 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowPointRoute * | 1 |
| slowing | bool | 1 |
| ped | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar11 | float | (register, 0x5000, 4) |
| fVar10 | float | (register, 0x5000, 4) |
| fVar10 | float | (register, 0x5000, 4) |
| fVar10 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |
| fVar9 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar4 | (unique, 0x10000276, 8) | 0x734a28 | PTRSUB@0x734a24 |
| pRVar3 | (unique, 0x1000026e, 8) | 0x734a28 | PTRSUB@0x734a20 |
| pfVar2 | (unique, 0x3b500, 8) | 0x734aa4 | LOAD@0x734aac |
| pCVar1 | (unique, 0x3b500, 8) | 0x734978 | PTRSUB@0x734980, PTRSUB@0x734980, PTRSUB@0x734988 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7349d4 | PTRSUB@0x734ae4, PTRSUB@0x734ae8, COPY@0x734af0, PTRSUB@0x734a34, PTRSUB@0x734a34, PTRS... |
| pCVar8 | (register, 0x4050, 8) | 0x734a28 | PTRSUB@0x734a28 |
| iVar6 | (register, 0x4048, 4) | 0x734a14 | INT_SEXT@0x734a18 |
| pCVar5 | (register, 0x4058, 8) | 0x734a1c | PTRSUB@0x734a1c, PTRSUB@0x734a20, PTRSUB@0x734a24 |
| fVar11 | (register, 0x5040, 4) | 0x734a34 | FLOAT_SUB@0x734a44 |
| fVar10 | (register, 0x5000, 4) | 0x734a88 | FLOAT_MULT@0x734a90 |
| fVar10 | (register, 0x5020, 4) | 0x734a64 | FLOAT_DIV@0x734a64 |
| fVar10 | (register, 0x5020, 4) | 0x734a34 | FLOAT_SUB@0x734a40 |
| fVar9 | (register, 0x5000, 4) | 0x734a64 | FLOAT_DIV@0x734a64 |
| fVar9 | (register, 0x5000, 4) | 0x734a34 | FLOAT_SUB@0x734a4c |

### SSA Def-Use Graph

Nodes: 62 | Edges: 167

## Decompiler AST

Nodes: 439 | Edges: 438

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x734938 | — |
| block_1 | BlockNode | B1 | 0x734958 | — |
| block_2 | BlockNode | B2 | 0x734978 | — |
| block_3 | BlockNode | B3 | 0x734978 | — |
| block_4 | BlockNode | B4 | 0x7349b4 | — |
| block_5 | BlockNode | B5 | 0x7349bc | — |
| block_6 | BlockNode | B6 | 0x7349d4 | — |
| block_7 | BlockNode | B7 | 0x7349d4 | — |
| block_8 | BlockNode | B8 | 0x7349e0 | — |
| block_9 | BlockNode | B9 | 0x7349f8 | — |
| block_10 | BlockNode | B10 | 0x734a00 | — |
| block_11 | BlockNode | B11 | 0x734a08 | — |
| block_12 | BlockNode | B12 | 0x734a14 | — |
| block_13 | BlockNode | B13 | 0x734a1c | — |
| block_14 | BlockNode | B14 | 0x734ae4 | — |
| block_15 | BlockNode | B15 | 0x734a28 | — |
| block_16 | BlockNode | B16 | 0x734a34 | — |
| block_17 | BlockNode | B17 | 0x734a64 | — |
| block_18 | BlockNode | B18 | 0x734a74 | — |
| block_19 | BlockNode | B19 | 0x734a84 | — |
| block_20 | BlockNode | B20 | 0x734a88 | — |
| block_21 | BlockNode | B21 | 0x734aa4 | — |
| block_22 | BlockNode | B22 | 0x734aa4 | — |
| block_23 | BlockNode | B23 | 0x734ad0 | — |
| block_24 | BlockNode | B24 | 0x734acc | — |
| block_25 | BlockNode | B25 | 0x7349b4 | — |
| stmt_0 | StmtNode | branch | 0x734954 | 0 |
| expr_1 | ExprNode | None (ram, 0x7349bc, 1), (register, 0x4010, 1) | — | — |
| stmt_2 | StmtNode | load | 0x734958 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x734958 | 2 |
| expr_5 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x734958 | 3 |
| expr_7 | ExprNode | (unique, 0x1000027e, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x734958 | 4 |
| expr_9 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x1000027e, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x734958 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035e, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | load | 0x73495c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x73495c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | load | 0x734960 | 8 |
| expr_17 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x734960 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x734960 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x734960 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x734960 | 12 |
| expr_25 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x734964 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x734964 | 14 |
| expr_29 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x734964 | 15 |
| expr_31 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x1000028e, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x734964 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000036e, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73496c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x734970 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x734978 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x734978 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000433, 8), (unique, 0x1000043b, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x734978 | 21 |
| expr_43 | ExprNode | (unique, 0x10000433, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x734978 | 22 |
| expr_45 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x1000045b, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x734978 | 23 |
| expr_47 | ExprNode | (unique, 0x1000045b, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | load | 0x73497c | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003f6, 8) | — | — |
| stmt_50 | StmtNode | load | 0x73497c | 25 |
| expr_51 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x73497c | 26 |
| expr_53 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x73497c | 27 |
| expr_55 | ExprNode | (unique, 0x10000116, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x73497c | 28 |
| expr_57 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000fe, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x73497c | 29 |
| expr_59 | ExprNode | (unique, 0x100002a6, 8) (unique, 0x10000116, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x73497c | 30 |
| expr_61 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x100002a6, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73497c | 31 |
| expr_63 | ExprNode | (unique, 0x1000037e, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73497c | 32 |
| expr_65 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002ae, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73497c | 33 |
| expr_67 | ExprNode | (unique, 0x100003f6, 8) (unique, 0x1000037e, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x734980 | 34 |
| expr_69 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000038e, 8) | — | — |
| stmt_70 | StmtNode | load | 0x734980 | 35 |
| expr_71 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x734980 | 36 |
| expr_73 | ExprNode | (unique, 0x10000126, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x734980 | 37 |
| expr_75 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x734980 | 38 |
| expr_77 | ExprNode | (unique, 0x100002be, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x734980 | 39 |
| expr_79 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x734980 | 40 |
| expr_81 | ExprNode | (unique, 0x1000038e, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x734980 | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002c6, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x734984 | 42 |
| expr_85 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x734984 | 43 |
| expr_87 | ExprNode | (unique, 0x10000146, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x734984 | 44 |
| expr_89 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x10000146, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x734984 | 45 |
| expr_91 | ExprNode | (unique, 0x100002de, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x734984 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002de, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x734988 | 47 |
| expr_95 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x734988 | 48 |
| expr_97 | ExprNode | (unique, 0x10000156, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x734988 | 49 |
| expr_99 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x734988 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ee, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73498c | 51 |
| expr_103 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_104 | StmtNode | load | 0x734990 | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x734990 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x734994 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x734998 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x73499c | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7349a0 | 57 |
| expr_115 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7349a0 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7349a4 | 59 |
| expr_119 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7349a4 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7349a8 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7349ac | 62 |
| expr_125 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7349b0 | 63 |
| expr_127 | ExprNode | None (ram, 0x734a64, 1), (register, 0x100, 1) | — | — |
| stmt_128 | StmtNode | load | 0x7349bc | 64 |
| expr_129 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7349bc | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | load | 0x7349c0 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7349c0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000176, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7349c0 | 68 |
| expr_137 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7349c0 | 69 |
| expr_139 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100002fe, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7349c0 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ae, 8), (const, 0x18, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7349c4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000186, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7349c4 | 72 |
| expr_145 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7349c4 | 73 |
| expr_147 | ExprNode | (unique, 0x100003be, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7349c4 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003be, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | load | 0x7349c8 | 75 |
| expr_151 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7349c8 | 76 |
| expr_153 | ExprNode | (unique, 0x10000196, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7349cc | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7349d0 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x7349d4 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x7349d4 | 80 |
| expr_161 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000423, 8), (unique, 0x1000042b, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7349d4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000423, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7349d4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000463, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7349d4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000463, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7349d8 | 84 |
| expr_169 | ExprNode | (unique, 0x7a800, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7349d8 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x7349dc | 86 |
| expr_173 | ExprNode | None (ram, 0x734a1c, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | load | 0x7349e0 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7349e0 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7349e4 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7349e8 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7349ec | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7349f4 | 92 |
| expr_185 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000046b, 4), (const, 0x4, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x7349f4 | 93 |
| expr_187 | ExprNode | None (ram, 0x734a34, 1), (unique, 0x1d00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7349f4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000046b, 4) (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | load | 0x7349f8 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7349f8 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7349fc | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x7349fc | 98 |
| expr_197 | ExprNode | None (ram, 0x734a08, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x734a00 | 99 |
| expr_199 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x734a04 | 100 |
| expr_201 | ExprNode | None (ram, 0x734a14, 1) | — | — |
| stmt_202 | StmtNode | load | 0x734a08 | 101 |
| expr_203 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x734a08 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x734a10 | 103 |
| expr_207 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x734a10 | 104 |
| expr_209 | ExprNode | None (ram, 0x734ae4, 1), (unique, 0x2400, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x734a14 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 4) (unique, 0x78c00, 4), (unique, 0x7a800, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x734a18 | 106 |
| expr_213 | ExprNode | (unique, 0x6db00, 8) (register, 0x4048, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x734a18 | 107 |
| expr_215 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x734a18 | 108 |
| expr_217 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x6db00, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x734a18 | 109 |
| expr_219 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100001c6, 8), (unique, 0x1000031e, 8), (co... | — | — |
| stmt_220 | StmtNode | assignment | 0x734a18 | 110 |
| expr_221 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x734a18 | 111 |
| expr_223 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x1000032e, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x734a18 | 112 |
| expr_225 | ExprNode | (register, 0x4058, 8) (unique, 0x1000046f, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x734a1c | 113 |
| expr_227 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x734a1c | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x734a20 | 115 |
| expr_231 | ExprNode | (unique, 0x10000477, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x734a20 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (unique, 0x1000026e, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x734a20 | 117 |
| expr_235 | ExprNode | (unique, 0x100001de, 8) (unique, 0x10000477, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x734a24 | 118 |
| expr_237 | ExprNode | (unique, 0x1000047f, 8) (register, 0x4058, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x734a24 | 119 |
| expr_239 | ExprNode | (register, 0x4058, 8) (unique, 0x10000276, 8), (const, 0x8, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x734a24 | 120 |
| expr_241 | ExprNode | (unique, 0x10000443, 8) (unique, 0x10000487, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x734a24 | 121 |
| expr_243 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x1000047f, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x734a24 | 122 |
| expr_245 | ExprNode | (unique, 0x10000487, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | load | 0x734a28 | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000033e, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x734a28 | 124 |
| expr_249 | ExprNode | (register, 0x4050, 8) (unique, 0x10000443, 8), (unique, 0x1000044b, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x734a28 | 125 |
| expr_251 | ExprNode | (unique, 0x1000049f, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x734a28 | 126 |
| expr_253 | ExprNode | (unique, 0x1000026e, 8) (unique, 0x100001de, 8), (unique, 0x1000024e, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x734a28 | 127 |
| expr_255 | ExprNode | (unique, 0x10000276, 8) (unique, 0x100001ee, 8), (unique, 0x1000025e, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x734a28 | 128 |
| expr_257 | ExprNode | (unique, 0x1000033e, 8) (unique, 0x100001fe, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x734a28 | 129 |
| expr_259 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x1000049f, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | load | 0x734a2c | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_262 | StmtNode | load | 0x734a30 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_264 | StmtNode | load | 0x734a34 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000346, 8) | — | — |
| stmt_266 | StmtNode | load | 0x734a34 | 133 |
| expr_267 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x734a34 | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x734a34 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x734a34 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x734a34 | 137 |
| expr_275 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x734a34 | 138 |
| expr_277 | ExprNode | (unique, 0x100004af, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x734a34 | 139 |
| expr_279 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000206, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x734a34 | 140 |
| expr_281 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000020e, 8), (const, 0x4, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x734a34 | 141 |
| expr_283 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100004a7, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x734a34 | 142 |
| expr_285 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x100004af, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | load | 0x734a38 | 143 |
| expr_287 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x734a38 | 144 |
| expr_289 | ExprNode | (unique, 0x100004b7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x734a38 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x734a38 | 146 |
| expr_293 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x100004b7, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | load | 0x734a3c | 147 |
| expr_295 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x734a3c | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x734a40 | 149 |
| expr_299 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x734a44 | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x734a48 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x734a4c | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x734a50 | 153 |
| expr_307 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x734a50 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x734a54 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x734a54 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x734a58 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x734a5c | 158 |
| expr_317 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x734a60 | 159 |
| expr_319 | ExprNode | None (ram, 0x7349b4, 1), (register, 0x100, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x734a64 | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x734a64 | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x734a64 | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x734a68 | 163 |
| expr_327 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x734a6c | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x734a70 | 165 |
| expr_331 | ExprNode | None (ram, 0x734a88, 1), (register, 0x100, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x734a70 | 166 |
| expr_333 | ExprNode | (unique, 0x10000453, 4) (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x734a80 | 167 |
| expr_335 | ExprNode | (unique, 0x2b00, 1) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x734a80 | 168 |
| expr_337 | ExprNode | None (ram, 0x734a88, 1), (unique, 0x2b00, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x734a80 | 169 |
| expr_339 | ExprNode | (unique, 0x10000457, 4) (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x734a84 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x734a88 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (unique, 0x10000453, 4), (unique, 0x10000457, 4), (regi... | — | — |
| stmt_344 | StmtNode | assignment | 0x734a90 | 172 |
| expr_345 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_346 | StmtNode | call | 0x734a94 | 173 |
| expr_347 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x734a98 | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x734a9c | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x734aa4 | 176 |
| expr_353 | ExprNode | None (const, 0x2, 1), (unique, 0x1000008c, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x734aa4 | 177 |
| expr_355 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000413, 8), (unique, 0x1000041b, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x734aa4 | 178 |
| expr_357 | ExprNode | (unique, 0x1000008c, 1) (register, 0x4010, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x734aa4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000413, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x734aa4 | 180 |
| expr_361 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | load | 0x734aa8 | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x734aa8 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_366 | StmtNode | load | 0x734aac | 183 |
| expr_367 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x734ab4 | 184 |
| expr_369 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x734ab4 | 185 |
| expr_371 | ExprNode | (register, 0x5140, 4) (unique, 0x176400, 4), (const, 0x3f000000, 4) | — | — |
| stmt_372 | StmtNode | call | 0x734ab8 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (ram, 0x328590, 8), (unique, 0x48f00, 4) | — | — |
| stmt_374 | StmtNode | call | 0x734ac4 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (ram, 0x328590, 8), (const, 0x4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x734ac8 | 188 |
| expr_377 | ExprNode | (unique, 0x190f00, 4) (register, 0x5140, 4), (register, 0x5120, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x734ac8 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x734acc | 190 |
| expr_381 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x734acc | 191 |
| expr_383 | ExprNode | None (ram, 0x734ad0, 1), (unique, 0x177b00, 1) | — | — |
| stmt_384 | StmtNode | return | 0x734ae0 | 192 |
| expr_385 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x734ae0 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x734ae0 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4) | — | — |
| stmt_390 | StmtNode | return | 0x734ae0 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x734ae0 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | return | 0x734ae0 | 197 |
| expr_395 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x734ae0 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (const, 0xbf800000, 4) | — | — |
| stmt_398 | StmtNode | return | 0x734ae0 | 199 |
| expr_399 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x734ae4 | 200 |
| expr_401 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x734ae4 | 201 |
| expr_403 | ExprNode | (unique, 0x1000024e, 8) (unique, 0x1000048f, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x734ae8 | 202 |
| expr_405 | ExprNode | (unique, 0x10000497, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x734ae8 | 203 |
| expr_407 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x10000497, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x734af0 | 204 |
| expr_409 | ExprNode | None (ram, 0x734a28, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x734af0 | 205 |
| expr_411 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x3b500, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x734954 | if ((register, 0x4010, 1)) goto (ram, 0x7349bc, 1) |  | (ram, 0x7349bc, 1), (register, 0x4010, 1) | inferred |
| 1 | 0x734958 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x734958 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x734958 | (unique, 0x1000027e, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x1000027e, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 4 | 0x734958 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x1000027e, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x1000027e, 8), (const, 0x0, 8) | inferred |
| 5 | 0x734958 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035e, 8), (const, 0x18, 8) | inferred |
| 6 | 0x73495c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x73495c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 8 | 0x734960 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x734960 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 10 | 0x734960 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 11 | 0x734960 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 12 | 0x734960 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 13 | 0x734964 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x734964 | (unique, 0x1000028e, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 15 | 0x734964 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x1000028e, 8), (const, 0x0, 8) | inferred |
| 16 | 0x734964 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000036e, 8), (const, 0x8, 8) | inferred |
| 17 | 0x73496c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x734970 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 19 | 0x734978 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x734978 | (unique, 0x3b500, 8) = phi((unique, 0x10000433, 8), (unique, 0x1000043b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000433, 8), (unique, 0x1000043b, 8) | inferred |
| 21 | 0x734978 | (unique, 0x10000433, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000433, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x734978 | (unique, 0x1000043b, 8) = copy((unique, 0x1000045b, 8)) | (unique, 0x1000043b, 8) | (unique, 0x1000045b, 8) | inferred |
| 23 | 0x734978 | (unique, 0x1000045b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000045b, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x73497c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003f6, 8) | exact |
| 25 | 0x73497c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 26 | 0x73497c | (unique, 0x100000fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100000fe, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 27 | 0x73497c | (unique, 0x10000116, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000116, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 28 | 0x73497c | (unique, 0xef00, 8) = ptradd((unique, 0x100000fe, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x100000fe, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 29 | 0x73497c | (unique, 0x100002a6, 8) = ptradd((unique, 0x10000116, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x100002a6, 8) | (unique, 0x10000116, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 30 | 0x73497c | (unique, 0x100002ae, 8) = ptrsub((unique, 0x100002a6, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x100002a6, 8), (const, 0x0, 8) | inferred |
| 31 | 0x73497c | (unique, 0x1000037e, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 32 | 0x73497c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002ae, 8), (const, 0x4, 8) | inferred |
| 33 | 0x73497c | (unique, 0x100003f6, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x100003f6, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 34 | 0x734980 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000038e, 8) | exact |
| 35 | 0x734980 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x734980 | (unique, 0x10000126, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x734980 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x734980 | (unique, 0x100002be, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 39 | 0x734980 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 40 | 0x734980 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 41 | 0x734980 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002c6, 8), (const, 0x4, 8) | inferred |
| 42 | 0x734984 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x734984 | (unique, 0x10000146, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10000146, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 44 | 0x734984 | (unique, 0x100002d6, 8) = ptradd((unique, 0x10000146, 8), (register, 0x4050, 8), (const, 0xc, 8)) | (unique, 0x100002d6, 8) | (unique, 0x10000146, 8), (register, 0x4050, 8), (const, 0xc, 8) | inferred |
| 45 | 0x734984 | (unique, 0x100002de, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 46 | 0x734984 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002de, 8), (const, 0x8, 8) | inferred |
| 47 | 0x734988 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x734988 | (unique, 0x10000156, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x734988 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 50 | 0x734988 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ee, 8), (const, 0x8, 8) | inferred |
| 51 | 0x73498c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 52 | 0x734990 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x734990 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 54 | 0x734994 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 55 | 0x734998 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x73499c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 57 | 0x7349a0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x7349a0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 59 | 0x7349a4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x7349a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 61 | 0x7349a8 | (register, 0x5020, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 62 | 0x7349ac | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x7349b0 | if ((register, 0x100, 1)) goto (ram, 0x734a64, 1) |  | (ram, 0x734a64, 1), (register, 0x100, 1) | inferred |
| 64 | 0x7349bc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x7349bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 66 | 0x7349c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x7349c0 | (unique, 0x10000176, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7349c0 | (unique, 0x100002fe, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7349c0 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 70 | 0x7349c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ae, 8), (const, 0x18, 8) | inferred |
| 71 | 0x7349c4 | (unique, 0x10000186, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7349c4 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 73 | 0x7349c4 | (unique, 0x100003be, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7349c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003be, 8), (const, 0x8, 8) | inferred |
| 75 | 0x7349c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 76 | 0x7349c8 | (unique, 0x10000196, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7349cc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 78 | 0x7349d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7349d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x7349d4 | (unique, 0x3b500, 8) = phi((unique, 0x10000423, 8), (unique, 0x1000042b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000423, 8), (unique, 0x1000042b, 8) | inferred |
| 81 | 0x7349d4 | (unique, 0x10000423, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000423, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x7349d4 | (unique, 0x1000042b, 8) = copy((unique, 0x10000463, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000463, 8) | inferred |
| 83 | 0x7349d4 | (unique, 0x10000463, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000463, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x7349d8 | (unique, 0x7a800, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 85 | 0x7349d8 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 86 | 0x7349dc | if ((register, 0x108, 1)) goto (ram, 0x734a1c, 1) |  | (ram, 0x734a1c, 1), (register, 0x108, 1) | inferred |
| 87 | 0x7349e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x7349e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 89 | 0x7349e4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 90 | 0x7349e8 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 91 | 0x7349ec | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x7349f4 | (unique, 0x1d00, 1) = int_less((unique, 0x1000046b, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000046b, 4), (const, 0x4, 4) | inferred |
| 93 | 0x7349f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x734a34, 1) |  | (ram, 0x734a34, 1), (unique, 0x1d00, 1) | inferred |
| 94 | 0x7349f4 | (unique, 0x1000046b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000046b, 4) | (unique, 0x48f00, 4) | inferred |
| 95 | 0x7349f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x7349f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 97 | 0x7349fc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 98 | 0x7349fc | if ((unique, 0x31500, 1)) goto (ram, 0x734a08, 1) |  | (ram, 0x734a08, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x734a00 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 100 | 0x734a04 | branch((ram, 0x734a14, 1)) |  | (ram, 0x734a14, 1) | inferred |
| 101 | 0x734a08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x734a08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 103 | 0x734a10 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 104 | 0x734a10 | if ((unique, 0x2400, 1)) goto (ram, 0x734ae4, 1) |  | (ram, 0x734ae4, 1), (unique, 0x2400, 1) | inferred |
| 105 | 0x734a14 | (register, 0x4048, 4) = phi((unique, 0x78c00, 4), (unique, 0x7a800, 4)) | (register, 0x4048, 4) | (unique, 0x78c00, 4), (unique, 0x7a800, 4) | inferred |
| 106 | 0x734a18 | (unique, 0x6db00, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x6db00, 8) | (register, 0x4048, 4) | inferred |
| 107 | 0x734a18 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x100001c6, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 108 | 0x734a18 | (unique, 0x1000031e, 8) = (unique, 0x6db00, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000031e, 8) | (unique, 0x6db00, 8), (const, 0xffffffffffffffff, 8) | exact |
| 109 | 0x734a18 | (unique, 0x10000326, 8) = ptradd((unique, 0x100001c6, 8), (unique, 0x1000031e, 8), (const, 0xc, 8)) | (unique, 0x10000326, 8) | (unique, 0x100001c6, 8), (unique, 0x1000031e, 8), (const, 0xc, 8) | inferred |
| 110 | 0x734a18 | (unique, 0x1000032e, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 111 | 0x734a18 | (unique, 0x1000046f, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x8, 8)) | (unique, 0x1000046f, 8) | (unique, 0x1000032e, 8), (const, 0x8, 8) | inferred |
| 112 | 0x734a18 | (register, 0x4058, 8) = cast((unique, 0x1000046f, 8)) | (register, 0x4058, 8) | (unique, 0x1000046f, 8) | inferred |
| 113 | 0x734a1c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 114 | 0x734a1c | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 115 | 0x734a20 | (unique, 0x10000477, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x10000477, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 116 | 0x734a20 | (register, 0x4048, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x4, 8)) | (register, 0x4048, 8) | (unique, 0x1000026e, 8), (const, 0x4, 8) | inferred |
| 117 | 0x734a20 | (unique, 0x100001de, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x0, 4)) | (unique, 0x100001de, 8) | (unique, 0x10000477, 8), (const, 0x0, 4) | inferred |
| 118 | 0x734a24 | (unique, 0x1000047f, 8) = ptrsub((register, 0x4058, 8), (const, 0x4, 8)) | (unique, 0x1000047f, 8) | (register, 0x4058, 8), (const, 0x4, 8) | inferred |
| 119 | 0x734a24 | (register, 0x4058, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x8, 8)) | (register, 0x4058, 8) | (unique, 0x10000276, 8), (const, 0x8, 8) | inferred |
| 120 | 0x734a24 | (unique, 0x10000443, 8) = copy((unique, 0x10000487, 8)) | (unique, 0x10000443, 8) | (unique, 0x10000487, 8) | inferred |
| 121 | 0x734a24 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x0, 4)) | (unique, 0x100001ee, 8) | (unique, 0x1000047f, 8), (const, 0x0, 4) | inferred |
| 122 | 0x734a24 | (unique, 0x10000487, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000487, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x734a28 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000033e, 8) | exact |
| 124 | 0x734a28 | (register, 0x4050, 8) = phi((unique, 0x10000443, 8), (unique, 0x1000044b, 8)) | (register, 0x4050, 8) | (unique, 0x10000443, 8), (unique, 0x1000044b, 8) | inferred |
| 125 | 0x734a28 | (unique, 0x1000049f, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 126 | 0x734a28 | (unique, 0x1000026e, 8) = phi((unique, 0x100001de, 8), (unique, 0x1000024e, 8)) | (unique, 0x1000026e, 8) | (unique, 0x100001de, 8), (unique, 0x1000024e, 8) | inferred |
| 127 | 0x734a28 | (unique, 0x10000276, 8) = phi((unique, 0x100001ee, 8), (unique, 0x1000025e, 8)) | (unique, 0x10000276, 8) | (unique, 0x100001ee, 8), (unique, 0x1000025e, 8) | inferred |
| 128 | 0x734a28 | (unique, 0x1000033e, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 129 | 0x734a28 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x0, 4)) | (unique, 0x100001fe, 8) | (unique, 0x1000049f, 8), (const, 0x0, 4) | inferred |
| 130 | 0x734a2c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 131 | 0x734a30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 132 | 0x734a34 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000346, 8) | exact |
| 133 | 0x734a34 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 134 | 0x734a34 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 135 | 0x734a34 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 136 | 0x734a34 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x734a34 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 138 | 0x734a34 | (unique, 0x100004af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 139 | 0x734a34 | (unique, 0x10000346, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000206, 8), (const, 0x0, 8) | inferred |
| 140 | 0x734a34 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000020e, 8), (const, 0x4, 8) | inferred |
| 141 | 0x734a34 | (unique, 0x10000206, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 4)) | (unique, 0x10000206, 8) | (unique, 0x100004a7, 8), (const, 0x0, 4) | inferred |
| 142 | 0x734a34 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x0, 4)) | (unique, 0x1000020e, 8) | (unique, 0x100004af, 8), (const, 0x0, 4) | inferred |
| 143 | 0x734a38 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 144 | 0x734a38 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 145 | 0x734a38 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 146 | 0x734a38 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x0, 4)) | (unique, 0x1000021e, 8) | (unique, 0x100004b7, 8), (const, 0x0, 4) | inferred |
| 147 | 0x734a3c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x734a3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 149 | 0x734a40 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 150 | 0x734a44 | (register, 0x5040, 4) = float_sub((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 151 | 0x734a48 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 152 | 0x734a4c | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x734a50 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 154 | 0x734a50 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 155 | 0x734a54 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 156 | 0x734a54 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x734a58 | (register, 0x5020, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 158 | 0x734a5c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 159 | 0x734a60 | if ((register, 0x100, 1)) goto (ram, 0x7349b4, 1) |  | (ram, 0x7349b4, 1), (register, 0x100, 1) | inferred |
| 160 | 0x734a64 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 161 | 0x734a64 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x734a64 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 163 | 0x734a68 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 164 | 0x734a6c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 165 | 0x734a70 | if ((register, 0x100, 1)) goto (ram, 0x734a88, 1) |  | (ram, 0x734a88, 1), (register, 0x100, 1) | inferred |
| 166 | 0x734a70 | (unique, 0x10000453, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000453, 4) | (register, 0x5000, 4) | inferred |
| 167 | 0x734a80 | (unique, 0x2b00, 1) = float_less((const, 0x3f800000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 168 | 0x734a80 | if ((unique, 0x2b00, 1)) goto (ram, 0x734a88, 1) |  | (ram, 0x734a88, 1), (unique, 0x2b00, 1) | inferred |
| 169 | 0x734a80 | (unique, 0x10000457, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000457, 4) | (register, 0x5020, 4) | inferred |
| 170 | 0x734a84 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 171 | 0x734a88 | (register, 0x5000, 4) = phi((unique, 0x10000453, 4), (unique, 0x10000457, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000453, 4), (unique, 0x10000457, 4), (register, 0x5000... | inferred |
| 172 | 0x734a90 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 173 | 0x734a94 | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 174 | 0x734a98 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 175 | 0x734a9c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 176 | 0x734aa4 | if ((unique, 0x1000008c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000008c, 1) | inferred |
| 177 | 0x734aa4 | (unique, 0x3b500, 8) = phi((unique, 0x10000413, 8), (unique, 0x1000041b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000413, 8), (unique, 0x1000041b, 8) | inferred |
| 178 | 0x734aa4 | (unique, 0x1000008c, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x1000008c, 1) | (register, 0x4010, 1) | inferred |
| 179 | 0x734aa4 | (unique, 0x10000413, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000413, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x734aa4 | (unique, 0x1000041b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000041b, 8) | (unique, 0x23700, 8) | inferred |
| 181 | 0x734aa8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x734aa8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 183 | 0x734aac | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 184 | 0x734ab4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 185 | 0x734ab4 | (register, 0x5140, 4) = float_add((unique, 0x176400, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (unique, 0x176400, 4), (const, 0x3f000000, 4) | inferred |
| 186 | 0x734ab8 | (register, 0x5000, 4) = (ram, 0x328590, 8)((unique, 0x48f00, 4)) | (register, 0x5000, 4) | (ram, 0x328590, 8), (unique, 0x48f00, 4) | inferred |
| 187 | 0x734ac4 | (register, 0x5000, 4) = (ram, 0x328590, 8)((const, 0x4, 4)) | (register, 0x5000, 4) | (ram, 0x328590, 8), (const, 0x4, 4) | inferred |
| 188 | 0x734ac8 | (unique, 0x190f00, 4) = float_mult((register, 0x5140, 4), (register, 0x5120, 4)) | (unique, 0x190f00, 4) | (register, 0x5140, 4), (register, 0x5120, 4) | inferred |
| 189 | 0x734ac8 | (register, 0x5020, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 190 | 0x734acc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 191 | 0x734acc | if ((unique, 0x177b00, 1)) goto (ram, 0x734ad0, 1) |  | (ram, 0x734ad0, 1), (unique, 0x177b00, 1) | inferred |
| 192 | 0x734ae0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 193 | 0x734ae0 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 194 | 0x734ae0 | (register, 0x5000, 4) = copy((register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4) | inferred |
| 195 | 0x734ae0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 196 | 0x734ae0 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 197 | 0x734ae0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 198 | 0x734ae0 | (register, 0x5000, 4) = copy((const, 0xbf800000, 4)) | (register, 0x5000, 4) | (const, 0xbf800000, 4) | inferred |
| 199 | 0x734ae0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 200 | 0x734ae4 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 201 | 0x734ae4 | (unique, 0x1000024e, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x0, 4)) | (unique, 0x1000024e, 8) | (unique, 0x1000048f, 8), (const, 0x0, 4) | inferred |
| 202 | 0x734ae8 | (unique, 0x10000497, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 203 | 0x734ae8 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x0, 4)) | (unique, 0x1000025e, 8) | (unique, 0x10000497, 8), (const, 0x0, 4) | inferred |
| 204 | 0x734af0 | branch((ram, 0x734a28, 1)) |  | (ram, 0x734a28, 1) | inferred |
| 205 | 0x734af0 | (unique, 0x1000044b, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000044b, 8) | (unique, 0x3b500, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x734938\n0x734954"]
    BB1["Block 1\n0x734958\n0x734978"]
    BB2["Block 2\n0x734978\n0x734978"]
    BB3["Block 3\n0x734978\n0x7349b0"]
    BB4["Block 4\n0x7349b4\n0x734ae0"]
    BB5["Block 5\n0x7349bc\n0x7349d4"]
    BB6["Block 6\n0x7349d4\n0x7349d4"]
    BB7["Block 7\n0x7349d4\n0x7349dc"]
    BB8["Block 8\n0x7349e0\n0x7349f4"]
    BB9["Block 9\n0x7349f8\n0x7349fc"]
    BB10["Block 10\n0x734a00\n0x734a04"]
    BB11["Block 11\n0x734a08\n0x734a10"]
    BB12["Block 12\n0x734a14\n0x734a18"]
    BB13["Block 13\n0x734a1c\n0x734a24"]
    BB14["Block 14\n0x734ae4\n0x734af0"]
    BB15["Block 15\n0x734a28\n0x734a30"]
    BB16["Block 16\n0x734a34\n0x734a60"]
    BB17["Block 17\n0x734a64\n0x734a70"]
    BB18["Block 18\n0x734a74\n0x734a80"]
    BB19["Block 19\n0x734a84\n0x734a84"]
    BB20["Block 20\n0x734a88\n0x734aa4"]
    BB21["Block 21\n0x734aa4\n0x734aa4"]
    BB22["Block 22\n0x734aa4\n0x734acc"]
    BB23["Block 23\n0x734ad0\n0x734ae0"]
    BB24["Block 24\n0x734acc\n0x734ae0"]
    BB25["Block 25\n0x7349b4\n0x734ae0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB25
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734938 | 0x734954 | 0 | 2 |
| 1 | 0x734958 | 0x734978 | 1 | 2 |
| 2 | 0x734978 | 0x734978 | 1 | 1 |
| 3 | 0x734978 | 0x7349b0 | 2 | 2 |
| 4 | 0x7349b4 | 0x734ae0 | 1 | 0 |
| 5 | 0x7349bc | 0x7349d4 | 1 | 2 |
| 6 | 0x7349d4 | 0x7349d4 | 1 | 1 |
| 7 | 0x7349d4 | 0x7349dc | 2 | 2 |
| 8 | 0x7349e0 | 0x7349f4 | 1 | 2 |
| 9 | 0x7349f8 | 0x7349fc | 1 | 2 |
| 10 | 0x734a00 | 0x734a04 | 1 | 1 |
| 11 | 0x734a08 | 0x734a10 | 1 | 2 |
| 12 | 0x734a14 | 0x734a18 | 2 | 1 |
| 13 | 0x734a1c | 0x734a24 | 2 | 1 |
| 14 | 0x734ae4 | 0x734af0 | 1 | 1 |
| 15 | 0x734a28 | 0x734a30 | 2 | 1 |
| 16 | 0x734a34 | 0x734a60 | 2 | 2 |
| 17 | 0x734a64 | 0x734a70 | 2 | 2 |
| 18 | 0x734a74 | 0x734a80 | 1 | 2 |
| 19 | 0x734a84 | 0x734a84 | 1 | 1 |
| 20 | 0x734a88 | 0x734aa4 | 3 | 2 |
| 21 | 0x734aa4 | 0x734aa4 | 1 | 1 |
| 22 | 0x734aa4 | 0x734acc | 2 | 2 |
| 23 | 0x734ad0 | 0x734ae0 | 1 | 0 |
| 24 | 0x734acc | 0x734ae0 | 1 | 0 |
| 25 | 0x7349b4 | 0x734ae0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x734938\n0x734957"]
    BB1["Block 1\n0x734958\n0x7349b3"]
    BB2["Block 2\n0x7349b4\n0x7349bb"]
    BB3["Block 3\n0x7349bc\n0x7349df"]
    BB4["Block 4\n0x7349e0\n0x7349f7"]
    BB5["Block 5\n0x7349f8\n0x7349ff"]
    BB6["Block 6\n0x734a00\n0x734a07"]
    BB7["Block 7\n0x734a08\n0x734a13"]
    BB8["Block 8\n0x734a14\n0x734a1b"]
    BB9["Block 9\n0x734a1c\n0x734a27"]
    BB10["Block 10\n0x734a28\n0x734a33"]
    BB11["Block 11\n0x734a34\n0x734a63"]
    BB12["Block 12\n0x734a64\n0x734a73"]
    BB13["Block 13\n0x734a74\n0x734a83"]
    BB14["Block 14\n0x734a84\n0x734a87"]
    BB15["Block 15\n0x734a88\n0x734acf"]
    BB16["Block 16\n0x734ad0\n0x734ae3"]
    BB17["Block 17\n0x734ae4\n0x734af3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB16
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x734938 | 0x734957 | 8 |
| 1 | 0x734958 | 0x7349b3 | 23 |
| 2 | 0x7349b4 | 0x7349bb | 2 |
| 3 | 0x7349bc | 0x7349df | 9 |
| 4 | 0x7349e0 | 0x7349f7 | 6 |
| 5 | 0x7349f8 | 0x7349ff | 2 |
| 6 | 0x734a00 | 0x734a07 | 2 |
| 7 | 0x734a08 | 0x734a13 | 3 |
| 8 | 0x734a14 | 0x734a1b | 2 |
| 9 | 0x734a1c | 0x734a27 | 3 |
| 10 | 0x734a28 | 0x734a33 | 3 |
| 11 | 0x734a34 | 0x734a63 | 12 |
| 12 | 0x734a64 | 0x734a73 | 4 |
| 13 | 0x734a74 | 0x734a83 | 4 |
| 14 | 0x734a84 | 0x734a87 | 1 |
| 15 | 0x734a88 | 0x734acf | 18 |
| 16 | 0x734ad0 | 0x734ae3 | 5 |
| 17 | 0x734ae4 | 0x734af3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 5 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 7 | 13 |
| 11 | 14 |
| 7 | 15 |
| 7 | 16 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 22 | 23 |
| 22 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowPointRoute * |
| parameter | slowing | bool |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x328590, 8) |
| call_arg | callee: (ram, 0x328590, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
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
| `ControlSubTask` | `CTaskComplexFollowPointRoute` | `0x734af4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x734a94` | No | Yes | cosf |
| `BaseRatio` | `CTaskSimpleGoToPointFine` | `0x328590` | `0x734ab8` | No | Yes | BaseRatio |
| `BaseRatio` | `CTaskSimpleGoToPointFine` | `0x328590` | `0x734ac4` | No | Yes | BaseRatio |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8829c0` | — | — | INDIRECTION | No | Yes |
| `0x8fa408` | — | — | DATA | No | Yes |
| `0x734c04` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734c48` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |
| `0x734d20` | CTaskComplexFollowPointRoute::ControlSubTask | CTaskComplexFollowPointRoute | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexFollowPointRoute::CalcBlendRatio | CTaskComplexFollowPointRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowPointRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPointRoute {
        CTaskComplex super_CTaskComplex
        int m_iMode
        int m_iRouteTraversals
        int m_iMoveState
        float m_fTargetRadius
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939220`
