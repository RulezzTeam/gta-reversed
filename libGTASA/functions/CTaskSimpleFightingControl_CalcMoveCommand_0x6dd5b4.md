# Function: `CalcMoveCommand`

> **Qualified Name:** `CTaskSimpleFightingControl::CalcMoveCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dd5b4` |
| **Signature** | `int16 CalcMoveCommand(CTaskSimpleFightingControl * this, CPed * pPed)` |
| **Return Type** | `typedef int16 sword` |
| **Namespace** | `CTaskSimpleFightingControl` |
| **Class** | `CTaskSimpleFightingControl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 162 |
| **Body Range** | `0x6dd5b4` .. `0x6dd83b` |

## Function Metadata

**Comment:**

TaskAttack.cpp:2070
DWARF DIE: ea78c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int16 CalcMoveCommand(CTaskSimpleFightingControl * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6dd5b4
 * Qualified namespace: CTaskSimpleFightingControl
 * Class / struct (namespace): CTaskSimpleFightingControl
 * Signature: int16 CalcMoveCommand(CTaskSimpleFightingControl * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ComputeEntityBoundingBoxPlanes @ 0x323590 | CPedGeometryAnalyser
 * CALLEE: ComputeEntityHitSide @ 0x31c7a0 | CPedGeometryAnalyser
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CTaskSimpleFightingControl * | CTaskSimpleFightingControl
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:2070
   DWARF DIE: ea78c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int16 CalcMoveCommand(CTaskSimpleFightingControl * this, CPed * pPed)
    */

int16 __thiscall
CTaskSimpleFightingControl::CalcMoveCommand(CTaskSimpleFightingControl *this,CPed *pPed)

{
  byte bVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  uint uVar5;
  int iVar6;
  CMatrix *pCVar7;
  CMatrix *pCVar8;
  CEntity *entity;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  float __x;
  float fVar16;
  float fVar17;
  float afStack_a0 [4];
  CVector aCStack_90 [4];
  
                    /* Unresolved local var: float fAngleDiff@[???]
                       Unresolved local var: float fHeadingDiff@[???]
                       Unresolved local var: float fRangeDiff@[???]
                       Unresolved local var: CVector vecDiff@[???] */
  entity = this->m_pTargetEntity;
  if (entity == (CEntity *)0x0) {
    return -1;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (entity->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar4 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar3 = &(entity->super_CPlaceable).m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&pCVar7->tx;
  }
  pCVar2 = pCVar4;
  if (pCVar8 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar8->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar15 = (pCVar3->m_translate).super_RwV3d.z;
  fVar17 = (pCVar2->m_translate).super_RwV3d.z;
  fVar16 = (pCVar3->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
  __x = (pCVar3->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float ATan2(float y, float x) */
  fVar9 = atan2f(-fVar16,__x);
                    /* Begin: inline float GetCurrentHeading(CPed * this) */
  fVar9 = fVar9 - pPed->m_fCurrentHeading;
  if (fVar9 <= 3.1415927) {
    if (-3.1415927 <= fVar9) goto LAB_006dd670;
    fVar12 = 6.2831855;
  }
  else {
    fVar12 = -6.2831855;
  }
  fVar9 = fVar9 + fVar12;
LAB_006dd670:
  if (FIGHTING_MAX_HEADING_DIFF < ABS(fVar9)) {
                    /* Begin: inline uint32 GetTimeElapsedInMilliseconds(void) */
    this->m_nNextAttackTime =
         this->m_nNextAttackTime + (int)((CTimer::ms_fTimeStep / 50.0) * 1000.0);
    return 0;
  }
  bVar1 = (byte)entity->m_info & 7;
  if (bVar1 == 2) {
                    /* Begin: lexical_block_9
                       Unresolved local var: CVector[4] normals@[DW_OP_breg31(sp): +16]
                       Unresolved local var: float[4] dists@[DW_OP_breg31(sp): 0]
                       Unresolved local var: int iSide@[???]
                       Unresolved local var: float fDist@[???] */
    CPedGeometryAnalyser::ComputeEntityBoundingBoxPlanes(fVar15,entity,aCStack_90,afStack_a0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = pCVar4;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar7->tx;
    }
    iVar6 = CPedGeometryAnalyser::ComputeEntityHitSide(&pCVar3->m_translate,this->m_pTargetEntity);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
    uVar10 = aCStack_90[iVar6].super_RwV3d.y;
    uVar11 = aCStack_90[iVar6].super_RwV3d.z;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar7->tx;
    }
    uVar13 = (pCVar4->m_translate).super_RwV3d.y;
    uVar14 = (pCVar4->m_translate).super_RwV3d.z;
    if (0.7 < afStack_a0[iVar6] +
              (float)uVar13 * (float)uVar10 +
              aCStack_90[iVar6].super_RwV3d.x * (pCVar4->m_translate).super_RwV3d.x +
              (float)uVar14 * (float)uVar11) {
      return 3;
    }
  }
  else {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar15 = fVar15 - fVar17;
                    /* Begin: inline float Sqrt(float f) */
    fVar9 = SQRT(__x * __x + fVar16 * fVar16 + fVar15 * fVar15);
    if (bVar1 == 3) {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: bool bNecessaryMoveFwd@[???] */
      uVar5 = rand();
      fVar15 = fVar9 - this->m_fAttackRange;
      if (0.1 < fVar15) {
        return 3;
      }
      if (fVar15 <= -0.1) {
        if (0.8 <= fVar9) {
          uVar5 = rand();
          if ((uVar5 & 0x3f) == 0) {
            return 8;
          }
          uVar5 = rand();
          if ((uVar5 & 0x3f) == 0) {
            return 10;
          }
        }
        else if ((uVar5 & 0xf) == 0) {
          return 9;
        }
      }
      else if ((uVar5 & 0xf) == 0) {
        return 7;
      }
    }
    else if (0.3 < fVar9 - this->m_fAttackRange) {
      return 3;
    }
  }
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6dd5b4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6dd5d8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x6dd5d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6dd5e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x6dd5e0` | **CBRANCH** | `` | `(ram, 0x6dd808, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6dd5e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6dd5e4` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6dd5e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6dd5e8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6dd5e8` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6dd5e8` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6dd5e8` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6dd5e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000326, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6dd5ec` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6dd5ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6dd5f0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6dd5f0` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6dd5f0` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(unique, 0x10000276, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6dd5f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000336, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6dd5f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 20 | `0x6dd5f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6dd5fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6dd5fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004b8, 8), (unique, 0x100004c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x6dd5fc` | **COPY** | `(unique, 0x100004b8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x6dd5fc` | **COPY** | `(unique, 0x100004c0, 8)` | `(unique, 0x100004c8, 8)` | Direct copy/assignment of a value |
| 25 | `0x6dd5fc` | **CAST** | `(unique, 0x100004c8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x6dd600` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6dd604` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6dd608` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6dd608` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004a8, 8), (unique, 0x100004b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6dd608` | **COPY** | `(unique, 0x100004a8, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 31 | `0x6dd608` | **COPY** | `(unique, 0x100004b0, 8)` | `(unique, 0x100004d0, 8)` | Direct copy/assignment of a value |
| 32 | `0x6dd608` | **CAST** | `(unique, 0x100004d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x6dd60c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000346, 8)` | Load value from memory address |
| 34 | `0x6dd60c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x6dd60c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6dd60c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6dd60c` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6dd60c` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6dd60c` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(unique, 0x10000286, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6dd60c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000028e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6dd610` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ce, 8)` | Load value from memory address |
| 42 | `0x6dd610` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x6dd610` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6dd610` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6dd610` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6dd610` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6dd610` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6dd610` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6dd614` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x6dd614` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6dd614` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6dd614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6dd618` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x6dd618` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6dd618` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6dd618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6dd61c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 58 | `0x6dd620` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 59 | `0x6dd624` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 60 | `0x6dd62c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5120, 4)` | Direct function call |
| 61 | `0x6dd62c` | **INDIRECT** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6dd62c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6dd630` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x6dd630` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6dd63c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 66 | `0x6dd644` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 67 | `0x6dd644` | **CBRANCH** | `` | `(ram, 0x6dd654, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6dd64c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 69 | `0x6dd650` | **BRANCH** | `` | `(ram, 0x6dd66c, 1)` | Unconditional jump to target address |
| 70 | `0x6dd65c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc0490fdb, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 71 | `0x6dd660` | **CBRANCH** | `` | `(ram, 0x6dd670, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x6dd668` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 73 | `0x6dd66c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 74 | `0x6dd66c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6dd670` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6dd678` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 77 | `0x6dd684` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(ram, 0x98cd70, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 78 | `0x6dd684` | **CBRANCH** | `` | `(ram, 0x6dd6c4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6dd6a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x6dd6a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6dd6ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 82 | `0x6dd6b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 83 | `0x6dd6b4` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 84 | `0x6dd6b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4048, 4)` | Integer addition |
| 85 | `0x6dd6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 86 | `0x6dd6bc` | **INDIRECT** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6dd6bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6dd6bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x6dd6c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x6dd6c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6dd6c8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100004d8, 1), (const, 0x7, 1)` | Bitwise AND |
| 92 | `0x6dd6c8` | **CAST** | `(unique, 0x100004d8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 93 | `0x6dd6cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 94 | `0x6dd6d0` | **CBRANCH** | `` | `(ram, 0x6dd72c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x6dd6d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 96 | `0x6dd6d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 97 | `0x6dd6dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 98 | `0x6dd6dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x6dd6e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 100 | `0x6dd6e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x6dd6e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 102 | `0x6dd6e8` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 103 | `0x6dd6ec` | **CBRANCH** | `` | `(ram, 0x6dd7b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x6dd6f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 105 | `0x6dd6f0` | **INDIRECT** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6dd6f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6dd6f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x6dd6f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6dd700` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 110 | `0x6dd708` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 111 | `0x6dd708` | **CBRANCH** | `` | `(ram, 0x6dd7cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6dd714` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Bitwise AND |
| 113 | `0x6dd71c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xbdcccccd, 4)` | Floating-point less-than-or-equal |
| 114 | `0x6dd71c` | **CBRANCH** | `` | `(ram, 0x6dd7d4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6dd720` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x6dd720` | **CBRANCH** | `` | `(ram, 0x6dd808, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 117 | `0x6dd72c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6dd744` | **CALL** | `` | `(ram, 0x323590, 8), (register, 0x5100, 4), (register, 0x40a8, 8), (un...` | Direct function call |
| 119 | `0x6dd744` | **INDIRECT** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6dd744` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6dd748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x6dd748` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6dd748` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6dd748` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x100002c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6dd748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000035e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6dd74c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x6dd74c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6dd750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6dd754` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 130 | `0x6dd758` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6dd758` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000498, 8), (unique, 0x100004a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x6dd758` | **COPY** | `(unique, 0x10000498, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 133 | `0x6dd758` | **COPY** | `(unique, 0x100004a0, 8)` | `(unique, 0x100004d9, 8)` | Direct copy/assignment of a value |
| 134 | `0x6dd758` | **CAST** | `(unique, 0x100004d9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 135 | `0x6dd75c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c7a0, 8), (unique, 0x100004e1, 8), (register, 0x4008, 8)` | Direct function call |
| 136 | `0x6dd75c` | **INDIRECT** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6dd75c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6dd75c` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 139 | `0x6dd760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x6dd760` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6dd760` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6dd760` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6dd760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6dd768` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6dd768` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100001e6, 8), (unique, 0x10000428, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6dd768` | **INT_SEXT** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 147 | `0x6dd768` | **INT_SEXT** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 148 | `0x6dd76c` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6dd76c` | **PTRADD** | `(unique, 0x1000037e, 8)` | `(unique, 0x100002fe, 8), (unique, 0x10000430, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x6dd76c` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6dd76c` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(unique, 0x10000438, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6dd76c` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6dd76c` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000448, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6dd76c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000440, 8)` | Load value from memory address |
| 155 | `0x6dd76c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000450, 8)` | Load value from memory address |
| 156 | `0x6dd770` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6dd774` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x6dd778` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x6dd778` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000488, 8), (unique, 0x10000490, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6dd778` | **COPY** | `(unique, 0x10000488, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x6dd778` | **COPY** | `(unique, 0x10000490, 8)` | `(unique, 0x100004e9, 8)` | Direct copy/assignment of a value |
| 162 | `0x6dd778` | **CAST** | `(unique, 0x100004e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x6dd77c` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6dd77c` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6dd77c` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000460, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6dd77c` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6dd77c` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6dd77c` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000478, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6dd77c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000468, 8)` | Load value from memory address |
| 170 | `0x6dd77c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000480, 8)` | Load value from memory address |
| 171 | `0x6dd780` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003c6, 8)` | Load value from memory address |
| 172 | `0x6dd780` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6dd780` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6dd784` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000406, 8)` | Load value from memory address |
| 175 | `0x6dd784` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6dd784` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x10000216, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6dd784` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6dd78c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100004f1, 4), (unique, 0x100004f5, 4)` | Floating-point multiplication |
| 179 | `0x6dd78c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(unique, 0x100004f9, 4), (unique, 0x100004fd, 4)` | Floating-point multiplication |
| 180 | `0x6dd78c` | **CAST** | `(unique, 0x100004f1, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 181 | `0x6dd78c` | **CAST** | `(unique, 0x100004f5, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 182 | `0x6dd78c` | **CAST** | `(unique, 0x100004f9, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 183 | `0x6dd78c` | **CAST** | `(unique, 0x100004fd, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 184 | `0x6dd790` | **INT_SEXT** | `(unique, 0x1a3900, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 185 | `0x6dd790` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 186 | `0x6dd790` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6dd790` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000226, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x6dd794` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 189 | `0x6dd794` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 190 | `0x6dd7a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5004, 4)` | Floating-point addition |
| 191 | `0x6dd7a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 192 | `0x6dd7ac` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f333333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 193 | `0x6dd7ac` | **CBRANCH** | `` | `(ram, 0x6dd7cc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 194 | `0x6dd7b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x6dd7b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6dd7c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 197 | `0x6dd7c8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 198 | `0x6dd7c8` | **CBRANCH** | `` | `(ram, 0x6dd808, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x6dd7dc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f4ccccd, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 200 | `0x6dd7e0` | **CBRANCH** | `` | `(ram, 0x6dd7f0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6dd7e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 202 | `0x6dd7e4` | **CBRANCH** | `` | `(ram, 0x6dd808, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 203 | `0x6dd7f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 204 | `0x6dd7f0` | **INDIRECT** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6dd7f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6dd7f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3f, 4)` | Bitwise AND |
| 207 | `0x6dd7f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 208 | `0x6dd7f8` | **CBRANCH** | `` | `(ram, 0x6dd82c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 209 | `0x6dd7fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 210 | `0x6dd7fc` | **INDIRECT** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6dd7fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6dd800` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3f, 4)` | Bitwise AND |
| 213 | `0x6dd804` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 214 | `0x6dd804` | **CBRANCH** | `` | `(ram, 0x6dd834, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 215 | `0x6dd808` | **MULTIEQUAL** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4), (ram, 0x98cd70, 4), (ram, 0x98cd70, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6dd808` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x6dd80c` | **COPY** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4)` | Direct copy/assignment of a value |
| 218 | `0x6dd80c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 219 | `0x6dd828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 220 | `0x6dd828` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 221 | `0x6dd828` | **COPY** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4)` | Direct copy/assignment of a value |
| 222 | `0x6dd828` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 223 | `0x6dd828` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 224 | `0x6dd828` | **COPY** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4)` | Direct copy/assignment of a value |
| 225 | `0x6dd828` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 226 | `0x6dd828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 227 | `0x6dd828` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 228 | `0x6dd828` | **COPY** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4)` | Direct copy/assignment of a value |
| 229 | `0x6dd828` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 230 | `0x6dd828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 231 | `0x6dd828` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xa, 2)` | Direct copy/assignment of a value |
| 232 | `0x6dd828` | **COPY** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4)` | Direct copy/assignment of a value |
| 233 | `0x6dd828` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 234 | `0x6dd828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 235 | `0x6dd828` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 236 | `0x6dd828` | **COPY** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4)` | Direct copy/assignment of a value |
| 237 | `0x6dd828` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 238 | `0x6dd828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 239 | `0x6dd828` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| 240 | `0x6dd828` | **COPY** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4)` | Direct copy/assignment of a value |
| 241 | `0x6dd828` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 242 | `0x6dd828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 243 | `0x6dd828` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 244 | `0x6dd828` | **COPY** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4)` | Direct copy/assignment of a value |
| 245 | `0x6dd828` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 246 | `0x6dd828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 247 | `0x6dd828` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 248 | `0x6dd828` | **COPY** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4)` | Direct copy/assignment of a value |
| 249 | `0x6dd828` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 250 | `0x6dd828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 251 | `0x6dd828` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 252 | `0x6dd828` | **COPY** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4)` | Direct copy/assignment of a value |
| 253 | `0x6dd828` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 254 | `0x6dd828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 255 | `0x6dd828` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 256 | `0x6dd828` | **COPY** | `(ram, 0x98cd70, 4)` | `(ram, 0x98cd70, 4)` | Direct copy/assignment of a value |
| 257 | `0x6dd828` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 258 | `0x6dd828` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| FLOAT_SQRT | Floating-point square root |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar14 | (register, 0x5024, 4) | ? | — | 2197 | 2214 | 17 |
| fVar15 | (register, 0x5000, 4) | ? | — | 402 | 445 | 43 |
| fVar15 | (register, 0x5020, 4) | ? | — | 361 | 368 | 7 |
| fVar15 | (register, 0x5100, 4) | ? | — | 131 | 555 | 424 |
| __x | (register, 0x5120, 4) | ? | — | 147 | 356 | 209 |
| fVar16 | (register, 0x5140, 4) | ? | — | 142 | 366 | 224 |
| this | (register, 0x4000, 8) | ? | — | 2009 | 2054 | 45 |
| uVar10 | (register, 0x5000, 4) | ? | — | 2187 | 2213 | 26 |
| pPed | (register, 0x4008, 8) | ? | — | 2012 | 2041 | 29 |
| uVar11 | (register, 0x5004, 4) | ? | — | 2188 | 2215 | 27 |
| fVar12 | (register, 0x5020, 4) | ? | — | 203 | 1653 | 1450 |
| fVar12 | (register, 0x5020, 4) | ? | — | 197 | 1653 | 1456 |
| fVar12 | (register, 0x5020, 4) | ? | — | 712 | 1653 | 941 |
| uVar13 | (register, 0x5020, 4) | ? | — | 2196 | 2212 | 16 |
| fVar17 | (register, 0x5160, 4) | ? | — | 137 | 361 | 224 |
| bVar1 | (unique, 0x24300, 1) | ? | — | 350 | 1956 | 1606 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 827 | 2028 | 1201 |
| pCVar2 | (unique, 0x100004a8, 8) | ? | — | 827 | 2202 | 1375 |
| pCVar2 | (unique, 0x100004b0, 8) | ? | — | 827 | 2203 | 1376 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 47 | 2018 | 1971 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 557 | 2040 | 1483 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 584 | 2047 | 1463 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 49 | 2019 | 1970 |
| entity | (register, 0x40a8, 8) | ? | — | 42 | 2033 | 1991 |
| fVar9 | (register, 0x5000, 4) | ? | — | 211 | 1641 | 1430 |
| fVar9 | (register, 0x5000, 4) | ? | — | 203 | 1641 | 1438 |
| fVar9 | (register, 0x5000, 4) | ? | — | 175 | 1659 | 1484 |
| fVar9 | (register, 0x5000, 4) | ? | — | 161 | 175 | 14 |
| fVar9 | (register, 0x5100, 4) | ? | — | 380 | 1781 | 1401 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 828 | 2026 | 1198 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 825 | 2210 | 1385 |
| pCVar3 | (unique, 0x10000498, 8) | ? | — | 825 | 2200 | 1375 |
| pCVar3 | (unique, 0x100004a0, 8) | ? | — | 825 | 2201 | 1376 |
| pCVar3 | (unique, 0x100004b8, 8) | ? | — | 828 | 2204 | 1376 |
| pCVar3 | (unique, 0x100004c0, 8) | ? | — | 828 | 2205 | 1377 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 2100 | 2202 | 102 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 822 | 2192 | 1370 |
| pCVar4 | (unique, 0x10000488, 8) | ? | — | 822 | 2198 | 1376 |
| pCVar4 | (unique, 0x10000490, 8) | ? | — | 822 | 2199 | 1377 |
| uVar5 | (register, 0x4000, 4) | ? | — | 388 | 430 | 42 |
| uVar5 | (register, 0x4000, 4) | ? | — | 482 | 483 | 1 |
| uVar5 | (register, 0x4000, 4) | ? | — | 488 | 489 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 582 | 2181 | 1599 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleFightingControl * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar12 | (register, 0x5020, 4) | 0x6dd66c | FLOAT_ADD@0x6dd66c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6dd608 | PTRSUB@0x6dd610, PTRSUB@0x6dd610, PTRSUB@0x6dd618 |
| fVar9 | (register, 0x5000, 4) | 0x6dd670 | FLOAT_ABS@0x6dd678 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6dd5fc | PTRSUB@0x6dd60c, PTRSUB@0x6dd60c, PTRSUB@0x6dd614 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6dd758 | PTRSUB@0x6dd75c |
| pCVar4 | (unique, 0x3b500, 8) | 0x6dd778 | PTRSUB@0x6dd77c, PTRSUB@0x6dd77c, PTRSUB@0x6dd784 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 124

## Decompiler AST

Nodes: 555 | Edges: 554

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6dd5b4 | — |
| block_1 | BlockNode | B1 | 0x6dd808 | — |
| block_2 | BlockNode | B2 | 0x6dd5e4 | — |
| block_3 | BlockNode | B3 | 0x6dd5fc | — |
| block_4 | BlockNode | B4 | 0x6dd5fc | — |
| block_5 | BlockNode | B5 | 0x6dd608 | — |
| block_6 | BlockNode | B6 | 0x6dd608 | — |
| block_7 | BlockNode | B7 | 0x6dd654 | — |
| block_8 | BlockNode | B8 | 0x6dd664 | — |
| block_9 | BlockNode | B9 | 0x6dd648 | — |
| block_10 | BlockNode | B10 | 0x6dd66c | — |
| block_11 | BlockNode | B11 | 0x6dd670 | — |
| block_12 | BlockNode | B12 | 0x6dd688 | — |
| block_13 | BlockNode | B13 | 0x6dd6c4 | — |
| block_14 | BlockNode | B14 | 0x6dd72c | — |
| block_15 | BlockNode | B15 | 0x6dd758 | — |
| block_16 | BlockNode | B16 | 0x6dd758 | — |
| block_17 | BlockNode | B17 | 0x6dd778 | — |
| block_18 | BlockNode | B18 | 0x6dd778 | — |
| block_19 | BlockNode | B19 | 0x6dd7cc | — |
| block_20 | BlockNode | B20 | 0x6dd6d4 | — |
| block_21 | BlockNode | B21 | 0x6dd7b4 | — |
| block_22 | BlockNode | B22 | 0x6dd7cc | — |
| block_23 | BlockNode | B23 | 0x6dd6f0 | — |
| block_24 | BlockNode | B24 | 0x6dd7cc | — |
| block_25 | BlockNode | B25 | 0x6dd70c | — |
| block_26 | BlockNode | B26 | 0x6dd7d4 | — |
| block_27 | BlockNode | B27 | 0x6dd7f0 | — |
| block_28 | BlockNode | B28 | 0x6dd80c | — |
| block_29 | BlockNode | B29 | 0x6dd7fc | — |
| block_30 | BlockNode | B30 | 0x6dd80c | — |
| block_31 | BlockNode | B31 | 0x6dd7e4 | — |
| block_32 | BlockNode | B32 | 0x6dd7e8 | — |
| block_33 | BlockNode | B33 | 0x6dd720 | — |
| block_34 | BlockNode | B34 | 0x6dd724 | — |
| block_35 | BlockNode | B35 | 0x6dd808 | — |
| stmt_0 | StmtNode | assignment | 0x6dd5b4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6dd5d8 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6dd5d8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6dd5e0 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6dd5e0 | 4 |
| expr_9 | ExprNode | None (ram, 0x6dd808, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6dd5e4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6dd5e4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000d6, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6dd5e4 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d6, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6dd5e8 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6dd5e8 | 9 |
| expr_19 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6dd5e8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000025e, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6dd5e8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000326, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6dd5e8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000326, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6dd5ec | 13 |
| expr_27 | ExprNode | (unique, 0x100000f6, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6dd5ec | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6dd5f0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000106, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6dd5f0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000276, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6dd5f0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000336, 8) (unique, 0x10000276, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6dd5f0 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000336, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6dd5f4 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6dd5f8 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x6dd5fc | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6dd5fc | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004b8, 8), (unique, 0x100004c0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6dd5fc | 23 |
| expr_47 | ExprNode | (unique, 0x100004b8, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6dd5fc | 24 |
| expr_49 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100004c8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6dd5fc | 25 |
| expr_51 | ExprNode | (unique, 0x100004c8, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6dd600 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6dd604 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6dd608 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6dd608 | 29 |
| expr_59 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004a8, 8), (unique, 0x100004b0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6dd608 | 30 |
| expr_61 | ExprNode | (unique, 0x100004a8, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6dd608 | 31 |
| expr_63 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x100004d0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6dd608 | 32 |
| expr_65 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6dd60c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000346, 8) | — | — |
| stmt_68 | StmtNode | load | 0x6dd60c | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6dd60c | 35 |
| expr_71 | ExprNode | (unique, 0x10000126, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6dd60c | 36 |
| expr_73 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6dd60c | 37 |
| expr_75 | ExprNode | (unique, 0x10000286, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6dd60c | 38 |
| expr_77 | ExprNode | (unique, 0x1000028e, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6dd60c | 39 |
| expr_79 | ExprNode | (unique, 0x10000346, 8) (unique, 0x10000286, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6dd60c | 40 |
| expr_81 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000028e, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6dd610 | 41 |
| expr_83 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003ce, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6dd610 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6dd610 | 43 |
| expr_87 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6dd610 | 44 |
| expr_89 | ExprNode | (unique, 0x10000146, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6dd610 | 45 |
| expr_91 | ExprNode | (unique, 0x1000029e, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6dd610 | 46 |
| expr_93 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6dd610 | 47 |
| expr_95 | ExprNode | (unique, 0x100003d6, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6dd610 | 48 |
| expr_97 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003d6, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6dd614 | 49 |
| expr_99 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6dd614 | 50 |
| expr_101 | ExprNode | (unique, 0x10000156, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6dd614 | 51 |
| expr_103 | ExprNode | (unique, 0x100002ae, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6dd614 | 52 |
| expr_105 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ae, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6dd618 | 53 |
| expr_107 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6dd618 | 54 |
| expr_109 | ExprNode | (unique, 0x10000166, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6dd618 | 55 |
| expr_111 | ExprNode | (unique, 0x100003e6, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6dd618 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e6, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6dd61c | 57 |
| expr_115 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6dd620 | 58 |
| expr_117 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6dd624 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4) | — | — |
| stmt_120 | StmtNode | call | 0x6dd62c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x6dd62c | 61 |
| expr_123 | ExprNode | (ram, 0x98cd70, 4) (ram, 0x98cd70, 4), (const, 0xa1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6dd62c | 62 |
| expr_125 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa1, 4) | — | — |
| stmt_126 | StmtNode | load | 0x6dd630 | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6dd630 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6dd63c | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6dd644 | 66 |
| expr_133 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x6dd644 | 67 |
| expr_135 | ExprNode | None (ram, 0x6dd654, 1), (unique, 0x2b00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x6dd64c | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x6dd650 | 69 |
| expr_139 | ExprNode | None (ram, 0x6dd66c, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x6dd65c | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (const, 0xc0490fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x6dd660 | 71 |
| expr_143 | ExprNode | None (ram, 0x6dd670, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x6dd668 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6dd66c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6dd66c | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6dd670 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6dd678 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6dd684 | 77 |
| expr_155 | ExprNode | (unique, 0x2b00, 1) (ram, 0x98cd70, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x6dd684 | 78 |
| expr_157 | ExprNode | None (ram, 0x6dd6c4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_158 | StmtNode | load | 0x6dd6a8 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6dd6a8 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6dd6ac | 81 |
| expr_163 | ExprNode | (register, 0x5000, 4) (ram, 0xcdc580, 4), (const, 0x42480000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6dd6b0 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6dd6b4 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6dd6b8 | 84 |
| expr_169 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4048, 4) | — | — |
| stmt_170 | StmtNode | store | 0x6dd6bc | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6dd6bc | 86 |
| expr_173 | ExprNode | (ram, 0x98cd70, 4) (ram, 0x98cd70, 4), (const, 0x11d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6dd6bc | 87 |
| expr_175 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x11d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6dd6bc | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6dd6c4 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6dd6c4 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x5a, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6dd6c8 | 91 |
| expr_183 | ExprNode | (unique, 0x24300, 1) (unique, 0x100004d8, 1), (const, 0x7, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x6dd6c8 | 92 |
| expr_185 | ExprNode | (unique, 0x100004d8, 1) (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6dd6cc | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x6dd6d0 | 94 |
| expr_189 | ExprNode | None (ram, 0x6dd72c, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6dd6d4 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6dd6d8 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x5100, 4), (register, 0x5160, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6dd6dc | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6dd6dc | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6dd6e0 | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6dd6e0 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6dd6e4 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6dd6e8 | 102 |
| expr_205 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x6dd6ec | 103 |
| expr_207 | ExprNode | None (ram, 0x6dd7b4, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | call | 0x6dd6f0 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6dd6f0 | 105 |
| expr_211 | ExprNode | (ram, 0x98cd70, 4) (ram, 0x98cd70, 4), (const, 0x184, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6dd6f0 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x184, 4) | — | — |
| stmt_214 | StmtNode | load | 0x6dd6f4 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6dd6f4 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6dd700 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6dd708 | 110 |
| expr_221 | ExprNode | (unique, 0x2800, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x6dd708 | 111 |
| expr_223 | ExprNode | None (ram, 0x6dd7cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6dd714 | 112 |
| expr_225 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6dd71c | 113 |
| expr_227 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0xbdcccccd, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x6dd71c | 114 |
| expr_229 | ExprNode | None (ram, 0x6dd7d4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6dd720 | 115 |
| expr_231 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x6dd720 | 116 |
| expr_233 | ExprNode | None (ram, 0x6dd808, 1), (unique, 0x31300, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x6dd72c | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_236 | StmtNode | call | 0x6dd744 | 118 |
| expr_237 | ExprNode | None (ram, 0x323590, 8), (register, 0x5100, 4), (register, 0x40a8, 8), (uniqu... | — | — |
| stmt_238 | StmtNode | assignment | 0x6dd744 | 119 |
| expr_239 | ExprNode | (ram, 0x98cd70, 4) (ram, 0x98cd70, 4), (const, 0x22b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6dd744 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x22b, 4) | — | — |
| stmt_242 | StmtNode | load | 0x6dd748 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6dd748 | 122 |
| expr_245 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6dd748 | 123 |
| expr_247 | ExprNode | (unique, 0x100002c6, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6dd748 | 124 |
| expr_249 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x100002c6, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6dd748 | 125 |
| expr_251 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035e, 8), (const, 0x18, 8) | — | — |
| stmt_252 | StmtNode | load | 0x6dd74c | 126 |
| expr_253 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6dd74c | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6dd750 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6dd754 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | branch | 0x6dd758 | 130 |
| expr_261 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6dd758 | 131 |
| expr_263 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000498, 8), (unique, 0x100004a0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6dd758 | 132 |
| expr_265 | ExprNode | (unique, 0x10000498, 8) (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6dd758 | 133 |
| expr_267 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x100004d9, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6dd758 | 134 |
| expr_269 | ExprNode | (unique, 0x100004d9, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | call | 0x6dd75c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (ram, 0x31c7a0, 8), (unique, 0x100004e1, 8), (register,... | — | — |
| stmt_272 | StmtNode | assignment | 0x6dd75c | 136 |
| expr_273 | ExprNode | (ram, 0x98cd70, 4) (ram, 0x98cd70, 4), (const, 0x246, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6dd75c | 137 |
| expr_275 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x246, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6dd75c | 138 |
| expr_277 | ExprNode | (unique, 0x100004e1, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_278 | StmtNode | load | 0x6dd760 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6dd760 | 140 |
| expr_281 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6dd760 | 141 |
| expr_283 | ExprNode | (unique, 0x100002d6, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6dd760 | 142 |
| expr_285 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6dd760 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000036e, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6dd768 | 144 |
| expr_289 | ExprNode | (unique, 0x100001e6, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6dd768 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 8) (unique, 0x100001e6, 8), (unique, 0x10000428, 8), (cons... | — | — |
| stmt_292 | StmtNode | assignment | 0x6dd768 | 146 |
| expr_293 | ExprNode | (unique, 0x10000428, 8) (register, 0x4000, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6dd768 | 147 |
| expr_295 | ExprNode | (unique, 0x10000430, 8) (register, 0x4000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6dd76c | 148 |
| expr_297 | ExprNode | (unique, 0x100002fe, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6dd76c | 149 |
| expr_299 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x100002fe, 8), (unique, 0x10000430, 8), (co... | — | — |
| stmt_300 | StmtNode | assignment | 0x6dd76c | 150 |
| expr_301 | ExprNode | (unique, 0x10000438, 8) (unique, 0x1000037e, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6dd76c | 151 |
| expr_303 | ExprNode | (unique, 0x10000440, 8) (unique, 0x10000438, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6dd76c | 152 |
| expr_305 | ExprNode | (unique, 0x10000448, 8) (unique, 0x1000037e, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6dd76c | 153 |
| expr_307 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000448, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | load | 0x6dd76c | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000440, 8) | — | — |
| stmt_310 | StmtNode | load | 0x6dd76c | 155 |
| expr_311 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000450, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6dd770 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6dd774 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x6dd778 | 158 |
| expr_317 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6dd778 | 159 |
| expr_319 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000488, 8), (unique, 0x10000490, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6dd778 | 160 |
| expr_321 | ExprNode | (unique, 0x10000488, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6dd778 | 161 |
| expr_323 | ExprNode | (unique, 0x10000490, 8) (unique, 0x100004e9, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6dd778 | 162 |
| expr_325 | ExprNode | (unique, 0x100004e9, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6dd77c | 163 |
| expr_327 | ExprNode | (unique, 0x10000458, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6dd77c | 164 |
| expr_329 | ExprNode | (unique, 0x10000460, 8) (unique, 0x10000458, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6dd77c | 165 |
| expr_331 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000460, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6dd77c | 166 |
| expr_333 | ExprNode | (unique, 0x10000470, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6dd77c | 167 |
| expr_335 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000470, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6dd77c | 168 |
| expr_337 | ExprNode | (unique, 0x10000480, 8) (unique, 0x10000478, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | load | 0x6dd77c | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000468, 8) | — | — |
| stmt_340 | StmtNode | load | 0x6dd77c | 170 |
| expr_341 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000480, 8) | — | — |
| stmt_342 | StmtNode | load | 0x6dd780 | 171 |
| expr_343 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003c6, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6dd780 | 172 |
| expr_345 | ExprNode | (unique, 0x10000396, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6dd780 | 173 |
| expr_347 | ExprNode | (unique, 0x100003c6, 8) (unique, 0x10000396, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | load | 0x6dd784 | 174 |
| expr_349 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000406, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6dd784 | 175 |
| expr_351 | ExprNode | (unique, 0x10000216, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6dd784 | 176 |
| expr_353 | ExprNode | (unique, 0x10000316, 8) (unique, 0x10000216, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6dd784 | 177 |
| expr_355 | ExprNode | (unique, 0x10000406, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6dd78c | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (unique, 0x100004f1, 4), (unique, 0x100004f5, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6dd78c | 179 |
| expr_359 | ExprNode | (register, 0x5004, 4) (unique, 0x100004f9, 4), (unique, 0x100004fd, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6dd78c | 180 |
| expr_361 | ExprNode | (unique, 0x100004f1, 4) (register, 0x5020, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6dd78c | 181 |
| expr_363 | ExprNode | (unique, 0x100004f5, 4) (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6dd78c | 182 |
| expr_365 | ExprNode | (unique, 0x100004f9, 4) (register, 0x5024, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6dd78c | 183 |
| expr_367 | ExprNode | (unique, 0x100004fd, 4) (register, 0x5004, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6dd790 | 184 |
| expr_369 | ExprNode | (unique, 0x1a3900, 8) (register, 0x4000, 4) | — | — |
| stmt_370 | StmtNode | load | 0x6dd790 | 185 |
| expr_371 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6dd790 | 186 |
| expr_373 | ExprNode | (unique, 0x10000226, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6dd790 | 187 |
| expr_375 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000226, 8), (unique, 0x1a3900, 8), (const,... | — | — |
| stmt_376 | StmtNode | assignment | 0x6dd794 | 188 |
| expr_377 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6dd794 | 189 |
| expr_379 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6dd7a0 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5004, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6dd7a4 | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6dd7ac | 192 |
| expr_385 | ExprNode | (unique, 0x2800, 1) (const, 0x3f333333, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x6dd7ac | 193 |
| expr_387 | ExprNode | None (ram, 0x6dd7cc, 1), (unique, 0x2800, 1) | — | — |
| stmt_388 | StmtNode | load | 0x6dd7b4 | 194 |
| expr_389 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6dd7b4 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6dd7c0 | 196 |
| expr_393 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6dd7c8 | 197 |
| expr_395 | ExprNode | (unique, 0x2b00, 1) (const, 0x3e99999a, 4), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x6dd7c8 | 198 |
| expr_397 | ExprNode | None (ram, 0x6dd808, 1), (unique, 0x2b00, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x6dd7dc | 199 |
| expr_399 | ExprNode | (register, 0x100, 1) (const, 0x3f4ccccd, 4), (register, 0x5100, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x6dd7e0 | 200 |
| expr_401 | ExprNode | None (ram, 0x6dd7f0, 1), (register, 0x100, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6dd7e4 | 201 |
| expr_403 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x6dd7e4 | 202 |
| expr_405 | ExprNode | None (ram, 0x6dd808, 1), (unique, 0x31300, 1) | — | — |
| stmt_406 | StmtNode | call | 0x6dd7f0 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6dd7f0 | 204 |
| expr_409 | ExprNode | (ram, 0x98cd70, 4) (ram, 0x98cd70, 4), (const, 0x1e2, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6dd7f0 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1e2, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6dd7f4 | 206 |
| expr_413 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6dd7f8 | 207 |
| expr_415 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x6dd7f8 | 208 |
| expr_417 | ExprNode | None (ram, 0x6dd82c, 1), (unique, 0x31500, 1) | — | — |
| stmt_418 | StmtNode | call | 0x6dd7fc | 209 |
| expr_419 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6dd7fc | 210 |
| expr_421 | ExprNode | (ram, 0x98cd70, 4) (ram, 0x98cd70, 4), (const, 0x1e8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6dd7fc | 211 |
| expr_423 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1e8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6dd800 | 212 |
| expr_425 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x3f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6dd804 | 213 |
| expr_427 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x6dd804 | 214 |
| expr_429 | ExprNode | None (ram, 0x6dd834, 1), (unique, 0x31500, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x6dd808 | 215 |
| expr_431 | ExprNode | (ram, 0x98cd70, 4) (ram, 0x98cd70, 4), (ram, 0x98cd70, 4), (ram, 0x98cd70, 4)... | — | — |
| stmt_432 | StmtNode | assignment | 0x6dd808 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_434 | StmtNode | assignment | 0x6dd80c | 217 |
| expr_435 | ExprNode | (ram, 0x98cd70, 4) (ram, 0x98cd70, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6dd80c | 218 |
| expr_437 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_438 | StmtNode | return | 0x6dd828 | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_440 | StmtNode | assignment | 0x6dd828 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_442 | StmtNode | assignment | 0x6dd828 | 221 |
| expr_443 | ExprNode | (ram, 0x98cd70, 4) (ram, 0x98cd70, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6dd828 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6dd828 | 223 |
| expr_447 | ExprNode | (register, 0x4000, 2) (const, 0x3, 2) | — | — |
| stmt_448 | StmtNode | assignment | 0x6dd828 | 224 |
| expr_449 | ExprNode | (ram, 0x98cd70, 4) (ram, 0x98cd70, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6dd828 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_452 | StmtNode | return | 0x6dd828 | 226 |
| expr_453 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_454 | StmtNode | assignment | 0x6dd828 | 227 |
| expr_455 | ExprNode | (register, 0x4000, 2) (const, 0x8, 2) | — | — |
| stmt_456 | StmtNode | assignment | 0x6dd828 | 228 |
| expr_457 | ExprNode | (ram, 0x98cd70, 4) (ram, 0x98cd70, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6dd828 | 229 |
| expr_459 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_460 | StmtNode | return | 0x6dd828 | 230 |
| expr_461 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_462 | StmtNode | assignment | 0x6dd828 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6dd5b4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 1 | 0x6dd5d8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x6dd5d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x6dd5e0 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6dd5e0 | if ((unique, 0x31600, 1)) goto (ram, 0x6dd808, 1) |  | (ram, 0x6dd808, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6dd5e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6dd5e4 | (unique, 0x100000d6, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6dd5e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d6, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6dd5e8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6dd5e8 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6dd5e8 | (unique, 0x1000025e, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6dd5e8 | (unique, 0x10000326, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6dd5e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000326, 8), (const, 0x18, 8) | inferred |
| 13 | 0x6dd5ec | (unique, 0x100000f6, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6dd5ec | (unique, 0x23700, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6dd5f0 | (unique, 0x10000106, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6dd5f0 | (unique, 0x10000276, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6dd5f0 | (unique, 0x10000336, 8) = ptrsub((unique, 0x10000276, 8), (const, 0x0, 8)) | (unique, 0x10000336, 8) | (unique, 0x10000276, 8), (const, 0x0, 8) | inferred |
| 18 | 0x6dd5f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000336, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000336, 8), (const, 0x8, 8) | inferred |
| 19 | 0x6dd5f4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6dd5f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 21 | 0x6dd5fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6dd5fc | (unique, 0x3b500, 8) = phi((unique, 0x100004b8, 8), (unique, 0x100004c0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004b8, 8), (unique, 0x100004c0, 8) | inferred |
| 23 | 0x6dd5fc | (unique, 0x100004b8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004b8, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x6dd5fc | (unique, 0x100004c0, 8) = copy((unique, 0x100004c8, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100004c8, 8) | inferred |
| 25 | 0x6dd5fc | (unique, 0x100004c8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004c8, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x6dd600 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 27 | 0x6dd604 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6dd608 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6dd608 | (unique, 0x3b500, 8) = phi((unique, 0x100004a8, 8), (unique, 0x100004b0, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004a8, 8), (unique, 0x100004b0, 8) | inferred |
| 30 | 0x6dd608 | (unique, 0x100004a8, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004a8, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x6dd608 | (unique, 0x100004b0, 8) = copy((unique, 0x100004d0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x100004d0, 8) | inferred |
| 32 | 0x6dd608 | (unique, 0x100004d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004d0, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x6dd60c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000346, 8) | exact |
| 34 | 0x6dd60c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x6dd60c | (unique, 0x10000126, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6dd60c | (unique, 0x1000012e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6dd60c | (unique, 0x10000286, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x10000286, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6dd60c | (unique, 0x1000028e, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x1000028e, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6dd60c | (unique, 0x10000346, 8) = ptrsub((unique, 0x10000286, 8), (const, 0x0, 8)) | (unique, 0x10000346, 8) | (unique, 0x10000286, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6dd60c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000028e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000028e, 8), (const, 0x4, 8) | inferred |
| 41 | 0x6dd610 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003ce, 8) | exact |
| 42 | 0x6dd610 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x6dd610 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6dd610 | (unique, 0x10000146, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6dd610 | (unique, 0x1000029e, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6dd610 | (unique, 0x100003ce, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6dd610 | (unique, 0x100003d6, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100003d6, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6dd610 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003d6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003d6, 8), (const, 0x4, 8) | inferred |
| 49 | 0x6dd614 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x6dd614 | (unique, 0x10000156, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6dd614 | (unique, 0x100002ae, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6dd614 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ae, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6dd618 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x6dd618 | (unique, 0x10000166, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x6dd618 | (unique, 0x100003e6, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100003e6, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6dd618 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e6, 8), (const, 0x8, 8) | inferred |
| 57 | 0x6dd61c | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x6dd620 | (register, 0x5120, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x6dd624 | (register, 0x5000, 4) = float_neg((register, 0x5140, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4) | inferred |
| 60 | 0x6dd62c | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 61 | 0x6dd62c | (ram, 0x98cd70, 4) = indirect((ram, 0x98cd70, 4), (const, 0xa1, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4), (const, 0xa1, 4) | inferred |
| 62 | 0x6dd62c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa1, 4) | inferred |
| 63 | 0x6dd630 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x6dd630 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 65 | 0x6dd63c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x6dd644 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 67 | 0x6dd644 | if ((unique, 0x2b00, 1)) goto (ram, 0x6dd654, 1) |  | (ram, 0x6dd654, 1), (unique, 0x2b00, 1) | inferred |
| 68 | 0x6dd64c | (register, 0x5020, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5020, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 69 | 0x6dd650 | branch((ram, 0x6dd66c, 1)) |  | (ram, 0x6dd66c, 1) | inferred |
| 70 | 0x6dd65c | (register, 0x100, 1) = float_lessequal((const, 0xc0490fdb, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0xc0490fdb, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x6dd660 | if ((register, 0x100, 1)) goto (ram, 0x6dd670, 1) |  | (ram, 0x6dd670, 1), (register, 0x100, 1) | inferred |
| 72 | 0x6dd668 | (register, 0x5020, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (const, 0x40c90fdb, 4) | inferred |
| 73 | 0x6dd66c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x6dd66c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x6dd670 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x6dd678 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 77 | 0x6dd684 | (unique, 0x2b00, 1) = float_less((ram, 0x98cd70, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (ram, 0x98cd70, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x6dd684 | if ((unique, 0x2b00, 1)) goto (ram, 0x6dd6c4, 1) |  | (ram, 0x6dd6c4, 1), (unique, 0x2b00, 1) | inferred |
| 79 | 0x6dd6a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x6dd6a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 81 | 0x6dd6ac | (register, 0x5000, 4) = float_div((ram, 0xcdc580, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (const, 0x42480000, 4) | inferred |
| 82 | 0x6dd6b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 83 | 0x6dd6b4 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 84 | 0x6dd6b8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4048, 4) | exact |
| 85 | 0x6dd6bc | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 86 | 0x6dd6bc | (ram, 0x98cd70, 4) = indirect((ram, 0x98cd70, 4), (const, 0x11d, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4), (const, 0x11d, 4) | inferred |
| 87 | 0x6dd6bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x11d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x11d, 4) | inferred |
| 88 | 0x6dd6bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 89 | 0x6dd6c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x6dd6c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x5a, 8) | inferred |
| 91 | 0x6dd6c8 | (unique, 0x24300, 1) = int_and((unique, 0x100004d8, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100004d8, 1), (const, 0x7, 1) | inferred |
| 92 | 0x6dd6c8 | (unique, 0x100004d8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100004d8, 1) | (unique, 0x4a100, 1) | inferred |
| 93 | 0x6dd6cc | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 94 | 0x6dd6d0 | if ((register, 0x108, 1)) goto (ram, 0x6dd72c, 1) |  | (ram, 0x6dd72c, 1), (register, 0x108, 1) | inferred |
| 95 | 0x6dd6d4 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 96 | 0x6dd6d8 | (register, 0x5020, 4) = float_sub((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 97 | 0x6dd6dc | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 98 | 0x6dd6dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x6dd6e0 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 100 | 0x6dd6e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x6dd6e4 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 102 | 0x6dd6e8 | (register, 0x5100, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 103 | 0x6dd6ec | if ((register, 0x108, 1)) goto (ram, 0x6dd7b4, 1) |  | (ram, 0x6dd7b4, 1), (register, 0x108, 1) | inferred |
| 104 | 0x6dd6f0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 105 | 0x6dd6f0 | (ram, 0x98cd70, 4) = indirect((ram, 0x98cd70, 4), (const, 0x184, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4), (const, 0x184, 4) | inferred |
| 106 | 0x6dd6f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x184, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x184, 4) | inferred |
| 107 | 0x6dd6f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x6dd6f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 109 | 0x6dd700 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x6dd708 | (unique, 0x2800, 1) = float_less((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x6dd708 | if ((unique, 0x2800, 1)) goto (ram, 0x6dd7cc, 1) |  | (ram, 0x6dd7cc, 1), (unique, 0x2800, 1) | inferred |
| 112 | 0x6dd714 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xf, 4) | inferred |
| 113 | 0x6dd71c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0xbdcccccd, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0xbdcccccd, 4) | inferred |
| 114 | 0x6dd71c | if ((unique, 0x2b00, 1)) goto (ram, 0x6dd7d4, 1) |  | (ram, 0x6dd7d4, 1), (unique, 0x2b00, 1) | inferred |
| 115 | 0x6dd720 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 116 | 0x6dd720 | if ((unique, 0x31300, 1)) goto (ram, 0x6dd808, 1) |  | (ram, 0x6dd808, 1), (unique, 0x31300, 1) | inferred |
| 117 | 0x6dd72c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 118 | 0x6dd744 | (ram, 0x323590, 8)((register, 0x5100, 4), (register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x323590, 8), (register, 0x5100, 4), (register, 0x40a8, 8), (... | inferred |
| 119 | 0x6dd744 | (ram, 0x98cd70, 4) = indirect((ram, 0x98cd70, 4), (const, 0x22b, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4), (const, 0x22b, 4) | inferred |
| 120 | 0x6dd744 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x22b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x22b, 4) | inferred |
| 121 | 0x6dd748 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x6dd748 | (unique, 0x100001ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6dd748 | (unique, 0x100002c6, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100002c6, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6dd748 | (unique, 0x1000035e, 8) = ptrsub((unique, 0x100002c6, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x100002c6, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6dd748 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035e, 8), (const, 0x18, 8) | inferred |
| 126 | 0x6dd74c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x6dd74c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 128 | 0x6dd750 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 129 | 0x6dd754 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6dd758 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 131 | 0x6dd758 | (unique, 0x3b500, 8) = phi((unique, 0x10000498, 8), (unique, 0x100004a0, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000498, 8), (unique, 0x100004a0, 8) | inferred |
| 132 | 0x6dd758 | (unique, 0x10000498, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000498, 8) | (unique, 0x23700, 8) | inferred |
| 133 | 0x6dd758 | (unique, 0x100004a0, 8) = copy((unique, 0x100004d9, 8)) | (unique, 0x100004a0, 8) | (unique, 0x100004d9, 8) | inferred |
| 134 | 0x6dd758 | (unique, 0x100004d9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004d9, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x6dd75c | (register, 0x4000, 4) = (ram, 0x31c7a0, 8)((unique, 0x100004e1, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x31c7a0, 8), (unique, 0x100004e1, 8), (register, 0x4008, 8) | inferred |
| 136 | 0x6dd75c | (ram, 0x98cd70, 4) = indirect((ram, 0x98cd70, 4), (const, 0x246, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4), (const, 0x246, 4) | inferred |
| 137 | 0x6dd75c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x246, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x246, 4) | inferred |
| 138 | 0x6dd75c | (unique, 0x100004e1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100004e1, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 139 | 0x6dd760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x6dd760 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6dd760 | (unique, 0x100002d6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 142 | 0x6dd760 | (unique, 0x1000036e, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6dd760 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036e, 8), (const, 0x18, 8) | inferred |
| 144 | 0x6dd768 | (unique, 0x100001e6, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100001e6, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 145 | 0x6dd768 | (register, 0x4048, 8) = ptradd((unique, 0x100001e6, 8), (unique, 0x10000428, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (unique, 0x100001e6, 8), (unique, 0x10000428, 8), (const, 0xc, 8) | inferred |
| 146 | 0x6dd768 | (unique, 0x10000428, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000428, 8) | (register, 0x4000, 4) | inferred |
| 147 | 0x6dd768 | (unique, 0x10000430, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000430, 8) | (register, 0x4000, 4) | inferred |
| 148 | 0x6dd76c | (unique, 0x100002fe, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x100002fe, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 149 | 0x6dd76c | (unique, 0x1000037e, 8) = ptradd((unique, 0x100002fe, 8), (unique, 0x10000430, 8), (const, 0xc, 8)) | (unique, 0x1000037e, 8) | (unique, 0x100002fe, 8), (unique, 0x10000430, 8), (const, 0xc, 8) | inferred |
| 150 | 0x6dd76c | (unique, 0x10000438, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 151 | 0x6dd76c | (unique, 0x10000440, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x4, 8)) | (unique, 0x10000440, 8) | (unique, 0x10000438, 8), (const, 0x4, 8) | inferred |
| 152 | 0x6dd76c | (unique, 0x10000448, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6dd76c | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x8, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000448, 8), (const, 0x8, 8) | inferred |
| 154 | 0x6dd76c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000440, 8) | exact |
| 155 | 0x6dd76c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000450, 8) | exact |
| 156 | 0x6dd770 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 157 | 0x6dd774 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6dd778 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 159 | 0x6dd778 | (unique, 0x3b500, 8) = phi((unique, 0x10000488, 8), (unique, 0x10000490, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000488, 8), (unique, 0x10000490, 8) | inferred |
| 160 | 0x6dd778 | (unique, 0x10000488, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000488, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x6dd778 | (unique, 0x10000490, 8) = copy((unique, 0x100004e9, 8)) | (unique, 0x10000490, 8) | (unique, 0x100004e9, 8) | inferred |
| 162 | 0x6dd778 | (unique, 0x100004e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004e9, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x6dd77c | (unique, 0x10000458, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 164 | 0x6dd77c | (unique, 0x10000460, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6dd77c | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x4, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000460, 8), (const, 0x4, 8) | inferred |
| 166 | 0x6dd77c | (unique, 0x10000470, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6dd77c | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000470, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6dd77c | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x8, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000478, 8), (const, 0x8, 8) | inferred |
| 169 | 0x6dd77c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000468, 8) | exact |
| 170 | 0x6dd77c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000480, 8) | exact |
| 171 | 0x6dd780 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003c6, 8) | exact |
| 172 | 0x6dd780 | (unique, 0x10000396, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6dd780 | (unique, 0x100003c6, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x100003c6, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6dd784 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000406, 8) | exact |
| 175 | 0x6dd784 | (unique, 0x10000216, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 176 | 0x6dd784 | (unique, 0x10000316, 8) = ptrsub((unique, 0x10000216, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x10000216, 8), (const, 0x0, 8) | inferred |
| 177 | 0x6dd784 | (unique, 0x10000406, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6dd78c | (register, 0x5000, 4) = float_mult((unique, 0x100004f1, 4), (unique, 0x100004f5, 4)) | (register, 0x5000, 4) | (unique, 0x100004f1, 4), (unique, 0x100004f5, 4) | inferred |
| 179 | 0x6dd78c | (register, 0x5004, 4) = float_mult((unique, 0x100004f9, 4), (unique, 0x100004fd, 4)) | (register, 0x5004, 4) | (unique, 0x100004f9, 4), (unique, 0x100004fd, 4) | inferred |
| 180 | 0x6dd78c | (unique, 0x100004f1, 4) = cast((register, 0x5020, 4)) | (unique, 0x100004f1, 4) | (register, 0x5020, 4) | inferred |
| 181 | 0x6dd78c | (unique, 0x100004f5, 4) = cast((register, 0x5000, 4)) | (unique, 0x100004f5, 4) | (register, 0x5000, 4) | inferred |
| 182 | 0x6dd78c | (unique, 0x100004f9, 4) = cast((register, 0x5024, 4)) | (unique, 0x100004f9, 4) | (register, 0x5024, 4) | inferred |
| 183 | 0x6dd78c | (unique, 0x100004fd, 4) = cast((register, 0x5004, 4)) | (unique, 0x100004fd, 4) | (register, 0x5004, 4) | inferred |
| 184 | 0x6dd790 | (unique, 0x1a3900, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x1a3900, 8) | (register, 0x4000, 4) | inferred |
| 185 | 0x6dd790 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 186 | 0x6dd790 | (unique, 0x10000226, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (unique, 0x10000226, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 187 | 0x6dd790 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000226, 8), (unique, 0x1a3900, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000226, 8), (unique, 0x1a3900, 8), (const, 0x4, 8) | inferred |
| 188 | 0x6dd794 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 189 | 0x6dd794 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 190 | 0x6dd7a0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5004, 4) | inferred |
| 191 | 0x6dd7a4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 192 | 0x6dd7ac | (unique, 0x2800, 1) = float_less((const, 0x3f333333, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3f333333, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x6dd7ac | if ((unique, 0x2800, 1)) goto (ram, 0x6dd7cc, 1) |  | (ram, 0x6dd7cc, 1), (unique, 0x2800, 1) | inferred |
| 194 | 0x6dd7b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x6dd7b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 196 | 0x6dd7c0 | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x6dd7c8 | (unique, 0x2b00, 1) = float_less((const, 0x3e99999a, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3e99999a, 4), (register, 0x5000, 4) | inferred |
| 198 | 0x6dd7c8 | if ((unique, 0x2b00, 1)) goto (ram, 0x6dd808, 1) |  | (ram, 0x6dd808, 1), (unique, 0x2b00, 1) | inferred |
| 199 | 0x6dd7dc | (register, 0x100, 1) = float_lessequal((const, 0x3f4ccccd, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x3f4ccccd, 4), (register, 0x5100, 4) | inferred |
| 200 | 0x6dd7e0 | if ((register, 0x100, 1)) goto (ram, 0x6dd7f0, 1) |  | (ram, 0x6dd7f0, 1), (register, 0x100, 1) | inferred |
| 201 | 0x6dd7e4 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 202 | 0x6dd7e4 | if ((unique, 0x31300, 1)) goto (ram, 0x6dd808, 1) |  | (ram, 0x6dd808, 1), (unique, 0x31300, 1) | inferred |
| 203 | 0x6dd7f0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 204 | 0x6dd7f0 | (ram, 0x98cd70, 4) = indirect((ram, 0x98cd70, 4), (const, 0x1e2, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4), (const, 0x1e2, 4) | inferred |
| 205 | 0x6dd7f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e2, 4) | inferred |
| 206 | 0x6dd7f4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3f, 4) | inferred |
| 207 | 0x6dd7f8 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 208 | 0x6dd7f8 | if ((unique, 0x31500, 1)) goto (ram, 0x6dd82c, 1) |  | (ram, 0x6dd82c, 1), (unique, 0x31500, 1) | inferred |
| 209 | 0x6dd7fc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 210 | 0x6dd7fc | (ram, 0x98cd70, 4) = indirect((ram, 0x98cd70, 4), (const, 0x1e8, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4), (const, 0x1e8, 4) | inferred |
| 211 | 0x6dd7fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e8, 4) | inferred |
| 212 | 0x6dd800 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x3f, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x3f, 4) | inferred |
| 213 | 0x6dd804 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 214 | 0x6dd804 | if ((unique, 0x31500, 1)) goto (ram, 0x6dd834, 1) |  | (ram, 0x6dd834, 1), (unique, 0x31500, 1) | inferred |
| 215 | 0x6dd808 | (ram, 0x98cd70, 4) = phi((ram, 0x98cd70, 4), (ram, 0x98cd70, 4), (ram, 0x98cd70, 4), (ram, 0x98cd70, 4), (ram, 0x98cd70, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4), (ram, 0x98cd70, 4), (ram, 0x98cd70, 4), (ram, 0... | inferred |
| 216 | 0x6dd808 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 217 | 0x6dd80c | (ram, 0x98cd70, 4) = copy((ram, 0x98cd70, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4) | inferred |
| 218 | 0x6dd80c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 219 | 0x6dd828 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 220 | 0x6dd828 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 221 | 0x6dd828 | (ram, 0x98cd70, 4) = copy((ram, 0x98cd70, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4) | inferred |
| 222 | 0x6dd828 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 223 | 0x6dd828 | (register, 0x4000, 2) = copy((const, 0x3, 2)) | (register, 0x4000, 2) | (const, 0x3, 2) | inferred |
| 224 | 0x6dd828 | (ram, 0x98cd70, 4) = copy((ram, 0x98cd70, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4) | inferred |
| 225 | 0x6dd828 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 226 | 0x6dd828 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 227 | 0x6dd828 | (register, 0x4000, 2) = copy((const, 0x8, 2)) | (register, 0x4000, 2) | (const, 0x8, 2) | inferred |
| 228 | 0x6dd828 | (ram, 0x98cd70, 4) = copy((ram, 0x98cd70, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4) | inferred |
| 229 | 0x6dd828 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 230 | 0x6dd828 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 231 | 0x6dd828 | (register, 0x4000, 2) = copy((const, 0xa, 2)) | (register, 0x4000, 2) | (const, 0xa, 2) | inferred |
| 232 | 0x6dd828 | (ram, 0x98cd70, 4) = copy((ram, 0x98cd70, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4) | inferred |
| 233 | 0x6dd828 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 234 | 0x6dd828 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 235 | 0x6dd828 | (register, 0x4000, 2) = copy((const, 0x9, 2)) | (register, 0x4000, 2) | (const, 0x9, 2) | inferred |
| 236 | 0x6dd828 | (ram, 0x98cd70, 4) = copy((ram, 0x98cd70, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4) | inferred |
| 237 | 0x6dd828 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 238 | 0x6dd828 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 239 | 0x6dd828 | (register, 0x4000, 2) = copy((const, 0x7, 2)) | (register, 0x4000, 2) | (const, 0x7, 2) | inferred |
| 240 | 0x6dd828 | (ram, 0x98cd70, 4) = copy((ram, 0x98cd70, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4) | inferred |
| 241 | 0x6dd828 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 242 | 0x6dd828 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 243 | 0x6dd828 | (register, 0x4000, 2) = copy((const, 0x0, 2)) | (register, 0x4000, 2) | (const, 0x0, 2) | inferred |
| 244 | 0x6dd828 | (ram, 0x98cd70, 4) = copy((ram, 0x98cd70, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4) | inferred |
| 245 | 0x6dd828 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 246 | 0x6dd828 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 247 | 0x6dd828 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 248 | 0x6dd828 | (ram, 0x98cd70, 4) = copy((ram, 0x98cd70, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4) | inferred |
| 249 | 0x6dd828 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 250 | 0x6dd828 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 251 | 0x6dd828 | (register, 0x4000, 2) = copy((const, 0x3, 2)) | (register, 0x4000, 2) | (const, 0x3, 2) | inferred |
| 252 | 0x6dd828 | (ram, 0x98cd70, 4) = copy((ram, 0x98cd70, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4) | inferred |
| 253 | 0x6dd828 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 254 | 0x6dd828 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 255 | 0x6dd828 | (register, 0x4000, 2) = copy((const, 0x3, 2)) | (register, 0x4000, 2) | (const, 0x3, 2) | inferred |
| 256 | 0x6dd828 | (ram, 0x98cd70, 4) = copy((ram, 0x98cd70, 4)) | (ram, 0x98cd70, 4) | (ram, 0x98cd70, 4) | inferred |
| 257 | 0x6dd828 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 258 | 0x6dd828 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x6dd5b4\n0x6dd5e0"]
    BB1["Block 1\n0x6dd808\n0x6dd828"]
    BB2["Block 2\n0x6dd5e4\n0x6dd5fc"]
    BB3["Block 3\n0x6dd5fc\n0x6dd5fc"]
    BB4["Block 4\n0x6dd5fc\n0x6dd608"]
    BB5["Block 5\n0x6dd608\n0x6dd608"]
    BB6["Block 6\n0x6dd608\n0x6dd644"]
    BB7["Block 7\n0x6dd654\n0x6dd660"]
    BB8["Block 8\n0x6dd664\n0x6dd668"]
    BB9["Block 9\n0x6dd648\n0x6dd650"]
    BB10["Block 10\n0x6dd66c\n0x6dd66c"]
    BB11["Block 11\n0x6dd670\n0x6dd684"]
    BB12["Block 12\n0x6dd688\n0x6dd828"]
    BB13["Block 13\n0x6dd6c4\n0x6dd6d0"]
    BB14["Block 14\n0x6dd72c\n0x6dd758"]
    BB15["Block 15\n0x6dd758\n0x6dd758"]
    BB16["Block 16\n0x6dd758\n0x6dd778"]
    BB17["Block 17\n0x6dd778\n0x6dd778"]
    BB18["Block 18\n0x6dd778\n0x6dd7ac"]
    BB19["Block 19\n0x6dd7cc\n0x6dd828"]
    BB20["Block 20\n0x6dd6d4\n0x6dd6ec"]
    BB21["Block 21\n0x6dd7b4\n0x6dd7c8"]
    BB22["Block 22\n0x6dd7cc\n0x6dd828"]
    BB23["Block 23\n0x6dd6f0\n0x6dd708"]
    BB24["Block 24\n0x6dd7cc\n0x6dd828"]
    BB25["Block 25\n0x6dd70c\n0x6dd71c"]
    BB26["Block 26\n0x6dd7d4\n0x6dd7e0"]
    BB27["Block 27\n0x6dd7f0\n0x6dd7f8"]
    BB28["Block 28\n0x6dd80c\n0x6dd830"]
    BB29["Block 29\n0x6dd7fc\n0x6dd804"]
    BB30["Block 30\n0x6dd80c\n0x6dd838"]
    BB31["Block 31\n0x6dd7e4\n0x6dd7e4"]
    BB32["Block 32\n0x6dd7e8\n0x6dd828"]
    BB33["Block 33\n0x6dd720\n0x6dd720"]
    BB34["Block 34\n0x6dd724\n0x6dd828"]
    BB35["Block 35\n0x6dd808\n0x6dd828"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB35
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB35
    BB18 -->|"branch true"| BB24
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB33
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB30
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dd5b4 | 0x6dd5e0 | 0 | 2 |
| 1 | 0x6dd808 | 0x6dd828 | 1 | 0 |
| 2 | 0x6dd5e4 | 0x6dd5fc | 1 | 2 |
| 3 | 0x6dd5fc | 0x6dd5fc | 1 | 1 |
| 4 | 0x6dd5fc | 0x6dd608 | 2 | 2 |
| 5 | 0x6dd608 | 0x6dd608 | 1 | 1 |
| 6 | 0x6dd608 | 0x6dd644 | 2 | 2 |
| 7 | 0x6dd654 | 0x6dd660 | 1 | 2 |
| 8 | 0x6dd664 | 0x6dd668 | 1 | 1 |
| 9 | 0x6dd648 | 0x6dd650 | 1 | 1 |
| 10 | 0x6dd66c | 0x6dd66c | 2 | 1 |
| 11 | 0x6dd670 | 0x6dd684 | 2 | 2 |
| 12 | 0x6dd688 | 0x6dd828 | 1 | 0 |
| 13 | 0x6dd6c4 | 0x6dd6d0 | 1 | 2 |
| 14 | 0x6dd72c | 0x6dd758 | 1 | 2 |
| 15 | 0x6dd758 | 0x6dd758 | 1 | 1 |
| 16 | 0x6dd758 | 0x6dd778 | 2 | 2 |
| 17 | 0x6dd778 | 0x6dd778 | 1 | 1 |
| 18 | 0x6dd778 | 0x6dd7ac | 2 | 2 |
| 19 | 0x6dd7cc | 0x6dd828 | 1 | 0 |
| 20 | 0x6dd6d4 | 0x6dd6ec | 1 | 2 |
| 21 | 0x6dd7b4 | 0x6dd7c8 | 1 | 2 |
| 22 | 0x6dd7cc | 0x6dd828 | 1 | 0 |
| 23 | 0x6dd6f0 | 0x6dd708 | 1 | 2 |
| 24 | 0x6dd7cc | 0x6dd828 | 1 | 0 |
| 25 | 0x6dd70c | 0x6dd71c | 1 | 2 |
| 26 | 0x6dd7d4 | 0x6dd7e0 | 1 | 2 |
| 27 | 0x6dd7f0 | 0x6dd7f8 | 1 | 2 |
| 28 | 0x6dd80c | 0x6dd830 | 1 | 0 |
| 29 | 0x6dd7fc | 0x6dd804 | 1 | 2 |
| 30 | 0x6dd80c | 0x6dd838 | 1 | 0 |
| 31 | 0x6dd7e4 | 0x6dd7e4 | 1 | 2 |
| 32 | 0x6dd7e8 | 0x6dd828 | 1 | 0 |
| 33 | 0x6dd720 | 0x6dd720 | 1 | 2 |
| 34 | 0x6dd724 | 0x6dd828 | 1 | 0 |
| 35 | 0x6dd808 | 0x6dd828 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x6dd5b4\n0x6dd5e3"]
    BB1["Block 1\n0x6dd5e4\n0x6dd647"]
    BB2["Block 2\n0x6dd648\n0x6dd653"]
    BB3["Block 3\n0x6dd654\n0x6dd663"]
    BB4["Block 4\n0x6dd664\n0x6dd66b"]
    BB5["Block 5\n0x6dd66c\n0x6dd66f"]
    BB6["Block 6\n0x6dd670\n0x6dd687"]
    BB7["Block 7\n0x6dd688\n0x6dd6c3"]
    BB8["Block 8\n0x6dd6c4\n0x6dd6d3"]
    BB9["Block 9\n0x6dd6d4\n0x6dd6ef"]
    BB10["Block 10\n0x6dd6f0\n0x6dd70b"]
    BB11["Block 11\n0x6dd70c\n0x6dd71f"]
    BB12["Block 12\n0x6dd720\n0x6dd723"]
    BB13["Block 13\n0x6dd724\n0x6dd72b"]
    BB14["Block 14\n0x6dd72c\n0x6dd7af"]
    BB15["Block 15\n0x6dd7b0\n0x6dd7b3"]
    BB16["Block 16\n0x6dd7b4\n0x6dd7cb"]
    BB17["Block 17\n0x6dd7cc\n0x6dd7d3"]
    BB18["Block 18\n0x6dd7d4\n0x6dd7e3"]
    BB19["Block 19\n0x6dd7e4\n0x6dd7e7"]
    BB20["Block 20\n0x6dd7e8\n0x6dd7ef"]
    BB21["Block 21\n0x6dd7f0\n0x6dd7fb"]
    BB22["Block 22\n0x6dd7fc\n0x6dd807"]
    BB23["Block 23\n0x6dd808\n0x6dd80b"]
    BB24["Block 24\n0x6dd80c\n0x6dd82b"]
    BB25["Block 25\n0x6dd82c\n0x6dd833"]
    BB26["Block 26\n0x6dd834\n0x6dd83b"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB24
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB23
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB24
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"CONDITIONAL JUMP"| BB23
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB24
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB24
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB25 -->|"UNCONDITIONAL JUMP"| BB24
    BB26 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6dd5b4 | 0x6dd5e3 | 12 |
| 1 | 0x6dd5e4 | 0x6dd647 | 25 |
| 2 | 0x6dd648 | 0x6dd653 | 3 |
| 3 | 0x6dd654 | 0x6dd663 | 4 |
| 4 | 0x6dd664 | 0x6dd66b | 2 |
| 5 | 0x6dd66c | 0x6dd66f | 1 |
| 6 | 0x6dd670 | 0x6dd687 | 6 |
| 7 | 0x6dd688 | 0x6dd6c3 | 15 |
| 8 | 0x6dd6c4 | 0x6dd6d3 | 4 |
| 9 | 0x6dd6d4 | 0x6dd6ef | 7 |
| 10 | 0x6dd6f0 | 0x6dd70b | 7 |
| 11 | 0x6dd70c | 0x6dd71f | 5 |
| 12 | 0x6dd720 | 0x6dd723 | 1 |
| 13 | 0x6dd724 | 0x6dd72b | 2 |
| 14 | 0x6dd72c | 0x6dd7af | 33 |
| 15 | 0x6dd7b0 | 0x6dd7b3 | 1 |
| 16 | 0x6dd7b4 | 0x6dd7cb | 6 |
| 17 | 0x6dd7cc | 0x6dd7d3 | 2 |
| 18 | 0x6dd7d4 | 0x6dd7e3 | 4 |
| 19 | 0x6dd7e4 | 0x6dd7e7 | 1 |
| 20 | 0x6dd7e8 | 0x6dd7ef | 2 |
| 21 | 0x6dd7f0 | 0x6dd7fb | 3 |
| 22 | 0x6dd7fc | 0x6dd807 | 3 |
| 23 | 0x6dd808 | 0x6dd80b | 1 |
| 24 | 0x6dd80c | 0x6dd82b | 8 |
| 25 | 0x6dd82c | 0x6dd833 | 2 |
| 26 | 0x6dd834 | 0x6dd83b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 6 | 10 |
| 6 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 20 |
| 20 | 21 |
| 20 | 23 |
| 23 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 29 |
| 27 | 30 |
| 26 | 31 |
| 31 | 32 |
| 25 | 33 |
| 33 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleFightingControl * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x323590, 8) |
| call_arg | callee: (ram, 0x31c7a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CalcMoveCommand["CalcMoveCommand"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CalcMoveCommand
    atan2f_callee["atan2f"]
    CalcMoveCommand -->|"call"| atan2f_callee
    rand_callee["rand"]
    CalcMoveCommand -->|"call"| rand_callee
    ComputeEntityBoundingBoxPlanes_callee["ComputeEntityBoundingBoxPlanes"]
    CalcMoveCommand -->|"call"| ComputeEntityBoundingBoxPlanes_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    CalcMoveCommand -->|"call"| ComputeEntityHitSide_callee
    rand_callee["rand"]
    CalcMoveCommand -->|"call"| rand_callee
    rand_callee["rand"]
    CalcMoveCommand -->|"call"| rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleFightingControl` | `0x6dd1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x6dd62c` | No | Yes | atan2f |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6dd6f0` | No | Yes | rand |
| `ComputeEntityBoundingBoxPlanes` | `CPedGeometryAnalyser` | `0x323590` | `0x6dd744` | No | Yes | ComputeEntityBoundingBoxPlanes |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x31c7a0` | `0x6dd75c` | No | Yes | ComputeEntityHitSide |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6dd7f0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6dd7fc` | No | Yes | rand |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ed00` | — | — | INDIRECTION | No | Yes |
| `0x8eada0` | — | — | DATA | No | Yes |
| `0x6dd548` | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleFightingControl`

```mermaid
classDiagram
    class CTaskSimpleFightingControl {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        int16 m_nComboSet
        CEntity * m_pTargetEntity
        float m_fAttackAngle
        CTaskSimpleFightingControl()
        virtual ~CTaskSimpleFightingControl()
        virtual ~CTaskSimpleFightingControl()
        virtual MakeAbortable()
        virtual ProcessPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933860`
