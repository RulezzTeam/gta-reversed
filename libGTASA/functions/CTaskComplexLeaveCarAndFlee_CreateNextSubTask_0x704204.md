# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexLeaveCarAndFlee::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x704204` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexLeaveCarAndFlee * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexLeaveCarAndFlee` |
| **Class** | `CTaskComplexLeaveCarAndFlee` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x704204` .. `0x704393` |

## Function Metadata

**Comment:**

TaskCar.cpp:5955
DWARF DIE: f05395
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexLeaveCarAndFlee * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x704204
 * Qualified namespace: CTaskComplexLeaveCarAndFlee
 * Class / struct (namespace): CTaskComplexLeaveCarAndFlee
 * Signature: CTask * CreateNextSubTask(CTaskComplexLeaveCarAndFlee * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * CALLEE: GetWanderTaskByPedType @ 0x31f900 | CTaskComplexWander
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: CTaskComplexSmartFleePoint @ 0x32bcf0 | CTaskComplexSmartFleePoint
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTaskComplexLeaveCarAndFlee * | CTaskComplexLeaveCarAndFlee
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CTaskComplexSmartFleePoint * | CTaskComplexSmartFleePoint
 * TYPE: CTaskSimpleGoToPoint * | CTaskSimpleGoToPoint
 * TYPE: int | int
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:5955
   DWARF DIE: f05395
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexLeaveCarAndFlee * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexLeaveCarAndFlee::CreateNextSubTask(CTaskComplexLeaveCarAndFlee *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  CTaskSimpleGoToPoint *this_00;
  CTaskComplexSmartFleePoint *this_01;
  CTaskComplexWander *pTask;
  CSimpleTransform *pCVar3;
  CVehicle *pCVar4;
  CMatrix *pCVar5;
  CPedIntelligence *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar2 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar2 == 0x38e) {
    pCVar6 = pPed->m_pPedIntelligence;
    pTask = CTaskComplexWander::GetWanderTaskByPedType(pPed);
                    /* Begin: inline void AddTaskDefault(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
    CTaskManager::SetTask(&pCVar6->m_taskManager,(CTask *)pTask,4,false);
LAB_00704350:
    this_01 = (CTaskComplexSmartFleePoint *)0x0;
  }
  else {
    if (iVar2 != 900) {
      if (iVar2 != 0x2c0) goto LAB_00704350;
      pCVar4 = pPed->m_pMyVehicle;
      if ((pCVar4 != (CVehicle *)0x0) && (pCVar4->m_baseVehicleType == 5)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: CVector w@[???]
                       Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexLeaveCarAndFlee * this, int
                       iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
        pCVar5 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar3 = &(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar5 != (CMatrix *)0x0) {
          pCVar3 = (CSimpleTransform *)&pCVar5->tx;
        }
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
        fVar9 = pCVar5->yy;
        fVar7 = (CModelInfo::ms_modelInfoPtrs[(pCVar4->super_CPhysical).super_CEntity.m_nModelIndex]
                 ->m_pColModel->super_CBoundingBox).m_sphereBound.m_fRadius * -2.0;
        fVar8 = pCVar5->zy;
        (this->m_vFleePoint).super_RwV3d.x =
             (pCVar3->m_translate).super_RwV3d.x + fVar7 * pCVar5->xy;
        (this->m_vFleePoint).super_RwV3d.y = (pCVar3->m_translate).super_RwV3d.y + fVar7 * fVar9;
        (this->m_vFleePoint).super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z + fVar7 * fVar8;
        this_00 = CTask::operator_new(0x38);
        CTaskSimpleGoToPoint::CTaskSimpleGoToPoint(this_00,6,&this->m_vFleePoint,0.5,false,false);
        return (CTask *)this_00;
      }
    }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexLeaveCarAndFlee * this, int
                       iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
    bVar1 = this->m_bWaitUntilCarHasSlowedDown;
    this_01 = CTask::operator_new(0x50);
    if (bVar1 == false) {
      pCVar3 = (CSimpleTransform *)&this->m_vFleePoint;
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar3 = &(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform
      ;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar5->tx;
      }
    }
    CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint
              (this_01,&pCVar3->m_translate,false,60.0,1000000);
  }
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x704218` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x704218` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x704218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x704220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007c, 8)` | Load value from memory address |
| 4 | `0x704220` | **PTRSUB** | `(unique, 0x1000007c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x704224` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x704224` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x704228` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x70422c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38e, 4)` | Integer equality comparison (==) |
| 9 | `0x704230` | **CBRANCH** | `` | `(ram, 0x704330, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x704234` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer inequality comparison (!=) |
| 11 | `0x704238` | **CBRANCH** | `` | `(ram, 0x7042e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x70423c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x704240` | **CBRANCH** | `` | `(ram, 0x704350, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x704244` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x704244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x704248` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 17 | `0x704248` | **CBRANCH** | `` | `(ram, 0x7042e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x70424c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x70424c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x704250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 21 | `0x704254` | **CBRANCH** | `` | `(ram, 0x7042e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x70425c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 23 | `0x70425c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x70425c` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x70425c` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x70425c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a4, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x70426c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 28 | `0x70426c` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x70426c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000064, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x704270` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x704270` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x704270` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x704270` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x100001b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x704270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000264, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x704274` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x704274` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0x100000bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x704274` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(unique, 0x100001c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x704274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000274, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x704278` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x704278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x70427c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x704280` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x704284` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x704284` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000304, 8), (unique, 0x1000030c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x704284` | **COPY** | `(unique, 0x10000304, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 46 | `0x704284` | **COPY** | `(unique, 0x1000030c, 8)` | `(unique, 0x10000334, 8)` | Direct copy/assignment of a value |
| 47 | `0x704284` | **CAST** | `(unique, 0x10000334, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 48 | `0x704288` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x704288` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x704288` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(unique, 0x100001dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x704288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000284, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x70428c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000294, 8)` | Load value from memory address |
| 53 | `0x70428c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x70428c` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x70428c` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x100001ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x704290` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 57 | `0x704290` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 58 | `0x704290` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x704290` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4050, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x704294` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 61 | `0x704298` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x704298` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x70429c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 64 | `0x70429c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 65 | `0x7042a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (register, 0x5040, 4)` | Store value to memory address |
| 66 | `0x7042a0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7042a0` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7042a0` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7042a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x7042a4` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7042a4` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7042a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7042a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 74 | `0x7042a8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 75 | `0x7042ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 76 | `0x7042ac` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7042ac` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7042ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7042b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x7042b0` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7042b0` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x10000124, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7042b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7042b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 84 | `0x7042b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 85 | `0x7042b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 86 | `0x7042b8` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x7042b8` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7042b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7042bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 90 | `0x7042e0` | **CALL** | `` | `(ram, 0x324dc0, 8), (register, 0x4000, 8), (const, 0x6, 4), (register...` | Direct function call |
| 91 | `0x7042e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x7042e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7042f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 94 | `0x7042f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x7042f8` | **CBRANCH** | `` | `(ram, 0x704358, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7042fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x7042fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x704310` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x704310` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x704310` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(unique, 0x10000154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x704310` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x1000023c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x704310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x704314` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x704314` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(unique, 0x10000164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x704314` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x1000024c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x704314` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x704320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x704324` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x704328` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x704328` | **COPY** | `(unique, 0x1000031c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 111 | `0x704328` | **COPY** | `(unique, 0x10000324, 8)` | `(unique, 0x1000034c, 8)` | Direct copy/assignment of a value |
| 112 | `0x704328` | **CAST** | `(unique, 0x1000034c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 113 | `0x704330` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x704330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x704338` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f900, 8), (register, 0x4008, 8)` | Direct function call |
| 116 | `0x704340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x70434c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000032c, 8), (c...` | Direct function call |
| 118 | `0x70434c` | **CAST** | `(unique, 0x1000032c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 119 | `0x704350` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 120 | `0x704354` | **BRANCH** | `` | `(ram, 0x704380, 1)` | Unconditional jump to target address |
| 121 | `0x704368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x704370` | **COPY** | `(unique, 0x10000314, 8)` | `(unique, 0x10000344, 8)` | Direct copy/assignment of a value |
| 123 | `0x704370` | **CAST** | `(unique, 0x10000344, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 124 | `0x704374` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000314, 8), (unique, 0x1000031c, 8), (unique, 0x10000324...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x70437c` | **CALL** | `` | `(ram, 0x32bcf0, 8), (register, 0x4000, 8), (unique, 0x10000354, 8), (...` | Direct function call |
| 126 | `0x70437c` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x704380` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 128 | `0x704380` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x704380` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 130 | `0x704390` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000035c, 8)` | Return from current function |
| 131 | `0x704390` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000033c, 8)` | Return from current function |
| 132 | `0x704390` | **CAST** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 133 | `0x704390` | **CAST** | `(unique, 0x1000035c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 327 | 951 | 624 |
| fVar9 | (register, 0x5080, 4) | ? | — | 156 | 182 | 26 |
| fVar8 | (register, 0x5020, 4) | ? | — | 167 | 192 | 25 |
| fVar7 | (register, 0x5000, 4) | ? | — | 161 | 192 | 31 |
| this | (register, 0x4000, 8) | ? | — | 917 | 953 | 36 |
| pTask | (register, 0x4000, 8) | ? | — | 327 | 1008 | 681 |
| this_01 | (register, 0x4000, 8) | ? | — | 242 | 612 | 370 |
| this_01 | (register, 0x4098, 8) | ? | — | 219 | 612 | 393 |
| this_01 | (register, 0x4098, 8) | ? | — | 321 | 612 | 291 |
| this_00 | (register, 0x4000, 8) | ? | — | 197 | 1001 | 804 |
| iVar2 | (register, 0x4000, 4) | ? | — | 32 | 60 | 28 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 324 | 952 | 628 |
| pCVar5 | (register, 0x4050, 8) | ? | — | 106 | 933 | 827 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 255 | 950 | 695 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 68 | 927 | 859 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 395 | 940 | 545 |
| pCVar3 | (unique, 0x10000304, 8) | ? | — | 395 | 1003 | 608 |
| pCVar3 | (unique, 0x1000030c, 8) | ? | — | 395 | 1004 | 609 |
| pCVar3 | (unique, 0x10000314, 8) | ? | — | 531 | 1005 | 474 |
| pCVar3 | (unique, 0x1000031c, 8) | ? | — | 531 | 1006 | 475 |
| pCVar3 | (unique, 0x10000324, 8) | ? | — | 531 | 1007 | 476 |
| pCVar3 | (register, 0x4008, 8) | ? | — | 531 | 1013 | 482 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 238 | 244 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexLeaveCarAndFlee * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x4098, 8) | 0x704380 | COPY@0x704380 |
| pCVar3 | (unique, 0x3b500, 8) | 0x704284 | PTRSUB@0x70428c, PTRSUB@0x7042a4, PTRSUB@0x7042b0 |
| pCVar3 | (register, 0x4008, 8) | 0x704374 | PTRSUB@0x70437c |

### SSA Def-Use Graph

Nodes: 23 | Edges: 69

## Decompiler AST

Nodes: 285 | Edges: 284

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x704204 | — |
| block_1 | BlockNode | B1 | 0x704330 | — |
| block_2 | BlockNode | B2 | 0x704234 | — |
| block_3 | BlockNode | B3 | 0x70423c | — |
| block_4 | BlockNode | B4 | 0x704350 | — |
| block_5 | BlockNode | B5 | 0x704244 | — |
| block_6 | BlockNode | B6 | 0x70424c | — |
| block_7 | BlockNode | B7 | 0x704258 | — |
| block_8 | BlockNode | B8 | 0x704284 | — |
| block_9 | BlockNode | B9 | 0x704284 | — |
| block_10 | BlockNode | B10 | 0x7042e8 | — |
| block_11 | BlockNode | B11 | 0x704358 | — |
| block_12 | BlockNode | B12 | 0x7042fc | — |
| block_13 | BlockNode | B13 | 0x704328 | — |
| block_14 | BlockNode | B14 | 0x704374 | — |
| block_15 | BlockNode | B15 | 0x704380 | — |
| stmt_0 | StmtNode | load | 0x704218 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x704218 | 1 |
| expr_3 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x704218 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006c, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x704220 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000007c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x704220 | 4 |
| expr_9 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x704224 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x704224 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x704228 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x70422c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38e, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x704230 | 9 |
| expr_19 | ExprNode | None (ram, 0x704330, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x704234 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x704238 | 11 |
| expr_23 | ExprNode | None (ram, 0x7042e8, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x70423c | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x704240 | 13 |
| expr_27 | ExprNode | None (ram, 0x704350, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x704244 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x704244 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x704248 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x704248 | 17 |
| expr_35 | ExprNode | None (ram, 0x7042e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x70424c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x70424c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x704250 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x704254 | 21 |
| expr_43 | ExprNode | None (ram, 0x7042e8, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x70425c | 22 |
| expr_45 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x70425c | 23 |
| expr_47 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x70425c | 24 |
| expr_49 | ExprNode | (unique, 0x10000094, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70425c | 25 |
| expr_51 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x70425c | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a4, 8), (const, 0x32, 8) | — | — |
| stmt_54 | StmtNode | load | 0x70426c | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70426c | 28 |
| expr_57 | ExprNode | (unique, 0x10000064, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x70426c | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000064, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_60 | StmtNode | load | 0x704270 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x704270 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x704270 | 32 |
| expr_65 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x704270 | 33 |
| expr_67 | ExprNode | (unique, 0x10000264, 8) (unique, 0x100001b4, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x704270 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000264, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x704274 | 35 |
| expr_71 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x704274 | 36 |
| expr_73 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x100000bc, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x704274 | 37 |
| expr_75 | ExprNode | (unique, 0x10000274, 8) (unique, 0x100001c4, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x704274 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000274, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x704278 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x704278 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x70427c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x704280 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x704284 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x704284 | 44 |
| expr_89 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000304, 8), (unique, 0x1000030c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x704284 | 45 |
| expr_91 | ExprNode | (unique, 0x10000304, 8) (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x704284 | 46 |
| expr_93 | ExprNode | (unique, 0x1000030c, 8) (unique, 0x10000334, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x704284 | 47 |
| expr_95 | ExprNode | (unique, 0x10000334, 8) (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | load | 0x704288 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x704288 | 49 |
| expr_99 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x704288 | 50 |
| expr_101 | ExprNode | (unique, 0x10000284, 8) (unique, 0x100001dc, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x704288 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000284, 8), (const, 0xc, 8) | — | — |
| stmt_104 | StmtNode | load | 0x70428c | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000294, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x70428c | 53 |
| expr_107 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x70428c | 54 |
| expr_109 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x70428c | 55 |
| expr_111 | ExprNode | (unique, 0x10000294, 8) (unique, 0x100001ec, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x704290 | 56 |
| expr_113 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_114 | StmtNode | load | 0x704290 | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x704290 | 58 |
| expr_117 | ExprNode | (unique, 0xef00, 8) (register, 0x4050, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x704290 | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4050, 8), (const, 0x14, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x704294 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0xc0000000, 4) | — | — |
| stmt_122 | StmtNode | load | 0x704298 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x704298 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x70429c | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x70429c | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_130 | StmtNode | store | 0x7042a0 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7042a0 | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7042a0 | 67 |
| expr_135 | ExprNode | (unique, 0x100000fc, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7042a0 | 68 |
| expr_137 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7042a4 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7042a4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000104, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7042a4 | 71 |
| expr_143 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7042a4 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fc, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7042a8 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7042a8 | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_150 | StmtNode | store | 0x7042ac | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7042ac | 76 |
| expr_153 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7042ac | 77 |
| expr_155 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7042ac | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020c, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7042b0 | 79 |
| expr_159 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7042b0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000124, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7042b0 | 81 |
| expr_163 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x10000124, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7042b0 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021c, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7042b4 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7042b4 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_170 | StmtNode | store | 0x7042b8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7042b8 | 86 |
| expr_173 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7042b8 | 87 |
| expr_175 | ExprNode | (unique, 0x1000022c, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7042b8 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022c, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x7042bc | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x38, 8) | — | — |
| stmt_180 | StmtNode | call | 0x7042e0 | 90 |
| expr_181 | ExprNode | None (ram, 0x324dc0, 8), (register, 0x4000, 8), (const, 0x6, 4), (register, 0... | — | — |
| stmt_182 | StmtNode | load | 0x7042e8 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7042e8 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_186 | StmtNode | call | 0x7042f0 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7042f8 | 94 |
| expr_189 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x7042f8 | 95 |
| expr_191 | ExprNode | None (ram, 0x704358, 1), (unique, 0x31500, 1) | — | — |
| stmt_192 | StmtNode | load | 0x7042fc | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7042fc | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_196 | StmtNode | load | 0x704310 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x704310 | 99 |
| expr_199 | ExprNode | (unique, 0x10000154, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x704310 | 100 |
| expr_201 | ExprNode | (unique, 0x1000023c, 8) (unique, 0x10000154, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x704310 | 101 |
| expr_203 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x1000023c, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x704310 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002bc, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x704314 | 103 |
| expr_207 | ExprNode | (unique, 0x10000164, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x704314 | 104 |
| expr_209 | ExprNode | (unique, 0x1000024c, 8) (unique, 0x10000164, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x704314 | 105 |
| expr_211 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x1000024c, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x704314 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002cc, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x704320 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x704324 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x704328 | 109 |
| expr_219 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x704328 | 110 |
| expr_221 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x704328 | 111 |
| expr_223 | ExprNode | (unique, 0x10000324, 8) (unique, 0x1000034c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x704328 | 112 |
| expr_225 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | load | 0x704330 | 113 |
| expr_227 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x704330 | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_230 | StmtNode | call | 0x704338 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 8) (ram, 0x31f900, 8), (register, 0x4008, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x704340 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | call | 0x70434c | 117 |
| expr_235 | ExprNode | None (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000032c, 8), (cons... | — | — |
| stmt_236 | StmtNode | assignment | 0x70434c | 118 |
| expr_237 | ExprNode | (unique, 0x1000032c, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x704350 | 119 |
| expr_239 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x704354 | 120 |
| expr_241 | ExprNode | None (ram, 0x704380, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x704368 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x704370 | 122 |
| expr_245 | ExprNode | (unique, 0x10000314, 8) (unique, 0x10000344, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x704370 | 123 |
| expr_247 | ExprNode | (unique, 0x10000344, 8) (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x704374 | 124 |
| expr_249 | ExprNode | (register, 0x4008, 8) (unique, 0x10000314, 8), (unique, 0x1000031c, 8), (uniq... | — | — |
| stmt_250 | StmtNode | call | 0x70437c | 125 |
| expr_251 | ExprNode | None (ram, 0x32bcf0, 8), (register, 0x4000, 8), (unique, 0x10000354, 8), (con... | — | — |
| stmt_252 | StmtNode | assignment | 0x70437c | 126 |
| expr_253 | ExprNode | (unique, 0x10000354, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x704380 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x704380 | 128 |
| expr_257 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x704380 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | return | 0x704390 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (unique, 0x1000035c, 8) | — | — |
| stmt_262 | StmtNode | return | 0x704390 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (unique, 0x1000033c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x704390 | 132 |
| expr_265 | ExprNode | (unique, 0x1000033c, 8) (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x704390 | 133 |
| expr_267 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x704218 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x704218 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x704218 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006c, 8), (const, 0x10, 8) | inferred |
| 3 | 0x704220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000007c, 8) | exact |
| 4 | 0x704220 | (unique, 0x1000007c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x704224 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x704224 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x704228 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x70422c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38e, 4) | inferred |
| 9 | 0x704230 | if ((register, 0x108, 1)) goto (ram, 0x704330, 1) |  | (ram, 0x704330, 1), (register, 0x108, 1) | inferred |
| 10 | 0x704234 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 11 | 0x704238 | if ((register, 0x108, 1)) goto (ram, 0x7042e8, 1) |  | (ram, 0x7042e8, 1), (register, 0x108, 1) | inferred |
| 12 | 0x70423c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 13 | 0x704240 | if ((register, 0x108, 1)) goto (ram, 0x704350, 1) |  | (ram, 0x704350, 1), (register, 0x108, 1) | inferred |
| 14 | 0x704244 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x704244 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 16 | 0x704248 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x704248 | if ((unique, 0x31600, 1)) goto (ram, 0x7042e8, 1) |  | (ram, 0x7042e8, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x70424c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x70424c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 20 | 0x704250 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 21 | 0x704254 | if ((register, 0x108, 1)) goto (ram, 0x7042e8, 1) |  | (ram, 0x7042e8, 1), (register, 0x108, 1) | inferred |
| 22 | 0x70425c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 23 | 0x70425c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 24 | 0x70425c | (unique, 0x10000094, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x70425c | (unique, 0x100001a4, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 26 | 0x70425c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a4, 8), (const, 0x32, 8) | inferred |
| 27 | 0x70426c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 28 | 0x70426c | (unique, 0x10000064, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000064, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 29 | 0x70426c | (unique, 0xe300, 8) = ptradd((unique, 0x10000064, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000064, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 30 | 0x704270 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x704270 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 32 | 0x704270 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 33 | 0x704270 | (unique, 0x10000264, 8) = ptrsub((unique, 0x100001b4, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x100001b4, 8), (const, 0x0, 8) | inferred |
| 34 | 0x704270 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000264, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000264, 8), (const, 0x18, 8) | inferred |
| 35 | 0x704274 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x704274 | (unique, 0x100001c4, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0x100000bc, 8), (const, 0x0, 8) | inferred |
| 37 | 0x704274 | (unique, 0x10000274, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x0, 8)) | (unique, 0x10000274, 8) | (unique, 0x100001c4, 8), (const, 0x0, 8) | inferred |
| 38 | 0x704274 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000274, 8), (const, 0x8, 8) | inferred |
| 39 | 0x704278 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x704278 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 41 | 0x70427c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 42 | 0x704280 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 43 | 0x704284 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 44 | 0x704284 | (unique, 0x3b500, 8) = phi((unique, 0x10000304, 8), (unique, 0x1000030c, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000304, 8), (unique, 0x1000030c, 8) | inferred |
| 45 | 0x704284 | (unique, 0x10000304, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000304, 8) | (unique, 0x23700, 8) | inferred |
| 46 | 0x704284 | (unique, 0x1000030c, 8) = copy((unique, 0x10000334, 8)) | (unique, 0x1000030c, 8) | (unique, 0x10000334, 8) | inferred |
| 47 | 0x704284 | (unique, 0x10000334, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000334, 8) | (unique, 0x23700, 8) | inferred |
| 48 | 0x704288 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x704288 | (unique, 0x100001dc, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 50 | 0x704288 | (unique, 0x10000284, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x18, 8)) | (unique, 0x10000284, 8) | (unique, 0x100001dc, 8), (const, 0x18, 8) | inferred |
| 51 | 0x704288 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000284, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000284, 8), (const, 0xc, 8) | inferred |
| 52 | 0x70428c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000294, 8) | exact |
| 53 | 0x70428c | (unique, 0x100000d4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x70428c | (unique, 0x100001ec, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 55 | 0x70428c | (unique, 0x10000294, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x100001ec, 8), (const, 0x0, 8) | inferred |
| 56 | 0x704290 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 57 | 0x704290 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 58 | 0x704290 | (unique, 0xef00, 8) = ptrsub((register, 0x4050, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0x10, 8) | inferred |
| 59 | 0x704290 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4050, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4050, 8), (const, 0x14, 8) | inferred |
| 60 | 0x704294 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0xc0000000, 4) | inferred |
| 61 | 0x704298 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x704298 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 63 | 0x70429c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 64 | 0x70429c | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 65 | 0x7042a0 | *((unique, 0x100001f4, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (register, 0x5040, 4) | exact |
| 66 | 0x7042a0 | (register, 0x40a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 67 | 0x7042a0 | (unique, 0x100000fc, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7042a0 | (unique, 0x100001f4, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7042a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x7042a4 | (unique, 0x10000104, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7042a4 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7042a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fc, 8), (const, 0x4, 8) | inferred |
| 73 | 0x7042a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 74 | 0x7042a8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 75 | 0x7042ac | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 76 | 0x7042ac | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 77 | 0x7042ac | (unique, 0x1000020c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7042ac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020c, 8), (const, 0x4, 8) | inferred |
| 79 | 0x7042b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x7042b0 | (unique, 0x10000124, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7042b0 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x10000124, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x10000124, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7042b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021c, 8), (const, 0x8, 8) | inferred |
| 83 | 0x7042b4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 84 | 0x7042b4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 85 | 0x7042b8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 86 | 0x7042b8 | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 87 | 0x7042b8 | (unique, 0x1000022c, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7042b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022c, 8), (const, 0x8, 8) | inferred |
| 89 | 0x7042bc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 90 | 0x7042e0 | (ram, 0x324dc0, 8)((register, 0x4000, 8), (const, 0x6, 4), (register, 0x40a0, 8), (const, 0x3f000000, 4), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x324dc0, 8), (register, 0x4000, 8), (const, 0x6, 4), (regist... | inferred |
| 91 | 0x7042e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x7042e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 93 | 0x7042f0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 94 | 0x7042f8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 95 | 0x7042f8 | if ((unique, 0x31500, 1)) goto (ram, 0x704358, 1) |  | (ram, 0x704358, 1), (unique, 0x31500, 1) | inferred |
| 96 | 0x7042fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x7042fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 98 | 0x704310 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x704310 | (unique, 0x10000154, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x704310 | (unique, 0x1000023c, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x0, 8)) | (unique, 0x1000023c, 8) | (unique, 0x10000154, 8), (const, 0x0, 8) | inferred |
| 101 | 0x704310 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x1000023c, 8), (const, 0x0, 8) | inferred |
| 102 | 0x704310 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bc, 8), (const, 0x18, 8) | inferred |
| 103 | 0x704314 | (unique, 0x10000164, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x704314 | (unique, 0x1000024c, 8) = ptrsub((unique, 0x10000164, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (unique, 0x10000164, 8), (const, 0x0, 8) | inferred |
| 105 | 0x704314 | (unique, 0x100002cc, 8) = ptrsub((unique, 0x1000024c, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x1000024c, 8), (const, 0x0, 8) | inferred |
| 106 | 0x704314 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002cc, 8), (const, 0x8, 8) | inferred |
| 107 | 0x704320 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 108 | 0x704324 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 109 | 0x704328 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 110 | 0x704328 | (unique, 0x1000031c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000031c, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x704328 | (unique, 0x10000324, 8) = copy((unique, 0x1000034c, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000034c, 8) | inferred |
| 112 | 0x704328 | (unique, 0x1000034c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000034c, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x704330 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x704330 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 115 | 0x704338 | (register, 0x4000, 8) = (ram, 0x31f900, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31f900, 8), (register, 0x4008, 8) | inferred |
| 116 | 0x704340 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 117 | 0x70434c | (ram, 0x324b30, 8)((unique, 0x23700, 8), (unique, 0x1000032c, 8), (const, 0x4, 4), (const, 0x0, 1)) |  | (ram, 0x324b30, 8), (unique, 0x23700, 8), (unique, 0x1000032c, 8), ... | inferred |
| 118 | 0x70434c | (unique, 0x1000032c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000032c, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x704350 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 120 | 0x704354 | branch((ram, 0x704380, 1)) |  | (ram, 0x704380, 1) | inferred |
| 121 | 0x704368 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 122 | 0x704370 | (unique, 0x10000314, 8) = copy((unique, 0x10000344, 8)) | (unique, 0x10000314, 8) | (unique, 0x10000344, 8) | inferred |
| 123 | 0x704370 | (unique, 0x10000344, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000344, 8) | (unique, 0x23700, 8) | inferred |
| 124 | 0x704374 | (register, 0x4008, 8) = phi((unique, 0x10000314, 8), (unique, 0x1000031c, 8), (unique, 0x10000324, 8)) | (register, 0x4008, 8) | (unique, 0x10000314, 8), (unique, 0x1000031c, 8), (unique, 0x100003... | inferred |
| 125 | 0x70437c | (ram, 0x32bcf0, 8)((register, 0x4000, 8), (unique, 0x10000354, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4)) |  | (ram, 0x32bcf0, 8), (register, 0x4000, 8), (unique, 0x10000354, 8),... | inferred |
| 126 | 0x70437c | (unique, 0x10000354, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000354, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 127 | 0x704380 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 128 | 0x704380 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 129 | 0x704380 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x704390 | return (unique, 0x1000035c, 8) |  | (const, 0x0, 8), (unique, 0x1000035c, 8) | inferred |
| 131 | 0x704390 | return (unique, 0x1000033c, 8) |  | (const, 0x0, 8), (unique, 0x1000033c, 8) | inferred |
| 132 | 0x704390 | (unique, 0x1000033c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8) | inferred |
| 133 | 0x704390 | (unique, 0x1000035c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000035c, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x704204\n0x704230"]
    BB1["Block 1\n0x704330\n0x70434c"]
    BB2["Block 2\n0x704234\n0x704238"]
    BB3["Block 3\n0x70423c\n0x704240"]
    BB4["Block 4\n0x704350\n0x704354"]
    BB5["Block 5\n0x704244\n0x704248"]
    BB6["Block 6\n0x70424c\n0x704254"]
    BB7["Block 7\n0x704258\n0x704284"]
    BB8["Block 8\n0x704284\n0x704284"]
    BB9["Block 9\n0x704284\n0x704390"]
    BB10["Block 10\n0x7042e8\n0x7042f8"]
    BB11["Block 11\n0x704358\n0x704370"]
    BB12["Block 12\n0x7042fc\n0x704328"]
    BB13["Block 13\n0x704328\n0x704328"]
    BB14["Block 14\n0x704374\n0x70437c"]
    BB15["Block 15\n0x704380\n0x704390"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB15
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x704204 | 0x704230 | 0 | 2 |
| 1 | 0x704330 | 0x70434c | 1 | 1 |
| 2 | 0x704234 | 0x704238 | 1 | 2 |
| 3 | 0x70423c | 0x704240 | 1 | 2 |
| 4 | 0x704350 | 0x704354 | 2 | 1 |
| 5 | 0x704244 | 0x704248 | 1 | 2 |
| 6 | 0x70424c | 0x704254 | 1 | 2 |
| 7 | 0x704258 | 0x704284 | 1 | 2 |
| 8 | 0x704284 | 0x704284 | 1 | 1 |
| 9 | 0x704284 | 0x704390 | 2 | 0 |
| 10 | 0x7042e8 | 0x7042f8 | 3 | 2 |
| 11 | 0x704358 | 0x704370 | 1 | 1 |
| 12 | 0x7042fc | 0x704328 | 1 | 2 |
| 13 | 0x704328 | 0x704328 | 1 | 1 |
| 14 | 0x704374 | 0x70437c | 3 | 1 |
| 15 | 0x704380 | 0x704390 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x704204\n0x704233"]
    BB1["Block 1\n0x704234\n0x70423b"]
    BB2["Block 2\n0x70423c\n0x704243"]
    BB3["Block 3\n0x704244\n0x70424b"]
    BB4["Block 4\n0x70424c\n0x704257"]
    BB5["Block 5\n0x704258\n0x7042e7"]
    BB6["Block 6\n0x7042e8\n0x7042fb"]
    BB7["Block 7\n0x7042fc\n0x70432f"]
    BB8["Block 8\n0x704330\n0x70434f"]
    BB9["Block 9\n0x704350\n0x704357"]
    BB10["Block 10\n0x704358\n0x704373"]
    BB11["Block 11\n0x704374\n0x70437f"]
    BB12["Block 12\n0x704380\n0x704393"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x704204 | 0x704233 | 12 |
| 1 | 0x704234 | 0x70423b | 2 |
| 2 | 0x70423c | 0x704243 | 2 |
| 3 | 0x704244 | 0x70424b | 2 |
| 4 | 0x70424c | 0x704257 | 3 |
| 5 | 0x704258 | 0x7042e7 | 36 |
| 6 | 0x7042e8 | 0x7042fb | 5 |
| 7 | 0x7042fc | 0x70432f | 13 |
| 8 | 0x704330 | 0x70434f | 8 |
| 9 | 0x704350 | 0x704357 | 2 |
| 10 | 0x704358 | 0x704373 | 7 |
| 11 | 0x704374 | 0x70437f | 3 |
| 12 | 0x704380 | 0x704393 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 10 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexLeaveCarAndFlee * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324dc0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31f900, 8) |
| call_arg | callee: (ram, 0x324b30, 8) |
| call_arg | callee: (ram, 0x32bcf0, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000035c |
| return | ['(const, 0x0, 8)', '(unique, 0x1000033c |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CreateNextSubTask -->|"call"| CTaskSimpleGoToPoint_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    GetWanderTaskByPedType_callee["GetWanderTaskByPedType"]
    CreateNextSubTask -->|"call"| GetWanderTaskByPedType_callee
    SetTask_callee["SetTask"]
    CreateNextSubTask -->|"call"| SetTask_callee
    CTaskComplexSmartFleePoint_callee["CTaskComplexSmartFleePoint"]
    CreateNextSubTask -->|"call"| CTaskComplexSmartFleePoint_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x704228` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x7042bc` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x7042e0` | No | Yes | CTaskSimpleGoToPoint |
| `operator_new` | `CTask` | `0x32c460` | `0x7042f0` | No | Yes | operator_new |
| `GetWanderTaskByPedType` | `CTaskComplexWander` | `0x31f900` | `0x704338` | No | Yes | GetWanderTaskByPedType |
| `SetTask` | `CTaskManager` | `0x324b30` | `0x70434c` | No | Yes | SetTask |
| `CTaskComplexSmartFleePoint` | `CTaskComplexSmartFleePoint` | `0x32bcf0` | `0x70437c` | No | Yes | CTaskComplexSmartFleePoint |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8808f0` | — | — | INDIRECTION | No | Yes |
| `0x8f1de0` | — | — | DATA | No | Yes |
| `0x936580` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexLeaveCarAndFlee::CreateNextSubTask | CTaskComplexLeaveCarAndFlee | WRITE | Yes | Yes |

## Class Context: `CTaskComplexLeaveCarAndFlee`

```mermaid
classDiagram
    class CTaskComplexLeaveCarAndFlee {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CVector m_vFleePoint
        int m_iDelayTime
        CTaskComplexLeaveCarAndFlee()
        CreateTask()
        CreateTask()
        CTaskComplexLeaveCarAndFlee()
        virtual ~CTaskComplexLeaveCarAndFlee()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936520`
