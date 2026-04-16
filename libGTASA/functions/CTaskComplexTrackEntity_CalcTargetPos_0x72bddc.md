# Function: `CalcTargetPos`

> **Qualified Name:** `CTaskComplexTrackEntity::CalcTargetPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72bddc` |
| **Signature** | `void CalcTargetPos(CTaskComplexTrackEntity * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexTrackEntity` |
| **Class** | `CTaskComplexTrackEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 101 |
| **Body Range** | `0x72bddc` .. `0x72bf6f` |

## Function Metadata

**Comment:**

TaskGangs.cpp:2197
DWARF DIE: f9ac0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CalcTargetPos(CTaskComplexTrackEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72bddc
 * Qualified namespace: CTaskComplexTrackEntity
 * Class / struct (namespace): CTaskComplexTrackEntity
 * Signature: void CalcTargetPos(CTaskComplexTrackEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwReal * | RwReal
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CTaskComplexTrackEntity * | CTaskComplexTrackEntity
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:2197
   DWARF DIE: f9ac0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CalcTargetPos(CTaskComplexTrackEntity * this, CPed * pPed) */

void __thiscall CTaskComplexTrackEntity::CalcTargetPos(CTaskComplexTrackEntity *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  bool8 bVar2;
  CPlaceable *pCVar3;
  RwReal RVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  RwReal *pRVar7;
  CEntity *this_00;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
                    /* Unresolved local var: CVector pedToTarget@[???] */
  this_00 = this->m_pEntity;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (this_00->super_CPlaceable).m_pMat;
  pCVar1 = &(this_00->super_CPlaceable).m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
  (this->m_targetPos).super_RwV3d.z = (pCVar1->m_translate).super_RwV3d.z;
  RVar4 = (pCVar1->m_translate).super_RwV3d.y;
  bVar2 = this->m_localOffset;
  (this->m_targetPos).super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x;
  (this->m_targetPos).super_RwV3d.y = RVar4;
  if (bVar2 == '\0') {
    pRVar7 = &(this->m_targetPos).super_RwV3d.y;
    fVar15 = *pRVar7;
    fVar8 = (this->m_offsetPos).super_RwV3d.y;
    fVar13 = (this->m_offsetPos).super_RwV3d.x + (this->m_targetPos).super_RwV3d.x;
    (this->m_targetPos).super_RwV3d.x = fVar13;
  }
  else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CVector right@[???]
                       Unresolved local var: CVector forward@[???]
                       Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar6 = (this_00->super_CPlaceable).m_pMat;
    pCVar5 = pCVar6;
    if (pCVar6 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this_00->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this_00->super_CPlaceable).m_transform,(this_00->super_CPlaceable).m_pMat);
      pCVar3 = &this_00->super_CPlaceable;
      this_00 = this->m_pEntity;
      pCVar6 = (this_00->super_CPlaceable).m_pMat;
      pCVar5 = pCVar3->m_pMat;
    }
    fVar13 = pCVar5->xx;
    fVar14 = pCVar5->yx;
    fVar15 = pCVar5->zx;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar6 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this_00->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this_00->super_CPlaceable).m_transform,(this_00->super_CPlaceable).m_pMat);
      pCVar6 = (this_00->super_CPlaceable).m_pMat;
      this_00 = this->m_pEntity;
    }
    fVar9 = pCVar6->yy;
    pRVar7 = &(this->m_targetPos).super_RwV3d.z;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar10 = (this->m_offsetPos).super_RwV3d.x;
    fVar12 = (this->m_offsetPos).super_RwV3d.y;
    fVar11 = (this->m_targetPos).super_RwV3d.y;
    fVar8 = *pRVar7 + fVar10 * fVar15;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar13 = (this->m_targetPos).super_RwV3d.x + fVar10 * fVar13 + fVar12 * pCVar6->xy;
    fVar15 = pCVar6->zy * fVar12;
    (this->m_targetPos).super_RwV3d.x = fVar13;
    (this->m_targetPos).super_RwV3d.y = fVar11 + fVar10 * fVar14 + fVar12 * fVar9;
    (this->m_targetPos).super_RwV3d.z = fVar8;
  }
  *pRVar7 = fVar15 + fVar8;
  if (((byte)this_00->m_info & 6) == 2) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar14 = (this->m_targetPos).super_RwV3d.z;
    fVar13 = fVar13 + this_00[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x *
                      CTimer::ms_fTimeStep;
    fVar15 = (this->m_targetPos).super_RwV3d.y +
             this_00[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y *
             CTimer::ms_fTimeStep;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CPed * pPed@[???]
                       Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar8 = this_00[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z * CTimer::ms_fTimeStep
    ;
    (this->m_targetPos).super_RwV3d.x = fVar13;
    (this->m_targetPos).super_RwV3d.y = fVar15;
    (this->m_targetPos).super_RwV3d.z = fVar14 + fVar8;
  }
  else {
    fVar15 = (this->m_targetPos).super_RwV3d.y;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar5->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar15 = fVar15 - (pCVar1->m_translate).super_RwV3d.y;
  fVar13 = fVar13 - (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  this->m_distToTargetSq = fVar15 * fVar15 + fVar13 * fVar13 + 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72bdf8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72bdf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72be00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x72be00` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72be00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72be04` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x72be04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000053, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x72be08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x72be0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x72be10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72be10` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000693, 8), (unique, 0x1000069b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x72be10` | **COPY** | `(unique, 0x10000693, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 12 | `0x72be10` | **COPY** | `(unique, 0x1000069b, 8)` | `(unique, 0x100006b3, 8)` | Direct copy/assignment of a value |
| 13 | `0x72be10` | **CAST** | `(unique, 0x100006b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 14 | `0x72be14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x72be14` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72be14` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x1000006b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x72be14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x72be18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x72be18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x72be18` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72be18` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x1000007b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72be18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x72be1c` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72be1c` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x1000061b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x72be1c` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x10000623, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x72be1c` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72be1c` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x10000633, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72be1c` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x1000063b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x72be1c` | **LOAD** | `(unique, 0x1000064b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000062b, 8)` | Load value from memory address |
| 30 | `0x72be1c` | **LOAD** | `(unique, 0x1000064f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000643, 8)` | Load value from memory address |
| 31 | `0x72be20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x72be20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72be24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000663, 8), (unique, 0x1000064b, 4)` | Store value to memory address |
| 34 | `0x72be24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x72be24` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72be24` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x10000653, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72be24` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x1000065b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72be24` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72be24` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x1000066b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72be24` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x10000673, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72be24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067b, 8), (unique, 0x1000064f, 4)` | Store value to memory address |
| 42 | `0x72be28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 43 | `0x72be28` | **CBRANCH** | `` | `(ram, 0x72be3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x72be2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x72be2c` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x72be2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72be30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x72be30` | **CBRANCH** | `` | `(ram, 0x72be58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x72be30` | **COPY** | `(unique, 0x100006ab, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 50 | `0x72be40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 51 | `0x72be40` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x72be40` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x72be40` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000037b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x72be44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000038b, 8)` | Load value from memory address |
| 55 | `0x72be44` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x72be44` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x72be44` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x72be48` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000393, 8)` | Load value from memory address |
| 59 | `0x72be48` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 60 | `0x72be48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x72be48` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x72be48` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x72be48` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72be48` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(unique, 0x100000eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x72be48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000039b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72be4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 67 | `0x72be50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8), (register, 0x5000, 4)` | Store value to memory address |
| 68 | `0x72be50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x72be50` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x72be50` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x72be50` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x72be54` | **BRANCH** | `` | `(ram, 0x72bed8, 1)` | Unconditional jump to target address |
| 73 | `0x72be5c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100006bb, 8)` | Direct function call |
| 74 | `0x72be5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x72be5c` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x72be60` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x72be60` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x72be60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x72be64` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x72be64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000011b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x72be68` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 82 | `0x72be68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x72be6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x72be6c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x72be6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x72be70` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x72be70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x72be74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x72be74` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x72be74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000143, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x72be74` | **COPY** | `(unique, 0x100006a3, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 92 | `0x72be78` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000153, 8)` | Load value from memory address |
| 93 | `0x72be78` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 94 | `0x72be78` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x72be78` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100006a3, 8), (unique, 0x100006ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x72be78` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x72be78` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x72be78` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x72be78` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x72be7c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x72be7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x72be80` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 103 | `0x72be80` | **CBRANCH** | `` | `(ram, 0x72bea0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 104 | `0x72be88` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100006c3, 8)` | Direct function call |
| 105 | `0x72be88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x72be88` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x72be8c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x72be8c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x72be8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x72be90` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x72be90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000017b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x72be94` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 113 | `0x72be94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x72be98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x72be98` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x72be98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000018b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x72be9c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x72be9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x72bea0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 120 | `0x72bea0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 121 | `0x72bea0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x72bea0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x72bea0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x72bea0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x72bea0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x72bea4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 127 | `0x72bea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x72beac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 129 | `0x72beac` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x72beac` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x72beac` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100003eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x72beb0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fb, 8)` | Load value from memory address |
| 133 | `0x72beb0` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 134 | `0x72beb0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x72beb0` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x72beb0` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x72beb0` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x72beb0` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x72beb0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000403, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x72beb4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000413, 8)` | Load value from memory address |
| 141 | `0x72beb4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 142 | `0x72beb4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x72beb4` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x72beb4` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x72beb4` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x72beb4` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x72beb4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000041b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x72beb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 149 | `0x72beb8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 150 | `0x72bebc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 151 | `0x72bebc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 152 | `0x72bec0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 153 | `0x72bec0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 154 | `0x72bec4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 155 | `0x72bec4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 156 | `0x72bec8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 157 | `0x72bec8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 158 | `0x72becc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 159 | `0x72bed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 160 | `0x72bed0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x72bed0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x72bed0` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x72bed0` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x72bed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 165 | `0x72bed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 166 | `0x72bed4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x72bed4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x72bed4` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x72bed4` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x72bed4` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x72bed4` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x72bed4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000433, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x72bed4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000443, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x72bed8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 175 | `0x72bed8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x72bed8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x72bed8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x72bed8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x72bed8` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x72bed8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x72bedc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5020, 4)` | Store value to memory address |
| 182 | `0x72bedc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x72bee0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x72bee0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x72bee4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100006cb, 1), (const, 0x6, 1)` | Bitwise AND |
| 186 | `0x72bee4` | **CAST** | `(unique, 0x100006cb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 187 | `0x72bee8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 188 | `0x72beec` | **CBRANCH** | `` | `(ram, 0x72bf20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x72bef8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000055b, 8)` | Load value from memory address |
| 190 | `0x72bef8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 191 | `0x72bef8` | **PTRADD** | `(unique, 0x10000243, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x72bef8` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x72bef8` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x72bef8` | **PTRADD** | `(unique, 0x10000263, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x72bef8` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x72bef8` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x72bef8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000024b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x72bef8` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000026b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x72bef8` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(unique, 0x10000453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x72bef8` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x72bef8` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x72bef8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x72befc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x72befc` | **PTRADD** | `(unique, 0x1000027b, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x72befc` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x1000027b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x72befc` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x10000283, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x72befc` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x72befc` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x72befc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x72bf00` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 211 | `0x72bf00` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 212 | `0x72bf00` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x72bf00` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x72bf00` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x10000293, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x72bf00` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x72bf00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000483, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x72bf00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000493, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x72bf08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 219 | `0x72bf08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 220 | `0x72bf0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 221 | `0x72bf0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 222 | `0x72bf10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (ram, 0xcdc580, 4)` | Floating-point multiplication |
| 223 | `0x72bf10` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 224 | `0x72bf14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 225 | `0x72bf14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 226 | `0x72bf14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x72bf14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x72bf14` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x72bf14` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x72bf14` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x72bf14` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x100002bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x72bf14` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x72bf14` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x72bf18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 235 | `0x72bf18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x72bf18` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x72bf18` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x72bf18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x72bf1c` | **BRANCH** | `` | `(ram, 0x72bf24, 1)` | Unconditional jump to target address |
| 240 | `0x72bf20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 241 | `0x72bf20` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x72bf20` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x72bf20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x72bf24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x72bf24` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x72bf24` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x72bf24` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x72bf24` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x72bf24` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x72bf24` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x100004db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x72bf24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x72bf28` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x72bf28` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x72bf28` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x100004eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x72bf28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x72bf2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x72bf30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 258 | `0x72bf34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 259 | `0x72bf34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000683, 8), (unique, 0x1000068b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x72bf34` | **COPY** | `(unique, 0x10000683, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 261 | `0x72bf34` | **COPY** | `(unique, 0x1000068b, 8)` | `(unique, 0x100006cc, 8)` | Direct copy/assignment of a value |
| 262 | `0x72bf34` | **CAST** | `(unique, 0x100006cc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 263 | `0x72bf38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cb, 8)` | Load value from memory address |
| 264 | `0x72bf38` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 265 | `0x72bf38` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x72bf38` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x72bf38` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x72bf38` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x72bf38` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x72bf38` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000503, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x72bf3c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 272 | `0x72bf40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 273 | `0x72bf44` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 274 | `0x72bf48` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 275 | `0x72bf48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 276 | `0x72bf50` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 277 | `0x72bf54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 278 | `0x72bf54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x72bf54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x72bf6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 281 | `0x72bf6c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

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
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 69 | 74 | 5 |
| pCVar3 | (unique, 0x1000012b, 8) | ? | — | 1089 | 1172 | 83 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 457 | 1250 | 793 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 456 | 1152 | 696 |
| pCVar1 | (unique, 0x10000683, 8) | ? | — | 456 | 1262 | 806 |
| pCVar1 | (unique, 0x1000068b, 8) | ? | — | 456 | 1263 | 807 |
| pCVar1 | (unique, 0x10000693, 8) | ? | — | 457 | 1264 | 807 |
| pCVar1 | (unique, 0x1000069b, 8) | ? | — | 457 | 1265 | 808 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 550 | 1106 | 556 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 100 | 552 | 452 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 117 | 550 | 433 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 395 | 552 | 157 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 77 | 1267 | 1190 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 196 | 549 | 353 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 140 | 1218 | 1078 |
| pRVar7 | (register, 0x4040, 8) | ? | — | 398 | 1216 | 818 |
| RVar4 | (unique, 0x1000064f, 4) | ? | — | 1254 | 1261 | 7 |
| pCVar5 | (unique, 0x100006a3, 8) | ? | — | 561 | 1266 | 705 |
| pCVar5 | (unique, 0x100006ab, 8) | ? | — | 561 | 1267 | 706 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 32 | 1064 | 1032 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 267 | 1150 | 883 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 561 | 1096 | 535 |
| this | (register, 0x4000, 8) | ? | — | 1059 | 1258 | 199 |
| pPed | (register, 0x4008, 8) | ? | — | 1146 | 1148 | 2 |
| fVar15 | (register, 0x5020, 4) | ? | — | 190 | 616 | 426 |
| fVar15 | (register, 0x5020, 4) | ? | — | 179 | 616 | 437 |
| fVar15 | (register, 0x5020, 4) | ? | — | 398 | 616 | 218 |
| fVar15 | (register, 0x5020, 4) | ? | — | 308 | 318 | 10 |
| fVar15 | (register, 0x5020, 4) | ? | — | 308 | 618 | 310 |
| fVar15 | (register, 0x5020, 4) | ? | — | 256 | 618 | 362 |
| fVar15 | (register, 0x5020, 4) | ? | — | 371 | 618 | 247 |
| fVar15 | (register, 0x5140, 4) | ? | — | 95 | 169 | 74 |
| fVar9 | (register, 0x5060, 4) | ? | — | 127 | 177 | 50 |
| fVar10 | (register, 0x5080, 4) | ? | — | 146 | 173 | 27 |
| this_00 | (register, 0x40a8, 8) | ? | — | 570 | 1131 | 561 |
| this_00 | (register, 0x40a8, 8) | ? | — | 569 | 570 | 1 |
| this_00 | (register, 0x40a8, 8) | ? | — | 569 | 1270 | 701 |
| this_00 | (register, 0x40a8, 8) | ? | — | 119 | 569 | 450 |
| this_00 | (register, 0x40a8, 8) | ? | — | 29 | 1269 | 1240 |
| this_00 | (register, 0x40a8, 8) | ? | — | 393 | 1092 | 699 |
| fVar8 | (unique, 0x176400, 4) | ? | — | 257 | 258 | 1 |
| fVar8 | (register, 0x5040, 4) | ? | — | 190 | 656 | 466 |
| fVar8 | (register, 0x5040, 4) | ? | — | 170 | 656 | 486 |
| fVar8 | (register, 0x5040, 4) | ? | — | 416 | 656 | 240 |
| fVar13 | (register, 0x5000, 4) | ? | — | 313 | 323 | 10 |
| fVar13 | (register, 0x5000, 4) | ? | — | 313 | 582 | 269 |
| fVar13 | (register, 0x5000, 4) | ? | — | 254 | 582 | 328 |
| fVar13 | (register, 0x5000, 4) | ? | — | 254 | 582 | 328 |
| fVar13 | (register, 0x5000, 4) | ? | — | 176 | 580 | 404 |
| fVar13 | (register, 0x5000, 4) | ? | — | 421 | 580 | 159 |
| fVar13 | (register, 0x5100, 4) | ? | — | 83 | 171 | 88 |
| fVar14 | (register, 0x50c0, 4) | ? | — | 242 | 258 | 16 |
| fVar14 | (register, 0x5120, 4) | ? | — | 89 | 173 | 84 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 164 | 174 | 10 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 152 | 179 | 27 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexTrackEntity * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x72be10 | PTRSUB@0x72be14, PTRSUB@0x72be1c, PTRSUB@0x72be1c |
| pCVar1 | (unique, 0x3b500, 8) | 0x72bf34 | PTRSUB@0x72bf38, PTRSUB@0x72bf38 |
| pCVar6 | (register, 0x4040, 8) | 0x72bea0 | PTRSUB@0x72bea0, PTRSUB@0x72bea0, PTRSUB@0x72bea4 |
| pCVar6 | (register, 0x4040, 8) | 0x72be78 | INT_EQUAL@0x72be80, MULTIEQUAL@0x72bea0 |
| pRVar7 | (register, 0x4040, 8) | 0x72bed8 | STORE@0x72bedc |
| pCVar5 | (register, 0x4048, 8) | 0x72be78 | PTRSUB@0x72be78, PTRSUB@0x72be78, PTRSUB@0x72be7c |
| fVar15 | (register, 0x5020, 4) | 0x72bed8 | FLOAT_ADD@0x72bed8 |
| fVar15 | (register, 0x5020, 4) | 0x72bf24 | FLOAT_SUB@0x72bf3c |
| this_00 | (register, 0x40a8, 8) | 0x72bed8 | PTRSUB@0x72bee0, PTRADD@0x72bef8, PTRADD@0x72bef8, PTRADD@0x72befc |
| this_00 | (register, 0x40a8, 8) | 0x72bea0 | MULTIEQUAL@0x72bed8 |
| this_00 | (register, 0x40a8, 8) | 0x72be78 | PTRSUB@0x72be88, PTRSUB@0x72be8c, PTRSUB@0x72be90, PTRSUB@0x72be98, MULTIEQUAL@0x72bea0 |
| fVar8 | (register, 0x5040, 4) | 0x72bed8 | FLOAT_ADD@0x72bed8 |
| fVar13 | (register, 0x5000, 4) | 0x72bf24 | FLOAT_SUB@0x72bf40 |
| fVar13 | (register, 0x5000, 4) | 0x72bed8 | FLOAT_ADD@0x72bf08, MULTIEQUAL@0x72bf24 |

### SSA Def-Use Graph

Nodes: 55 | Edges: 177

## Decompiler AST

Nodes: 580 | Edges: 579

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72bddc | — |
| block_1 | BlockNode | B1 | 0x72be10 | — |
| block_2 | BlockNode | B2 | 0x72be10 | — |
| block_3 | BlockNode | B3 | 0x72be3c | — |
| block_4 | BlockNode | B4 | 0x72be2c | — |
| block_5 | BlockNode | B5 | 0x72be58 | — |
| block_6 | BlockNode | B6 | 0x72be78 | — |
| block_7 | BlockNode | B7 | 0x72be84 | — |
| block_8 | BlockNode | B8 | 0x72bea0 | — |
| block_9 | BlockNode | B9 | 0x72bed8 | — |
| block_10 | BlockNode | B10 | 0x72bf20 | — |
| block_11 | BlockNode | B11 | 0x72bef0 | — |
| block_12 | BlockNode | B12 | 0x72bf24 | — |
| block_13 | BlockNode | B13 | 0x72bf34 | — |
| block_14 | BlockNode | B14 | 0x72bf34 | — |
| stmt_0 | StmtNode | load | 0x72bdf8 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72bdf8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | load | 0x72be00 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72be00 | 3 |
| expr_7 | ExprNode | (unique, 0x10000043, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72be00 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72be04 | 5 |
| expr_11 | ExprNode | (unique, 0x10000053, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72be04 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000053, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x72be08 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72be0c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x72be10 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x72be10 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000693, 8), (unique, 0x1000069b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72be10 | 11 |
| expr_23 | ExprNode | (unique, 0x10000693, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72be10 | 12 |
| expr_25 | ExprNode | (unique, 0x1000069b, 8) (unique, 0x100006b3, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72be10 | 13 |
| expr_27 | ExprNode | (unique, 0x100006b3, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | load | 0x72be14 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72be14 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72be14 | 16 |
| expr_33 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x1000006b, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x72be14 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034b, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | store | 0x72be18 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x72be18 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x72be18 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72be18 | 21 |
| expr_43 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x1000007b, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72be18 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000035b, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72be1c | 23 |
| expr_47 | ExprNode | (unique, 0x1000061b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72be1c | 24 |
| expr_49 | ExprNode | (unique, 0x10000623, 8) (unique, 0x1000061b, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72be1c | 25 |
| expr_51 | ExprNode | (unique, 0x1000062b, 8) (unique, 0x10000623, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72be1c | 26 |
| expr_53 | ExprNode | (unique, 0x10000633, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72be1c | 27 |
| expr_55 | ExprNode | (unique, 0x1000063b, 8) (unique, 0x10000633, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72be1c | 28 |
| expr_57 | ExprNode | (unique, 0x10000643, 8) (unique, 0x1000063b, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | load | 0x72be1c | 29 |
| expr_59 | ExprNode | (unique, 0x1000064b, 4) (const, 0x1b1, 4), (unique, 0x1000062b, 8) | — | — |
| stmt_60 | StmtNode | load | 0x72be1c | 30 |
| expr_61 | ExprNode | (unique, 0x1000064f, 4) (const, 0x1b1, 4), (unique, 0x10000643, 8) | — | — |
| stmt_62 | StmtNode | load | 0x72be20 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72be20 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_66 | StmtNode | store | 0x72be24 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000663, 8), (unique, 0x1000064b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x72be24 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x49, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x72be24 | 35 |
| expr_71 | ExprNode | (unique, 0x10000653, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72be24 | 36 |
| expr_73 | ExprNode | (unique, 0x1000065b, 8) (unique, 0x10000653, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72be24 | 37 |
| expr_75 | ExprNode | (unique, 0x10000663, 8) (unique, 0x1000065b, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72be24 | 38 |
| expr_77 | ExprNode | (unique, 0x1000066b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72be24 | 39 |
| expr_79 | ExprNode | (unique, 0x10000673, 8) (unique, 0x1000066b, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72be24 | 40 |
| expr_81 | ExprNode | (unique, 0x1000067b, 8) (unique, 0x10000673, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | store | 0x72be24 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000067b, 8), (unique, 0x1000064f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x72be28 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x72be28 | 43 |
| expr_87 | ExprNode | None (ram, 0x72be3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | load | 0x72be2c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72be2c | 45 |
| expr_91 | ExprNode | (unique, 0x100000ab, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72be2c | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ab, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72be30 | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x72be30 | 48 |
| expr_97 | ExprNode | None (ram, 0x72be58, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x72be30 | 49 |
| expr_99 | ExprNode | (unique, 0x100006ab, 8) (register, 0x4040, 8) | — | — |
| stmt_100 | StmtNode | load | 0x72be40 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72be40 | 51 |
| expr_103 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72be40 | 52 |
| expr_105 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72be40 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (unique, 0x1000037b, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | load | 0x72be44 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000038b, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72be44 | 55 |
| expr_111 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x72be44 | 56 |
| expr_113 | ExprNode | (unique, 0x100000d3, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x72be44 | 57 |
| expr_115 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x72be48 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000393, 8) | — | — |
| stmt_118 | StmtNode | load | 0x72be48 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72be48 | 60 |
| expr_121 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x72be48 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72be48 | 62 |
| expr_125 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72be48 | 63 |
| expr_127 | ExprNode | (unique, 0x10000393, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72be48 | 64 |
| expr_129 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x100000eb, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72be48 | 65 |
| expr_131 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000039b, 8), (const, 0x4, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72be4c | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | store | 0x72be50 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ab, 8), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x72be50 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1ab, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x72be50 | 69 |
| expr_139 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x72be50 | 70 |
| expr_141 | ExprNode | (unique, 0x10000103, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x72be50 | 71 |
| expr_143 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x72be54 | 72 |
| expr_145 | ExprNode | None (ram, 0x72bed8, 1) | — | — |
| stmt_146 | StmtNode | call | 0x72be5c | 73 |
| expr_147 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100006bb, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72be5c | 74 |
| expr_149 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x17a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x72be5c | 75 |
| expr_151 | ExprNode | (unique, 0x100006bb, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | load | 0x72be60 | 76 |
| expr_153 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72be60 | 77 |
| expr_155 | ExprNode | (unique, 0x1000010b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72be60 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010b, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72be64 | 79 |
| expr_159 | ExprNode | (unique, 0x1000011b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72be64 | 80 |
| expr_161 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011b, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | call | 0x72be68 | 81 |
| expr_163 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72be68 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x185, 4) | — | — |
| stmt_166 | StmtNode | load | 0x72be6c | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72be6c | 84 |
| expr_169 | ExprNode | (unique, 0x1000012b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x72be6c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012b, 8), (const, 0x18, 8) | — | — |
| stmt_172 | StmtNode | load | 0x72be70 | 86 |
| expr_173 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x72be70 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | load | 0x72be74 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72be74 | 89 |
| expr_179 | ExprNode | (unique, 0x10000143, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72be74 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000143, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72be74 | 91 |
| expr_183 | ExprNode | (unique, 0x100006a3, 8) (register, 0x4048, 8) | — | — |
| stmt_184 | StmtNode | load | 0x72be78 | 92 |
| expr_185 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000153, 8) | — | — |
| stmt_186 | StmtNode | load | 0x72be78 | 93 |
| expr_187 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x72be78 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x72be78 | 95 |
| expr_191 | ExprNode | (register, 0x4048, 8) (unique, 0x100006a3, 8), (unique, 0x100006ab, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x72be78 | 96 |
| expr_193 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x72be78 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x72be78 | 98 |
| expr_197 | ExprNode | (unique, 0x10000153, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x72be78 | 99 |
| expr_199 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | load | 0x72be7c | 100 |
| expr_201 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x72be7c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x72be80 | 102 |
| expr_205 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x72be80 | 103 |
| expr_207 | ExprNode | None (ram, 0x72bea0, 1), (unique, 0x31400, 1) | — | — |
| stmt_208 | StmtNode | call | 0x72be88 | 104 |
| expr_209 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100006c3, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72be88 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x68, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x72be88 | 106 |
| expr_213 | ExprNode | (unique, 0x100006c3, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | load | 0x72be8c | 107 |
| expr_215 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x72be8c | 108 |
| expr_217 | ExprNode | (unique, 0x1000016b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x72be8c | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016b, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x72be90 | 110 |
| expr_221 | ExprNode | (unique, 0x1000017b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x72be90 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017b, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x72be94 | 112 |
| expr_225 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x72be94 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x73, 4) | — | — |
| stmt_228 | StmtNode | load | 0x72be98 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x72be98 | 115 |
| expr_231 | ExprNode | (unique, 0x1000018b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x72be98 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000018b, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | load | 0x72be9c | 117 |
| expr_235 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x72be9c | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_238 | StmtNode | load | 0x72bea0 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_240 | StmtNode | load | 0x72bea0 | 120 |
| expr_241 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x72bea0 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x72bea0 | 122 |
| expr_245 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x72bea0 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x72bea0 | 124 |
| expr_249 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x72bea0 | 125 |
| expr_251 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_252 | StmtNode | load | 0x72bea4 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x72bea4 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | load | 0x72beac | 128 |
| expr_257 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x72beac | 129 |
| expr_259 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x72beac | 130 |
| expr_261 | ExprNode | (unique, 0x100003eb, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x72beac | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (unique, 0x100003eb, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | load | 0x72beb0 | 132 |
| expr_265 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100003fb, 8) | — | — |
| stmt_266 | StmtNode | load | 0x72beb0 | 133 |
| expr_267 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x72beb0 | 134 |
| expr_269 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x72beb0 | 135 |
| expr_271 | ExprNode | (unique, 0x100001d3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x72beb0 | 136 |
| expr_273 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x72beb0 | 137 |
| expr_275 | ExprNode | (unique, 0x100003fb, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x72beb0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000403, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x72beb0 | 139 |
| expr_279 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000403, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | load | 0x72beb4 | 140 |
| expr_281 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x10000413, 8) | — | — |
| stmt_282 | StmtNode | load | 0x72beb4 | 141 |
| expr_283 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x72beb4 | 142 |
| expr_285 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x72beb4 | 143 |
| expr_287 | ExprNode | (unique, 0x100001f3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x72beb4 | 144 |
| expr_289 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x72beb4 | 145 |
| expr_291 | ExprNode | (unique, 0x10000413, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x72beb4 | 146 |
| expr_293 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x72beb4 | 147 |
| expr_295 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000041b, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x72beb8 | 148 |
| expr_297 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5140, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x72beb8 | 149 |
| expr_299 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x72bebc | 150 |
| expr_301 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5100, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x72bebc | 151 |
| expr_303 | ExprNode | (register, 0x50a0, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x72bec0 | 152 |
| expr_305 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5120, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x72bec0 | 153 |
| expr_307 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x72bec4 | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x72bec4 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x72bec8 | 156 |
| expr_313 | ExprNode | (unique, 0x176400, 4) (register, 0x50e0, 4), (register, 0x5060, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x72bec8 | 157 |
| expr_315 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x72becc | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_318 | StmtNode | store | 0x72bed0 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000042b, 8), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x72bed0 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xb9, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x72bed0 | 161 |
| expr_323 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x72bed0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000213, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x72bed0 | 163 |
| expr_327 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | store | 0x72bed4 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | — | — |
| stmt_330 | StmtNode | store | 0x72bed4 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x72bed4 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x72bed4 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x72bed4 | 168 |
| expr_337 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x72bed4 | 169 |
| expr_339 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x72bed4 | 170 |
| expr_341 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x72bed4 | 171 |
| expr_343 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x72bed4 | 172 |
| expr_345 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000433, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x72bed4 | 173 |
| expr_347 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000443, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x72bed8 | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x72bed8 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x72bed8 | 176 |
| expr_353 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x72bed8 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x72bed8 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x72bed8 | 179 |
| expr_359 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x72bed8 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_362 | StmtNode | store | 0x72bedc | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x72bedc | 182 |
| expr_365 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc4, 4) | — | — |
| stmt_366 | StmtNode | load | 0x72bee0 | 183 |
| expr_367 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x72bee0 | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x5a, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x72bee4 | 185 |
| expr_371 | ExprNode | (unique, 0x24300, 1) (unique, 0x100006cb, 1), (const, 0x6, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x72bee4 | 186 |
| expr_373 | ExprNode | (unique, 0x100006cb, 1) (unique, 0x4a100, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x72bee8 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x72beec | 188 |
| expr_377 | ExprNode | None (ram, 0x72bf20, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | load | 0x72bef8 | 189 |
| expr_379 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000055b, 8) | — | — |
| stmt_380 | StmtNode | load | 0x72bef8 | 190 |
| expr_381 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x72bef8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000243, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x72bef8 | 192 |
| expr_385 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x72bef8 | 193 |
| expr_387 | ExprNode | (unique, 0x1000025b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x72bef8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000263, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x72bef8 | 195 |
| expr_391 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x72bef8 | 196 |
| expr_393 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x72bef8 | 197 |
| expr_395 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000024b, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x72bef8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000026b, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x72bef8 | 199 |
| expr_399 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x10000453, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x72bef8 | 200 |
| expr_401 | ExprNode | (unique, 0x10000563, 8) (unique, 0x10000463, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x72bef8 | 201 |
| expr_403 | ExprNode | (unique, 0x100005db, 8) (unique, 0x10000563, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x72bef8 | 202 |
| expr_405 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005db, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | load | 0x72befc | 203 |
| expr_407 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x72befc | 204 |
| expr_409 | ExprNode | (unique, 0x1000027b, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x72befc | 205 |
| expr_411 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000027b, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x72befc | 206 |
| expr_413 | ExprNode | (unique, 0x10000473, 8) (unique, 0x10000283, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x72befc | 207 |
| expr_415 | ExprNode | (unique, 0x10000573, 8) (unique, 0x10000473, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x72befc | 208 |
| expr_417 | ExprNode | (unique, 0x100005eb, 8) (unique, 0x10000573, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x72befc | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005eb, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | load | 0x72bf00 | 210 |
| expr_421 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_422 | StmtNode | load | 0x72bf00 | 211 |
| expr_423 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x72bf00 | 212 |
| expr_425 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x72bf00 | 213 |
| expr_427 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x72bf00 | 214 |
| expr_429 | ExprNode | (unique, 0x10000483, 8) (unique, 0x10000293, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x72bf00 | 215 |
| expr_431 | ExprNode | (unique, 0x10000493, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x72bf00 | 216 |
| expr_433 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000483, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x72bf00 | 217 |
| expr_435 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000493, 8), (const, 0x8, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x72bf08 | 218 |
| expr_437 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x72bf08 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x72bf0c | 220 |
| expr_441 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x72bf0c | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x72bf10 | 222 |
| expr_445 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x72bf10 | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (register, 0x50c0, 4), (unique, 0x176400, 4) | — | — |
| stmt_448 | StmtNode | store | 0x72bf14 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a3, 8), (register, 0x5000, 4) | — | — |
| stmt_450 | StmtNode | store | 0x72bf14 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x72bf14 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x104, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x72bf14 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x106, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x72bf14 | 228 |
| expr_457 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x72bf14 | 229 |
| expr_459 | ExprNode | (unique, 0x100002bb, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x72bf14 | 230 |
| expr_461 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x72bf14 | 231 |
| expr_463 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x100002bb, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x72bf14 | 232 |
| expr_465 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x72bf14 | 233 |
| expr_467 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004ab, 8), (const, 0x4, 8) | — | — |
| stmt_468 | StmtNode | store | 0x72bf18 | 234 |
| expr_469 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x72bf18 | 235 |
| expr_471 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x108, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x72bf18 | 236 |
| expr_473 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x72bf18 | 237 |
| expr_475 | ExprNode | (unique, 0x100004bb, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x72bf18 | 238 |
| expr_477 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004bb, 8), (const, 0x8, 8) | — | — |
| stmt_478 | StmtNode | branch | 0x72bf1c | 239 |
| expr_479 | ExprNode | None (ram, 0x72bf24, 1) | — | — |
| stmt_480 | StmtNode | load | 0x72bf20 | 240 |
| expr_481 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x72bf20 | 241 |
| expr_483 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72bdf8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72bdf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x72be00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x72be00 | (unique, 0x10000043, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 4 | 0x72be00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (const, 0x18, 8) | inferred |
| 5 | 0x72be04 | (unique, 0x10000053, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x72be04 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000053, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000053, 8), (const, 0x8, 8) | inferred |
| 7 | 0x72be08 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 8 | 0x72be0c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x72be10 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x72be10 | (unique, 0x3b500, 8) = phi((unique, 0x10000693, 8), (unique, 0x1000069b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000693, 8), (unique, 0x1000069b, 8) | inferred |
| 11 | 0x72be10 | (unique, 0x10000693, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000693, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x72be10 | (unique, 0x1000069b, 8) = copy((unique, 0x100006b3, 8)) | (unique, 0x1000069b, 8) | (unique, 0x100006b3, 8) | inferred |
| 13 | 0x72be10 | (unique, 0x100006b3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006b3, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x72be14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x72be14 | (unique, 0x1000006b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 16 | 0x72be14 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x1000006b, 8), (const, 0x0, 8) | inferred |
| 17 | 0x72be14 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034b, 8), (const, 0x8, 8) | inferred |
| 18 | 0x72be18 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x72be18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x41, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x41, 4) | inferred |
| 20 | 0x72be18 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 21 | 0x72be18 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x1000007b, 8), (const, 0x0, 8) | inferred |
| 22 | 0x72be18 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035b, 8), (const, 0x8, 8) | inferred |
| 23 | 0x72be1c | (unique, 0x1000061b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x72be1c | (unique, 0x10000623, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x0, 8)) | (unique, 0x10000623, 8) | (unique, 0x1000061b, 8), (const, 0x0, 8) | inferred |
| 25 | 0x72be1c | (unique, 0x1000062b, 8) = ptrsub((unique, 0x10000623, 8), (const, 0x0, 8)) | (unique, 0x1000062b, 8) | (unique, 0x10000623, 8), (const, 0x0, 8) | inferred |
| 26 | 0x72be1c | (unique, 0x10000633, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000633, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x72be1c | (unique, 0x1000063b, 8) = ptrsub((unique, 0x10000633, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (unique, 0x10000633, 8), (const, 0x0, 8) | inferred |
| 28 | 0x72be1c | (unique, 0x10000643, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x4, 8)) | (unique, 0x10000643, 8) | (unique, 0x1000063b, 8), (const, 0x4, 8) | inferred |
| 29 | 0x72be1c | (unique, 0x1000064b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000064b, 4) | (const, 0x1b1, 4), (unique, 0x1000062b, 8) | exact |
| 30 | 0x72be1c | (unique, 0x1000064f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000064f, 4) | (const, 0x1b1, 4), (unique, 0x10000643, 8) | exact |
| 31 | 0x72be20 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x72be20 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 33 | 0x72be24 | *((unique, 0x10000663, 8)) = (unique, 0x1000064b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000663, 8), (unique, 0x1000064b, 4) | exact |
| 34 | 0x72be24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x49, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x49, 4) | inferred |
| 35 | 0x72be24 | (unique, 0x10000653, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000653, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 36 | 0x72be24 | (unique, 0x1000065b, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (unique, 0x10000653, 8), (const, 0x0, 8) | inferred |
| 37 | 0x72be24 | (unique, 0x10000663, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x0, 8)) | (unique, 0x10000663, 8) | (unique, 0x1000065b, 8), (const, 0x0, 8) | inferred |
| 38 | 0x72be24 | (unique, 0x1000066b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000066b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 39 | 0x72be24 | (unique, 0x10000673, 8) = ptrsub((unique, 0x1000066b, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (unique, 0x1000066b, 8), (const, 0x0, 8) | inferred |
| 40 | 0x72be24 | (unique, 0x1000067b, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x4, 8)) | (unique, 0x1000067b, 8) | (unique, 0x10000673, 8), (const, 0x4, 8) | inferred |
| 41 | 0x72be24 | *((unique, 0x1000067b, 8)) = (unique, 0x1000064f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000067b, 8), (unique, 0x1000064f, 4) | exact |
| 42 | 0x72be28 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 43 | 0x72be28 | if ((unique, 0x31500, 1)) goto (ram, 0x72be3c, 1) |  | (ram, 0x72be3c, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x72be2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x72be2c | (unique, 0x100000ab, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 46 | 0x72be2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ab, 8), (const, 0x18, 8) | inferred |
| 47 | 0x72be30 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x72be30 | if ((unique, 0x31600, 1)) goto (ram, 0x72be58, 1) |  | (ram, 0x72be58, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x72be30 | (unique, 0x100006ab, 8) = copy((register, 0x4040, 8)) | (unique, 0x100006ab, 8) | (register, 0x4040, 8) | inferred |
| 50 | 0x72be40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 51 | 0x72be40 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 52 | 0x72be40 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 53 | 0x72be40 | (register, 0x4040, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x1000037b, 8), (const, 0x4, 8) | inferred |
| 54 | 0x72be44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000038b, 8) | exact |
| 55 | 0x72be44 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 56 | 0x72be44 | (unique, 0x100000d3, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 57 | 0x72be44 | (unique, 0x1000038b, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 58 | 0x72be48 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000393, 8) | exact |
| 59 | 0x72be48 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 60 | 0x72be48 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 61 | 0x72be48 | (unique, 0x100000e3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 62 | 0x72be48 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 63 | 0x72be48 | (unique, 0x10000393, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 64 | 0x72be48 | (unique, 0x1000039b, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (unique, 0x100000eb, 8), (const, 0x0, 8) | inferred |
| 65 | 0x72be48 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000039b, 8), (const, 0x4, 8) | inferred |
| 66 | 0x72be4c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 67 | 0x72be50 | *((unique, 0x100003ab, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100003ab, 8), (register, 0x5000, 4) | exact |
| 68 | 0x72be50 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ab, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ab, 4) | inferred |
| 69 | 0x72be50 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 70 | 0x72be50 | (unique, 0x10000103, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x72be50 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 72 | 0x72be54 | branch((ram, 0x72bed8, 1)) |  | (ram, 0x72bed8, 1) | inferred |
| 73 | 0x72be5c | (ram, 0x325610, 8)((unique, 0x100006bb, 8)) |  | (ram, 0x325610, 8), (unique, 0x100006bb, 8) | inferred |
| 74 | 0x72be5c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17a, 4) | inferred |
| 75 | 0x72be5c | (unique, 0x100006bb, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100006bb, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 76 | 0x72be60 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x72be60 | (unique, 0x1000010b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 78 | 0x72be60 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010b, 8), (const, 0x18, 8) | inferred |
| 79 | 0x72be64 | (unique, 0x1000011b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 80 | 0x72be64 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011b, 8), (const, 0x8, 8) | inferred |
| 81 | 0x72be68 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x72be68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x185, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x185, 4) | inferred |
| 83 | 0x72be6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x72be6c | (unique, 0x1000012b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 85 | 0x72be6c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012b, 8), (const, 0x18, 8) | inferred |
| 86 | 0x72be70 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x72be70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 88 | 0x72be74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x72be74 | (unique, 0x10000143, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 90 | 0x72be74 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000143, 8), (const, 0x18, 8) | inferred |
| 91 | 0x72be74 | (unique, 0x100006a3, 8) = copy((register, 0x4048, 8)) | (unique, 0x100006a3, 8) | (register, 0x4048, 8) | inferred |
| 92 | 0x72be78 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000153, 8) | exact |
| 93 | 0x72be78 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 94 | 0x72be78 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 95 | 0x72be78 | (register, 0x4048, 8) = phi((unique, 0x100006a3, 8), (unique, 0x100006ab, 8)) | (register, 0x4048, 8) | (unique, 0x100006a3, 8), (unique, 0x100006ab, 8) | inferred |
| 96 | 0x72be78 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 97 | 0x72be78 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 98 | 0x72be78 | (unique, 0x10000153, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 99 | 0x72be78 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 100 | 0x72be7c | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x72be7c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 102 | 0x72be80 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 103 | 0x72be80 | if ((unique, 0x31400, 1)) goto (ram, 0x72bea0, 1) |  | (ram, 0x72bea0, 1), (unique, 0x31400, 1) | inferred |
| 104 | 0x72be88 | (ram, 0x325610, 8)((unique, 0x100006c3, 8)) |  | (ram, 0x325610, 8), (unique, 0x100006c3, 8) | inferred |
| 105 | 0x72be88 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x68, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x68, 4) | inferred |
| 106 | 0x72be88 | (unique, 0x100006c3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100006c3, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 107 | 0x72be8c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x72be8c | (unique, 0x1000016b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 109 | 0x72be8c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016b, 8), (const, 0x18, 8) | inferred |
| 110 | 0x72be90 | (unique, 0x1000017b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 111 | 0x72be90 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017b, 8), (const, 0x8, 8) | inferred |
| 112 | 0x72be94 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 113 | 0x72be94 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x73, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x73, 4) | inferred |
| 114 | 0x72be98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x72be98 | (unique, 0x1000018b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 116 | 0x72be98 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000018b, 8), (const, 0x18, 8) | inferred |
| 117 | 0x72be9c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x72be9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 119 | 0x72bea0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 120 | 0x72bea0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 121 | 0x72bea0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 122 | 0x72bea0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 123 | 0x72bea0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 124 | 0x72bea0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 125 | 0x72bea0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 126 | 0x72bea4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 127 | 0x72bea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 128 | 0x72beac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 129 | 0x72beac | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 130 | 0x72beac | (unique, 0x100003eb, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 131 | 0x72beac | (register, 0x4040, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x100003eb, 8), (const, 0x8, 8) | inferred |
| 132 | 0x72beb0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100003fb, 8) | exact |
| 133 | 0x72beb0 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 134 | 0x72beb0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 135 | 0x72beb0 | (unique, 0x100001d3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 136 | 0x72beb0 | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 137 | 0x72beb0 | (unique, 0x100003fb, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 138 | 0x72beb0 | (unique, 0x10000403, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 139 | 0x72beb0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000403, 8), (const, 0x4, 8) | inferred |
| 140 | 0x72beb4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000413, 8) | exact |
| 141 | 0x72beb4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 142 | 0x72beb4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 143 | 0x72beb4 | (unique, 0x100001f3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 144 | 0x72beb4 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 145 | 0x72beb4 | (unique, 0x10000413, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 146 | 0x72beb4 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 147 | 0x72beb4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000041b, 8), (const, 0x4, 8) | inferred |
| 148 | 0x72beb8 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5140, 4) | inferred |
| 149 | 0x72beb8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 150 | 0x72bebc | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5100, 4) | inferred |
| 151 | 0x72bebc | (register, 0x50a0, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 152 | 0x72bec0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5120, 4) | inferred |
| 153 | 0x72bec0 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 154 | 0x72bec4 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x72bec4 | (register, 0x5000, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 156 | 0x72bec8 | (unique, 0x176400, 4) = float_mult((register, 0x50e0, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x50e0, 4), (register, 0x5060, 4) | inferred |
| 157 | 0x72bec8 | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 158 | 0x72becc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 159 | 0x72bed0 | *((unique, 0x1000042b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000042b, 8), (register, 0x5000, 4) | exact |
| 160 | 0x72bed0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb9, 4) | inferred |
| 161 | 0x72bed0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 162 | 0x72bed0 | (unique, 0x10000213, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 163 | 0x72bed0 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 164 | 0x72bed4 | *((unique, 0xef00, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4) | exact |
| 165 | 0x72bed4 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 166 | 0x72bed4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbb, 4) | inferred |
| 167 | 0x72bed4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbd, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbd, 4) | inferred |
| 168 | 0x72bed4 | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 169 | 0x72bed4 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 170 | 0x72bed4 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 171 | 0x72bed4 | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 172 | 0x72bed4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000433, 8), (const, 0x4, 8) | inferred |
| 173 | 0x72bed4 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x8, 8)) | (unique, 0x282500, 8) | (unique, 0x10000443, 8), (const, 0x8, 8) | inferred |
| 174 | 0x72bed8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 175 | 0x72bed8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 176 | 0x72bed8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 177 | 0x72bed8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x72bed8 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 179 | 0x72bed8 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 180 | 0x72bed8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 181 | 0x72bedc | *((register, 0x4040, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5020, 4) | exact |
| 182 | 0x72bedc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc4, 4) | inferred |
| 183 | 0x72bee0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x72bee0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x5a, 8) | inferred |
| 185 | 0x72bee4 | (unique, 0x24300, 1) = int_and((unique, 0x100006cb, 1), (const, 0x6, 1)) | (unique, 0x24300, 1) | (unique, 0x100006cb, 1), (const, 0x6, 1) | inferred |
| 186 | 0x72bee4 | (unique, 0x100006cb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006cb, 1) | (unique, 0x4a100, 1) | inferred |
| 187 | 0x72bee8 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 188 | 0x72beec | if ((register, 0x108, 1)) goto (ram, 0x72bf20, 1) |  | (ram, 0x72bf20, 1), (register, 0x108, 1) | inferred |
| 189 | 0x72bef8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000055b, 8) | exact |
| 190 | 0x72bef8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 191 | 0x72bef8 | (unique, 0x10000243, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000243, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 192 | 0x72bef8 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 193 | 0x72bef8 | (unique, 0x1000025b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 194 | 0x72bef8 | (unique, 0x10000263, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000263, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 195 | 0x72bef8 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 196 | 0x72bef8 | (unique, 0x10000453, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 197 | 0x72bef8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000024b, 8), (const, 0x8, 8) | inferred |
| 198 | 0x72bef8 | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x8, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000026b, 8), (const, 0x8, 8) | inferred |
| 199 | 0x72bef8 | (unique, 0x1000055b, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (unique, 0x10000453, 8), (const, 0x0, 8) | inferred |
| 200 | 0x72bef8 | (unique, 0x10000563, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 201 | 0x72bef8 | (unique, 0x100005db, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (unique, 0x10000563, 8), (const, 0x0, 8) | inferred |
| 202 | 0x72bef8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005db, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005db, 8), (const, 0x4, 8) | inferred |
| 203 | 0x72befc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x72befc | (unique, 0x1000027b, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000027b, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 205 | 0x72befc | (unique, 0x10000283, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000027b, 8), (const, 0x0, 8) | inferred |
| 206 | 0x72befc | (unique, 0x10000473, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x8, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000283, 8), (const, 0x8, 8) | inferred |
| 207 | 0x72befc | (unique, 0x10000573, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0x10000473, 8), (const, 0x0, 8) | inferred |
| 208 | 0x72befc | (unique, 0x100005eb, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (unique, 0x10000573, 8), (const, 0x0, 8) | inferred |
| 209 | 0x72befc | (unique, 0xc000, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005eb, 8), (const, 0x8, 8) | inferred |
| 210 | 0x72bf00 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 211 | 0x72bf00 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 212 | 0x72bf00 | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 213 | 0x72bf00 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 214 | 0x72bf00 | (unique, 0x10000483, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0x10000293, 8), (const, 0x0, 8) | inferred |
| 215 | 0x72bf00 | (unique, 0x10000493, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 216 | 0x72bf00 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x10000483, 8), (const, 0x4, 8) | inferred |
| 217 | 0x72bf00 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000493, 8), (const, 0x8, 8) | inferred |
| 218 | 0x72bf08 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (ram, 0xcdc580, 4) | inferred |
| 219 | 0x72bf08 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 220 | 0x72bf0c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (ram, 0xcdc580, 4) | inferred |
| 221 | 0x72bf0c | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 222 | 0x72bf10 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (ram, 0xcdc580, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (ram, 0xcdc580, 4) | inferred |
| 223 | 0x72bf10 | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 224 | 0x72bf14 | *((unique, 0x100004a3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a3, 8), (register, 0x5000, 4) | exact |
| 225 | 0x72bf14 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 226 | 0x72bf14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x104, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x104, 4) | inferred |
| 227 | 0x72bf14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x106, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x106, 4) | inferred |
| 228 | 0x72bf14 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 229 | 0x72bf14 | (unique, 0x100002bb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 230 | 0x72bf14 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 231 | 0x72bf14 | (unique, 0x100004a3, 8) = ptrsub((unique, 0x100002bb, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x100002bb, 8), (const, 0x0, 8) | inferred |
| 232 | 0x72bf14 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 233 | 0x72bf14 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004ab, 8), (const, 0x4, 8) | inferred |
| 234 | 0x72bf18 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 235 | 0x72bf18 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x108, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x108, 4) | inferred |
| 236 | 0x72bf18 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 237 | 0x72bf18 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 238 | 0x72bf18 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004bb, 8), (const, 0x8, 8) | inferred |
| 239 | 0x72bf1c | branch((ram, 0x72bf24, 1)) |  | (ram, 0x72bf24, 1) | inferred |
| 240 | 0x72bf20 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 241 | 0x72bf20 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 242 | 0x72bf20 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 243 | 0x72bf20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004cb, 8), (const, 0x4, 8) | inferred |
| 244 | 0x72bf24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x72bf24 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 246 | 0x72bf24 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x72bf24 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 248 | 0x72bf24 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 249 | 0x72bf24 | (unique, 0x100004db, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x100004db, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 250 | 0x72bf24 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x100004db, 8), (const, 0x0, 8) | inferred |
| 251 | 0x72bf24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005ab, 8), (const, 0x18, 8) | inferred |
| 252 | 0x72bf28 | (unique, 0x10000303, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 253 | 0x72bf28 | (unique, 0x100004eb, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 254 | 0x72bf28 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x100004eb, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (unique, 0x100004eb, 8), (const, 0x0, 8) | inferred |
| 255 | 0x72bf28 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005bb, 8), (const, 0x8, 8) | inferred |
| 256 | 0x72bf2c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 257 | 0x72bf30 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 258 | 0x72bf34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 259 | 0x72bf34 | (unique, 0x3b500, 8) = phi((unique, 0x10000683, 8), (unique, 0x1000068b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000683, 8), (unique, 0x1000068b, 8) | inferred |
| 260 | 0x72bf34 | (unique, 0x10000683, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000683, 8) | (unique, 0x23700, 8) | inferred |
| 261 | 0x72bf34 | (unique, 0x1000068b, 8) = copy((unique, 0x100006cc, 8)) | (unique, 0x1000068b, 8) | (unique, 0x100006cc, 8) | inferred |
| 262 | 0x72bf34 | (unique, 0x100006cc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006cc, 8) | (unique, 0x23700, 8) | inferred |
| 263 | 0x72bf38 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100005cb, 8) | exact |
| 264 | 0x72bf38 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 265 | 0x72bf38 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 266 | 0x72bf38 | (unique, 0x10000323, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 267 | 0x72bf38 | (unique, 0x100004fb, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 268 | 0x72bf38 | (unique, 0x10000503, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 269 | 0x72bf38 | (unique, 0x100005cb, 8) = ptrsub((unique, 0x100004fb, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (unique, 0x100004fb, 8), (const, 0x0, 8) | inferred |
| 270 | 0x72bf38 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000503, 8), (const, 0x4, 8) | inferred |
| 271 | 0x72bf3c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 272 | 0x72bf40 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 273 | 0x72bf44 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 274 | 0x72bf48 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 275 | 0x72bf48 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 276 | 0x72bf50 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 277 | 0x72bf54 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 278 | 0x72bf54 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x151, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x151, 4) | inferred |
| 279 | 0x72bf54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 280 | 0x72bf6c | return  |  | (const, 0x0, 8) | inferred |
| 281 | 0x72bf6c | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x72bddc\n0x72be10"]
    BB1["Block 1\n0x72be10\n0x72be10"]
    BB2["Block 2\n0x72be10\n0x72be28"]
    BB3["Block 3\n0x72be3c\n0x72be54"]
    BB4["Block 4\n0x72be2c\n0x72be30"]
    BB5["Block 5\n0x72be58\n0x72be74"]
    BB6["Block 6\n0x72be78\n0x72be80"]
    BB7["Block 7\n0x72be84\n0x72be9c"]
    BB8["Block 8\n0x72bea0\n0x72bed4"]
    BB9["Block 9\n0x72bed8\n0x72beec"]
    BB10["Block 10\n0x72bf20\n0x72bf20"]
    BB11["Block 11\n0x72bef0\n0x72bf1c"]
    BB12["Block 12\n0x72bf24\n0x72bf34"]
    BB13["Block 13\n0x72bf34\n0x72bf34"]
    BB14["Block 14\n0x72bf34\n0x72bf6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72bddc | 0x72be10 | 0 | 2 |
| 1 | 0x72be10 | 0x72be10 | 1 | 1 |
| 2 | 0x72be10 | 0x72be28 | 2 | 2 |
| 3 | 0x72be3c | 0x72be54 | 1 | 1 |
| 4 | 0x72be2c | 0x72be30 | 1 | 2 |
| 5 | 0x72be58 | 0x72be74 | 1 | 1 |
| 6 | 0x72be78 | 0x72be80 | 2 | 2 |
| 7 | 0x72be84 | 0x72be9c | 1 | 1 |
| 8 | 0x72bea0 | 0x72bed4 | 2 | 1 |
| 9 | 0x72bed8 | 0x72beec | 2 | 2 |
| 10 | 0x72bf20 | 0x72bf20 | 1 | 1 |
| 11 | 0x72bef0 | 0x72bf1c | 1 | 1 |
| 12 | 0x72bf24 | 0x72bf34 | 2 | 2 |
| 13 | 0x72bf34 | 0x72bf34 | 1 | 1 |
| 14 | 0x72bf34 | 0x72bf6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x72bddc\n0x72be2b"]
    BB1["Block 1\n0x72be2c\n0x72be33"]
    BB2["Block 2\n0x72be34\n0x72be3b"]
    BB3["Block 3\n0x72be3c\n0x72be57"]
    BB4["Block 4\n0x72be58\n0x72be77"]
    BB5["Block 5\n0x72be78\n0x72be83"]
    BB6["Block 6\n0x72be84\n0x72be9f"]
    BB7["Block 7\n0x72bea0\n0x72bed7"]
    BB8["Block 8\n0x72bed8\n0x72beef"]
    BB9["Block 9\n0x72bef0\n0x72bf1f"]
    BB10["Block 10\n0x72bf20\n0x72bf23"]
    BB11["Block 11\n0x72bf24\n0x72bf6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72bddc | 0x72be2b | 20 |
| 1 | 0x72be2c | 0x72be33 | 2 |
| 2 | 0x72be34 | 0x72be3b | 2 |
| 3 | 0x72be3c | 0x72be57 | 7 |
| 4 | 0x72be58 | 0x72be77 | 8 |
| 5 | 0x72be78 | 0x72be83 | 3 |
| 6 | 0x72be84 | 0x72be9f | 7 |
| 7 | 0x72bea0 | 0x72bed7 | 14 |
| 8 | 0x72bed8 | 0x72beef | 6 |
| 9 | 0x72bef0 | 0x72bf1f | 12 |
| 10 | 0x72bf20 | 0x72bf23 | 1 |
| 11 | 0x72bf24 | 0x72bf6f | 19 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexTrackEntity * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000663, 8) |
| global_write | addr: (unique, 0x1000067b, 8) |
| global_write | addr: (unique, 0x100003ab, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0x1000042b, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100004a3, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CalcTargetPos["CalcTargetPos"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CalcTargetPos
    AllocateMatrix_callee["AllocateMatrix"]
    CalcTargetPos -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalcTargetPos -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CalcTargetPos -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CalcTargetPos -->|"call"| UpdateMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexTrackEntity` | `0x72bb3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x72be5c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x72be68` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x72be88` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x72be94` | No | Yes | UpdateMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882450` | — | — | INDIRECTION | No | Yes |
| `0x8f8e10` | — | — | DATA | No | Yes |
| `0x72bbac` | CTaskComplexTrackEntity::ControlSubTask | CTaskComplexTrackEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexTrackEntity::CalcTargetPos | CTaskComplexTrackEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexTrackEntity`

```mermaid
classDiagram
    class CTaskComplexTrackEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        CVector m_offsetPos
        bool8 m_useSprint
        int32 m_giveUpTime
        CTaskComplexTrackEntity()
        virtual ~CTaskComplexTrackEntity()
        virtual ~CTaskComplexTrackEntity()
        virtual MakeAbortable()
        virtual Clone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9388d0`
