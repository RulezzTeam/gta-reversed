# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fe470` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` |
| **Class** | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 83 |
| **Body Range** | `0x4fe470` .. `0x4fe5bb` |

## Function Metadata

**Comment:**

TaskSeekEntity.h:482
DWARF DIE: 62826f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4fe470
 * Qualified namespace: CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * Class / struct (namespace): CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * Signature: CTask * CreateFirstSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: SetMoveState @ 0x3313f0 | CPed
 * CALLEE: CTaskSimpleTired @ 0x325010 | CTaskSimpleTired
 * CALLEE: CreateSubTask @ 0x321990 | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * TYPE: CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.h:482
   DWARF DIE: 62826f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask *
   CreateFirstSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateFirstSubTask
          (CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  int iVar2;
  uint32 uVar3;
  CTaskComplexLeaveCar *this_00;
  CTask *pCVar4;
  int iVar5;
  CEntity *pCVar6;
  CMatrix *pCVar7;
  CMatrix *pCVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  
                    /* Unresolved local var: CTask * pFirstSubTask@[???] */
  uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  iVar5 = this->m_iMaxSeekTime;
  iVar2 = this->m_iPeriod;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
  (this->m_scanTimer).m_bIsActive = '\x01';
  (this->m_scanTimer).m_iStartTime = uVar3;
  (this->m_scanTimer).m_iDuration = iVar2;
  if (iVar5 != -1) {
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_seekTimer).m_iStartTime = uVar3;
    (this->m_seekTimer).m_iDuration = iVar5;
    (this->m_seekTimer).m_bIsActive = '\x01';
  }
  pCVar6 = this->m_pEntity;
  if (pCVar6 == (CEntity *)0x0) {
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleTired::CTaskSimpleTired((CTaskSimpleTired *)this_00,1000);
  }
  else {
    if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) || (pPed->m_pMyVehicle == (CVehicle *)0x0)) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vSeekPos@[???]
                       Unresolved local var: CVector vecDiff@[???]
                       Begin: inline CVector
                       ComputeSeekPos(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *
                       this, CPed * pPed)
                       Begin: inline void ComputeEntitySeekPos(CEntitySeekPosCalculatorStandard *
                       this, CPed * ped, CEntity * entity, CVector * vSeekPos)
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (pCVar6->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      pCVar1 = &(pCVar6->super_CPlaceable).m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
      uVar9 = (pCVar1->m_translate).super_RwV3d.x;
      uVar11 = (pCVar1->m_translate).super_RwV3d.y;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      uVar12 = (pCVar1->m_translate).super_RwV3d.x;
      uVar14 = (pCVar1->m_translate).super_RwV3d.y;
      fVar10 = ((float)uVar12 - (float)uVar9) * ((float)uVar12 - (float)uVar9) +
               ((float)uVar14 - (float)uVar11) * ((float)uVar14 - (float)uVar11) + 0.0;
      if (this->m_fTargetRadius * this->m_fTargetRadius <= fVar10) {
        fVar13 = this->m_fGoToPointDistance;
        iVar5 = 0x38a;
        if ((fVar13 != 0.0) && (iVar5 = 0x38a, fVar10 <= fVar13 * fVar13)) {
          iVar5 = 0x387;
        }
      }
      else {
        this->field_0x5c = this->field_0x5c | 4;
        CPed::SetMoveState(pPed,PEDMOVE_STILL);
        iVar5 = 0xf4;
      }
      pCVar4 = CreateSubTask(this,iVar5,pPed);
      return pCVar4;
    }
                    /* Begin: inline CTask *
                       CreateSubTask(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> *
                       this, int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x50);
    CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pPed->m_pMyVehicle,0,0,true,false);
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fe470` | **COPY** | `(unique, 0x1000027b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x4fe488` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2 | `0x4fe488` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3 | `0x4fe488` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4fe488` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4fe498` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 6 | `0x4fe49c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 7 | `0x4fe49c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4fe49c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4fe49c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4fe4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x1000027b, 4)` | Store value to memory address |
| 11 | `0x4fe4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 12 | `0x4fe4a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4fe4a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4fe4a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4fe4a0` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4fe4a0` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4fe4a0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000009b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4fe4a4` | **CBRANCH** | `` | `(ram, 0x4fe4b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4fe4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x1000027b, 4)` | Store value to memory address |
| 20 | `0x4fe4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 21 | `0x4fe4a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4fe4a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4fe4a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4fe4a8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4fe4a8` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4fe4a8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4fe4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x4fe4ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4fe4ac` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4fe4ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4fe4b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x4fe4b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4fe4b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4fe4b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x4fe4b4` | **CBRANCH** | `` | `(ram, 0x4fe564, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4fe4b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x4fe4b8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4fe4b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4fe4bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x4fe4bc` | **CBRANCH** | `` | `(ram, 0x4fe4f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4fe4bc` | **INT_AND** | `(unique, 0x1000005e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x4fe4c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x4fe4c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4fe4c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 45 | `0x4fe4c4` | **CBRANCH** | `` | `(ram, 0x4fe4f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4fe4cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 47 | `0x4fe4cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4fe4d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x4fe4d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4fe4e8` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 51 | `0x4fe4e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4fe4ec` | **BRANCH** | `` | `(ram, 0x4fe578, 1)` | Unconditional jump to target address |
| 53 | `0x4fe4f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x4fe4f0` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4fe4f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000103, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4fe4f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x4fe4f4` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4fe4f4` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x10000113, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4fe4f4` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4fe4f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001eb, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4fe4f8` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4fe4f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000123, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4fe500` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 64 | `0x4fe504` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4fe508` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4fe508` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000028f, 8), (unique, 0x10000297, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4fe508` | **COPY** | `(unique, 0x1000028f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 68 | `0x4fe508` | **COPY** | `(unique, 0x10000297, 8)` | `(unique, 0x100002a7, 8)` | Direct copy/assignment of a value |
| 69 | `0x4fe508` | **CAST** | `(unique, 0x100002a7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x4fe50c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4fe50c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x1000013b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4fe50c` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4fe50c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4fe510` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x4fe514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4fe518` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4fe518` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4fe518` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4fe518` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4fe518` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4fe518` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4fe518` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022b, 8)` | Load value from memory address |
| 83 | `0x4fe518` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000243, 8)` | Load value from memory address |
| 84 | `0x4fe51c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4fe51c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000027f, 8), (unique, 0x10000287, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x4fe51c` | **COPY** | `(unique, 0x1000027f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 87 | `0x4fe51c` | **COPY** | `(unique, 0x10000287, 8)` | `(unique, 0x100002af, 8)` | Direct copy/assignment of a value |
| 88 | `0x4fe51c` | **CAST** | `(unique, 0x100002af, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 89 | `0x4fe520` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x4fe520` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4fe520` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4fe520` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4fe520` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x4fe520` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4fe520` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8)` | Load value from memory address |
| 96 | `0x4fe520` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000273, 8)` | Load value from memory address |
| 97 | `0x4fe524` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x100002b7, 4), (unique, 0x100002bb, 4)` | Floating-point subtraction |
| 98 | `0x4fe524` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x100002bf, 4), (unique, 0x100002c3, 4)` | Floating-point subtraction |
| 99 | `0x4fe524` | **CAST** | `(unique, 0x100002b7, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 100 | `0x4fe524` | **CAST** | `(unique, 0x100002bb, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 101 | `0x4fe524` | **CAST** | `(unique, 0x100002bf, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 102 | `0x4fe524` | **CAST** | `(unique, 0x100002c3, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 103 | `0x4fe528` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x4fe528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4fe52c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 106 | `0x4fe52c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 107 | `0x4fe530` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 108 | `0x4fe534` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 109 | `0x4fe538` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 110 | `0x4fe53c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 111 | `0x4fe540` | **CBRANCH** | `` | `(ram, 0x4fe588, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4fe544` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x4fe544` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4fe550` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 115 | `0x4fe554` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 116 | `0x4fe554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4fe554` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4fe558` | **CALL** | `` | `(ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4)` | Direct function call |
| 119 | `0x4fe558` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4fe55c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xf4, 4)` | Direct copy/assignment of a value |
| 121 | `0x4fe560` | **BRANCH** | `` | `(ram, 0x4fe5a8, 1)` | Unconditional jump to target address |
| 122 | `0x4fe568` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 123 | `0x4fe568` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4fe574` | **CALL** | `` | `(ram, 0x325010, 8), (unique, 0x1000029f, 8), (const, 0x3e8, 4)` | Direct function call |
| 125 | `0x4fe574` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4fe574` | **CAST** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 127 | `0x4fe578` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4fe578` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4fe57c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 130 | `0x4fe584` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002c7, 8)` | Return from current function |
| 131 | `0x4fe584` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 132 | `0x4fe584` | **CAST** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 133 | `0x4fe588` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x4fe588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4fe58c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38a, 4)` | Direct copy/assignment of a value |
| 136 | `0x4fe590` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 137 | `0x4fe594` | **CBRANCH** | `` | `(ram, 0x4fe5a8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 138 | `0x4fe598` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 139 | `0x4fe5a4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 140 | `0x4fe5a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4fe5a4` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x38a, 4)` | Direct copy/assignment of a value |
| 142 | `0x4fe5a4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x387, 4)` | Direct copy/assignment of a value |
| 143 | `0x4fe5a8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4fe5a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4fe5b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321990, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 146 | `0x4fe5b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 147 | `0x4fe5b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4fe5b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 263 | 882 | 619 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 353 | 905 | 552 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 352 | 914 | 562 |
| pCVar1 | (unique, 0x1000027f, 8) | ? | — | 352 | 921 | 569 |
| pCVar1 | (unique, 0x10000287, 8) | ? | — | 352 | 922 | 570 |
| pCVar1 | (unique, 0x1000028f, 8) | ? | — | 353 | 923 | 570 |
| pCVar1 | (unique, 0x10000297, 8) | ? | — | 353 | 924 | 571 |
| uVar3 | (unique, 0x1000027b, 4) | ? | — | 52 | 920 | 868 |
| iVar2 | (unique, 0x48000, 4) | ? | — | 27 | 54 | 27 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 263 | 264 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 83 | 549 | 466 |
| this_00 | (register, 0x4000, 8) | ? | — | 313 | 925 | 612 |
| this_00 | (register, 0x4098, 8) | ? | — | 103 | 549 | 446 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 66 | 871 | 805 |
| iVar5 | (unique, 0x47c00, 4) | ? | — | 24 | 61 | 37 |
| iVar5 | (register, 0x4008, 4) | ? | — | 263 | 780 | 517 |
| iVar5 | (register, 0x4008, 4) | ? | — | 780 | 782 | 2 |
| iVar5 | (register, 0x4008, 4) | ? | — | 780 | 781 | 1 |
| iVar5 | (register, 0x4008, 4) | ? | — | 455 | 780 | 325 |
| iVar5 | (register, 0x4040, 4) | ? | — | 509 | 780 | 271 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 116 | 876 | 760 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 114 | 873 | 759 |
| fVar10 | (register, 0x5000, 4) | ? | — | 210 | 749 | 539 |
| uVar9 | (register, 0x5000, 4) | ? | — | 909 | 929 | 20 |
| uVar12 | (register, 0x5020, 4) | ? | — | 918 | 928 | 10 |
| uVar11 | (register, 0x5004, 4) | ? | — | 910 | 931 | 21 |
| uVar14 | (register, 0x5024, 4) | ? | — | 919 | 930 | 11 |
| fVar13 | (register, 0x5020, 4) | ? | — | 266 | 762 | 496 |
| pPed | (register, 0x4008, 8) | ? | — | 245 | 874 | 629 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> * | (register, 0x4000, 8) |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x4fe508 | PTRSUB@0x4fe518, PTRSUB@0x4fe518 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4fe51c | PTRSUB@0x4fe520, PTRSUB@0x4fe520 |
| this_00 | (register, 0x4098, 8) | 0x4fe578 | COPY@0x4fe57c |
| iVar5 | (register, 0x4008, 4) | 0x4fe5a8 | CALL@0x4fe5b8 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 88

## Decompiler AST

Nodes: 317 | Edges: 316

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4fe470 | — |
| block_1 | BlockNode | B1 | 0x4fe4a8 | — |
| block_2 | BlockNode | B2 | 0x4fe4b0 | — |
| block_3 | BlockNode | B3 | 0x4fe564 | — |
| block_4 | BlockNode | B4 | 0x4fe4b8 | — |
| block_5 | BlockNode | B5 | 0x4fe4c0 | — |
| block_6 | BlockNode | B6 | 0x4fe4f0 | — |
| block_7 | BlockNode | B7 | 0x4fe508 | — |
| block_8 | BlockNode | B8 | 0x4fe508 | — |
| block_9 | BlockNode | B9 | 0x4fe51c | — |
| block_10 | BlockNode | B10 | 0x4fe51c | — |
| block_11 | BlockNode | B11 | 0x4fe588 | — |
| block_12 | BlockNode | B12 | 0x4fe598 | — |
| block_13 | BlockNode | B13 | 0x4fe5a4 | — |
| block_14 | BlockNode | B14 | 0x4fe544 | — |
| block_15 | BlockNode | B15 | 0x4fe5a8 | — |
| block_16 | BlockNode | B16 | 0x4fe4c8 | — |
| block_17 | BlockNode | B17 | 0x4fe578 | — |
| stmt_0 | StmtNode | assignment | 0x4fe470 | 0 |
| expr_1 | ExprNode | (unique, 0x1000027b, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4fe488 | 1 |
| expr_3 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4fe488 | 2 |
| expr_5 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4fe488 | 3 |
| expr_7 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4fe488 | 4 |
| expr_9 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4fe498 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x47c00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_12 | StmtNode | store | 0x4fe49c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4fe49c | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4fe49c | 8 |
| expr_17 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4fe49c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007b, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x4fe4a0 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x1000027b, 4) | — | — |
| stmt_22 | StmtNode | store | 0x4fe4a0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4fe4a0 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4fe4a0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4fe4a0 | 14 |
| expr_29 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4fe4a0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000093, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4fe4a0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4fe4a0 | 17 |
| expr_35 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000009b, 8), (const, 0x4, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4fe4a4 | 18 |
| expr_37 | ExprNode | None (ram, 0x4fe4b0, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | store | 0x4fe4a8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x1000027b, 4) | — | — |
| stmt_40 | StmtNode | store | 0x4fe4a8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4fe4a8 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4fe4a8 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4fe4a8 | 23 |
| expr_47 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4fe4a8 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b3, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4fe4a8 | 25 |
| expr_51 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4fe4a8 | 26 |
| expr_53 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000bb, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | store | 0x4fe4ac | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4fe4ac | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4fe4ac | 29 |
| expr_59 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4fe4ac | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cb, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4fe4b0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4fe4b0 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4fe4b0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4fe4b4 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4fe4b4 | 35 |
| expr_71 | ExprNode | None (ram, 0x4fe564, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | load | 0x4fe4b8 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4fe4b8 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4fe4b8 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e3, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4fe4bc | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005e, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x4fe4bc | 40 |
| expr_81 | ExprNode | None (ram, 0x4fe4f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x4fe4bc | 41 |
| expr_83 | ExprNode | (unique, 0x1000005e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | load | 0x4fe4c0 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4fe4c0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4fe4c4 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x4fe4c4 | 45 |
| expr_91 | ExprNode | None (ram, 0x4fe4f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | call | 0x4fe4cc | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4fe4cc | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_96 | StmtNode | load | 0x4fe4d0 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4fe4d0 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_100 | StmtNode | call | 0x4fe4e8 | 50 |
| expr_101 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_102 | StmtNode | assignment | 0x4fe4e8 | 51 |
| expr_103 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4fe4ec | 52 |
| expr_105 | ExprNode | None (ram, 0x4fe578, 1) | — | — |
| stmt_106 | StmtNode | load | 0x4fe4f0 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4fe4f0 | 54 |
| expr_109 | ExprNode | (unique, 0x10000103, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4fe4f0 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000103, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | load | 0x4fe4f4 | 56 |
| expr_113 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4fe4f4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000113, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4fe4f4 | 58 |
| expr_117 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x10000113, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4fe4f4 | 59 |
| expr_119 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4fe4f4 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001eb, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4fe4f8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000123, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4fe4f8 | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000123, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4fe500 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4fe504 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x4fe508 | 65 |
| expr_131 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x4fe508 | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000028f, 8), (unique, 0x10000297, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4fe508 | 67 |
| expr_135 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4fe508 | 68 |
| expr_137 | ExprNode | (unique, 0x10000297, 8) (unique, 0x100002a7, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4fe508 | 69 |
| expr_139 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4fe50c | 70 |
| expr_141 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4fe50c | 71 |
| expr_143 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x1000013b, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4fe50c | 72 |
| expr_145 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4fe50c | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fb, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4fe510 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4fe514 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4fe518 | 76 |
| expr_153 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4fe518 | 77 |
| expr_155 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4fe518 | 78 |
| expr_157 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4fe518 | 79 |
| expr_159 | ExprNode | (unique, 0x10000233, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4fe518 | 80 |
| expr_161 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4fe518 | 81 |
| expr_163 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4fe518 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000022b, 8) | — | — |
| stmt_166 | StmtNode | load | 0x4fe518 | 83 |
| expr_167 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000243, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x4fe51c | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4fe51c | 85 |
| expr_171 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000027f, 8), (unique, 0x10000287, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4fe51c | 86 |
| expr_173 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4fe51c | 87 |
| expr_175 | ExprNode | (unique, 0x10000287, 8) (unique, 0x100002af, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4fe51c | 88 |
| expr_177 | ExprNode | (unique, 0x100002af, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4fe520 | 89 |
| expr_179 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4fe520 | 90 |
| expr_181 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4fe520 | 91 |
| expr_183 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4fe520 | 92 |
| expr_185 | ExprNode | (unique, 0x10000263, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4fe520 | 93 |
| expr_187 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4fe520 | 94 |
| expr_189 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | load | 0x4fe520 | 95 |
| expr_191 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000025b, 8) | — | — |
| stmt_192 | StmtNode | load | 0x4fe520 | 96 |
| expr_193 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000273, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4fe524 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (unique, 0x100002b7, 4), (unique, 0x100002bb, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4fe524 | 98 |
| expr_197 | ExprNode | (register, 0x5004, 4) (unique, 0x100002bf, 4), (unique, 0x100002c3, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4fe524 | 99 |
| expr_199 | ExprNode | (unique, 0x100002b7, 4) (register, 0x5020, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4fe524 | 100 |
| expr_201 | ExprNode | (unique, 0x100002bb, 4) (register, 0x5000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4fe524 | 101 |
| expr_203 | ExprNode | (unique, 0x100002bf, 4) (register, 0x5024, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4fe524 | 102 |
| expr_205 | ExprNode | (unique, 0x100002c3, 4) (register, 0x5004, 4) | — | — |
| stmt_206 | StmtNode | load | 0x4fe528 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4fe528 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4fe52c | 105 |
| expr_211 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4fe52c | 106 |
| expr_213 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4fe530 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4fe534 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4fe538 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4fe53c | 110 |
| expr_221 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x4fe540 | 111 |
| expr_223 | ExprNode | None (ram, 0x4fe588, 1), (register, 0x100, 1) | — | — |
| stmt_224 | StmtNode | load | 0x4fe544 | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4fe544 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4fe550 | 114 |
| expr_229 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_230 | StmtNode | store | 0x4fe554 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4fe554 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4fe554 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_236 | StmtNode | call | 0x4fe558 | 118 |
| expr_237 | ExprNode | None (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4fe558 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4fe55c | 120 |
| expr_241 | ExprNode | (register, 0x4008, 4) (const, 0xf4, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x4fe560 | 121 |
| expr_243 | ExprNode | None (ram, 0x4fe5a8, 1) | — | — |
| stmt_244 | StmtNode | call | 0x4fe568 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4fe568 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x139, 4) | — | — |
| stmt_248 | StmtNode | call | 0x4fe574 | 124 |
| expr_249 | ExprNode | None (ram, 0x325010, 8), (unique, 0x1000029f, 8), (const, 0x3e8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4fe574 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4fe574 | 126 |
| expr_253 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4fe578 | 127 |
| expr_255 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4fe578 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4fe57c | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_260 | StmtNode | return | 0x4fe584 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (unique, 0x100002c7, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4fe584 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4fe584 | 132 |
| expr_265 | ExprNode | (unique, 0x100002c7, 8) (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | load | 0x4fe588 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4fe588 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4fe58c | 135 |
| expr_271 | ExprNode | (register, 0x4008, 4) (const, 0x38a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4fe590 | 136 |
| expr_273 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x4fe594 | 137 |
| expr_275 | ExprNode | None (ram, 0x4fe5a8, 1), (register, 0x101, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4fe598 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4fe5a4 | 139 |
| expr_279 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x4fe5a4 | 140 |
| expr_281 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4fe5a4 | 141 |
| expr_283 | ExprNode | (register, 0x4008, 4) (const, 0x38a, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4fe5a4 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 4) (const, 0x387, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4fe5a8 | 143 |
| expr_287 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_288 | StmtNode | assignment | 0x4fe5a8 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_290 | StmtNode | call | 0x4fe5b8 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (ram, 0x321990, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_292 | StmtNode | return | 0x4fe5b8 | 146 |
| expr_293 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4fe5b8 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x107, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4fe5b8 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4fe470 | (unique, 0x1000027b, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000027b, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x4fe488 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 2 | 0x4fe488 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 3 | 0x4fe488 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x4fe488 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 5 | 0x4fe498 | (register, 0x108, 1) = int_notequal((unique, 0x47c00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (const, 0xffffffff, 4) | inferred |
| 6 | 0x4fe49c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 7 | 0x4fe49c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 8 | 0x4fe49c | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 9 | 0x4fe49c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007b, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4fe4a0 | *((unique, 0x10000093, 8)) = (unique, 0x1000027b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000093, 8), (unique, 0x1000027b, 4) | exact |
| 11 | 0x4fe4a0 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 12 | 0x4fe4a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 13 | 0x4fe4a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x36, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x36, 4) | inferred |
| 14 | 0x4fe4a0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 15 | 0x4fe4a0 | (unique, 0x10000093, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4fe4a0 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 17 | 0x4fe4a0 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000009b, 8), (const, 0x4, 8) | inferred |
| 18 | 0x4fe4a4 | if ((register, 0x108, 1)) goto (ram, 0x4fe4b0, 1) |  | (ram, 0x4fe4b0, 1), (register, 0x108, 1) | inferred |
| 19 | 0x4fe4a8 | *((unique, 0x100000b3, 8)) = (unique, 0x1000027b, 4) |  | (const, 0x1b1, 4), (unique, 0x100000b3, 8), (unique, 0x1000027b, 4) | exact |
| 20 | 0x4fe4a8 | *((unique, 0x73e00, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x47c00, 4) | exact |
| 21 | 0x4fe4a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3b, 4) | inferred |
| 22 | 0x4fe4a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 23 | 0x4fe4a8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 24 | 0x4fe4a8 | (unique, 0x100000b3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4fe4a8 | (unique, 0x100000bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 26 | 0x4fe4a8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000bb, 8), (const, 0x4, 8) | inferred |
| 27 | 0x4fe4ac | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 28 | 0x4fe4ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x40, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x40, 4) | inferred |
| 29 | 0x4fe4ac | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 30 | 0x4fe4ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cb, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cb, 8), (const, 0x8, 8) | inferred |
| 31 | 0x4fe4b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x4fe4b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 33 | 0x4fe4b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 34 | 0x4fe4b4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4fe4b4 | if ((unique, 0x31600, 1)) goto (ram, 0x4fe564, 1) |  | (ram, 0x4fe564, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x4fe4b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x4fe4b8 | (unique, 0x100000e3, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000e3, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 38 | 0x4fe4b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e3, 8), (const, 0x1, 8) | inferred |
| 39 | 0x4fe4bc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005e, 1), (const, 0x0, 1) | inferred |
| 40 | 0x4fe4bc | if ((unique, 0x30c00, 1)) goto (ram, 0x4fe4f0, 1) |  | (ram, 0x4fe4f0, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x4fe4bc | (unique, 0x1000005e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000005e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 42 | 0x4fe4c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x4fe4c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 44 | 0x4fe4c4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4fe4c4 | if ((unique, 0x31600, 1)) goto (ram, 0x4fe4f0, 1) |  | (ram, 0x4fe4f0, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x4fe4cc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 47 | 0x4fe4cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 48 | 0x4fe4d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x4fe4d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 50 | 0x4fe4e8 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 51 | 0x4fe4e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 52 | 0x4fe4ec | branch((ram, 0x4fe578, 1)) |  | (ram, 0x4fe578, 1) | inferred |
| 53 | 0x4fe4f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x4fe4f0 | (unique, 0x10000103, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4fe4f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000103, 8), (const, 0x18, 8) | inferred |
| 56 | 0x4fe4f4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x4fe4f4 | (unique, 0x10000113, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 58 | 0x4fe4f4 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x10000113, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x10000113, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4fe4f4 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4fe4f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001eb, 8), (const, 0x18, 8) | inferred |
| 61 | 0x4fe4f8 | (unique, 0x10000123, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4fe4f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000123, 8), (const, 0x8, 8) | inferred |
| 63 | 0x4fe500 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4fe504 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 65 | 0x4fe508 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 66 | 0x4fe508 | (unique, 0x3b500, 8) = phi((unique, 0x1000028f, 8), (unique, 0x10000297, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000028f, 8), (unique, 0x10000297, 8) | inferred |
| 67 | 0x4fe508 | (unique, 0x1000028f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000028f, 8) | (unique, 0x23700, 8) | inferred |
| 68 | 0x4fe508 | (unique, 0x10000297, 8) = copy((unique, 0x100002a7, 8)) | (unique, 0x10000297, 8) | (unique, 0x100002a7, 8) | inferred |
| 69 | 0x4fe508 | (unique, 0x100002a7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a7, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x4fe50c | (unique, 0x1000013b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4fe50c | (unique, 0x100001cb, 8) = ptrsub((unique, 0x1000013b, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x1000013b, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4fe50c | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4fe50c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fb, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4fe510 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4fe514 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 76 | 0x4fe518 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4fe518 | (unique, 0x10000223, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 78 | 0x4fe518 | (unique, 0x1000022b, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4fe518 | (unique, 0x10000233, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4fe518 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4fe518 | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x4, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x4, 8) | inferred |
| 82 | 0x4fe518 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000022b, 8) | exact |
| 83 | 0x4fe518 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000243, 8) | exact |
| 84 | 0x4fe51c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 85 | 0x4fe51c | (unique, 0x3b500, 8) = phi((unique, 0x1000027f, 8), (unique, 0x10000287, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000027f, 8), (unique, 0x10000287, 8) | inferred |
| 86 | 0x4fe51c | (unique, 0x1000027f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000027f, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x4fe51c | (unique, 0x10000287, 8) = copy((unique, 0x100002af, 8)) | (unique, 0x10000287, 8) | (unique, 0x100002af, 8) | inferred |
| 88 | 0x4fe51c | (unique, 0x100002af, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002af, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x4fe520 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x4fe520 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4fe520 | (unique, 0x1000025b, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4fe520 | (unique, 0x10000263, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4fe520 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 94 | 0x4fe520 | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x4, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0x4, 8) | inferred |
| 95 | 0x4fe520 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000025b, 8) | exact |
| 96 | 0x4fe520 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000273, 8) | exact |
| 97 | 0x4fe524 | (register, 0x5000, 4) = float_sub((unique, 0x100002b7, 4), (unique, 0x100002bb, 4)) | (register, 0x5000, 4) | (unique, 0x100002b7, 4), (unique, 0x100002bb, 4) | inferred |
| 98 | 0x4fe524 | (register, 0x5004, 4) = float_sub((unique, 0x100002bf, 4), (unique, 0x100002c3, 4)) | (register, 0x5004, 4) | (unique, 0x100002bf, 4), (unique, 0x100002c3, 4) | inferred |
| 99 | 0x4fe524 | (unique, 0x100002b7, 4) = cast((register, 0x5020, 4)) | (unique, 0x100002b7, 4) | (register, 0x5020, 4) | inferred |
| 100 | 0x4fe524 | (unique, 0x100002bb, 4) = cast((register, 0x5000, 4)) | (unique, 0x100002bb, 4) | (register, 0x5000, 4) | inferred |
| 101 | 0x4fe524 | (unique, 0x100002bf, 4) = cast((register, 0x5024, 4)) | (unique, 0x100002bf, 4) | (register, 0x5024, 4) | inferred |
| 102 | 0x4fe524 | (unique, 0x100002c3, 4) = cast((register, 0x5004, 4)) | (unique, 0x100002c3, 4) | (register, 0x5004, 4) | inferred |
| 103 | 0x4fe528 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x4fe528 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 105 | 0x4fe52c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x4fe52c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 107 | 0x4fe530 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 108 | 0x4fe534 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 109 | 0x4fe538 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x4fe53c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x4fe540 | if ((register, 0x100, 1)) goto (ram, 0x4fe588, 1) |  | (ram, 0x4fe588, 1), (register, 0x100, 1) | inferred |
| 112 | 0x4fe544 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x4fe544 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 114 | 0x4fe550 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 115 | 0x4fe554 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 116 | 0x4fe554 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 117 | 0x4fe554 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 118 | 0x4fe558 | (ram, 0x3313f0, 8)((register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x3313f0, 8), (register, 0x4008, 8), (const, 0x1, 4) | inferred |
| 119 | 0x4fe558 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf5, 4) | inferred |
| 120 | 0x4fe55c | (register, 0x4008, 4) = copy((const, 0xf4, 4)) | (register, 0x4008, 4) | (const, 0xf4, 4) | inferred |
| 121 | 0x4fe560 | branch((ram, 0x4fe5a8, 1)) |  | (ram, 0x4fe5a8, 1) | inferred |
| 122 | 0x4fe568 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 123 | 0x4fe568 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 124 | 0x4fe574 | (ram, 0x325010, 8)((unique, 0x1000029f, 8), (const, 0x3e8, 4)) |  | (ram, 0x325010, 8), (unique, 0x1000029f, 8), (const, 0x3e8, 4) | inferred |
| 125 | 0x4fe574 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13d, 4) | inferred |
| 126 | 0x4fe574 | (unique, 0x1000029f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8) | inferred |
| 127 | 0x4fe578 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 128 | 0x4fe578 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 129 | 0x4fe57c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 130 | 0x4fe584 | return (unique, 0x100002c7, 8) |  | (const, 0x0, 8), (unique, 0x100002c7, 8) | inferred |
| 131 | 0x4fe584 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 132 | 0x4fe584 | (unique, 0x100002c7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8) | inferred |
| 133 | 0x4fe588 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x4fe588 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 135 | 0x4fe58c | (register, 0x4008, 4) = copy((const, 0x38a, 4)) | (register, 0x4008, 4) | (const, 0x38a, 4) | inferred |
| 136 | 0x4fe590 | (register, 0x101, 1) = float_notequal((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 137 | 0x4fe594 | if ((register, 0x101, 1)) goto (ram, 0x4fe5a8, 1) |  | (ram, 0x4fe5a8, 1), (register, 0x101, 1) | inferred |
| 138 | 0x4fe598 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 139 | 0x4fe5a4 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 140 | 0x4fe5a4 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 141 | 0x4fe5a4 | (register, 0x4008, 4) = copy((const, 0x38a, 4)) | (register, 0x4008, 4) | (const, 0x38a, 4) | inferred |
| 142 | 0x4fe5a4 | (register, 0x4040, 4) = copy((const, 0x387, 4)) | (register, 0x4040, 4) | (const, 0x387, 4) | inferred |
| 143 | 0x4fe5a8 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4040, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 144 | 0x4fe5a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 145 | 0x4fe5b8 | (register, 0x4000, 8) = (ram, 0x321990, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x321990, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 146 | 0x4fe5b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x4fe5b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x107, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x107, 4) | inferred |
| 148 | 0x4fe5b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x4fe470\n0x4fe4a4"]
    BB1["Block 1\n0x4fe4a8\n0x4fe4ac"]
    BB2["Block 2\n0x4fe4b0\n0x4fe4b4"]
    BB3["Block 3\n0x4fe564\n0x4fe574"]
    BB4["Block 4\n0x4fe4b8\n0x4fe4bc"]
    BB5["Block 5\n0x4fe4c0\n0x4fe4c4"]
    BB6["Block 6\n0x4fe4f0\n0x4fe508"]
    BB7["Block 7\n0x4fe508\n0x4fe508"]
    BB8["Block 8\n0x4fe508\n0x4fe51c"]
    BB9["Block 9\n0x4fe51c\n0x4fe51c"]
    BB10["Block 10\n0x4fe51c\n0x4fe540"]
    BB11["Block 11\n0x4fe588\n0x4fe594"]
    BB12["Block 12\n0x4fe598\n0x4fe5a4"]
    BB13["Block 13\n0x4fe5a4\n0x4fe5a4"]
    BB14["Block 14\n0x4fe544\n0x4fe560"]
    BB15["Block 15\n0x4fe5a8\n0x4fe5b8"]
    BB16["Block 16\n0x4fe4c8\n0x4fe4ec"]
    BB17["Block 17\n0x4fe578\n0x4fe584"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB17
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4fe470 | 0x4fe4a4 | 0 | 2 |
| 1 | 0x4fe4a8 | 0x4fe4ac | 1 | 1 |
| 2 | 0x4fe4b0 | 0x4fe4b4 | 2 | 2 |
| 3 | 0x4fe564 | 0x4fe574 | 1 | 1 |
| 4 | 0x4fe4b8 | 0x4fe4bc | 1 | 2 |
| 5 | 0x4fe4c0 | 0x4fe4c4 | 1 | 2 |
| 6 | 0x4fe4f0 | 0x4fe508 | 2 | 2 |
| 7 | 0x4fe508 | 0x4fe508 | 1 | 1 |
| 8 | 0x4fe508 | 0x4fe51c | 2 | 2 |
| 9 | 0x4fe51c | 0x4fe51c | 1 | 1 |
| 10 | 0x4fe51c | 0x4fe540 | 2 | 2 |
| 11 | 0x4fe588 | 0x4fe594 | 1 | 2 |
| 12 | 0x4fe598 | 0x4fe5a4 | 1 | 2 |
| 13 | 0x4fe5a4 | 0x4fe5a4 | 1 | 1 |
| 14 | 0x4fe544 | 0x4fe560 | 1 | 1 |
| 15 | 0x4fe5a8 | 0x4fe5b8 | 4 | 0 |
| 16 | 0x4fe4c8 | 0x4fe4ec | 1 | 1 |
| 17 | 0x4fe578 | 0x4fe584 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4fe470\n0x4fe4a7"]
    BB1["Block 1\n0x4fe4a8\n0x4fe4af"]
    BB2["Block 2\n0x4fe4b0\n0x4fe4b7"]
    BB3["Block 3\n0x4fe4b8\n0x4fe4bf"]
    BB4["Block 4\n0x4fe4c0\n0x4fe4c7"]
    BB5["Block 5\n0x4fe4c8\n0x4fe4ef"]
    BB6["Block 6\n0x4fe4f0\n0x4fe543"]
    BB7["Block 7\n0x4fe544\n0x4fe563"]
    BB8["Block 8\n0x4fe564\n0x4fe577"]
    BB9["Block 9\n0x4fe578\n0x4fe587"]
    BB10["Block 10\n0x4fe588\n0x4fe597"]
    BB11["Block 11\n0x4fe598\n0x4fe5a7"]
    BB12["Block 12\n0x4fe5a8\n0x4fe5bb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4fe470 | 0x4fe4a7 | 14 |
| 1 | 0x4fe4a8 | 0x4fe4af | 2 |
| 2 | 0x4fe4b0 | 0x4fe4b7 | 2 |
| 3 | 0x4fe4b8 | 0x4fe4bf | 2 |
| 4 | 0x4fe4c0 | 0x4fe4c7 | 2 |
| 5 | 0x4fe4c8 | 0x4fe4ef | 10 |
| 6 | 0x4fe4f0 | 0x4fe543 | 21 |
| 7 | 0x4fe544 | 0x4fe563 | 8 |
| 8 | 0x4fe564 | 0x4fe577 | 5 |
| 9 | 0x4fe578 | 0x4fe587 | 4 |
| 10 | 0x4fe588 | 0x4fe597 | 4 |
| 11 | 0x4fe598 | 0x4fe5a7 | 4 |
| 12 | 0x4fe5a8 | 0x4fe5bb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 10 | 14 |
| 10 | 15 |
| 5 | 16 |
| 2 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSeekEntity<CEntitySeekPos... |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000093, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x100000b3, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x3313f0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325010, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002c7 |
| call_arg | callee: (ram, 0x321990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateFirstSubTask -->|"call"| CTaskComplexLeaveCar_callee
    SetMoveState_callee["SetMoveState"]
    CreateFirstSubTask -->|"call"| SetMoveState_callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskSimpleTired_callee["CTaskSimpleTired"]
    CreateFirstSubTask -->|"call"| CTaskSimpleTired_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x4fe4cc` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x4fe4e8` | No | Yes | CTaskComplexLeaveCar |
| `SetMoveState` | `CPed` | `0x3313f0` | `0x4fe558` | No | Yes | SetMoveState |
| `operator_new` | `CTask` | `0x32c460` | `0x4fe568` | No | Yes | operator_new |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x325010` | `0x4fe574` | No | Yes | CTaskSimpleTired |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x321990` | `0x4fe5b8` | No | Yes | CreateSubTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872c00` | — | — | INDIRECTION | No | Yes |
| `0x8b9290` | — | — | DATA | No | Yes |
| `0x92be20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateFirstSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>`

```mermaid
classDiagram
    class CTaskComplexSeekEntity_CEntitySeekPosCalculatorStandard_ {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMaxSeekTime
        int m_iPeriod
        float m_fTargetRadius
        CreateSubTask()
        CreateTask()
        ~CTaskComplexSeekEntity()
        ~CTaskComplexSeekEntity()
        Clone()
    }
    note "No inheritance relations found"
```

