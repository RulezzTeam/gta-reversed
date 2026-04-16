# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexRoadRage::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ec0d8` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexRoadRage * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexRoadRage` |
| **Class** | `CTaskComplexRoadRage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x6ec0d8` .. `0x6ec2e3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:9804
DWARF DIE: eb9894
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexRoadRage * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ec0d8
 * Qualified namespace: CTaskComplexRoadRage
 * Class / struct (namespace): CTaskComplexRoadRage
 * Signature: CTask * ControlSubTask(CTaskComplexRoadRage * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskComplexEnterCarAsDriver @ 0x32a870 | CTaskComplexEnterCarAsDriver
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexRoadRage * | CTaskComplexRoadRage
 * TYPE: byte | byte
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:9804
   DWARF DIE: eb9894
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexRoadRage * this, CPed * pPed) */

CTask * __thiscall CTaskComplexRoadRage::ControlSubTask(CTaskComplexRoadRage *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint32 uVar3;
  int iVar4;
  CTaskComplex *this_00;
  CTask *pCVar5;
  CTask **ppAddress;
  byte bVar6;
  CPed *pCVar7;
  CMatrix *pCVar8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
                    /* Unresolved local var: CTask * pNewSubTask@[???] */
  pCVar5 = (this->super_CTaskComplex).m_pSubTask;
  if (this->m_pTargetPed == (CPed *)0x0) {
    (*pCVar5->_vptr_CTask[7])(pCVar5,pPed,0,0);
    return pCVar5;
  }
  iVar4 = (*pCVar5->_vptr_CTask[5])(pCVar5);
  if (iVar4 == 0x3eb) {
    pCVar7 = this->m_pTargetPed;
    if (((pCVar7->m_nPedFlags).field_0x1 & 1) != 0) {
      if (pPed->m_pMyVehicle == (CVehicle *)0x0) {
        return pCVar5;
      }
                    /* Begin: lexical_block_2
                       Unresolved local var: float targetDist@[???]
                       Unresolved local var: CVector targetDir@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar8->tx;
      }
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar9->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      uVar13 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
      uVar14 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
      fVar10 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
      fVar11 = (float)uVar13 - (float)uVar14;
      fVar12 = (float)((ulong)uVar13 >> 0x20) - (float)((ulong)uVar14 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12 <= 400.0) {
        return pCVar5;
      }
      goto LAB_006ec2c4;
    }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexRoadRage * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    if (pCVar7 != (CPed *)0x0) {
      this_00 = CTask::operator_new(0x50);
      pCVar7 = this->m_pTargetPed;
                    /* Begin: inline void CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot *
                       this, CPed * pTargetPed, int32 nDuration, uint32 nDuckingConditions, uint32
                       nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence) */
      CTaskComplex::CTaskComplex(this_00);
      (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexKillPedOnFoot_00933c90;
      bVar6 = *(byte *)&this_00[1].super_CTask._vptr_CTask & 0x8b | 4;
      *(byte *)&this_00[1].super_CTask._vptr_CTask = bVar6;
      ppAddress = &this_00[1].super_CTask.m_pParent;
      *ppAddress = (CTask *)pCVar7;
      *(undefined1 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 1;
      this_00[1].m_pSubTask = (CTask *)0x0;
      *(undefined4 *)&this_00[2].super_CTask._vptr_CTask = 0;
      *(undefined4 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0xffffffff;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_00[3].super_CTask._vptr_CTask = 0;
      this_00[2].m_pSubTask = (CTask *)0x0;
      if (pCVar7 != (CPed *)0x0) {
        CEntity::RegisterReference((CEntity *)pCVar7,(CEntity **)ppAddress);
        bVar6 = *(byte *)&this_00[1].super_CTask._vptr_CTask;
      }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar3 = CTimer::m_snTimeInMilliseconds;
      *(byte *)&this_00[1].super_CTask._vptr_CTask = bVar6 & 0xf7;
      *(uint32 *)&this_00[2].super_CTask.m_pParent = uVar3;
      return &this_00->super_CTask;
    }
  }
  else {
    if (iVar4 != 1000) {
      return pCVar5;
    }
    if (pPed->m_pMyVehicle == (CVehicle *)0x0) {
      return pCVar5;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: float targetDist@[???]
                       Unresolved local var: CVector targetDir@[???] */
    pCVar7 = this->m_pTargetPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar8->tx;
    }
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar9->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar13 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    uVar14 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    fVar10 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar11 = (float)uVar13 - (float)uVar14;
    fVar12 = (float)((ulong)uVar13 >> 0x20) - (float)((ulong)uVar14 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12 <= 400.0) {
      return pCVar5;
    }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexRoadRage * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    if (pCVar7 != (CPed *)0x0) {
LAB_006ec2c4:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexRoadRage * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      pCVar5 = CTask::operator_new(0x70);
      CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
                ((CTaskComplexEnterCarAsDriver *)pCVar5,pPed->m_pMyVehicle);
      return pCVar5;
    }
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ec0ec` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1 | `0x6ec0ec` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2 | `0x6ec0ec` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ec0ec` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ec0ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000090, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ec0f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x6ec0f4` | **CBRANCH** | `` | `(ram, 0x6ec18c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6ec0f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 8 | `0x6ec0f8` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6ec100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6ec100` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6ec104` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x6ec104` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6ec108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3eb, 4)` | Integer equality comparison (==) |
| 14 | `0x6ec10c` | **CBRANCH** | `` | `(ram, 0x6ec1bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6ec110` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| 16 | `0x6ec114` | **CBRANCH** | `` | `(ram, 0x6ec1a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6ec118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6ec118` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6ec11c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x6ec11c` | **CBRANCH** | `` | `(ram, 0x6ec1a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x6ec120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6ec120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6ec124` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x6ec124` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6ec124` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6ec124` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6ec124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000458, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6ec128` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ec128` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6ec128` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6ec128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000468, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x6ec12c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x6ec12c` | **PTRSUB** | `(unique, 0x100000e0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6ec12c` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(unique, 0x100000e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ec12c` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ec12c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000478, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6ec130` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x6ec130` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6ec130` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6ec130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000488, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ec134` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x6ec138` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6ec13c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x6ec13c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005ac, 8), (unique, 0x100005b4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6ec13c` | **COPY** | `(unique, 0x100005ac, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 46 | `0x6ec13c` | **COPY** | `(unique, 0x100005b4, 8)` | `(unique, 0x1000066c, 8)` | Direct copy/assignment of a value |
| 47 | `0x6ec13c` | **CAST** | `(unique, 0x1000066c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x6ec140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ec144` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x6ec148` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x6ec148` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000058c, 8), (unique, 0x10000594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6ec148` | **COPY** | `(unique, 0x1000058c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x6ec148` | **COPY** | `(unique, 0x10000594, 8)` | `(unique, 0x10000674, 8)` | Direct copy/assignment of a value |
| 54 | `0x6ec148` | **CAST** | `(unique, 0x10000674, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x6ec14c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000498, 8)` | Load value from memory address |
| 56 | `0x6ec14c` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6ec14c` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6ec14c` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x10000338, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ec150` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8)` | Load value from memory address |
| 60 | `0x6ec150` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6ec150` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6ec150` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6ec154` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000067c, 8)` | Load value from memory address |
| 64 | `0x6ec154` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6ec154` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x10000120, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6ec154` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000348, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ec154` | **CAST** | `(unique, 0x1000067c, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 68 | `0x6ec158` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000684, 8)` | Load value from memory address |
| 69 | `0x6ec158` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6ec158` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(unique, 0x10000130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6ec158` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000358, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6ec158` | **CAST** | `(unique, 0x10000684, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 73 | `0x6ec160` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 74 | `0x6ec164` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 75 | `0x6ec164` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 76 | `0x6ec164` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x6ec164` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000558, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x6ec164` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x6ec164` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000560, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x6ec164` | **INT_RIGHT** | `(unique, 0x10000558, 8)` | `(unique, 0x1000068c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x6ec164` | **INT_RIGHT** | `(unique, 0x10000560, 8)` | `(unique, 0x10000694, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 82 | `0x6ec164` | **CAST** | `(unique, 0x1000068c, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 83 | `0x6ec164` | **CAST** | `(unique, 0x10000694, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 84 | `0x6ec16c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 85 | `0x6ec16c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 86 | `0x6ec170` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 87 | `0x6ec170` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 88 | `0x6ec178` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 89 | `0x6ec180` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| 90 | `0x6ec180` | **CBRANCH** | `` | `(ram, 0x6ec1a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 91 | `0x6ec184` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x6ec184` | **CBRANCH** | `` | `(ram, 0x6ec2c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6ec18c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 94 | `0x6ec18c` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6ec19c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x6ec19c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6ec1a4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 98 | `0x6ec1a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6ec1a8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 100 | `0x6ec1a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 101 | `0x6ec1a8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 102 | `0x6ec1a8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 103 | `0x6ec1a8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 104 | `0x6ec1a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 105 | `0x6ec1a8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 106 | `0x6ec1a8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 107 | `0x6ec1a8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 108 | `0x6ec1a8` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x48400, 8)` | Direct copy/assignment of a value |
| 109 | `0x6ec1b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 110 | `0x6ec1b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 111 | `0x6ec1b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 112 | `0x6ec1b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 113 | `0x6ec1b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 114 | `0x6ec1b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 115 | `0x6ec1b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 116 | `0x6ec1b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 117 | `0x6ec1b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 118 | `0x6ec1b8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000664, 8)` | Return from current function |
| 119 | `0x6ec1b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 120 | `0x6ec1b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 121 | `0x6ec1b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 122 | `0x6ec1b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 123 | `0x6ec1b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 124 | `0x6ec1b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 125 | `0x6ec1b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 126 | `0x6ec1b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 127 | `0x6ec1b8` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x6ec1bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x6ec1bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6ec1c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x6ec1c0` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6ec1c0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000150, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6ec1c4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x6ec1c4` | **CBRANCH** | `` | `(ram, 0x6ec25c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x6ec1c4` | **INT_AND** | `(unique, 0x1000007b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 136 | `0x6ec1c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x6ec1c8` | **CBRANCH** | `` | `(ram, 0x6ec2dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 138 | `0x6ec1d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 139 | `0x6ec1d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6ec1d4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x6ec1d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6ec1dc` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 143 | `0x6ec1dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6ec1e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100005ec, 8)` | Load value from memory address |
| 145 | `0x6ec1e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6ec1e8` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6ec1e8` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6ec1e8` | **CAST** | `(unique, 0x100005ec, 8)` | `(unique, 0x10000380, 8)` | Type cast without changing bit representation |
| 149 | `0x6ec1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000388, 8), (unique, 0x100005f4, 8)` | Store value to memory address |
| 150 | `0x6ec1f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6ec1f8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(const, 0x0, 8), (const, 0x933c90, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6ec1f8` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x6ec1f8` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6ec1f8` | **CAST** | `(unique, 0x100005f4, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 155 | `0x6ec1fc` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x8b, 1)` | Bitwise AND |
| 156 | `0x6ec204` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 157 | `0x6ec208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fc, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 158 | `0x6ec208` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6ec208` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x6ec208` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6ec208` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000188, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6ec208` | **CAST** | `(unique, 0x100005fc, 8)` | `(unique, 0x10000390, 8)` | Type cast without changing bit representation |
| 163 | `0x6ec20c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000604, 8)` | Store value to memory address |
| 164 | `0x6ec20c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6ec20c` | **PTRADD** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x6ec20c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6ec20c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000198, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6ec20c` | **CAST** | `(unique, 0x10000604, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 169 | `0x6ec210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 170 | `0x6ec210` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6ec210` | **PTRADD** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x6ec210` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0x100001a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6ec210` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x100001b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6ec210` | **INT_ADD** | `(unique, 0x10000614, 8)` | `(unique, 0x1000060c, 8), (const, 0x4, 8)` | Integer addition |
| 175 | `0x6ec210` | **CAST** | `(unique, 0x1000060c, 8)` | `(unique, 0x100003a0, 8)` | Type cast without changing bit representation |
| 176 | `0x6ec210` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000614, 8)` | Type cast without changing bit representation |
| 177 | `0x6ec218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 178 | `0x6ec218` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6ec218` | **PTRADD** | `(unique, 0x100001c0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x6ec218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6ec21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000061c, 8), (const, 0x0, 4)` | Store value to memory address |
| 182 | `0x6ec21c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6ec21c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x6ec21c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6ec21c` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x100001d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6ec21c` | **CAST** | `(unique, 0x1000061c, 8)` | `(unique, 0x100003b0, 8)` | Type cast without changing bit representation |
| 187 | `0x6ec220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 188 | `0x6ec220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6ec220` | **PTRADD** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x6ec220` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x100001e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6ec220` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0x100001e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6ec220` | **INT_ADD** | `(unique, 0x1000062c, 8)` | `(unique, 0x10000624, 8), (const, 0x4, 8)` | Integer addition |
| 193 | `0x6ec220` | **CAST** | `(unique, 0x10000624, 8)` | `(unique, 0x100003b8, 8)` | Type cast without changing bit representation |
| 194 | `0x6ec220` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000062c, 8)` | Type cast without changing bit representation |
| 195 | `0x6ec224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000634, 8), (const, 0x0, 2)` | Store value to memory address |
| 196 | `0x6ec224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6ec224` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x6ec224` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6ec224` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6ec224` | **CAST** | `(unique, 0x10000634, 8)` | `(unique, 0x100003c8, 8)` | Type cast without changing bit representation |
| 201 | `0x6ec228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 202 | `0x6ec228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6ec228` | **PTRADD** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x6ec228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000208, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6ec22c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 206 | `0x6ec22c` | **CBRANCH** | `` | `(ram, 0x6ec23c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6ec234` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000063c, 8), (unique, 0x10000644, 8)` | Direct function call |
| 208 | `0x6ec234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6ec234` | **CAST** | `(unique, 0x1000063c, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 210 | `0x6ec234` | **CAST** | `(unique, 0x10000644, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 211 | `0x6ec238` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000064c, 8)` | Load value from memory address |
| 212 | `0x6ec238` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x6ec238` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6ec238` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6ec238` | **CAST** | `(unique, 0x1000064c, 8)` | `(unique, 0x100003d0, 8)` | Type cast without changing bit representation |
| 216 | `0x6ec23c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x6ec23c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6ec23c` | **COPY** | `(unique, 0x10000578, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 219 | `0x6ec248` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x4040, 1), (const, 0xf7, 1)` | Bitwise AND |
| 220 | `0x6ec250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000654, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 221 | `0x6ec250` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6ec250` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x6ec250` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x6ec250` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6ec250` | **CAST** | `(unique, 0x10000654, 8)` | `(unique, 0x100003d8, 8)` | Type cast without changing bit representation |
| 226 | `0x6ec254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065c, 8), (unique, 0x10000578, 4)` | Store value to memory address |
| 227 | `0x6ec254` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6ec254` | **PTRADD** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x6ec254` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6ec254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000240, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6ec254` | **CAST** | `(unique, 0x1000065c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 232 | `0x6ec25c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x6ec25c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6ec260` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 235 | `0x6ec260` | **CBRANCH** | `` | `(ram, 0x6ec1a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 236 | `0x6ec264` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x6ec264` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6ec264` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(unique, 0x10000258, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6ec264` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6ec264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6ec268` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 242 | `0x6ec268` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6ec268` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x6ec268` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x6ec268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6ec26c` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6ec26c` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6ec26c` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(unique, 0x10000408, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6ec26c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x6ec270` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x6ec270` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6ec270` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(unique, 0x10000418, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6ec270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x6ec274` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 255 | `0x6ec278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x6ec27c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x6ec27c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000059c, 8), (unique, 0x100005a4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6ec27c` | **COPY** | `(unique, 0x1000059c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 259 | `0x6ec27c` | **COPY** | `(unique, 0x100005a4, 8)` | `(unique, 0x100005bc, 8)` | Direct copy/assignment of a value |
| 260 | `0x6ec27c` | **CAST** | `(unique, 0x100005bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 261 | `0x6ec280` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x6ec284` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 263 | `0x6ec288` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x6ec288` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000057c, 8), (unique, 0x10000584, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x6ec288` | **COPY** | `(unique, 0x1000057c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 266 | `0x6ec288` | **COPY** | `(unique, 0x10000584, 8)` | `(unique, 0x100005c4, 8)` | Direct copy/assignment of a value |
| 267 | `0x6ec288` | **CAST** | `(unique, 0x100005c4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 268 | `0x6ec28c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004f8, 8)` | Load value from memory address |
| 269 | `0x6ec28c` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x6ec28c` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x6ec28c` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(unique, 0x10000428, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6ec290` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000500, 8)` | Load value from memory address |
| 273 | `0x6ec290` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6ec290` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6ec290` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6ec294` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005cc, 8)` | Load value from memory address |
| 277 | `0x6ec294` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6ec294` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x100002b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6ec294` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000438, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6ec294` | **CAST** | `(unique, 0x100005cc, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 281 | `0x6ec298` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d4, 8)` | Load value from memory address |
| 282 | `0x6ec298` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x6ec298` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6ec298` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000448, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6ec298` | **CAST** | `(unique, 0x100005d4, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 286 | `0x6ec2a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 287 | `0x6ec2a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 288 | `0x6ec2a4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 289 | `0x6ec2a4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 290 | `0x6ec2a4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000568, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 291 | `0x6ec2a4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x6ec2a4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000570, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 293 | `0x6ec2a4` | **INT_RIGHT** | `(unique, 0x10000568, 8)` | `(unique, 0x100005dc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 294 | `0x6ec2a4` | **INT_RIGHT** | `(unique, 0x10000570, 8)` | `(unique, 0x100005e4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 295 | `0x6ec2a4` | **CAST** | `(unique, 0x100005dc, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 296 | `0x6ec2a4` | **CAST** | `(unique, 0x100005e4, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 297 | `0x6ec2ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 298 | `0x6ec2ac` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 299 | `0x6ec2b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 300 | `0x6ec2b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 301 | `0x6ec2b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 302 | `0x6ec2c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43c80000, 4)` | Floating-point less-than-or-equal |
| 303 | `0x6ec2c0` | **CBRANCH** | `` | `(ram, 0x6ec1a8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 304 | `0x6ec2c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 305 | `0x6ec2c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6ec2cc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 307 | `0x6ec2cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x6ec2d4` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x1000069c, 8), (register, 0x4008, 8)` | Direct function call |
| 309 | `0x6ec2d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6ec2d4` | **CAST** | `(unique, 0x1000069c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 561 | 1239 | 678 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 564 | 1188 | 624 |
| pCVar2 | (unique, 0x1000057c, 8) | ? | — | 561 | 1366 | 805 |
| pCVar2 | (unique, 0x10000584, 8) | ? | — | 561 | 1367 | 806 |
| pCVar2 | (unique, 0x1000058c, 8) | ? | — | 564 | 1368 | 804 |
| pCVar2 | (unique, 0x10000594, 8) | ? | — | 564 | 1369 | 805 |
| uVar3 | (unique, 0x10000578, 4) | ? | — | 322 | 1365 | 1043 |
| iVar4 | (register, 0x4000, 4) | ? | — | 39 | 56 | 17 |
| this_00 | (register, 0x4000, 8) | ? | — | 248 | 1338 | 1090 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 566 | 1237 | 671 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 567 | 1186 | 619 |
| pCVar1 | (unique, 0x1000059c, 8) | ? | — | 566 | 1370 | 804 |
| pCVar1 | (unique, 0x100005a4, 8) | ? | — | 566 | 1371 | 805 |
| pCVar1 | (unique, 0x100005ac, 8) | ? | — | 567 | 1372 | 805 |
| pCVar1 | (unique, 0x100005b4, 8) | ? | — | 567 | 1373 | 806 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 329 | 1233 | 904 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 79 | 1182 | 1103 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 331 | 1234 | 903 |
| pCVar9 | (register, 0x4050, 8) | ? | — | 70 | 1183 | 1113 |
| fVar10 | (register, 0x5000, 4) | ? | — | 411 | 432 | 21 |
| fVar10 | (register, 0x5000, 4) | ? | — | 152 | 173 | 21 |
| fVar11 | (register, 0x5020, 4) | ? | — | 416 | 427 | 11 |
| fVar11 | (register, 0x5020, 4) | ? | — | 157 | 168 | 11 |
| pCVar5 | (unique, 0x48400, 8) | ? | — | 24 | 1358 | 1334 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 227 | 1402 | 1175 |
| this | (register, 0x4000, 8) | ? | — | 1168 | 1194 | 26 |
| ppAddress | (register, 0x4008, 8) | ? | — | 281 | 1391 | 1110 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 307 | 1055 | 748 |
| bVar6 | (unique, 0x59b00, 1) | ? | — | 278 | 1055 | 777 |
| bVar6 | (register, 0x4040, 1) | ? | — | 1055 | 1057 | 2 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 235 | 1229 | 994 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 68 | 1180 | 1112 |
| pCVar7 | (register, 0x40a0, 8) | ? | — | 250 | 1390 | 1140 |
| pPed | (register, 0x4008, 8) | ? | — | 470 | 1241 | 771 |
| fVar12 | (register, 0x5024, 4) | ? | — | 417 | 428 | 11 |
| fVar12 | (register, 0x5024, 4) | ? | — | 158 | 169 | 11 |
| uVar13 | (register, 0x5040, 8) | ? | — | 401 | 1378 | 977 |
| uVar13 | (register, 0x5040, 8) | ? | — | 142 | 1400 | 1258 |
| uVar14 | (register, 0x5060, 8) | ? | — | 406 | 1379 | 973 |
| uVar14 | (register, 0x5060, 8) | ? | — | 147 | 1401 | 1254 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexRoadRage * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskComplex * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexRoadRage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x6ec288 | PTRSUB@0x6ec290, PTRSUB@0x6ec298 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6ec148 | PTRSUB@0x6ec150, PTRSUB@0x6ec158 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ec27c | PTRSUB@0x6ec28c, PTRSUB@0x6ec294 |
| pCVar1 | (unique, 0x3b500, 8) | 0x6ec13c | PTRSUB@0x6ec14c, PTRSUB@0x6ec154 |
| bVar6 | (register, 0x4040, 1) | 0x6ec23c | INT_AND@0x6ec248 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 141

## Decompiler AST

Nodes: 652 | Edges: 651

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ec0d8 | — |
| block_1 | BlockNode | B1 | 0x6ec18c | — |
| block_2 | BlockNode | B2 | 0x6ec0f8 | — |
| block_3 | BlockNode | B3 | 0x6ec1bc | — |
| block_4 | BlockNode | B4 | 0x6ec25c | — |
| block_5 | BlockNode | B5 | 0x6ec1a8 | — |
| block_6 | BlockNode | B6 | 0x6ec264 | — |
| block_7 | BlockNode | B7 | 0x6ec27c | — |
| block_8 | BlockNode | B8 | 0x6ec27c | — |
| block_9 | BlockNode | B9 | 0x6ec288 | — |
| block_10 | BlockNode | B10 | 0x6ec288 | — |
| block_11 | BlockNode | B11 | 0x6ec1a8 | — |
| block_12 | BlockNode | B12 | 0x6ec1c8 | — |
| block_13 | BlockNode | B13 | 0x6ec1cc | — |
| block_14 | BlockNode | B14 | 0x6ec230 | — |
| block_15 | BlockNode | B15 | 0x6ec1a8 | — |
| block_16 | BlockNode | B16 | 0x6ec110 | — |
| block_17 | BlockNode | B17 | 0x6ec1a8 | — |
| block_18 | BlockNode | B18 | 0x6ec118 | — |
| block_19 | BlockNode | B19 | 0x6ec1a8 | — |
| block_20 | BlockNode | B20 | 0x6ec120 | — |
| block_21 | BlockNode | B21 | 0x6ec13c | — |
| block_22 | BlockNode | B22 | 0x6ec13c | — |
| block_23 | BlockNode | B23 | 0x6ec148 | — |
| block_24 | BlockNode | B24 | 0x6ec148 | — |
| block_25 | BlockNode | B25 | 0x6ec1a8 | — |
| block_26 | BlockNode | B26 | 0x6ec184 | — |
| block_27 | BlockNode | B27 | 0x6ec1a8 | — |
| block_28 | BlockNode | B28 | 0x6ec1a8 | — |
| stmt_0 | StmtNode | load | 0x6ec0ec | 0 |
| expr_1 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_2 | StmtNode | load | 0x6ec0ec | 1 |
| expr_3 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ec0ec | 2 |
| expr_5 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ec0ec | 3 |
| expr_7 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ec0ec | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000090, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6ec0f4 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6ec0f4 | 6 |
| expr_13 | ExprNode | None (ram, 0x6ec18c, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x6ec0f8 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ec0f8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x6ec100 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ec100 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6ec104 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ec104 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ec108 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3eb, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x6ec10c | 14 |
| expr_29 | ExprNode | None (ram, 0x6ec1bc, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ec110 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x6ec114 | 16 |
| expr_33 | ExprNode | None (ram, 0x6ec1a8, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6ec118 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ec118 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ec11c | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6ec11c | 20 |
| expr_41 | ExprNode | None (ram, 0x6ec1a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | load | 0x6ec120 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ec120 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6ec124 | 23 |
| expr_47 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ec124 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6ec124 | 25 |
| expr_51 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ec124 | 26 |
| expr_53 | ExprNode | (unique, 0x10000458, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ec124 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000458, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ec128 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ec128 | 29 |
| expr_59 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ec128 | 30 |
| expr_61 | ExprNode | (unique, 0x10000468, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6ec128 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000468, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x6ec12c | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ec12c | 33 |
| expr_67 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ec12c | 34 |
| expr_69 | ExprNode | (unique, 0x10000318, 8) (unique, 0x100000e0, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ec12c | 35 |
| expr_71 | ExprNode | (unique, 0x10000478, 8) (unique, 0x10000318, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ec12c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000478, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6ec130 | 37 |
| expr_75 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ec130 | 38 |
| expr_77 | ExprNode | (unique, 0x10000328, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ec130 | 39 |
| expr_79 | ExprNode | (unique, 0x10000488, 8) (unique, 0x10000328, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ec130 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000488, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ec134 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ec138 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x6ec13c | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ec13c | 44 |
| expr_89 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005ac, 8), (unique, 0x100005b4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6ec13c | 45 |
| expr_91 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ec13c | 46 |
| expr_93 | ExprNode | (unique, 0x100005b4, 8) (unique, 0x1000066c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ec13c | 47 |
| expr_95 | ExprNode | (unique, 0x1000066c, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ec140 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6ec144 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x6ec148 | 50 |
| expr_101 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ec148 | 51 |
| expr_103 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000058c, 8), (unique, 0x10000594, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ec148 | 52 |
| expr_105 | ExprNode | (unique, 0x1000058c, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ec148 | 53 |
| expr_107 | ExprNode | (unique, 0x10000594, 8) (unique, 0x10000674, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ec148 | 54 |
| expr_109 | ExprNode | (unique, 0x10000674, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6ec14c | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000498, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ec14c | 56 |
| expr_113 | ExprNode | (unique, 0x10000110, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ec14c | 57 |
| expr_115 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ec14c | 58 |
| expr_117 | ExprNode | (unique, 0x10000498, 8) (unique, 0x10000338, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x6ec150 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004a0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ec150 | 60 |
| expr_121 | ExprNode | (unique, 0x10000118, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ec150 | 61 |
| expr_123 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ec150 | 62 |
| expr_125 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x10000340, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6ec154 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1000067c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ec154 | 64 |
| expr_129 | ExprNode | (unique, 0x10000120, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ec154 | 65 |
| expr_131 | ExprNode | (unique, 0x10000348, 8) (unique, 0x10000120, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ec154 | 66 |
| expr_133 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000348, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ec154 | 67 |
| expr_135 | ExprNode | (unique, 0x1000067c, 8) (unique, 0xcb00, 8) | — | — |
| stmt_136 | StmtNode | load | 0x6ec158 | 68 |
| expr_137 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000684, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6ec158 | 69 |
| expr_139 | ExprNode | (unique, 0x10000130, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ec158 | 70 |
| expr_141 | ExprNode | (unique, 0x10000358, 8) (unique, 0x10000130, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ec158 | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000358, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ec158 | 72 |
| expr_145 | ExprNode | (unique, 0x10000684, 8) (unique, 0xcb00, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ec160 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6ec164 | 74 |
| expr_149 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6ec164 | 75 |
| expr_151 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ec164 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ec164 | 77 |
| expr_155 | ExprNode | (register, 0x5044, 4) (unique, 0x10000558, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ec164 | 78 |
| expr_157 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6ec164 | 79 |
| expr_159 | ExprNode | (register, 0x5064, 4) (unique, 0x10000560, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ec164 | 80 |
| expr_161 | ExprNode | (unique, 0x10000558, 8) (unique, 0x1000068c, 8), (const, 0x20, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ec164 | 81 |
| expr_163 | ExprNode | (unique, 0x10000560, 8) (unique, 0x10000694, 8), (const, 0x20, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ec164 | 82 |
| expr_165 | ExprNode | (unique, 0x1000068c, 8) (register, 0x5040, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ec164 | 83 |
| expr_167 | ExprNode | (unique, 0x10000694, 8) (register, 0x5060, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ec16c | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ec16c | 85 |
| expr_171 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ec170 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ec170 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6ec178 | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ec180 | 89 |
| expr_179 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x43c80000, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x6ec180 | 90 |
| expr_181 | ExprNode | None (ram, 0x6ec1a8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ec184 | 91 |
| expr_183 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6ec184 | 92 |
| expr_185 | ExprNode | None (ram, 0x6ec2c4, 1), (unique, 0x31400, 1) | — | — |
| stmt_186 | StmtNode | load | 0x6ec18c | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6ec18c | 94 |
| expr_189 | ExprNode | (unique, 0x10000140, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x6ec19c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ec19c | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x6ec1a4 | 97 |
| expr_195 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_196 | StmtNode | assignment | 0x6ec1a4 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d6, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ec1a8 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6ec1a8 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ec1a8 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (unique, 0x48400, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6ec1a8 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (unique, 0x48400, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ec1a8 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (unique, 0x48400, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ec1a8 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ec1a8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6ec1a8 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (unique, 0x48400, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6ec1a8 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (unique, 0x48400, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ec1a8 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (unique, 0x48400, 8) | — | — |
| stmt_218 | StmtNode | return | 0x6ec1b8 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ec1b8 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ec1b8 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_224 | StmtNode | return | 0x6ec1b8 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ec1b8 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_228 | StmtNode | return | 0x6ec1b8 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ec1b8 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_232 | StmtNode | return | 0x6ec1b8 | 116 |
| expr_233 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6ec1b8 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_236 | StmtNode | return | 0x6ec1b8 | 118 |
| expr_237 | ExprNode | None (const, 0x0, 8), (unique, 0x10000664, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ec1b8 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_240 | StmtNode | return | 0x6ec1b8 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ec1b8 | 121 |
| expr_243 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_244 | StmtNode | return | 0x6ec1b8 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ec1b8 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_248 | StmtNode | return | 0x6ec1b8 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6ec1b8 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_252 | StmtNode | return | 0x6ec1b8 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ec1b8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000664, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | load | 0x6ec1bc | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ec1bc | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | load | 0x6ec1c0 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ec1c0 | 131 |
| expr_263 | ExprNode | (unique, 0x10000150, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ec1c0 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000150, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ec1c4 | 133 |
| expr_267 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007b, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x6ec1c4 | 134 |
| expr_269 | ExprNode | None (ram, 0x6ec25c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ec1c4 | 135 |
| expr_271 | ExprNode | (unique, 0x1000007b, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x6ec1c8 | 136 |
| expr_273 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x6ec1c8 | 137 |
| expr_275 | ExprNode | None (ram, 0x6ec2dc, 1), (unique, 0x31600, 1) | — | — |
| stmt_276 | StmtNode | call | 0x6ec1d0 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6ec1d0 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf8, 4) | — | — |
| stmt_280 | StmtNode | load | 0x6ec1d4 | 140 |
| expr_281 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6ec1d4 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | call | 0x6ec1dc | 142 |
| expr_285 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ec1dc | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_288 | StmtNode | load | 0x6ec1e8 | 144 |
| expr_289 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100005ec, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6ec1e8 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6ec1e8 | 146 |
| expr_293 | ExprNode | (unique, 0x10000170, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6ec1e8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000380, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6ec1e8 | 148 |
| expr_297 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x10000380, 8) | — | — |
| stmt_298 | StmtNode | store | 0x6ec1f8 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000388, 8), (unique, 0x100005f4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6ec1f8 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6ec1f8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000088, 8) (const, 0x0, 8), (const, 0x933c90, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6ec1f8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6ec1f8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000388, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6ec1f8 | 154 |
| expr_309 | ExprNode | (unique, 0x100005f4, 8) (unique, 0x10000088, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6ec1fc | 155 |
| expr_311 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0x8b, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x6ec204 | 156 |
| expr_313 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_314 | StmtNode | store | 0x6ec208 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fc, 8), (unique, 0x59b00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6ec208 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x116, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6ec208 | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6ec208 | 160 |
| expr_321 | ExprNode | (unique, 0x10000188, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6ec208 | 161 |
| expr_323 | ExprNode | (unique, 0x10000390, 8) (unique, 0x10000188, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6ec208 | 162 |
| expr_325 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x10000390, 8) | — | — |
| stmt_326 | StmtNode | store | 0x6ec20c | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000604, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6ec20c | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x119, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6ec20c | 165 |
| expr_331 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6ec20c | 166 |
| expr_333 | ExprNode | (unique, 0x10000198, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6ec20c | 167 |
| expr_335 | ExprNode | (register, 0x4008, 8) (unique, 0x10000198, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6ec20c | 168 |
| expr_337 | ExprNode | (unique, 0x10000604, 8) (register, 0x40a0, 8) | — | — |
| stmt_338 | StmtNode | store | 0x6ec210 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6ec210 | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6ec210 | 171 |
| expr_343 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6ec210 | 172 |
| expr_345 | ExprNode | (unique, 0x100001b0, 8) (unique, 0x100001a8, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6ec210 | 173 |
| expr_347 | ExprNode | (unique, 0x100003a0, 8) (unique, 0x100001b0, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6ec210 | 174 |
| expr_349 | ExprNode | (unique, 0x10000614, 8) (unique, 0x1000060c, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6ec210 | 175 |
| expr_351 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x100003a0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6ec210 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000614, 8) | — | — |
| stmt_354 | StmtNode | store | 0x6ec218 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6ec218 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x120, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6ec218 | 179 |
| expr_359 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6ec218 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c0, 8), (const, 0x10, 8) | — | — |
| stmt_362 | StmtNode | store | 0x6ec21c | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000061c, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6ec21c | 182 |
| expr_365 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x123, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6ec21c | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6ec21c | 184 |
| expr_369 | ExprNode | (unique, 0x100001d8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6ec21c | 185 |
| expr_371 | ExprNode | (unique, 0x100003b0, 8) (unique, 0x100001d8, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6ec21c | 186 |
| expr_373 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x100003b0, 8) | — | — |
| stmt_374 | StmtNode | store | 0x6ec220 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6ec220 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x125, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6ec220 | 189 |
| expr_379 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6ec220 | 190 |
| expr_381 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x100001e0, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6ec220 | 191 |
| expr_383 | ExprNode | (unique, 0x100003b8, 8) (unique, 0x100001e8, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6ec220 | 192 |
| expr_385 | ExprNode | (unique, 0x1000062c, 8) (unique, 0x10000624, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6ec220 | 193 |
| expr_387 | ExprNode | (unique, 0x10000624, 8) (unique, 0x100003b8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6ec220 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000062c, 8) | — | — |
| stmt_390 | StmtNode | store | 0x6ec224 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000634, 8), (const, 0x0, 2) | — | — |
| stmt_392 | StmtNode | assignment | 0x6ec224 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x129, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6ec224 | 197 |
| expr_395 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6ec224 | 198 |
| expr_397 | ExprNode | (unique, 0x10000200, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6ec224 | 199 |
| expr_399 | ExprNode | (unique, 0x100003c8, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6ec224 | 200 |
| expr_401 | ExprNode | (unique, 0x10000634, 8) (unique, 0x100003c8, 8) | — | — |
| stmt_402 | StmtNode | store | 0x6ec228 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6ec228 | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6ec228 | 203 |
| expr_407 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6ec228 | 204 |
| expr_409 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000208, 8), (const, 0x10, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6ec22c | 205 |
| expr_411 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x6ec22c | 206 |
| expr_413 | ExprNode | None (ram, 0x6ec23c, 1), (unique, 0x31600, 1) | — | — |
| stmt_414 | StmtNode | call | 0x6ec234 | 207 |
| expr_415 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000063c, 8), (unique, 0x10000644, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6ec234 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x131, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6ec234 | 209 |
| expr_419 | ExprNode | (unique, 0x1000063c, 8) (register, 0x40a0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6ec234 | 210 |
| expr_421 | ExprNode | (unique, 0x10000644, 8) (register, 0x4008, 8) | — | — |
| stmt_422 | StmtNode | load | 0x6ec238 | 211 |
| expr_423 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000064c, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6ec238 | 212 |
| expr_425 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6ec238 | 213 |
| expr_427 | ExprNode | (unique, 0x10000220, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6ec238 | 214 |
| expr_429 | ExprNode | (unique, 0x100003d0, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6ec238 | 215 |
| expr_431 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x100003d0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6ec23c | 216 |
| expr_433 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x6ec23c | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6ec23c | 218 |
| expr_437 | ExprNode | (unique, 0x10000578, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6ec248 | 219 |
| expr_439 | ExprNode | (unique, 0x24900, 1) (register, 0x4040, 1), (const, 0xf7, 1) | — | — |
| stmt_440 | StmtNode | store | 0x6ec250 | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000654, 8), (unique, 0x24900, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x6ec250 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x140, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6ec250 | 222 |
| expr_445 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x6ec250 | 223 |
| expr_447 | ExprNode | (unique, 0x10000230, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6ec250 | 224 |
| expr_449 | ExprNode | (unique, 0x100003d8, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6ec250 | 225 |
| expr_451 | ExprNode | (unique, 0x10000654, 8) (unique, 0x100003d8, 8) | — | — |
| stmt_452 | StmtNode | store | 0x6ec254 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000065c, 8), (unique, 0x10000578, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6ec254 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x142, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6ec254 | 228 |
| expr_457 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x6ec254 | 229 |
| expr_459 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x6ec254 | 230 |
| expr_461 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000240, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6ec254 | 231 |
| expr_463 | ExprNode | (unique, 0x1000065c, 8) (unique, 0xc000, 8) | — | — |
| stmt_464 | StmtNode | load | 0x6ec25c | 232 |
| expr_465 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6ec25c | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x6ec260 | 234 |
| expr_469 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ec0ec | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 1 | 0x6ec0ec | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 2 | 0x6ec0ec | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6ec0ec | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6ec0ec | (unique, 0xef00, 8) = ptrsub((unique, 0x10000090, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x10000090, 8), (const, 0x10, 8) | inferred |
| 5 | 0x6ec0f4 | (unique, 0x31600, 1) = int_equal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6ec0f4 | if ((unique, 0x31600, 1)) goto (ram, 0x6ec18c, 1) |  | (ram, 0x6ec18c, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x6ec0f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 8 | 0x6ec0f8 | (unique, 0x100000a8, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6ec100 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6ec100 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6ec104 | (register, 0x4000, 4) = (register, 0x4040, 8)((unique, 0x48400, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 12 | 0x6ec104 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27, 4) | inferred |
| 13 | 0x6ec108 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3eb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3eb, 4) | inferred |
| 14 | 0x6ec10c | if ((register, 0x108, 1)) goto (ram, 0x6ec1bc, 1) |  | (ram, 0x6ec1bc, 1), (register, 0x108, 1) | inferred |
| 15 | 0x6ec110 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 16 | 0x6ec114 | if ((register, 0x108, 1)) goto (ram, 0x6ec1a8, 1) |  | (ram, 0x6ec1a8, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6ec118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6ec118 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 19 | 0x6ec11c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6ec11c | if ((unique, 0x31600, 1)) goto (ram, 0x6ec1a8, 1) |  | (ram, 0x6ec1a8, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x6ec120 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6ec120 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 23 | 0x6ec124 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x6ec124 | (unique, 0x100000c0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6ec124 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6ec124 | (unique, 0x10000458, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6ec124 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000458, 8), (const, 0x18, 8) | inferred |
| 28 | 0x6ec128 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6ec128 | (unique, 0x10000308, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6ec128 | (unique, 0x10000468, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 31 | 0x6ec128 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000468, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000468, 8), (const, 0x8, 8) | inferred |
| 32 | 0x6ec12c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x6ec12c | (unique, 0x100000e0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6ec12c | (unique, 0x10000318, 8) = ptrsub((unique, 0x100000e0, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (unique, 0x100000e0, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6ec12c | (unique, 0x10000478, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6ec12c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000478, 8), (const, 0x18, 8) | inferred |
| 37 | 0x6ec130 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6ec130 | (unique, 0x10000328, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6ec130 | (unique, 0x10000488, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x10000488, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6ec130 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000488, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000488, 8), (const, 0x8, 8) | inferred |
| 41 | 0x6ec134 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6ec138 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 43 | 0x6ec13c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x6ec13c | (unique, 0x3b500, 8) = phi((unique, 0x100005ac, 8), (unique, 0x100005b4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005ac, 8), (unique, 0x100005b4, 8) | inferred |
| 45 | 0x6ec13c | (unique, 0x100005ac, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005ac, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x6ec13c | (unique, 0x100005b4, 8) = copy((unique, 0x1000066c, 8)) | (unique, 0x100005b4, 8) | (unique, 0x1000066c, 8) | inferred |
| 47 | 0x6ec13c | (unique, 0x1000066c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000066c, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x6ec140 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 49 | 0x6ec144 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6ec148 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 51 | 0x6ec148 | (unique, 0x3b500, 8) = phi((unique, 0x1000058c, 8), (unique, 0x10000594, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000058c, 8), (unique, 0x10000594, 8) | inferred |
| 52 | 0x6ec148 | (unique, 0x1000058c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000058c, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x6ec148 | (unique, 0x10000594, 8) = copy((unique, 0x10000674, 8)) | (unique, 0x10000594, 8) | (unique, 0x10000674, 8) | inferred |
| 54 | 0x6ec148 | (unique, 0x10000674, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000674, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x6ec14c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000498, 8) | exact |
| 56 | 0x6ec14c | (unique, 0x10000110, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6ec14c | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6ec14c | (unique, 0x10000498, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (unique, 0x10000338, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6ec150 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004a0, 8) | exact |
| 60 | 0x6ec150 | (unique, 0x10000118, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6ec150 | (unique, 0x10000340, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6ec150 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6ec154 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1000067c, 8) | exact |
| 64 | 0x6ec154 | (unique, 0x10000120, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6ec154 | (unique, 0x10000348, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x10000120, 8), (const, 0x0, 8) | inferred |
| 66 | 0x6ec154 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000348, 8), (const, 0x4, 8) | inferred |
| 67 | 0x6ec154 | (unique, 0x1000067c, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000067c, 8) | (unique, 0xcb00, 8) | inferred |
| 68 | 0x6ec158 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000684, 8) | exact |
| 69 | 0x6ec158 | (unique, 0x10000130, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6ec158 | (unique, 0x10000358, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (unique, 0x10000130, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6ec158 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000358, 8), (const, 0x4, 8) | inferred |
| 72 | 0x6ec158 | (unique, 0x10000684, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000684, 8) | (unique, 0xcb00, 8) | inferred |
| 73 | 0x6ec160 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 74 | 0x6ec164 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 75 | 0x6ec164 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 76 | 0x6ec164 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 77 | 0x6ec164 | (register, 0x5044, 4) = subpiece((unique, 0x10000558, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000558, 8), (const, 0x0, 4) | inferred |
| 78 | 0x6ec164 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 79 | 0x6ec164 | (register, 0x5064, 4) = subpiece((unique, 0x10000560, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000560, 8), (const, 0x0, 4) | inferred |
| 80 | 0x6ec164 | (unique, 0x10000558, 8) = int_right((unique, 0x1000068c, 8), (const, 0x20, 4)) | (unique, 0x10000558, 8) | (unique, 0x1000068c, 8), (const, 0x20, 4) | inferred |
| 81 | 0x6ec164 | (unique, 0x10000560, 8) = int_right((unique, 0x10000694, 8), (const, 0x20, 4)) | (unique, 0x10000560, 8) | (unique, 0x10000694, 8), (const, 0x20, 4) | inferred |
| 82 | 0x6ec164 | (unique, 0x1000068c, 8) = cast((register, 0x5040, 8)) | (unique, 0x1000068c, 8) | (register, 0x5040, 8) | inferred |
| 83 | 0x6ec164 | (unique, 0x10000694, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000694, 8) | (register, 0x5060, 8) | inferred |
| 84 | 0x6ec16c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x6ec16c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 86 | 0x6ec170 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x6ec170 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 88 | 0x6ec178 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 89 | 0x6ec180 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43c80000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x43c80000, 4) | inferred |
| 90 | 0x6ec180 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ec1a8, 1) |  | (ram, 0x6ec1a8, 1), (unique, 0x2b00, 1) | inferred |
| 91 | 0x6ec184 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6ec184 | if ((unique, 0x31400, 1)) goto (ram, 0x6ec2c4, 1) |  | (ram, 0x6ec2c4, 1), (unique, 0x31400, 1) | inferred |
| 93 | 0x6ec18c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 94 | 0x6ec18c | (unique, 0x10000140, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6ec19c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x6ec19c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 97 | 0x6ec1a4 | (register, 0x4040, 8)((unique, 0x48400, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8), (register, 0x4008, 8),... | inferred |
| 98 | 0x6ec1a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d6, 4) | inferred |
| 99 | 0x6ec1a8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 100 | 0x6ec1a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 101 | 0x6ec1a8 | (register, 0x4000, 8) = copy((unique, 0x48400, 8)) | (register, 0x4000, 8) | (unique, 0x48400, 8) | inferred |
| 102 | 0x6ec1a8 | (register, 0x4000, 8) = copy((unique, 0x48400, 8)) | (register, 0x4000, 8) | (unique, 0x48400, 8) | inferred |
| 103 | 0x6ec1a8 | (register, 0x4000, 8) = copy((unique, 0x48400, 8)) | (register, 0x4000, 8) | (unique, 0x48400, 8) | inferred |
| 104 | 0x6ec1a8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 105 | 0x6ec1a8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x6ec1a8 | (register, 0x4000, 8) = copy((unique, 0x48400, 8)) | (register, 0x4000, 8) | (unique, 0x48400, 8) | inferred |
| 107 | 0x6ec1a8 | (register, 0x4000, 8) = copy((unique, 0x48400, 8)) | (register, 0x4000, 8) | (unique, 0x48400, 8) | inferred |
| 108 | 0x6ec1a8 | (register, 0x4000, 8) = copy((unique, 0x48400, 8)) | (register, 0x4000, 8) | (unique, 0x48400, 8) | inferred |
| 109 | 0x6ec1b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x6ec1b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 111 | 0x6ec1b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 112 | 0x6ec1b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x6ec1b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 114 | 0x6ec1b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 115 | 0x6ec1b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 116 | 0x6ec1b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x6ec1b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 118 | 0x6ec1b8 | return (unique, 0x10000664, 8) |  | (const, 0x0, 8), (unique, 0x10000664, 8) | inferred |
| 119 | 0x6ec1b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 120 | 0x6ec1b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x6ec1b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 122 | 0x6ec1b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 123 | 0x6ec1b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 124 | 0x6ec1b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x6ec1b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 126 | 0x6ec1b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 127 | 0x6ec1b8 | (unique, 0x10000664, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000664, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 128 | 0x6ec1bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x6ec1bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 130 | 0x6ec1c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x6ec1c0 | (unique, 0x10000150, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000150, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 132 | 0x6ec1c0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000150, 8), (const, 0x1, 8) | inferred |
| 133 | 0x6ec1c4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000007b, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007b, 1), (const, 0x0, 1) | inferred |
| 134 | 0x6ec1c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6ec25c, 1) |  | (ram, 0x6ec25c, 1), (unique, 0x30c00, 1) | inferred |
| 135 | 0x6ec1c4 | (unique, 0x1000007b, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000007b, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 136 | 0x6ec1c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6ec1c8 | if ((unique, 0x31600, 1)) goto (ram, 0x6ec2dc, 1) |  | (ram, 0x6ec2dc, 1), (unique, 0x31600, 1) | inferred |
| 138 | 0x6ec1d0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 139 | 0x6ec1d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf8, 4) | inferred |
| 140 | 0x6ec1d4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x6ec1d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 142 | 0x6ec1dc | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x6ec1dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 144 | 0x6ec1e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100005ec, 8) | exact |
| 145 | 0x6ec1e8 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 146 | 0x6ec1e8 | (unique, 0x10000170, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 147 | 0x6ec1e8 | (unique, 0x10000380, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6ec1e8 | (unique, 0x100005ec, 8) = cast((unique, 0x10000380, 8)) | (unique, 0x100005ec, 8) | (unique, 0x10000380, 8) | inferred |
| 149 | 0x6ec1f8 | *((unique, 0x10000388, 8)) = (unique, 0x100005f4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000388, 8), (unique, 0x100005f4, 8) | exact |
| 150 | 0x6ec1f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10e, 4) | inferred |
| 151 | 0x6ec1f8 | (unique, 0x10000088, 8) = ptrsub((const, 0x0, 8), (const, 0x933c90, 8)) | (unique, 0x10000088, 8) | (const, 0x0, 8), (const, 0x933c90, 8) | inferred |
| 152 | 0x6ec1f8 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x6ec1f8 | (unique, 0x10000388, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 154 | 0x6ec1f8 | (unique, 0x100005f4, 8) = cast((unique, 0x10000088, 8)) | (unique, 0x100005f4, 8) | (unique, 0x10000088, 8) | inferred |
| 155 | 0x6ec1fc | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x8b, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x8b, 1) | inferred |
| 156 | 0x6ec204 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 157 | 0x6ec208 | *((unique, 0x100005fc, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100005fc, 8), (unique, 0x59b00, 1) | exact |
| 158 | 0x6ec208 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x116, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x116, 4) | inferred |
| 159 | 0x6ec208 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 160 | 0x6ec208 | (unique, 0x10000188, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000188, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6ec208 | (unique, 0x10000390, 8) = ptrsub((unique, 0x10000188, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (unique, 0x10000188, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6ec208 | (unique, 0x100005fc, 8) = cast((unique, 0x10000390, 8)) | (unique, 0x100005fc, 8) | (unique, 0x10000390, 8) | inferred |
| 163 | 0x6ec20c | *((register, 0x4008, 8)) = (unique, 0x10000604, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000604, 8) | exact |
| 164 | 0x6ec20c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x119, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x119, 4) | inferred |
| 165 | 0x6ec20c | (unique, 0x10000190, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 166 | 0x6ec20c | (unique, 0x10000198, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6ec20c | (register, 0x4008, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000198, 8), (const, 0x8, 8) | inferred |
| 168 | 0x6ec20c | (unique, 0x10000604, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000604, 8) | (register, 0x40a0, 8) | inferred |
| 169 | 0x6ec210 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 170 | 0x6ec210 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11c, 4) | inferred |
| 171 | 0x6ec210 | (unique, 0x100001a8, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 172 | 0x6ec210 | (unique, 0x100001b0, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0x100001a8, 8), (const, 0x0, 8) | inferred |
| 173 | 0x6ec210 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x100001b0, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x100001b0, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6ec210 | (unique, 0x10000614, 8) = (unique, 0x1000060c, 8) + (const, 0x4, 8) | (unique, 0x10000614, 8) | (unique, 0x1000060c, 8), (const, 0x4, 8) | exact |
| 175 | 0x6ec210 | (unique, 0x1000060c, 8) = cast((unique, 0x100003a0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x100003a0, 8) | inferred |
| 176 | 0x6ec210 | (unique, 0xbc00, 8) = cast((unique, 0x10000614, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000614, 8) | inferred |
| 177 | 0x6ec218 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 178 | 0x6ec218 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x120, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x120, 4) | inferred |
| 179 | 0x6ec218 | (unique, 0x100001c0, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100001c0, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 180 | 0x6ec218 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c0, 8), (const, 0x10, 8) | inferred |
| 181 | 0x6ec21c | *((unique, 0x1000061c, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000061c, 8), (const, 0x0, 4) | exact |
| 182 | 0x6ec21c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x123, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x123, 4) | inferred |
| 183 | 0x6ec21c | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 184 | 0x6ec21c | (unique, 0x100001d8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6ec21c | (unique, 0x100003b0, 8) = ptrsub((unique, 0x100001d8, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x100001d8, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6ec21c | (unique, 0x1000061c, 8) = cast((unique, 0x100003b0, 8)) | (unique, 0x1000061c, 8) | (unique, 0x100003b0, 8) | inferred |
| 187 | 0x6ec220 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 188 | 0x6ec220 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x125, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x125, 4) | inferred |
| 189 | 0x6ec220 | (unique, 0x100001e0, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 190 | 0x6ec220 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x100001e0, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6ec220 | (unique, 0x100003b8, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x8, 8)) | (unique, 0x100003b8, 8) | (unique, 0x100001e8, 8), (const, 0x8, 8) | inferred |
| 192 | 0x6ec220 | (unique, 0x1000062c, 8) = (unique, 0x10000624, 8) + (const, 0x4, 8) | (unique, 0x1000062c, 8) | (unique, 0x10000624, 8), (const, 0x4, 8) | exact |
| 193 | 0x6ec220 | (unique, 0x10000624, 8) = cast((unique, 0x100003b8, 8)) | (unique, 0x10000624, 8) | (unique, 0x100003b8, 8) | inferred |
| 194 | 0x6ec220 | (unique, 0xc000, 8) = cast((unique, 0x1000062c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000062c, 8) | inferred |
| 195 | 0x6ec224 | *((unique, 0x10000634, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000634, 8), (const, 0x0, 2) | exact |
| 196 | 0x6ec224 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x129, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x129, 4) | inferred |
| 197 | 0x6ec224 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 198 | 0x6ec224 | (unique, 0x10000200, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6ec224 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6ec224 | (unique, 0x10000634, 8) = cast((unique, 0x100003c8, 8)) | (unique, 0x10000634, 8) | (unique, 0x100003c8, 8) | inferred |
| 201 | 0x6ec228 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 202 | 0x6ec228 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 203 | 0x6ec228 | (unique, 0x10000208, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 204 | 0x6ec228 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000208, 8), (const, 0x10, 8) | inferred |
| 205 | 0x6ec22c | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6ec22c | if ((unique, 0x31600, 1)) goto (ram, 0x6ec23c, 1) |  | (ram, 0x6ec23c, 1), (unique, 0x31600, 1) | inferred |
| 207 | 0x6ec234 | (ram, 0x325aa0, 8)((unique, 0x1000063c, 8), (unique, 0x10000644, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000063c, 8), (unique, 0x10000644, 8) | inferred |
| 208 | 0x6ec234 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x131, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x131, 4) | inferred |
| 209 | 0x6ec234 | (unique, 0x1000063c, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000063c, 8) | (register, 0x40a0, 8) | inferred |
| 210 | 0x6ec234 | (unique, 0x10000644, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000644, 8) | (register, 0x4008, 8) | inferred |
| 211 | 0x6ec238 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000064c, 8) | exact |
| 212 | 0x6ec238 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 213 | 0x6ec238 | (unique, 0x10000220, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6ec238 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6ec238 | (unique, 0x1000064c, 8) = cast((unique, 0x100003d0, 8)) | (unique, 0x1000064c, 8) | (unique, 0x100003d0, 8) | inferred |
| 216 | 0x6ec23c | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 217 | 0x6ec23c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 218 | 0x6ec23c | (unique, 0x10000578, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000578, 4) | (ram, 0xcdc558, 4) | inferred |
| 219 | 0x6ec248 | (unique, 0x24900, 1) = int_and((register, 0x4040, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (register, 0x4040, 1), (const, 0xf7, 1) | inferred |
| 220 | 0x6ec250 | *((unique, 0x10000654, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x10000654, 8), (unique, 0x24900, 1) | exact |
| 221 | 0x6ec250 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 222 | 0x6ec250 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 223 | 0x6ec250 | (unique, 0x10000230, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 224 | 0x6ec250 | (unique, 0x100003d8, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x100003d8, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 225 | 0x6ec250 | (unique, 0x10000654, 8) = cast((unique, 0x100003d8, 8)) | (unique, 0x10000654, 8) | (unique, 0x100003d8, 8) | inferred |
| 226 | 0x6ec254 | *((unique, 0x1000065c, 8)) = (unique, 0x10000578, 4) |  | (const, 0x1b1, 4), (unique, 0x1000065c, 8), (unique, 0x10000578, 4) | exact |
| 227 | 0x6ec254 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x142, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x142, 4) | inferred |
| 228 | 0x6ec254 | (unique, 0x10000238, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 229 | 0x6ec254 | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6ec254 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000240, 8), (const, 0x8, 8) | inferred |
| 231 | 0x6ec254 | (unique, 0x1000065c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000065c, 8) | (unique, 0xc000, 8) | inferred |
| 232 | 0x6ec25c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x6ec25c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 234 | 0x6ec260 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6ec260 | if ((unique, 0x31600, 1)) goto (ram, 0x6ec1a8, 1) |  | (ram, 0x6ec1a8, 1), (unique, 0x31600, 1) | inferred |
| 236 | 0x6ec264 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x6ec264 | (unique, 0x10000258, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6ec264 | (unique, 0x100003e8, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (unique, 0x10000258, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6ec264 | (unique, 0x100004b8, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 240 | 0x6ec264 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b8, 8), (const, 0x18, 8) | inferred |
| 241 | 0x6ec268 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 242 | 0x6ec268 | (unique, 0x10000268, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 243 | 0x6ec268 | (unique, 0x100003f8, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 244 | 0x6ec268 | (unique, 0x100004c8, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 245 | 0x6ec268 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c8, 8), (const, 0x18, 8) | inferred |
| 246 | 0x6ec26c | (unique, 0x10000278, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 247 | 0x6ec26c | (unique, 0x10000408, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000408, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 248 | 0x6ec26c | (unique, 0x100004d8, 8) = ptrsub((unique, 0x10000408, 8), (const, 0x0, 8)) | (unique, 0x100004d8, 8) | (unique, 0x10000408, 8), (const, 0x0, 8) | inferred |
| 249 | 0x6ec26c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d8, 8), (const, 0x8, 8) | inferred |
| 250 | 0x6ec270 | (unique, 0x10000288, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 251 | 0x6ec270 | (unique, 0x10000418, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 252 | 0x6ec270 | (unique, 0x100004e8, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (unique, 0x10000418, 8), (const, 0x0, 8) | inferred |
| 253 | 0x6ec270 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004e8, 8), (const, 0x8, 8) | inferred |
| 254 | 0x6ec274 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 255 | 0x6ec278 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 256 | 0x6ec27c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 257 | 0x6ec27c | (unique, 0x3b500, 8) = phi((unique, 0x1000059c, 8), (unique, 0x100005a4, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000059c, 8), (unique, 0x100005a4, 8) | inferred |
| 258 | 0x6ec27c | (unique, 0x1000059c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000059c, 8) | (unique, 0x23700, 8) | inferred |
| 259 | 0x6ec27c | (unique, 0x100005a4, 8) = copy((unique, 0x100005bc, 8)) | (unique, 0x100005a4, 8) | (unique, 0x100005bc, 8) | inferred |
| 260 | 0x6ec27c | (unique, 0x100005bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005bc, 8) | (unique, 0x23700, 8) | inferred |
| 261 | 0x6ec280 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 262 | 0x6ec284 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 263 | 0x6ec288 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 264 | 0x6ec288 | (unique, 0x3b500, 8) = phi((unique, 0x1000057c, 8), (unique, 0x10000584, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000057c, 8), (unique, 0x10000584, 8) | inferred |
| 265 | 0x6ec288 | (unique, 0x1000057c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000057c, 8) | (unique, 0x23700, 8) | inferred |
| 266 | 0x6ec288 | (unique, 0x10000584, 8) = copy((unique, 0x100005c4, 8)) | (unique, 0x10000584, 8) | (unique, 0x100005c4, 8) | inferred |
| 267 | 0x6ec288 | (unique, 0x100005c4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005c4, 8) | (unique, 0x23700, 8) | inferred |
| 268 | 0x6ec28c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100004f8, 8) | exact |
| 269 | 0x6ec28c | (unique, 0x100002a8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 270 | 0x6ec28c | (unique, 0x10000428, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 271 | 0x6ec28c | (unique, 0x100004f8, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (unique, 0x10000428, 8), (const, 0x0, 8) | inferred |
| 272 | 0x6ec290 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000500, 8) | exact |
| 273 | 0x6ec290 | (unique, 0x100002b0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 274 | 0x6ec290 | (unique, 0x10000430, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 275 | 0x6ec290 | (unique, 0x10000500, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 276 | 0x6ec294 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100005cc, 8) | exact |
| 277 | 0x6ec294 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 278 | 0x6ec294 | (unique, 0x10000438, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x100002b8, 8), (const, 0x0, 8) | inferred |
| 279 | 0x6ec294 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000438, 8), (const, 0x4, 8) | inferred |
| 280 | 0x6ec294 | (unique, 0x100005cc, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005cc, 8) | (unique, 0xcb00, 8) | inferred |
| 281 | 0x6ec298 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100005d4, 8) | exact |
| 282 | 0x6ec298 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 283 | 0x6ec298 | (unique, 0x10000448, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6ec298 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000448, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000448, 8), (const, 0x4, 8) | inferred |
| 285 | 0x6ec298 | (unique, 0x100005d4, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005d4, 8) | (unique, 0xcb00, 8) | inferred |
| 286 | 0x6ec2a0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 287 | 0x6ec2a4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 288 | 0x6ec2a4 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 289 | 0x6ec2a4 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 290 | 0x6ec2a4 | (register, 0x5044, 4) = subpiece((unique, 0x10000568, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000568, 8), (const, 0x0, 4) | inferred |
| 291 | 0x6ec2a4 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 292 | 0x6ec2a4 | (register, 0x5064, 4) = subpiece((unique, 0x10000570, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000570, 8), (const, 0x0, 4) | inferred |
| 293 | 0x6ec2a4 | (unique, 0x10000568, 8) = int_right((unique, 0x100005dc, 8), (const, 0x20, 4)) | (unique, 0x10000568, 8) | (unique, 0x100005dc, 8), (const, 0x20, 4) | inferred |
| 294 | 0x6ec2a4 | (unique, 0x10000570, 8) = int_right((unique, 0x100005e4, 8), (const, 0x20, 4)) | (unique, 0x10000570, 8) | (unique, 0x100005e4, 8), (const, 0x20, 4) | inferred |
| 295 | 0x6ec2a4 | (unique, 0x100005dc, 8) = cast((register, 0x5040, 8)) | (unique, 0x100005dc, 8) | (register, 0x5040, 8) | inferred |
| 296 | 0x6ec2a4 | (unique, 0x100005e4, 8) = cast((register, 0x5060, 8)) | (unique, 0x100005e4, 8) | (register, 0x5060, 8) | inferred |
| 297 | 0x6ec2ac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 298 | 0x6ec2ac | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 299 | 0x6ec2b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 300 | 0x6ec2b0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 301 | 0x6ec2b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 302 | 0x6ec2c0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43c80000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x43c80000, 4) | inferred |
| 303 | 0x6ec2c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6ec1a8, 1) |  | (ram, 0x6ec1a8, 1), (unique, 0x2b00, 1) | inferred |
| 304 | 0x6ec2c8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 305 | 0x6ec2c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe3, 4) | inferred |
| 306 | 0x6ec2cc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 307 | 0x6ec2cc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 308 | 0x6ec2d4 | (ram, 0x32a870, 8)((unique, 0x1000069c, 8), (register, 0x4008, 8)) |  | (ram, 0x32a870, 8), (unique, 0x1000069c, 8), (register, 0x4008, 8) | inferred |
| 309 | 0x6ec2d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe8, 4) | inferred |
| 310 | 0x6ec2d4 | (unique, 0x1000069c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000069c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec0d8\n0x6ec0f4"]
    BB1["Block 1\n0x6ec18c\n0x6ec1b8"]
    BB2["Block 2\n0x6ec0f8\n0x6ec10c"]
    BB3["Block 3\n0x6ec1bc\n0x6ec1c4"]
    BB4["Block 4\n0x6ec25c\n0x6ec260"]
    BB5["Block 5\n0x6ec1a8\n0x6ec1b8"]
    BB6["Block 6\n0x6ec264\n0x6ec27c"]
    BB7["Block 7\n0x6ec27c\n0x6ec27c"]
    BB8["Block 8\n0x6ec27c\n0x6ec288"]
    BB9["Block 9\n0x6ec288\n0x6ec288"]
    BB10["Block 10\n0x6ec288\n0x6ec2c0"]
    BB11["Block 11\n0x6ec1a8\n0x6ec1b8"]
    BB12["Block 12\n0x6ec1c8\n0x6ec1c8"]
    BB13["Block 13\n0x6ec1cc\n0x6ec22c"]
    BB14["Block 14\n0x6ec230\n0x6ec238"]
    BB15["Block 15\n0x6ec1a8\n0x6ec258"]
    BB16["Block 16\n0x6ec110\n0x6ec114"]
    BB17["Block 17\n0x6ec1a8\n0x6ec1b8"]
    BB18["Block 18\n0x6ec118\n0x6ec11c"]
    BB19["Block 19\n0x6ec1a8\n0x6ec1b8"]
    BB20["Block 20\n0x6ec120\n0x6ec13c"]
    BB21["Block 21\n0x6ec13c\n0x6ec13c"]
    BB22["Block 22\n0x6ec13c\n0x6ec148"]
    BB23["Block 23\n0x6ec148\n0x6ec148"]
    BB24["Block 24\n0x6ec148\n0x6ec180"]
    BB25["Block 25\n0x6ec1a8\n0x6ec1b8"]
    BB26["Block 26\n0x6ec184\n0x6ec184"]
    BB27["Block 27\n0x6ec1a8\n0x6ec2d8"]
    BB28["Block 28\n0x6ec1a8\n0x6ec2e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB28
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB28
    BB12 -->|"branch false"| BB28
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB28
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB28
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB28
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ec0d8 | 0x6ec0f4 | 0 | 2 |
| 1 | 0x6ec18c | 0x6ec1b8 | 1 | 0 |
| 2 | 0x6ec0f8 | 0x6ec10c | 1 | 2 |
| 3 | 0x6ec1bc | 0x6ec1c4 | 1 | 2 |
| 4 | 0x6ec25c | 0x6ec260 | 1 | 2 |
| 5 | 0x6ec1a8 | 0x6ec1b8 | 1 | 0 |
| 6 | 0x6ec264 | 0x6ec27c | 1 | 2 |
| 7 | 0x6ec27c | 0x6ec27c | 1 | 1 |
| 8 | 0x6ec27c | 0x6ec288 | 2 | 2 |
| 9 | 0x6ec288 | 0x6ec288 | 1 | 1 |
| 10 | 0x6ec288 | 0x6ec2c0 | 2 | 2 |
| 11 | 0x6ec1a8 | 0x6ec1b8 | 1 | 0 |
| 12 | 0x6ec1c8 | 0x6ec1c8 | 1 | 2 |
| 13 | 0x6ec1cc | 0x6ec22c | 1 | 2 |
| 14 | 0x6ec230 | 0x6ec238 | 1 | 1 |
| 15 | 0x6ec1a8 | 0x6ec258 | 2 | 0 |
| 16 | 0x6ec110 | 0x6ec114 | 1 | 2 |
| 17 | 0x6ec1a8 | 0x6ec1b8 | 1 | 0 |
| 18 | 0x6ec118 | 0x6ec11c | 1 | 2 |
| 19 | 0x6ec1a8 | 0x6ec1b8 | 1 | 0 |
| 20 | 0x6ec120 | 0x6ec13c | 1 | 2 |
| 21 | 0x6ec13c | 0x6ec13c | 1 | 1 |
| 22 | 0x6ec13c | 0x6ec148 | 2 | 2 |
| 23 | 0x6ec148 | 0x6ec148 | 1 | 1 |
| 24 | 0x6ec148 | 0x6ec180 | 2 | 2 |
| 25 | 0x6ec1a8 | 0x6ec1b8 | 1 | 0 |
| 26 | 0x6ec184 | 0x6ec184 | 1 | 2 |
| 27 | 0x6ec1a8 | 0x6ec2d8 | 2 | 0 |
| 28 | 0x6ec1a8 | 0x6ec2e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec0d8\n0x6ec0f7"]
    BB1["Block 1\n0x6ec0f8\n0x6ec10f"]
    BB2["Block 2\n0x6ec110\n0x6ec117"]
    BB3["Block 3\n0x6ec118\n0x6ec11f"]
    BB4["Block 4\n0x6ec120\n0x6ec183"]
    BB5["Block 5\n0x6ec184\n0x6ec187"]
    BB6["Block 6\n0x6ec188\n0x6ec18b"]
    BB7["Block 7\n0x6ec18c\n0x6ec1a7"]
    BB8["Block 8\n0x6ec1a8\n0x6ec1bb"]
    BB9["Block 9\n0x6ec1bc\n0x6ec1c7"]
    BB10["Block 10\n0x6ec1c8\n0x6ec1cb"]
    BB11["Block 11\n0x6ec1cc\n0x6ec22f"]
    BB12["Block 12\n0x6ec230\n0x6ec23b"]
    BB13["Block 13\n0x6ec23c\n0x6ec25b"]
    BB14["Block 14\n0x6ec25c\n0x6ec263"]
    BB15["Block 15\n0x6ec264\n0x6ec2c3"]
    BB16["Block 16\n0x6ec2c4\n0x6ec2db"]
    BB17["Block 17\n0x6ec2dc\n0x6ec2e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB8
    BB14 -->|"CONDITIONAL JUMP"| BB8
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB8
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB8
    BB17 -->|"UNCONDITIONAL JUMP"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ec0d8 | 0x6ec0f7 | 8 |
| 1 | 0x6ec0f8 | 0x6ec10f | 6 |
| 2 | 0x6ec110 | 0x6ec117 | 2 |
| 3 | 0x6ec118 | 0x6ec11f | 2 |
| 4 | 0x6ec120 | 0x6ec183 | 25 |
| 5 | 0x6ec184 | 0x6ec187 | 1 |
| 6 | 0x6ec188 | 0x6ec18b | 1 |
| 7 | 0x6ec18c | 0x6ec1a7 | 7 |
| 8 | 0x6ec1a8 | 0x6ec1bb | 5 |
| 9 | 0x6ec1bc | 0x6ec1c7 | 3 |
| 10 | 0x6ec1c8 | 0x6ec1cb | 1 |
| 11 | 0x6ec1cc | 0x6ec22f | 25 |
| 12 | 0x6ec230 | 0x6ec23b | 3 |
| 13 | 0x6ec23c | 0x6ec25b | 8 |
| 14 | 0x6ec25c | 0x6ec263 | 2 |
| 15 | 0x6ec264 | 0x6ec2c3 | 24 |
| 16 | 0x6ec2c4 | 0x6ec2db | 6 |
| 17 | 0x6ec2dc | 0x6ec2e3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 3 | 12 |
| 12 | 13 |
| 13 | 14 |
| 2 | 16 |
| 16 | 18 |
| 18 | 20 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexRoadRage * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000664 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000388, 8) |
| global_write | addr: (unique, 0x100005fc, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000061c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000634, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000654, 8) |
| global_write | addr: (unique, 0x1000065c, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32a870, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    ControlSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    ControlSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsDriver_callee["CTaskComplexEnterCarAsDriver"]
    ControlSubTask -->|"call"| CTaskComplexEnterCarAsDriver_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ec104` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6ec1a4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6ec1d0` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ec1dc` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ec234` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6ec2c8` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x32a870` | `0x6ec2d4` | No | Yes | CTaskComplexEnterCarAsDriver |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f1d0` | — | — | INDIRECTION | No | Yes |
| `0x8ec2f0` | — | — | DATA | No | Yes |
| `0x9340a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexRoadRage::ControlSubTask | CTaskComplexRoadRage | WRITE | Yes | Yes |

## Class Context: `CTaskComplexRoadRage`

```mermaid
classDiagram
    class CTaskComplexRoadRage {
        CTaskComplex super_CTaskComplex
        CPed * m_pTargetPed
        CTaskComplexRoadRage()
        CTaskComplexRoadRage()
        virtual ~CTaskComplexRoadRage()
        virtual ~CTaskComplexRoadRage()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934030`
