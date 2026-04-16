# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexPassObject::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72f468` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexPassObject * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexPassObject` |
| **Class** | `CTaskComplexPassObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 95 |
| **Body Range** | `0x72f468` .. `0x72f5e3` |

## Function Metadata

**Comment:**

TaskGangs.cpp:4322
DWARF DIE: f9ec7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexPassObject * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72f468
 * Qualified namespace: CTaskComplexPassObject
 * Class / struct (namespace): CTaskComplexPassObject
 * Signature: CTask * CreateFirstSubTask(CTaskComplexPassObject * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetEntityThatThisPedIsHolding @ 0x323580 | CPed
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: IsArmPointing @ 0x31af60 | IKChainManager_c
 * CALLEE: AbortPointArm @ 0x329f30 | IKChainManager_c
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x32c940 | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexPassObject * | CTaskComplexPassObject
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexTurnToFaceEntityOrCoord * | CTaskComplexTurnToFaceEntityOrCoord
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGangs.cpp:4322
   DWARF DIE: f9ec7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexPassObject * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexPassObject::CreateFirstSubTask(CTaskComplexPassObject *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  uint32 uVar4;
  bool bVar5;
  bool8 bVar6;
  CPed *pCVar7;
  CEntity *this_00;
  CTaskComplexTurnToFaceEntityOrCoord *this_01;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: float dist@[???]
                       Unresolved local var: CVector vec@[???] */
  if (((this->m_pPed != (CPed *)0x0) && (bVar5 = CPed::IsPlayer(pPed), !bVar5)) &&
     (bVar5 = CPed::IsPlayer(this->m_pPed), !bVar5)) {
    pCVar7 = pPed;
    if (this->m_isPasser == '\0') {
      pCVar7 = this->m_pPed;
    }
    this_00 = CPed::GetEntityThatThisPedIsHolding(pCVar7);
    this->m_pEntity = this_00;
    if (this_00 != (CEntity *)0x0) {
      CEntity::RegisterReference(this_00,&this->m_pEntity);
    }
    uVar4 = CTimer::m_snTimeInMilliseconds;
    pCVar7 = this->m_pPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    pCVar1 = pCVar3;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar12 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar10 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
    fVar11 = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar10 * fVar10 + fVar12 * fVar12 + fVar11 * fVar11 <= 2.25) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_timer).m_bIsActive = '\x01';
      (this->m_timer).m_iStartTime = uVar4;
      (this->m_timer).m_iDuration = 1000;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar8->tx;
      }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      fVar13 = (pCVar3->m_translate).super_RwV3d.y;
      fVar14 = (pCVar3->m_translate).super_RwV3d.z;
      (this->m_targetPos).super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x + fVar12 * 0.5;
      (this->m_targetPos).super_RwV3d.y = fVar13 + fVar10 * 0.5;
      (this->m_targetPos).super_RwV3d.z = fVar14 + fVar11 * 0.5;
      this_01 = CTask::operator_new(0x38);
      CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
                (this_01,(CEntity *)this->m_pPed,0.5,0.2);
      return (CTask *)this_01;
    }
  }
                    /* Begin: inline void AbortIK(CTaskComplexPassObject * this, CPed * pPed) */
  bVar6 = IKChainManager_c::IsArmPointing(&g_ikChainMan,0,pPed);
  if (bVar6 != '\0') {
    IKChainManager_c::AbortPointArm(&g_ikChainMan,0,pPed,500);
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72f478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72f478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72f480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x72f480` | **CBRANCH** | `` | `(ram, 0x72f520, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x72f488` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x72f488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x72f48c` | **CBRANCH** | `` | `(ram, 0x72f520, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| 7 | `0x72f48c` | **BOOL_NEGATE** | `(unique, 0x10000067, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 8 | `0x72f490` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x72f490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x72f494` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x72f494` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x72f498` | **CBRANCH** | `` | `(ram, 0x72f520, 1), (unique, 0x10000068, 1)` | Conditional branch based on boolean condition |
| 13 | `0x72f498` | **BOOL_NEGATE** | `(unique, 0x10000068, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 14 | `0x72f49c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x72f49c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72f4a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x72f4a4` | **CBRANCH** | `` | `(ram, 0x72f4ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x72f4a4` | **COPY** | `(unique, 0x100003fc, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 19 | `0x72f4a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x72f4a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x72f4ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323580, 8), (register, 0x4000, 8)` | Direct function call |
| 22 | `0x72f4ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100003fc, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x72f4ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x72f4b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8)` | Store value to memory address |
| 25 | `0x72f4b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x72f4b4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72f4b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x72f4b8` | **CBRANCH** | `` | `(ram, 0x72f4c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x72f4bc` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 30 | `0x72f4bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x72f4c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x72f4c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x72f4c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x72f4c0` | **COPY** | `(unique, 0x100003c8, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 35 | `0x72f4c4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x72f4c4` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72f4c4` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72f4c4` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72f4c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72f4c8` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72f4c8` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x72f4c8` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x72f4c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000308, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x72f4cc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x72f4cc` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x72f4cc` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72f4cc` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x72f4cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000318, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x72f4d0` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x72f4d0` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x72f4d0` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x72f4d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000328, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x72f4d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x72f4d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x72f4dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x72f4e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x72f4e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003ec, 8), (unique, 0x100003f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x72f4e0` | **COPY** | `(unique, 0x100003ec, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 59 | `0x72f4e0` | **COPY** | `(unique, 0x100003f4, 8)` | `(unique, 0x10000404, 8)` | Direct copy/assignment of a value |
| 60 | `0x72f4e0` | **CAST** | `(unique, 0x10000404, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x72f4e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x72f4e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x72f4e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003dc, 8), (unique, 0x100003e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x72f4e8` | **COPY** | `(unique, 0x100003dc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 65 | `0x72f4e8` | **COPY** | `(unique, 0x100003e4, 8)` | `(unique, 0x1000040c, 8)` | Direct copy/assignment of a value |
| 66 | `0x72f4e8` | **CAST** | `(unique, 0x1000040c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 67 | `0x72f4ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000338, 8)` | Load value from memory address |
| 68 | `0x72f4ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 69 | `0x72f4ec` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x72f4ec` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x72f4ec` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x72f4ec` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x72f4ec` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x72f4ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000240, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x72f4f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000348, 8)` | Load value from memory address |
| 76 | `0x72f4f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 77 | `0x72f4f0` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x72f4f0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x72f4f0` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x72f4f0` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x72f4f0` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x72f4f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000258, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x72f4f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x72f4f4` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x72f4f4` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x72f4f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000268, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x72f4f8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x72f4f8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x72f4f8` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x10000140, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x72f4f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000278, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x72f4fc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 92 | `0x72f500` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 93 | `0x72f504` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 94 | `0x72f508` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 95 | `0x72f50c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 96 | `0x72f50c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x72f510` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 98 | `0x72f510` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x72f51c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x40100000, 4)` | Floating-point less-than-or-equal |
| 100 | `0x72f51c` | **CBRANCH** | `` | `(ram, 0x72f568, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x72f520` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x72f530` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af60, 8), (unique, 0x10000070, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 103 | `0x72f530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x72f530` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x72f538` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x72f538` | **CBRANCH** | `` | `(ram, 0x72f554, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 107 | `0x72f550` | **CALL** | `` | `(ram, 0x329f30, 8), (unique, 0x10000078, 8), (const, 0x0, 4), (regist...` | Direct function call |
| 108 | `0x72f550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x72f550` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x72f554` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x72f558` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 112 | `0x72f55c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 113 | `0x72f55c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 114 | `0x72f564` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 115 | `0x72f564` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 116 | `0x72f564` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 117 | `0x72f564` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000424, 8)` | Return from current function |
| 118 | `0x72f564` | **CAST** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 119 | `0x72f580` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 120 | `0x72f580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x72f580` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x72f580` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000150, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x72f588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (unique, 0x100003c8, 4)` | Store value to memory address |
| 124 | `0x72f588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3e8, 4)` | Store value to memory address |
| 125 | `0x72f588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x72f588` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x72f588` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x72f588` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x72f588` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x72f588` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000170, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x72f58c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x72f58c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x72f58c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x72f58c` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x72f58c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000368, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x72f590` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x72f594` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 138 | `0x72f598` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x72f598` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003cc, 8), (unique, 0x100003d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x72f598` | **COPY** | `(unique, 0x100003cc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 141 | `0x72f598` | **COPY** | `(unique, 0x100003d4, 8)` | `(unique, 0x10000414, 8)` | Direct copy/assignment of a value |
| 142 | `0x72f598` | **CAST** | `(unique, 0x10000414, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 143 | `0x72f59c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000378, 8)` | Load value from memory address |
| 144 | `0x72f59c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 145 | `0x72f59c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x72f59c` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x72f59c` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x72f59c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x100001a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x72f59c` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x72f59c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x72f5a0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x72f5a0` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x72f5a0` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x72f5a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x72f5a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 156 | `0x72f5a4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x72f5a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 158 | `0x72f5a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x72f5ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 160 | `0x72f5ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 161 | `0x72f5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d0, 8), (register, 0x5040, 4)` | Store value to memory address |
| 162 | `0x72f5b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 163 | `0x72f5b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x72f5b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x72f5b0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x72f5b0` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x72f5b0` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x72f5b0` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(unique, 0x100001c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x72f5b0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100001d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x72f5b0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100002d8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x72f5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 172 | `0x72f5b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x72f5b4` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x72f5b4` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x72f5b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x72f5b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 177 | `0x72f5b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x72f5c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x72f5c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x72f5dc` | **CALL** | `` | `(ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x1000041c, 8), (...` | Direct function call |
| 181 | `0x72f5dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x72f5dc` | **CAST** | `(unique, 0x1000041c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 410 | 1228 | 818 |
| pCVar2 | (unique, 0x100003dc, 8) | ? | — | 410 | 1317 | 907 |
| pCVar2 | (unique, 0x100003e4, 8) | ? | — | 410 | 1318 | 908 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 1307 | 1319 | 12 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 408 | 1242 | 834 |
| pCVar3 | (unique, 0x100003cc, 8) | ? | — | 408 | 1315 | 907 |
| pCVar3 | (unique, 0x100003d4, 8) | ? | — | 408 | 1316 | 908 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 412 | 1226 | 814 |
| pCVar1 | (unique, 0x100003ec, 8) | ? | — | 412 | 1319 | 907 |
| pCVar1 | (unique, 0x100003f4, 8) | ? | — | 412 | 1320 | 908 |
| pPed | (register, 0x4008, 8) | ? | — | 27 | 1321 | 1294 |
| this | (register, 0x4000, 8) | ? | — | 1204 | 1250 | 46 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 266 | 1238 | 972 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 63 | 1218 | 1155 |
| pCVar9 | (register, 0x4058, 8) | ? | — | 72 | 1219 | 1147 |
| this_00 | (register, 0x4000, 8) | ? | — | 51 | 59 | 8 |
| this_01 | (register, 0x4000, 8) | ? | — | 319 | 1311 | 992 |
| bVar6 | (register, 0x4000, 1) | ? | — | 209 | 212 | 3 |
| pCVar7 | (unique, 0x100003fc, 8) | ? | — | 564 | 1321 | 757 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 51 | 564 | 513 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 49 | 564 | 515 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 61 | 1236 | 1175 |
| uVar4 | (unique, 0x100003c8, 4) | ? | — | 262 | 1314 | 1052 |
| bVar5 | (register, 0x4000, 1) | ? | — | 27 | 1173 | 1146 |
| bVar5 | (register, 0x4000, 1) | ? | — | 36 | 1174 | 1138 |
| fVar14 | (register, 0x50a0, 4) | ? | — | 301 | 311 | 10 |
| fVar12 | (register, 0x5040, 4) | ? | — | 158 | 306 | 148 |
| fVar13 | (register, 0x5080, 4) | ? | — | 295 | 309 | 14 |
| fVar10 | (register, 0x5000, 4) | ? | — | 163 | 308 | 145 |
| fVar11 | (register, 0x5020, 4) | ? | — | 168 | 310 | 142 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexPassObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexPassObject * | (register, 0x4000, 8) |
| this_00 | CEntity * | (register, 0x4000, 8) |
| this_01 | CTaskComplexTurnToFaceEntityOrCoord * | (register, 0x4000, 8) |
| pCVar7 | CPed * | (register, 0x4000, 8) |
| pCVar7 | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x72f4e8 | PTRSUB@0x72f4f0, PTRSUB@0x72f4f0, PTRSUB@0x72f4f8 |
| pCVar3 | (unique, 0x3b500, 8) | 0x72f598 | PTRSUB@0x72f59c, PTRSUB@0x72f59c, PTRSUB@0x72f5a0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x72f4e0 | PTRSUB@0x72f4ec, PTRSUB@0x72f4ec, PTRSUB@0x72f4f4 |
| pCVar7 | (register, 0x4000, 8) | 0x72f4ac | CALL@0x72f4ac |

### SSA Def-Use Graph

Nodes: 30 | Edges: 96

## Decompiler AST

Nodes: 385 | Edges: 384

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72f468 | — |
| block_1 | BlockNode | B1 | 0x72f484 | — |
| block_2 | BlockNode | B2 | 0x72f490 | — |
| block_3 | BlockNode | B3 | 0x72f49c | — |
| block_4 | BlockNode | B4 | 0x72f4a8 | — |
| block_5 | BlockNode | B5 | 0x72f4ac | — |
| block_6 | BlockNode | B6 | 0x72f4bc | — |
| block_7 | BlockNode | B7 | 0x72f4c0 | — |
| block_8 | BlockNode | B8 | 0x72f4e0 | — |
| block_9 | BlockNode | B9 | 0x72f4e0 | — |
| block_10 | BlockNode | B10 | 0x72f4e8 | — |
| block_11 | BlockNode | B11 | 0x72f4e8 | — |
| block_12 | BlockNode | B12 | 0x72f568 | — |
| block_13 | BlockNode | B13 | 0x72f598 | — |
| block_14 | BlockNode | B14 | 0x72f558 | — |
| block_15 | BlockNode | B15 | 0x72f520 | — |
| block_16 | BlockNode | B16 | 0x72f53c | — |
| block_17 | BlockNode | B17 | 0x72f554 | — |
| stmt_0 | StmtNode | load | 0x72f478 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72f478 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72f480 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x72f480 | 3 |
| expr_7 | ExprNode | None (ram, 0x72f520, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x72f488 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x72f488 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x72f48c | 6 |
| expr_13 | ExprNode | None (ram, 0x72f520, 1), (unique, 0x10000067, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x72f48c | 7 |
| expr_15 | ExprNode | (unique, 0x10000067, 1) (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | load | 0x72f490 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x72f490 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | call | 0x72f494 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72f494 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x72f498 | 12 |
| expr_25 | ExprNode | None (ram, 0x72f520, 1), (unique, 0x10000068, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x72f498 | 13 |
| expr_27 | ExprNode | (unique, 0x10000068, 1) (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | load | 0x72f49c | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72f49c | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72f4a4 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x72f4a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x72f4ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x72f4a4 | 18 |
| expr_37 | ExprNode | (unique, 0x100003fc, 8) (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | load | 0x72f4a8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x72f4a8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | call | 0x72f4ac | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x323580, 8), (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72f4ac | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (unique, 0x100003fc, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72f4ac | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x33, 4) | — | — |
| stmt_48 | StmtNode | store | 0x72f4b4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x72f4b4 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x37, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x72f4b4 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72f4b8 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x72f4b8 | 28 |
| expr_57 | ExprNode | None (ram, 0x72f4c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x72f4bc | 29 |
| expr_59 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x72f4bc | 30 |
| expr_61 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_62 | StmtNode | load | 0x72f4c0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72f4c0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x72f4c0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72f4c0 | 34 |
| expr_69 | ExprNode | (unique, 0x100003c8, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_70 | StmtNode | load | 0x72f4c4 | 35 |
| expr_71 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72f4c4 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72f4c4 | 37 |
| expr_75 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72f4c4 | 38 |
| expr_77 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72f4c4 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f8, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72f4c8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72f4c8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000208, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72f4c8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000308, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72f4c8 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000308, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | load | 0x72f4cc | 44 |
| expr_89 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72f4cc | 45 |
| expr_91 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72f4cc | 46 |
| expr_93 | ExprNode | (unique, 0x10000218, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72f4cc | 47 |
| expr_95 | ExprNode | (unique, 0x10000318, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72f4cc | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000318, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72f4d0 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x72f4d0 | 50 |
| expr_101 | ExprNode | (unique, 0x10000228, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72f4d0 | 51 |
| expr_103 | ExprNode | (unique, 0x10000328, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72f4d0 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000328, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x72f4d4 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72f4d8 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x72f4dc | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x72f4e0 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x72f4e0 | 57 |
| expr_115 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003ec, 8), (unique, 0x100003f4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72f4e0 | 58 |
| expr_117 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x72f4e0 | 59 |
| expr_119 | ExprNode | (unique, 0x100003f4, 8) (unique, 0x10000404, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x72f4e0 | 60 |
| expr_121 | ExprNode | (unique, 0x10000404, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x72f4e4 | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x72f4e8 | 62 |
| expr_125 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x72f4e8 | 63 |
| expr_127 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003dc, 8), (unique, 0x100003e4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x72f4e8 | 64 |
| expr_129 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72f4e8 | 65 |
| expr_131 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x1000040c, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72f4e8 | 66 |
| expr_133 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | load | 0x72f4ec | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000338, 8) | — | — |
| stmt_136 | StmtNode | load | 0x72f4ec | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72f4ec | 69 |
| expr_139 | ExprNode | (unique, 0x10000100, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x72f4ec | 70 |
| expr_141 | ExprNode | (unique, 0x10000108, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x72f4ec | 71 |
| expr_143 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000100, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x72f4ec | 72 |
| expr_145 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x72f4ec | 73 |
| expr_147 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72f4ec | 74 |
| expr_149 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000240, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x72f4f0 | 75 |
| expr_151 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000348, 8) | — | — |
| stmt_152 | StmtNode | load | 0x72f4f0 | 76 |
| expr_153 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72f4f0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000118, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72f4f0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000120, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72f4f0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72f4f0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x72f4f0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72f4f0 | 82 |
| expr_165 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000258, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | load | 0x72f4f4 | 83 |
| expr_167 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72f4f4 | 84 |
| expr_169 | ExprNode | (unique, 0x10000130, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x72f4f4 | 85 |
| expr_171 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x72f4f4 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000268, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | load | 0x72f4f8 | 87 |
| expr_175 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x72f4f8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000140, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72f4f8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000278, 8) (unique, 0x10000140, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72f4f8 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000278, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72f4fc | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x72f500 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x72f504 | 93 |
| expr_187 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x72f508 | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x72f50c | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x72f50c | 96 |
| expr_193 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x72f510 | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x72f510 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x72f51c | 99 |
| expr_199 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (const, 0x40100000, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x72f51c | 100 |
| expr_201 | ExprNode | None (ram, 0x72f568, 1), (unique, 0x2b00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x72f520 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_204 | StmtNode | call | 0x72f530 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 1) (ram, 0x31af60, 8), (unique, 0x10000070, 8), (const, 0x... | — | — |
| stmt_206 | StmtNode | assignment | 0x72f530 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x72f530 | 104 |
| expr_209 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72f538 | 105 |
| expr_211 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x72f538 | 106 |
| expr_213 | ExprNode | None (ram, 0x72f554, 1), (unique, 0x31500, 1) | — | — |
| stmt_214 | StmtNode | call | 0x72f550 | 107 |
| expr_215 | ExprNode | None (ram, 0x329f30, 8), (unique, 0x10000078, 8), (const, 0x0, 4), (register,... | — | — |
| stmt_216 | StmtNode | assignment | 0x72f550 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x72f550 | 109 |
| expr_219 | ExprNode | (unique, 0x10000078, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x72f554 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x72f558 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x72f55c | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x72f55c | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | return | 0x72f564 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x72f564 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x72f564 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_234 | StmtNode | return | 0x72f564 | 117 |
| expr_235 | ExprNode | None (const, 0x0, 8), (unique, 0x10000424, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x72f564 | 118 |
| expr_237 | ExprNode | (unique, 0x10000424, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | store | 0x72f580 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x72f580 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x101, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x72f580 | 121 |
| expr_243 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x72f580 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000150, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | store | 0x72f588 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (unique, 0x100003c8, 4) | — | — |
| stmt_248 | StmtNode | store | 0x72f588 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3e8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x72f588 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x106, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x72f588 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x72f588 | 127 |
| expr_255 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x72f588 | 128 |
| expr_257 | ExprNode | (unique, 0x10000168, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x72f588 | 129 |
| expr_259 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x72f588 | 130 |
| expr_261 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000170, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | load | 0x72f58c | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x72f58c | 132 |
| expr_265 | ExprNode | (unique, 0x10000180, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x72f58c | 133 |
| expr_267 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x72f58c | 134 |
| expr_269 | ExprNode | (unique, 0x10000368, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x72f58c | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000368, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x72f590 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x72f594 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | branch | 0x72f598 | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x72f598 | 139 |
| expr_279 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003cc, 8), (unique, 0x100003d4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x72f598 | 140 |
| expr_281 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x72f598 | 141 |
| expr_283 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x10000414, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x72f598 | 142 |
| expr_285 | ExprNode | (unique, 0x10000414, 8) (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | load | 0x72f59c | 143 |
| expr_287 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000378, 8) | — | — |
| stmt_288 | StmtNode | load | 0x72f59c | 144 |
| expr_289 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x72f59c | 145 |
| expr_291 | ExprNode | (unique, 0x10000198, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x72f59c | 146 |
| expr_293 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x72f59c | 147 |
| expr_295 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x72f59c | 148 |
| expr_297 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x100001a0, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x72f59c | 149 |
| expr_299 | ExprNode | (unique, 0x10000378, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x72f59c | 150 |
| expr_301 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002b0, 8), (const, 0x4, 8) | — | — |
| stmt_302 | StmtNode | load | 0x72f5a0 | 151 |
| expr_303 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x72f5a0 | 152 |
| expr_305 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x72f5a0 | 153 |
| expr_307 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x72f5a0 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002c0, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x72f5a4 | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x72f5a4 | 156 |
| expr_313 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x72f5a8 | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x72f5a8 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x72f5ac | 159 |
| expr_319 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x72f5ac | 160 |
| expr_321 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_322 | StmtNode | store | 0x72f5b0 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d0, 8), (register, 0x5040, 4) | — | — |
| stmt_324 | StmtNode | store | 0x72f5b0 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x72f5b0 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x139, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x72f5b0 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13b, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x72f5b0 | 165 |
| expr_331 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x72f5b0 | 166 |
| expr_333 | ExprNode | (unique, 0x100001c8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x72f5b0 | 167 |
| expr_335 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x72f5b0 | 168 |
| expr_337 | ExprNode | (unique, 0x100002d0, 8) (unique, 0x100001c8, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x72f5b0 | 169 |
| expr_339 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100001d0, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x72f5b0 | 170 |
| expr_341 | ExprNode | (unique, 0x282500, 8) (unique, 0x100002d8, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | store | 0x72f5b4 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x72f5b4 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x72f5b4 | 173 |
| expr_347 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x72f5b4 | 174 |
| expr_349 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x72f5b4 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e8, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | call | 0x72f5b8 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x72f5b8 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13f, 4) | — | — |
| stmt_356 | StmtNode | load | 0x72f5c4 | 178 |
| expr_357 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x72f5c4 | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | call | 0x72f5dc | 180 |
| expr_361 | ExprNode | None (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x1000041c, 8), (con... | — | — |
| stmt_362 | StmtNode | assignment | 0x72f5dc | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x156, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x72f5dc | 182 |
| expr_365 | ExprNode | (unique, 0x1000041c, 8) (register, 0x4008, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72f478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72f478 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x72f480 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x72f480 | if ((unique, 0x31600, 1)) goto (ram, 0x72f520, 1) |  | (ram, 0x72f520, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x72f488 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x72f488 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b, 4) | inferred |
| 6 | 0x72f48c | if ((unique, 0x10000067, 1)) goto (ram, 0x72f520, 1) |  | (ram, 0x72f520, 1), (unique, 0x10000067, 1) | inferred |
| 7 | 0x72f48c | (unique, 0x10000067, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000067, 1) | (register, 0x4000, 1) | inferred |
| 8 | 0x72f490 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x72f490 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x72f494 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x72f494 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 12 | 0x72f498 | if ((unique, 0x10000068, 1)) goto (ram, 0x72f520, 1) |  | (ram, 0x72f520, 1), (unique, 0x10000068, 1) | inferred |
| 13 | 0x72f498 | (unique, 0x10000068, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000068, 1) | (register, 0x4000, 1) | inferred |
| 14 | 0x72f49c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x72f49c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x72f4a4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x72f4a4 | if ((unique, 0x31300, 1)) goto (ram, 0x72f4ac, 1) |  | (ram, 0x72f4ac, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x72f4a4 | (unique, 0x100003fc, 8) = copy((register, 0x4008, 8)) | (unique, 0x100003fc, 8) | (register, 0x4008, 8) | inferred |
| 19 | 0x72f4a8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x72f4a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 21 | 0x72f4ac | (register, 0x4000, 8) = (ram, 0x323580, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x323580, 8), (register, 0x4000, 8) | inferred |
| 22 | 0x72f4ac | (register, 0x4000, 8) = phi((unique, 0x100003fc, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x100003fc, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x72f4ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x33, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x33, 4) | inferred |
| 24 | 0x72f4b4 | *((register, 0x4008, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4000, 8) | exact |
| 25 | 0x72f4b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37, 4) | inferred |
| 26 | 0x72f4b4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 27 | 0x72f4b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x72f4b8 | if ((unique, 0x31600, 1)) goto (ram, 0x72f4c0, 1) |  | (ram, 0x72f4c0, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x72f4bc | (ram, 0x325aa0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 30 | 0x72f4bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 31 | 0x72f4c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x72f4c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 33 | 0x72f4c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x72f4c0 | (unique, 0x100003c8, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003c8, 4) | (ram, 0xcdc558, 4) | inferred |
| 35 | 0x72f4c4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x72f4c4 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 37 | 0x72f4c4 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x72f4c4 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x72f4c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f8, 8), (const, 0x18, 8) | inferred |
| 40 | 0x72f4c8 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x72f4c8 | (unique, 0x10000208, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 42 | 0x72f4c8 | (unique, 0x10000308, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 43 | 0x72f4c8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000308, 8), (const, 0x8, 8) | inferred |
| 44 | 0x72f4cc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x72f4cc | (unique, 0x100000d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 46 | 0x72f4cc | (unique, 0x10000218, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x72f4cc | (unique, 0x10000318, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 48 | 0x72f4cc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000318, 8), (const, 0x18, 8) | inferred |
| 49 | 0x72f4d0 | (unique, 0x100000e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x72f4d0 | (unique, 0x10000228, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x72f4d0 | (unique, 0x10000328, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 52 | 0x72f4d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000328, 8), (const, 0x8, 8) | inferred |
| 53 | 0x72f4d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 54 | 0x72f4d8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 55 | 0x72f4dc | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 56 | 0x72f4e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x72f4e0 | (unique, 0x3b500, 8) = phi((unique, 0x100003ec, 8), (unique, 0x100003f4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003ec, 8), (unique, 0x100003f4, 8) | inferred |
| 58 | 0x72f4e0 | (unique, 0x100003ec, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003ec, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x72f4e0 | (unique, 0x100003f4, 8) = copy((unique, 0x10000404, 8)) | (unique, 0x100003f4, 8) | (unique, 0x10000404, 8) | inferred |
| 60 | 0x72f4e0 | (unique, 0x10000404, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000404, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x72f4e4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 62 | 0x72f4e8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 63 | 0x72f4e8 | (unique, 0x3b500, 8) = phi((unique, 0x100003dc, 8), (unique, 0x100003e4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003dc, 8), (unique, 0x100003e4, 8) | inferred |
| 64 | 0x72f4e8 | (unique, 0x100003dc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003dc, 8) | (unique, 0x23700, 8) | inferred |
| 65 | 0x72f4e8 | (unique, 0x100003e4, 8) = copy((unique, 0x1000040c, 8)) | (unique, 0x100003e4, 8) | (unique, 0x1000040c, 8) | inferred |
| 66 | 0x72f4e8 | (unique, 0x1000040c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000040c, 8) | (unique, 0x23700, 8) | inferred |
| 67 | 0x72f4ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000338, 8) | exact |
| 68 | 0x72f4ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 69 | 0x72f4ec | (unique, 0x10000100, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x72f4ec | (unique, 0x10000108, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x72f4ec | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000100, 8), (const, 0x0, 8) | inferred |
| 72 | 0x72f4ec | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 73 | 0x72f4ec | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 74 | 0x72f4ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000240, 8), (const, 0x4, 8) | inferred |
| 75 | 0x72f4f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000348, 8) | exact |
| 76 | 0x72f4f0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 77 | 0x72f4f0 | (unique, 0x10000118, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x72f4f0 | (unique, 0x10000120, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 79 | 0x72f4f0 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 80 | 0x72f4f0 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 81 | 0x72f4f0 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 82 | 0x72f4f0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000258, 8), (const, 0x4, 8) | inferred |
| 83 | 0x72f4f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x72f4f4 | (unique, 0x10000130, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 85 | 0x72f4f4 | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 86 | 0x72f4f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000268, 8), (const, 0x8, 8) | inferred |
| 87 | 0x72f4f8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x72f4f8 | (unique, 0x10000140, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 89 | 0x72f4f8 | (unique, 0x10000278, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x10000140, 8), (const, 0x0, 8) | inferred |
| 90 | 0x72f4f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000278, 8), (const, 0x8, 8) | inferred |
| 91 | 0x72f4fc | (register, 0x5040, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 92 | 0x72f500 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 93 | 0x72f504 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 94 | 0x72f508 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x72f50c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 96 | 0x72f50c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x72f510 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 98 | 0x72f510 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x72f51c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x40100000, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (const, 0x40100000, 4) | inferred |
| 100 | 0x72f51c | if ((unique, 0x2b00, 1)) goto (ram, 0x72f568, 1) |  | (ram, 0x72f568, 1), (unique, 0x2b00, 1) | inferred |
| 101 | 0x72f520 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 102 | 0x72f530 | (register, 0x4000, 1) = (ram, 0x31af60, 8)((unique, 0x10000070, 8), (const, 0x0, 4), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31af60, 8), (unique, 0x10000070, 8), (const, 0x0, 4), (regi... | inferred |
| 103 | 0x72f530 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 104 | 0x72f530 | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 105 | 0x72f538 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 106 | 0x72f538 | if ((unique, 0x31500, 1)) goto (ram, 0x72f554, 1) |  | (ram, 0x72f554, 1), (unique, 0x31500, 1) | inferred |
| 107 | 0x72f550 | (ram, 0x329f30, 8)((unique, 0x10000078, 8), (const, 0x0, 4), (register, 0x4008, 8), (const, 0x1f4, 4)) |  | (ram, 0x329f30, 8), (unique, 0x10000078, 8), (const, 0x0, 4), (regi... | inferred |
| 108 | 0x72f550 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 109 | 0x72f550 | (unique, 0x10000078, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000078, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 110 | 0x72f554 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 111 | 0x72f558 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 112 | 0x72f55c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 113 | 0x72f55c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 114 | 0x72f564 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x72f564 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 116 | 0x72f564 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 117 | 0x72f564 | return (unique, 0x10000424, 8) |  | (const, 0x0, 8), (unique, 0x10000424, 8) | inferred |
| 118 | 0x72f564 | (unique, 0x10000424, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000424, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x72f580 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 120 | 0x72f580 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x101, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x101, 4) | inferred |
| 121 | 0x72f580 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 122 | 0x72f580 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000150, 8), (const, 0x8, 8) | inferred |
| 123 | 0x72f588 | *((unique, 0x10000168, 8)) = (unique, 0x100003c8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (unique, 0x100003c8, 4) | exact |
| 124 | 0x72f588 | *((unique, 0x73e00, 8)) = (const, 0x3e8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3e8, 4) | exact |
| 125 | 0x72f588 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x106, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x106, 4) | inferred |
| 126 | 0x72f588 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 127 | 0x72f588 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 128 | 0x72f588 | (unique, 0x10000168, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000168, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 129 | 0x72f588 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 130 | 0x72f588 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000170, 8), (const, 0x4, 8) | inferred |
| 131 | 0x72f58c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x72f58c | (unique, 0x10000180, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 133 | 0x72f58c | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 134 | 0x72f58c | (unique, 0x10000368, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 135 | 0x72f58c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000368, 8), (const, 0x18, 8) | inferred |
| 136 | 0x72f590 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 137 | 0x72f594 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 138 | 0x72f598 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 139 | 0x72f598 | (unique, 0x3b500, 8) = phi((unique, 0x100003cc, 8), (unique, 0x100003d4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003cc, 8), (unique, 0x100003d4, 8) | inferred |
| 140 | 0x72f598 | (unique, 0x100003cc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003cc, 8) | (unique, 0x23700, 8) | inferred |
| 141 | 0x72f598 | (unique, 0x100003d4, 8) = copy((unique, 0x10000414, 8)) | (unique, 0x100003d4, 8) | (unique, 0x10000414, 8) | inferred |
| 142 | 0x72f598 | (unique, 0x10000414, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000414, 8) | (unique, 0x23700, 8) | inferred |
| 143 | 0x72f59c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000378, 8) | exact |
| 144 | 0x72f59c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 145 | 0x72f59c | (unique, 0x10000198, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 146 | 0x72f59c | (unique, 0x100001a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 147 | 0x72f59c | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 148 | 0x72f59c | (unique, 0x100002b0, 8) = ptrsub((unique, 0x100001a0, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x100001a0, 8), (const, 0x0, 8) | inferred |
| 149 | 0x72f59c | (unique, 0x10000378, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 150 | 0x72f59c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002b0, 8), (const, 0x4, 8) | inferred |
| 151 | 0x72f5a0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x72f5a0 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 153 | 0x72f5a0 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 154 | 0x72f5a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c0, 8), (const, 0x8, 8) | inferred |
| 155 | 0x72f5a4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 156 | 0x72f5a4 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x72f5a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 158 | 0x72f5a8 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x72f5ac | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 160 | 0x72f5ac | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 161 | 0x72f5b0 | *((unique, 0x100002d0, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d0, 8), (register, 0x5040, 4) | exact |
| 162 | 0x72f5b0 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 163 | 0x72f5b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 164 | 0x72f5b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13b, 4) | inferred |
| 165 | 0x72f5b0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 166 | 0x72f5b0 | (unique, 0x100001c8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 167 | 0x72f5b0 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 168 | 0x72f5b0 | (unique, 0x100002d0, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x0, 8)) | (unique, 0x100002d0, 8) | (unique, 0x100001c8, 8), (const, 0x0, 8) | inferred |
| 169 | 0x72f5b0 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100001d0, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100001d0, 8), (const, 0x0, 8) | inferred |
| 170 | 0x72f5b0 | (unique, 0x282500, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100002d8, 8), (const, 0x4, 8) | inferred |
| 171 | 0x72f5b4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 172 | 0x72f5b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 173 | 0x72f5b4 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 174 | 0x72f5b4 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 175 | 0x72f5b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e8, 8), (const, 0x8, 8) | inferred |
| 176 | 0x72f5b8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 177 | 0x72f5b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 178 | 0x72f5c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x72f5c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 180 | 0x72f5dc | (ram, 0x32c940, 8)((register, 0x4000, 8), (unique, 0x1000041c, 8), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32c940, 8), (register, 0x4000, 8), (unique, 0x1000041c, 8),... | inferred |
| 181 | 0x72f5dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x156, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x156, 4) | inferred |
| 182 | 0x72f5dc | (unique, 0x1000041c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000041c, 8) | (register, 0x4008, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x72f468\n0x72f480"]
    BB1["Block 1\n0x72f484\n0x72f48c"]
    BB2["Block 2\n0x72f490\n0x72f498"]
    BB3["Block 3\n0x72f49c\n0x72f4a4"]
    BB4["Block 4\n0x72f4a8\n0x72f4a8"]
    BB5["Block 5\n0x72f4ac\n0x72f4b8"]
    BB6["Block 6\n0x72f4bc\n0x72f4bc"]
    BB7["Block 7\n0x72f4c0\n0x72f4e0"]
    BB8["Block 8\n0x72f4e0\n0x72f4e0"]
    BB9["Block 9\n0x72f4e0\n0x72f4e8"]
    BB10["Block 10\n0x72f4e8\n0x72f4e8"]
    BB11["Block 11\n0x72f4e8\n0x72f51c"]
    BB12["Block 12\n0x72f568\n0x72f598"]
    BB13["Block 13\n0x72f598\n0x72f598"]
    BB14["Block 14\n0x72f558\n0x72f5e0"]
    BB15["Block 15\n0x72f520\n0x72f538"]
    BB16["Block 16\n0x72f53c\n0x72f550"]
    BB17["Block 17\n0x72f554\n0x72f564"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72f468 | 0x72f480 | 0 | 2 |
| 1 | 0x72f484 | 0x72f48c | 1 | 2 |
| 2 | 0x72f490 | 0x72f498 | 1 | 2 |
| 3 | 0x72f49c | 0x72f4a4 | 1 | 2 |
| 4 | 0x72f4a8 | 0x72f4a8 | 1 | 1 |
| 5 | 0x72f4ac | 0x72f4b8 | 2 | 2 |
| 6 | 0x72f4bc | 0x72f4bc | 1 | 1 |
| 7 | 0x72f4c0 | 0x72f4e0 | 2 | 2 |
| 8 | 0x72f4e0 | 0x72f4e0 | 1 | 1 |
| 9 | 0x72f4e0 | 0x72f4e8 | 2 | 2 |
| 10 | 0x72f4e8 | 0x72f4e8 | 1 | 1 |
| 11 | 0x72f4e8 | 0x72f51c | 2 | 2 |
| 12 | 0x72f568 | 0x72f598 | 1 | 2 |
| 13 | 0x72f598 | 0x72f598 | 1 | 1 |
| 14 | 0x72f558 | 0x72f5e0 | 2 | 0 |
| 15 | 0x72f520 | 0x72f538 | 4 | 2 |
| 16 | 0x72f53c | 0x72f550 | 1 | 1 |
| 17 | 0x72f554 | 0x72f564 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x72f468\n0x72f483"]
    BB1["Block 1\n0x72f484\n0x72f48f"]
    BB2["Block 2\n0x72f490\n0x72f49b"]
    BB3["Block 3\n0x72f49c\n0x72f4a7"]
    BB4["Block 4\n0x72f4a8\n0x72f4ab"]
    BB5["Block 5\n0x72f4ac\n0x72f4bb"]
    BB6["Block 6\n0x72f4bc\n0x72f4bf"]
    BB7["Block 7\n0x72f4c0\n0x72f51f"]
    BB8["Block 8\n0x72f520\n0x72f53b"]
    BB9["Block 9\n0x72f53c\n0x72f553"]
    BB10["Block 10\n0x72f554\n0x72f557"]
    BB11["Block 11\n0x72f558\n0x72f567"]
    BB12["Block 12\n0x72f568\n0x72f5e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"UNCONDITIONAL JUMP"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72f468 | 0x72f483 | 7 |
| 1 | 0x72f484 | 0x72f48f | 3 |
| 2 | 0x72f490 | 0x72f49b | 3 |
| 3 | 0x72f49c | 0x72f4a7 | 3 |
| 4 | 0x72f4a8 | 0x72f4ab | 1 |
| 5 | 0x72f4ac | 0x72f4bb | 4 |
| 6 | 0x72f4bc | 0x72f4bf | 1 |
| 7 | 0x72f4c0 | 0x72f51f | 24 |
| 8 | 0x72f520 | 0x72f53b | 7 |
| 9 | 0x72f53c | 0x72f553 | 6 |
| 10 | 0x72f554 | 0x72f557 | 1 |
| 11 | 0x72f558 | 0x72f567 | 4 |
| 12 | 0x72f568 | 0x72f5e3 | 31 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 15 | 16 |
| 15 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexPassObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x323580, 8) |
| global_write | addr: (register, 0x4008, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x31af60, 8) |
| call_arg | callee: (ram, 0x329f30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000424 |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100002d0, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c940, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    CreateFirstSubTask -->|"call"| IsPlayer_callee
    GetEntityThatThisPedIsHolding_callee["GetEntityThatThisPedIsHolding"]
    CreateFirstSubTask -->|"call"| GetEntityThatThisPedIsHolding_callee
    RegisterReference_callee["RegisterReference"]
    CreateFirstSubTask -->|"call"| RegisterReference_callee
    IsArmPointing_callee["IsArmPointing"]
    CreateFirstSubTask -->|"call"| IsArmPointing_callee
    AbortPointArm_callee["AbortPointArm"]
    CreateFirstSubTask -->|"call"| AbortPointArm_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexTurnToFaceEntityOrCoord_callee["CTaskComplexTurnToFaceEntityOrCoord"]
    CreateFirstSubTask -->|"call"| CTaskComplexTurnToFaceEntityOrCoord_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x72f488` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x72f494` | No | Yes | IsPlayer |
| `GetEntityThatThisPedIsHolding` | `CPed` | `0x323580` | `0x72f4ac` | No | Yes | GetEntityThatThisPedIsHolding |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72f4bc` | No | Yes | RegisterReference |
| `IsArmPointing` | `IKChainManager_c` | `0x31af60` | `0x72f530` | No | Yes | IsArmPointing |
| `AbortPointArm` | `IKChainManager_c` | `0x329f30` | `0x72f550` | No | Yes | AbortPointArm |
| `operator_new` | `CTask` | `0x32c460` | `0x72f5b8` | No | Yes | operator_new |
| `CTaskComplexTurnToFaceEntityOrCoord` | `CTaskComplexTurnToFaceEntityOrCoord` | `0x32c940` | `0x72f5dc` | No | Yes | CTaskComplexTurnToFaceEntityOrCoord |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882630` | — | — | INDIRECTION | No | Yes |
| `0x8f95e0` | — | — | DATA | No | Yes |
| `0x938cd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexPassObject::CreateFirstSubTask | CTaskComplexPassObject | WRITE | Yes | Yes |

## Class Context: `CTaskComplexPassObject`

```mermaid
classDiagram
    class CTaskComplexPassObject {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        bool8 m_isPasser
        CVector m_targetPos
        CTaskTimer m_timer
        CTaskComplexPassObject()
        CTaskComplexPassObject()
        virtual ~CTaskComplexPassObject()
        virtual ~CTaskComplexPassObject()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938c70`
