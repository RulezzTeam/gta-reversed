# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexGoToPointAnyMeans::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b9b8` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexGoToPointAnyMeans * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoToPointAnyMeans` |
| **Class** | `CTaskComplexGoToPointAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x73b9b8` .. `0x73bb6b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:5473
DWARF DIE: fc920e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexGoToPointAnyMeans * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73b9b8
 * Qualified namespace: CTaskComplexGoToPointAnyMeans
 * Class / struct (namespace): CTaskComplexGoToPointAnyMeans
 * Signature: CTask * ControlSubTask(CTaskComplexGoToPointAnyMeans * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetClosestVehicleInRange @ 0x32d270 | CVehicleScanner
 * CALLEE: IsVehicleStealable @ 0x326b10 | CCarEnterExit
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexEnterCarAsDriver @ 0x32a870 | CTaskComplexEnterCarAsDriver
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimpleCreateCarAndGetIn @ 0x3315e0 | CTaskSimpleCreateCarAndGetIn
 * TYPE: CTaskComplexGoToPointAnyMeans * | CTaskComplexGoToPointAnyMeans
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleCreateCarAndGetIn * | CTaskSimpleCreateCarAndGetIn
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: CPed * | CPed
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:5473
   DWARF DIE: fc920e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexGoToPointAnyMeans * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGoToPointAnyMeans::ControlSubTask(CTaskComplexGoToPointAnyMeans *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  uint8 uVar2;
  uint32 uVar3;
  bool bVar4;
  int iVar5;
  CVehicle *vehicleToSteal;
  CTaskSimpleCreateCarAndGetIn *this_00;
  uint32 uVar6;
  CMatrix *pCVar7;
  CTask *this_01;
  CVehicle **ppAddress;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  this_01 = (this->super_CTaskComplex).m_pSubTask;
  iVar5 = (*this_01->_vptr_CTask[5])(this_01);
  uVar3 = CTimer::m_snTimeInMilliseconds;
  if (iVar5 != 0x38a) {
    return this_01;
  }
  uVar2 = (this->m_forceMakeCarTimer).m_bIsActive;
  if (this->m_iDesiredCarModel == -1) {
    if (uVar2 == '\0') goto LAB_0073ba70;
LAB_0073ba2c:
    if ((this->m_forceMakeCarTimer).m_bIsStopped != '\0') goto LAB_0073ba34;
LAB_0073ba50:
    uVar6 = CTimer::m_snTimeInMilliseconds;
    uVar3 = (this->m_forceMakeCarTimer).m_iStartTime;
  }
  else {
    if (uVar2 != '\0') goto LAB_0073ba2c;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_forceMakeCarTimer).m_bIsActive = '\x01';
    (this->m_forceMakeCarTimer).m_iStartTime = uVar3;
    (this->m_forceMakeCarTimer).m_iDuration = 3000;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_forceMakeCarTimer).m_bIsStopped == '\0') goto LAB_0073ba50;
LAB_0073ba34:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar6 = CTimer::m_snTimeInMilliseconds;
    (this->m_forceMakeCarTimer).m_bIsStopped = '\0';
    (this->m_forceMakeCarTimer).m_iStartTime = uVar6;
    uVar3 = uVar6;
  }
  if ((this->m_forceMakeCarTimer).m_iDuration + uVar3 <= uVar6) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexGoToPointAnyMeans * this, int
                       iTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    this_00 = CTask::operator_new(0x40);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    CTaskSimpleCreateCarAndGetIn::CTaskSimpleCreateCarAndGetIn
              (this_00,&pCVar1->m_translate,this->m_iDesiredCarModel);
    uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_forceMakeCarTimer).m_bIsActive = '\x01';
    (this->m_forceMakeCarTimer).m_iStartTime = uVar3;
    (this->m_forceMakeCarTimer).m_iDuration = 3000;
    return (CTask *)this_00;
  }
LAB_0073ba70:
                    /* Begin: lexical_block_3
                       Unresolved local var: float fDistSqr@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  uVar11 = (this->m_vTarget).super_RwV3d.y;
  uVar12 = (this->m_vTarget).super_RwV3d.z;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar7 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar7->tx;
  }
  uVar13 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  fVar8 = (pCVar1->m_translate).super_RwV3d.x - (this->m_vTarget).super_RwV3d.x;
  fVar9 = (float)uVar13 - (float)uVar11;
  fVar10 = (float)((ulong)uVar13 >> 0x20) - (float)uVar12;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: lexical_block_3_2
                       Unresolved local var: CVehicle * pNearestVehicle@[???] */
                    /* Begin: inline CVehicle * GetClosestVehicleInRange(CPedIntelligence * this) */
  if ((((2500.0 < fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10) &&
       (vehicleToSteal =
             CVehicleScanner::GetClosestVehicleInRange(&pPed->m_pPedIntelligence->m_vehicleScanner),
       vehicleToSteal != (CVehicle *)0x0)) &&
      (ppAddress = &this->m_pTargetVehicle, vehicleToSteal != *ppAddress)) &&
     (bVar4 = CCarEnterExit::IsVehicleStealable(vehicleToSteal,pPed), bVar4)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexGoToPointAnyMeans * this, int
                       iTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    *ppAddress = vehicleToSteal;
    this_01 = CTask::operator_new(0x70);
    CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
              ((CTaskComplexEnterCarAsDriver *)this_01,*ppAddress);
    CEntity::RegisterReference((CEntity *)*ppAddress,(CEntity **)ppAddress);
  }
  return this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73b9cc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x73b9cc` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73b9cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73b9d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 4 | `0x73b9d4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x73b9dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x73b9dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x73b9e0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x73b9e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x73b9e0` | **COPY** | `(unique, 0x100003a3, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 10 | `0x73b9e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38a, 4)` | Integer inequality comparison (!=) |
| 11 | `0x73b9e8` | **CBRANCH** | `` | `(ram, 0x73bb58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x73b9ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x73b9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73b9f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x73b9f0` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x73b9f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73b9f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 18 | `0x73b9f8` | **CBRANCH** | `` | `(ram, 0x73ba28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x73b9fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x73b9fc` | **CBRANCH** | `` | `(ram, 0x73ba2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x73ba14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x73ba14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x73ba14` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x73ba14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x73ba18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x100003a3, 4)` | Store value to memory address |
| 26 | `0x73ba18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4)` | Store value to memory address |
| 27 | `0x73ba18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x73ba18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x73ba18` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73ba18` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73ba18` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x73ba18` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73ba1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x73ba1c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x73ba1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000de, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73ba20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x73ba20` | **CBRANCH** | `` | `(ram, 0x73ba34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x73ba28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 39 | `0x73ba28` | **CBRANCH** | `` | `(ram, 0x73ba70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 40 | `0x73ba2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 41 | `0x73ba2c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73ba2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ee, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x73ba30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x73ba30` | **CBRANCH** | `` | `(ram, 0x73ba50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 45 | `0x73ba34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x73ba34` | **COPY** | `(unique, 0x100003a7, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 47 | `0x73ba40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x73ba40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x73ba40` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x73ba40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000fe, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x73ba48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x100003a7, 4)` | Store value to memory address |
| 52 | `0x73ba48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x73ba48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73ba48` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73ba4c` | **BRANCH** | `` | `(ram, 0x73ba60, 1)` | Unconditional jump to target address |
| 56 | `0x73ba4c` | **COPY** | `(unique, 0x100003d7, 4)` | `(unique, 0x100003a7, 4)` | Direct copy/assignment of a value |
| 57 | `0x73ba50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x73ba54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000126, 8)` | Load value from memory address |
| 59 | `0x73ba54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x73ba54` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x73ba5c` | **COPY** | `(unique, 0x100003cf, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 62 | `0x73ba5c` | **COPY** | `(unique, 0x100003d3, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 63 | `0x73ba60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x73ba60` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100003cf, 4), (unique, 0x100003a7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x73ba60` | **MULTIEQUAL** | `(unique, 0x1000004c, 4)` | `(unique, 0x100003d3, 4), (unique, 0x100003d7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x73ba60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x73ba60` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73ba60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x73ba64` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000004c, 4)` | Integer addition |
| 70 | `0x73ba6c` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 71 | `0x73ba6c` | **CBRANCH** | `` | `(ram, 0x73bb14, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 72 | `0x73ba70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x73ba70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x73ba70` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x73ba70` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x73ba70` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x73ba70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x73ba74` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73ba74` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73ba74` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x73ba74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000302, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x73ba78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 83 | `0x73ba78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x73ba78` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x73ba78` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73ba7c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x73ba7c` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73ba7c` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000373, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x73ba7c` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x73ba7c` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x10000383, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x73ba7c` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x73ba7c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037b, 8)` | Load value from memory address |
| 93 | `0x73ba7c` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000393, 8)` | Load value from memory address |
| 94 | `0x73ba80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x73ba84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x73ba88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x73ba88` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003bf, 8), (unique, 0x100003c7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x73ba88` | **COPY** | `(unique, 0x100003bf, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 99 | `0x73ba88` | **COPY** | `(unique, 0x100003c7, 8)` | `(unique, 0x100003f3, 8)` | Direct copy/assignment of a value |
| 100 | `0x73ba88` | **CAST** | `(unique, 0x100003f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 101 | `0x73ba8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8)` | Load value from memory address |
| 102 | `0x73ba8c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x73ba8c` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x73ba8c` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x73ba90` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100003fb, 8)` | Load value from memory address |
| 106 | `0x73ba90` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x73ba90` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x73ba90` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100002a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x73ba90` | **CAST** | `(unique, 0x100003fb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 110 | `0x73ba98` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 111 | `0x73ba9c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x10000403, 4)` | Floating-point subtraction |
| 112 | `0x73ba9c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (unique, 0x1000040f, 4)` | Floating-point subtraction |
| 113 | `0x73ba9c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x73ba9c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000039b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x73ba9c` | **INT_RIGHT** | `(unique, 0x1000039b, 8)` | `(unique, 0x10000407, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x73ba9c` | **CAST** | `(unique, 0x10000403, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 117 | `0x73ba9c` | **CAST** | `(unique, 0x10000407, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 118 | `0x73ba9c` | **CAST** | `(unique, 0x1000040f, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 119 | `0x73baa4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 120 | `0x73baa4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 121 | `0x73baa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 122 | `0x73baa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 123 | `0x73bab0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 124 | `0x73bab8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x451c4000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 125 | `0x73bab8` | **CBRANCH** | `` | `(ram, 0x73bb58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x73babc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x73babc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x73bac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x73bac4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d270, 8), (unique, 0x23700, 8)` | Direct function call |
| 130 | `0x73bac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x73bacc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x73bacc` | **CBRANCH** | `` | `(ram, 0x73bb58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 133 | `0x73bad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 134 | `0x73bad0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x73bad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 136 | `0x73bad8` | **CBRANCH** | `` | `(ram, 0x73bb58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x73bae4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326b10, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 138 | `0x73bae4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x73bae8` | **CBRANCH** | `` | `(ram, 0x73bb58, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 140 | `0x73baf0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8)` | Store value to memory address |
| 141 | `0x73baf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x73baf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 143 | `0x73baf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x73baf8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 145 | `0x73bb00` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x10000413, 8), (register, 0x4008, 8)` | Direct function call |
| 146 | `0x73bb00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x73bb00` | **CAST** | `(unique, 0x10000413, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 148 | `0x73bb04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 149 | `0x73bb0c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000041b, 8), (unique, 0x10000423, 8)` | Direct function call |
| 150 | `0x73bb0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x73bb0c` | **CAST** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 152 | `0x73bb0c` | **CAST** | `(unique, 0x10000423, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 153 | `0x73bb10` | **BRANCH** | `` | `(ram, 0x73bb58, 1)` | Unconditional jump to target address |
| 154 | `0x73bb18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 155 | `0x73bb18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x73bb1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x73bb1c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x73bb1c` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x73bb1c` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x73bb1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x73bb20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x73bb20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x73bb24` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x73bb24` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x100001ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x73bb24` | **PTRSUB** | `(unique, 0x1000033a, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x73bb24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000033a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x73bb2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x73bb30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x73bb34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x73bb34` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100003af, 8), (unique, 0x100003b7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x73bb34` | **COPY** | `(unique, 0x100003af, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 172 | `0x73bb34` | **COPY** | `(unique, 0x100003b7, 8)` | `(unique, 0x100003db, 8)` | Direct copy/assignment of a value |
| 173 | `0x73bb34` | **CAST** | `(unique, 0x100003db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 174 | `0x73bb38` | **CALL** | `` | `(ram, 0x3315e0, 8), (register, 0x4000, 8), (unique, 0x100003e3, 8), (...` | Direct function call |
| 175 | `0x73bb38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x73bb38` | **COPY** | `(unique, 0x100003ab, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 177 | `0x73bb38` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x73bb50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 179 | `0x73bb50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x73bb50` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x73bb50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x73bb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8), (unique, 0x100003ab, 4)` | Store value to memory address |
| 183 | `0x73bb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4)` | Store value to memory address |
| 184 | `0x73bb54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x73bb54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x73bb54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x73bb54` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x73bb54` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x73bb54` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000206, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x73bb58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 191 | `0x73bb58` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x73bb58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x73bb58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 194 | `0x73bb58` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 195 | `0x73bb68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 196 | `0x73bb68` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 197 | `0x73bb68` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 198 | `0x73bb68` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100003eb, 8)` | Return from current function |
| 199 | `0x73bb68` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 200 | `0x73bb68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 201 | `0x73bb68` | **CAST** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 993 | 1104 | 111 |
| uVar3 | (unique, 0x1000004c, 4) | ? | — | 106 | 882 | 776 |
| uVar3 | (unique, 0x100003a3, 4) | ? | — | 82 | 1111 | 1029 |
| uVar3 | (unique, 0x100003ab, 4) | ? | — | 351 | 1113 | 762 |
| uVar3 | (unique, 0x100003d3, 4) | ? | — | 882 | 1119 | 237 |
| uVar3 | (unique, 0x100003d7, 4) | ? | — | 882 | 1120 | 238 |
| bVar4 | (register, 0x4000, 1) | ? | — | 252 | 257 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 36 | 42 | 6 |
| vehicleToSteal | (register, 0x4000, 8) | ? | — | 233 | 262 | 29 |
| this_00 | (register, 0x4000, 8) | ? | — | 300 | 1092 | 792 |
| uVar6 | (unique, 0x100003a7, 4) | ? | — | 366 | 1120 | 754 |
| uVar6 | (unique, 0x100003cf, 4) | ? | — | 879 | 1118 | 239 |
| uVar6 | (register, 0x4040, 4) | ? | — | 120 | 879 | 759 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 302 | 1037 | 735 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 123 | 1025 | 902 |
| this_01 | (register, 0x4000, 8) | ? | — | 264 | 1129 | 865 |
| this_01 | (register, 0x4098, 8) | ? | — | 276 | 691 | 415 |
| this_01 | (register, 0x4098, 8) | ? | — | 27 | 1097 | 1070 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 238 | 1131 | 893 |
| fVar8 | (register, 0x5000, 4) | ? | — | 175 | 196 | 21 |
| fVar9 | (register, 0x5020, 4) | ? | — | 180 | 191 | 11 |
| fVar10 | (register, 0x5024, 4) | ? | — | 181 | 192 | 11 |
| uVar11 | (register, 0x5040, 4) | ? | — | 1108 | 1126 | 18 |
| uVar12 | (register, 0x5044, 4) | ? | — | 1109 | 1128 | 19 |
| uVar13 | (register, 0x5060, 8) | ? | — | 170 | 1127 | 957 |
| pPed | (register, 0x4008, 8) | ? | — | 252 | 1035 | 783 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 460 | 1122 | 662 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 462 | 1027 | 565 |
| pCVar1 | (unique, 0x100003af, 8) | ? | — | 460 | 1114 | 654 |
| pCVar1 | (unique, 0x100003b7, 8) | ? | — | 460 | 1115 | 655 |
| pCVar1 | (unique, 0x100003bf, 8) | ? | — | 462 | 1116 | 654 |
| pCVar1 | (unique, 0x100003c7, 8) | ? | — | 462 | 1117 | 655 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 53 | 373 | 320 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGoToPointAnyMeans * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGoToPointAnyMeans * | (register, 0x4000, 8) |
| vehicleToSteal | CVehicle * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleCreateCarAndGetIn * | (register, 0x4000, 8) |
| this_01 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (unique, 0x1000004c, 4) | 0x73ba60 | INT_ADD@0x73ba64 |
| uVar6 | (register, 0x4040, 4) | 0x73ba60 | INT_LESSEQUAL@0x73ba6c |
| this_01 | (register, 0x4098, 8) | 0x73bb58 | COPY@0x73bb58 |
| pCVar1 | (unique, 0x3b500, 8) | 0x73bb34 | PTRSUB@0x73bb38 |
| pCVar1 | (unique, 0x3b500, 8) | 0x73ba88 | PTRSUB@0x73ba8c, PTRSUB@0x73ba90 |

### SSA Def-Use Graph

Nodes: 33 | Edges: 113

## Decompiler AST

Nodes: 426 | Edges: 425

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73b9b8 | — |
| block_1 | BlockNode | B1 | 0x73bb58 | — |
| block_2 | BlockNode | B2 | 0x73b9ec | — |
| block_3 | BlockNode | B3 | 0x73ba28 | — |
| block_4 | BlockNode | B4 | 0x73b9fc | — |
| block_5 | BlockNode | B5 | 0x73ba2c | — |
| block_6 | BlockNode | B6 | 0x73ba00 | — |
| block_7 | BlockNode | B7 | 0x73ba50 | — |
| block_8 | BlockNode | B8 | 0x73ba34 | — |
| block_9 | BlockNode | B9 | 0x73ba60 | — |
| block_10 | BlockNode | B10 | 0x73bb14 | — |
| block_11 | BlockNode | B11 | 0x73bb34 | — |
| block_12 | BlockNode | B12 | 0x73bb34 | — |
| block_13 | BlockNode | B13 | 0x73ba70 | — |
| block_14 | BlockNode | B14 | 0x73ba88 | — |
| block_15 | BlockNode | B15 | 0x73ba88 | — |
| block_16 | BlockNode | B16 | 0x73babc | — |
| block_17 | BlockNode | B17 | 0x73bad0 | — |
| block_18 | BlockNode | B18 | 0x73badc | — |
| block_19 | BlockNode | B19 | 0x73baec | — |
| block_20 | BlockNode | B20 | 0x73bb58 | — |
| stmt_0 | StmtNode | load | 0x73b9cc | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73b9cc | 1 |
| expr_3 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73b9cc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x73b9d4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x73b9d4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x73b9dc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73b9dc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x73b9e0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73b9e0 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x73b9e0 | 9 |
| expr_19 | ExprNode | (unique, 0x100003a3, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x73b9e4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38a, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x73b9e8 | 11 |
| expr_23 | ExprNode | None (ram, 0x73bb58, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x73b9ec | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73b9ec | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_28 | StmtNode | load | 0x73b9f0 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73b9f0 | 15 |
| expr_31 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73b9f0 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73b9f4 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x73b9f8 | 18 |
| expr_37 | ExprNode | None (ram, 0x73ba28, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x73b9fc | 19 |
| expr_39 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x73b9fc | 20 |
| expr_41 | ExprNode | None (ram, 0x73ba2c, 1), (unique, 0x31300, 1) | — | — |
| stmt_42 | StmtNode | store | 0x73ba14 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x73ba14 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x73ba14 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73ba14 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | store | 0x73ba18 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x100003a3, 4) | — | — |
| stmt_52 | StmtNode | store | 0x73ba18 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x73ba18 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x52, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x73ba18 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x54, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x73ba18 | 29 |
| expr_59 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73ba18 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c6, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73ba18 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x73ba18 | 32 |
| expr_65 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000ce, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | load | 0x73ba1c | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x73ba1c | 34 |
| expr_69 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73ba1c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000de, 8), (const, 0x9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73ba20 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x73ba20 | 37 |
| expr_75 | ExprNode | None (ram, 0x73ba34, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x73ba28 | 38 |
| expr_77 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x73ba28 | 39 |
| expr_79 | ExprNode | None (ram, 0x73ba70, 1), (unique, 0x31500, 1) | — | — |
| stmt_80 | StmtNode | load | 0x73ba2c | 40 |
| expr_81 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73ba2c | 41 |
| expr_83 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73ba2c | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ee, 8), (const, 0x9, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x73ba30 | 43 |
| expr_87 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x73ba30 | 44 |
| expr_89 | ExprNode | None (ram, 0x73ba50, 1), (unique, 0x31500, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x73ba34 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x73ba34 | 46 |
| expr_93 | ExprNode | (unique, 0x100003a7, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_94 | StmtNode | store | 0x73ba40 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x73ba40 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x73ba40 | 49 |
| expr_99 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x73ba40 | 50 |
| expr_101 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000fe, 8), (const, 0x9, 8) | — | — |
| stmt_102 | StmtNode | store | 0x73ba48 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x100003a7, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x73ba48 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x73ba48 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73ba48 | 54 |
| expr_109 | ExprNode | (unique, 0x10000116, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x73ba4c | 55 |
| expr_111 | ExprNode | None (ram, 0x73ba60, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x73ba4c | 56 |
| expr_113 | ExprNode | (unique, 0x100003d7, 4) (unique, 0x100003a7, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x73ba50 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_116 | StmtNode | load | 0x73ba54 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000126, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x73ba54 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73ba54 | 60 |
| expr_121 | ExprNode | (unique, 0x10000126, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x73ba5c | 61 |
| expr_123 | ExprNode | (unique, 0x100003cf, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x73ba5c | 62 |
| expr_125 | ExprNode | (unique, 0x100003d3, 4) (unique, 0x48f00, 4) | — | — |
| stmt_126 | StmtNode | load | 0x73ba60 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73ba60 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (unique, 0x100003cf, 4), (unique, 0x100003a7, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x73ba60 | 65 |
| expr_131 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x100003d3, 4), (unique, 0x100003d7, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x73ba60 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x73ba60 | 67 |
| expr_135 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73ba60 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012e, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73ba64 | 69 |
| expr_139 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x1000004c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x73ba6c | 70 |
| expr_141 | ExprNode | (unique, 0x2000, 1) (unique, 0x23d00, 4), (register, 0x4040, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x73ba6c | 71 |
| expr_143 | ExprNode | None (ram, 0x73bb14, 1), (unique, 0x2000, 1) | — | — |
| stmt_144 | StmtNode | load | 0x73ba70 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73ba70 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x73ba70 | 74 |
| expr_149 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x73ba70 | 75 |
| expr_151 | ExprNode | (unique, 0x10000268, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x73ba70 | 76 |
| expr_153 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73ba70 | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f2, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73ba74 | 78 |
| expr_157 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73ba74 | 79 |
| expr_159 | ExprNode | (unique, 0x10000278, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73ba74 | 80 |
| expr_161 | ExprNode | (unique, 0x10000302, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x73ba74 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000302, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | load | 0x73ba78 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73ba78 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73ba78 | 84 |
| expr_169 | ExprNode | (unique, 0x10000166, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73ba78 | 85 |
| expr_171 | ExprNode | (unique, 0x10000288, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x73ba7c | 86 |
| expr_173 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73ba7c | 87 |
| expr_175 | ExprNode | (unique, 0x10000373, 8) (unique, 0x1000036b, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x73ba7c | 88 |
| expr_177 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x10000373, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73ba7c | 89 |
| expr_179 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x73ba7c | 90 |
| expr_181 | ExprNode | (unique, 0x1000038b, 8) (unique, 0x10000383, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73ba7c | 91 |
| expr_183 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000038b, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | load | 0x73ba7c | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000037b, 8) | — | — |
| stmt_186 | StmtNode | load | 0x73ba7c | 93 |
| expr_187 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000393, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x73ba80 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73ba84 | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x73ba88 | 96 |
| expr_193 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x73ba88 | 97 |
| expr_195 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003bf, 8), (unique, 0x100003c7, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x73ba88 | 98 |
| expr_197 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73ba88 | 99 |
| expr_199 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x100003f3, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73ba88 | 100 |
| expr_201 | ExprNode | (unique, 0x100003f3, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | load | 0x73ba8c | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000031a, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x73ba8c | 102 |
| expr_205 | ExprNode | (unique, 0x10000186, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x73ba8c | 103 |
| expr_207 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73ba8c | 104 |
| expr_209 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | load | 0x73ba90 | 105 |
| expr_211 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x100003fb, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x73ba90 | 106 |
| expr_213 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73ba90 | 107 |
| expr_215 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73ba90 | 108 |
| expr_217 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002a8, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x73ba90 | 109 |
| expr_219 | ExprNode | (unique, 0x100003fb, 8) (unique, 0xcb00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x73ba98 | 110 |
| expr_221 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x73ba9c | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x10000403, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x73ba9c | 112 |
| expr_225 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (unique, 0x1000040f, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x73ba9c | 113 |
| expr_227 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x73ba9c | 114 |
| expr_229 | ExprNode | (register, 0x5064, 4) (unique, 0x1000039b, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x73ba9c | 115 |
| expr_231 | ExprNode | (unique, 0x1000039b, 8) (unique, 0x10000407, 8), (const, 0x20, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x73ba9c | 116 |
| expr_233 | ExprNode | (unique, 0x10000403, 4) (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x73ba9c | 117 |
| expr_235 | ExprNode | (unique, 0x10000407, 8) (register, 0x5060, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x73ba9c | 118 |
| expr_237 | ExprNode | (unique, 0x1000040f, 4) (register, 0x5044, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x73baa4 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x73baa4 | 120 |
| expr_241 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x73baa8 | 121 |
| expr_243 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x73baa8 | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x73bab0 | 123 |
| expr_247 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x73bab8 | 124 |
| expr_249 | ExprNode | (unique, 0x2b00, 1) (const, 0x451c4000, 4), (register, 0x5000, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x73bab8 | 125 |
| expr_251 | ExprNode | None (ram, 0x73bb58, 1), (unique, 0x2b00, 1) | — | — |
| stmt_252 | StmtNode | load | 0x73babc | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x73babc | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x73bac0 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x180, 8) | — | — |
| stmt_258 | StmtNode | call | 0x73bac4 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (ram, 0x32d270, 8), (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x73bac4 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x73bacc | 131 |
| expr_263 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x73bacc | 132 |
| expr_265 | ExprNode | None (ram, 0x73bb58, 1), (unique, 0x31600, 1) | — | — |
| stmt_266 | StmtNode | load | 0x73bad0 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x73bad0 | 134 |
| expr_269 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x73bad4 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x73bad8 | 136 |
| expr_273 | ExprNode | None (ram, 0x73bb58, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | call | 0x73bae4 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (ram, 0x326b10, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_276 | StmtNode | assignment | 0x73bae4 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfc, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x73bae8 | 139 |
| expr_279 | ExprNode | None (ram, 0x73bb58, 1), (register, 0x4000, 1) | — | — |
| stmt_280 | StmtNode | store | 0x73baf0 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x73baf0 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x106, 4) | — | — |
| stmt_284 | StmtNode | call | 0x73baf4 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x73baf4 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x108, 4) | — | — |
| stmt_288 | StmtNode | load | 0x73baf8 | 144 |
| expr_289 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_290 | StmtNode | call | 0x73bb00 | 145 |
| expr_291 | ExprNode | None (ram, 0x32a870, 8), (unique, 0x10000413, 8), (register, 0x4008, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x73bb00 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10d, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x73bb00 | 147 |
| expr_295 | ExprNode | (unique, 0x10000413, 8) (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | load | 0x73bb04 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_298 | StmtNode | call | 0x73bb0c | 149 |
| expr_299 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000041b, 8), (unique, 0x10000423, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x73bb0c | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x112, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x73bb0c | 151 |
| expr_303 | ExprNode | (unique, 0x1000041b, 8) (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x73bb0c | 152 |
| expr_305 | ExprNode | (unique, 0x10000423, 8) (register, 0x40a0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x73bb10 | 153 |
| expr_307 | ExprNode | None (ram, 0x73bb58, 1) | — | — |
| stmt_308 | StmtNode | call | 0x73bb18 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x73bb18 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12c, 4) | — | — |
| stmt_312 | StmtNode | load | 0x73bb1c | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x73bb1c | 157 |
| expr_315 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x73bb1c | 158 |
| expr_317 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x73bb1c | 159 |
| expr_319 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x100002b8, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x73bb1c | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032a, 8), (const, 0x18, 8) | — | — |
| stmt_322 | StmtNode | load | 0x73bb20 | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x73bb20 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x73bb24 | 163 |
| expr_327 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x73bb24 | 164 |
| expr_329 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x100001ce, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x73bb24 | 165 |
| expr_331 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x73bb24 | 166 |
| expr_333 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000033a, 8), (const, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x73bb2c | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x73bb30 | 168 |
| expr_337 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x73bb34 | 169 |
| expr_339 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x73bb34 | 170 |
| expr_341 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100003af, 8), (unique, 0x100003b7, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x73bb34 | 171 |
| expr_343 | ExprNode | (unique, 0x100003af, 8) (unique, 0x23700, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x73bb34 | 172 |
| expr_345 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x100003db, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x73bb34 | 173 |
| expr_347 | ExprNode | (unique, 0x100003db, 8) (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | call | 0x73bb38 | 174 |
| expr_349 | ExprNode | None (ram, 0x3315e0, 8), (register, 0x4000, 8), (unique, 0x100003e3, 8), (uni... | — | — |
| stmt_350 | StmtNode | assignment | 0x73bb38 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x150, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x73bb38 | 176 |
| expr_353 | ExprNode | (unique, 0x100003ab, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x73bb38 | 177 |
| expr_355 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | store | 0x73bb50 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x73bb50 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x73bb50 | 180 |
| expr_361 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x73bb50 | 181 |
| expr_363 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e6, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | store | 0x73bb54 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fe, 8), (unique, 0x100003ab, 4) | — | — |
| stmt_366 | StmtNode | store | 0x73bb54 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x73bb54 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15f, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x73bb54 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x161, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x73bb54 | 186 |
| expr_373 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x73bb54 | 187 |
| expr_375 | ExprNode | (unique, 0x100001fe, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x73bb54 | 188 |
| expr_377 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x73bb54 | 189 |
| expr_379 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000206, 8), (const, 0x4, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x73bb58 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x73bb58 | 191 |
| expr_383 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_384 | StmtNode | assignment | 0x73bb58 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_386 | StmtNode | assignment | 0x73bb58 | 193 |
| expr_387 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x73bb58 | 194 |
| expr_389 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_390 | StmtNode | return | 0x73bb68 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x73bb68 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x73bb68 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_396 | StmtNode | return | 0x73bb68 | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8), (unique, 0x100003eb, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x73bb68 | 199 |
| expr_399 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_400 | StmtNode | return | 0x73bb68 | 200 |
| expr_401 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x73bb68 | 201 |
| expr_403 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73b9cc | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x73b9cc | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x73b9cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8), (const, 0x10, 8) | inferred |
| 3 | 0x73b9d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 4 | 0x73b9d4 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x73b9dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x73b9dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x73b9e0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 8 | 0x73b9e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 9 | 0x73b9e0 | (unique, 0x100003a3, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003a3, 4) | (ram, 0xcdc558, 4) | inferred |
| 10 | 0x73b9e4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38a, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38a, 4) | inferred |
| 11 | 0x73b9e8 | if ((register, 0x108, 1)) goto (ram, 0x73bb58, 1) |  | (ram, 0x73bb58, 1), (register, 0x108, 1) | inferred |
| 12 | 0x73b9ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x73b9ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 14 | 0x73b9f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x73b9f0 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 16 | 0x73b9f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 17 | 0x73b9f4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 18 | 0x73b9f8 | if ((register, 0x108, 1)) goto (ram, 0x73ba28, 1) |  | (ram, 0x73ba28, 1), (register, 0x108, 1) | inferred |
| 19 | 0x73b9fc | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 20 | 0x73b9fc | if ((unique, 0x31300, 1)) goto (ram, 0x73ba2c, 1) |  | (ram, 0x73ba2c, 1), (unique, 0x31300, 1) | inferred |
| 21 | 0x73ba14 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 22 | 0x73ba14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 23 | 0x73ba14 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 24 | 0x73ba14 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 25 | 0x73ba18 | *((unique, 0x100000c6, 8)) = (unique, 0x100003a3, 4) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x100003a3, 4) | exact |
| 26 | 0x73ba18 | *((unique, 0x73e00, 8)) = (const, 0xbb8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | exact |
| 27 | 0x73ba18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52, 4) | inferred |
| 28 | 0x73ba18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x54, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x54, 4) | inferred |
| 29 | 0x73ba18 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 30 | 0x73ba18 | (unique, 0x100000c6, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 31 | 0x73ba18 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 32 | 0x73ba18 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000ce, 8), (const, 0x4, 8) | inferred |
| 33 | 0x73ba1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x73ba1c | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 35 | 0x73ba1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000de, 8), (const, 0x9, 8) | inferred |
| 36 | 0x73ba20 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x73ba20 | if ((unique, 0x31300, 1)) goto (ram, 0x73ba34, 1) |  | (ram, 0x73ba34, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x73ba28 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 39 | 0x73ba28 | if ((unique, 0x31500, 1)) goto (ram, 0x73ba70, 1) |  | (ram, 0x73ba70, 1), (unique, 0x31500, 1) | inferred |
| 40 | 0x73ba2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 41 | 0x73ba2c | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 42 | 0x73ba2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ee, 8), (const, 0x9, 8) | inferred |
| 43 | 0x73ba30 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 44 | 0x73ba30 | if ((unique, 0x31500, 1)) goto (ram, 0x73ba50, 1) |  | (ram, 0x73ba50, 1), (unique, 0x31500, 1) | inferred |
| 45 | 0x73ba34 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 46 | 0x73ba34 | (unique, 0x100003a7, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003a7, 4) | (ram, 0xcdc558, 4) | inferred |
| 47 | 0x73ba40 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 48 | 0x73ba40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16b, 4) | inferred |
| 49 | 0x73ba40 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 50 | 0x73ba40 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000fe, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000fe, 8), (const, 0x9, 8) | inferred |
| 51 | 0x73ba48 | *((unique, 0x10000116, 8)) = (unique, 0x100003a7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (unique, 0x100003a7, 4) | exact |
| 52 | 0x73ba48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16e, 4) | inferred |
| 53 | 0x73ba48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 54 | 0x73ba48 | (unique, 0x10000116, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x73ba4c | branch((ram, 0x73ba60, 1)) |  | (ram, 0x73ba60, 1) | inferred |
| 56 | 0x73ba4c | (unique, 0x100003d7, 4) = copy((unique, 0x100003a7, 4)) | (unique, 0x100003d7, 4) | (unique, 0x100003a7, 4) | inferred |
| 57 | 0x73ba50 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 58 | 0x73ba54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000126, 8) | exact |
| 59 | 0x73ba54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 60 | 0x73ba54 | (unique, 0x10000126, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x73ba5c | (unique, 0x100003cf, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003cf, 4) | (ram, 0xcdc558, 4) | inferred |
| 62 | 0x73ba5c | (unique, 0x100003d3, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100003d3, 4) | (unique, 0x48f00, 4) | inferred |
| 63 | 0x73ba60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x73ba60 | (register, 0x4040, 4) = phi((unique, 0x100003cf, 4), (unique, 0x100003a7, 4)) | (register, 0x4040, 4) | (unique, 0x100003cf, 4), (unique, 0x100003a7, 4) | inferred |
| 65 | 0x73ba60 | (unique, 0x1000004c, 4) = phi((unique, 0x100003d3, 4), (unique, 0x100003d7, 4)) | (unique, 0x1000004c, 4) | (unique, 0x100003d3, 4), (unique, 0x100003d7, 4) | inferred |
| 66 | 0x73ba60 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 67 | 0x73ba60 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000012e, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 68 | 0x73ba60 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012e, 8), (const, 0x4, 8) | inferred |
| 69 | 0x73ba64 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000004c, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000004c, 4) | exact |
| 70 | 0x73ba6c | (unique, 0x2000, 1) = int_lessequal((unique, 0x23d00, 4), (register, 0x4040, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (register, 0x4040, 4) | inferred |
| 71 | 0x73ba6c | if ((unique, 0x2000, 1)) goto (ram, 0x73bb14, 1) |  | (ram, 0x73bb14, 1), (unique, 0x2000, 1) | inferred |
| 72 | 0x73ba70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x73ba70 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 74 | 0x73ba70 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 75 | 0x73ba70 | (unique, 0x10000268, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 76 | 0x73ba70 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 77 | 0x73ba70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f2, 8), (const, 0x18, 8) | inferred |
| 78 | 0x73ba74 | (unique, 0x1000014e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 79 | 0x73ba74 | (unique, 0x10000278, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 80 | 0x73ba74 | (unique, 0x10000302, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 81 | 0x73ba74 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000302, 8), (const, 0x8, 8) | inferred |
| 82 | 0x73ba78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 83 | 0x73ba78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 84 | 0x73ba78 | (unique, 0x10000166, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x73ba78 | (unique, 0x10000288, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 86 | 0x73ba7c | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 87 | 0x73ba7c | (unique, 0x10000373, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x10000373, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 88 | 0x73ba7c | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x4, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000373, 8), (const, 0x4, 8) | inferred |
| 89 | 0x73ba7c | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 90 | 0x73ba7c | (unique, 0x1000038b, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x10000383, 8), (const, 0x0, 8) | inferred |
| 91 | 0x73ba7c | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x8, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x8, 8) | inferred |
| 92 | 0x73ba7c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000037b, 8) | exact |
| 93 | 0x73ba7c | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000393, 8) | exact |
| 94 | 0x73ba80 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 95 | 0x73ba84 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x73ba88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 97 | 0x73ba88 | (unique, 0x3b500, 8) = phi((unique, 0x100003bf, 8), (unique, 0x100003c7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003bf, 8), (unique, 0x100003c7, 8) | inferred |
| 98 | 0x73ba88 | (unique, 0x100003bf, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003bf, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x73ba88 | (unique, 0x100003c7, 8) = copy((unique, 0x100003f3, 8)) | (unique, 0x100003c7, 8) | (unique, 0x100003f3, 8) | inferred |
| 100 | 0x73ba88 | (unique, 0x100003f3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f3, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x73ba8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000031a, 8) | exact |
| 102 | 0x73ba8c | (unique, 0x10000186, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x73ba8c | (unique, 0x100002a0, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 104 | 0x73ba8c | (unique, 0x1000031a, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 105 | 0x73ba90 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100003fb, 8) | exact |
| 106 | 0x73ba90 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 107 | 0x73ba90 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 108 | 0x73ba90 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002a8, 8), (const, 0x4, 8) | inferred |
| 109 | 0x73ba90 | (unique, 0x100003fb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003fb, 8) | (unique, 0xcb00, 8) | inferred |
| 110 | 0x73ba98 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x73ba9c | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (unique, 0x10000403, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x10000403, 4) | inferred |
| 112 | 0x73ba9c | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (unique, 0x1000040f, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (unique, 0x1000040f, 4) | inferred |
| 113 | 0x73ba9c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 114 | 0x73ba9c | (register, 0x5064, 4) = subpiece((unique, 0x1000039b, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000039b, 8), (const, 0x0, 4) | inferred |
| 115 | 0x73ba9c | (unique, 0x1000039b, 8) = int_right((unique, 0x10000407, 8), (const, 0x20, 4)) | (unique, 0x1000039b, 8) | (unique, 0x10000407, 8), (const, 0x20, 4) | inferred |
| 116 | 0x73ba9c | (unique, 0x10000403, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000403, 4) | (register, 0x5040, 4) | inferred |
| 117 | 0x73ba9c | (unique, 0x10000407, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000407, 8) | (register, 0x5060, 8) | inferred |
| 118 | 0x73ba9c | (unique, 0x1000040f, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000040f, 4) | (register, 0x5044, 4) | inferred |
| 119 | 0x73baa4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x73baa4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 121 | 0x73baa8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 122 | 0x73baa8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 123 | 0x73bab0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 124 | 0x73bab8 | (unique, 0x2b00, 1) = float_less((const, 0x451c4000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x451c4000, 4), (register, 0x5000, 4) | inferred |
| 125 | 0x73bab8 | if ((unique, 0x2b00, 1)) goto (ram, 0x73bb58, 1) |  | (ram, 0x73bb58, 1), (unique, 0x2b00, 1) | inferred |
| 126 | 0x73babc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x73babc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 128 | 0x73bac0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x180, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x180, 8) | inferred |
| 129 | 0x73bac4 | (register, 0x4000, 8) = (ram, 0x32d270, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32d270, 8), (unique, 0x23700, 8) | inferred |
| 130 | 0x73bac4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 131 | 0x73bacc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x73bacc | if ((unique, 0x31600, 1)) goto (ram, 0x73bb58, 1) |  | (ram, 0x73bb58, 1), (unique, 0x31600, 1) | inferred |
| 133 | 0x73bad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 134 | 0x73bad0 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 135 | 0x73bad4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 136 | 0x73bad8 | if ((register, 0x108, 1)) goto (ram, 0x73bb58, 1) |  | (ram, 0x73bb58, 1), (register, 0x108, 1) | inferred |
| 137 | 0x73bae4 | (register, 0x4000, 1) = (ram, 0x326b10, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326b10, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 138 | 0x73bae4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfc, 4) | inferred |
| 139 | 0x73bae8 | if ((register, 0x4000, 1)) goto (ram, 0x73bb58, 1) |  | (ram, 0x73bb58, 1), (register, 0x4000, 1) | inferred |
| 140 | 0x73baf0 | *((register, 0x40a0, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4000, 8) | exact |
| 141 | 0x73baf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x106, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x106, 4) | inferred |
| 142 | 0x73baf4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 143 | 0x73baf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x108, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x108, 4) | inferred |
| 144 | 0x73baf8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 145 | 0x73bb00 | (ram, 0x32a870, 8)((unique, 0x10000413, 8), (register, 0x4008, 8)) |  | (ram, 0x32a870, 8), (unique, 0x10000413, 8), (register, 0x4008, 8) | inferred |
| 146 | 0x73bb00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 147 | 0x73bb00 | (unique, 0x10000413, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000413, 8) | (register, 0x4000, 8) | inferred |
| 148 | 0x73bb04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 149 | 0x73bb0c | (ram, 0x325aa0, 8)((unique, 0x1000041b, 8), (unique, 0x10000423, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000041b, 8), (unique, 0x10000423, 8) | inferred |
| 150 | 0x73bb0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 151 | 0x73bb0c | (unique, 0x1000041b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000041b, 8) | (register, 0x4000, 8) | inferred |
| 152 | 0x73bb0c | (unique, 0x10000423, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000423, 8) | (register, 0x40a0, 8) | inferred |
| 153 | 0x73bb10 | branch((ram, 0x73bb58, 1)) |  | (ram, 0x73bb58, 1) | inferred |
| 154 | 0x73bb18 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 155 | 0x73bb18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 156 | 0x73bb1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x73bb1c | (unique, 0x100001b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 158 | 0x73bb1c | (unique, 0x100002b8, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 159 | 0x73bb1c | (unique, 0x1000032a, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 160 | 0x73bb1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032a, 8), (const, 0x18, 8) | inferred |
| 161 | 0x73bb20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x73bb20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 163 | 0x73bb24 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 164 | 0x73bb24 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x100001ce, 8), (const, 0x0, 8) | inferred |
| 165 | 0x73bb24 | (unique, 0x1000033a, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x1000033a, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 166 | 0x73bb24 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000033a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000033a, 8), (const, 0x8, 8) | inferred |
| 167 | 0x73bb2c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 168 | 0x73bb30 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 169 | 0x73bb34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 170 | 0x73bb34 | (unique, 0x3b500, 8) = phi((unique, 0x100003af, 8), (unique, 0x100003b7, 8)) | (unique, 0x3b500, 8) | (unique, 0x100003af, 8), (unique, 0x100003b7, 8) | inferred |
| 171 | 0x73bb34 | (unique, 0x100003af, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100003af, 8) | (unique, 0x23700, 8) | inferred |
| 172 | 0x73bb34 | (unique, 0x100003b7, 8) = copy((unique, 0x100003db, 8)) | (unique, 0x100003b7, 8) | (unique, 0x100003db, 8) | inferred |
| 173 | 0x73bb34 | (unique, 0x100003db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003db, 8) | (unique, 0x23700, 8) | inferred |
| 174 | 0x73bb38 | (ram, 0x3315e0, 8)((register, 0x4000, 8), (unique, 0x100003e3, 8), (unique, 0x48f00, 4)) |  | (ram, 0x3315e0, 8), (register, 0x4000, 8), (unique, 0x100003e3, 8),... | inferred |
| 175 | 0x73bb38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x150, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x150, 4) | inferred |
| 176 | 0x73bb38 | (unique, 0x100003ab, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100003ab, 4) | (ram, 0xcdc558, 4) | inferred |
| 177 | 0x73bb38 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x100003e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 178 | 0x73bb50 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 179 | 0x73bb50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15b, 4) | inferred |
| 180 | 0x73bb50 | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 181 | 0x73bb50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e6, 8), (const, 0x8, 8) | inferred |
| 182 | 0x73bb54 | *((unique, 0x100001fe, 8)) = (unique, 0x100003ab, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fe, 8), (unique, 0x100003ab, 4) | exact |
| 183 | 0x73bb54 | *((unique, 0x73e00, 8)) = (const, 0xbb8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | exact |
| 184 | 0x73bb54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15f, 4) | inferred |
| 185 | 0x73bb54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x161, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x161, 4) | inferred |
| 186 | 0x73bb54 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 187 | 0x73bb54 | (unique, 0x100001fe, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 188 | 0x73bb54 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 189 | 0x73bb54 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000206, 8), (const, 0x4, 8) | inferred |
| 190 | 0x73bb58 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 191 | 0x73bb58 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 192 | 0x73bb58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 193 | 0x73bb58 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 194 | 0x73bb58 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 195 | 0x73bb68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 196 | 0x73bb68 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 197 | 0x73bb68 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 198 | 0x73bb68 | return (unique, 0x100003eb, 8) |  | (const, 0x0, 8), (unique, 0x100003eb, 8) | inferred |
| 199 | 0x73bb68 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 200 | 0x73bb68 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 201 | 0x73bb68 | (unique, 0x100003eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x73b9b8\n0x73b9e8"]
    BB1["Block 1\n0x73bb58\n0x73bb68"]
    BB2["Block 2\n0x73b9ec\n0x73b9f8"]
    BB3["Block 3\n0x73ba28\n0x73ba28"]
    BB4["Block 4\n0x73b9fc\n0x73b9fc"]
    BB5["Block 5\n0x73ba2c\n0x73ba30"]
    BB6["Block 6\n0x73ba00\n0x73ba20"]
    BB7["Block 7\n0x73ba50\n0x73ba5c"]
    BB8["Block 8\n0x73ba34\n0x73ba4c"]
    BB9["Block 9\n0x73ba60\n0x73ba6c"]
    BB10["Block 10\n0x73bb14\n0x73bb34"]
    BB11["Block 11\n0x73bb34\n0x73bb34"]
    BB12["Block 12\n0x73bb34\n0x73bb68"]
    BB13["Block 13\n0x73ba70\n0x73ba88"]
    BB14["Block 14\n0x73ba88\n0x73ba88"]
    BB15["Block 15\n0x73ba88\n0x73bab8"]
    BB16["Block 16\n0x73babc\n0x73bacc"]
    BB17["Block 17\n0x73bad0\n0x73bad8"]
    BB18["Block 18\n0x73badc\n0x73bae8"]
    BB19["Block 19\n0x73baec\n0x73bb10"]
    BB20["Block 20\n0x73bb58\n0x73bb68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB20
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b9b8 | 0x73b9e8 | 0 | 2 |
| 1 | 0x73bb58 | 0x73bb68 | 1 | 0 |
| 2 | 0x73b9ec | 0x73b9f8 | 1 | 2 |
| 3 | 0x73ba28 | 0x73ba28 | 1 | 2 |
| 4 | 0x73b9fc | 0x73b9fc | 1 | 2 |
| 5 | 0x73ba2c | 0x73ba30 | 2 | 2 |
| 6 | 0x73ba00 | 0x73ba20 | 1 | 2 |
| 7 | 0x73ba50 | 0x73ba5c | 2 | 1 |
| 8 | 0x73ba34 | 0x73ba4c | 2 | 1 |
| 9 | 0x73ba60 | 0x73ba6c | 2 | 2 |
| 10 | 0x73bb14 | 0x73bb34 | 1 | 2 |
| 11 | 0x73bb34 | 0x73bb34 | 1 | 1 |
| 12 | 0x73bb34 | 0x73bb68 | 2 | 0 |
| 13 | 0x73ba70 | 0x73ba88 | 2 | 2 |
| 14 | 0x73ba88 | 0x73ba88 | 1 | 1 |
| 15 | 0x73ba88 | 0x73bab8 | 2 | 2 |
| 16 | 0x73babc | 0x73bacc | 1 | 2 |
| 17 | 0x73bad0 | 0x73bad8 | 1 | 2 |
| 18 | 0x73badc | 0x73bae8 | 1 | 2 |
| 19 | 0x73baec | 0x73bb10 | 1 | 1 |
| 20 | 0x73bb58 | 0x73bb68 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x73b9b8\n0x73b9eb"]
    BB1["Block 1\n0x73b9ec\n0x73b9fb"]
    BB2["Block 2\n0x73b9fc\n0x73b9ff"]
    BB3["Block 3\n0x73ba00\n0x73ba23"]
    BB4["Block 4\n0x73ba24\n0x73ba27"]
    BB5["Block 5\n0x73ba28\n0x73ba2b"]
    BB6["Block 6\n0x73ba2c\n0x73ba33"]
    BB7["Block 7\n0x73ba34\n0x73ba4f"]
    BB8["Block 8\n0x73ba50\n0x73ba5f"]
    BB9["Block 9\n0x73ba60\n0x73ba6f"]
    BB10["Block 10\n0x73ba70\n0x73babb"]
    BB11["Block 11\n0x73babc\n0x73bacf"]
    BB12["Block 12\n0x73bad0\n0x73badb"]
    BB13["Block 13\n0x73badc\n0x73baeb"]
    BB14["Block 14\n0x73baec\n0x73bb13"]
    BB15["Block 15\n0x73bb14\n0x73bb57"]
    BB16["Block 16\n0x73bb58\n0x73bb6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB8
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73b9b8 | 0x73b9eb | 13 |
| 1 | 0x73b9ec | 0x73b9fb | 4 |
| 2 | 0x73b9fc | 0x73b9ff | 1 |
| 3 | 0x73ba00 | 0x73ba23 | 9 |
| 4 | 0x73ba24 | 0x73ba27 | 1 |
| 5 | 0x73ba28 | 0x73ba2b | 1 |
| 6 | 0x73ba2c | 0x73ba33 | 2 |
| 7 | 0x73ba34 | 0x73ba4f | 7 |
| 8 | 0x73ba50 | 0x73ba5f | 4 |
| 9 | 0x73ba60 | 0x73ba6f | 4 |
| 10 | 0x73ba70 | 0x73babb | 19 |
| 11 | 0x73babc | 0x73bacf | 5 |
| 12 | 0x73bad0 | 0x73badb | 3 |
| 13 | 0x73badc | 0x73baeb | 4 |
| 14 | 0x73baec | 0x73bb13 | 10 |
| 15 | 0x73bb14 | 0x73bb57 | 17 |
| 16 | 0x73bb58 | 0x73bb6b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 4 | 6 |
| 2 | 7 |
| 2 | 8 |
| 2 | 9 |
| 9 | 10 |
| 2 | 13 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGoToPointAnyMeans * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| call_arg | callee: (ram, 0x32d270, 8) |
| call_arg | callee: (ram, 0x326b10, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32a870, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3315e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001fe, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x100003eb |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetClosestVehicleInRange_callee["GetClosestVehicleInRange"]
    ControlSubTask -->|"call"| GetClosestVehicleInRange_callee
    IsVehicleStealable_callee["IsVehicleStealable"]
    ControlSubTask -->|"call"| IsVehicleStealable_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsDriver_callee["CTaskComplexEnterCarAsDriver"]
    ControlSubTask -->|"call"| CTaskComplexEnterCarAsDriver_callee
    RegisterReference_callee["RegisterReference"]
    ControlSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleCreateCarAndGetIn_callee["CTaskSimpleCreateCarAndGetIn"]
    ControlSubTask -->|"call"| CTaskSimpleCreateCarAndGetIn_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73b9e0` | Yes | No |  |
| `GetClosestVehicleInRange` | `CVehicleScanner` | `0x32d270` | `0x73bac4` | No | Yes | GetClosestVehicleInRange |
| `IsVehicleStealable` | `CCarEnterExit` | `0x326b10` | `0x73bae4` | No | Yes | IsVehicleStealable |
| `operator_new` | `CTask` | `0x32c460` | `0x73baf4` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x32a870` | `0x73bb00` | No | Yes | CTaskComplexEnterCarAsDriver |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x73bb0c` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x73bb18` | No | Yes | operator_new |
| `CTaskSimpleCreateCarAndGetIn` | `CTaskSimpleCreateCarAndGetIn` | `0x3315e0` | `0x73bb38` | No | Yes | CTaskSimpleCreateCarAndGetIn |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882d08` | — | — | INDIRECTION | No | Yes |
| `0x8fb200` | — | — | DATA | No | Yes |
| `0x939618` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexGoToPointAnyMeans::ControlSubTask | CTaskComplexGoToPointAnyMeans | WRITE | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAnyMeans`

```mermaid
classDiagram
    class CTaskComplexGoToPointAnyMeans {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        CVehicle * m_pTargetVehicle
        CTaskComplexGoToPointAnyMeans()
        CreateTask()
        CTaskComplexGoToPointAnyMeans()
        CreateTask()
        CTaskComplexGoToPointAnyMeans()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9395a8`
